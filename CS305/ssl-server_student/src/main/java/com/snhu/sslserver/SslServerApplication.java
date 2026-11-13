package com.snhu.sslserver;

import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;

import org.apache.tomcat.util.buf.HexUtils;
import org.springframework.boot.SpringApplication;
import org.springframework.boot.autoconfigure.SpringBootApplication;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

@SpringBootApplication
public class SslServerApplication {

	public static void main(String[] args) {
		SpringApplication.run(SslServerApplication.class, args);
	}

}

@RestController
class ServerController{
	private String getHash(String input) {
		String checksum = "";
		try {
			MessageDigest msgDigest = MessageDigest.getInstance("SHA-256");
	    	byte[] byteArr = msgDigest.digest(input.getBytes());
	    	checksum = HexUtils.toHexString(byteArr);
		} catch (NoSuchAlgorithmException e) {
			e.printStackTrace();
		}
		
		return checksum;
	}
    @RequestMapping("/hash")
    public String myHash() throws NoSuchAlgorithmException{
    	String data = "Brendan Howard";
    	
        return "<p>data: "+data+"</p>"+
        		"<p>Name of cipher: SHA-256</p>"+
    			"<p>checksum: "+getHash(data)+"</p>";
    }
}
