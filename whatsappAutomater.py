import pyautogui
import time

# -------- CONFIG --------
MESSAGE = "Sun baat sun"
NUMBER_OF_MESSAGES = 1000   # <-- change this number
DELAY_BEFORE_START = 5    # seconds to place cursor
DELAY_BETWEEN_MESSAGES = 0.3
# ------------------------

print(f"You have {DELAY_BEFORE_START} seconds to place cursor...")
time.sleep(DELAY_BEFORE_START)

for i in range(NUMBER_OF_MESSAGES):
    pyautogui.typewrite(MESSAGE)
    pyautogui.press("enter")
    time.sleep(DELAY_BETWEEN_MESSAGES)

print("Done ✅")
