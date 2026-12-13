// RobotUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RobotUIScript__Close (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25dc9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::Close(RobotUIScript *__this,void *method)

{
  undefined4 uVar1;
  
  if (cRam0141ec7c == '\0') {
    uVar1 = func_0x00e8e7f8(0x2e8);
    *(undefined4 *)PTR_DAT_0127d290 = uVar1;
    cRam0141ec7c = '\x01';
  }
  if (__this->running != false) {
    __this->running = false;
  }
  return;
}
