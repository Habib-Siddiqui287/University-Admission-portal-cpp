import sqlite3
from flask import Flask, jsonify, request
from flask_cors import CORS

app = Flask(__name__)
CORS(app)

# Database Initialization (Yeh function automatically database aur table bana dega)
def init_db():
    conn = sqlite3.connect('database.db')
    cursor = conn.cursor()
    cursor.execute('''
        CREATE TABLE IF NOT EXISTS applications (
            id INTEGER PRIMARY KEY AUTOINCREMENT,
            name TEXT,
            cnic TEXT,
            dob TEXT,
            father_name TEXT,
            contact TEXT,
            email TEXT,
            address TEXT,
            matric_marks TEXT,
            inter_marks TEXT
        )
    ''')
    conn.commit()
    conn.close()

# App start hote hi database setup run ho jaye ga
init_db()

# Minhaj University Data
university_data = {
    "name": "Minhaj University Lahore",
    "established": 1986,
    "location": "Lahore, Pakistan",
    "description": "Minhaj University Lahore is a private university located in Lahore, Pakistan. Established in 1986 and chartered by the Government of Punjab.",
    "admission_open": "Fall 2026",
    "last_date": "30 September, 2026",
    "categories": {
        "1": {
            "title": "Post Graduate Programs (ADP)",
            "programs": [
                {"id": 1, "name": "ADP AI", "fee": "168750", "semesters": "4 (2-Years)"},
                {"id": 2, "name": "ADP Arts", "fee": "63650", "semesters": "4 (2-Years)"},
                {"id": 3, "name": "ADP Computer Science", "fee": "168750", "semesters": "4 (2-Years)"},
                {"id": 4, "name": "ADP Cyber Security", "fee": "145750", "semesters": "4 (2-Years)"},
                {"id": 5, "name": "ADP Business Administration", "fee": "168750", "semesters": "4 (2-Years)"},
                {"id": 6, "name": "ADP Digital Marketing", "fee": "130000", "semesters": "4 (2-Years)"},
                {"id": 7, "name": "ADP Education", "fee": "70000", "semesters": "4 (2-Years)"},
                {"id": 8, "name": "ADP English", "fee": "90000", "semesters": "4 (2-Years)"},
                {"id": 9, "name": "ADP Information & Technology", "fee": "168750", "semesters": "4 (2-Years)"},
                {"id": 10, "name": "ADP Mathematics", "fee": "85000", "semesters": "4 (2-Years)"},
                {"id": 11, "name": "ADP Islamiyat", "fee": "65000", "semesters": "4 (2-Years)"},
                {"id": 12, "name": "ADP Software Engineering", "fee": "168750", "semesters": "4 (2-Years)"}
            ]
        },
        "2": {
            "title": "Graduate Programs (BS)",
            "programs": [
                {"id": 1, "name": "BS Artificial Intelligence", "fee": "170000", "semesters": "8 (4-Years)"},
                {"id": 2, "name": "BS Computer Science", "fee": "170000", "semesters": "8 (4-Years)"},
                {"id": 3, "name": "BS Information & Technology", "fee": "170000", "semesters": "8 (4-Years)"},
                {"id": 4, "name": "BS Cyber Security", "fee": "170000", "semesters": "8 (4-Years)"},
                {"id": 5, "name": "BS English", "fee": "145000", "semesters": "8 (4-Years)"},
                {"id": 6, "name": "BS Islamiyat", "fee": "115000", "semesters": "8 (4-Years)"},
                {"id": 7, "name": "BS Mathematics", "fee": "135000", "semesters": "8 (4-Years)"},
                {"id": 8, "name": "B.COM", "fee": "126000", "semesters": "8 (4-Years)"},
                {"id": 9, "name": "BS Accounting & Finance", "fee": "155000", "semesters": "8 (4-Years)"},
                {"id": 10, "name": "BS Data Science", "fee": "170000", "semesters": "8 (4-Years)"},
                {"id": 11, "name": "BS Mass Communication", "fee": "167000", "semesters": "8 (4-Years)"},
                {"id": 12, "name": "BS Multi-Arts & Animation", "fee": "170000", "semesters": "8 (4-Years)"},
                {"id": 13, "name": "BBA", "fee": "145000", "semesters": "8 (4-Years)"},
                {"id": 14, "name": "BS Chemical Engineering", "fee": "170000", "semesters": "8 (4-Years)"},
                {"id": 15, "name": "BS Electrical Engineering", "fee": "170000", "semesters": "8 (4-Years)"},
                {"id": 16, "name": "BS Mechanical Engineering", "fee": "170000", "semesters": "8 (4-Years)"},
                {"id": 17, "name": "BS Software Engineering", "fee": "170000", "semesters": "8 (4-Years)"}
            ]
        },
        "3": {
            "title": "Law Program",
            "programs": [
                {"id": 1, "name": "LLB", "fee": "175000", "semesters": "8 (4-Years)"}
            ]
        }
    }
}

@app.route('/api/university', methods=['GET'])
def get_university():
    return jsonify(university_data)

# Form Submit Route (Data Database mein save hoga)
@app.route('/api/apply', methods=['POST'])
def submit_application():
    student_data = request.json
    
    try:
        conn = sqlite3.connect('database.db')
        cursor = conn.cursor()
        cursor.execute('''
            INSERT INTO applications (name, cnic, dob, father_name, contact, email, address, matric_marks, inter_marks)
            VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?)
        ''', (
            student_data.get('name'),
            student_data.get('cnic'),
            student_data.get('dob'),
            student_data.get('father_name'),
            student_data.get('contact'),
            student_data.get('email'),
            student_data.get('address'),
            student_data.get('matric_marks'),
            student_data.get('inter_marks')
        ))
        conn.commit()
        conn.close()
        
        return jsonify({
            "status": "success",
            "message": "Application saved successfully to database! We will contact you via email soon."
        })
    except Exception as e:
        return jsonify({
            "status": "error",
            "message": str(e)
        }), 500

# Saved Applications dekhne ke liye route
@app.route('/api/applications', methods=['GET'])
def get_applications():
    conn = sqlite3.connect('database.db')
    conn.row_factory = sqlite3.Row
    cursor = conn.cursor()
    cursor.execute('SELECT * FROM applications')
    rows = cursor.fetchall()
    conn.close()
    
    apps_list = [dict(row) for row in rows]
    return jsonify(apps_list)

if __name__ == '__main__':
    print("[Backend] Server is running on http://localhost:5000")
    app.run(port=5000, debug=True)