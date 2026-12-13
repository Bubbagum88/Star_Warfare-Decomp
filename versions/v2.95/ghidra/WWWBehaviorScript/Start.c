// WWWBehaviorScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WWWBehaviorScript__Start (WWWBehaviorScript_o* __this, const MethodInfo* method);
// RVA 0x1a502c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWBehaviorScript::Start(WWWBehaviorScript *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  GameApp *__this_00;
  WWWManager *pWVar4;
  undefined4 uVar5;
  ReceivedPacketCache *__this_01;
  void *pvVar6;
  undefined **method_00;
  void *method_01;
  undefined **extraout_r1;
  undefined8 uVar7;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  WWWBehaviorScript *pWStack_24;
  undefined4 uStack_20;
  
  if (cRam0141de20 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141de20 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    pWVar4 = GameApp::GetWWWManager(__this_00,(void *)0x0);
    __this->mWWWManager = pWVar4;
    return;
  }
  iVar3 = func_0x00e899f0();
  iVar3 = *(int *)(iVar3 + 0x10);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  uStack_20 = 0x141de20;
  pWStack_24 = __this;
  if (cRam0141de2c == '\0') {
    uVar5 = func_0x00e8e7f8(0x30d);
    *(undefined4 *)PTR_DAT_0127e8c0 = uVar5;
    cRam0141de2c = '\x01';
  }
  puVar1 = PTR_DAT_0127e8c0;
  __this_01 = *(ReceivedPacketCache **)(iVar3 + 0xc);
  if (__this_01 != (ReceivedPacketCache *)0x0) {
    method_00 = &PTR_DAT_0127e8c0;
    do {
      bVar2 = ReceivedPacketCache::isEmpty(__this_01,method_00);
      if (bVar2) {
        return;
      }
      if (*(ReceivedPacketCache **)(iVar3 + 0xc) == (ReceivedPacketCache *)0x0) break;
      pvVar6 = ReceivedPacketCache::RetrivePacket(*(ReceivedPacketCache **)(iVar3 + 0xc),method_01);
      uVar7 = func_0x001a2a3c(pvVar6,*(undefined4 *)puVar1);
      method_00 = (undefined **)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 != 0) {
        func_0x00e97d5c(&uStack_2c,7);
        (*(code *)*puStack_28)(uStack_2c);
        method_00 = extraout_r1;
      }
      __this_01 = *(ReceivedPacketCache **)(iVar3 + 0xc);
    } while (__this_01 != (ReceivedPacketCache *)0x0);
  }
  func_0x00e899f0();
  return;
}
