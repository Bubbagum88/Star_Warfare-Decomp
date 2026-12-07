// CoopState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void CoopState___ctor (CoopState_o* __this, const MethodInfo* method);
// RVA 0x150ca8

void CoopState::_ctor(void)

{
  return;
}



// void CoopState__Init (CoopState_o* __this, const MethodInfo* method);
// RVA 0x150f0c

void CoopState::Init(int param_1)

{
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}



// void CoopState__Save (CoopState_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x150f18

void CoopState::Save(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  int ***pppiVar5;
  undefined4 unaff_r8;
  undefined4 unaff_r11;
  undefined8 *puVar6;
  uint *puVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  int **ppiStack_3c;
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
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    func_0x00e97d5c(&iStack_1c,0xd,param_2);
    (*(code *)*puStack_18)(iStack_1c,uVar4);
    uVar4 = *(undefined4 *)(param_1 + 8);
    func_0x00e97d5c(&iStack_1c,0xd,param_2);
    (*(code *)*puStack_18)(iStack_1c,uVar4);
    return;
  }
  uVar8 = func_0x00e899f0();
  iVar1 = (int)((ulonglong)uVar8 >> 0x20);
  uStack_20 = 0x154f59;
  iStack_2c = param_2;
  iStack_28 = param_1;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (iVar1 != 0) {
    func_0x00e97d5c(&uStack_34,0x13,iVar1);
    uVar4 = (*(code *)*puStack_30)(uStack_34);
    *(undefined4 *)((int)uVar8 + 0xc) = uVar4;
    func_0x00e97d5c(&uStack_34,0x13,iVar1);
    uVar4 = (*(code *)*puStack_30)(uStack_34);
    *(undefined4 *)((int)uVar8 + 8) = uVar4;
    return;
  }
  uVar9 = func_0x00e899f0();
  uStack_38 = 0x154f95;
  pppiVar5 = &ppiStack_3c;
  uVar4 = 0x141d754;
  ppiStack_3c = &piStack_24;
  uStack_48 = uVar8;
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
  uVar8 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
  uStack_4c = 0x154ff3;
  if (uVar2 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddInt(uVar2,*(undefined4 *)((int)uVar8 + 0xc),0);
  uVar3 = *(undefined4 *)((int)uVar8 + 8);
  puVar6 = &uStack_48;
  while( true ) {
    *(undefined4 *)((int)puVar6 + -4) = uStack_4c;
    *(int ****)(puVar6 + -1) = pppiVar5;
    *(undefined4 *)((int)puVar6 + -0xc) = uVar4;
    *(ulonglong *)((int)puVar6 + -0x14) = uVar9;
    *(undefined4 *)(puVar6 + -3) = unaff_r11;
    *(undefined4 *)((int)puVar6 + -0x1c) = unaff_r8;
    uVar4 = 0x141db20;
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
    iVar1 = System.BitConverter::GetBytes(0,uVar3,0);
    System.Array::Reverse(0,iVar1,0);
    if (iVar1 != 0) break;
    func_0x00e899f0();
    *(undefined4 *)(puVar6 + -5) = 0x189dd1;
    *(int *)((int)puVar6 + -0x2c) = (int)(puVar6 + -1);
    puVar7 = (uint *)(puVar6 + -6);
    *puVar7 = uVar2;
    uVar3 = UserState::GetCash();
    if (extraout_r1 == 0) {
      func_0x00e899f0();
      uVar3 = extraout_r1_00;
    }
    pppiVar5 = *(int ****)((int)puVar6 + -0x2c);
    uStack_4c = *(undefined4 *)(puVar6 + -5);
    puVar6 = (undefined8 *)((int)puVar6 + -0x24);
    uVar9 = (ulonglong)*puVar7;
    uVar2 = extraout_r1;
  }
  uVar4 = *(undefined4 *)(uVar2 + 8);
  uVar3 = *(undefined4 *)(uVar2 + 0xc);
  func_0x00e97d5c((int)puVar6 + -0x24,9,iVar1);
  (*(code *)**(undefined4 **)(puVar6 + -4))(*(undefined4 *)((int)puVar6 + -0x24),uVar4,uVar3);
  *(int *)(uVar2 + 0xc) = *(int *)(uVar2 + 0xc) + 4;
  return;
}



// void CoopState__Load (CoopState_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x150f58

void CoopState::Load(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  int iVar4;
  int **ppiVar5;
  int unaff_r8;
  int unaff_r11;
  undefined4 uVar6;
  int *piVar7;
  uint *puVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (param_2 != 0) {
    func_0x00e97d5c(&iStack_18,0x13,param_2);
    uVar1 = (*(code *)*puStack_14)(iStack_18);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    func_0x00e97d5c(&iStack_18,0x13,param_2);
    uVar1 = (*(code *)*puStack_14)(iStack_18);
    *(undefined4 *)(param_1 + 8) = uVar1;
    return;
  }
  uVar9 = func_0x00e899f0();
  uStack_1c = 0x154f95;
  ppiVar5 = &piStack_20;
  iVar4 = 0x141d754;
  iStack_2c = param_1;
  iStack_28 = param_2;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141d754 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127de08;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x25b);
    *(undefined4 *)PTR_DAT_0127de08 = uVar1;
    cRam0141d754 = '\x01';
  }
  iVar2 = func_0x00151728((int)(uVar9 >> 0x20),uVar1);
  if (iVar2 != 0) {
    *(undefined4 *)((int)uVar9 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)((int)uVar9 + 8) = *(undefined4 *)(iVar2 + 8);
    return;
  }
  uVar10 = func_0x00e899f0();
  uVar3 = (uint)((ulonglong)uVar10 >> 0x20);
  iStack_30 = 0x154ff3;
  if (uVar3 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddInt(uVar3,*(undefined4 *)((int)uVar10 + 0xc),0);
  uVar1 = *(undefined4 *)((int)uVar10 + 8);
  piVar7 = &iStack_2c;
  while( true ) {
    piVar7[-1] = iStack_30;
    piVar7[-2] = (int)ppiVar5;
    piVar7[-3] = iVar4;
    *(ulonglong *)(piVar7 + -5) = uVar9;
    piVar7[-6] = unaff_r11;
    piVar7[-7] = unaff_r8;
    iVar4 = 0x141db20;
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
    iVar2 = System.BitConverter::GetBytes(0,uVar1,0);
    System.Array::Reverse(0,iVar2,0);
    if (iVar2 != 0) break;
    func_0x00e899f0();
    piVar7[-10] = 0x189dd1;
    piVar7[-0xb] = (int)(piVar7 + -2);
    puVar8 = (uint *)(piVar7 + -0xc);
    *puVar8 = uVar3;
    uVar1 = UserState::GetCash();
    if (extraout_r1 == 0) {
      func_0x00e899f0();
      uVar1 = extraout_r1_00;
    }
    ppiVar5 = (int **)piVar7[-0xb];
    iStack_30 = piVar7[-10];
    piVar7 = piVar7 + -9;
    uVar9 = (ulonglong)*puVar8;
    uVar3 = extraout_r1;
  }
  uVar1 = *(undefined4 *)(uVar3 + 8);
  uVar6 = *(undefined4 *)(uVar3 + 0xc);
  func_0x00e97d5c(piVar7 + -9,9,iVar2);
  (**(code **)piVar7[-8])(piVar7[-9],uVar1,uVar6);
  *(int *)(uVar3 + 0xc) = *(int *)(uVar3 + 0xc) + 4;
  return;
}



// void CoopState__SetState (CoopState_o* __this, IBattleState_o* state, const MethodInfo* method);
// RVA 0x150f94

void CoopState::SetState(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  undefined4 unaff_r8;
  undefined4 unaff_r11;
  undefined1 *puVar5;
  undefined8 uVar6;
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
  iVar1 = func_0x00151728(param_2,uVar3);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar1 + 8);
    return;
  }
  uVar6 = func_0x00e899f0();
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  uStack_18 = 0x154ff3;
  if (iVar1 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddInt(iVar1,*(undefined4 *)((int)uVar6 + 0xc),0);
  uVar3 = *(undefined4 *)((int)uVar6 + 8);
  puVar5 = (undefined1 *)((int)register0x00000054 + -0x14);
  while( true ) {
    *(undefined4 *)(puVar5 + -4) = uStack_18;
    *(int *)(puVar5 + -8) = iVar2;
    *(undefined4 *)(puVar5 + -0xc) = uVar4;
    *(undefined4 *)(puVar5 + -0x10) = param_2;
    *(int *)(puVar5 + -0x14) = param_1;
    *(undefined4 *)(puVar5 + -0x18) = unaff_r11;
    *(undefined4 *)(puVar5 + -0x1c) = unaff_r8;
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
    iVar2 = System.BitConverter::GetBytes(0,uVar3,0);
    System.Array::Reverse(0,iVar2,0);
    if (iVar2 != 0) break;
    func_0x00e899f0();
    *(undefined4 *)(puVar5 + -0x28) = 0x189dd1;
    *(int *)(puVar5 + -0x2c) = (int)puVar5 + -8;
    *(int *)(puVar5 + -0x30) = iVar1;
    uVar3 = UserState::GetCash();
    if (extraout_r1 == 0) {
      func_0x00e899f0();
      uVar3 = extraout_r1_00;
    }
    param_1 = *(int *)(puVar5 + -0x30);
    iVar2 = *(int *)(puVar5 + -0x2c);
    uStack_18 = *(undefined4 *)(puVar5 + -0x28);
    puVar5 = puVar5 + -0x24;
    param_2 = 0;
    iVar1 = extraout_r1;
  }
  uVar4 = *(undefined4 *)(iVar1 + 8);
  uVar3 = *(undefined4 *)(iVar1 + 0xc);
  func_0x00e97d5c((int)puVar5 + -0x24,9,iVar2);
  (*(code *)**(undefined4 **)(puVar5 + -0x20))(*(undefined4 *)(puVar5 + -0x24),uVar4,uVar3);
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 4;
  return;
}



// void CoopState__WriteToBuffer (CoopState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x150ff4

void CoopState::WriteToBuffer(int param_1,int param_2)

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
  BytesBuffer::AddInt(param_2,*(undefined4 *)(param_1 + 0xc),0);
  uVar2 = *(undefined4 *)(param_1 + 8);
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



// void CoopState__ReadFromBuffer (CoopState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x15101c

void CoopState::ReadFromBuffer(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 auStackY_9c [128];
  
  if (param_2 == 0) {
    uVar2 = func_0x00e899f0();
    uVar1 = UnityEngine.Mathf::Min
                      (0,0x7fffffff,(int)((ulonglong)uVar2 >> 0x20),0,param_1,auStackY_9c + 0x94,
                       0x155041);
    uVar1 = UnityEngine.Mathf::Max(0,*(undefined4 *)((int)uVar2 + 0xc),uVar1,0);
    *(undefined4 *)((int)uVar2 + 0xc) = uVar1;
    return;
  }
  uVar1 = BytesBuffer::ReadInt(param_2,0);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  uVar1 = BytesBuffer::ReadInt(param_2,0);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return;
}



// void CoopState__SetMaxKills (CoopState_o* __this, int32_t kills, const MethodInfo* method);
// RVA 0x151040

void CoopState::SetMaxKills(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Mathf::Min(0,0x7fffffff,param_2,0);
  uVar1 = UnityEngine.Mathf::Max(0,*(undefined4 *)(param_1 + 0xc),uVar1,0);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return;
}



// void CoopState__AddTotalKills (CoopState_o* __this, int32_t kills, const MethodInfo* method);
// RVA 0x151064

void CoopState::AddTotalKills(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Mathf::Min(0,0x7fffffff,*(int *)(param_1 + 8) + param_2,0);
  uVar1 = UnityEngine.Mathf::Max(0,*(undefined4 *)(param_1 + 8),uVar1,0);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return;
}



