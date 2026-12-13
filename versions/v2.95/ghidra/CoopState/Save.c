// CoopState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopState__Save (CoopState_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x150f18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopState::Save(CoopState *__this,System_IO_BinaryWriter *bw,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  int iVar2;
  System_Array *array;
  undefined4 uVar3;
  BytesBuffer *method_00;
  int extraout_r1;
  int iVar4;
  int ***pppiVar5;
  undefined4 unaff_r8;
  void *pvVar6;
  undefined4 unaff_r11;
  undefined8 *puVar7;
  uint *puVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  System_IO_BinaryWriter *pSStack_2c;
  CoopState *pCStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (bw != (System_IO_BinaryWriter *)0x0) {
    iVar4 = __this->maxKills;
    func_0x00e97d5c(&iStack_1c,0xd,bw);
    (*(code *)*puStack_18)(iStack_1c,iVar4);
    iVar4 = __this->maxTotalKills;
    func_0x00e97d5c(&iStack_1c,0xd,bw);
    (*(code *)*puStack_18)(iStack_1c,iVar4);
    return;
  }
  uVar9 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  uStack_20 = 0x154f59;
  pSStack_2c = bw;
  pCStack_28 = __this;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (iVar4 != 0) {
    func_0x00e97d5c(&uStack_34,0x13,iVar4);
    uVar1 = (*(code *)*puStack_30)(uStack_34);
    *(undefined4 *)((int)uVar9 + 0xc) = uVar1;
    func_0x00e97d5c(&uStack_34,0x13,iVar4);
    uVar1 = (*(code *)*puStack_30)(uStack_34);
    *(undefined4 *)((int)uVar9 + 8) = uVar1;
    return;
  }
  uVar10 = func_0x00e899f0();
  uStack_38 = 0x154f95;
  pppiVar5 = &ppiStack_3c;
  uVar1 = 0x141d754;
  ppiStack_3c = &piStack_24;
  uStack_48 = uVar9;
  if (cRam0141d754 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127de08;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x25b);
    *(undefined4 *)PTR_DAT_0127de08 = uVar3;
    cRam0141d754 = '\x01';
  }
  iVar4 = func_0x00151728((int)(uVar10 >> 0x20),uVar3);
  if (iVar4 != 0) {
    *(undefined4 *)((int)uVar10 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
    *(undefined4 *)((int)uVar10 + 8) = *(undefined4 *)(iVar4 + 8);
    return;
  }
  uVar9 = func_0x00e899f0();
  __this_00 = (BytesBuffer *)((ulonglong)uVar9 >> 0x20);
  uStack_4c = 0x154ff3;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddInt(__this_00,*(int *)((int)uVar9 + 0xc),(void *)0x0);
  iVar4 = *(int *)((int)uVar9 + 8);
  puVar7 = &uStack_48;
  while( true ) {
    *(undefined4 *)((int)puVar7 + -4) = uStack_4c;
    *(int ****)(puVar7 + -1) = pppiVar5;
    *(undefined4 *)((int)puVar7 + -0xc) = uVar1;
    *(ulonglong *)((int)puVar7 + -0x14) = uVar10;
    *(undefined4 *)(puVar7 + -3) = unaff_r11;
    *(undefined4 *)((int)puVar7 + -0x1c) = unaff_r8;
    uVar1 = 0x141db20;
    if (cRam0141db20 == '\x01') {
      iVar2 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar2 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar2;
      cRam0141db20 = '\x01';
    }
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    array = System.BitConverter::GetBytes((void *)0x0,iVar4,(void *)0x0);
    System.Array::Reverse((void *)0x0,array,(void *)0x0);
    if (array != (System_Array *)0x0) break;
    uVar9 = func_0x00e899f0();
    method_00 = (BytesBuffer *)((ulonglong)uVar9 >> 0x20);
    *(undefined4 *)(puVar7 + -5) = 0x189dd1;
    *(int *)((int)puVar7 + -0x2c) = (int)(puVar7 + -1);
    puVar8 = (uint *)(puVar7 + -6);
    *puVar8 = (uint)__this_00;
    iVar4 = UserState::GetCash((UserState *)uVar9,method_00);
    if (method_00 == (BytesBuffer *)0x0) {
      func_0x00e899f0();
      iVar4 = extraout_r1;
    }
    pppiVar5 = *(int ****)((int)puVar7 + -0x2c);
    uStack_4c = *(undefined4 *)(puVar7 + -5);
    puVar7 = (undefined8 *)((int)puVar7 + -0x24);
    uVar10 = (ulonglong)*puVar8;
    __this_00 = method_00;
  }
  pvVar6 = __this_00->bytes;
  iVar4 = __this_00->offset;
  func_0x00e97d5c((int)puVar7 + -0x24,9,array);
  (*(code *)**(undefined4 **)(puVar7 + -4))(*(undefined4 *)((int)puVar7 + -0x24),pvVar6,iVar4);
  __this_00->offset = __this_00->offset + 4;
  return;
}
