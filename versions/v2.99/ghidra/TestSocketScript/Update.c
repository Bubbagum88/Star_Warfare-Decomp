// TestSocketScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TestSocketScript__Update (TestSocketScript_o* __this, const MethodInfo* method);
// RVA 0x185a3c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestSocketScript::Update(TestSocketScript *__this,void *method)

{
  bool bVar1;
  void *pvVar2;
  void *extraout_r0;
  TimeManager *__this_00;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  System_String *a;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_00;
  void *extraout_r1_03;
  void *extraout_r1_04;
  NetworkManager *pNVar6;
  Timer *pTVar7;
  ReceivedPacketCache *pRVar8;
  undefined4 auStack_1c [3];
  
  pTVar7 = __this->sendTimer;
  if (pTVar7 == (Timer *)0x0) {
    func_0x00bbf674();
    method = extraout_r1;
  }
  bVar1 = Timer::Ready(pTVar7,method);
  pvVar2 = (void *)(uint)bVar1;
  method_00 = extraout_r1_00;
  if (pvVar2 == (void *)0x1) {
    pTVar7 = __this->sendTimer;
    pvVar2 = extraout_r1_00;
    if (pTVar7 == (Timer *)0x0) {
      func_0x00bbf674();
      pvVar2 = extraout_r1_01;
    }
    Timer::Do(pTVar7,pvVar2);
    pvVar2 = extraout_r0;
    method_00 = extraout_r1_02;
  }
  __this_00 = TimeManager::GetInstance(pvVar2,method_00);
  pvVar2 = extraout_r1_03;
  if (__this_00 == (TimeManager *)0x0) {
    func_0x00bbf674();
    pvVar2 = extraout_r1_04;
  }
  bVar1 = TimeManager::Loop(__this_00,pvVar2);
  pNVar6 = __this->nm;
  if (pNVar6 == (NetworkManager *)0x0) {
    func_0x00bbf674(bVar1);
  }
  if (cRam00e7293f == '\0') {
    func_0x00b9583c(0x1cf6,0);
    cRam00e7293f = '\x01';
  }
  while( true ) {
    while( true ) {
      do {
        pRVar8 = pNVar6->receivedPacketCache;
        if (pRVar8 == (ReceivedPacketCache *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = ReceivedPacketCache::isEmpty(pRVar8,(void *)0x0);
        if (bVar1) {
          return;
        }
        pRVar8 = pNVar6->receivedPacketCache;
        if (pRVar8 == (ReceivedPacketCache *)0x0) {
          func_0x00bbf674();
        }
        piVar3 = ReceivedPacketCache::RetrivePacket(pRVar8,(void *)0x0);
      } while (piVar3 == (int *)0x0);
      iVar4 = *piVar3;
      if (((uint)*(byte *)(_DAT_00e657e0 + 0xac) <= (uint)*(byte *)(iVar4 + 0xac)) &&
         (*(int *)(*(int *)(iVar4 + 0x58) + (uint)*(byte *)(_DAT_00e657e0 + 0xac) * 4 + -4) ==
          _DAT_00e657e0)) break;
      func_0x00bec858(auStack_1c,*(undefined4 *)(iVar4 + 0x18));
      uVar5 = func_0x00bc0478(auStack_1c[0]);
      func_0x00bbf534(uVar5,0);
      func_0x00bf260c(auStack_1c);
    }
    a = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,a,_DAT_00e70f48,(void *)0x0);
    if ((bVar1) && (100 < *(byte *)(piVar3 + 2))) break;
    (**(code **)(*piVar3 + 0xdc))(piVar3,*(undefined4 *)(*piVar3 + 0xe0));
  }
  return;
}
