// VIPState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void VIPState___ctor (VIPState_o* __this, const MethodInfo* method);
// RVA 0x150cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPState::_ctor(VIPState *__this,void *method)

{
  return;
}



// void VIPState__Init (VIPState_o* __this, const MethodInfo* method);
// RVA 0x151504

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPState::Init(VIPState *__this,void *method)

{
  __this->score = 0;
  __this->maxKills = 0;
  __this->maxTotalKills = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  __this->wins = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  __this->loses = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}



// void VIPState__Save (VIPState_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x151514

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPState::Save(VIPState *__this,System_IO_BinaryWriter *bw,void *method)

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
  VIPState *pVStack_28;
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
  uStack_20 = 0x155597;
  ppiVar4 = &piStack_24;
  pSStack_2c = bw;
  pVStack_28 = __this;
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
  uStack_38 = 0x155611;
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



// void VIPState__Load (VIPState_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x151598

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPState::Load(VIPState *__this,System_IO_BinaryReader *br,void *method)

{
  int iVar1;
  BytesBuffer *__this_00;
  System_Array *array;
  int iVar2;
  BytesBuffer *method_00;
  int extraout_r1;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  void *pvVar3;
  undefined4 unaff_r11;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = (int)register0x00000054 + -8;
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&uStack_18,0x13,br);
    iVar1 = (*(code *)*uStack_14)(uStack_18);
    __this->maxKills = iVar1;
    func_0x00e97d5c(&uStack_18,0x13,br);
    iVar1 = (*(code *)*uStack_14)(uStack_18);
    __this->maxTotalKills = iVar1;
    func_0x00e97d5c(&uStack_18,0x13,br);
    iVar1 = (*(code *)*uStack_14)(uStack_18);
    __this->wins = iVar1;
    func_0x00e97d5c(&uStack_18,0x13,br);
    iVar1 = (*(code *)*uStack_14)(uStack_18);
    __this->loses = iVar1;
    func_0x00e97d5c(&uStack_18,0x13,br);
    iVar1 = (*(code *)*uStack_14)(uStack_18);
    __this->score = iVar1;
    return;
  }
  uVar5 = func_0x00e899f0();
  __this_00 = (BytesBuffer *)((ulonglong)uVar5 >> 0x20);
  iVar2 = (int)uVar5;
  uStack_1c = 0x155611;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddInt(__this_00,*(int *)(iVar2 + 8),(void *)0x0);
  BytesBuffer::AddInt(__this_00,*(int *)(iVar2 + 0xc),(void *)0x0);
  BytesBuffer::AddInt(__this_00,*(int *)(iVar2 + 0x10),(void *)0x0);
  BytesBuffer::AddInt(__this_00,*(int *)(iVar2 + 0x14),(void *)0x0);
  iVar2 = *(int *)(iVar2 + 0x18);
  puVar4 = &uStack_18;
  while( true ) {
    puVar4[-1] = uStack_1c;
    puVar4[-2] = iVar1;
    puVar4[-3] = unaff_r6;
    puVar4[-4] = 0;
    puVar4[-5] = __this;
    puVar4[-6] = unaff_r11;
    puVar4[-7] = unaff_r8;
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
    uVar5 = func_0x00e899f0();
    method_00 = (BytesBuffer *)((ulonglong)uVar5 >> 0x20);
    puVar4[-10] = 0x189dd1;
    puVar4[-0xb] = puVar4 + -2;
    puVar4[-0xc] = __this_00;
    iVar2 = UserState::GetCash((UserState *)uVar5,method_00);
    if (method_00 == (BytesBuffer *)0x0) {
      func_0x00e899f0();
      iVar2 = extraout_r1;
    }
    __this = (VIPState *)puVar4[-0xc];
    iVar1 = puVar4[-0xb];
    uStack_1c = puVar4[-10];
    puVar4 = puVar4 + -9;
    __this_00 = method_00;
  }
  pvVar3 = __this_00->bytes;
  iVar1 = __this_00->offset;
  func_0x00e97d5c(puVar4 + -9,9,array);
  (**(code **)puVar4[-8])(puVar4[-9],pvVar3,iVar1);
  __this_00->offset = __this_00->offset + 4;
  return;
}



// void VIPState__WriteToBuffer (VIPState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x151610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPState::WriteToBuffer(VIPState *__this,BytesBuffer *buffer,void *method)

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
  BytesBuffer::AddInt(buffer,__this->maxTotalKills,(void *)0x0);
  BytesBuffer::AddInt(buffer,__this->wins,(void *)0x0);
  BytesBuffer::AddInt(buffer,__this->loses,(void *)0x0);
  iVar2 = __this->score;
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



// void VIPState__ReadFromBuffer (VIPState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x151658

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPState::ReadFromBuffer(VIPState *__this,BytesBuffer *buffer,void *method)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  if (buffer != (BytesBuffer *)0x0) {
    iVar1 = BytesBuffer::ReadInt(buffer,(void *)0x0);
    __this->maxKills = iVar1;
    iVar1 = BytesBuffer::ReadInt(buffer,(void *)0x0);
    __this->maxTotalKills = iVar1;
    iVar1 = BytesBuffer::ReadInt(buffer,(void *)0x0);
    __this->wins = iVar1;
    iVar1 = BytesBuffer::ReadInt(buffer,(void *)0x0);
    __this->loses = iVar1;
    iVar1 = BytesBuffer::ReadInt(buffer,(void *)0x0);
    __this->score = iVar1;
    return;
  }
  uVar5 = func_0x00e899f0();
  iVar1 = (int)uVar5;
  if (cRam0141d760 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127df94;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x255);
    *(undefined4 *)PTR_DAT_0127df94 = uVar3;
    cRam0141d760 = '\x01';
  }
  uVar5 = func_0x00151728((int)((ulonglong)uVar5 >> 0x20),uVar3);
  puVar4 = (undefined8 *)((ulonglong)uVar5 >> 0x20);
  iVar2 = (int)uVar5;
  if (iVar2 != 0) {
    puVar4 = (undefined8 *)(iVar2 + 8);
  }
  uVar5 = puVar4[1];
  *(undefined8 *)(iVar1 + 8) = *puVar4;
  *(undefined8 *)(iVar1 + 0x10) = uVar5;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
    return;
  }
  uVar5 = func_0x00e899f0();
  iVar1 = UnityEngine.Mathf::Max
                    ((void *)0x0,*(int *)((int)uVar5 + 8),(int)((ulonglong)uVar5 >> 0x20),
                     (void *)0x0);
  *(int *)((int)uVar5 + 8) = iVar1;
  return;
}



// void VIPState__SetState (VIPState_o* __this, IBattleState_o* state, const MethodInfo* method);
// RVA 0x15169c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPState::SetState(VIPState *__this,void *state,void *method)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (cRam0141d760 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127df94;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x255);
    *(undefined4 *)PTR_DAT_0127df94 = uVar2;
    cRam0141d760 = '\x01';
  }
  uVar5 = func_0x00151728(state,uVar2);
  puVar3 = (undefined8 *)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  if (iVar1 != 0) {
    puVar3 = (undefined8 *)(iVar1 + 8);
  }
  uVar5 = *puVar3;
  uVar4 = puVar3[1];
  __this->maxKills = (int)uVar5;
  __this->maxTotalKills = (int)((ulonglong)uVar5 >> 0x20);
  __this->wins = (int)uVar4;
  __this->loses = (int)((ulonglong)uVar4 >> 0x20);
  if (iVar1 != 0) {
    __this->score = *(int *)(iVar1 + 0x18);
    return;
  }
  uVar5 = func_0x00e899f0();
  iVar1 = UnityEngine.Mathf::Max
                    ((void *)0x0,*(int *)((int)uVar5 + 8),(int)((ulonglong)uVar5 >> 0x20),
                     (void *)0x0);
  *(int *)((int)uVar5 + 8) = iVar1;
  return;
}



// void VIPState__SetMaxKills (VIPState_o* __this, int32_t kills, const MethodInfo* method);
// RVA 0x151708

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPState::SetMaxKills(VIPState *__this,int kills,void *method)

{
  int iVar1;
  
  iVar1 = UnityEngine.Mathf::Max((void *)0x0,__this->maxKills,kills,(void *)0x0);
  __this->maxKills = iVar1;
  return;
}



// void VIPState__AddTotalKills (VIPState_o* __this, int32_t kills, const MethodInfo* method);
// RVA 0x151720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPState::AddTotalKills(VIPState *__this,int kills,void *method)

{
  __this->maxTotalKills = kills + __this->maxTotalKills;
  return;
}



// void VIPState__AtomicWins (VIPState_o* __this, const MethodInfo* method);
// RVA 0x151728

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPState::AtomicWins(VIPState *__this,void *method)

{
  __this->wins = __this->wins + 1;
  return;
}



// void VIPState__AtomicLoses (VIPState_o* __this, const MethodInfo* method);
// RVA 0x151730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPState::AtomicLoses(VIPState *__this,void *method)

{
  __this->loses = __this->loses + 1;
  return;
}



// void VIPState__AddTotalScore (VIPState_o* __this, int32_t score, const MethodInfo* method);
// RVA 0x151738

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPState::AddTotalScore(VIPState *__this,int score,void *method)

{
  __this->score = score + __this->score;
  return;
}



