# Java <3 C!

## 📌 Overview

### This project demonstrates the use of Java Native Interface (JNI) to call C functions from Java. It retrieves system time and CPU information directly from the operating system by bridging Java with native code.


## ⚙️ How It Works
1. Java calls a **native method**.
2. JVM uses JNI to link the method to the compiled **C function**.
3. The C function queries the **OS system time** or **CPU info**.
4. The result is returned back to Java as a string.


## ✨ Features

✅ Java program calling native methods implemented in C

✅ Retrieves system time (cross-platform: Windows, Linux, macOS)

✅ Retrieves CPU information (via GetSystemInfo on Windows or /proc/cpuinfo on Linux/Mac)

✅ Compiles into a shared library (.dll, .so, .dylib)

✅ Packaged into a single runnable JAR with embedded native libraries


## 🎯 Skills Demonstrated

Java internals & JVM understanding

JNI (Java ↔ Native C integration)

System programming (Windows API, Linux /proc)

Cross-platform development

Packaging native libraries into JARs

## 🛠️ Build & Run
1. Compile Java
```
javac SystemInfoJNI.java Test.java
javac -h . SystemInfoJNI.java
```
2. Compile Native Library

Windows:
```
gcc -shared -o sysinfo.dll -I"%JAVA_HOME%\include" -I"%JAVA_HOME%\include\win32" SystemInfoJNI.c
```
3. Run
```
java -Djava.library.path=. Test
```
📸 Example Output
```
System Time: 2025-09-22 22:30:15
CPU Info:
processor   : 0
vendor_id   : GenuineIntel
cpu family  : 6
model       : 142
model name  : Intel(R) Core(TM) i7-8650U CPU @ 1.90GHz
```
