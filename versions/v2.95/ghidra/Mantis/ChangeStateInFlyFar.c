// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// uint8_t Mantis__ChangeStateInFlyFar (Mantis_o* __this, const MethodInfo* method);
// RVA 0x126528

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Mantis::ChangeStateInFlyFar(Mantis *__this,void *method)

{
  undefined *puVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float extraout_r0;
  int iVar6;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d27c == '\0') {
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    cRam0141d27c = '\x01';
  }
  iVar4 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  iVar5 = get_Probability1(__this,method_00);
  puVar1 = PTR_DAT_0127d7ec;
  if (iVar4 < iVar5) {
    iVar4 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 8);
    func_0x00e97d5c(&uStack_1c,0xd,__this);
    (*(code *)*puStack_18)(uStack_1c,uVar3);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->lastCatchingTime = extraout_r0;
    bVar2 = 0xf;
  }
  else {
    iVar5 = get_Probability2(__this,method_01);
    puVar1 = PTR_DAT_0127d7ec;
    iVar6 = *(int *)PTR_DAT_0127d7ec;
    if (iVar4 < iVar5) {
      if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x20);
      func_0x00e97d5c(&uStack_1c,0xd,__this);
      (*(code *)*puStack_18)(uStack_1c,uVar3);
      LaserFireStart(__this,method_02);
      bVar2 = 0x14;
    }
    else {
      if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x24);
      func_0x00e97d5c(&uStack_1c,0xd,__this);
      (*(code *)*puStack_18)(uStack_1c,uVar3);
      StartFlyShot(__this,method_03);
      bVar2 = 0x10;
    }
  }
  return bVar2;
}
