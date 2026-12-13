// CoopState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopState__Load (CoopState_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x150f58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopState::Load(CoopState *__this,System_IO_BinaryReader *br,void *method)

{
  int iVar1;
  BytesBuffer *__this_00;
  int iVar2;
  System_Array *array;
  undefined4 uVar3;
  BytesBuffer *method_00;
  int extraout_r1;
  CoopState *pCVar4;
  CoopState *pCVar5;
  CoopState *unaff_r8;
  void *pvVar6;
  CoopState *unaff_r11;
  CoopState **ppCVar7;
  CoopState **ppCVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  CoopState *pCStack_30;
  CoopState *pCStack_2c;
  System_IO_BinaryReader *pSStack_28;
  CoopState CStack_20;
  
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&CStack_20.maxTotalKills,0x13,br);
    iVar1 = (**(code **)CStack_20.maxKills)(CStack_20.maxTotalKills);
    __this->maxKills = iVar1;
    func_0x00e97d5c(&CStack_20.maxTotalKills,0x13,br);
    iVar1 = (**(code **)CStack_20.maxKills)(CStack_20.maxTotalKills);
    __this->maxTotalKills = iVar1;
    return;
  }
  uVar9 = func_0x00e899f0();
  CStack_20.monitor = SetState + 1;
  pCVar5 = &CStack_20;
  pCVar4 = (CoopState *)0x141d754;
  pCStack_2c = __this;
  pSStack_28 = br;
  CStack_20.klass = (void *)((int)register0x00000054 + -8);
  if (cRam0141d754 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127de08;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x25b);
    *(undefined4 *)PTR_DAT_0127de08 = uVar3;
    cRam0141d754 = '\x01';
  }
  iVar1 = func_0x00151728((int)(uVar9 >> 0x20),uVar3);
  if (iVar1 != 0) {
    *(undefined4 *)((int)uVar9 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)((int)uVar9 + 8) = *(undefined4 *)(iVar1 + 8);
    return;
  }
  uVar10 = func_0x00e899f0();
  __this_00 = (BytesBuffer *)((ulonglong)uVar10 >> 0x20);
  pCStack_30 = (CoopState *)0x154ff3;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddInt(__this_00,*(int *)((int)uVar10 + 0xc),(void *)0x0);
  iVar1 = *(int *)((int)uVar10 + 8);
  ppCVar7 = &pCStack_2c;
  while( true ) {
    ppCVar7[-1] = pCStack_30;
    ppCVar7[-2] = pCVar5;
    ppCVar7[-3] = pCVar4;
    *(ulonglong *)(ppCVar7 + -5) = uVar9;
    ppCVar7[-6] = unaff_r11;
    ppCVar7[-7] = unaff_r8;
    pCVar4 = (CoopState *)0x141db20;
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
    array = System.BitConverter::GetBytes((void *)0x0,iVar1,(void *)0x0);
    System.Array::Reverse((void *)0x0,array,(void *)0x0);
    if (array != (System_Array *)0x0) break;
    uVar10 = func_0x00e899f0();
    method_00 = (BytesBuffer *)((ulonglong)uVar10 >> 0x20);
    ppCVar7[-10] = (CoopState *)(UserState::WriteCash + 1);
    ppCVar7[-0xb] = (CoopState *)(ppCVar7 + -2);
    ppCVar8 = ppCVar7 + -0xc;
    *ppCVar8 = (CoopState *)__this_00;
    iVar1 = UserState::GetCash((UserState *)uVar10,method_00);
    if (method_00 == (BytesBuffer *)0x0) {
      func_0x00e899f0();
      iVar1 = extraout_r1;
    }
    pCVar5 = ppCVar7[-0xb];
    pCStack_30 = ppCVar7[-10];
    ppCVar7 = ppCVar7 + -9;
    uVar9 = ZEXT48(*ppCVar8);
    __this_00 = method_00;
  }
  pvVar6 = __this_00->bytes;
  iVar1 = __this_00->offset;
  func_0x00e97d5c(ppCVar7 + -9,9,array);
  (*ppCVar7[-8]->klass)(ppCVar7[-9],pvVar6,iVar1);
  __this_00->offset = __this_00->offset + 4;
  return;
}
