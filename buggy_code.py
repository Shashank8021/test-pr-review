# Intentionally buggy Python code for testing

def get_user(users, id):
    # Bug 1: no check if id exists
    return users[id]

def calculate_discount(price, discount):
    # Bug 2: no validation, discount could be > 100
    final = price - (price * discount / 100)
    return final

password = "admin123"  # Bug 3: hardcoded password

def divide(a, b):
    # Bug 4: no zero division check
    return a / b

class UserManager:
    def __init__(self):
        self.users = []
    
    def add_user(self, user):
        # Bug 5: no duplicate check
        self.users.append(user)
