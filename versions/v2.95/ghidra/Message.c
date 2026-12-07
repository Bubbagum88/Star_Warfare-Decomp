// Message - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Message___ctor (Message_o* __this, const MethodInfo* method);
// RVA 0x1a035c

void Message::_ctor(void)

{
  return;
}



// void Message___ctor (Message_o* __this, uint8_t _class, System_Byte_array* content, const MethodInfo* method);
// RVA 0x1a0364

undefined4 Message::_ctor(int param_1,undefined1 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  System.Object::_ctor(param_1,0);
  *(undefined1 *)(param_1 + 8) = param_2;
  if (param_3 == 0) {
    iVar2 = func_0x00e899f0();
    return *(undefined4 *)(iVar2 + 0xc);
  }
  uVar1 = *(undefined4 *)(param_3 + 0xc);
  *(char *)(param_1 + 9) = (char)uVar1;
  *(int *)(param_1 + 0xc) = param_3;
  return uVar1;
}



// System_Byte_array* Message__get_Content (Message_o* __this, const MethodInfo* method);
// RVA 0x1a0388

undefined4 Message::get_Content(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// void Message__set_Content (Message_o* __this, System_Byte_array* value, const MethodInfo* method);
// RVA 0x1a038c

void Message::set_Content(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



// uint8_t Message__get_Size (Message_o* __this, const MethodInfo* method);
// RVA 0x1a0390

undefined1 Message::get_Size(int param_1)

{
  return *(undefined1 *)(param_1 + 9);
}



// void Message__set_Size (Message_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x1a0394

void Message::set_Size(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 9) = param_2;
  return;
}



// uint8_t Message__get_Class (Message_o* __this, const MethodInfo* method);
// RVA 0x1a0398

undefined1 Message::get_Class(int param_1)

{
  return *(undefined1 *)(param_1 + 8);
}



// void Message__set_Class (Message_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x1a039c

void Message::set_Class(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 8) = param_2;
  return;
}



// System_Byte_array* Message__ToBytes (Message_o* __this, const MethodInfo* method);
// RVA 0x1a03a0

/* WARNING: Removing unreachable block (ram,0x001a485a) */
/* WARNING: Removing unreachable block (ram,0x001a45f0) */
/* WARNING: Removing unreachable block (ram,0x001a4614) */
/* WARNING: Removing unreachable block (ram,0x001a468a) */
/* WARNING: Removing unreachable block (ram,0x001a46f0) */
/* WARNING: Removing unreachable block (ram,0x001a4760) */
/* WARNING: Removing unreachable block (ram,0x001a4768) */
/* WARNING: Removing unreachable block (ram,0x001a4784) */
/* WARNING: Removing unreachable block (ram,0x001a4796) */
/* WARNING: Removing unreachable block (ram,0x001a47be) */
/* WARNING: Removing unreachable block (ram,0x001a47e0) */
/* WARNING: Removing unreachable block (ram,0x001a482e) */
/* WARNING: Removing unreachable block (ram,0x001a4856) */
/* WARNING: Removing unreachable block (ram,0x001a485c) */
/* WARNING: Removing unreachable block (ram,0x001a485e) */
/* WARNING: Removing unreachable block (ram,0x001a487e) */
/* WARNING: Removing unreachable block (ram,0x001a48b0) */
/* WARNING: Removing unreachable block (ram,0x001a48ca) */

undefined4 Message::ToBytes(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_e0 [8];
  uint uStack_d8;
  int iStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141dd54;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_e0;
  iStack_78 = iRam001a462c + 0x1a43d8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam001a4630 | 1) + 0x1a43f0;
  iStack_d4 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x265);
    *(undefined4 *)PTR_DAT_0127ddf4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141dd54 = '\x01';
  }
  uStack_90 = 0xffffffff;
  iStack_9c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
  uStack_90 = 0xffffffff;
  System.IO.MemoryStream::_ctor(iStack_9c,0);
  uStack_98 = 0;
  uStack_90 = 1;
  iStack_d0 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
  uStack_98 = 0;
  uStack_90 = 2;
  System.IO.BinaryWriter::_ctor(iStack_d0,iStack_9c,0);
  if (iStack_d0 == 0) {
    uStack_98 = 0;
    uStack_90 = 3;
    func_0x00e899f0();
  }
  uStack_d8 = (uint)*(byte *)(iStack_d4 + 8);
  uStack_98 = 0;
  uStack_90 = 4;
  func_0x00e97d5c(&uStack_cc,9);
  uStack_98 = 0;
  uStack_90 = 5;
  (*(code *)*puStack_c8)(uStack_cc,uStack_d8);
  uStack_d8 = (uint)*(byte *)(iStack_d4 + 9);
  uStack_98 = 0;
  uStack_90 = 6;
  func_0x00e97d5c(&uStack_c4,9,iStack_d0);
  uStack_98 = 0;
  uStack_90 = 7;
  (*(code *)*puStack_c0)(uStack_c4,uStack_d8);
  if (*(char *)(iStack_d4 + 9) != '\0') {
    iStack_d4 = *(int *)(iStack_d4 + 0xc);
    uStack_98 = 0;
    uStack_90 = 8;
    func_0x00e97d5c(&uStack_bc,10,iStack_d0);
    uStack_98 = 0;
    uStack_90 = 9;
    (*(code *)*puStack_b8)(uStack_bc,iStack_d4);
  }
  if (iStack_9c == 0) {
    uStack_98 = 0;
    uStack_90 = 10;
    func_0x00e899f0();
  }
  uStack_98 = 0;
  uStack_90 = 0xb;
  func_0x00e97d5c(&uStack_b4,0x1c,iStack_9c);
  uStack_98 = 0;
  uStack_90 = 0xc;
  iStack_d4 = (*(code *)*puStack_b0)(uStack_b4);
  uStack_90 = 0xd;
  uStack_98 = iStack_d4;
  func_0x00e97d5c(&uStack_ac,5,iStack_d0);
  uStack_98 = iStack_d4;
  uStack_90 = 0xe;
  (*(code *)*puStack_a8)(uStack_ac);
  iVar2 = iStack_d4;
  if (iStack_9c != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314,iStack_9c);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return iVar2;
}



// Message_o* Message__FromBytes (Il2CppObject* __this, System_Byte_array* Buffer, const MethodInfo* method);
// RVA 0x1a0634

/* WARNING: Removing unreachable block (ram,0x001a485a) */
/* WARNING: Removing unreachable block (ram,0x001a487e) */
/* WARNING: Removing unreachable block (ram,0x001a48b0) */
/* WARNING: Removing unreachable block (ram,0x001a48ca) */

int Message::FromBytes(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_d0 [4];
  int iStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141dd58;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  iStack_78 = iRam001a4894 + 0x1a466c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam001a4898 | 1) + 0x1a4684;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x302);
    *(undefined4 *)PTR_DAT_0127e7f8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141dd58 = '\x01';
  }
  uStack_90 = 0xffffffff;
  iStack_9c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f8);
  uStack_90 = 0xffffffff;
  System.Object::_ctor(iStack_9c,0);
  uStack_90 = 0xffffffff;
  iStack_98 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
  uStack_90 = 0xffffffff;
  System.IO.MemoryStream::_ctor(iStack_98,param_2,0);
  uStack_90 = 1;
  iStack_c8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
  uStack_90 = 2;
  System.IO.BinaryReader::_ctor(iStack_c8,iStack_98,0);
  if (iStack_c8 == 0) {
    uStack_90 = 3;
    func_0x00e899f0();
  }
  uStack_90 = 4;
  func_0x00e97d5c(&uStack_c4,0xd);
  uStack_90 = 5;
  uVar2 = (*(code *)*puStack_c0)(uStack_c4);
  if (iStack_9c == 0) {
    uStack_90 = 6;
    uVar2 = func_0x00e899f0();
  }
  *(undefined1 *)(iStack_9c + 8) = uVar2;
  uStack_90 = 7;
  func_0x00e97d5c(&uStack_bc,0xd,iStack_c8);
  uStack_90 = 8;
  iVar4 = (*(code *)*puStack_b8)(uStack_bc);
  *(char *)(iStack_9c + 9) = (char)iVar4;
  if (iVar4 != 0) {
    uStack_90 = 9;
    iStack_cc = iVar4;
    func_0x00e97d5c(&uStack_b4,0xe,iStack_c8);
    uStack_90 = 10;
    uVar3 = (*(code *)*puStack_b0)(uStack_b4,iStack_cc);
    *(undefined4 *)(iStack_9c + 0xc) = uVar3;
  }
  uStack_90 = 0xb;
  func_0x00e97d5c(&uStack_ac,6,iStack_c8);
  uStack_90 = 0xc;
  (*(code *)*puStack_a8)(uStack_ac);
  if (iStack_98 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314,iStack_98);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
  }
  iVar4 = iStack_9c;
  __Unwind_SjLj_Unregister(auStack_94);
  return iVar4;
}



