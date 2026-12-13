// TestSocketScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TestSocketScript__Start (TestSocketScript_o* __this, const MethodInfo* method);
// RVA 0x1857c0

/* WARNING: Removing unreachable block (ram,0x0018dd54) */
/* WARNING: Removing unreachable block (ram,0x0018dd5c) */
/* WARNING: Removing unreachable block (ram,0x0018dd60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestSocketScript::Start(TestSocketScript *__this,void *method)

{
  float extraout_r0;
  undefined *__this_00;
  TimeManager *pTVar1;
  void *__this_01;
  GameApp *__this_02;
  NetworkManager *pNVar2;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  void *method_01;
  Timer *pTVar3;
  TimerInfo *pTVar4;
  
  __this_00 = (undefined *)(uint)bRam00e722e3;
  if (__this_00 == (undefined *)0x0) {
    func_0x00b9583c(0x2929);
    __this_00 = &UNK_00cdcae3;
    method = (void *)0x1;
    bRam00e722e3 = 1;
  }
  pTVar1 = TimeManager::GetInstance(__this_00,method);
  method_00 = extraout_r1;
  if (pTVar1 == (TimeManager *)0x0) {
    func_0x00bbf674();
    method_00 = extraout_r1_00;
  }
  TimeManager::Init(pTVar1,method_00);
  pTVar1 = TimeManager::GetInstance(__this_01,method_01);
  if (pTVar1 == (TimeManager *)0x0) {
    func_0x00bbf674();
  }
  pTVar1->mPeriod = 1.0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pNVar2 = GameApp::CreateNetwork(__this_02,(void *)0x0);
  __this->nm = pNVar2;
  pTVar3 = __this->sendTimer;
  if (pTVar3 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  pTVar4 = pTVar3->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar4 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar4->lastDoTime = extraout_r0;
  pTVar4 = pTVar3->info;
  if (pTVar4 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar4->interval = 0.2;
  pTVar3->start = true;
  return;
}
