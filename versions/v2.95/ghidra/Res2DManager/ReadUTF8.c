// Res2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* Res2DManager__ReadUTF8 (Il2CppObject* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0xef274

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Res2DManager::ReadUTF8(void *__this,System_IO_BinaryReader *br,void *method)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  System_Text_Encoding *pSVar4;
  System_String *pSVar5;
  UnitUI *__this_00;
  int *piVar6;
  char extraout_r1;
  int iVar7;
  void *pvVar8;
  void *extraout_r1_00;
  int *extraout_r1_01;
  undefined4 *puVar9;
  undefined4 *extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 *extraout_r2_01;
  undefined4 *extraout_r2_02;
  undefined4 *extraout_r2_03;
  undefined4 *extraout_r2_04;
  int iVar10;
  void *extraout_r3;
  void *extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  undefined4 uVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined4 *apuStack_100 [2];
  int iStack_f8;
  int *piStack_f4;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  undefined4 *puStack_e8;
  int iStack_e4;
  int iStack_e0;
  uint uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  Res2DManager *pRStack_c4;
  char cStack_c0;
  byte bStack_bc;
  byte bStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141cd70 == '\0') {
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar3;
    cRam0141cd70 = '\x01';
  }
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&uStack_1c,0x12,br);
    uVar3 = (*(code *)*puStack_18)(uStack_1c);
    uVar11 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar11);
    uVar11 = func_0x00e860a0(uVar11,uVar3);
    func_0x00e97d5c(&uStack_1c,10,br);
    puStack_20 = puStack_18;
    (*(code *)*puStack_18)(uStack_1c,uVar11,0,uVar3);
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar4 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
    if (pSVar4 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_1c,0x16);
      pSVar5 = (System_String *)(*(code *)*puStack_18)(uStack_1c,uVar11);
      return pSVar5;
    }
  }
  pRStack_c4 = (Res2DManager *)func_0x00e899f0();
  cVar2 = cRam0141cd80;
  uStack_24 = 0xf3351;
  ppiStack_94 = &piStack_28;
  puStack_8c = (undefined1 *)apuStack_100;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01259938;
  puStack_90 = &UNK_000f34a1;
  cStack_c0 = extraout_r1;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar2 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x15f);
    *(undefined4 *)PTR_DAT_0127d8d8 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x1d0);
    *(undefined4 *)PTR_DAT_0127d9dc = uVar3;
    cRam0141cd80 = '\x01';
  }
  pSVar5 = (System_String *)0x1;
  if (pRStack_c4->bLoadUI != false) {
    puStack_e8 = (undefined4 *)PTR_DAT_0127d9dc;
    puStack_f0 = (undefined4 *)PTR_DAT_0127d8d8;
    puVar9 = (undefined4 *)PTR_DAT_0127d9dc;
    do {
      bVar1 = pRStack_c4->bySubLoadPhase;
      if (bVar1 == 0) {
        uStack_b0 = 0xffffffff;
        OpenDataInputStream(pRStack_c4,(System_String *)*puVar9,(void *)0xffffffff);
        pRStack_c4->bySubLoadPhase = 1;
        pRStack_c4->nLoadDataIdx = pRStack_c4->nLoadDataIdx + 1;
      }
      else {
        if (bVar1 == 1) {
          puVar9 = pRStack_c4->vUI;
          if (puVar9 != (undefined4 *)0x0) goto LAB_000f3580;
          pSVar5 = (System_String *)0x1;
          do {
            bStack_b8 = (byte)pSVar5;
            uStack_b0 = 0x2c;
            func_0x00e899f0();
            puVar9 = extraout_r2;
LAB_000f3580:
            pSVar5 = (System_String *)0x1;
            iVar10 = 0;
            iVar7 = (int)pRStack_c4->nCurUIIdx;
            iStack_e4 = iVar7 << 2;
            iStack_e0 = iVar7;
            do {
              bStack_bc = (byte)pSVar5 & 1;
              uStack_dc = iVar7 + iVar10;
              if ((int)puVar9[3] <= (int)uStack_dc) {
                puVar9 = puStack_e8;
                if (bStack_bc == 1) {
                  pRStack_c4->bySubLoadPhase = 2;
                }
                goto LAB_000f3984;
              }
              iStack_d8 = iVar10;
              if ((uint)puVar9[3] <= uStack_dc) {
                uStack_b0 = 1;
                puStack_ec = puVar9;
                func_0x00e89b48();
                uStack_b0 = 2;
                func_0x00e89944();
                puVar9 = puStack_ec;
              }
              if (*(int *)((int)puVar9 + iStack_d8 * 4 + iStack_e4 + 0x10) == 0) {
                puVar9 = pRStack_c4->byUICounts;
                if (puVar9 == (undefined4 *)0x0) {
                  bStack_b8 = bStack_bc;
                  uStack_b0 = 4;
                  func_0x00e899f0();
                  puVar9 = extraout_r2_00;
                }
                if ((uint)puVar9[3] <= uStack_dc) {
                  uStack_b0 = 5;
                  puStack_ec = puVar9;
                  func_0x00e89b48();
                  uStack_b0 = 6;
                  func_0x00e89944();
                  puVar9 = puStack_ec;
                }
                if (*(char *)((int)puVar9 + iStack_d8 + iStack_e0 + 0x10) == '\0')
                goto LAB_000f372c;
                piStack_f4 = pRStack_c4->vUI;
                uStack_b0 = 7;
                puStack_ec = (undefined4 *)func_0x00e919f4(*puStack_f0);
                uStack_b0 = 8;
                System.Object::_ctor(puStack_ec,(void *)0x0);
                piVar6 = piStack_f4;
                puVar9 = puStack_ec;
                if (piStack_f4 == (int *)0x0) {
                  bStack_b8 = bStack_bc;
                  uStack_b0 = 9;
                  piVar6 = (int *)func_0x00e899f0();
                  puVar9 = extraout_r2_01;
                }
                if ((uint)piVar6[3] <= uStack_dc) {
                  uStack_b0 = 10;
                  func_0x00e89b48();
                  uStack_b0 = 0xb;
                  func_0x00e89944();
                  puVar9 = puStack_ec;
                }
                if (puVar9 != (undefined4 *)0x0) {
                  uStack_b0 = 0xc;
                  puStack_ec = puVar9;
                  iVar7 = func_0x00e87760(*(undefined4 *)(*piStack_f4 + 0x18),*puVar9);
                  puVar9 = puStack_ec;
                  if (iVar7 == 0) {
                    bStack_b8 = bStack_bc;
                    uStack_b0 = 0xd;
                    func_0x00e89c8c();
                    bStack_b8 = bStack_bc;
                    uStack_b0 = 0xe;
                    func_0x000eea40();
                    puVar9 = extraout_r2_04;
                  }
                }
                *(undefined4 **)((int)piStack_f4 + iStack_d8 * 4 + iStack_e4 + 0x10) = puVar9;
                puVar9 = pRStack_c4->vUI;
                if (puVar9 == (undefined4 *)0x0) {
                  bStack_b8 = bStack_bc;
                  uStack_b0 = 0xf;
                  func_0x00e899f0();
                  puVar9 = extraout_r2_02;
                }
                if ((uint)puVar9[3] <= uStack_dc) {
                  uStack_b0 = 0x10;
                  puStack_ec = puVar9;
                  func_0x00e89b48();
                  uStack_b0 = 0x11;
                  func_0x00e89944();
                  puVar9 = puStack_ec;
                }
                __this_00 = *(UnitUI **)((int)puVar9 + iStack_d8 * 4 + iStack_e4 + 0x10);
                if (__this_00 == (UnitUI *)0x0) {
                  bStack_b8 = bStack_bc;
                  uStack_b0 = 0x12;
                  __this_00 = (UnitUI *)func_0x00e899f0();
                }
                uStack_b0 = 0x13;
                UnitUI::Load(__this_00,pRStack_c4->binReader,(void *)0x13);
                puVar9 = pRStack_c4->vUI;
                pvVar8 = extraout_r3;
                if (puVar9 == (undefined4 *)0x0) {
                  bStack_b8 = bStack_bc;
                  uStack_b0 = 0x14;
                  func_0x00e899f0();
                  puVar9 = extraout_r2_03;
                  pvVar8 = extraout_r3_03;
                }
                if ((uint)puVar9[3] <= uStack_dc) {
                  uStack_b0 = 0x15;
                  puStack_ec = puVar9;
                  func_0x00e89b48();
                  uStack_b0 = 0x16;
                  func_0x00e89944();
                  puVar9 = puStack_ec;
                  pvVar8 = extraout_r3_00;
                }
                iVar7 = *(int *)((int)puVar9 + iStack_d8 * 4 + iStack_e4 + 0x10);
                if (iVar7 == 0) {
                  bStack_b8 = bStack_bc;
                  uStack_b0 = 0x17;
                  iVar7 = func_0x00e899f0();
                  pvVar8 = extraout_r3_04;
                }
                uStack_b0 = 0x18;
                UpdateMaterialCount(pRStack_c4,*(void **)(iVar7 + 0x14),true,pvVar8);
                pSVar5 = (System_String *)0x0;
                pRStack_c4->nLoadDataIdx = pRStack_c4->nLoadDataIdx + 1;
                pRStack_c4->nCurUIIdx = (short)uStack_dc + 1;
                iVar7 = iStack_e0;
                iVar10 = iStack_d8;
                if (cStack_c0 == '\0') goto LAB_000f399a;
              }
              else {
LAB_000f372c:
                uVar13 = CONCAT44(iStack_e0,pRStack_c4->vUI);
                iVar10 = iStack_d8;
                if (pRStack_c4->vUI == (void *)0x0) {
                  bStack_b8 = bStack_bc;
                  uStack_b0 = 0x19;
                  uVar13 = func_0x00e899f0();
                  iVar10 = extraout_r3_01;
                }
                iVar7 = (int)((ulonglong)uVar13 >> 0x20);
                pSVar5 = (System_String *)(uint)bStack_bc;
                uVar12 = uStack_dc + 1;
                if ((int)uVar12 < *(int *)((int)uVar13 + 0xc)) {
                  iStack_e0 = iVar7;
                  if (pRStack_c4->binReader == (System_IO_BinaryReader *)0x0) {
                    bStack_b8 = bStack_bc;
                    uStack_b0 = 0x1a;
                    func_0x00e899f0();
                    iVar10 = extraout_r3_02;
                  }
                  uStack_b0 = 0x1b;
                  piStack_f4 = (int *)uVar12;
                  iStack_d8 = iVar10;
                  func_0x00e97d5c(&uStack_d4,5);
                  uStack_b0 = 0x1c;
                  iStack_f8 = (*(code *)*puStack_d0)(uStack_d4);
                  pvVar8 = pRStack_c4->nResPoses;
                  if (pvVar8 == (void *)0x0) {
                    bStack_b8 = bStack_bc;
                    uStack_b0 = 0x1d;
                    func_0x00e899f0();
                    pvVar8 = extraout_r1_00;
                  }
                  puStack_ec = pvVar8;
                  if (*(uint *)((int)pvVar8 + 0xc) < 5) {
                    uStack_b0 = 0x1e;
                    func_0x00e89b48();
                    uStack_b0 = 0x1f;
                    func_0x00e89944();
                  }
                  iVar7 = *(int *)((int)puStack_ec + 0x20);
                  if (iVar7 == 0) {
                    bStack_b8 = bStack_bc;
                    uStack_b0 = 0x20;
                    iVar7 = func_0x00e899f0();
                  }
                  if (*(uint *)(iVar7 + 0xc) <= piStack_f4) {
                    uStack_b0 = 0x21;
                    func_0x00e89b48();
                    uStack_b0 = 0x22;
                    func_0x00e89944();
                  }
                  piVar6 = pRStack_c4->nResPoses;
                  if (piVar6 == (int *)0x0) {
                    bStack_b8 = bStack_bc;
                    uStack_b0 = 0x23;
                    func_0x00e899f0();
                    piVar6 = extraout_r1_01;
                  }
                  piStack_f4 = piVar6;
                  if ((uint)piVar6[3] < 5) {
                    uStack_b0 = 0x24;
                    func_0x00e89b48();
                    uStack_b0 = 0x25;
                    func_0x00e89944();
                  }
                  iVar7 = piStack_f4[8];
                  if (iVar7 == 0) {
                    bStack_b8 = bStack_bc;
                    uStack_b0 = 0x26;
                    iVar7 = func_0x00e899f0();
                  }
                  if (*(uint *)(iVar7 + 0xc) <= uStack_dc) {
                    uStack_b0 = 0x27;
                    func_0x00e89b48();
                    uStack_b0 = 0x28;
                    func_0x00e89944();
                  }
                  if (iStack_f8 == 0) {
                    bStack_b8 = bStack_bc;
                    uStack_b0 = 0x29;
                    func_0x00e899f0();
                  }
                  uStack_dc = *(uint *)(piStack_f4[8] + iStack_e4 + iStack_d8 * 4 + 0x10);
                  puStack_ec = *(undefined4 **)
                                (*(int *)((int)puStack_ec + 0x20) + iStack_e4 + iStack_d8 * 4 + 0x14
                                );
                  uStack_b0 = 0x2a;
                  func_0x00e97d5c(&uStack_cc,0x12);
                  uStack_b0 = 0x2b;
                  apuStack_100[0] = puStack_c8;
                  (*(code *)*puStack_c8)
                            (uStack_cc,(int)puStack_ec - uStack_dc,
                             (int)((int)puStack_ec - uStack_dc) >> 0x1f,1);
                  pSVar5 = (System_String *)(uint)bStack_bc;
                  iVar7 = iStack_e0;
                  iVar10 = iStack_d8;
                }
              }
              iVar10 = iVar10 + 1;
              puVar9 = pRStack_c4->vUI;
            } while (puVar9 != (undefined4 *)0x0);
          } while( true );
        }
        if (bVar1 == 2) {
          pRStack_c4->nLoadDataIdx = pRStack_c4->nLoadDataIdx + 1;
          pRStack_c4->bLoadUI = false;
          uStack_b0 = 0xffffffff;
          CloseDataInputStream(pRStack_c4,(void *)0xffffffff);
          pSVar5 = (System_String *)0x1;
          goto LAB_000f399a;
        }
      }
LAB_000f3984:
      cVar2 = '\0';
      if (cStack_c0 != '\0') {
        cVar2 = pRStack_c4->bLoadUI;
      }
    } while (cStack_c0 != '\0' && cVar2 != '\0');
    pSVar5 = (System_String *)0x0;
  }
LAB_000f399a:
  __Unwind_SjLj_Unregister(auStack_b4);
  return pSVar5;
}
