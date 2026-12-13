// FireLineScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FireLineScript__Start (FireLineScript_o* __this, const MethodInfo* method);
// RVA 0x239a40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FireLineScript::Start(FireLineScript *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  GameApp *__this_00;
  GameMode *__this_01;
  
  if (cRam00e72645 == '\0') {
    func_0x00b9583c(0x11ff);
    cRam00e72645 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startTime = extraout_r0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameMode(__this_00,(void *)0x0);
  if (__this_01 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsVSMode(__this_01,(void *)0x0);
  if (bVar1) {
    __this->speed = __this->speed + __this->speed;
  }
  return;
}
