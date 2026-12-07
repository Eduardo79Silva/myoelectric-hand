#pragma once

enum class FingerState { OPEN, CLOSED };

class Finger {
public:
  void set_finger_state(FingerState finger_state) {
    m_finger_state = finger_state;
  };

  FingerState get_finger_state() { return m_finger_state; };

private:
  FingerState m_finger_state = FingerState::OPEN;
};
