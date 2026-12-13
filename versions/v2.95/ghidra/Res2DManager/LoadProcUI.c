// Res2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Res2DManager__LoadProcUI (Res2DManager_o* __this, uint8_t mode, const MethodInfo* method);
// RVA 0xef350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Res2DManager::LoadProcUI(Res2DManager *__this,byte mode,void *method)

{
  char cVar1;
  undefined4 uVar2;
  UnitUI *__this_00;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  void *extraout_r1;
  int *extraout_r1_00;
  undefined4 *puVar6;
  undefined4 *extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 *extraout_r2_01;
  undefined4 *extraout_r2_02;
  undefined4 *extraout_r2_03;
  undefined4 *extraout_r2_04;
  int iVar7;
  void *extraout_r3;
  void *extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  byte bVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined4 *apuStack_e0 [2];
  int iStack_d8;
  int *piStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  int iStack_c4;
  int iStack_c0;
  uint uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  Res2DManager *pRStack_a4;
  byte bStack_a0;
  byte bStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141cd80;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)apuStack_e0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259938;
  puStack_70 = &UNK_000f34a1;
  pRStack_a4 = __this;
  bStack_a0 = mode;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x15f);
    *(undefined4 *)PTR_DAT_0127d8d8 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x1d0);
    *(undefined4 *)PTR_DAT_0127d9dc = uVar2;
    cRam0141cd80 = '\x01';
  }
  bVar8 = true;
  if (pRStack_a4->bLoadUI != false) {
    puStack_c8 = (undefined4 *)PTR_DAT_0127d9dc;
    puStack_d0 = (undefined4 *)PTR_DAT_0127d8d8;
    puVar6 = (undefined4 *)PTR_DAT_0127d9dc;
    do {
      bVar8 = pRStack_a4->bySubLoadPhase;
      if (bVar8 == 0) {
        uStack_90 = 0xffffffff;
        OpenDataInputStream(pRStack_a4,(System_String *)*puVar6,(void *)0xffffffff);
        pRStack_a4->bySubLoadPhase = 1;
        pRStack_a4->nLoadDataIdx = pRStack_a4->nLoadDataIdx + 1;
      }
      else {
        if (bVar8 == 1) {
          puVar6 = pRStack_a4->vUI;
          if (puVar6 != (undefined4 *)0x0) goto LAB_000f3580;
          bVar8 = 1;
          do {
            uStack_90 = 0x2c;
            bStack_98 = bVar8;
            func_0x00e899f0();
            puVar6 = extraout_r2;
LAB_000f3580:
            bVar8 = 1;
            iVar7 = 0;
            iVar4 = (int)pRStack_a4->nCurUIIdx;
            iStack_c4 = iVar4 << 2;
            iStack_c0 = iVar4;
            do {
              bStack_9c = bVar8 & 1;
              uStack_bc = iVar4 + iVar7;
              if ((int)puVar6[3] <= (int)uStack_bc) {
                puVar6 = puStack_c8;
                if (bStack_9c == 1) {
                  pRStack_a4->bySubLoadPhase = 2;
                }
                goto LAB_000f3984;
              }
              iStack_b8 = iVar7;
              if ((uint)puVar6[3] <= uStack_bc) {
                uStack_90 = 1;
                puStack_cc = puVar6;
                func_0x00e89b48();
                uStack_90 = 2;
                func_0x00e89944();
                puVar6 = puStack_cc;
              }
              if (*(int *)((int)puVar6 + iStack_b8 * 4 + iStack_c4 + 0x10) == 0) {
                puVar6 = pRStack_a4->byUICounts;
                if (puVar6 == (undefined4 *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 4;
                  func_0x00e899f0();
                  puVar6 = extraout_r2_00;
                }
                if ((uint)puVar6[3] <= uStack_bc) {
                  uStack_90 = 5;
                  puStack_cc = puVar6;
                  func_0x00e89b48();
                  uStack_90 = 6;
                  func_0x00e89944();
                  puVar6 = puStack_cc;
                }
                if (*(char *)((int)puVar6 + iStack_b8 + iStack_c0 + 0x10) == '\0')
                goto LAB_000f372c;
                piStack_d4 = pRStack_a4->vUI;
                uStack_90 = 7;
                puStack_cc = (undefined4 *)func_0x00e919f4(*puStack_d0);
                uStack_90 = 8;
                System.Object::_ctor(puStack_cc,(void *)0x0);
                piVar3 = piStack_d4;
                puVar6 = puStack_cc;
                if (piStack_d4 == (int *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 9;
                  piVar3 = (int *)func_0x00e899f0();
                  puVar6 = extraout_r2_01;
                }
                if ((uint)piVar3[3] <= uStack_bc) {
                  uStack_90 = 10;
                  func_0x00e89b48();
                  uStack_90 = 0xb;
                  func_0x00e89944();
                  puVar6 = puStack_cc;
                }
                if (puVar6 != (undefined4 *)0x0) {
                  uStack_90 = 0xc;
                  puStack_cc = puVar6;
                  iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_d4 + 0x18),*puVar6);
                  puVar6 = puStack_cc;
                  if (iVar4 == 0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0xd;
                    func_0x00e89c8c();
                    bStack_98 = bStack_9c;
                    uStack_90 = 0xe;
                    func_0x000eea40();
                    puVar6 = extraout_r2_04;
                  }
                }
                *(undefined4 **)((int)piStack_d4 + iStack_b8 * 4 + iStack_c4 + 0x10) = puVar6;
                puVar6 = pRStack_a4->vUI;
                if (puVar6 == (undefined4 *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 0xf;
                  func_0x00e899f0();
                  puVar6 = extraout_r2_02;
                }
                if ((uint)puVar6[3] <= uStack_bc) {
                  uStack_90 = 0x10;
                  puStack_cc = puVar6;
                  func_0x00e89b48();
                  uStack_90 = 0x11;
                  func_0x00e89944();
                  puVar6 = puStack_cc;
                }
                __this_00 = *(UnitUI **)((int)puVar6 + iStack_b8 * 4 + iStack_c4 + 0x10);
                if (__this_00 == (UnitUI *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 0x12;
                  __this_00 = (UnitUI *)func_0x00e899f0();
                }
                uStack_90 = 0x13;
                UnitUI::Load(__this_00,pRStack_a4->binReader,(void *)0x13);
                puVar6 = pRStack_a4->vUI;
                pvVar5 = extraout_r3;
                if (puVar6 == (undefined4 *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 0x14;
                  func_0x00e899f0();
                  puVar6 = extraout_r2_03;
                  pvVar5 = extraout_r3_03;
                }
                if ((uint)puVar6[3] <= uStack_bc) {
                  uStack_90 = 0x15;
                  puStack_cc = puVar6;
                  func_0x00e89b48();
                  uStack_90 = 0x16;
                  func_0x00e89944();
                  puVar6 = puStack_cc;
                  pvVar5 = extraout_r3_00;
                }
                iVar4 = *(int *)((int)puVar6 + iStack_b8 * 4 + iStack_c4 + 0x10);
                if (iVar4 == 0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 0x17;
                  iVar4 = func_0x00e899f0();
                  pvVar5 = extraout_r3_04;
                }
                uStack_90 = 0x18;
                UpdateMaterialCount(pRStack_a4,*(void **)(iVar4 + 0x14),true,pvVar5);
                bVar8 = false;
                pRStack_a4->nLoadDataIdx = pRStack_a4->nLoadDataIdx + 1;
                pRStack_a4->nCurUIIdx = (short)uStack_bc + 1;
                iVar4 = iStack_c0;
                iVar7 = iStack_b8;
                if (bStack_a0 == 0) goto LAB_000f399a;
              }
              else {
LAB_000f372c:
                uVar10 = CONCAT44(iStack_c0,pRStack_a4->vUI);
                iVar7 = iStack_b8;
                if (pRStack_a4->vUI == (void *)0x0) {
                  bStack_98 = bStack_9c;
                  uStack_90 = 0x19;
                  uVar10 = func_0x00e899f0();
                  iVar7 = extraout_r3_01;
                }
                iVar4 = (int)((ulonglong)uVar10 >> 0x20);
                uVar9 = uStack_bc + 1;
                bVar8 = bStack_9c;
                if ((int)uVar9 < *(int *)((int)uVar10 + 0xc)) {
                  iStack_c0 = iVar4;
                  if (pRStack_a4->binReader == (System_IO_BinaryReader *)0x0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x1a;
                    func_0x00e899f0();
                    iVar7 = extraout_r3_02;
                  }
                  uStack_90 = 0x1b;
                  piStack_d4 = (int *)uVar9;
                  iStack_b8 = iVar7;
                  func_0x00e97d5c(&uStack_b4,5);
                  uStack_90 = 0x1c;
                  iStack_d8 = (*(code *)*puStack_b0)(uStack_b4);
                  pvVar5 = pRStack_a4->nResPoses;
                  if (pvVar5 == (void *)0x0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x1d;
                    func_0x00e899f0();
                    pvVar5 = extraout_r1;
                  }
                  puStack_cc = pvVar5;
                  if (*(uint *)((int)pvVar5 + 0xc) < 5) {
                    uStack_90 = 0x1e;
                    func_0x00e89b48();
                    uStack_90 = 0x1f;
                    func_0x00e89944();
                  }
                  iVar4 = *(int *)((int)puStack_cc + 0x20);
                  if (iVar4 == 0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x20;
                    iVar4 = func_0x00e899f0();
                  }
                  if (*(uint *)(iVar4 + 0xc) <= piStack_d4) {
                    uStack_90 = 0x21;
                    func_0x00e89b48();
                    uStack_90 = 0x22;
                    func_0x00e89944();
                  }
                  piVar3 = pRStack_a4->nResPoses;
                  if (piVar3 == (int *)0x0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x23;
                    func_0x00e899f0();
                    piVar3 = extraout_r1_00;
                  }
                  piStack_d4 = piVar3;
                  if ((uint)piVar3[3] < 5) {
                    uStack_90 = 0x24;
                    func_0x00e89b48();
                    uStack_90 = 0x25;
                    func_0x00e89944();
                  }
                  iVar4 = piStack_d4[8];
                  if (iVar4 == 0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x26;
                    iVar4 = func_0x00e899f0();
                  }
                  if (*(uint *)(iVar4 + 0xc) <= uStack_bc) {
                    uStack_90 = 0x27;
                    func_0x00e89b48();
                    uStack_90 = 0x28;
                    func_0x00e89944();
                  }
                  if (iStack_d8 == 0) {
                    bStack_98 = bStack_9c;
                    uStack_90 = 0x29;
                    func_0x00e899f0();
                  }
                  uStack_bc = *(uint *)(piStack_d4[8] + iStack_c4 + iStack_b8 * 4 + 0x10);
                  puStack_cc = *(undefined4 **)
                                (*(int *)((int)puStack_cc + 0x20) + iStack_c4 + iStack_b8 * 4 + 0x14
                                );
                  uStack_90 = 0x2a;
                  func_0x00e97d5c(&uStack_ac,0x12);
                  uStack_90 = 0x2b;
                  apuStack_e0[0] = puStack_a8;
                  (*(code *)*puStack_a8)
                            (uStack_ac,(int)puStack_cc - uStack_bc,
                             (int)((int)puStack_cc - uStack_bc) >> 0x1f,1);
                  iVar4 = iStack_c0;
                  iVar7 = iStack_b8;
                  bVar8 = bStack_9c;
                }
              }
              iVar7 = iVar7 + 1;
              puVar6 = pRStack_a4->vUI;
            } while (puVar6 != (undefined4 *)0x0);
          } while( true );
        }
        if (bVar8 == 2) {
          pRStack_a4->nLoadDataIdx = pRStack_a4->nLoadDataIdx + 1;
          pRStack_a4->bLoadUI = false;
          uStack_90 = 0xffffffff;
          CloseDataInputStream(pRStack_a4,(void *)0xffffffff);
          bVar8 = true;
          goto LAB_000f399a;
        }
      }
LAB_000f3984:
      cVar1 = '\0';
      if (bStack_a0 != 0) {
        cVar1 = pRStack_a4->bLoadUI;
      }
    } while (bStack_a0 != 0 && cVar1 != '\0');
    bVar8 = false;
  }
LAB_000f399a:
  __Unwind_SjLj_Unregister(auStack_94);
  return (bool)bVar8;
}
