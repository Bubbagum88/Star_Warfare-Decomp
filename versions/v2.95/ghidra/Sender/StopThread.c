// Sender - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sender__StopThread (Sender_o* __this, const MethodInfo* method);
// RVA 0x19af28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sender::StopThread(Sender *__this,void *method)

{
  __this->isRunning = false;
  return;
}
