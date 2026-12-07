// BytesBuffer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void BytesBuffer__AddByte (BytesBuffer_o* __this, uint8_t b, const MethodInfo* method);
// RVA 0x1857d0

void BytesBuffer::AddByte(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar4;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  iVar6 = *(int *)(param_1 + 8);
  if (iVar6 != 0) {
    uVar5 = *(uint *)(param_1 + 0xc);
    if (*(uint *)(iVar6 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar6 + uVar5 + 0x10) = (char)param_2;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    return;
  }
  uVar7 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar7 >> 0x20);
  uVar2 = extraout_r2;
  uVar4 = extraout_r3;
  if (cRam0141da24 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da24 = '\x01';
    uVar2 = extraout_r2_00;
    uVar4 = extraout_r3_00;
  }
  puVar1 = PTR_DAT_0127cb44;
  uVar5 = 0;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      uVar2 = extraout_r2_02;
      uVar4 = extraout_r3_02;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 8) <= (int)uVar5) {
      return;
    }
    iVar3 = *(int *)((int)uVar7 + 0x24);
    if (iVar3 == 0) break;
    if (*(uint *)(iVar3 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar2 = extraout_r2_03;
      uVar4 = extraout_r3_03;
    }
    if (iVar6 == 0) break;
    AddByte(iVar6,*(undefined1 *)(iVar3 + uVar5 * 4 + 0x10),uVar2,uVar4,param_2);
    uVar5 = uVar5 + 1;
    uVar2 = extraout_r2_01;
    uVar4 = extraout_r3_01;
  }
  func_0x00e899f0();
  return;
}



// void BytesBuffer__AddInt (BytesBuffer_o* __this, int32_t i, const MethodInfo* method);
// RVA 0x185d2c

void BytesBuffer::AddInt(int param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar2;
  undefined4 unaff_r11;
  undefined4 uVar3;
  undefined4 unaff_lr;
  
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
    iVar1 = System.BitConverter::GetBytes(0,param_2,0);
    System.Array::Reverse(0,iVar1,0);
    if (iVar1 != 0) break;
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x189dd1;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x30) = param_1;
    param_2 = UserState::GetCash();
    if (extraout_r1 == 0) {
      func_0x00e899f0();
      param_2 = extraout_r1_00;
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    unaff_r5 = 0;
    param_1 = extraout_r1;
  }
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,iVar1);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),uVar2,uVar3);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
  return;
}



// void BytesBuffer__AddShort (BytesBuffer_o* __this, int16_t s, const MethodInfo* method);
// RVA 0x185e64

void BytesBuffer::AddShort(int param_1,int param_2)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar2;
  undefined4 unaff_r11;
  undefined4 uVar3;
  undefined4 unaff_lr;
  undefined8 uVar4;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    if (cRam0141db1c == '\x01') {
      iVar1 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar1 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar1;
      cRam0141db1c = '\x01';
    }
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar1 = System.BitConverter::GetBytes(0,param_2,0);
    System.Array::Reverse(0,iVar1,0);
    if (iVar1 != 0) break;
    uVar4 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x189f09;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    if ((int)((ulonglong)uVar4 >> 0x20) == 0) {
      uVar4 = func_0x00e899f0();
    }
    unaff_r4 = (int)((ulonglong)uVar4 >> 0x20);
    unaff_r6 = *(undefined4 *)((int)uVar4 + 0x78);
    uVar2 = *(undefined4 *)((int)uVar4 + 0x7c);
    *(undefined4 *)((int)register0x00000054 + -0x28) =
         *(undefined4 *)((int)register0x00000054 + -0x28);
    *(int *)((int)register0x00000054 + -0x2c) = *(int *)((int)register0x00000054 + -0x2c);
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0x141db1c;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
    *(int *)((int)register0x00000054 + -0x38) = param_1;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x40) = unaff_r8;
    if (cRam0141db24 == '\x01') {
      iVar1 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar1 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar1;
      cRam0141db24 = '\x01';
    }
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar1 = System.BitConverter::GetBytes(0,unaff_r6,uVar2,0);
    System.Array::Reverse(0,iVar1,0);
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(unaff_r4 + 8);
      uVar3 = *(undefined4 *)(unaff_r4 + 0xc);
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x48),9,iVar1);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x44))
                (*(undefined4 *)((int)register0x00000054 + -0x48),uVar2,uVar3);
      *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 8;
      return;
    }
    uVar4 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x189fd1;
    *(int *)((int)register0x00000054 + -0x50) = (int)((int)register0x00000054 + -0x2c);
    if ((int)((ulonglong)uVar4 >> 0x20) == 0) {
      uVar4 = func_0x00e899f0();
    }
    param_1 = (int)((ulonglong)uVar4 >> 0x20);
    param_2 = (int)*(short *)((int)uVar4 + 0x72);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x50);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x4c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x48);
    unaff_r5 = 0;
    unaff_r8 = uVar2;
  }
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,iVar1);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),uVar2,uVar3);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 2;
  return;
}



// void BytesBuffer__AddLong (BytesBuffer_o* __this, int64_t i, const MethodInfo* method);
// RVA 0x185f28

void BytesBuffer::AddLong(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar3;
  undefined4 unaff_r11;
  undefined4 uVar4;
  undefined4 unaff_lr;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  while( true ) {
    uVar3 = param_3;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    if (cRam0141db24 == '\x01') {
      iVar2 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar2 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar2;
      cRam0141db24 = '\x01';
    }
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = System.BitConverter::GetBytes(0,param_2,uVar3,0);
    System.Array::Reverse(0,iVar2,0);
    if (iVar2 != 0) break;
    uVar6 = func_0x00e899f0();
    puVar5 = (undefined4 *)((int)register0x00000054 + -0x28);
    *puVar5 = 0x189fd1;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    if ((int)((ulonglong)uVar6 >> 0x20) == 0) {
      uVar6 = func_0x00e899f0();
    }
    unaff_r4 = (int)((ulonglong)uVar6 >> 0x20);
    sVar1 = *(short *)((int)uVar6 + 0x72);
    *puVar5 = *puVar5;
    *(int *)((int)register0x00000054 + -0x2c) = *(int *)((int)register0x00000054 + -0x2c);
    *(undefined4 *)((int)register0x00000054 + -0x30) = param_2;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
    *(int *)((int)register0x00000054 + -0x38) = param_1;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x40) = uVar3;
    unaff_r6 = 0x141db1c;
    if (cRam0141db1c == '\x01') {
      iVar2 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar2 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar2;
      cRam0141db1c = '\x01';
    }
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = System.BitConverter::GetBytes(0,(int)sVar1,0);
    System.Array::Reverse(0,iVar2,0);
    if (iVar2 != 0) {
      uVar3 = *(undefined4 *)(unaff_r4 + 8);
      uVar4 = *(undefined4 *)(unaff_r4 + 0xc);
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x48),9,iVar2);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x44))
                (*(undefined4 *)((int)register0x00000054 + -0x48),uVar3,uVar4);
      *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 2;
      return;
    }
    uVar6 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x189f09;
    *(int *)((int)register0x00000054 + -0x50) = (int)((int)register0x00000054 + -0x2c);
    if ((int)((ulonglong)uVar6 >> 0x20) == 0) {
      uVar6 = func_0x00e899f0();
    }
    param_1 = (int)((ulonglong)uVar6 >> 0x20);
    param_2 = *(undefined4 *)((int)uVar6 + 0x78);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x50);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x4c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x48);
    unaff_r5 = 0;
    param_3 = *(undefined4 *)((int)uVar6 + 0x7c);
    unaff_r8 = uVar3;
  }
  uVar3 = *(undefined4 *)(param_1 + 8);
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,iVar2);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),uVar3,uVar4);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 8;
  return;
}



// void BytesBuffer__AddBool (BytesBuffer_o* __this, bool b, const MethodInfo* method);
// RVA 0x186024

void BytesBuffer::AddBool(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar4;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  
  uVar5 = (uint)(param_2 == 1);
  iVar6 = *(int *)(param_1 + 8);
  if (iVar6 != 0) {
    uVar5 = *(uint *)(param_1 + 0xc);
    if (*(uint *)(iVar6 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(bool *)(iVar6 + uVar5 + 0x10) = param_2 == 1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    return;
  }
  uVar8 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar8 >> 0x20);
  uVar2 = extraout_r2;
  uVar4 = extraout_r3;
  if (cRam0141da24 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da24 = '\x01';
    uVar2 = extraout_r2_00;
    uVar4 = extraout_r3_00;
  }
  puVar1 = PTR_DAT_0127cb44;
  uVar7 = 0;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      uVar2 = extraout_r2_02;
      uVar4 = extraout_r3_02;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 8) <= (int)uVar7) {
      return;
    }
    iVar3 = *(int *)((int)uVar8 + 0x24);
    if (iVar3 == 0) break;
    if (*(uint *)(iVar3 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar2 = extraout_r2_03;
      uVar4 = extraout_r3_03;
    }
    if (iVar6 == 0) break;
    AddByte(iVar6,*(undefined1 *)(iVar3 + uVar7 * 4 + 0x10),uVar2,uVar4,uVar5);
    uVar7 = uVar7 + 1;
    uVar2 = extraout_r2_01;
    uVar4 = extraout_r3_01;
  }
  func_0x00e899f0();
  return;
}



// void BytesBuffer__AddString (BytesBuffer_o* __this, System_String_o* s, const MethodInfo* method);
// RVA 0x1862e8

code * BytesBuffer::AddString(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 *puVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined *unaff_r8;
  undefined *puVar12;
  int iVar13;
  undefined8 uVar14;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  code *pcStack_98;
  int ***pppiStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  int iStack_84;
  int iStack_80;
  undefined *puStack_7c;
  int iStack_78;
  code *pcStack_74;
  int ***pppiStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined *puStack_60;
  int iStack_5c;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141db28 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c6c8;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x6c);
    *(int *)PTR_DAT_0127c6c8 = iVar2;
    cRam0141db28 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = System.Text.Encoding::get_UTF8(0,0);
  if (iVar2 != 0) {
    func_0x00e97d5c(&iStack_1c,10);
    iVar2 = (*(code *)*puStack_18)(iStack_1c,param_2);
    if (iVar2 != 0) {
      AddByte(param_1,*(undefined1 *)(iVar2 + 0xc));
      pcVar3 = (code *)AddBytes(param_1,iVar2);
      return pcVar3;
    }
  }
  uVar14 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar14 >> 0x20);
  iVar8 = (int)uVar14;
  uStack_20 = 0x18a379;
  pcVar3 = (code *)0x141da58;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (cRam0141da58 == '\0') {
    unaff_r8 = (undefined *)0x1;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x28a);
    *(undefined4 *)PTR_DAT_0127e35c = uVar4;
    uVar4 = func_0x00e8e7f8(0x28d);
    *(undefined4 *)PTR_DAT_0127e360 = uVar4;
    uVar4 = func_0x00e8e7f8(0x28e);
    *(undefined4 *)PTR_DAT_0127e364 = uVar4;
    uVar4 = func_0x00e8e7f8(0x291);
    *(undefined4 *)PTR_DAT_0127e368 = uVar4;
    uVar4 = func_0x00e8e7f8(0x292);
    *(undefined4 *)PTR_DAT_0127e36c = uVar4;
    uVar4 = func_0x00e8e7f8(0x294);
    *(undefined4 *)PTR_DAT_0127e370 = uVar4;
    uVar4 = func_0x00e8e7f8(0x295);
    *(undefined4 *)PTR_DAT_0127e374 = uVar4;
    uVar4 = func_0x00e8e7f8(0x296);
    *(undefined4 *)PTR_DAT_0127e378 = uVar4;
    uVar4 = func_0x00e8e7f8(0x297);
    *(undefined4 *)PTR_DAT_0127e37c = uVar4;
    uVar4 = func_0x00e8e7f8(0x298);
    *(undefined4 *)PTR_DAT_0127e380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x299);
    *(undefined4 *)PTR_DAT_0127e384 = uVar4;
    uVar4 = func_0x00e8e7f8(0x29a);
    *(undefined4 *)PTR_DAT_0127e388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x29b);
    *(undefined4 *)PTR_DAT_0127e38c = uVar4;
    uVar4 = func_0x00e8e7f8(0x29c);
    *(undefined4 *)PTR_DAT_0127e390 = uVar4;
    uVar4 = func_0x00e8e7f8(0x29e);
    *(undefined4 *)PTR_DAT_0127e394 = uVar4;
    uVar4 = func_0x00e8e7f8(0x29f);
    *(undefined4 *)PTR_DAT_0127e398 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2a0);
    *(undefined4 *)PTR_DAT_0127e39c = uVar4;
    uVar4 = func_0x00e8e7f8(0x2a1);
    *(undefined4 *)PTR_DAT_0127e3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2a2);
    *(undefined4 *)PTR_DAT_0127e3a4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2a3);
    *(undefined4 *)PTR_DAT_0127e3a8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2a4);
    *(undefined4 *)PTR_DAT_0127e3ac = uVar4;
    uVar4 = func_0x00e8e7f8(0x2b5);
    *(undefined4 *)PTR_DAT_0127e244 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3a6);
    cRam0141da58 = '\x01';
    *(undefined4 *)PTR_DAT_0127e6a4 = uVar4;
  }
  puVar12 = unaff_r8;
  if (iVar2 == 0) {
LAB_0018acf4:
    func_0x00e899f0();
LAB_0018acf8:
    *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
  }
  else {
    uVar4 = *(undefined4 *)(iVar8 + 8);
    func_0x00e97d5c(&uStack_40,0xf,iVar2);
    (*(code *)*puStack_3c)(uStack_40,uVar4);
    uVar4 = *(undefined4 *)(iVar8 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127e6a4,uVar4,0);
    UnityEngine.Debug::Log(0,uVar4,0);
    puVar5 = (undefined4 *)PTR_DAT_0127e35c;
    iVar10 = *(int *)(iVar8 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127e35c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e35c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pcVar3 = (code *)0x0;
    if (iVar10 == 0) goto LAB_0018acf4;
    iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*puVar5 + 0x50),0);
    puVar6 = PTR_DAT_0127e360;
    if (iVar10 != 1) {
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e360 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e360 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar3 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 != 0) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar3 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,*(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 4),0);
      puVar6 = PTR_DAT_0127e364;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e364 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e364 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar3 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar1 = PTR_DAT_0127e368;
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e368 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e368 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar3 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      puVar6 = PTR_DAT_0127e36c;
      puVar5 = (undefined4 *)puVar1;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e36c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e36c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar3 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar1 = PTR_DAT_0127e370;
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e370 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e370 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar3 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      puVar5 = (undefined4 *)puVar1;
      if (iVar10 != 0) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar3 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4),0);
      puVar6 = PTR_DAT_0127e374;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e374 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e374 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar3 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar1 = PTR_DAT_0127e378;
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e378 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e378 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar3 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      puVar6 = PTR_DAT_0127e37c;
      puVar5 = (undefined4 *)puVar1;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e37c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e37c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar3 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar1 = PTR_DAT_0127e380;
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar3 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      puVar6 = PTR_DAT_0127e384;
      puVar5 = (undefined4 *)puVar1;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e384 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e384 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar3 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar1 = PTR_DAT_0127e388;
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar3 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      puVar5 = (undefined4 *)puVar1;
      if (iVar10 != 0) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar3 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4),0);
      puVar6 = PTR_DAT_0127e38c;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e38c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e38c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar3 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar1 = PTR_DAT_0127e390;
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e390 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e390 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar3 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      puVar5 = (undefined4 *)puVar1;
      if (iVar10 != 0) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar3 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4),0);
      puVar6 = PTR_DAT_0127e394;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e394 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e394 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar3 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar1 = PTR_DAT_0127e398;
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e398 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e398 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar3 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      puVar6 = PTR_DAT_0127e39c;
      puVar5 = (undefined4 *)puVar1;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e39c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e39c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar3 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar1 = PTR_DAT_0127e3a0;
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar3 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      puVar6 = PTR_DAT_0127e3a4;
      puVar5 = (undefined4 *)puVar1;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar3 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 != 0) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar3 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,*(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 4),0);
      puVar6 = PTR_DAT_0127e3a8;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar3 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar12 = PTR_DAT_0127e3ac;
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3ac + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3ac + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar3 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar12 + 0x50),0);
      if (iVar10 != 0) {
LAB_0018acee:
        uVar4 = *(undefined4 *)puVar12;
        goto LAB_0018abda;
      }
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar12 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pcVar3 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,*(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 4),0)
      ;
      if (iVar10 != 0) goto LAB_0018acee;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar12 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pcVar3 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,*(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 8),0)
      ;
      if (iVar10 != 0) goto LAB_0018acee;
      pcVar3 = *(code **)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar12 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      if (pcVar3 == (code *)0x0) goto LAB_0018acf4;
      iVar10 = System.String::Equals
                         (pcVar3,*(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0xc),0);
      if (iVar10 != 0) goto LAB_0018acee;
      goto LAB_0018acf8;
    }
LAB_0018abd8:
    uVar4 = *puVar5;
    puVar12 = unaff_r8;
LAB_0018abda:
    iVar10 = func_0x00e919f4(uVar4);
    System.Object::_ctor(iVar10,0);
    *(int *)(iVar10 + 8) = iVar8;
    *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
    pcVar3 = (code *)0x0;
    if (iVar10 != 0) {
      func_0x00e97d9c(&uStack_40,0,*(undefined4 *)PTR_DAT_0127e244,iVar10);
      pcVar3 = (code *)(*(code *)*puStack_3c)(uStack_40,iVar2);
      return pcVar3;
    }
  }
  uVar14 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar14 >> 0x20);
  iVar10 = (int)uVar14;
  uStack_44 = 0x18ad03;
  puVar6 = (undefined *)0x141da5c;
  puStack_60 = puVar12;
  iStack_5c = iVar2;
  ppiStack_48 = &piStack_24;
  if (cRam0141da5c == '\0') {
    pcVar3 = (code *)0x1;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x28a);
    *(undefined4 *)PTR_DAT_0127e35c = uVar4;
    uVar4 = func_0x00e8e7f8(0x28d);
    *(undefined4 *)PTR_DAT_0127e360 = uVar4;
    uVar4 = func_0x00e8e7f8(0x28e);
    *(undefined4 *)PTR_DAT_0127e364 = uVar4;
    uVar4 = func_0x00e8e7f8(0x291);
    *(undefined4 *)PTR_DAT_0127e368 = uVar4;
    uVar4 = func_0x00e8e7f8(0x292);
    *(undefined4 *)PTR_DAT_0127e36c = uVar4;
    uVar4 = func_0x00e8e7f8(0x294);
    *(undefined4 *)PTR_DAT_0127e370 = uVar4;
    uVar4 = func_0x00e8e7f8(0x295);
    *(undefined4 *)PTR_DAT_0127e374 = uVar4;
    uVar4 = func_0x00e8e7f8(0x296);
    *(undefined4 *)PTR_DAT_0127e378 = uVar4;
    uVar4 = func_0x00e8e7f8(0x297);
    *(undefined4 *)PTR_DAT_0127e37c = uVar4;
    uVar4 = func_0x00e8e7f8(0x298);
    *(undefined4 *)PTR_DAT_0127e380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x299);
    *(undefined4 *)PTR_DAT_0127e384 = uVar4;
    uVar4 = func_0x00e8e7f8(0x29a);
    *(undefined4 *)PTR_DAT_0127e388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x29b);
    *(undefined4 *)PTR_DAT_0127e38c = uVar4;
    uVar4 = func_0x00e8e7f8(0x29c);
    *(undefined4 *)PTR_DAT_0127e390 = uVar4;
    uVar4 = func_0x00e8e7f8(0x29e);
    *(undefined4 *)PTR_DAT_0127e394 = uVar4;
    uVar4 = func_0x00e8e7f8(0x29f);
    *(undefined4 *)PTR_DAT_0127e398 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2a0);
    *(undefined4 *)PTR_DAT_0127e39c = uVar4;
    uVar4 = func_0x00e8e7f8(0x2a1);
    *(undefined4 *)PTR_DAT_0127e3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2a2);
    *(undefined4 *)PTR_DAT_0127e3a4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2a3);
    *(undefined4 *)PTR_DAT_0127e3a8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2a4);
    *(undefined4 *)PTR_DAT_0127e3ac = uVar4;
    uVar4 = func_0x00e8e7f8(0x2b5);
    *(undefined4 *)PTR_DAT_0127e244 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3a7);
    cRam0141da5c = '\x01';
    *(undefined4 *)PTR_DAT_0127e6a8 = uVar4;
  }
  if (iVar7 != 0) {
    func_0x00e97d5c(&uStack_68,0x16,iVar7);
    pcVar3 = (code *)(*(code *)*puStack_64)(uStack_68);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127e6a8,pcVar3,0);
    UnityEngine.Debug::Log(0,uVar4,0);
    puVar6 = PTR_DAT_0127e35c;
    if (((*(byte *)(*(int *)PTR_DAT_0127e35c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e35c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pcVar3 != (code *)0x0) {
      iVar2 = System.String::Equals(pcVar3,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar12 = PTR_DAT_0127e360;
      puVar5 = (undefined4 *)puVar6;
      if (iVar2 != 1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e360 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e360 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar2 = System.String::Equals(pcVar3,**(undefined4 **)(*(int *)puVar12 + 0x50),0);
        puVar5 = (undefined4 *)puVar12;
        if (iVar2 == 0) {
          if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar2 = System.String::Equals
                            (pcVar3,*(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 4),0);
          puVar12 = PTR_DAT_0127e364;
          if (iVar2 != 1) {
            if (((*(byte *)(*(int *)PTR_DAT_0127e364 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e364 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar2 = System.String::Equals(pcVar3,**(undefined4 **)(*(int *)puVar12 + 0x50),0);
            puVar6 = PTR_DAT_0127e368;
            puVar5 = (undefined4 *)puVar12;
            if (iVar2 != 1) {
              if (((*(byte *)(*(int *)PTR_DAT_0127e368 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e368 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar2 = System.String::Equals(pcVar3,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
              puVar12 = PTR_DAT_0127e36c;
              puVar5 = (undefined4 *)puVar6;
              if (iVar2 != 1) {
                if (((*(byte *)(*(int *)PTR_DAT_0127e36c + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e36c + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar2 = System.String::Equals(pcVar3,**(undefined4 **)(*(int *)puVar12 + 0x50),0);
                puVar6 = PTR_DAT_0127e370;
                puVar5 = (undefined4 *)puVar12;
                if (iVar2 != 1) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127e370 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e370 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar2 = System.String::Equals(pcVar3,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
                  puVar5 = (undefined4 *)puVar6;
                  if (iVar2 == 0) {
                    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar2 = System.String::Equals
                                      (pcVar3,*(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 4),0
                                      );
                    puVar12 = PTR_DAT_0127e374;
                    if (iVar2 != 1) {
                      if (((*(byte *)(*(int *)PTR_DAT_0127e374 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e374 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar2 = System.String::Equals
                                        (pcVar3,**(undefined4 **)(*(int *)puVar12 + 0x50),0);
                      puVar6 = PTR_DAT_0127e378;
                      puVar5 = (undefined4 *)puVar12;
                      if (iVar2 != 1) {
                        if (((*(byte *)(*(int *)PTR_DAT_0127e378 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127e378 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar2 = System.String::Equals
                                          (pcVar3,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
                        puVar12 = PTR_DAT_0127e37c;
                        puVar5 = (undefined4 *)puVar6;
                        if (iVar2 != 1) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127e37c + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127e37c + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar2 = System.String::Equals
                                            (pcVar3,**(undefined4 **)(*(int *)puVar12 + 0x50),0);
                          puVar6 = PTR_DAT_0127e380;
                          puVar5 = (undefined4 *)puVar12;
                          if (iVar2 != 1) {
                            if (((*(byte *)(*(int *)PTR_DAT_0127e380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127e380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar2 = System.String::Equals
                                              (pcVar3,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
                            puVar12 = PTR_DAT_0127e384;
                            puVar5 = (undefined4 *)puVar6;
                            if (iVar2 != 1) {
                              if (((*(byte *)(*(int *)PTR_DAT_0127e384 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127e384 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar2 = System.String::Equals
                                                (pcVar3,**(undefined4 **)(*(int *)puVar12 + 0x50),0)
                              ;
                              puVar6 = PTR_DAT_0127e388;
                              puVar5 = (undefined4 *)puVar12;
                              if (iVar2 != 1) {
                                if (((*(byte *)(*(int *)PTR_DAT_0127e388 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127e388 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                iVar2 = System.String::Equals
                                                  (pcVar3,**(undefined4 **)(*(int *)puVar6 + 0x50),0
                                                  );
                                puVar5 = (undefined4 *)puVar6;
                                if (iVar2 == 0) {
                                  if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar2 = System.String::Equals
                                                    (pcVar3,*(undefined4 *)
                                                             (*(int *)(*(int *)puVar6 + 0x50) + 4),0
                                                    );
                                  puVar12 = PTR_DAT_0127e38c;
                                  if (iVar2 != 1) {
                                    if (((*(byte *)(*(int *)PTR_DAT_0127e38c + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127e38c + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    iVar2 = System.String::Equals
                                                      (pcVar3,**(undefined4 **)
                                                                (*(int *)puVar12 + 0x50),0);
                                    puVar6 = PTR_DAT_0127e390;
                                    puVar5 = (undefined4 *)puVar12;
                                    if (iVar2 != 1) {
                                      if (((*(byte *)(*(int *)PTR_DAT_0127e390 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)PTR_DAT_0127e390 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      iVar2 = System.String::Equals
                                                        (pcVar3,**(undefined4 **)
                                                                  (*(int *)puVar6 + 0x50),0);
                                      puVar5 = (undefined4 *)puVar6;
                                      if (iVar2 == 0) {
                                        if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        iVar2 = System.String::Equals
                                                          (pcVar3,*(undefined4 *)
                                                                   (*(int *)(*(int *)puVar6 + 0x50)
                                                                   + 4),0);
                                        puVar12 = PTR_DAT_0127e394;
                                        if (iVar2 != 1) {
                                          if (((*(byte *)(*(int *)PTR_DAT_0127e394 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127e394 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          iVar2 = System.String::Equals
                                                            (pcVar3,**(undefined4 **)
                                                                      (*(int *)puVar12 + 0x50),0);
                                          puVar6 = PTR_DAT_0127e398;
                                          puVar5 = (undefined4 *)puVar12;
                                          if (iVar2 != 1) {
                                            if (((*(byte *)(*(int *)PTR_DAT_0127e398 + 0xad) & 1) !=
                                                 0) && (*(int *)(*(int *)PTR_DAT_0127e398 + 0x60) ==
                                                        0)) {
                                              func_0x00e97f1c();
                                            }
                                            iVar2 = System.String::Equals
                                                              (pcVar3,**(undefined4 **)
                                                                        (*(int *)puVar6 + 0x50),0);
                                            puVar12 = PTR_DAT_0127e39c;
                                            puVar5 = (undefined4 *)puVar6;
                                            if (iVar2 != 1) {
                                              if (((*(byte *)(*(int *)PTR_DAT_0127e39c + 0xad) & 1)
                                                   != 0) &&
                                                 (*(int *)(*(int *)PTR_DAT_0127e39c + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              iVar2 = System.String::Equals
                                                                (pcVar3,**(undefined4 **)
                                                                          (*(int *)puVar12 + 0x50),0
                                                                );
                                              puVar6 = PTR_DAT_0127e3a0;
                                              puVar5 = (undefined4 *)puVar12;
                                              if (iVar2 != 1) {
                                                if (((*(byte *)(*(int *)PTR_DAT_0127e3a0 + 0xad) & 1
                                                     ) != 0) &&
                                                   (*(int *)(*(int *)PTR_DAT_0127e3a0 + 0x60) == 0))
                                                {
                                                  func_0x00e97f1c();
                                                }
                                                iVar2 = System.String::Equals
                                                                  (pcVar3,**(undefined4 **)
                                                                            (*(int *)puVar6 + 0x50),
                                                                   0);
                                                puVar12 = PTR_DAT_0127e3a4;
                                                puVar5 = (undefined4 *)puVar6;
                                                if (iVar2 != 1) {
                                                  if (((*(byte *)(*(int *)PTR_DAT_0127e3a4 + 0xad) &
                                                       1) != 0) &&
                                                     (*(int *)(*(int *)PTR_DAT_0127e3a4 + 0x60) == 0
                                                     )) {
                                                    func_0x00e97f1c();
                                                  }
                                                  iVar2 = System.String::Equals
                                                                    (pcVar3,**(undefined4 **)
                                                                              (*(int *)puVar12 +
                                                                              0x50),0);
                                                  puVar5 = (undefined4 *)puVar12;
                                                  if (iVar2 == 0) {
                                                    if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) !=
                                                         0) && (*(int *)(*(int *)puVar12 + 0x60) ==
                                                                0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar2 = System.String::Equals
                                                                      (pcVar3,*(undefined4 *)
                                                                               (*(int *)(*(int *)
                                                  puVar12 + 0x50) + 4),0);
                                                  puVar12 = PTR_DAT_0127e3a8;
                                                  if (iVar2 != 1) {
                                                    if (((*(byte *)(*(int *)PTR_DAT_0127e3a8 + 0xad)
                                                         & 1) != 0) &&
                                                       (*(int *)(*(int *)PTR_DAT_0127e3a8 + 0x60) ==
                                                        0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar2 = System.String::Equals
                                                                      (pcVar3,**(undefined4 **)
                                                                                (*(int *)puVar12 +
                                                                                0x50),0);
                                                    puVar6 = PTR_DAT_0127e3ac;
                                                    puVar5 = (undefined4 *)puVar12;
                                                    if (iVar2 != 1) {
                                                      if (((*(byte *)(*(int *)PTR_DAT_0127e3ac +
                                                                     0xad) & 1) != 0) &&
                                                         (*(int *)(*(int *)PTR_DAT_0127e3ac + 0x60)
                                                          == 0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      iVar2 = System.String::Equals
                                                                        (pcVar3,**(undefined4 **)
                                                                                  (*(int *)puVar6 +
                                                                                  0x50),0);
                                                      puVar5 = (undefined4 *)puVar6;
                                                      if (iVar2 == 0) {
                                                        iVar13 = *(int *)(iVar10 + 8);
                                                        if (((*(byte *)(*(int *)puVar6 + 0xad) & 1)
                                                             != 0) &&
                                                           (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                        }
                                                        iVar2 = 0;
                                                        if (iVar13 == 0) goto LAB_0018b5b0;
                                                        iVar2 = System.String::Equals
                                                                          (iVar13,*(undefined4 *)
                                                                                   (*(int *)(*(int *
                                                  )puVar6 + 0x50) + 4),0);
                                                  if (iVar2 == 0) {
                                                    iVar13 = *(int *)(iVar10 + 8);
                                                    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar2 = 0;
                                                    if (iVar13 == 0) goto LAB_0018b5b0;
                                                    iVar2 = System.String::Equals
                                                                      (iVar13,*(undefined4 *)
                                                                               (*(int *)(*(int *)
                                                  puVar6 + 0x50) + 8),0);
                                                  if (iVar2 == 0) {
                                                    iVar13 = *(int *)(iVar10 + 8);
                                                    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar2 = 0;
                                                    if (iVar13 == 0) goto LAB_0018b5b0;
                                                    iVar2 = System.String::Equals
                                                                      (iVar13,*(undefined4 *)
                                                                               (*(int *)(*(int *)
                                                  puVar6 + 0x50) + 0xc),0);
                                                  if (iVar2 != 1) {
                                                    return pcVar3;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      iVar2 = func_0x00e919f4(*puVar5);
      System.Object::_ctor(iVar2,0);
      *(int *)(iVar2 + 8) = iVar10;
      if (iVar2 != 0) {
        func_0x00e97d9c(&uStack_68,1,*(undefined4 *)PTR_DAT_0127e244,iVar2);
        (*(code *)*puStack_64)(uStack_68,iVar7);
        *(undefined1 *)(iVar10 + 0x20) = 1;
      }
      return pcVar3;
    }
  }
LAB_0018b5b0:
  uVar14 = func_0x00e899f0();
  iVar13 = (int)((ulonglong)uVar14 >> 0x20);
  uStack_6c = 0x18b5b5;
  iVar7 = 0x141da60;
  iStack_84 = iVar10;
  iStack_80 = iVar2;
  puStack_7c = puVar6;
  iStack_78 = iVar8;
  pcStack_74 = pcVar3;
  pppiStack_70 = &ppiStack_48;
  if (cRam0141da60 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    pcVar3 = (code *)0x1;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2b6);
    cRam0141da60 = '\x01';
    *(undefined4 *)PTR_DAT_0127e328 = uVar4;
  }
  iVar8 = *(int *)((int)uVar14 + 0x1c);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = GameApp::GetInstance(0,0);
  if (iVar10 != 0) {
    pcVar3 = (code *)GameApp::get_UUID(iVar10,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = System.String::Concat(0,iVar8,pcVar3,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = System.Text.Encoding::get_ASCII(0,0);
    if (iVar10 != 0) {
      func_0x00e97d5c(&uStack_8c,10);
      iVar2 = (*(code *)*puStack_88)(uStack_8c,iVar8);
      if (iVar13 != 0) {
        uVar4 = *(undefined4 *)(iVar13 + 0xc);
        iVar7 = *(int *)PTR_DAT_0127ca38;
        func_0x00e87108(iVar7);
        iVar8 = func_0x00e860a0(iVar7,uVar4);
        func_0x00e97d5c(&uStack_8c,9,iVar13);
        pcVar3 = (code *)*puStack_88;
        (*pcVar3)(uStack_8c,iVar8,0);
        if (iVar2 != 0) {
          iVar13 = iVar2 + 0x10;
          iVar7 = iVar8 + 0x10;
          for (pcVar3 = (code *)0x0; (int)pcVar3 < *(int *)(iVar2 + 0xc); pcVar3 = pcVar3 + 1) {
            if (iVar8 == 0) goto LAB_0018b7ac;
            if (*(code **)(iVar8 + 0xc) <= pcVar3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(code **)(iVar2 + 0xc) <= pcVar3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(code **)(iVar8 + 0xc) <= pcVar3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pcVar3[iVar7] = (code)((byte)pcVar3[iVar7] ^ (byte)pcVar3[iVar13]);
          }
          iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(iVar10,0);
          iVar7 = 0;
          if (iVar10 != 0) {
            pcVar3 = (code *)System.Security.Cryptography.HashAlgorithm::ComputeHash(iVar10,iVar8,0)
            ;
            return pcVar3;
          }
        }
      }
    }
  }
LAB_0018b7ac:
  func_0x00e899f0();
  uStack_90 = 0x18b7b1;
  iStack_a8 = iVar13;
  iStack_a4 = iVar2;
  iStack_a0 = iVar7;
  iStack_9c = iVar8;
  pcStack_98 = pcVar3;
  pppiStack_94 = (int ***)&pppiStack_70;
  if (cRam0141da64 == '\0') {
    uVar4 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2b6);
    *(undefined4 *)PTR_DAT_0127e328 = uVar4;
    cRam0141da64 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = System.Text.Encoding::get_ASCII(0,0);
  if (iVar2 != 0) {
    func_0x00e97d5c(&uStack_b0,10);
    iVar2 = (*(code *)*puStack_ac)(uStack_b0,extraout_r1);
    iVar8 = System.Text.Encoding::get_ASCII(0,0);
    if (iVar8 != 0) {
      func_0x00e97d5c(&uStack_b0,10);
      iVar8 = (*(code *)*puStack_ac)(uStack_b0,extraout_r2);
      if (iVar2 != 0) {
        uVar4 = *(undefined4 *)(iVar2 + 0xc);
        uVar11 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar11);
        iVar10 = func_0x00e860a0(uVar11,uVar4);
        func_0x00e97d5c(&uStack_b0,9,iVar2);
        (*(code *)*puStack_ac)(uStack_b0,iVar10,0);
        if (iVar8 != 0) {
          for (uVar9 = 0; (int)uVar9 < *(int *)(iVar8 + 0xc); uVar9 = uVar9 + 1) {
            if (iVar10 == 0) goto LAB_0018b952;
            if (*(uint *)(iVar10 + 0xc) <= uVar9) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)(iVar8 + 0xc) <= uVar9) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)(iVar10 + 0xc) <= uVar9) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(byte *)(iVar10 + 0x10 + uVar9) =
                 *(byte *)(iVar10 + 0x10 + uVar9) ^ *(byte *)(iVar8 + 0x10 + uVar9);
          }
          iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(iVar2,0);
          if ((iVar2 != 0) &&
             (iVar2 = System.Security.Cryptography.HashAlgorithm::ComputeHash(iVar2,iVar10,0),
             iVar2 != 0)) {
            func_0x00e97d5c(&uStack_b0,3);
            pcVar3 = (code *)(*(code *)*puStack_ac)(uStack_b0);
            return pcVar3;
          }
        }
      }
    }
  }
LAB_0018b952:
  func_0x00e899f0();
  return (code *)0x1;
}



// void BytesBuffer___ctor (BytesBuffer_o* __this, int32_t length, const MethodInfo* method);
// RVA 0x18c280

void BytesBuffer::_ctor(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (cRam0141db14 == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    cRam0141db14 = '\x01';
  }
  System.Object::_ctor(param_1,0);
  uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,param_2);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return;
}



// void BytesBuffer___ctor (BytesBuffer_o* __this, System_Byte_array* fromBytes, const MethodInfo* method);
// RVA 0x18c2d8

void BytesBuffer::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void BytesBuffer__AddFloat (BytesBuffer_o* __this, float f, const MethodInfo* method);
// RVA 0x18c2ec

void BytesBuffer::AddFloat(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar2;
  undefined4 unaff_r11;
  undefined4 uVar3;
  undefined4 unaff_lr;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    if (cRam0141db18 == '\x01') {
      iVar1 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar1 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar1;
      cRam0141db18 = '\x01';
    }
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar1 = System.BitConverter::GetBytes(0,param_2,0);
    System.Array::Reverse(0,iVar1,0);
    if (iVar1 != 0) break;
    iVar1 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x190391;
    *(undefined1 **)((int)register0x00000054 + -0x2c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0x141db18;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
    *(int *)((int)register0x00000054 + -0x38) = param_1;
    AddFloat();
    AddFloat(iVar1,extraout_r2);
    unaff_r4 = *(int *)((int)register0x00000054 + -0x38);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    param_1 = iVar1;
    param_2 = extraout_r3;
  }
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,iVar1);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),uVar2,uVar3);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
  return;
}



// void BytesBuffer__AddVector3 (BytesBuffer_o* __this, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0x18c390

void BytesBuffer::AddVector3(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined4 uVar3;
  undefined4 unaff_r8;
  undefined4 uVar4;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar5;
  
  while( true ) {
    iVar2 = param_1;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    puVar5 = (undefined4 *)((int)register0x00000054 + -0x10);
    *puVar5 = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    AddFloat();
    AddFloat(iVar2,param_3);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *puVar5 = *puVar5;
    *(int *)((int)register0x00000054 + -0x14) = *(int *)((int)register0x00000054 + -0x14);
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    unaff_r6 = 0x141db18;
    if (cRam0141db18 == '\x01') {
      iVar1 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar1 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar1;
      cRam0141db18 = '\x01';
    }
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar1 = System.BitConverter::GetBytes(0,param_4,0);
    System.Array::Reverse(0,iVar1,0);
    if (iVar1 != 0) break;
    unaff_lr = 0x190391;
    param_1 = func_0x00e899f0();
    unaff_r5 = 0;
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    unaff_r4 = iVar2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
  }
  uVar3 = *(undefined4 *)(iVar2 + 8);
  uVar4 = *(undefined4 *)(iVar2 + 0xc);
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,iVar1);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),uVar3,uVar4);
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 4;
  return;
}



// void BytesBuffer__AddBytes (BytesBuffer_o* __this, System_Byte_array* b, const MethodInfo* method);
// RVA 0x18c3b4

uint BytesBuffer::AddBytes(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_2 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 8);
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    func_0x00e97d5c(&uStack_20,9,param_2);
    (*(code *)*uStack_1c)(uStack_20,uVar3,uVar4);
    uVar1 = *(int *)(param_1 + 0xc) + *(int *)(param_2 + 0xc);
    *(uint *)(param_1 + 0xc) = uVar1;
    return uVar1;
  }
  func_0x00e899f0();
  uStack_24 = 0x1903f9;
  iStack_30 = param_1;
  iStack_2c = param_2;
  iStack_28 = (int)register0x00000054 + -8;
  if (cRam0141db2c == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c6c8;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x6c);
    *(int *)PTR_DAT_0127c6c8 = iVar2;
    cRam0141db2c = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = System.Text.Encoding::get_UTF8(0,0);
  if (iVar2 != 0) {
    func_0x00e97d5c(&uStack_38,10);
    iVar2 = (*(code *)*puStack_34)(uStack_38,extraout_r1);
    if (iVar2 != 0) {
      return *(int *)(iVar2 + 0xc) + 1U & 0xff;
    }
  }
  func_0x00e899f0(0);
  if (cRam0141db30 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127e1dc;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x2c8);
    *(int *)PTR_DAT_0127e1dc = iVar2;
    cRam0141db30 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = System.BitConverter::GetBytes(0,extraout_r1_00,0);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0(0);
    return *(uint *)(iVar2 + 8);
  }
  return *(int *)(iVar2 + 0xc) + 1U & 0xff;
}



// uint8_t BytesBuffer__GetStringByteLength (Il2CppObject* __this, System_String_o* s, const MethodInfo* method);
// RVA 0x18c3f8

uint BytesBuffer::GetStringByteLength(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141db2c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c6c8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x6c);
    *(int *)PTR_DAT_0127c6c8 = iVar1;
    cRam0141db2c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = System.Text.Encoding::get_UTF8(0,0);
  if (iVar1 != 0) {
    func_0x00e97d5c(&uStack_18,10);
    iVar1 = (*(code *)*puStack_14)(uStack_18,param_2);
    if (iVar1 != 0) {
      return *(int *)(iVar1 + 0xc) + 1U & 0xff;
    }
  }
  func_0x00e899f0(0);
  if (cRam0141db30 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127e1dc;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x2c8);
    *(int *)PTR_DAT_0127e1dc = iVar1;
    cRam0141db30 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = System.BitConverter::GetBytes(0,extraout_r1,0);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0(0);
    return *(uint *)(iVar1 + 8);
  }
  return *(int *)(iVar1 + 0xc) + 1U & 0xff;
}



// uint8_t BytesBuffer__GetIntByteLength (Il2CppObject* __this, int32_t s, const MethodInfo* method);
// RVA 0x18c480

uint BytesBuffer::GetIntByteLength(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (cRam0141db30 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127e1dc;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x2c8);
    *(int *)PTR_DAT_0127e1dc = iVar1;
    cRam0141db30 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = System.BitConverter::GetBytes(0,param_2,0);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0(0);
    return *(uint *)(iVar1 + 8);
  }
  return *(int *)(iVar1 + 0xc) + 1U & 0xff;
}



// System_Byte_array* BytesBuffer__GetBytes (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x18c4f0

undefined4 BytesBuffer::GetBytes(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// uint8_t BytesBuffer__ReadByte (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x18c4f4

undefined1 BytesBuffer::ReadByte(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
    func_0x00e899f0();
    iVar3 = ReadByte();
    return iVar3 == 1;
  }
  uVar4 = *(uint *)(param_1 + 0xc);
  uVar2 = uVar4;
  if (*(uint *)(iVar3 + 0xc) <= uVar4) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar2 = *(uint *)(param_1 + 0xc);
  }
  uVar1 = *(undefined1 *)(iVar3 + uVar4 + 0x10);
  *(uint *)(param_1 + 0xc) = uVar2 + 1;
  return uVar1;
}



// bool BytesBuffer__ReadBool (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x18c520

bool BytesBuffer::ReadBool(void)

{
  int iVar1;
  
  iVar1 = ReadByte();
  return iVar1 == 1;
}



// int16_t BytesBuffer__ReadShort (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x18c530

int BytesBuffer::ReadShort(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uStack_18;
  
  if (cRam0141db34 == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2c8);
    *(undefined4 *)PTR_DAT_0127e1dc = uVar1;
    cRam0141db34 = '\x01';
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,2);
  uStack_18 = 0;
  System.Array::Copy(0,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),uVar1,0,2);
  System.Array::Reverse(0,uVar1,0);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 2;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1dc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1dc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam01427298 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127e1dc;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x2c8,uVar1,0,0);
    *(int *)PTR_DAT_0127e1dc = iVar2;
    cRam01427298 = '\x01';
  }
  uStack_18 = uStack_18 & 0xffff0000;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.BitConverter::PutBytes(2,&uStack_18,uVar1,0,2);
  return (int)(short)uStack_18;
}



// int32_t BytesBuffer__ReadInt (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x18c5f4

undefined4 BytesBuffer::ReadInt(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_18;
  
  if (cRam0141db38 == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2c8);
    *(undefined4 *)PTR_DAT_0127e1dc = uVar1;
    cRam0141db38 = '\x01';
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,4);
  uStack_18 = 0;
  System.Array::Copy(0,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),uVar1,0,4);
  System.Array::Reverse(0,uVar1,0);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1dc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1dc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0142729c == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127e1dc;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x2c8,uVar1,0,0);
    *(int *)PTR_DAT_0127e1dc = iVar2;
    cRam0142729c = '\x01';
  }
  uStack_18 = 0;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.BitConverter::PutBytes(4,&uStack_18,uVar1,0,4);
  return uStack_18;
}



// int64_t BytesBuffer__ReadLong (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x18c6b8

undefined8 BytesBuffer::ReadLong(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141db3c == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2c8);
    *(undefined4 *)PTR_DAT_0127e1dc = uVar1;
    cRam0141db3c = '\x01';
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,8);
  uStack_20 = 0;
  uStack_1c = 8;
  uStack_18 = 0;
  System.Array::Copy(0,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),uVar1);
  System.Array::Reverse(0,uVar1,0);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 8;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1dc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1dc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam014272a0 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127e1dc;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x2c8,uVar1,0,0);
    *(int *)PTR_DAT_0127e1dc = iVar2;
    cRam014272a0 = '\x01';
  }
  uStack_1c = 0;
  uStack_20 = 0;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.BitConverter::PutBytes(8,&uStack_20,uVar1,0,8);
  return CONCAT44(uStack_1c,uStack_20);
}



// System_String_o* BytesBuffer__ReadString (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x18c77c

undefined4 BytesBuffer::ReadString(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141db40 == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    uVar1 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar1;
    cRam0141db40 = '\x01';
  }
  iVar2 = ReadByte(param_1);
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar5 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar5);
    uVar1 = func_0x00e860a0(uVar5,iVar2);
    uStack_30 = 0;
    uStack_28 = 0;
    iStack_2c = iVar2;
    System.Array::Copy(0,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),uVar1);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + iVar2;
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.Text.Encoding::get_UTF8(0,0);
    if (iVar3 == 0) {
      iVar3 = func_0x00e899f0();
      uStack_34 = 0x190861;
      uStack_40 = 0;
      uStack_4c = uVar1;
      iStack_48 = param_1;
      uStack_44 = uVar5;
      iStack_3c = iVar2;
      iStack_38 = (int)register0x00000054 + -8;
      if (cRam0141db44 == '\0') {
        uVar1 = func_0x00e8e7f8(0x132);
        *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
        uVar1 = func_0x00e8e7f8(0x6c);
        *(undefined4 *)PTR_DAT_0127c6c8 = uVar1;
        cRam0141db44 = '\x01';
      }
      uVar4 = ReadShort(iVar3);
      uVar1 = 0;
      if ((uVar4 & 0xffff) != 0) {
        uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar1);
        uVar1 = func_0x00e860a0(uVar1,uVar4);
        System.Array::Copy(0,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),uVar1,0,uVar4,0
                          );
        *(uint *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + uVar4;
        if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar2 = System.Text.Encoding::get_UTF8(0,0);
        if (iVar2 == 0) {
          uVar1 = func_0x00e899f0();
          return uVar1;
        }
        func_0x00e97d5c(&uStack_54,0x16);
        uVar1 = (*(code *)*puStack_50)(uStack_54,uVar1);
      }
      return uVar1;
    }
    func_0x00e97d5c(&uStack_24,0x16);
    uVar1 = (*(code *)*uStack_20)(uStack_24,uVar1);
  }
  return uVar1;
}



// System_String_o* BytesBuffer__ReadStringShortLength (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x18c860

undefined4 BytesBuffer::ReadStringShortLength(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141db44 == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    uVar1 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar1;
    cRam0141db44 = '\x01';
  }
  uVar2 = ReadShort(param_1);
  uVar1 = 0;
  if ((uVar2 & 0xffff) != 0) {
    uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar1);
    uVar1 = func_0x00e860a0(uVar1,uVar2);
    System.Array::Copy(0,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),uVar1,0,uVar2,0
                      );
    *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar2;
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.Text.Encoding::get_UTF8(0,0);
    if (iVar3 == 0) {
      uVar1 = func_0x00e899f0();
      return uVar1;
    }
    func_0x00e97d5c(&uStack_24,0x16);
    uVar1 = (*(code *)*puStack_20)(uStack_24,uVar1);
  }
  return uVar1;
}



