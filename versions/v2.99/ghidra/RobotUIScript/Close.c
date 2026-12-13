// RobotUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotUIScript__Close (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x1b3ff4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::Close(RobotUIScript *__this,void *method)

{
  if (cRam00e723da == '\0') {
    func_0x00b9583c(0x2310);
    cRam00e723da = '\x01';
  }
  if (__this->running != false) {
    __this->running = false;
  }
  return;
}
