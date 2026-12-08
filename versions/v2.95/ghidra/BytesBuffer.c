// BytesBuffer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void BytesBuffer__AddByte (BytesBuffer_o* __this, uint8_t b, const MethodInfo* method);
// RVA 0x1857d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddByte(BytesBuffer *__this,byte b,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  BytesBuffer *__this_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  uint uVar4;
  void *pvVar5;
  undefined8 uVar6;
  
  pvVar5 = __this->bytes;
  if (pvVar5 != (void *)0x0) {
    uVar4 = __this->offset;
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(byte *)((int)pvVar5 + uVar4 + 0x10) = b;
    __this->offset = __this->offset + 1;
    return;
  }
  uVar6 = func_0x00e899f0();
  __this_00 = (BytesBuffer *)((ulonglong)uVar6 >> 0x20);
  pvVar5 = extraout_r2;
  if (cRam0141da24 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da24 = '\x01';
    pvVar5 = extraout_r2_00;
  }
  puVar1 = PTR_DAT_0127cb44;
  uVar4 = 0;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      pvVar5 = extraout_r2_02;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 8) <= (int)uVar4) {
      return;
    }
    iVar3 = *(int *)((int)uVar6 + 0x24);
    if (iVar3 == 0) break;
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar5 = extraout_r2_03;
    }
    if (__this_00 == (BytesBuffer *)0x0) break;
    AddByte(__this_00,*(byte *)(iVar3 + uVar4 * 4 + 0x10),pvVar5);
    uVar4 = uVar4 + 1;
    pvVar5 = extraout_r2_01;
  }
  func_0x00e899f0();
  return;
}



// void BytesBuffer__AddInt (BytesBuffer_o* __this, int32_t i, const MethodInfo* method);
// RVA 0x185d2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddInt(BytesBuffer *__this,int i,void *method)

{
  int iVar1;
  System_Array *array;
  BytesBuffer *method_00;
  int extraout_r1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  void *pvVar2;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined8 uVar3;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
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
    array = System.BitConverter::GetBytes((void *)0x0,i,(void *)0x0);
    System.Array::Reverse((void *)0x0,array,(void *)0x0);
    if (array != (System_Array *)0x0) break;
    uVar3 = func_0x00e899f0();
    method_00 = (BytesBuffer *)((ulonglong)uVar3 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x189dd1;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x30) = __this;
    i = UserState::GetCash((UserState *)uVar3,method_00);
    if (method_00 == (BytesBuffer *)0x0) {
      func_0x00e899f0();
      i = extraout_r1;
    }
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    unaff_r5 = 0;
    __this = method_00;
  }
  pvVar2 = __this->bytes;
  iVar1 = __this->offset;
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,array);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),pvVar2,iVar1);
  __this->offset = __this->offset + 4;
  return;
}



// void BytesBuffer__AddShort (BytesBuffer_o* __this, int16_t s, const MethodInfo* method);
// RVA 0x185e64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddShort(BytesBuffer *__this,short s,void *method)

{
  int iVar1;
  System_Array *pSVar2;
  uint uVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 unaff_r11;
  undefined4 uVar6;
  undefined4 unaff_lr;
  undefined8 uVar7;
  
  pvVar4 = (void *)(int)s;
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r8;
    if (cRam0141db1c == '\x01') {
      iVar1 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar1 = func_0x00e8e7f8(0x2c8,pvVar4,method);
      *(int *)PTR_DAT_0127e1dc = iVar1;
      cRam0141db1c = '\x01';
    }
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar2 = System.BitConverter::GetBytes((void *)0x0,(short)pvVar4,(void *)0x0);
    System.Array::Reverse((void *)0x0,pSVar2,(void *)0x0);
    if (pSVar2 != (System_Array *)0x0) break;
    uVar7 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x189f09;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    if ((int)((ulonglong)uVar7 >> 0x20) == 0) {
      uVar7 = func_0x00e899f0();
    }
    unaff_r4 = (int)((ulonglong)uVar7 >> 0x20);
    unaff_r6 = *(undefined4 *)((int)uVar7 + 0x78);
    uVar3 = *(uint *)((int)uVar7 + 0x7c);
    *(undefined4 *)((int)register0x00000054 + -0x28) =
         *(undefined4 *)((int)register0x00000054 + -0x28);
    *(int *)((int)register0x00000054 + -0x2c) = *(int *)((int)register0x00000054 + -0x2c);
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0x141db1c;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
    *(BytesBuffer **)((int)register0x00000054 + -0x38) = __this;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0x40) = unaff_r8;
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
    pSVar2 = System.BitConverter::GetBytes
                       ((void *)0x0,(ulonglong)uVar3,*(void **)((int)register0x00000054 + -0x48));
    System.Array::Reverse((void *)0x0,pSVar2,(void *)0x0);
    if (pSVar2 != (System_Array *)0x0) {
      uVar5 = *(undefined4 *)(unaff_r4 + 8);
      uVar6 = *(undefined4 *)(unaff_r4 + 0xc);
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x48),9,pSVar2);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x44))
                (*(undefined4 *)((int)register0x00000054 + -0x48),uVar5,uVar6);
      *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 8;
      return;
    }
    uVar7 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x189fd1;
    *(int *)((int)register0x00000054 + -0x50) = (int)((int)register0x00000054 + -0x2c);
    if ((int)((ulonglong)uVar7 >> 0x20) == 0) {
      uVar7 = func_0x00e899f0();
    }
    __this = (BytesBuffer *)((ulonglong)uVar7 >> 0x20);
    pvVar4 = (void *)(int)*(short *)((int)uVar7 + 0x72);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x50);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x4c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x48);
    unaff_r5 = 0;
    method = pvVar4;
    unaff_r8 = uVar3;
  }
  pvVar4 = __this->bytes;
  iVar1 = __this->offset;
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,pSVar2);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),pvVar4,iVar1);
  __this->offset = __this->offset + 2;
  return;
}



// void BytesBuffer__AddLong (BytesBuffer_o* __this, int64_t i, const MethodInfo* method);
// RVA 0x185f28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddLong(BytesBuffer *__this,longlong i,void *method)

{
  short value;
  int iVar1;
  System_Array *pSVar2;
  undefined4 in_r1;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 uVar3;
  undefined4 unaff_r8;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar6;
  undefined8 uVar7;
  
  while( true ) {
    uVar3 = (undefined4)i;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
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
    pSVar2 = System.BitConverter::GetBytes
                       ((void *)0x0,i & 0xffffffff,*(void **)((int)register0x00000054 + -0x24));
    System.Array::Reverse((void *)0x0,pSVar2,(void *)0x0);
    if (pSVar2 != (System_Array *)0x0) break;
    uVar7 = func_0x00e899f0();
    puVar6 = (undefined4 *)((int)register0x00000054 + -0x28);
    *puVar6 = 0x189fd1;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    if ((int)((ulonglong)uVar7 >> 0x20) == 0) {
      uVar7 = func_0x00e899f0();
    }
    unaff_r4 = (int)((ulonglong)uVar7 >> 0x20);
    value = *(short *)((int)uVar7 + 0x72);
    *puVar6 = *puVar6;
    *(int *)((int)register0x00000054 + -0x2c) = *(int *)((int)register0x00000054 + -0x2c);
    *(undefined4 *)((int)register0x00000054 + -0x30) = in_r1;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
    *(BytesBuffer **)((int)register0x00000054 + -0x38) = __this;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x40) = uVar3;
    unaff_r6 = 0x141db1c;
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
    pSVar2 = System.BitConverter::GetBytes((void *)0x0,value,(void *)0x0);
    System.Array::Reverse((void *)0x0,pSVar2,(void *)0x0);
    if (pSVar2 != (System_Array *)0x0) {
      uVar3 = *(undefined4 *)(unaff_r4 + 8);
      uVar5 = *(undefined4 *)(unaff_r4 + 0xc);
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x48),9,pSVar2);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x44))
                (*(undefined4 *)((int)register0x00000054 + -0x48),uVar3,uVar5);
      *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 2;
      return;
    }
    uVar7 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x189f09;
    *(int *)((int)register0x00000054 + -0x50) = (int)((int)register0x00000054 + -0x2c);
    if ((int)((ulonglong)uVar7 >> 0x20) == 0) {
      uVar7 = func_0x00e899f0();
    }
    __this = (BytesBuffer *)((ulonglong)uVar7 >> 0x20);
    in_r1 = *(undefined4 *)((int)uVar7 + 0x78);
    uVar5 = *(undefined4 *)((int)uVar7 + 0x7c);
    i = CONCAT44(uVar5,uVar5);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x50);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x4c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x48);
    unaff_r5 = 0;
    unaff_r8 = uVar3;
  }
  pvVar4 = __this->bytes;
  iVar1 = __this->offset;
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,pSVar2);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),pvVar4,iVar1);
  __this->offset = __this->offset + 8;
  return;
}



// void BytesBuffer__AddBool (BytesBuffer_o* __this, bool b, const MethodInfo* method);
// RVA 0x186024

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddBool(BytesBuffer *__this,bool b,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  BytesBuffer *__this_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  uint uVar4;
  void *pvVar5;
  undefined8 uVar6;
  
  pvVar5 = __this->bytes;
  if (pvVar5 != (void *)0x0) {
    uVar4 = __this->offset;
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(bool *)((int)pvVar5 + uVar4 + 0x10) = b;
    __this->offset = __this->offset + 1;
    return;
  }
  uVar6 = func_0x00e899f0();
  __this_00 = (BytesBuffer *)((ulonglong)uVar6 >> 0x20);
  pvVar5 = extraout_r2;
  if (cRam0141da24 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da24 = '\x01';
    pvVar5 = extraout_r2_00;
  }
  puVar1 = PTR_DAT_0127cb44;
  uVar4 = 0;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      pvVar5 = extraout_r2_02;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 8) <= (int)uVar4) {
      return;
    }
    iVar3 = *(int *)((int)uVar6 + 0x24);
    if (iVar3 == 0) break;
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar5 = extraout_r2_03;
    }
    if (__this_00 == (BytesBuffer *)0x0) break;
    AddByte(__this_00,*(byte *)(iVar3 + uVar4 * 4 + 0x10),pvVar5);
    uVar4 = uVar4 + 1;
    pvVar5 = extraout_r2_01;
  }
  func_0x00e899f0();
  return;
}



// void BytesBuffer__AddString (BytesBuffer_o* __this, System_String_o* s, const MethodInfo* method);
// RVA 0x1862e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddString(BytesBuffer *__this,System_String *s,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  System_Text_Encoding *pSVar4;
  void *pvVar5;
  undefined4 uVar6;
  int iVar7;
  GameApp *__this_00;
  int iVar8;
  System_Security_Cryptography_MD5CryptoServiceProvider *pSVar9;
  undefined4 extraout_r1;
  void *method_00;
  void *method_01;
  undefined4 extraout_r2;
  undefined4 *puVar10;
  undefined *puVar11;
  undefined1 *puVar12;
  uint uVar13;
  System_String *pSVar14;
  System_String *pSVar15;
  undefined4 uVar16;
  undefined *unaff_r8;
  undefined *puVar17;
  int iVar18;
  undefined8 uVar19;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined1 *puStack_a0;
  System_String *pSStack_9c;
  System_String *pSStack_98;
  int ***pppiStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  int iStack_84;
  int iStack_80;
  undefined *puStack_7c;
  int iStack_78;
  System_String *pSStack_74;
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
    iVar3 = *(int *)PTR_DAT_0127c6c8;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x6c);
    *(int *)PTR_DAT_0127c6c8 = iVar3;
    cRam0141db28 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar4 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
  if (pSVar4 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&iStack_1c,10);
    pvVar5 = (void *)(*(code *)*puStack_18)(iStack_1c,s);
    if (pvVar5 != (void *)0x0) {
      AddByte(__this,*(byte *)((int)pvVar5 + 0xc),method_00);
      AddBytes(__this,pvVar5,method_01);
      return;
    }
  }
  uVar19 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar19 >> 0x20);
  iVar8 = (int)uVar19;
  uStack_20 = 0x18a379;
  pSVar14 = (System_String *)0x141da58;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (cRam0141da58 == '\0') {
    unaff_r8 = (undefined *)0x1;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x28a);
    *(undefined4 *)PTR_DAT_0127e35c = uVar6;
    uVar6 = func_0x00e8e7f8(0x28d);
    *(undefined4 *)PTR_DAT_0127e360 = uVar6;
    uVar6 = func_0x00e8e7f8(0x28e);
    *(undefined4 *)PTR_DAT_0127e364 = uVar6;
    uVar6 = func_0x00e8e7f8(0x291);
    *(undefined4 *)PTR_DAT_0127e368 = uVar6;
    uVar6 = func_0x00e8e7f8(0x292);
    *(undefined4 *)PTR_DAT_0127e36c = uVar6;
    uVar6 = func_0x00e8e7f8(0x294);
    *(undefined4 *)PTR_DAT_0127e370 = uVar6;
    uVar6 = func_0x00e8e7f8(0x295);
    *(undefined4 *)PTR_DAT_0127e374 = uVar6;
    uVar6 = func_0x00e8e7f8(0x296);
    *(undefined4 *)PTR_DAT_0127e378 = uVar6;
    uVar6 = func_0x00e8e7f8(0x297);
    *(undefined4 *)PTR_DAT_0127e37c = uVar6;
    uVar6 = func_0x00e8e7f8(0x298);
    *(undefined4 *)PTR_DAT_0127e380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x299);
    *(undefined4 *)PTR_DAT_0127e384 = uVar6;
    uVar6 = func_0x00e8e7f8(0x29a);
    *(undefined4 *)PTR_DAT_0127e388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x29b);
    *(undefined4 *)PTR_DAT_0127e38c = uVar6;
    uVar6 = func_0x00e8e7f8(0x29c);
    *(undefined4 *)PTR_DAT_0127e390 = uVar6;
    uVar6 = func_0x00e8e7f8(0x29e);
    *(undefined4 *)PTR_DAT_0127e394 = uVar6;
    uVar6 = func_0x00e8e7f8(0x29f);
    *(undefined4 *)PTR_DAT_0127e398 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2a0);
    *(undefined4 *)PTR_DAT_0127e39c = uVar6;
    uVar6 = func_0x00e8e7f8(0x2a1);
    *(undefined4 *)PTR_DAT_0127e3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2a2);
    *(undefined4 *)PTR_DAT_0127e3a4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2a3);
    *(undefined4 *)PTR_DAT_0127e3a8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2a4);
    *(undefined4 *)PTR_DAT_0127e3ac = uVar6;
    uVar6 = func_0x00e8e7f8(0x2b5);
    *(undefined4 *)PTR_DAT_0127e244 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3a6);
    cRam0141da58 = '\x01';
    *(undefined4 *)PTR_DAT_0127e6a4 = uVar6;
  }
  puVar17 = unaff_r8;
  if (iVar3 == 0) {
LAB_0018acf4:
    func_0x00e899f0();
LAB_0018acf8:
    *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
  }
  else {
    uVar6 = *(undefined4 *)(iVar8 + 8);
    func_0x00e97d5c(&uStack_40,0xf,iVar3);
    (*(code *)*puStack_3c)(uStack_40,uVar6);
    pSVar14 = *(System_String **)(iVar8 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar14 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e6a4,pSVar14,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar14,(void *)0x0);
    puVar10 = (undefined4 *)PTR_DAT_0127e35c;
    pSVar15 = *(System_String **)(iVar8 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127e35c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e35c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar14 = (System_String *)0x0;
    if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
    bVar2 = System.String::Equals
                      (pSVar15,(System_String *)**(undefined4 **)(*puVar10 + 0x50),(void *)0x0);
    puVar11 = PTR_DAT_0127e360;
    if (!bVar2) {
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e360 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e360 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                         (void *)0x0);
      puVar10 = (undefined4 *)puVar11;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar11 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,*(System_String **)(*(int *)(*(int *)puVar11 + 0x50) + 4),
                         (void *)0x0);
      puVar11 = PTR_DAT_0127e364;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e364 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e364 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e368;
      puVar10 = (undefined4 *)puVar11;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e368 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e368 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar11 = PTR_DAT_0127e36c;
      puVar10 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e36c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e36c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e370;
      puVar10 = (undefined4 *)puVar11;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e370 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e370 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar10 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 4),
                         (void *)0x0);
      puVar11 = PTR_DAT_0127e374;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e374 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e374 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e378;
      puVar10 = (undefined4 *)puVar11;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e378 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e378 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar11 = PTR_DAT_0127e37c;
      puVar10 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e37c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e37c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e380;
      puVar10 = (undefined4 *)puVar11;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar11 = PTR_DAT_0127e384;
      puVar10 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e384 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e384 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e388;
      puVar10 = (undefined4 *)puVar11;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar10 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 4),
                         (void *)0x0);
      puVar11 = PTR_DAT_0127e38c;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e38c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e38c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e390;
      puVar10 = (undefined4 *)puVar11;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e390 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e390 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar10 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 4),
                         (void *)0x0);
      puVar11 = PTR_DAT_0127e394;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e394 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e394 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e398;
      puVar10 = (undefined4 *)puVar11;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e398 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e398 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar11 = PTR_DAT_0127e39c;
      puVar10 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e39c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e39c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e3a0;
      puVar10 = (undefined4 *)puVar11;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar11 = PTR_DAT_0127e3a4;
      puVar10 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                         (void *)0x0);
      puVar10 = (undefined4 *)puVar11;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar11 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,*(System_String **)(*(int *)(*(int *)puVar11 + 0x50) + 4),
                         (void *)0x0);
      puVar11 = PTR_DAT_0127e3a8;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                         (void *)0x0);
      puVar17 = PTR_DAT_0127e3ac;
      puVar10 = (undefined4 *)puVar11;
      if (bVar2) goto LAB_0018abd8;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3ac + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3ac + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar17 + 0x50),
                         (void *)0x0);
      if (bVar2) {
LAB_0018acee:
        uVar6 = *(undefined4 *)puVar17;
        goto LAB_0018abda;
      }
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar17 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,*(System_String **)(*(int *)(*(int *)puVar17 + 0x50) + 4),
                         (void *)0x0);
      if (bVar2) goto LAB_0018acee;
      pSVar15 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar17 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pSVar14 = (System_String *)0x0;
      if (pSVar15 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar15,*(System_String **)(*(int *)(*(int *)puVar17 + 0x50) + 8),
                         (void *)0x0);
      if (bVar2) goto LAB_0018acee;
      pSVar14 = *(System_String **)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar17 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,*(System_String **)(*(int *)(*(int *)puVar17 + 0x50) + 0xc),
                         (void *)0x0);
      if (bVar2) goto LAB_0018acee;
      goto LAB_0018acf8;
    }
LAB_0018abd8:
    uVar6 = *puVar10;
    puVar17 = unaff_r8;
LAB_0018abda:
    pvVar5 = (void *)func_0x00e919f4(uVar6);
    System.Object::_ctor(pvVar5,(void *)0x0);
    *(int *)((int)pvVar5 + 8) = iVar8;
    *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
    pSVar14 = (System_String *)0x0;
    if (pvVar5 != (void *)0x0) {
      func_0x00e97d9c(&uStack_40,0,*(undefined4 *)PTR_DAT_0127e244,pvVar5);
      (*(code *)*puStack_3c)(uStack_40,iVar3);
      return;
    }
  }
  uVar19 = func_0x00e899f0();
  iVar18 = (int)((ulonglong)uVar19 >> 0x20);
  iVar7 = (int)uVar19;
  uStack_44 = 0x18ad03;
  puVar11 = (undefined *)0x141da5c;
  puStack_60 = puVar17;
  iStack_5c = iVar3;
  ppiStack_48 = &piStack_24;
  if (cRam0141da5c == '\0') {
    pSVar14 = (System_String *)0x1;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x28a);
    *(undefined4 *)PTR_DAT_0127e35c = uVar6;
    uVar6 = func_0x00e8e7f8(0x28d);
    *(undefined4 *)PTR_DAT_0127e360 = uVar6;
    uVar6 = func_0x00e8e7f8(0x28e);
    *(undefined4 *)PTR_DAT_0127e364 = uVar6;
    uVar6 = func_0x00e8e7f8(0x291);
    *(undefined4 *)PTR_DAT_0127e368 = uVar6;
    uVar6 = func_0x00e8e7f8(0x292);
    *(undefined4 *)PTR_DAT_0127e36c = uVar6;
    uVar6 = func_0x00e8e7f8(0x294);
    *(undefined4 *)PTR_DAT_0127e370 = uVar6;
    uVar6 = func_0x00e8e7f8(0x295);
    *(undefined4 *)PTR_DAT_0127e374 = uVar6;
    uVar6 = func_0x00e8e7f8(0x296);
    *(undefined4 *)PTR_DAT_0127e378 = uVar6;
    uVar6 = func_0x00e8e7f8(0x297);
    *(undefined4 *)PTR_DAT_0127e37c = uVar6;
    uVar6 = func_0x00e8e7f8(0x298);
    *(undefined4 *)PTR_DAT_0127e380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x299);
    *(undefined4 *)PTR_DAT_0127e384 = uVar6;
    uVar6 = func_0x00e8e7f8(0x29a);
    *(undefined4 *)PTR_DAT_0127e388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x29b);
    *(undefined4 *)PTR_DAT_0127e38c = uVar6;
    uVar6 = func_0x00e8e7f8(0x29c);
    *(undefined4 *)PTR_DAT_0127e390 = uVar6;
    uVar6 = func_0x00e8e7f8(0x29e);
    *(undefined4 *)PTR_DAT_0127e394 = uVar6;
    uVar6 = func_0x00e8e7f8(0x29f);
    *(undefined4 *)PTR_DAT_0127e398 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2a0);
    *(undefined4 *)PTR_DAT_0127e39c = uVar6;
    uVar6 = func_0x00e8e7f8(0x2a1);
    *(undefined4 *)PTR_DAT_0127e3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2a2);
    *(undefined4 *)PTR_DAT_0127e3a4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2a3);
    *(undefined4 *)PTR_DAT_0127e3a8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2a4);
    *(undefined4 *)PTR_DAT_0127e3ac = uVar6;
    uVar6 = func_0x00e8e7f8(0x2b5);
    *(undefined4 *)PTR_DAT_0127e244 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3a7);
    cRam0141da5c = '\x01';
    *(undefined4 *)PTR_DAT_0127e6a8 = uVar6;
  }
  if (iVar18 != 0) {
    func_0x00e97d5c(&uStack_68,0x16,iVar18);
    pSVar14 = (System_String *)(*(code *)*puStack_64)(uStack_68);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar15 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e6a8,pSVar14,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar15,(void *)0x0);
    puVar11 = PTR_DAT_0127e35c;
    if (((*(byte *)(*(int *)PTR_DAT_0127e35c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e35c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pSVar14 != (System_String *)0x0) {
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                         (void *)0x0);
      puVar17 = PTR_DAT_0127e360;
      puVar10 = (undefined4 *)puVar11;
      if (!bVar2) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e360 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e360 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar2 = System.String::Equals
                          (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar17 + 0x50),
                           (void *)0x0);
        puVar10 = (undefined4 *)puVar17;
        if (!bVar2) {
          if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::Equals
                            (pSVar14,*(System_String **)(*(int *)(*(int *)puVar17 + 0x50) + 4),
                             (void *)0x0);
          puVar17 = PTR_DAT_0127e364;
          if (!bVar2) {
            if (((*(byte *)(*(int *)PTR_DAT_0127e364 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e364 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar2 = System.String::Equals
                              (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar17 + 0x50),
                               (void *)0x0);
            puVar11 = PTR_DAT_0127e368;
            puVar10 = (undefined4 *)puVar17;
            if (!bVar2) {
              if (((*(byte *)(*(int *)PTR_DAT_0127e368 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e368 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar2 = System.String::Equals
                                (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                                 (void *)0x0);
              puVar17 = PTR_DAT_0127e36c;
              puVar10 = (undefined4 *)puVar11;
              if (!bVar2) {
                if (((*(byte *)(*(int *)PTR_DAT_0127e36c + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e36c + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar2 = System.String::Equals
                                  (pSVar14,(System_String *)
                                           **(undefined4 **)(*(int *)puVar17 + 0x50),(void *)0x0);
                puVar11 = PTR_DAT_0127e370;
                puVar10 = (undefined4 *)puVar17;
                if (!bVar2) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127e370 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e370 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar2 = System.String::Equals
                                    (pSVar14,(System_String *)
                                             **(undefined4 **)(*(int *)puVar11 + 0x50),(void *)0x0);
                  puVar10 = (undefined4 *)puVar11;
                  if (!bVar2) {
                    if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar2 = System.String::Equals
                                      (pSVar14,*(System_String **)
                                                (*(int *)(*(int *)puVar11 + 0x50) + 4),(void *)0x0);
                    puVar17 = PTR_DAT_0127e374;
                    if (!bVar2) {
                      if (((*(byte *)(*(int *)PTR_DAT_0127e374 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e374 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      bVar2 = System.String::Equals
                                        (pSVar14,(System_String *)
                                                 **(undefined4 **)(*(int *)puVar17 + 0x50),
                                         (void *)0x0);
                      puVar11 = PTR_DAT_0127e378;
                      puVar10 = (undefined4 *)puVar17;
                      if (!bVar2) {
                        if (((*(byte *)(*(int *)PTR_DAT_0127e378 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127e378 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        bVar2 = System.String::Equals
                                          (pSVar14,(System_String *)
                                                   **(undefined4 **)(*(int *)puVar11 + 0x50),
                                           (void *)0x0);
                        puVar17 = PTR_DAT_0127e37c;
                        puVar10 = (undefined4 *)puVar11;
                        if (!bVar2) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127e37c + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127e37c + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          bVar2 = System.String::Equals
                                            (pSVar14,(System_String *)
                                                     **(undefined4 **)(*(int *)puVar17 + 0x50),
                                             (void *)0x0);
                          puVar11 = PTR_DAT_0127e380;
                          puVar10 = (undefined4 *)puVar17;
                          if (!bVar2) {
                            if (((*(byte *)(*(int *)PTR_DAT_0127e380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127e380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            bVar2 = System.String::Equals
                                              (pSVar14,(System_String *)
                                                       **(undefined4 **)(*(int *)puVar11 + 0x50),
                                               (void *)0x0);
                            puVar17 = PTR_DAT_0127e384;
                            puVar10 = (undefined4 *)puVar11;
                            if (!bVar2) {
                              if (((*(byte *)(*(int *)PTR_DAT_0127e384 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127e384 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              bVar2 = System.String::Equals
                                                (pSVar14,(System_String *)
                                                         **(undefined4 **)(*(int *)puVar17 + 0x50),
                                                 (void *)0x0);
                              puVar11 = PTR_DAT_0127e388;
                              puVar10 = (undefined4 *)puVar17;
                              if (!bVar2) {
                                if (((*(byte *)(*(int *)PTR_DAT_0127e388 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127e388 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                bVar2 = System.String::Equals
                                                  (pSVar14,(System_String *)
                                                           **(undefined4 **)(*(int *)puVar11 + 0x50)
                                                   ,(void *)0x0);
                                puVar10 = (undefined4 *)puVar11;
                                if (!bVar2) {
                                  if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  bVar2 = System.String::Equals
                                                    (pSVar14,*(System_String **)
                                                              (*(int *)(*(int *)puVar11 + 0x50) + 4)
                                                     ,(void *)0x0);
                                  puVar17 = PTR_DAT_0127e38c;
                                  if (!bVar2) {
                                    if (((*(byte *)(*(int *)PTR_DAT_0127e38c + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127e38c + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    bVar2 = System.String::Equals
                                                      (pSVar14,(System_String *)
                                                               **(undefined4 **)
                                                                 (*(int *)puVar17 + 0x50),
                                                       (void *)0x0);
                                    puVar11 = PTR_DAT_0127e390;
                                    puVar10 = (undefined4 *)puVar17;
                                    if (!bVar2) {
                                      if (((*(byte *)(*(int *)PTR_DAT_0127e390 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)PTR_DAT_0127e390 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      bVar2 = System.String::Equals
                                                        (pSVar14,(System_String *)
                                                                 **(undefined4 **)
                                                                   (*(int *)puVar11 + 0x50),
                                                         (void *)0x0);
                                      puVar10 = (undefined4 *)puVar11;
                                      if (!bVar2) {
                                        if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        bVar2 = System.String::Equals
                                                          (pSVar14,*(System_String **)
                                                                    (*(int *)(*(int *)puVar11 + 0x50
                                                                             ) + 4),(void *)0x0);
                                        puVar17 = PTR_DAT_0127e394;
                                        if (!bVar2) {
                                          if (((*(byte *)(*(int *)PTR_DAT_0127e394 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127e394 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          bVar2 = System.String::Equals
                                                            (pSVar14,(System_String *)
                                                                     **(undefined4 **)
                                                                       (*(int *)puVar17 + 0x50),
                                                             (void *)0x0);
                                          puVar11 = PTR_DAT_0127e398;
                                          puVar10 = (undefined4 *)puVar17;
                                          if (!bVar2) {
                                            if (((*(byte *)(*(int *)PTR_DAT_0127e398 + 0xad) & 1) !=
                                                 0) && (*(int *)(*(int *)PTR_DAT_0127e398 + 0x60) ==
                                                        0)) {
                                              func_0x00e97f1c();
                                            }
                                            bVar2 = System.String::Equals
                                                              (pSVar14,(System_String *)
                                                                       **(undefined4 **)
                                                                         (*(int *)puVar11 + 0x50),
                                                               (void *)0x0);
                                            puVar17 = PTR_DAT_0127e39c;
                                            puVar10 = (undefined4 *)puVar11;
                                            if (!bVar2) {
                                              if (((*(byte *)(*(int *)PTR_DAT_0127e39c + 0xad) & 1)
                                                   != 0) &&
                                                 (*(int *)(*(int *)PTR_DAT_0127e39c + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              bVar2 = System.String::Equals
                                                                (pSVar14,(System_String *)
                                                                         **(undefined4 **)
                                                                           (*(int *)puVar17 + 0x50),
                                                                 (void *)0x0);
                                              puVar11 = PTR_DAT_0127e3a0;
                                              puVar10 = (undefined4 *)puVar17;
                                              if (!bVar2) {
                                                if (((*(byte *)(*(int *)PTR_DAT_0127e3a0 + 0xad) & 1
                                                     ) != 0) &&
                                                   (*(int *)(*(int *)PTR_DAT_0127e3a0 + 0x60) == 0))
                                                {
                                                  func_0x00e97f1c();
                                                }
                                                bVar2 = System.String::Equals
                                                                  (pSVar14,(System_String *)
                                                                           **(undefined4 **)
                                                                             (*(int *)puVar11 + 0x50
                                                                             ),(void *)0x0);
                                                puVar17 = PTR_DAT_0127e3a4;
                                                puVar10 = (undefined4 *)puVar11;
                                                if (!bVar2) {
                                                  if (((*(byte *)(*(int *)PTR_DAT_0127e3a4 + 0xad) &
                                                       1) != 0) &&
                                                     (*(int *)(*(int *)PTR_DAT_0127e3a4 + 0x60) == 0
                                                     )) {
                                                    func_0x00e97f1c();
                                                  }
                                                  bVar2 = System.String::Equals
                                                                    (pSVar14,(System_String *)
                                                                             **(undefined4 **)
                                                                               (*(int *)puVar17 +
                                                                               0x50),(void *)0x0);
                                                  puVar10 = (undefined4 *)puVar17;
                                                  if (!bVar2) {
                                                    if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) !=
                                                         0) && (*(int *)(*(int *)puVar17 + 0x60) ==
                                                                0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    bVar2 = System.String::Equals
                                                                      (pSVar14,*(System_String **)
                                                                                (*(int *)(*(int *)
                                                  puVar17 + 0x50) + 4),(void *)0x0);
                                                  puVar17 = PTR_DAT_0127e3a8;
                                                  if (!bVar2) {
                                                    if (((*(byte *)(*(int *)PTR_DAT_0127e3a8 + 0xad)
                                                         & 1) != 0) &&
                                                       (*(int *)(*(int *)PTR_DAT_0127e3a8 + 0x60) ==
                                                        0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    bVar2 = System.String::Equals
                                                                      (pSVar14,(System_String *)
                                                                               **(undefined4 **)
                                                                                 (*(int *)puVar17 +
                                                                                 0x50),(void *)0x0);
                                                    puVar11 = PTR_DAT_0127e3ac;
                                                    puVar10 = (undefined4 *)puVar17;
                                                    if (!bVar2) {
                                                      if (((*(byte *)(*(int *)PTR_DAT_0127e3ac +
                                                                     0xad) & 1) != 0) &&
                                                         (*(int *)(*(int *)PTR_DAT_0127e3ac + 0x60)
                                                          == 0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      bVar2 = System.String::Equals
                                                                        (pSVar14,(System_String *)
                                                                                 **(undefined4 **)
                                                                                   (*(int *)puVar11
                                                                                   + 0x50),
                                                                         (void *)0x0);
                                                      puVar10 = (undefined4 *)puVar11;
                                                      if (!bVar2) {
                                                        pSVar15 = *(System_String **)(iVar7 + 8);
                                                        if (((*(byte *)(*(int *)puVar11 + 0xad) & 1)
                                                             != 0) &&
                                                           (*(int *)(*(int *)puVar11 + 0x60) == 0))
                                                        {
                                                          func_0x00e97f1c();
                                                        }
                                                        iVar3 = 0;
                                                        if (pSVar15 == (System_String *)0x0)
                                                        goto LAB_0018b5b0;
                                                        bVar2 = System.String::Equals
                                                                          (pSVar15,*(System_String
                                                                                     **)(*(int *)(*(
                                                  int *)puVar11 + 0x50) + 4),(void *)0x0);
                                                  if (!bVar2) {
                                                    pSVar15 = *(System_String **)(iVar7 + 8);
                                                    if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) !=
                                                         0) && (*(int *)(*(int *)puVar11 + 0x60) ==
                                                                0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar3 = 0;
                                                    if (pSVar15 == (System_String *)0x0)
                                                    goto LAB_0018b5b0;
                                                    bVar2 = System.String::Equals
                                                                      (pSVar15,*(System_String **)
                                                                                (*(int *)(*(int *)
                                                  puVar11 + 0x50) + 8),(void *)0x0);
                                                  if (!bVar2) {
                                                    pSVar15 = *(System_String **)(iVar7 + 8);
                                                    if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) !=
                                                         0) && (*(int *)(*(int *)puVar11 + 0x60) ==
                                                                0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar3 = 0;
                                                    if (pSVar15 == (System_String *)0x0)
                                                    goto LAB_0018b5b0;
                                                    bVar2 = System.String::Equals
                                                                      (pSVar15,*(System_String **)
                                                                                (*(int *)(*(int *)
                                                  puVar11 + 0x50) + 0xc),(void *)0x0);
                                                  if (!bVar2) {
                                                    return;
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
      pvVar5 = (void *)func_0x00e919f4(*puVar10);
      System.Object::_ctor(pvVar5,(void *)0x0);
      *(int *)((int)pvVar5 + 8) = iVar7;
      if (pvVar5 != (void *)0x0) {
        func_0x00e97d9c(&uStack_68,1,*(undefined4 *)PTR_DAT_0127e244,pvVar5);
        (*(code *)*puStack_64)(uStack_68,iVar18);
        *(undefined1 *)(iVar7 + 0x20) = 1;
      }
      return;
    }
  }
LAB_0018b5b0:
  uVar19 = func_0x00e899f0();
  iVar18 = (int)((ulonglong)uVar19 >> 0x20);
  uStack_6c = 0x18b5b5;
  puVar12 = (undefined1 *)0x141da60;
  iStack_84 = iVar7;
  iStack_80 = iVar3;
  puStack_7c = puVar11;
  iStack_78 = iVar8;
  pSStack_74 = pSVar14;
  pppiStack_70 = &ppiStack_48;
  if (cRam0141da60 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    pSVar14 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2b6);
    cRam0141da60 = '\x01';
    *(undefined4 *)PTR_DAT_0127e328 = uVar6;
  }
  pSVar15 = *(System_String **)((int)uVar19 + 0x1c);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    pSVar14 = GameApp::get_UUID(__this_00,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar15 = System.String::Concat((void *)0x0,pSVar15,pSVar14,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar4 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    if (pSVar4 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_8c,10);
      iVar3 = (*(code *)*puStack_88)(uStack_8c,pSVar15);
      if (iVar18 != 0) {
        uVar6 = *(undefined4 *)(iVar18 + 0xc);
        puVar12 = *(undefined1 **)PTR_DAT_0127ca38;
        func_0x00e87108(puVar12);
        pSVar15 = (System_String *)func_0x00e860a0(puVar12,uVar6);
        func_0x00e97d5c(&uStack_8c,9,iVar18);
        pSVar14 = (System_String *)*puStack_88;
        (*(code *)pSVar14)(uStack_8c,pSVar15,0);
        if (iVar3 != 0) {
          iVar18 = iVar3 + 0x10;
          puVar12 = (undefined1 *)((int)&pSVar15[1].klass + 2);
          for (pSVar14 = (System_String *)0x0; (int)pSVar14 < *(int *)(iVar3 + 0xc);
              pSVar14 = (System_String *)((int)&pSVar14->klass + 1)) {
            if (pSVar15 == (System_String *)0x0) goto LAB_0018b7ac;
            if (*(System_String **)&pSVar15->start_char <= pSVar14) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(System_String **)(iVar3 + 0xc) <= pSVar14) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(System_String **)&pSVar15->start_char <= pSVar14) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar12[(int)pSVar14] =
                 puVar12[(int)pSVar14] ^ *(byte *)((int)&pSVar14[1].klass + iVar3 + 2);
          }
          pSVar9 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(pSVar9,(void *)0x0);
          puVar12 = (undefined1 *)0x0;
          if (pSVar9 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) {
            System.Security.Cryptography.HashAlgorithm::ComputeHash
                      ((System_Security_Cryptography_HashAlgorithm *)pSVar9,pSVar15,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_0018b7ac:
  func_0x00e899f0();
  uStack_90 = 0x18b7b1;
  iStack_a8 = iVar18;
  iStack_a4 = iVar3;
  puStack_a0 = puVar12;
  pSStack_9c = pSVar15;
  pSStack_98 = pSVar14;
  pppiStack_94 = (int ***)&pppiStack_70;
  if (cRam0141da64 == '\0') {
    uVar6 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2b6);
    *(undefined4 *)PTR_DAT_0127e328 = uVar6;
    cRam0141da64 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar4 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar4 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&uStack_b0,10);
    iVar3 = (*(code *)*puStack_ac)(uStack_b0,extraout_r1);
    pSVar4 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    if (pSVar4 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_b0,10);
      iVar8 = (*(code *)*puStack_ac)(uStack_b0,extraout_r2);
      if (iVar3 != 0) {
        uVar6 = *(undefined4 *)(iVar3 + 0xc);
        uVar16 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar16);
        pvVar5 = (void *)func_0x00e860a0(uVar16,uVar6);
        func_0x00e97d5c(&uStack_b0,9,iVar3);
        (*(code *)*puStack_ac)(uStack_b0,pvVar5,0);
        if (iVar8 != 0) {
          for (uVar13 = 0; (int)uVar13 < *(int *)(iVar8 + 0xc); uVar13 = uVar13 + 1) {
            if (pvVar5 == (void *)0x0) goto LAB_0018b952;
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar13) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)(iVar8 + 0xc) <= uVar13) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar13) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(byte *)((int)pvVar5 + uVar13 + 0x10) =
                 *(byte *)((int)pvVar5 + uVar13 + 0x10) ^ *(byte *)(iVar8 + 0x10 + uVar13);
          }
          pSVar9 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(pSVar9,(void *)0x0);
          if ((pSVar9 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) &&
             (pvVar5 = System.Security.Cryptography.HashAlgorithm::ComputeHash
                                 ((System_Security_Cryptography_HashAlgorithm *)pSVar9,pvVar5,
                                  (void *)0x0), pvVar5 != (void *)0x0)) {
            func_0x00e97d5c(&uStack_b0,3);
            (*(code *)*puStack_ac)(uStack_b0);
            return;
          }
        }
      }
    }
  }
LAB_0018b952:
  func_0x00e899f0();
  return;
}



// void BytesBuffer___ctor (BytesBuffer_o* __this, int32_t length, const MethodInfo* method);
// RVA 0x18c280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::_ctor(BytesBuffer *__this,int length,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141db14 == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    cRam0141db14 = '\x01';
  }
  System.Object::_ctor(__this,(void *)0x0);
  uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,length);
  __this->bytes = pvVar2;
  return;
}



// void BytesBuffer___ctor (BytesBuffer_o* __this, System_Byte_array* fromBytes, const MethodInfo* method);
// RVA 0x18c2d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::_ctor(BytesBuffer *__this,void *fromBytes,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->bytes = fromBytes;
  return;
}



// void BytesBuffer__AddFloat (BytesBuffer_o* __this, float f, const MethodInfo* method);
// RVA 0x18c2ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddFloat(BytesBuffer *__this,float f,void *method)

{
  int iVar1;
  System_Array *array;
  BytesBuffer *__this_00;
  void *method_00;
  void *method_01;
  void *extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  void *pvVar2;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  float extraout_s0;
  float f_00;
  float f_01;
  float extraout_s0_00;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    if (cRam0141db18 == '\x01') {
      iVar1 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar1 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar1;
      cRam0141db18 = '\x01';
      f = extraout_s0;
    }
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      f = (float)func_0x00e97f1c();
    }
    array = System.BitConverter::GetBytes((void *)0x0,f,method);
    System.Array::Reverse((void *)0x0,array,(void *)0x0);
    if (array != (System_Array *)0x0) break;
    __this_00 = (BytesBuffer *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x190391;
    *(undefined1 **)((int)register0x00000054 + -0x2c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0x141db18;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x38) = __this;
    AddFloat(__this_00,f_00,method_00);
    AddFloat(__this_00,f_01,method_01);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x38);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    __this = __this_00;
    method = extraout_r3;
    f = extraout_s0_00;
  }
  pvVar2 = __this->bytes;
  iVar1 = __this->offset;
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,array);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),pvVar2,iVar1);
  __this->offset = __this->offset + 4;
  return;
}



// void BytesBuffer__AddVector3 (BytesBuffer_o* __this, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0x18c390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddVector3(BytesBuffer *__this,UnityEngine_Vector3 v,void *method)

{
  int iVar1;
  System_Array *array;
  BytesBuffer *__this_00;
  void *extraout_r1;
  void *extraout_r2;
  void *in_r2;
  void *extraout_r3;
  void *in_r3;
  BytesBuffer *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  void *pvVar2;
  undefined4 unaff_r8;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar3;
  float extraout_s0;
  float fVar4;
  float extraout_s0_00;
  float f;
  float extraout_s0_01;
  
  fVar4 = v.x;
  while( true ) {
    __this_00 = __this;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    puVar3 = (undefined4 *)((int)register0x00000054 + -0x10);
    *puVar3 = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    AddFloat(__this_00,fVar4,method);
    AddFloat(__this_00,f,in_r2);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *puVar3 = *puVar3;
    *(undefined4 *)((int)register0x00000054 + -0x14) =
         *(undefined4 *)((int)register0x00000054 + -0x14);
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    unaff_r6 = 0x141db18;
    if (cRam0141db18 == '\x01') {
      iVar1 = *(int *)PTR_DAT_0127e1dc;
      fVar4 = extraout_s0_01;
    }
    else {
      iVar1 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar1;
      cRam0141db18 = '\x01';
      fVar4 = extraout_s0;
    }
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      fVar4 = (float)func_0x00e97f1c();
    }
    array = System.BitConverter::GetBytes((void *)0x0,fVar4,in_r3);
    System.Array::Reverse((void *)0x0,array,(void *)0x0);
    if (array != (System_Array *)0x0) break;
    unaff_lr = 0x190391;
    __this = (BytesBuffer *)func_0x00e899f0();
    unaff_r5 = 0;
    method = extraout_r1;
    in_r2 = extraout_r2;
    in_r3 = extraout_r3;
    unaff_r4 = __this_00;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    fVar4 = extraout_s0_00;
  }
  pvVar2 = __this_00->bytes;
  iVar1 = __this_00->offset;
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,array);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),pvVar2,iVar1);
  __this_00->offset = __this_00->offset + 4;
  return;
}



// void BytesBuffer__AddBytes (BytesBuffer_o* __this, System_Byte_array* b, const MethodInfo* method);
// RVA 0x18c3b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddBytes(BytesBuffer *__this,void *b,void *method)

{
  System_Text_Encoding *pSVar1;
  undefined4 extraout_r1;
  int value;
  void *pvVar2;
  int iVar3;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  BytesBuffer *pBStack_30;
  void *pvStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (b != (void *)0x0) {
    pvVar2 = __this->bytes;
    iVar3 = __this->offset;
    func_0x00e97d5c(&uStack_20,9,b);
    (*(code *)*uStack_1c)(uStack_20,pvVar2,iVar3);
    __this->offset = __this->offset + *(int *)((int)b + 0xc);
    return;
  }
  func_0x00e899f0();
  uStack_24 = 0x1903f9;
  pBStack_30 = __this;
  pvStack_2c = b;
  iStack_28 = (int)register0x00000054 + -8;
  if (cRam0141db2c == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c6c8;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x6c);
    *(int *)PTR_DAT_0127c6c8 = iVar3;
    cRam0141db2c = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar1 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
  if (pSVar1 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&uStack_38,10);
    iVar3 = (*(code *)*puStack_34)(uStack_38,extraout_r1);
    if (iVar3 != 0) {
      return;
    }
  }
  func_0x00e899f0(0);
  if (cRam0141db30 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127e1dc;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x2c8);
    *(int *)PTR_DAT_0127e1dc = iVar3;
    cRam0141db30 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar2 = System.BitConverter::GetBytes((void *)0x0,value,(void *)0x0);
  if (pvVar2 == (void *)0x0) {
    func_0x00e899f0(0);
    return;
  }
  return;
}



// uint8_t BytesBuffer__GetStringByteLength (Il2CppObject* __this, System_String_o* s, const MethodInfo* method);
// RVA 0x18c3f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte BytesBuffer::GetStringByteLength(void *__this,System_String *s,void *method)

{
  int iVar1;
  System_Text_Encoding *pSVar2;
  void *pvVar3;
  int value;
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
  pSVar2 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
  if (pSVar2 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&uStack_18,10);
    iVar1 = (*(code *)*puStack_14)(uStack_18,s);
    if (iVar1 != 0) {
      return (char)*(undefined4 *)(iVar1 + 0xc) + 1;
    }
  }
  func_0x00e899f0();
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
  pvVar3 = System.BitConverter::GetBytes((void *)0x0,value,(void *)0x0);
  if (pvVar3 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    return (byte)*(undefined4 *)(iVar1 + 8);
  }
  return (char)*(undefined4 *)((int)pvVar3 + 0xc) + 1;
}



// uint8_t BytesBuffer__GetIntByteLength (Il2CppObject* __this, int32_t s, const MethodInfo* method);
// RVA 0x18c480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte BytesBuffer::GetIntByteLength(void *__this,int s,void *method)

{
  int iVar1;
  void *pvVar2;
  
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
  pvVar2 = System.BitConverter::GetBytes((void *)0x0,s,(void *)0x0);
  if (pvVar2 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    return (byte)*(undefined4 *)(iVar1 + 8);
  }
  return (char)*(undefined4 *)((int)pvVar2 + 0xc) + 1;
}



// System_Byte_array* BytesBuffer__GetBytes (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x18c4f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * BytesBuffer::GetBytes(BytesBuffer *__this,void *method)

{
  return __this->bytes;
}



// uint8_t BytesBuffer__ReadByte (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x18c4f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte BytesBuffer::ReadByte(BytesBuffer *__this,void *method)

{
  byte bVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  undefined8 uVar5;
  
  pvVar3 = __this->bytes;
  if (pvVar3 == (void *)0x0) {
    uVar5 = func_0x00e899f0();
    bVar1 = ReadByte((BytesBuffer *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
    return bVar1 == 1;
  }
  uVar4 = __this->offset;
  uVar2 = uVar4;
  if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar2 = __this->offset;
  }
  bVar1 = *(byte *)((int)pvVar3 + uVar4 + 0x10);
  __this->offset = uVar2 + 1;
  return bVar1;
}



// bool BytesBuffer__ReadBool (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x18c520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BytesBuffer::ReadBool(BytesBuffer *__this,void *method)

{
  byte bVar1;
  
  bVar1 = ReadByte(__this,method);
  return bVar1 == 1;
}



// int16_t BytesBuffer__ReadShort (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x18c530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short BytesBuffer::ReadShort(BytesBuffer *__this,void *method)

{
  undefined4 uVar1;
  System_Array *destinationArray;
  int iVar2;
  byte abStackY_a0 [128];
  void *method_00;
  short sVar3;
  
  if (cRam0141db34 == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2c8);
    method = PTR_DAT_0127e1dc;
    *(undefined4 *)PTR_DAT_0127e1dc = uVar1;
    cRam0141db34 = '\x01';
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar1,method);
  destinationArray = (System_Array *)func_0x00e860a0(uVar1,2);
  method_00 = (void *)0x2;
  System.Array::Copy((void *)0x0,__this->bytes,__this->offset,destinationArray,0,2,(void *)0x0);
  System.Array::Reverse((void *)0x0,destinationArray,(void *)0x0);
  __this->offset = __this->offset + 2;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1dc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1dc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam01427298 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127e1dc;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x2c8,destinationArray,0,0);
    *(int *)PTR_DAT_0127e1dc = iVar2;
    cRam01427298 = '\x01';
  }
  sVar3 = 0;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    sVar3 = 0;
    func_0x00e97f1c();
  }
  System.BitConverter::PutBytes((void *)0x2,abStackY_a0 + 0x88,destinationArray,0,2,method_00);
  return sVar3;
}



// int32_t BytesBuffer__ReadInt (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x18c5f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BytesBuffer::ReadInt(BytesBuffer *__this,void *method)

{
  undefined4 uVar1;
  System_Array *destinationArray;
  int iVar2;
  byte abStackY_a0 [128];
  void *method_00;
  int iVar3;
  
  if (cRam0141db38 == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2c8);
    method = PTR_DAT_0127e1dc;
    *(undefined4 *)PTR_DAT_0127e1dc = uVar1;
    cRam0141db38 = '\x01';
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar1,method);
  destinationArray = (System_Array *)func_0x00e860a0(uVar1,4);
  method_00 = (void *)0x4;
  System.Array::Copy((void *)0x0,__this->bytes,__this->offset,destinationArray,0,4,(void *)0x0);
  System.Array::Reverse((void *)0x0,destinationArray,(void *)0x0);
  __this->offset = __this->offset + 4;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1dc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1dc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0142729c == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127e1dc;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x2c8,destinationArray,0,0);
    *(int *)PTR_DAT_0127e1dc = iVar2;
    cRam0142729c = '\x01';
  }
  iVar3 = 0;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.BitConverter::PutBytes((void *)0x4,abStackY_a0 + 0x88,destinationArray,0,4,method_00);
  return iVar3;
}



// int64_t BytesBuffer__ReadLong (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x18c6b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong BytesBuffer::ReadLong(BytesBuffer *__this,void *method)

{
  undefined4 uVar1;
  System_Array *destinationArray;
  int iVar2;
  byte abStackY_a8 [128];
  void *in_stack_ffffffdc;
  undefined4 uVar3;
  
  if (cRam0141db3c == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2c8);
    method = PTR_DAT_0127e1dc;
    *(undefined4 *)PTR_DAT_0127e1dc = uVar1;
    cRam0141db3c = '\x01';
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar1,method);
  destinationArray = (System_Array *)func_0x00e860a0(uVar1,8);
  System.Array::Copy((void *)0x0,__this->bytes,__this->offset,destinationArray,0,8,(void *)0x0);
  System.Array::Reverse((void *)0x0,destinationArray,(void *)0x0);
  __this->offset = __this->offset + 8;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1dc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1dc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam014272a0 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127e1dc;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x2c8,destinationArray,0,0);
    *(int *)PTR_DAT_0127e1dc = iVar2;
    cRam014272a0 = '\x01';
  }
  uVar3 = 0;
  uVar1 = 0;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.BitConverter::PutBytes
            ((void *)0x8,abStackY_a8 + 0x88,destinationArray,0,8,in_stack_ffffffdc);
  return CONCAT44(uVar3,uVar1);
}



// System_String_o* BytesBuffer__ReadString (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x18c77c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * BytesBuffer::ReadString(BytesBuffer *__this,void *method)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  uint length;
  System_Array *pSVar4;
  System_Text_Encoding *pSVar5;
  BytesBuffer *__this_00;
  int length_00;
  undefined *method_00;
  System_String *pSVar6;
  undefined8 uVar7;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  System_Array *pSStack_4c;
  BytesBuffer *pBStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141db40 == '\0') {
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x6c);
    method = PTR_DAT_0127c6c8;
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar3;
    cRam0141db40 = '\x01';
  }
  bVar1 = ReadByte(__this,method);
  length = (uint)bVar1;
  pSVar6 = (System_String *)0x0;
  if (length != 0) {
    uVar3 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar3);
    pSVar4 = (System_Array *)func_0x00e860a0(uVar3,length);
    System.Array::Copy((void *)0x0,__this->bytes,__this->offset,pSVar4,0,length,(void *)0x0);
    __this->offset = __this->offset + length;
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar5 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
    if (pSVar5 == (System_Text_Encoding *)0x0) {
      uVar7 = func_0x00e899f0();
      method_00 = (undefined *)((ulonglong)uVar7 >> 0x20);
      __this_00 = (BytesBuffer *)uVar7;
      uStack_34 = 0x190861;
      uStack_40 = 0;
      pSStack_4c = pSVar4;
      pBStack_48 = __this;
      uStack_44 = uVar3;
      uStack_3c = length;
      iStack_38 = (int)register0x00000054 + -8;
      if (cRam0141db44 == '\0') {
        uVar3 = func_0x00e8e7f8(0x132);
        *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
        uVar3 = func_0x00e8e7f8(0x6c);
        method_00 = PTR_DAT_0127c6c8;
        *(undefined4 *)PTR_DAT_0127c6c8 = uVar3;
        cRam0141db44 = '\x01';
      }
      sVar2 = ReadShort(__this_00,method_00);
      length_00 = (int)sVar2;
      pSVar6 = (System_String *)0x0;
      if (sVar2 != 0) {
        uVar3 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar3);
        pSVar4 = (System_Array *)func_0x00e860a0(uVar3,length_00);
        System.Array::Copy((void *)0x0,__this_00->bytes,__this_00->offset,pSVar4,0,length_00,
                           (void *)0x0);
        __this_00->offset = __this_00->offset + length_00;
        if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar5 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
        if (pSVar5 == (System_Text_Encoding *)0x0) {
          pSVar6 = (System_String *)func_0x00e899f0();
          return pSVar6;
        }
        func_0x00e97d5c(&uStack_54,0x16);
        pSVar6 = (System_String *)(*(code *)*puStack_50)(uStack_54,pSVar4);
      }
      return pSVar6;
    }
    func_0x00e97d5c(&uStack_24,0x16);
    pSVar6 = (System_String *)(*(code *)*uStack_20)(uStack_24,pSVar4);
  }
  return pSVar6;
}



// System_String_o* BytesBuffer__ReadStringShortLength (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x18c860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * BytesBuffer::ReadStringShortLength(BytesBuffer *__this,void *method)

{
  short sVar1;
  undefined4 uVar2;
  int length;
  System_Array *destinationArray;
  System_Text_Encoding *pSVar3;
  System_String *pSVar4;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141db44 == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x6c);
    method = PTR_DAT_0127c6c8;
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar2;
    cRam0141db44 = '\x01';
  }
  sVar1 = ReadShort(__this,method);
  length = (int)sVar1;
  pSVar4 = (System_String *)0x0;
  if (sVar1 != 0) {
    uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar2);
    destinationArray = (System_Array *)func_0x00e860a0(uVar2,length);
    System.Array::Copy((void *)0x0,__this->bytes,__this->offset,destinationArray,0,length,
                       (void *)0x0);
    __this->offset = __this->offset + length;
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar3 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
    if (pSVar3 == (System_Text_Encoding *)0x0) {
      pSVar4 = (System_String *)func_0x00e899f0();
      return pSVar4;
    }
    func_0x00e97d5c(&uStack_24,0x16);
    pSVar4 = (System_String *)(*(code *)*puStack_20)(uStack_24,destinationArray);
  }
  return pSVar4;
}



