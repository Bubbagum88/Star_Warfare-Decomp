// StartMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartMenuScript__UpdateNetwork (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x118ad4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::UpdateNetwork(StartMenuScript *__this,void *method)

{
  bool bVar1;
  GameApp *__this_00;
  NetworkManager *pNVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  System_String *a;
  ReceivedPacketCache *pRVar6;
  undefined4 auStack_1c [3];
  
  if (cRam00e62f52 == '\0') {
    func_0x00b9583c(0x275e);
    cRam00e62f52 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pNVar2 = GameApp::GetNetworkManager(__this_00,(void *)0x0);
  __this->networkMgr = pNVar2;
  if (pNVar2 == (NetworkManager *)0x0) {
    return;
  }
  if (cRam00e7293f == '\0') {
    func_0x00b9583c(0x1cf6,0);
    cRam00e7293f = '\x01';
  }
  while( true ) {
    pRVar6 = pNVar2->receivedPacketCache;
    if (pRVar6 == (ReceivedPacketCache *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = ReceivedPacketCache::isEmpty(pRVar6,(void *)0x0);
    if (bVar1) break;
    pRVar6 = pNVar2->receivedPacketCache;
    if (pRVar6 == (ReceivedPacketCache *)0x0) {
      func_0x00bbf674();
    }
    piVar3 = ReceivedPacketCache::RetrivePacket(pRVar6,(void *)0x0);
    if (piVar3 != (int *)0x0) {
      iVar4 = *piVar3;
      if (((uint)*(byte *)(iVar4 + 0xac) < (uint)*(byte *)(_DAT_00e657e0 + 0xac)) ||
         (*(int *)(*(int *)(iVar4 + 0x58) + (uint)*(byte *)(_DAT_00e657e0 + 0xac) * 4 + -4) !=
          _DAT_00e657e0)) {
        func_0x00bec858(auStack_1c,*(undefined4 *)(iVar4 + 0x18));
        uVar5 = func_0x00bc0478(auStack_1c[0]);
        func_0x00bbf534(uVar5,0);
        func_0x00bf260c(auStack_1c);
      }
      else {
        a = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = System.String::op_Equality((void *)0x0,a,_DAT_00e70f48,(void *)0x0);
        if ((bVar1) && (100 < *(byte *)(piVar3 + 2))) {
          return;
        }
        (**(code **)(*piVar3 + 0xdc))(piVar3,*(undefined4 *)(*piVar3 + 0xe0));
      }
    }
  }
  return;
}
