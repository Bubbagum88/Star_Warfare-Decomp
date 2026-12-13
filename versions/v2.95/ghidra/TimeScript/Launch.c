// TimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TimeScript__Launch (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c23c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::Launch(TimeScript *__this,void *method)

{
  UserState *pUVar1;
  
  pUVar1 = __this->userState;
  if (pUVar1 == (UserState *)0x0) {
    pUVar1 = (UserState *)func_0x00e899f0();
  }
  pUVar1->gametime = pUVar1->gametime + 1;
  return;
}
