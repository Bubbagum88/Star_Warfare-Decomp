// MLine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MLine___ctor (MLine_o* __this, const MethodInfo* method);
// RVA 0x1001fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MLine::_ctor(MLine *__this,void *method)

{
  return;
}



// void MLine__Load (MLine_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x100204

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MLine::Load(MLine *__this,System_IO_BinaryReader *br,void *method)

{
  int iVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  void *pvVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined1 auStack_f0 [12];
  undefined4 uStack_e4;
  void *pvStack_e0;
  System_IO_BinaryReader *pSStack_dc;
  undefined4 *puStack_d8;
  int iStack_d4;
  MLine *pMStack_d0;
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
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141cedc;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_f0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259c20;
  puStack_70 = &UNK_0010464b;
  pMStack_d0 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x157);
    *(undefined4 *)PTR_DAT_0127d7c4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar4;
    cRam0141cedc = '\x01';
  }
  if (br == (System_IO_BinaryReader *)0x0) {
    uStack_90 = 1;
    func_0x00e899f0();
  }
  uStack_90 = 2;
  pSStack_dc = br;
  func_0x00e97d5c(&uStack_cc,0x12,br);
  uStack_90 = 3;
  iStack_d4 = (*(code *)*puStack_c8)(uStack_cc);
  if (0 < iStack_d4) {
    puStack_d8 = *(undefined4 **)PTR_DAT_0127c75c;
    uStack_90 = 5;
    func_0x00e87108();
    uStack_90 = 6;
    pvVar5 = (void *)func_0x00e860a0(puStack_d8,iStack_d4);
    puVar2 = PTR_DAT_0127ca38;
    pMStack_d0->nColor = pvVar5;
    puStack_d8 = *(undefined4 **)puVar2;
    uStack_90 = 7;
    func_0x00e87108();
    uStack_90 = 8;
    pvVar5 = (void *)func_0x00e860a0(puStack_d8,iStack_d4);
    puVar2 = PTR_DAT_0127d7c4;
    puStack_d8 = (undefined4 *)PTR_DAT_0127d7c4;
    pMStack_d0->byLineThick = pvVar5;
    pvStack_e0 = *(void **)puVar2;
    uStack_90 = 9;
    func_0x00e87108();
    uStack_90 = 10;
    pvVar5 = (void *)func_0x00e860a0(pvStack_e0,iStack_d4);
    pMStack_d0->sPx = pvVar5;
    pvStack_e0 = (void *)*puStack_d8;
    uStack_90 = 0xb;
    func_0x00e87108();
    uStack_90 = 0xc;
    pvVar5 = (void *)func_0x00e860a0(pvStack_e0,iStack_d4);
    pMStack_d0->sPy = pvVar5;
    pvStack_e0 = (void *)*puStack_d8;
    uStack_90 = 0xd;
    func_0x00e87108();
    uStack_90 = 0xe;
    pvVar5 = (void *)func_0x00e860a0(pvStack_e0,iStack_d4);
    pMStack_d0->sWidth = pvVar5;
    puStack_d8 = (undefined4 *)*puStack_d8;
    uStack_90 = 0xf;
    func_0x00e87108();
    uStack_90 = 0x10;
    pvVar5 = (void *)func_0x00e860a0(puStack_d8,iStack_d4);
    pMStack_d0->sHeight = pvVar5;
    puStack_d8 = (undefined4 *)0x0;
    do {
      pvStack_e0 = pMStack_d0->nColor;
      uStack_90 = 0x11;
      func_0x00e97d5c(&uStack_c4,0x13,pSStack_dc);
      uStack_90 = 0x12;
      uVar4 = (*(code *)*puStack_c0)(uStack_c4);
      pvVar5 = pvStack_e0;
      if (pvStack_e0 == (void *)0x0) {
        uStack_90 = 0x13;
        pvVar5 = (void *)func_0x00e899f0();
        uVar4 = extraout_r2;
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= puStack_d8) {
        uStack_90 = 0x14;
        uStack_e4 = uVar4;
        func_0x00e89b48();
        uStack_90 = 0x15;
        func_0x00e89944();
        uVar4 = uStack_e4;
      }
      *(undefined4 *)((int)pvStack_e0 + (int)puStack_d8 * 4 + 0x10) = uVar4;
      pvStack_e0 = pMStack_d0->byLineThick;
      uStack_90 = 0x16;
      func_0x00e97d5c(&uStack_bc,0xd,pSStack_dc);
      uStack_90 = 0x17;
      uVar4 = (*(code *)*puStack_b8)(uStack_bc);
      pvVar5 = pvStack_e0;
      if (pvStack_e0 == (void *)0x0) {
        uStack_90 = 0x18;
        pvVar5 = (void *)func_0x00e899f0();
        uVar4 = extraout_r2_00;
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= puStack_d8) {
        uStack_90 = 0x19;
        uStack_e4 = uVar4;
        func_0x00e89b48();
        uStack_90 = 0x1a;
        func_0x00e89944();
        uVar4 = uStack_e4;
      }
      *(char *)((int)pvStack_e0 + (int)puStack_d8 + 0x10U) = (char)uVar4;
      pvStack_e0 = pMStack_d0->sPx;
      uStack_90 = 0x1b;
      func_0x00e97d5c(&uStack_b4,0x12,pSStack_dc);
      uStack_90 = 0x1c;
      uVar4 = (*(code *)*puStack_b0)(uStack_b4);
      pvVar5 = pvStack_e0;
      if (pvStack_e0 == (void *)0x0) {
        uStack_90 = 0x1d;
        pvVar5 = (void *)func_0x00e899f0();
        uVar4 = extraout_r2_01;
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= puStack_d8) {
        uStack_90 = 0x1e;
        uStack_e4 = uVar4;
        func_0x00e89b48();
        uStack_90 = 0x1f;
        func_0x00e89944();
        uVar4 = uStack_e4;
      }
      *(short *)((int)pvStack_e0 + (int)puStack_d8 * 2 + 0x10) = (short)uVar4;
      pvStack_e0 = pMStack_d0->sPy;
      uStack_90 = 0x20;
      func_0x00e97d5c(&uStack_ac,0x12,pSStack_dc);
      uStack_90 = 0x21;
      uVar4 = (*(code *)*puStack_a8)(uStack_ac);
      pvVar5 = pvStack_e0;
      if (pvStack_e0 == (void *)0x0) {
        uStack_90 = 0x22;
        pvVar5 = (void *)func_0x00e899f0();
        uVar4 = extraout_r2_02;
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= puStack_d8) {
        uStack_90 = 0x23;
        uStack_e4 = uVar4;
        func_0x00e89b48();
        uStack_90 = 0x24;
        func_0x00e89944();
        uVar4 = uStack_e4;
      }
      *(short *)((int)pvStack_e0 + (int)puStack_d8 * 2 + 0x10) = (short)uVar4;
      pvStack_e0 = pMStack_d0->sWidth;
      uStack_90 = 0x25;
      func_0x00e97d5c(&uStack_a4,0x12,pSStack_dc);
      uStack_90 = 0x26;
      uVar4 = (*(code *)*puStack_a0)(uStack_a4);
      pvVar5 = pvStack_e0;
      if (pvStack_e0 == (void *)0x0) {
        uStack_90 = 0x27;
        pvVar5 = (void *)func_0x00e899f0();
        uVar4 = extraout_r2_03;
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= puStack_d8) {
        uStack_90 = 0x28;
        uStack_e4 = uVar4;
        func_0x00e89b48();
        uStack_90 = 0x29;
        func_0x00e89944();
        uVar4 = uStack_e4;
      }
      *(short *)((int)pvStack_e0 + (int)puStack_d8 * 2 + 0x10) = (short)uVar4;
      pvStack_e0 = pMStack_d0->sHeight;
      uStack_90 = 0x2a;
      func_0x00e97d5c(&uStack_9c,0x12,pSStack_dc);
      uStack_90 = 0x2b;
      uVar4 = (*(code *)*puStack_98)(uStack_9c);
      pvVar5 = pvStack_e0;
      if (pvStack_e0 == (void *)0x0) {
        uStack_90 = 0x2c;
        pvVar5 = (void *)func_0x00e899f0();
        uVar4 = extraout_r2_04;
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= puStack_d8) {
        uStack_90 = 0x2d;
        uStack_e4 = uVar4;
        func_0x00e89b48();
        uStack_90 = 0x2e;
        func_0x00e89944();
        uVar4 = uStack_e4;
      }
      iVar1 = (int)puStack_d8 * 2;
      puStack_d8 = (undefined4 *)((int)puStack_d8 + 1);
      *(short *)((int)pvStack_e0 + iVar1 + 0x10) = (short)uVar4;
    } while ((int)puStack_d8 < iStack_d4);
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void MLine__Free (MLine_o* __this, const MethodInfo* method);
// RVA 0x100710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MLine::Free(MLine *__this,void *method)

{
  __this->sWidth = (void *)0x0;
  __this->sHeight = (void *)0x0;
  __this->nColor = (void *)0x0;
  __this->byLineThick = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  __this->sPx = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  __this->sPy = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}



