import sys
from PIL import Image
import pytesseract

def main():
    image_path = sys.argv[1] if len(sys.argv) > 1 else 'screenshot.png'
    try:
        image = Image.open(image_path)
        text = pytesseract.image_to_string(image)
        print("=== EXTRACTED TEXT ===")
        print(text)
        with open('problem_text.txt', 'w', encoding='utf-8') as f:
            f.write(text)
        print("Saved extracted text to problem_text.txt")
    except Exception as e:
        print(f"Error extracting text from {image_path}: {e}")

if __name__ == '__main__':
    main()
