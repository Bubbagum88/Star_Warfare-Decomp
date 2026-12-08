// Message - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Message___ctor (Message_o* __this, const MethodInfo* method);
// RVA 0x1a035c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Message::_ctor(Message *__this,void *method)

{
  return;
}



// void Message___ctor (Message_o* __this, uint8_t _class, System_Byte_array* content, const MethodInfo* method);
// RVA 0x1a0364

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Message::_ctor(Message *__this,byte _class,void *content,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->_class = _class;
  if (content == (void *)0x0) {
    func_0x00e899f0();
    return;
  }
  __this->_size = (byte)*(undefined4 *)((int)content + 0xc);
  __this->_content = content;
  return;
}



// System_Byte_array* Message__get_Content (Message_o* __this, const MethodInfo* method);
// RVA 0x1a0388

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Message::get_Content(Message *__this,void *method)

{
  return __this->_content;
}



// void Message__set_Content (Message_o* __this, System_Byte_array* value, const MethodInfo* method);
// RVA 0x1a038c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Message::set_Content(Message *__this,void *value,void *method)

{
  __this->_content = value;
  return;
}



// uint8_t Message__get_Size (Message_o* __this, const MethodInfo* method);
// RVA 0x1a0390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Message::get_Size(Message *__this,void *method)

{
  return __this->_size;
}



// void Message__set_Size (Message_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x1a0394

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Message::set_Size(Message *__this,byte value,void *method)

{
  __this->_size = value;
  return;
}



// uint8_t Message__get_Class (Message_o* __this, const MethodInfo* method);
// RVA 0x1a0398

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Message::get_Class(Message *__this,void *method)

{
  return __this->_class;
}



// void Message__set_Class (Message_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x1a039c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Message::set_Class(Message *__this,byte value,void *method)

{
  __this->_class = value;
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
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Message::ToBytes(Message *__this,void *method)

{
  char cVar1;
  Message *pMVar2;
  undefined4 uVar3;
  undefined1 auStack_e0 [8];
  uint uStack_d8;
  Message *pMStack_d4;
  System_IO_BinaryWriter *pSStack_d0;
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
  System_IO_MemoryStream *pSStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141dd54;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_e0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125ab58;
  puStack_70 = &UNK_001a4539;
  pMStack_d4 = __this;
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
  pSStack_9c = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
  uStack_90 = 0xffffffff;
  System.IO.MemoryStream::_ctor(pSStack_9c,(void *)0x0);
  pvStack_98 = (void *)0x0;
  uStack_90 = 1;
  pSStack_d0 = (System_IO_BinaryWriter *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
  pvStack_98 = (void *)0x0;
  uStack_90 = 2;
  System.IO.BinaryWriter::_ctor(pSStack_d0,(System_IO_Stream *)pSStack_9c,(void *)0x0);
  if (pSStack_d0 == (System_IO_BinaryWriter *)0x0) {
    pvStack_98 = (void *)0x0;
    uStack_90 = 3;
    func_0x00e899f0();
  }
  uStack_d8 = (uint)pMStack_d4->_class;
  pvStack_98 = (void *)0x0;
  uStack_90 = 4;
  func_0x00e97d5c(&uStack_cc,9);
  pvStack_98 = (void *)0x0;
  uStack_90 = 5;
  (*(code *)*puStack_c8)(uStack_cc,uStack_d8);
  uStack_d8 = (uint)pMStack_d4->_size;
  pvStack_98 = (void *)0x0;
  uStack_90 = 6;
  func_0x00e97d5c(&uStack_c4,9,pSStack_d0);
  pvStack_98 = (void *)0x0;
  uStack_90 = 7;
  (*(code *)*puStack_c0)(uStack_c4,uStack_d8);
  if (pMStack_d4->_size != 0) {
    pMStack_d4 = pMStack_d4->_content;
    pvStack_98 = (void *)0x0;
    uStack_90 = 8;
    func_0x00e97d5c(&uStack_bc,10,pSStack_d0);
    pvStack_98 = (void *)0x0;
    uStack_90 = 9;
    (*(code *)*puStack_b8)(uStack_bc,pMStack_d4);
  }
  if (pSStack_9c == (System_IO_MemoryStream *)0x0) {
    pvStack_98 = (void *)0x0;
    uStack_90 = 10;
    func_0x00e899f0();
  }
  pvStack_98 = (void *)0x0;
  uStack_90 = 0xb;
  func_0x00e97d5c(&uStack_b4,0x1c,pSStack_9c);
  pvStack_98 = (void *)0x0;
  uStack_90 = 0xc;
  pMStack_d4 = (Message *)(*(code *)*puStack_b0)(uStack_b4);
  uStack_90 = 0xd;
  pvStack_98 = pMStack_d4;
  func_0x00e97d5c(&uStack_ac,5,pSStack_d0);
  pvStack_98 = pMStack_d4;
  uStack_90 = 0xe;
  (*(code *)*puStack_a8)(uStack_ac);
  pMVar2 = pMStack_d4;
  if (pSStack_9c != (System_IO_MemoryStream *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314,pSStack_9c);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return pMVar2;
}



// Message_o* Message__FromBytes (Il2CppObject* __this, System_Byte_array* Buffer, const MethodInfo* method);
// RVA 0x1a0634

/* WARNING: Removing unreachable block (ram,0x001a485a) */
/* WARNING: Removing unreachable block (ram,0x001a487e) */
/* WARNING: Removing unreachable block (ram,0x001a48b0) */
/* WARNING: Removing unreachable block (ram,0x001a48ca) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Message * Message::FromBytes(void *__this,void *Buffer,void *method)

{
  char cVar1;
  Message *pMVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  undefined1 auStack_d0 [4];
  int iStack_cc;
  System_IO_BinaryReader *pSStack_c8;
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
  Message *pMStack_9c;
  System_IO_MemoryStream *pSStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141dd58;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125ab80;
  puStack_70 = &UNK_001a478f;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x302);
    *(undefined4 *)PTR_DAT_0127e7f8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    cRam0141dd58 = '\x01';
  }
  uStack_90 = 0xffffffff;
  pMStack_9c = (Message *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f8);
  uStack_90 = 0xffffffff;
  System.Object::_ctor(pMStack_9c,(void *)0x0);
  uStack_90 = 0xffffffff;
  pSStack_98 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
  uStack_90 = 0xffffffff;
  System.IO.MemoryStream::_ctor(pSStack_98,Buffer,(void *)0x0);
  uStack_90 = 1;
  pSStack_c8 = (System_IO_BinaryReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
  uStack_90 = 2;
  System.IO.BinaryReader::_ctor(pSStack_c8,(System_IO_Stream *)pSStack_98,(void *)0x0);
  if (pSStack_c8 == (System_IO_BinaryReader *)0x0) {
    uStack_90 = 3;
    func_0x00e899f0();
  }
  uStack_90 = 4;
  func_0x00e97d5c(&uStack_c4,0xd);
  uStack_90 = 5;
  bVar3 = (*(code *)*puStack_c0)(uStack_c4);
  if (pMStack_9c == (Message *)0x0) {
    uStack_90 = 6;
    bVar3 = func_0x00e899f0();
  }
  pMStack_9c->_class = bVar3;
  uStack_90 = 7;
  func_0x00e97d5c(&uStack_bc,0xd,pSStack_c8);
  uStack_90 = 8;
  iVar5 = (*(code *)*puStack_b8)(uStack_bc);
  pMStack_9c->_size = (byte)iVar5;
  if (iVar5 != 0) {
    uStack_90 = 9;
    iStack_cc = iVar5;
    func_0x00e97d5c(&uStack_b4,0xe,pSStack_c8);
    uStack_90 = 10;
    pvVar6 = (void *)(*(code *)*puStack_b0)(uStack_b4,iStack_cc);
    pMStack_9c->_content = pvVar6;
  }
  uStack_90 = 0xb;
  func_0x00e97d5c(&uStack_ac,6,pSStack_c8);
  uStack_90 = 0xc;
  (*(code *)*puStack_a8)(uStack_ac);
  if (pSStack_98 != (System_IO_MemoryStream *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314,pSStack_98);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
  }
  pMVar2 = pMStack_9c;
  __Unwind_SjLj_Unregister(auStack_94);
  return pMVar2;
}



