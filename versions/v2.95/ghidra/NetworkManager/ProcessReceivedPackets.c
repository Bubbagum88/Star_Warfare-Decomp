// NetworkManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetworkManager__ProcessReceivedPackets (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x19f3d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::ProcessReceivedPackets(NetworkManager *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  ReceivedPacketCache *__this_00;
  void *pvVar6;
  int iVar7;
  System_String *a;
  undefined **method_00;
  void *method_01;
  undefined **extraout_r1;
  undefined8 uVar8;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141dd34 == '\0') {
    uVar5 = func_0x00e8e7f8(0x300);
    *(undefined4 *)PTR_DAT_0127e820 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x428);
    cRam0141dd34 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea10 = uVar5;
  }
  puVar3 = PTR_DAT_0127ea10;
  puVar2 = PTR_DAT_0127e820;
  puVar1 = PTR_DAT_0127c380;
  __this_00 = __this->receivedPacketCache;
  if (__this_00 != (ReceivedPacketCache *)0x0) {
    method_00 = &PTR_DAT_0127ea10;
    do {
      bVar4 = ReceivedPacketCache::isEmpty(__this_00,method_00);
      if (bVar4) {
        return;
      }
      if (__this->receivedPacketCache == (ReceivedPacketCache *)0x0) break;
      pvVar6 = ReceivedPacketCache::RetrivePacket(__this->receivedPacketCache,method_01);
      uVar8 = func_0x001a2a3c(pvVar6,*(undefined4 *)puVar2);
      method_00 = (undefined **)((ulonglong)uVar8 >> 0x20);
      iVar7 = (int)uVar8;
      if (iVar7 != 0) {
        a = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar4 = System.String::op_Equality((void *)0x0,a,*(System_String **)puVar3,(void *)0x0);
        if ((bVar4) && (100 < *(byte *)(iVar7 + 8))) {
          return;
        }
        func_0x00e97d5c(&uStack_28,5,iVar7);
        (*(code *)*puStack_24)(uStack_28);
        method_00 = extraout_r1;
      }
      __this_00 = __this->receivedPacketCache;
    } while (__this_00 != (ReceivedPacketCache *)0x0);
  }
  func_0x00e899f0();
  return;
}
