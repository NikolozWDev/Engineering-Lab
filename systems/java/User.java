public record User(long id, String email) {
    public User {
        if (id <= 0) {
            throw new IllegalArgumentException("id must be positive");
        }
        if (email == null || email.isBlank()) {
            throw new IllegalArgumentException("email is required");
        }
    }
}
