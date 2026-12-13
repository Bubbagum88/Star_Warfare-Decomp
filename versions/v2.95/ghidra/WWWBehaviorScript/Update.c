// WWWBehaviorScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WWWBehaviorScript__Update (WWWBehaviorScript_o* __this, const MethodInfo* method);
// RVA 0x1a5098

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWBehaviorScript::Update(WWWBehaviorScript *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  WWWManager *pWVar3;
  undefined4 uVar4;
  ReceivedPacketCache *__this_00;
  void *pvVar5;
  undefined **method_00;
  void *method_01;
  undefined **extraout_r1;
  undefined8 uVar6;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  pWVar3 = __this->mWWWManager;
  if (pWVar3 == (WWWManager *)0x0) {
    uVar6 = func_0x00e899f0();
    method = (void *)((ulonglong)uVar6 >> 0x20);
    pWVar3 = (WWWManager *)uVar6;
  }
  if (cRam0141de2c == '\0') {
    uVar4 = func_0x00e8e7f8(0x30d,method);
    *(undefined4 *)PTR_DAT_0127e8c0 = uVar4;
    cRam0141de2c = '\x01';
  }
  puVar1 = PTR_DAT_0127e8c0;
  __this_00 = pWVar3->mReceivedPacketCache;
  if (__this_00 != (ReceivedPacketCache *)0x0) {
    method_00 = &PTR_DAT_0127e8c0;
    do {
      bVar2 = ReceivedPacketCache::isEmpty(__this_00,method_00);
      if (bVar2) {
        return;
      }
      if (pWVar3->mReceivedPacketCache == (ReceivedPacketCache *)0x0) break;
      pvVar5 = ReceivedPacketCache::RetrivePacket(pWVar3->mReceivedPacketCache,method_01);
      uVar6 = func_0x001a2a3c(pvVar5,*(undefined4 *)puVar1);
      method_00 = (undefined **)((ulonglong)uVar6 >> 0x20);
      if ((int)uVar6 != 0) {
        func_0x00e97d5c(&uStack_1c,7);
        (*(code *)*puStack_18)(uStack_1c);
        method_00 = extraout_r1;
      }
      __this_00 = pWVar3->mReceivedPacketCache;
    } while (__this_00 != (ReceivedPacketCache *)0x0);
  }
  func_0x00e899f0();
  return;
}
