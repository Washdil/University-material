import java.security.*;
import java.util.Base64;

public class DigitalSignatureExample {

    public static void main(String[] args) throws Exception {

        String message = "Hello Digital Signature";

        KeyPairGenerator keyGen = KeyPairGenerator.getInstance("RSA");
        keyGen.initialize(2048);
        KeyPair pair = keyGen.generateKeyPair();

        PrivateKey privateKey = pair.getPrivate();
        PublicKey publicKey = pair.getPublic();

        Signature signature = Signature.getInstance("SHA256withRSA");
        signature.initSign(privateKey);
        signature.update(message.getBytes());

        byte[] digitalSignature = signature.sign();

        String encodedSignature =
                Base64.getEncoder().encodeToString(digitalSignature);

        System.out.println("Digital Signature:");
        System.out.println(encodedSignature);

        Signature verification = Signature.getInstance("SHA256withRSA");
        verification.initVerify(publicKey);
        verification.update(message.getBytes());

        boolean result = verification.verify(digitalSignature);

        System.out.println("Signature Verified: " + result);
    }
}