// RobotSender - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RobotSender__StopThread (RobotSender_o* __this, const MethodInfo* method);
// RVA 0x1a2844

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotSender::StopThread(RobotSender *__this,void *method)

{
  __this->isRunning = false;
  return;
}
