// Sender - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sender__StopThread (Sender_o* __this, const MethodInfo* method);
// RVA 0x1cce8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sender::StopThread(Sender *__this,void *method)

{
  __this->isRunning = false;
  return;
}
