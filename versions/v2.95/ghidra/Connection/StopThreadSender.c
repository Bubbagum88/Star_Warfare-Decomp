// Connection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Connection__StopThreadSender (Connection_o* __this, const MethodInfo* method);
// RVA 0x19af1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::StopThreadSender(Connection *__this,void *method)

{
  if (__this->sender != (Sender *)0x0) {
    __this->sender->isRunning = false;
  }
  return;
}
