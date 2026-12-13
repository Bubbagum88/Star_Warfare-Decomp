// TimeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TimeScript__Start (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x18abd4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::Start(TimeScript *__this,void *method)

{
  GameApp *__this_00;
  UserState *pUVar1;
  int iVar2;
  
  if (cRam00e722fd == '\0') {
    func_0x00b9583c(0x299c);
    cRam00e722fd = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = GameApp::GetUserState(__this_00,(void *)0x0);
  __this->userState = pUVar1;
  iVar2 = UnityEngine.Application::get_loadedLevel((void *)0x0,(void *)0x0);
  __this->levelcount = iVar2;
  return;
}
