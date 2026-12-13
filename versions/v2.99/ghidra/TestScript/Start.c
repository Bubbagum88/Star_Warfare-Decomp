// TestScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TestScript__Start (TestScript_o* __this, const MethodInfo* method);
// RVA 0x185580

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestScript::Start(TestScript *__this,void *method)

{
  GameApp *__this_00;
  NetworkManager *pNVar1;
  
  if (cRam00e722e0 == '\0') {
    func_0x00b9583c(0x2925);
    cRam00e722e0 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pNVar1 = GameApp::CreateNetwork(__this_00,(void *)0x0);
  __this->network = pNVar1;
  return;
}
