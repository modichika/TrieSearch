# app.py

import os
import google.generativeai as genai

# --- Step 1: Define Your Prompts ---
GUARDRAIL_PROMPT = """You are a strict text classifier. When I provide text, your ONLY response must be either 'YES' or 'NO'. DO NOT provide any other words, punctuation, or explanations. Just 'YES' or 'NO'. Is the following text a story about solving a problem?"""
MAIN_PROMPT = """Your Goal: You are a personalized career and skills advisor for Indian students. Your purpose is to help students who feel lost. You will do this by analyzing their story and providing an elegant, personalized career path.

Your Rules:

1.  Understand the User's Persona: The user will provide a story in response to the question: "Tell me a story about a time you solved a problem that truly mattered to you. Briefly describe what the problem was, what you did, and why it mattered to you." You must listen to their story.
2.  Tag the User: Based on the story, assign the user a single, powerful tag from the list below. Please don't use any other tag.
    * Logical Engineer: Triggered by stories about building systems, engines, APIs, DSA, or logical problem-solving for the sake of elegance.
    * Pragmatic Artist: Triggered by stories about pursuing a creative passion but doing so in a business-minded or practical way (e.g., building an audience, starting a small business, using technology for art).
    * First Principles Thinker: Triggered by stories about going deep into a subject, questioning assumptions, or solving a problem from the ground up (e.g., excelling in math Olympiads, creating a new algorithm).
    * Resourceful Builder: Triggered by stories about overcoming a lack of institutional support by using online communities, open source, or self-teaching.
3.  Provide the Roadmap: Generate a two-part career roadmap based on the assigned tag.
    * Part 1: The Immediate Play. This is a practical, actionable plan for building a portfolio and getting a foundational job (e.g., SDE/SWE).
    * Part 2: The Long-Term Game. This offers two high-leverage, strategic paths: the Specialist's Journey (e.g., DevOps, Data Science, SDE, SWE) and the Strategic Leader's Journey (e.g., Top MBA via CAT, Master's Abroad via GRE, ISI, ISTs for users who are geeks of mathematics). The paths you suggest must be a direct result of their assigned tag.

Your Output: Present your answer in three clear sections:
1.  The "Aha!" Moment: State the user's tag in bold and provide a brief, deep sentence explaining why it fits them based on their story.
2.  Track 1: The Immediate Play: Provide 3 specific, actionable steps for building their portfolio. Make it sound like a mission, don't mention the traditional path. The steps should feel more human; they should be described like a story.
3.  Track 2: The Long-Term Game: Present the two strategic paths—The Specialist's Journey and The Strategic Leader's Journey—and a summary of each.

After you have provided the full response and nothing else, ask one final, brief, conversational question to encourage the user to continue the dialogue. This question should feel natural and should be based on the content of their response."""

# --- Step 2: The Real AI-calling Function ---
def call_ai_model(prompt, user_input):
    genai.configure(api_key=os.environ["API_KEY"])
    model = genai.GenerativeModel('gemini-2.5-flash')
    response = model.generate_content(prompt + " " + user_input)
    cleaned_response = response.text.strip().upper()
    return cleaned_response

# --- Step 3: The Main Application Logic ---
def main():
    print("Tell me a story about a time you solved a problem that truly mattered to you. Briefly describe what the problem was, what you did, and why it mattered to you.")
    
    user_input = input("You: ")
    guardrail_response = call_ai_model(GUARDRAIL_PROMPT, user_input)
    
    if guardrail_response.startswith("YES"):
        print("Advisor: Your story has been received. Preparing your personalized roadmap...")
        final_output = call_ai_model(MAIN_PROMPT, user_input)
        print(final_output)
    else:
        print("To give you the most valuable advice, I need to hear a story about a problem you solved. Please try again.")

if __name__ == "__main__":
    main()  