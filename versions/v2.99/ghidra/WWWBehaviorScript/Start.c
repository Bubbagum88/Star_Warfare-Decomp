// WWWBehaviorScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WWWBehaviorScript__Start (WWWBehaviorScript_o* __this, const MethodInfo* method);
// RVA 0xb31ec4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWBehaviorScript::Start(WWWBehaviorScript *__this,void *method)

{
  GameApp *__this_00;
  WWWManager *pWVar1;
  
  if (cRam00e761de == '\0') {
    func_0x00b9583c(0x321a);
    cRam00e761de = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pWVar1 = GameApp::GetWWWManager(__this_00,(void *)0x0);
  __this->mWWWManager = pWVar1;
  return;
}
