// HttpRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* HttpRequest__GetNextHeaderLine (Il2CppObject* __this, System_Net_Sockets_NetworkStream_o* stream, const MethodInfo* method);
// RVA 0x19c498

/* WARNING: Removing unreachable block (ram,0x001a06d2) */
/* WARNING: Removing unreachable block (ram,0x001a074e) */
/* WARNING: Removing unreachable block (ram,0x001a07cc) */
/* WARNING: Removing unreachable block (ram,0x001a0818) */
/* WARNING: Removing unreachable block (ram,0x001a084c) */
/* WARNING: Removing unreachable block (ram,0x001a085a) */
/* WARNING: Removing unreachable block (ram,0x001a08cc) */
/* WARNING: Removing unreachable block (ram,0x001a090a) */
/* WARNING: Removing unreachable block (ram,0x001a0916) */
/* WARNING: Removing unreachable block (ram,0x001a0924) */
/* WARNING: Removing unreachable block (ram,0x001a090e) */
/* WARNING: Removing unreachable block (ram,0x001a09f0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
HttpRequest::GetNextHeaderLine(void *__this,System_Net_Sockets_NetworkStream *stream,void *method)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  System_String *pSVar4;
  void *pvVar5;
  longlong lVar6;
  uint uStack_d0;
  System_Text_Encoding *pSStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  System_IO_MemoryStream *pSStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141dd0c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a890;
  puStack_70 = &UNK_001a0665;
  pSStack_cc = (System_Text_Encoding *)stream;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    cRam0141dd0c = '\x01';
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
  }
  uStack_90 = 0xffffffff;
  pSStack_98 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
  uStack_90 = 0xffffffff;
  System.IO.MemoryStream::_ctor(pSStack_98,(void *)0x0);
  if (pSStack_cc == (System_Text_Encoding *)0x0) {
    uStack_90 = 4;
    func_0x00e899f0();
  }
  while( true ) {
    do {
      uStack_90 = 5;
      func_0x00e97d5c(&uStack_c0,0x11,pSStack_cc);
      uStack_90 = 6;
      uVar3 = (*(code *)*puStack_bc)(uStack_c0);
    } while (uVar3 == 0xd);
    if (uVar3 == 0xffffffff || uVar3 == 10) break;
    uStack_d0 = uVar3;
    if (pSStack_98 == (System_IO_MemoryStream *)0x0) {
      uStack_90 = 1;
      func_0x00e899f0();
    }
    uStack_90 = 2;
    func_0x00e97d5c(&uStack_c8,0x15,pSStack_98);
    uStack_90 = 3;
    (*(code *)*puStack_c4)(uStack_c8,uStack_d0 & 0xff);
  }
  if (pSStack_98 == (System_IO_MemoryStream *)0x0) {
    uStack_90 = 7;
    func_0x00e899f0();
  }
  uStack_90 = 8;
  func_0x00e97d5c(&uStack_b8,8,pSStack_98);
  uStack_90 = 9;
  lVar6 = (*(code *)*puStack_b4)(uStack_b8);
  if (lVar6 == 0) {
    pvVar5 = *(void **)PTR_DAT_0127c380;
    if (((*(byte *)((int)pvVar5 + 0xad) & 1) != 0) &&
       (pSStack_cc = (System_Text_Encoding *)PTR_DAT_0127c380, *(int *)((int)pvVar5 + 0x60) == 0)) {
      uStack_90 = 10;
      func_0x00e97f1c();
      pvVar5 = pSStack_cc->klass;
    }
    pSVar4 = (System_String *)**(undefined4 **)((int)pvVar5 + 0x50);
  }
  else {
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      uStack_90 = 0xb;
      func_0x00e97f1c();
    }
    uStack_90 = 0xc;
    pSStack_cc = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
    uStack_90 = 0xd;
    func_0x00e97d5c(&uStack_b0,0x1c,pSStack_98);
    uStack_90 = 0xe;
    uStack_d0 = (*(code *)*puStack_ac)(uStack_b0);
    if (pSStack_cc == (System_Text_Encoding *)0x0) {
      uStack_90 = 0xf;
      func_0x00e899f0();
    }
    uStack_90 = 0x10;
    func_0x00e97d5c(&uStack_a8,0x16);
    uStack_90 = 0x11;
    pSVar4 = (System_String *)(*(code *)*puStack_a4)(uStack_a8,uStack_d0);
  }
  if (pSStack_98 != (System_IO_MemoryStream *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314,pSStack_98);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return pSVar4;
}
