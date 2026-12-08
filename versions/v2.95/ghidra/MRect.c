// MRect - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MRect___ctor (MRect_o* __this, const MethodInfo* method);
// RVA 0x100724

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MRect::_ctor(MRect *__this,void *method)

{
  return;
}



// void MRect__Load (MRect_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x10072c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MRect::Load(MRect *__this,System_IO_BinaryReader *br,void *method)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 *extraout_r2_01;
  void *extraout_r2_02;
  undefined4 *extraout_r2_03;
  undefined4 *extraout_r2_04;
  undefined4 *extraout_r2_05;
  undefined1 auStack_f0 [4];
  undefined4 *puStack_ec;
  void *pvStack_e8;
  System_IO_BinaryReader *pSStack_e4;
  undefined4 *puStack_e0;
  int iStack_dc;
  MRect *pMStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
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
  
  cVar2 = cRam0141cee0;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_f0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259c94;
  puStack_70 = &UNK_00104c0b;
  pMStack_d8 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x157);
    *(undefined4 *)PTR_DAT_0127d7c4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x177);
    *(undefined4 *)PTR_DAT_0127d684 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar3;
    cRam0141cee0 = '\x01';
  }
  if (br == (System_IO_BinaryReader *)0x0) {
    uStack_90 = 1;
    func_0x00e899f0();
  }
  uStack_90 = 2;
  pSStack_e4 = br;
  func_0x00e97d5c(&uStack_d4,0x12,br);
  uStack_90 = 3;
  iStack_dc = (*(code *)*puStack_d0)(uStack_d4);
  if (0 < iStack_dc) {
    puStack_e0 = (undefined4 *)PTR_DAT_0127d7c4;
    pvStack_e8 = *(void **)PTR_DAT_0127d7c4;
    uStack_90 = 5;
    func_0x00e87108();
    uStack_90 = 6;
    pvVar4 = (void *)func_0x00e860a0(pvStack_e8,iStack_dc);
    pMStack_d8->sWidth = pvVar4;
    pvStack_e8 = (void *)*puStack_e0;
    uStack_90 = 7;
    func_0x00e87108();
    uStack_90 = 8;
    pvVar4 = (void *)func_0x00e860a0(pvStack_e8,iStack_dc);
    puVar1 = PTR_DAT_0127d684;
    pMStack_d8->sHeight = pvVar4;
    pvStack_e8 = *(void **)puVar1;
    uStack_90 = 9;
    func_0x00e87108();
    uStack_90 = 10;
    pvVar4 = (void *)func_0x00e860a0(pvStack_e8,iStack_dc);
    puVar1 = PTR_DAT_0127c75c;
    puStack_ec = (undefined4 *)PTR_DAT_0127c75c;
    pMStack_d8->bHasBGColor = pvVar4;
    pvStack_e8 = *(void **)puVar1;
    uStack_90 = 0xb;
    func_0x00e87108();
    uStack_90 = 0xc;
    pvVar4 = (void *)func_0x00e860a0(pvStack_e8,iStack_dc);
    puVar1 = PTR_DAT_0127ca38;
    pMStack_d8->nBGColor = pvVar4;
    pvStack_e8 = *(void **)puVar1;
    uStack_90 = 0xd;
    func_0x00e87108();
    uStack_90 = 0xe;
    pvVar4 = (void *)func_0x00e860a0(pvStack_e8,iStack_dc);
    pMStack_d8->byBorderThick = pvVar4;
    pvStack_e8 = (void *)*puStack_ec;
    uStack_90 = 0xf;
    func_0x00e87108();
    uStack_90 = 0x10;
    pvVar4 = (void *)func_0x00e860a0(pvStack_e8,iStack_dc);
    pMStack_d8->nBorderColor = pvVar4;
    puStack_e0 = (undefined4 *)*puStack_e0;
    uStack_90 = 0x11;
    func_0x00e87108();
    uStack_90 = 0x12;
    pvVar4 = (void *)func_0x00e860a0(puStack_e0,iStack_dc);
    pMStack_d8->sArcLen = pvVar4;
    puStack_e0 = (undefined4 *)0x0;
    do {
      pvStack_e8 = pMStack_d8->sWidth;
      uStack_90 = 0x13;
      func_0x00e97d5c(&uStack_cc,0x12,pSStack_e4);
      uStack_90 = 0x14;
      puVar5 = (undefined4 *)(*(code *)*puStack_c8)(uStack_cc);
      pvVar4 = pvStack_e8;
      if (pvStack_e8 == (void *)0x0) {
        uStack_90 = 0x15;
        pvVar4 = (void *)func_0x00e899f0();
        puVar5 = extraout_r2;
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= puStack_e0) {
        uStack_90 = 0x16;
        puStack_ec = puVar5;
        func_0x00e89b48();
        uStack_90 = 0x17;
        func_0x00e89944();
        puVar5 = puStack_ec;
      }
      *(short *)((int)pvStack_e8 + (int)puStack_e0 * 2 + 0x10) = (short)puVar5;
      pvStack_e8 = pMStack_d8->sHeight;
      uStack_90 = 0x18;
      func_0x00e97d5c(&uStack_c4,0x12,pSStack_e4);
      uStack_90 = 0x19;
      puVar5 = (undefined4 *)(*(code *)*puStack_c0)(uStack_c4);
      pvVar4 = pvStack_e8;
      if (pvStack_e8 == (void *)0x0) {
        uStack_90 = 0x1a;
        pvVar4 = (void *)func_0x00e899f0();
        puVar5 = extraout_r2_00;
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= puStack_e0) {
        uStack_90 = 0x1b;
        puStack_ec = puVar5;
        func_0x00e89b48();
        uStack_90 = 0x1c;
        func_0x00e89944();
        puVar5 = puStack_ec;
      }
      *(short *)((int)pvStack_e8 + (int)puStack_e0 * 2 + 0x10) = (short)puVar5;
      uStack_90 = 0x1d;
      func_0x00e97d5c(&uStack_bc,0xd,pSStack_e4);
      uStack_90 = 0x1e;
      iVar6 = (*(code *)*puStack_b8)(uStack_bc);
      if (iVar6 == 1) {
        pvVar4 = pMStack_d8->bHasBGColor;
        if (pMStack_d8->bHasBGColor == (void *)0x0) {
          uStack_90 = 0x1f;
          func_0x00e899f0();
          pvVar4 = extraout_r2_02;
        }
        pvStack_e8 = pvVar4;
        if (*(uint *)((int)pvStack_e8 + 0xc) <= puStack_e0) {
          uStack_90 = 0x20;
          func_0x00e89b48();
          uStack_90 = 0x21;
          func_0x00e89944();
        }
        *(undefined1 *)((int)pvStack_e8 + (int)puStack_e0 + 0x10U) = 1;
      }
      pvStack_e8 = pMStack_d8->nBGColor;
      uStack_90 = 0x22;
      func_0x00e97d5c(&uStack_b4,0x13,pSStack_e4);
      uStack_90 = 0x23;
      puVar5 = (undefined4 *)(*(code *)*puStack_b0)(uStack_b4);
      pvVar4 = pvStack_e8;
      if (pvStack_e8 == (void *)0x0) {
        uStack_90 = 0x24;
        pvVar4 = (void *)func_0x00e899f0();
        puVar5 = extraout_r2_01;
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= puStack_e0) {
        uStack_90 = 0x25;
        puStack_ec = puVar5;
        func_0x00e89b48();
        uStack_90 = 0x26;
        func_0x00e89944();
        puVar5 = puStack_ec;
      }
      *(undefined4 **)((int)pvStack_e8 + (int)puStack_e0 * 4 + 0x10) = puVar5;
      pvStack_e8 = pMStack_d8->byBorderThick;
      uStack_90 = 0x27;
      func_0x00e97d5c(&uStack_ac,0xd,pSStack_e4);
      uStack_90 = 0x28;
      puVar5 = (undefined4 *)(*(code *)*puStack_a8)(uStack_ac);
      pvVar4 = pvStack_e8;
      if (pvStack_e8 == (void *)0x0) {
        uStack_90 = 0x29;
        pvVar4 = (void *)func_0x00e899f0();
        puVar5 = extraout_r2_03;
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= puStack_e0) {
        uStack_90 = 0x2a;
        puStack_ec = puVar5;
        func_0x00e89b48();
        uStack_90 = 0x2b;
        func_0x00e89944();
        puVar5 = puStack_ec;
      }
      *(char *)((int)pvStack_e8 + (int)puStack_e0 + 0x10U) = (char)puVar5;
      pvStack_e8 = pMStack_d8->nBorderColor;
      uStack_90 = 0x2c;
      func_0x00e97d5c(&uStack_a4,0x13,pSStack_e4);
      uStack_90 = 0x2d;
      puVar5 = (undefined4 *)(*(code *)*puStack_a0)(uStack_a4);
      pvVar4 = pvStack_e8;
      if (pvStack_e8 == (void *)0x0) {
        uStack_90 = 0x2e;
        pvVar4 = (void *)func_0x00e899f0();
        puVar5 = extraout_r2_04;
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= puStack_e0) {
        uStack_90 = 0x2f;
        puStack_ec = puVar5;
        func_0x00e89b48();
        uStack_90 = 0x30;
        func_0x00e89944();
        puVar5 = puStack_ec;
      }
      *(undefined4 **)((int)pvStack_e8 + (int)puStack_e0 * 4 + 0x10) = puVar5;
      pvStack_e8 = pMStack_d8->sArcLen;
      uStack_90 = 0x31;
      func_0x00e97d5c(&uStack_9c,0x12,pSStack_e4);
      uStack_90 = 0x32;
      puVar5 = (undefined4 *)(*(code *)*puStack_98)(uStack_9c);
      pvVar4 = pvStack_e8;
      if (pvStack_e8 == (void *)0x0) {
        uStack_90 = 0x33;
        pvVar4 = (void *)func_0x00e899f0();
        puVar5 = extraout_r2_05;
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= puStack_e0) {
        uStack_90 = 0x34;
        puStack_ec = puVar5;
        func_0x00e89b48();
        uStack_90 = 0x35;
        func_0x00e89944();
        puVar5 = puStack_ec;
      }
      iVar6 = (int)puStack_e0 * 2;
      puStack_e0 = (undefined4 *)((int)puStack_e0 + 1);
      *(short *)((int)pvStack_e8 + iVar6 + 0x10) = (short)puVar5;
    } while ((int)puStack_e0 < iStack_dc);
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void MRect__Free (MRect_o* __this, const MethodInfo* method);
// RVA 0x100ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MRect::Free(MRect *__this,void *method)

{
  __this->nBGColor = (void *)0x0;
  __this->byBorderThick = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  __this->nBorderColor = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  __this->sArcLen = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this->sWidth = (void *)0x0;
  __this->sHeight = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  __this->bHasBGColor = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  __this->nBGColor = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}



// UnityEngine_Vector2_o MRect__GetSize (MRect_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x100cf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 MRect::GetSize(MRect *__this,int index,void *method)

{
  int iVar1;
  int iVar2;
  UnityEngine_Vector2 UVar3;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1;
  undefined8 uVar4;
  
  iVar1 = *(int *)(index + 8);
  if (iVar1 != 0) {
    if (*(void **)(iVar1 + 0xc) <= method) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(index + 0xc);
    if (iVar2 != 0) {
      if (*(void **)(iVar2 + 0xc) <= method) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this->klass = (void *)0x0;
      __this->monitor = (void *)0x0;
      iVar2 = (int)*(short *)(iVar2 + (int)method * 2 + 0x10);
      iVar1 = (int)*(short *)(iVar1 + (int)method * 2 + 0x10);
      UVar3 = (UnityEngine_Vector2)FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
      uVar4 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      UnityEngine.Vector2::_ctor(UVar3,(float)uVar4,(float)((ulonglong)uVar4 >> 0x20),__this);
      return extraout_d0;
    }
  }
  UVar3.x = (float)func_0x00e899f0();
  UVar3.y = extraout_s1;
  return UVar3;
}



