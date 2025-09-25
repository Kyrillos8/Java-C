public class SystemInfoJNI {
    // Declare native methods
    public native String getSystemTime();
    public native String getCPUInfo();

    // Load one library for both methods
    static {
        System.loadLibrary("sysinfo");
    }

    public static void main(String[] args) {
        SystemInfoJNI obj = new SystemInfoJNI();

        String time = obj.getSystemTime();
        String cpu = obj.getCPUInfo();

        System.out.println("System Time from C: " + time);
        System.out.println("CPU Info from C:\n" + cpu);
    }
}
