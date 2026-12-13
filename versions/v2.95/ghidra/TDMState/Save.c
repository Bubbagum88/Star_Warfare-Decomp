// TDMState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TDMState__Save (TDMState_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x1512d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMState::Save(TDMState *__this,System_IO_BinaryWriter *bw,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  System_Array *array;
  int iVar2;
  BytesBuffer *method_00;
  int extraout_r1;
  undefined4 unaff_r6;
  int iVar3;
  int **ppiVar4;
  undefined4 unaff_r8;
  void *pvVar5;
  undefined4 unaff_r11;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  System_IO_BinaryWriter *pSStack_2c;
  TDMState *pTStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (bw != (System_IO_BinaryWriter *)0x0) {
    iVar3 = __this->maxKills;
    func_0x00e97d5c(&iStack_1c,0xd,bw);
    (*(code *)*puStack_18)(iStack_1c,iVar3);
    iVar3 = __this->maxTotalKills;
    func_0x00e97d5c(&iStack_1c,0xd,bw);
    (*(code *)*puStack_18)(iStack_1c,iVar3);
    iVar3 = __this->wins;
    func_0x00e97d5c(&iStack_1c,0xd,bw);
    (*(code *)*puStack_18)(iStack_1c,iVar3);
    iVar3 = __this->loses;
    func_0x00e97d5c(&iStack_1c,0xd,bw);
    (*(code *)*puStack_18)(iStack_1c,iVar3);
    iVar3 = __this->score;
    func_0x00e97d5c(&iStack_1c,0xd,bw);
    (*(code *)*puStack_18)(iStack_1c,iVar3);
    return;
  }
  uVar7 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  iVar3 = (int)uVar7;
  uStack_20 = 0x15535b;
  ppiVar4 = &piStack_24;
  pSStack_2c = bw;
  pTStack_28 = __this;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (iVar2 != 0) {
    func_0x00e97d5c(&uStack_34,0x13,iVar2);
    uVar1 = (*(code *)*puStack_30)(uStack_34);
    *(undefined4 *)(iVar3 + 8) = uVar1;
    func_0x00e97d5c(&uStack_34,0x13,iVar2);
    uVar1 = (*(code *)*puStack_30)(uStack_34);
    *(undefined4 *)(iVar3 + 0xc) = uVar1;
    func_0x00e97d5c(&uStack_34,0x13,iVar2);
    uVar1 = (*(code *)*puStack_30)(uStack_34);
    *(undefined4 *)(iVar3 + 0x10) = uVar1;
    func_0x00e97d5c(&uStack_34,0x13,iVar2);
    uVar1 = (*(code *)*puStack_30)(uStack_34);
    *(undefined4 *)(iVar3 + 0x14) = uVar1;
    func_0x00e97d5c(&uStack_34,0x13,iVar2);
    uVar1 = (*(code *)*puStack_30)(uStack_34);
    *(undefined4 *)(iVar3 + 0x18) = uVar1;
    return;
  }
  uVar7 = func_0x00e899f0();
  __this_00 = (BytesBuffer *)((ulonglong)uVar7 >> 0x20);
  iVar2 = (int)uVar7;
  uStack_38 = 0x1553d5;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddInt(__this_00,*(int *)(iVar2 + 8),(void *)0x0);
  BytesBuffer::AddInt(__this_00,*(int *)(iVar2 + 0xc),(void *)0x0);
  BytesBuffer::AddInt(__this_00,*(int *)(iVar2 + 0x10),(void *)0x0);
  BytesBuffer::AddInt(__this_00,*(int *)(iVar2 + 0x14),(void *)0x0);
  iVar2 = *(int *)(iVar2 + 0x18);
  puVar6 = &uStack_34;
  while( true ) {
    puVar6[-1] = uStack_38;
    puVar6[-2] = ppiVar4;
    puVar6[-3] = unaff_r6;
    puVar6[-4] = 0;
    puVar6[-5] = iVar3;
    puVar6[-6] = unaff_r11;
    puVar6[-7] = unaff_r8;
    unaff_r6 = 0x141db20;
    if (cRam0141db20 == '\x01') {
      iVar3 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar3 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar3;
      cRam0141db20 = '\x01';
    }
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    array = System.BitConverter::GetBytes((void *)0x0,iVar2,(void *)0x0);
    System.Array::Reverse((void *)0x0,array,(void *)0x0);
    if (array != (System_Array *)0x0) break;
    uVar7 = func_0x00e899f0();
    method_00 = (BytesBuffer *)((ulonglong)uVar7 >> 0x20);
    puVar6[-10] = 0x189dd1;
    puVar6[-0xb] = puVar6 + -2;
    puVar6[-0xc] = __this_00;
    iVar2 = UserState::GetCash((UserState *)uVar7,method_00);
    if (method_00 == (BytesBuffer *)0x0) {
      func_0x00e899f0();
      iVar2 = extraout_r1;
    }
    iVar3 = puVar6[-0xc];
    ppiVar4 = (int **)puVar6[-0xb];
    uStack_38 = puVar6[-10];
    puVar6 = puVar6 + -9;
    __this_00 = method_00;
  }
  pvVar5 = __this_00->bytes;
  iVar3 = __this_00->offset;
  func_0x00e97d5c(puVar6 + -9,9,array);
  (**(code **)puVar6[-8])(puVar6[-9],pvVar5,iVar3);
  __this_00->offset = __this_00->offset + 4;
  return;
}
