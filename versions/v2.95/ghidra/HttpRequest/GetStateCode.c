// HttpRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t HttpRequest__GetStateCode (Il2CppObject* __this, System_Net_Sockets_NetworkStream_o* stream, const MethodInfo* method);
// RVA 0x19c1e0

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

int HttpRequest::GetStateCode(void *__this,System_Net_Sockets_NetworkStream *stream,void *method)

{
  char cVar1;
  System_Net_WebHeaderCollection *pSVar2;
  bool bVar3;
  undefined4 uVar4;
  System_String *pSVar5;
  void *pvVar6;
  void *extraout_r0;
  int iVar7;
  void *extraout_r0_00;
  uint uVar8;
  System_Net_Sockets_NetworkStream *extraout_r1;
  System_Text_Encoding *extraout_r1_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  void *extraout_r2_01;
  longlong lVar9;
  uint uStack_190;
  System_Text_Encoding *pSStack_18c;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  undefined4 uStack_168;
  undefined4 *puStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  System_IO_MemoryStream *pSStack_158;
  undefined1 auStack_154 [4];
  undefined4 uStack_150;
  undefined *puStack_13c;
  undefined *puStack_138;
  int ***pppiStack_134;
  undefined *puStack_130;
  undefined1 *puStack_12c;
  int **ppiStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  System_Net_Sockets_NetworkStream *pSStack_bc;
  System_Net_WebHeaderCollection *pSStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  if (cRam0141dd00 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x6d);
    cRam0141dd00 = '\x01';
    *(undefined4 *)PTR_DAT_0127c63c = uVar4;
    method = extraout_r2;
  }
  iStack_18 = 0;
  pSVar5 = GetNextHeaderLine((void *)0x0,stream,method);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar3 = System.String::IsNullOrEmpty((void *)0x0,pSVar5,(void *)0x0);
  if (bVar3) {
    return 0;
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar4);
  pvVar6 = (void *)func_0x00e860a0(uVar4,1);
  if (pvVar6 != (void *)0x0) {
    if (*(int *)((int)pvVar6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined2 *)((int)pvVar6 + 0x10) = 0x20;
    if ((pSVar5 != (System_String *)0x0) &&
       (pvVar6 = System.String::Split(pSVar5,pvVar6,(void *)0x0), pvVar6 != (void *)0x0)) {
      if (*(int *)((int)pvVar6 + 0xc) != 3) {
        return 0;
      }
      iStack_18 = 0;
      if (*(uint *)((int)pvVar6 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      bVar3 = System.Int32::TryParse
                        ((void *)0x0,*(System_String **)((int)pvVar6 + 0x14),&iStack_18,(void *)0x0)
      ;
      if (!bVar3) {
        iStack_18 = 0;
      }
      return iStack_18;
    }
  }
  func_0x00e899f0();
  cVar1 = cRam0141dd04;
  uStack_1c = 0x1a02dd;
  puStack_8c = (undefined1 *)&uStack_c0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125a874;
  puStack_90 = &UNK_001a0431;
  pSStack_bc = extraout_r1;
  ppiStack_94 = &piStack_20;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar1 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x2ec);
    *(undefined4 *)PTR_DAT_0127e8c4 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar4;
    cRam0141dd04 = '\x01';
  }
  uStack_b0 = 0xffffffff;
  pSStack_b8 = (System_Net_WebHeaderCollection *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e8c4);
  uStack_b0 = 0xffffffff;
  System.Net.WebHeaderCollection::_ctor(pSStack_b8,(void *)0x0);
  pvVar6 = extraout_r0;
  method_00 = extraout_r2_00;
  while( true ) {
    uStack_b0 = 0xffffffff;
    pSVar5 = GetNextHeaderLine(pvVar6,pSStack_bc,method_00);
    if (pSVar5 == (System_String *)0x0) {
      uStack_b0 = 0xffffffff;
      uStack_c0 = func_0x00e899f0();
      uStack_b0 = 0xffffffff;
      __Unwind_SjLj_Resume(uStack_c0);
      cVar1 = cRam0141dd0c;
      uStack_c4 = 0x1a0491;
      pppiStack_134 = &ppiStack_c8;
      puStack_12c = (undefined1 *)&uStack_190;
      puStack_13c = PTR____gxx_personality_sj0_0127c070;
      puStack_138 = &UNK_0125a890;
      puStack_130 = &UNK_001a0665;
      pSStack_18c = extraout_r1_00;
      ppiStack_c8 = &piStack_20;
      __Unwind_SjLj_Register
                (auStack_154,&UNK_001a0665,(int)extraout_r1_00 << 4,(int)extraout_r1_00 << 4);
      if (cVar1 == '\0') {
        uStack_150 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(0x155);
        *(undefined4 *)PTR_DAT_0127d7f0 = uVar4;
        uStack_150 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar4;
        uStack_150 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(0x6c);
        *(undefined4 *)PTR_DAT_0127c6c8 = uVar4;
        uStack_150 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(7);
        cRam0141dd0c = '\x01';
        *(undefined4 *)PTR_DAT_0127c314 = uVar4;
      }
      uStack_150 = 0xffffffff;
      pSStack_158 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
      uStack_150 = 0xffffffff;
      System.IO.MemoryStream::_ctor(pSStack_158,(void *)0x0);
      if (pSStack_18c == (System_Text_Encoding *)0x0) {
        uStack_150 = 4;
        func_0x00e899f0();
      }
      while( true ) {
        do {
          uStack_150 = 5;
          func_0x00e97d5c(&uStack_180,0x11,pSStack_18c);
          uStack_150 = 6;
          uVar8 = (*(code *)*puStack_17c)(uStack_180);
        } while (uVar8 == 0xd);
        if (uVar8 == 0xffffffff || uVar8 == 10) break;
        uStack_190 = uVar8;
        if (pSStack_158 == (System_IO_MemoryStream *)0x0) {
          uStack_150 = 1;
          func_0x00e899f0();
        }
        uStack_150 = 2;
        func_0x00e97d5c(&uStack_188,0x15,pSStack_158);
        uStack_150 = 3;
        (*(code *)*puStack_184)(uStack_188,uStack_190 & 0xff);
      }
      if (pSStack_158 == (System_IO_MemoryStream *)0x0) {
        uStack_150 = 7;
        func_0x00e899f0();
      }
      uStack_150 = 8;
      func_0x00e97d5c(&uStack_178,8,pSStack_158);
      uStack_150 = 9;
      lVar9 = (*(code *)*puStack_174)(uStack_178);
      if (lVar9 == 0) {
        pvVar6 = *(void **)PTR_DAT_0127c380;
        if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
           (pSStack_18c = (System_Text_Encoding *)PTR_DAT_0127c380,
           *(int *)((int)pvVar6 + 0x60) == 0)) {
          uStack_150 = 10;
          func_0x00e97f1c();
          pvVar6 = pSStack_18c->klass;
        }
        iVar7 = **(int **)((int)pvVar6 + 0x50);
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
          uStack_150 = 0xb;
          func_0x00e97f1c();
        }
        uStack_150 = 0xc;
        pSStack_18c = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
        uStack_150 = 0xd;
        func_0x00e97d5c(&uStack_170,0x1c,pSStack_158);
        uStack_150 = 0xe;
        uStack_190 = (*(code *)*puStack_16c)(uStack_170);
        if (pSStack_18c == (System_Text_Encoding *)0x0) {
          uStack_150 = 0xf;
          func_0x00e899f0();
        }
        uStack_150 = 0x10;
        func_0x00e97d5c(&uStack_168,0x16);
        uStack_150 = 0x11;
        iVar7 = (*(code *)*puStack_164)(uStack_168,uStack_190);
      }
      if (pSStack_158 != (System_IO_MemoryStream *)0x0) {
        uStack_150 = 0xffffffff;
        func_0x00e97d9c(&uStack_160,0,*(undefined4 *)PTR_DAT_0127c314,pSStack_158);
        uStack_150 = 0xffffffff;
        (*(code *)*puStack_15c)(uStack_160);
      }
      __Unwind_SjLj_Unregister(auStack_154);
      return iVar7;
    }
    uStack_b0 = 0xffffffff;
    iVar7 = System.String::get_Length(pSVar5,(void *)0x0);
    if (iVar7 == 0) break;
    if (pSStack_b8 == (System_Net_WebHeaderCollection *)0x0) {
      uStack_b0 = 5;
      func_0x00e899f0();
      break;
    }
    uStack_b0 = 1;
    System.Net.WebHeaderCollection::Add(pSStack_b8,pSVar5,(void *)0x0);
    pvVar6 = extraout_r0_00;
    method_00 = extraout_r2_01;
  }
  pSVar2 = pSStack_b8;
  __Unwind_SjLj_Unregister(auStack_b4);
  return (int)pSVar2;
}
