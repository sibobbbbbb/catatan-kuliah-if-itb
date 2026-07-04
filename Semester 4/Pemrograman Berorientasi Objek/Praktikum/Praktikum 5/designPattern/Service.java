import java.util.ArrayList;
import java.util.List;

public class Service {
    private String servicePhone;
    private String serviceName;
    private String serviceEmail;
    private IMessageSender messageSender;
    private List<User> users;


    public Service(String serviceName, String serviceEmail, String servicePhone) {
        // Inisialisasi service dengan serviceName, serviceEmail, dan servicePhone, users diinisialisasi dengan list kosong
        this.serviceName = serviceName;
        this.serviceEmail = serviceEmail;
        this.servicePhone = servicePhone;
        this.users = new ArrayList<User>();
    }

    public void addUser(User user) {
        // Tambahkan user ke dalam list users
        this.users.add(user);
    }

    public void sendMessage(String message) {
        // Kirim pesan ke semua user dengan isi pesan message
        // Panggil method sendMessage dari messageSender
        // Cek apakah user memiliki email, jika ada kirim email, dst. Email, device, phone yang kosong tidak perlu dikirim. Data yang kosong ditandai dengan ""
        // Urutan mengirim pesan adalah email, push notif, SMS
        for (User user : users) {
            if (!user.getEmail().isEmpty()) {
                messageSender = new EmailMessageSender(serviceEmail);
                messageSender.sendMessage(user, message);
            }
            if (!user.getDevice().isEmpty()) {
                messageSender = new PushNotifMessageSender(serviceName);
                messageSender.sendMessage(user, message);
            }
            if (!user.getPhone().isEmpty()) {
                messageSender = new SMSMessageSender(servicePhone);
                messageSender.sendMessage(user, message);
            }
        }
    }
}
