// WWWManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WWWManager__ProcessReceivedPackets (WWWManager_o* __this, const MethodInfo* method);
// RVA 0x1a50b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWManager::ProcessReceivedPackets(WWWManager *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  ReceivedPacketCache *__this_00;
  void *pvVar4;
  undefined **method_00;
  void *method_01;
  undefined **extraout_r1;
  undefined8 uVar5;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141de2c == '\0') {
    uVar3 = func_0x00e8e7f8(0x30d);
    *(undefined4 *)PTR_DAT_0127e8c0 = uVar3;
    cRam0141de2c = '\x01';
  }
  puVar1 = PTR_DAT_0127e8c0;
  __this_00 = __this->mReceivedPacketCache;
  if (__this_00 != (ReceivedPacketCache *)0x0) {
    method_00 = &PTR_DAT_0127e8c0;
    do {
      bVar2 = ReceivedPacketCache::isEmpty(__this_00,method_00);
      if (bVar2) {
        return;
      }
      if (__this->mReceivedPacketCache == (ReceivedPacketCache *)0x0) break;
      pvVar4 = ReceivedPacketCache::RetrivePacket(__this->mReceivedPacketCache,method_01);
      uVar5 = func_0x001a2a3c(pvVar4,*(undefined4 *)puVar1);
      method_00 = (undefined **)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 != 0) {
        func_0x00e97d5c(&uStack_1c,7);
        (*(code *)*puStack_18)(uStack_1c);
        method_00 = extraout_r1;
      }
      __this_00 = __this->mReceivedPacketCache;
    } while (__this_00 != (ReceivedPacketCache *)0x0);
  }
  func_0x00e899f0();
  return;
}
