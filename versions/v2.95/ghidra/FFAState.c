// FFAState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FFAState___ctor (FFAState_o* __this, const MethodInfo* method);
// RVA 0x150cb0

void FFAState::_ctor(void)

{
  return;
}



// void FFAState__Init (FFAState_o* __this, const MethodInfo* method);
// RVA 0x15108c

void FFAState::Init(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}



// void FFAState__Save (FFAState_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x15109c

void FFAState::Save(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 unaff_r6;
  undefined4 uVar4;
  int **ppiVar5;
  undefined4 unaff_r8;
  undefined4 unaff_r11;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int iStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (param_2 != 0) {
    uVar4 = *(undefined4 *)(param_1 + 8);
    func_0x00e97d5c(&iStack_1c,0xd,param_2);
    (*(code *)*puStack_18)(iStack_1c,uVar4);
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    func_0x00e97d5c(&iStack_1c,0xd,param_2);
    (*(code *)*puStack_18)(iStack_1c,uVar4);
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    func_0x00e97d5c(&iStack_1c,0xd,param_2);
    (*(code *)*puStack_18)(iStack_1c,uVar4);
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    func_0x00e97d5c(&iStack_1c,0xd,param_2);
    (*(code *)*puStack_18)(iStack_1c,uVar4);
    uVar4 = *(undefined4 *)(param_1 + 0x18);
    func_0x00e97d5c(&iStack_1c,0xd,param_2);
    (*(code *)*puStack_18)(iStack_1c,uVar4);
    return;
  }
  uVar8 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  uStack_20 = 0x15511f;
  ppiVar5 = &piStack_24;
  iStack_2c = param_2;
  iStack_28 = param_1;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (iVar2 != 0) {
    func_0x00e97d5c(&uStack_34,0x13,iVar2);
    uVar4 = (*(code *)*puStack_30)(uStack_34);
    *(undefined4 *)(iVar3 + 8) = uVar4;
    func_0x00e97d5c(&uStack_34,0x13,iVar2);
    uVar4 = (*(code *)*puStack_30)(uStack_34);
    *(undefined4 *)(iVar3 + 0xc) = uVar4;
    func_0x00e97d5c(&uStack_34,0x13,iVar2);
    uVar4 = (*(code *)*puStack_30)(uStack_34);
    *(undefined4 *)(iVar3 + 0x10) = uVar4;
    func_0x00e97d5c(&uStack_34,0x13,iVar2);
    uVar4 = (*(code *)*puStack_30)(uStack_34);
    *(undefined4 *)(iVar3 + 0x14) = uVar4;
    func_0x00e97d5c(&uStack_34,0x13,iVar2);
    uVar4 = (*(code *)*puStack_30)(uStack_34);
    *(undefined4 *)(iVar3 + 0x18) = uVar4;
    return;
  }
  uVar8 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  iVar1 = (int)uVar8;
  uStack_38 = 0x155199;
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddInt(iVar2,*(undefined4 *)(iVar1 + 8),0);
  BytesBuffer::AddInt(iVar2,*(undefined4 *)(iVar1 + 0xc),0);
  BytesBuffer::AddInt(iVar2,*(undefined4 *)(iVar1 + 0x10),0);
  BytesBuffer::AddInt(iVar2,*(undefined4 *)(iVar1 + 0x14),0);
  uVar4 = *(undefined4 *)(iVar1 + 0x18);
  puVar7 = &uStack_34;
  while( true ) {
    puVar7[-1] = uStack_38;
    puVar7[-2] = ppiVar5;
    puVar7[-3] = unaff_r6;
    puVar7[-4] = 0;
    puVar7[-5] = iVar3;
    puVar7[-6] = unaff_r11;
    puVar7[-7] = unaff_r8;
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
    iVar3 = System.BitConverter::GetBytes(0,uVar4,0);
    System.Array::Reverse(0,iVar3,0);
    if (iVar3 != 0) break;
    func_0x00e899f0();
    puVar7[-10] = 0x189dd1;
    puVar7[-0xb] = puVar7 + -2;
    puVar7[-0xc] = iVar2;
    uVar4 = UserState::GetCash();
    if (extraout_r1 == 0) {
      func_0x00e899f0();
      uVar4 = extraout_r1_00;
    }
    iVar3 = puVar7[-0xc];
    ppiVar5 = (int **)puVar7[-0xb];
    uStack_38 = puVar7[-10];
    puVar7 = puVar7 + -9;
    iVar2 = extraout_r1;
  }
  uVar4 = *(undefined4 *)(iVar2 + 8);
  uVar6 = *(undefined4 *)(iVar2 + 0xc);
  func_0x00e97d5c(puVar7 + -9,9,iVar3);
  (**(code **)puVar7[-8])(puVar7[-9],uVar4,uVar6);
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 4;
  return;
}



// void FFAState__Load (FFAState_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x151120

void FFAState::Load(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r11;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar4 = (int)register0x00000054 + -8;
  if (param_2 != 0) {
    func_0x00e97d5c(&uStack_18,0x13,param_2);
    uVar1 = (*(code *)*uStack_14)(uStack_18);
    *(undefined4 *)(param_1 + 8) = uVar1;
    func_0x00e97d5c(&uStack_18,0x13,param_2);
    uVar1 = (*(code *)*uStack_14)(uStack_18);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    func_0x00e97d5c(&uStack_18,0x13,param_2);
    uVar1 = (*(code *)*uStack_14)(uStack_18);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    func_0x00e97d5c(&uStack_18,0x13,param_2);
    uVar1 = (*(code *)*uStack_14)(uStack_18);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    func_0x00e97d5c(&uStack_18,0x13,param_2);
    uVar1 = (*(code *)*uStack_14)(uStack_18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    return;
  }
  uVar7 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  iVar2 = (int)uVar7;
  uStack_1c = 0x155199;
  if (iVar3 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddInt(iVar3,*(undefined4 *)(iVar2 + 8),0);
  BytesBuffer::AddInt(iVar3,*(undefined4 *)(iVar2 + 0xc),0);
  BytesBuffer::AddInt(iVar3,*(undefined4 *)(iVar2 + 0x10),0);
  BytesBuffer::AddInt(iVar3,*(undefined4 *)(iVar2 + 0x14),0);
  uVar1 = *(undefined4 *)(iVar2 + 0x18);
  puVar6 = &uStack_18;
  while( true ) {
    puVar6[-1] = uStack_1c;
    puVar6[-2] = iVar4;
    puVar6[-3] = unaff_r6;
    puVar6[-4] = 0;
    puVar6[-5] = param_1;
    puVar6[-6] = unaff_r11;
    puVar6[-7] = unaff_r8;
    unaff_r6 = 0x141db20;
    if (cRam0141db20 == '\x01') {
      iVar4 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar4 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar4;
      cRam0141db20 = '\x01';
    }
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = System.BitConverter::GetBytes(0,uVar1,0);
    System.Array::Reverse(0,iVar4,0);
    if (iVar4 != 0) break;
    func_0x00e899f0();
    puVar6[-10] = 0x189dd1;
    puVar6[-0xb] = puVar6 + -2;
    puVar6[-0xc] = iVar3;
    uVar1 = UserState::GetCash();
    if (extraout_r1 == 0) {
      func_0x00e899f0();
      uVar1 = extraout_r1_00;
    }
    param_1 = puVar6[-0xc];
    iVar4 = puVar6[-0xb];
    uStack_1c = puVar6[-10];
    puVar6 = puVar6 + -9;
    iVar3 = extraout_r1;
  }
  uVar1 = *(undefined4 *)(iVar3 + 8);
  uVar5 = *(undefined4 *)(iVar3 + 0xc);
  func_0x00e97d5c(puVar6 + -9,9,iVar4);
  (**(code **)puVar6[-8])(puVar6[-9],uVar1,uVar5);
  *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 4;
  return;
}



// void FFAState__WriteToBuffer (FFAState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x151198

void FFAState::WriteToBuffer(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r11;
  undefined4 uVar3;
  undefined4 unaff_lr;
  
  if (param_2 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddInt(param_2,*(undefined4 *)(param_1 + 8),0);
  BytesBuffer::AddInt(param_2,*(undefined4 *)(param_1 + 0xc),0);
  BytesBuffer::AddInt(param_2,*(undefined4 *)(param_1 + 0x10),0);
  BytesBuffer::AddInt(param_2,*(undefined4 *)(param_1 + 0x14),0);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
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
    iVar1 = System.BitConverter::GetBytes(0,uVar2,0);
    System.Array::Reverse(0,iVar1,0);
    if (iVar1 != 0) break;
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x189dd1;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x30) = param_2;
    uVar2 = UserState::GetCash();
    if (extraout_r1 == 0) {
      func_0x00e899f0();
      uVar2 = extraout_r1_00;
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    unaff_r5 = 0;
    param_2 = extraout_r1;
  }
  uVar2 = *(undefined4 *)(param_2 + 8);
  uVar3 = *(undefined4 *)(param_2 + 0xc);
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,iVar1);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),uVar2,uVar3);
  *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 4;
  return;
}



// void FFAState__ReadFromBuffer (FFAState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x1511e0

void FFAState::ReadFromBuffer(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  int *piStack_18;
  int iStack_14;
  
  if (param_2 != 0) {
    uVar1 = BytesBuffer::ReadInt(param_2,0);
    *(undefined4 *)(param_1 + 8) = uVar1;
    uVar1 = BytesBuffer::ReadInt(param_2,0);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = BytesBuffer::ReadInt(param_2,0);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = BytesBuffer::ReadInt(param_2,0);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar1 = BytesBuffer::ReadInt(param_2,0);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    return;
  }
  uVar5 = func_0x00e899f0();
  iVar2 = (int)uVar5;
  iStack_14 = 0x155223;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141d758 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127de8c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar1;
    cRam0141d758 = '\x01';
  }
  uVar5 = func_0x00151728((int)((ulonglong)uVar5 >> 0x20),uVar1);
  puVar4 = (undefined8 *)((ulonglong)uVar5 >> 0x20);
  iVar3 = (int)uVar5;
  if (iVar3 != 0) {
    puVar4 = (undefined8 *)(iVar3 + 8);
  }
  uVar5 = puVar4[1];
  *(undefined8 *)(iVar2 + 8) = *puVar4;
  *(undefined8 *)(iVar2 + 0x10) = uVar5;
  if (iVar3 != 0) {
    *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar3 + 0x18);
    return;
  }
  uVar5 = func_0x00e899f0();
  uVar1 = UnityEngine.Mathf::Max
                    (0,*(undefined4 *)((int)uVar5 + 8),(int)((ulonglong)uVar5 >> 0x20),0,iVar2,
                     &piStack_18,0x15528f,param_1,param_2);
  *(undefined4 *)((int)uVar5 + 8) = uVar1;
  return;
}



// void FFAState__SetState (FFAState_o* __this, IBattleState_o* state, const MethodInfo* method);
// RVA 0x151224

void FFAState::SetState(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined1 auStackY_a0 [128];
  
  if (cRam0141d758 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127de8c;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar2;
    cRam0141d758 = '\x01';
  }
  uVar4 = func_0x00151728(param_2,uVar2);
  puVar3 = (undefined8 *)((ulonglong)uVar4 >> 0x20);
  iVar1 = (int)uVar4;
  if (iVar1 != 0) {
    puVar3 = (undefined8 *)(iVar1 + 8);
  }
  uVar4 = puVar3[1];
  *(undefined8 *)(param_1 + 8) = *puVar3;
  *(undefined8 *)(param_1 + 0x10) = uVar4;
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar1 + 0x18);
    return;
  }
  uVar4 = func_0x00e899f0();
  uVar2 = UnityEngine.Mathf::Max
                    (0,*(undefined4 *)((int)uVar4 + 8),(int)((ulonglong)uVar4 >> 0x20),0,param_1,
                     auStackY_a0 + 0x98,0x15528f);
  *(undefined4 *)((int)uVar4 + 8) = uVar2;
  return;
}



// void FFAState__SetMaxKills (FFAState_o* __this, int32_t kills, const MethodInfo* method);
// RVA 0x151290

void FFAState::SetMaxKills(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Mathf::Max(0,*(undefined4 *)(param_1 + 8),param_2,0);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return;
}



// void FFAState__AddTotalKills (FFAState_o* __this, int32_t kills, const MethodInfo* method);
// RVA 0x1512a8

void FFAState::AddTotalKills(int param_1,int param_2)

{
  *(int *)(param_1 + 0xc) = param_2 + *(int *)(param_1 + 0xc);
  return;
}



// void FFAState__AtomicWins (FFAState_o* __this, const MethodInfo* method);
// RVA 0x1512b0

void FFAState::AtomicWins(int param_1)

{
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}



// void FFAState__AtomicLoses (FFAState_o* __this, const MethodInfo* method);
// RVA 0x1512b8

void FFAState::AtomicLoses(int param_1)

{
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return;
}



// void FFAState__AddTotalScore (FFAState_o* __this, int32_t score, const MethodInfo* method);
// RVA 0x1512c0

void FFAState::AddTotalScore(int param_1,int param_2)

{
  *(int *)(param_1 + 0x18) = param_2 + *(int *)(param_1 + 0x18);
  return;
}



