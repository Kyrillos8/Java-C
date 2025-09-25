public class Test {
    public static void main(String[] args) {
        SystemInfoJNI sys = new SystemInfoJNI();
        System.out.println("System Time: " + sys.getSystemTime());
        System.out.println("CPU Info: " + sys.getCPUInfo());
    }
}
