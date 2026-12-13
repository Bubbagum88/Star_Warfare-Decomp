// Message - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
