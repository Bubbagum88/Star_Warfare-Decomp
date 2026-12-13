// Spider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// uint8_t Spider__ChangeStateFar (Spider_o* __this, const MethodInfo* method);
// RVA 0x134e68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Spider::ChangeStateFar(Spider *__this,void *method)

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
  
  if (cRam0141d424 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar3;
    cRam0141d424 = '\x01';
  }
  iVar4 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  iVar5 = get_Probability1(__this,method_00);
  puVar1 = PTR_DAT_0127cac4;
  if (iVar4 < iVar5) {
    iVar4 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 8);
    func_0x00e97d5c(&uStack_1c,0xd,__this);
    (*(code *)*puStack_18)(uStack_1c,uVar3);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->lastCatchingTime = extraout_r0;
    bVar2 = 0x1e;
  }
  else {
    iVar5 = get_Probability2(__this,method_01);
    puVar1 = PTR_DAT_0127dc9c;
    if (iVar4 < iVar5) {
      iVar4 = *(int *)PTR_DAT_0127dc9c;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x14);
      func_0x00e97d5c(&uStack_1c,0xd,__this);
      (*(code *)*puStack_18)(uStack_1c,uVar3);
      bVar2 = 0x24;
    }
    else {
      iVar5 = get_Probability3(__this,method_02);
      puVar1 = PTR_DAT_0127dc9c;
      if (iVar4 < iVar5) {
        iVar4 = *(int *)PTR_DAT_0127dc9c;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x10);
        func_0x00e97d5c(&uStack_1c,0xd,__this);
        (*(code *)*puStack_18)(uStack_1c,uVar3);
        bVar2 = 0x23;
      }
      else {
        iVar5 = get_Probability4(__this,method_03);
        puVar1 = PTR_DAT_0127dc9c;
        iVar6 = *(int *)PTR_DAT_0127dc9c;
        if (iVar4 < iVar5) {
          if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar1;
          }
          uVar3 = **(undefined4 **)(iVar6 + 0x50);
          func_0x00e97d5c(&uStack_1c,0xd,__this);
          (*(code *)*puStack_18)(uStack_1c,uVar3);
          bVar2 = 0x21;
        }
        else {
          if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar1;
          }
          uVar3 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x28);
          func_0x00e97d5c(&uStack_1c,0xd,__this);
          (*(code *)*puStack_18)(uStack_1c,uVar3);
          bVar2 = 0x22;
        }
      }
    }
  }
  return bVar2;
}
