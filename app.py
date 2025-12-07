# app.py

# This is the user's input. For this example, let's pretend
# a user has typed this into your application.
user_input = "I built a Python API for a team and I love DSA."

# This is where your code asks the AI a simple question.
# We are pretending the AI has responded with "YES" because it sees a story.
ai_response = "YES" 

# The "if" statement is your fork in the road.
# It checks if the AI's response is exactly the word "YES".
if ai_response == "YES":
    # This code runs if the condition is TRUE.
    # It tells the program to go down Path 1.
    print("AI says: The user provided a story. Now, send the full, detailed prompt.")
    print("AI will now generate the full career roadmap.")
else:
    # This code runs if the condition is FALSE.
    # It tells the program to go down Path 2.
    print("AI says: The user did NOT provide a story.")
    print("Program will now ask the user for a story.")