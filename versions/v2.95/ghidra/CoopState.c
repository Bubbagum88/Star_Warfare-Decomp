// CoopState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CoopState___ctor (CoopState_o* __this, const MethodInfo* method);
// RVA 0x150ca8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopState::_ctor(CoopState *__this,void *method)

{
  return;
}



// void CoopState__Init (CoopState_o* __this, const MethodInfo* method);
// RVA 0x150f0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopState::Init(CoopState *__this,void *method)

{
  __this->maxTotalKills = 0;
  __this->maxKills = 0;
  return;
}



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



// void CoopState__SetState (CoopState_o* __this, IBattleState_o* state, const MethodInfo* method);
// RVA 0x150f94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopState::SetState(CoopState *__this,void *state,void *method)

{
  int iVar1;
  BytesBuffer *__this_00;
  int iVar2;
  System_Array *array;
  undefined4 uVar3;
  BytesBuffer *method_00;
  int extraout_r1;
  undefined4 uVar4;
  undefined4 unaff_r8;
  void *pvVar5;
  undefined4 unaff_r11;
  undefined1 *puVar6;
  undefined8 uVar7;
  undefined4 uStack_18;
  
  iVar2 = (int)register0x00000054 + -8;
  uVar4 = 0x141d754;
  if (cRam0141d754 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127de08;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x25b);
    *(undefined4 *)PTR_DAT_0127de08 = uVar3;
    cRam0141d754 = '\x01';
  }
  iVar1 = func_0x00151728(state,uVar3);
  if (iVar1 != 0) {
    __this->maxKills = *(int *)(iVar1 + 0xc);
    __this->maxTotalKills = *(int *)(iVar1 + 8);
    return;
  }
  uVar7 = func_0x00e899f0();
  __this_00 = (BytesBuffer *)((ulonglong)uVar7 >> 0x20);
  uStack_18 = 0x154ff3;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddInt(__this_00,*(int *)((int)uVar7 + 0xc),(void *)0x0);
  iVar1 = *(int *)((int)uVar7 + 8);
  puVar6 = (undefined1 *)((int)register0x00000054 + -0x14);
  while( true ) {
    *(undefined4 *)(puVar6 + -4) = uStack_18;
    *(int *)(puVar6 + -8) = iVar2;
    *(undefined4 *)(puVar6 + -0xc) = uVar4;
    *(void **)(puVar6 + -0x10) = state;
    *(CoopState **)(puVar6 + -0x14) = __this;
    *(undefined4 *)(puVar6 + -0x18) = unaff_r11;
    *(undefined4 *)(puVar6 + -0x1c) = unaff_r8;
    uVar4 = 0x141db20;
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
    uVar7 = func_0x00e899f0();
    method_00 = (BytesBuffer *)((ulonglong)uVar7 >> 0x20);
    *(undefined4 *)(puVar6 + -0x28) = 0x189dd1;
    *(int *)(puVar6 + -0x2c) = (int)puVar6 + -8;
    *(BytesBuffer **)(puVar6 + -0x30) = __this_00;
    iVar1 = UserState::GetCash((UserState *)uVar7,method_00);
    if (method_00 == (BytesBuffer *)0x0) {
      func_0x00e899f0();
      iVar1 = extraout_r1;
    }
    __this = *(CoopState **)(puVar6 + -0x30);
    iVar2 = *(int *)(puVar6 + -0x2c);
    uStack_18 = *(undefined4 *)(puVar6 + -0x28);
    puVar6 = puVar6 + -0x24;
    state = (void *)0x0;
    __this_00 = method_00;
  }
  pvVar5 = __this_00->bytes;
  iVar2 = __this_00->offset;
  func_0x00e97d5c((int)puVar6 + -0x24,9,array);
  (*(code *)**(undefined4 **)(puVar6 + -0x20))(*(undefined4 *)(puVar6 + -0x24),pvVar5,iVar2);
  __this_00->offset = __this_00->offset + 4;
  return;
}



// void CoopState__WriteToBuffer (CoopState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x150ff4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopState::WriteToBuffer(CoopState *__this,BytesBuffer *buffer,void *method)

{
  int iVar1;
  System_Array *array;
  int iVar2;
  BytesBuffer *method_00;
  int extraout_r1;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  void *pvVar3;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined8 uVar4;
  
  if (buffer == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddInt(buffer,__this->maxKills,(void *)0x0);
  iVar2 = __this->maxTotalKills;
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    unaff_r6 = 0x141db20;
    if (cRam0141db20 == '\x01') {
      iVar1 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar1 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar1;
      cRam0141db20 = '\x01';
    }
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    array = System.BitConverter::GetBytes((void *)0x0,iVar2,(void *)0x0);
    System.Array::Reverse((void *)0x0,array,(void *)0x0);
    if (array != (System_Array *)0x0) break;
    uVar4 = func_0x00e899f0();
    method_00 = (BytesBuffer *)((ulonglong)uVar4 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x189dd1;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x30) = (int)buffer;
    iVar2 = UserState::GetCash((UserState *)uVar4,method_00);
    if (method_00 == (BytesBuffer *)0x0) {
      func_0x00e899f0();
      iVar2 = extraout_r1;
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    unaff_r5 = 0;
    buffer = method_00;
  }
  pvVar3 = buffer->bytes;
  iVar2 = buffer->offset;
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,array);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),pvVar3,iVar2);
  buffer->offset = buffer->offset + 4;
  return;
}



// void CoopState__ReadFromBuffer (CoopState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x15101c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopState::ReadFromBuffer(CoopState *__this,BytesBuffer *buffer,void *method)

{
  int iVar1;
  undefined8 uVar2;
  
  if (buffer == (BytesBuffer *)0x0) {
    uVar2 = func_0x00e899f0();
    iVar1 = UnityEngine.Mathf::Min
                      ((void *)0x0,0x7fffffff,(int)((ulonglong)uVar2 >> 0x20),(void *)0x0);
    iVar1 = UnityEngine.Mathf::Max((void *)0x0,*(int *)((int)uVar2 + 0xc),iVar1,(void *)0x0);
    *(int *)((int)uVar2 + 0xc) = iVar1;
    return;
  }
  iVar1 = BytesBuffer::ReadInt(buffer,(void *)0x0);
  __this->maxKills = iVar1;
  iVar1 = BytesBuffer::ReadInt(buffer,(void *)0x0);
  __this->maxTotalKills = iVar1;
  return;
}



// void CoopState__SetMaxKills (CoopState_o* __this, int32_t kills, const MethodInfo* method);
// RVA 0x151040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopState::SetMaxKills(CoopState *__this,int kills,void *method)

{
  int iVar1;
  
  iVar1 = UnityEngine.Mathf::Min((void *)0x0,0x7fffffff,kills,(void *)0x0);
  iVar1 = UnityEngine.Mathf::Max((void *)0x0,__this->maxKills,iVar1,(void *)0x0);
  __this->maxKills = iVar1;
  return;
}



// void CoopState__AddTotalKills (CoopState_o* __this, int32_t kills, const MethodInfo* method);
// RVA 0x151064

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopState::AddTotalKills(CoopState *__this,int kills,void *method)

{
  int iVar1;
  
  iVar1 = UnityEngine.Mathf::Min((void *)0x0,0x7fffffff,__this->maxTotalKills + kills,(void *)0x0);
  iVar1 = UnityEngine.Mathf::Max((void *)0x0,__this->maxTotalKills,iVar1,(void *)0x0);
  __this->maxTotalKills = iVar1;
  return;
}



