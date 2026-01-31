int a = 5;
int b = 6;
int c = 9;
int d = 10;
int e = 11;
int read = A0;
int ReadValue;
float convert;
int LOw = 0;
int HIGh = 255;

void setup() {
    pinMode(a, OUTPUT);
    pinMode(b, OUTPUT);
    pinMode(c, OUTPUT);
    pinMode(d, OUTPUT);
    pinMode(e, OUTPUT);
    pinMode(read, INPUT);
    Serial.begin(9600);
}

void loop() {
    ReadValue = analogRead(read);
    convert = ReadValue * (5.0 / 1023.0);
    Serial.println(convert);

    analogWrite(a, LOw);
    analogWrite(b, LOw);
    analogWrite(c, LOw);
    analogWrite(d, LOw);
    analogWrite(e, LOw);

    if (convert > 4) {
        analogWrite(a, HIGh);
    }
    else if (convert > 3) {
        analogWrite(b, HIGh);
    }
    else if (convert > 2) {
        analogWrite(c, HIGh);
    }
    else if (convert > 1) {
        analogWrite(d, HIGh);
    }
    else if (convert > 0) {
        analogWrite(e, HIGh);
    }
}