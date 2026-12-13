// FrFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float FrFont__getCharWidth (FrFont_o* __this, uint16_t c, const MethodInfo* method);
// RVA 0xed958

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FrFont::getCharWidth(FrFont *__this,ushort c,void *method)

{
  undefined1 *puVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  Sprite *__this_00;
  undefined1 extraout_r1;
  undefined *puVar9;
  int *piVar10;
  void *method_00;
  void *extraout_r1_00;
  int extraout_r2;
  undefined1 *puVar11;
  int iVar12;
  float extraout_s0;
  UnityEngine_Vector2 UVar13;
  undefined8 unaff_d8;
  undefined4 uVar14;
  undefined8 unaff_d9;
  undefined8 uVar15;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 *puStack_c0;
  undefined *puStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [8];
  int *piStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined4 *puStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar4 = cRam0141cd50;
  puVar9 = (undefined *)(uint)c;
  puVar1 = auStack_68 + 0x60;
  puVar11 = auStack_68 + 0x28;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012598e4;
  puStack_70 = &UNK_000f1b0b;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar4 == '\0') {
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x14d);
    *(undefined4 *)PTR_DAT_0127d81c = uVar5;
    cRam0141cd50 = '\x01';
  }
  if (__this->_widths != (System_Collections_ArrayList *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x15);
    uStack_90 = 0xffffffff;
    piVar6 = (int *)(*(code *)*puStack_9c)(iStack_a0,puVar9 + -0x20);
    puVar9 = PTR_DAT_0127d81c;
    iVar12 = __this->_cellxOffset;
    iVar7 = *(int *)PTR_DAT_0127d81c;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
      iVar7 = *(int *)puVar9;
    }
    puVar11 = (undefined1 *)0x0;
    if (piVar6 != (int *)0x0) {
      uVar5 = **(undefined4 **)(iVar7 + 0x50);
      if (*(int *)(*piVar6 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c378 + 0x18)) {
        uStack_90 = 0xffffffff;
        piStack_a8 = piVar6;
        iStack_a4 = iVar12;
        func_0x00e89e94(&iStack_a0);
        uStack_90 = 1;
        func_0x00e89b0c(iStack_a0);
        uStack_90 = 2;
        func_0x00e89944();
        iVar12 = iStack_a4;
        piVar6 = piStack_a8;
        if ((undefined *)(iStack_a0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar10 = (int *)(iStack_a0 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar10);
            iVar7 = *piVar10;
            bVar3 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar3);
          *piVar10 = iVar7 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar7 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a0 + -0xc),auStack_98);
          }
        }
      }
      uStack_90 = 0xffffffff;
      puVar8 = (undefined4 *)func_0x00e91bd4(piVar6);
      uVar14 = *puVar8;
      __Unwind_SjLj_Unregister(auStack_94);
      uVar15 = FixedToFP(CONCAT44(iVar12 << 1,iVar12 << 1),0,0,0,0x20);
      uVar15 = FloatVectorAdd(uVar15,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar14),2);
      uVar15 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5),uVar15,2,0x20);
      return (float)uVar15;
    }
  }
  uStack_90 = 0xffffffff;
  uVar15 = func_0x00e899f0();
  __this_00 = (Sprite *)uVar15;
  uStack_b4 = 0xf1b6b;
  puStack_c0 = puVar11;
  puStack_bc = puVar9;
  puStack_b8 = puVar1;
  if (cRam0141cdf8 == '\0') {
    uVar5 = func_0x00e8e7f8(0xbc,(int)((ulonglong)uVar15 >> 0x20),
                            *(undefined1 *)(extraout_r2 + 0x1d));
    *(undefined4 *)PTR_DAT_0127cd18 = uVar5;
    uVar5 = func_0x00e8e7f8(0x164);
    *(undefined4 *)PTR_DAT_0127d838 = uVar5;
    cRam0141cdf8 = '\x01';
  }
  uVar5 = *(undefined4 *)PTR_DAT_0127cd18;
  func_0x00e87108(uVar5);
  uVar5 = func_0x00e860a0(uVar5,4);
  *(undefined4 *)((int)&__this_00[1].klass + 3) = uVar5;
  bVar2 = *(byte *)(*(int *)PTR_DAT_0127d838 + 0xad);
  method_00 = (void *)(uint)bVar2;
  if (((bVar2 & 1) != 0) &&
     (method_00 = *(void **)(*(int *)PTR_DAT_0127d838 + 0x60), method_00 == (void *)0x0)) {
    func_0x00e97f1c();
    method_00 = extraout_r1_00;
  }
  Sprite::_ctor(__this_00,method_00);
  __this_00->m_Layer = 0;
  __this_00->m_UpdateVertices = true;
  __this_00->m_bScaleWithInt = false;
  iVar12 = *(int *)((int)&__this_00[1].klass + 3);
  if (iVar12 != 0) {
    if (*(int *)(iVar12 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    UnityEngine.Vector2::get_zero(&uStack_c8,(void *)0x0);
    *(undefined4 *)(iVar12 + 0x10) = uStack_c8;
    *(undefined4 *)(iVar12 + 0x14) = uStack_c4;
    iVar12 = *(int *)((int)&__this_00[1].klass + 3);
    if (iVar12 != 0) {
      if (*(uint *)(iVar12 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UnityEngine.Vector2::get_zero(&uStack_d0,(void *)0x0);
      *(undefined4 *)(iVar12 + 0x18) = uStack_d0;
      *(undefined4 *)(iVar12 + 0x1c) = uStack_cc;
      iVar12 = *(int *)((int)&__this_00[1].klass + 3);
      if (iVar12 != 0) {
        if (*(uint *)(iVar12 + 0xc) < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.Vector2::get_zero(&uStack_d8,(void *)0x0);
        *(undefined4 *)(iVar12 + 0x20) = uStack_d8;
        *(undefined4 *)(iVar12 + 0x24) = uStack_d4;
        iVar12 = *(int *)((int)&__this_00[1].klass + 3);
        if (iVar12 != 0) {
          if (*(uint *)(iVar12 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          UVar13 = UnityEngine.Vector2::get_zero(&uStack_e0,(void *)0x0);
          *(undefined4 *)(iVar12 + 0x28) = uStack_e0;
          *(undefined4 *)(iVar12 + 0x2c) = uStack_dc;
          return UVar13.x;
        }
      }
    }
  }
  iVar12 = func_0x00e899f0();
  *(undefined1 *)(iVar12 + 0x38) = extraout_r1;
  return extraout_s0;
}
