// HttpRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Net_WebHeaderCollection_o* HttpRequest__ParseHttpHeader (Il2CppObject* __this, System_Net_Sockets_NetworkStream_o* stream, const MethodInfo* method);
// RVA 0x19c2dc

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

System_Net_WebHeaderCollection *
HttpRequest::ParseHttpHeader(void *__this,System_Net_Sockets_NetworkStream *stream,void *method)

{
  char cVar1;
  undefined4 uVar2;
  void *extraout_r0;
  System_String *__this_00;
  int iVar3;
  void *extraout_r0_00;
  uint uVar4;
  System_Net_WebHeaderCollection *pSVar5;
  void *pvVar6;
  System_Text_Encoding *extraout_r1;
  void *extraout_r2;
  void *method_00;
  void *extraout_r2_00;
  longlong lVar7;
  uint uStack_170;
  System_Text_Encoding *pSStack_16c;
  undefined4 uStack_168;
  undefined4 *puStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  undefined4 uStack_150;
  undefined4 *puStack_14c;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  System_IO_MemoryStream *pSStack_138;
  undefined1 auStack_134 [4];
  undefined4 uStack_130;
  undefined *puStack_11c;
  undefined *puStack_118;
  undefined1 **ppuStack_114;
  undefined *puStack_110;
  undefined1 *puStack_10c;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  System_Net_Sockets_NetworkStream *pSStack_9c;
  System_Net_WebHeaderCollection *pSStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141dd04;
  piStack_6c = &iStack_a0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a874;
  puStack_70 = &UNK_001a0431;
  pSStack_9c = stream;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2ec);
    *(undefined4 *)PTR_DAT_0127e8c4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar2;
    cRam0141dd04 = '\x01';
  }
  uStack_90 = 0xffffffff;
  pSStack_98 = (System_Net_WebHeaderCollection *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e8c4);
  uStack_90 = 0xffffffff;
  System.Net.WebHeaderCollection::_ctor(pSStack_98,(void *)0x0);
  pvVar6 = extraout_r0;
  method_00 = extraout_r2;
  while( true ) {
    uStack_90 = 0xffffffff;
    __this_00 = GetNextHeaderLine(pvVar6,pSStack_9c,method_00);
    if (__this_00 == (System_String *)0x0) {
      uStack_90 = 0xffffffff;
      iStack_a0 = func_0x00e899f0();
      uStack_90 = 0xffffffff;
      __Unwind_SjLj_Resume(iStack_a0);
      cVar1 = cRam0141dd0c;
      uStack_a4 = 0x1a0491;
      ppuStack_114 = &puStack_a8;
      puStack_10c = (undefined1 *)&uStack_170;
      puStack_11c = PTR____gxx_personality_sj0_0127c070;
      puStack_118 = &UNK_0125a890;
      puStack_110 = &UNK_001a0665;
      pSStack_16c = extraout_r1;
      puStack_a8 = auStack_68 + 0x60;
      __Unwind_SjLj_Register(auStack_134,&UNK_001a0665,(int)extraout_r1 << 4,(int)extraout_r1 << 4);
      if (cVar1 == '\0') {
        uStack_130 = 0xffffffff;
        uVar2 = func_0x00e8e7f8(0x155);
        *(undefined4 *)PTR_DAT_0127d7f0 = uVar2;
        uStack_130 = 0xffffffff;
        uVar2 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar2;
        uStack_130 = 0xffffffff;
        uVar2 = func_0x00e8e7f8(0x6c);
        *(undefined4 *)PTR_DAT_0127c6c8 = uVar2;
        uStack_130 = 0xffffffff;
        uVar2 = func_0x00e8e7f8(7);
        cRam0141dd0c = '\x01';
        *(undefined4 *)PTR_DAT_0127c314 = uVar2;
      }
      uStack_130 = 0xffffffff;
      pSStack_138 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
      uStack_130 = 0xffffffff;
      System.IO.MemoryStream::_ctor(pSStack_138,(void *)0x0);
      if (pSStack_16c == (System_Text_Encoding *)0x0) {
        uStack_130 = 4;
        func_0x00e899f0();
      }
      while( true ) {
        do {
          uStack_130 = 5;
          func_0x00e97d5c(&uStack_160,0x11,pSStack_16c);
          uStack_130 = 6;
          uVar4 = (*(code *)*puStack_15c)(uStack_160);
        } while (uVar4 == 0xd);
        if (uVar4 == 0xffffffff || uVar4 == 10) break;
        uStack_170 = uVar4;
        if (pSStack_138 == (System_IO_MemoryStream *)0x0) {
          uStack_130 = 1;
          func_0x00e899f0();
        }
        uStack_130 = 2;
        func_0x00e97d5c(&uStack_168,0x15,pSStack_138);
        uStack_130 = 3;
        (*(code *)*puStack_164)(uStack_168,uStack_170 & 0xff);
      }
      if (pSStack_138 == (System_IO_MemoryStream *)0x0) {
        uStack_130 = 7;
        func_0x00e899f0();
      }
      uStack_130 = 8;
      func_0x00e97d5c(&uStack_158,8,pSStack_138);
      uStack_130 = 9;
      lVar7 = (*(code *)*puStack_154)(uStack_158);
      if (lVar7 == 0) {
        pvVar6 = *(void **)PTR_DAT_0127c380;
        if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
           (pSStack_16c = (System_Text_Encoding *)PTR_DAT_0127c380,
           *(int *)((int)pvVar6 + 0x60) == 0)) {
          uStack_130 = 10;
          func_0x00e97f1c();
          pvVar6 = pSStack_16c->klass;
        }
        pSVar5 = (System_Net_WebHeaderCollection *)**(undefined4 **)((int)pvVar6 + 0x50);
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
          uStack_130 = 0xb;
          func_0x00e97f1c();
        }
        uStack_130 = 0xc;
        pSStack_16c = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
        uStack_130 = 0xd;
        func_0x00e97d5c(&uStack_150,0x1c,pSStack_138);
        uStack_130 = 0xe;
        uStack_170 = (*(code *)*puStack_14c)(uStack_150);
        if (pSStack_16c == (System_Text_Encoding *)0x0) {
          uStack_130 = 0xf;
          func_0x00e899f0();
        }
        uStack_130 = 0x10;
        func_0x00e97d5c(&uStack_148,0x16);
        uStack_130 = 0x11;
        pSVar5 = (System_Net_WebHeaderCollection *)(*(code *)*puStack_144)(uStack_148,uStack_170);
      }
      if (pSStack_138 != (System_IO_MemoryStream *)0x0) {
        uStack_130 = 0xffffffff;
        func_0x00e97d9c(&uStack_140,0,*(undefined4 *)PTR_DAT_0127c314,pSStack_138);
        uStack_130 = 0xffffffff;
        (*(code *)*puStack_13c)(uStack_140);
      }
      __Unwind_SjLj_Unregister(auStack_134);
      return pSVar5;
    }
    uStack_90 = 0xffffffff;
    iVar3 = System.String::get_Length(__this_00,(void *)0x0);
    if (iVar3 == 0) break;
    if (pSStack_98 == (System_Net_WebHeaderCollection *)0x0) {
      uStack_90 = 5;
      func_0x00e899f0();
      break;
    }
    uStack_90 = 1;
    System.Net.WebHeaderCollection::Add(pSStack_98,__this_00,(void *)0x0);
    pvVar6 = extraout_r0_00;
    method_00 = extraout_r2_00;
  }
  pSVar5 = pSStack_98;
  __Unwind_SjLj_Unregister(auStack_94);
  return pSVar5;
}
