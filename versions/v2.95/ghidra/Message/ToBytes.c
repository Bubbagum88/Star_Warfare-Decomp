// Message - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
