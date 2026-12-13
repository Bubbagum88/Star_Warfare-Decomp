// TDMVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TDMVersusBattleHUD__UpdatePopulation (TDMVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x220ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusBattleHUD::UpdatePopulation(TDMVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  byte bVar4;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  GameApp *__this_00;
  GameWorld *__this_01;
  UnityEngine_GUILayoutEntry *pUVar7;
  int iVar8;
  void *extraout_r1;
  UIImage *pUVar9;
  void *pvVar10;
  UIImage *__this_02;
  void *pvVar11;
  int iVar12;
  UnitUI *ui;
  void *unaff_r6;
  void *pvVar13;
  uint uVar14;
  undefined *unaff_r8;
  undefined4 unaff_r10;
  UINumeric *pUVar15;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined8 uVar16;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined *puStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  TDMVersusBattleHUD *pTStack_a4;
  UnitUI *pUStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  UIImage *pUStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_94 + -0x5c;
  pvVar11 = (void *)(uint)bRam0141e784;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b440;
  puStack_70 = &UNK_00224d01;
  pTStack_a4 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (pvVar11 == (void *)0x0) {
    pvVar11 = (void *)0xffffffff;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141e784 = 1;
  }
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar9 = (UIImage *)0xffffffff;
  uStack_bc = 0;
  pUStack_90 = (UIImage *)0xffffffff;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar13 = unaff_r6;
  if (pRVar6 == (Res2DManager *)0x0) goto LAB_00224f38;
  pvVar10 = pRVar6->vUI;
  pUVar9 = (UIImage *)0x0;
  if (pvVar10 != (void *)0x0) {
    if (*(int *)((int)pvVar10 + 0xc) == 0) {
      pvVar11 = (void *)0xffffffff;
      pUStack_90 = (UIImage *)0xffffffff;
      func_0x00e89b48();
      pUStack_90 = (UIImage *)0xffffffff;
      func_0x00e89944();
    }
    pUStack_a0 = *(UnitUI **)((int)pvVar10 + 0x10);
    if (pUStack_a0 == (UnitUI *)0x0) {
LAB_00224f12:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pUStack_90 = (UIImage *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar9 = (UIImage *)0xffffffff;
    pUStack_90 = (UIImage *)0xffffffff;
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (GameApp *)0x0) goto LAB_00224f38;
    pUStack_90 = (UIImage *)0xffffffff;
    __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if (__this_01 != (GameWorld *)0x0) {
      pUVar9 = (UIImage *)0xffffffff;
      pUStack_90 = (UIImage *)0xffffffff;
      pvVar10 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
      if (pvVar10 != (void *)0x0) {
        pUStack_90 = (UIImage *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_cc,pvVar10);
        puVar2 = PTR_DAT_0127cae0;
        puVar1 = PTR_DAT_0127cacc;
        iStack_98 = 1;
        uStack_bc = uStack_cc;
        uStack_b8 = uStack_c8;
        uStack_b4 = uStack_c4;
        uStack_b0 = uStack_c0;
        iStack_9c = 0;
        do {
          iVar8 = iStack_98;
          do {
            iStack_98 = iVar8;
            do {
              pUStack_90 = (UIImage *)0x3;
              bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_bc,*(void **)puVar1);
              if (!bVar3) {
                unaff_r8 = (undefined *)0x0;
                pvVar11 = (void *)0x1;
                unaff_r6 = (void *)0xffffffff;
                pUStack_90 = (UIImage *)0xffffffff;
                iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                pvVar13 = unaff_r6;
                if (iVar8 == 0) goto LAB_00224f3e;
                pUStack_90 = (UIImage *)0xffffffff;
                func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
                pUStack_90 = (UIImage *)0xffffffff;
                value.m_XMin = (float)(*(code *)*puStack_a8)(uStack_ac);
                value.m_YMin = (float)extraout_var._0_4_;
                value.m_Width = (float)extraout_var._4_4_;
                value.m_Height = (float)extraout_var._8_4_;
                pUVar9 = (UIImage *)0x1;
                if (pTStack_a4->mLeftPopulationImage == (UIImage *)0x0) goto LAB_00224f2e;
                pUVar9 = (UIImage *)0xffffffff;
                pvVar11 = (void *)0x0;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::SetTexture(pTStack_a4->mLeftPopulationImage,pUStack_a0,9,iStack_98 + 5,
                                    (void *)0x0);
                if (pTStack_a4->mRightPopulationImage == (UIImage *)0x0) goto LAB_00224f38;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::SetTexture(pTStack_a4->mRightPopulationImage,pUStack_a0,9,iStack_9c,
                                    (void *)0x0);
                if (pTStack_a4->mLeftPopulationImage == (UIImage *)0x0) goto LAB_00224f2e;
                pUVar9 = (UIImage *)0xffffffff;
                pvVar11 = (void *)0x0;
                unaff_r8 = (undefined *)(pTStack_a4->mLeftPopulationRect).m_Height;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::set_Rect(pTStack_a4->mLeftPopulationImage,value,
                                  (void *)(pTStack_a4->mLeftPopulationRect).m_XMin);
                if (pTStack_a4->mRightPopulationImage == (UIImage *)0x0) goto LAB_00224f38;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::set_Rect(pTStack_a4->mRightPopulationImage,value,
                                  (void *)(pTStack_a4->mRightPopulationRect).m_XMin);
                unaff_r8 = PTR_DAT_0127ccd8;
                pUVar9 = pTStack_a4->mLeftPopulationImage;
                iVar8 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  pUStack_90 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e97f1c();
                  value.m_YMin = (float)extraout_var_00._0_4_;
                  value.m_Width = (float)extraout_var_00._4_4_;
                  value.m_Height = (float)extraout_var_00._8_4_;
                  iVar8 = *(int *)unaff_r8;
                }
                unaff_r6 = *(void **)(*(int *)(iVar8 + 0x50) + 600);
                if (unaff_r6 == (void *)0x0) goto LAB_00224f2e;
                pvVar11 = (void *)pTStack_a4->mMyTeamName;
                if (*(void **)((int)unaff_r6 + 0xc) <= pvVar11) {
                  unaff_r10 = 0xffffffff;
                  pUStack_90 = (UIImage *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_90 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e89944();
                  value.m_YMin = (float)extraout_var_01._0_4_;
                  value.m_Width = (float)extraout_var_01._4_4_;
                  value.m_Height = (float)extraout_var_01._8_4_;
                }
                if (pUVar9 == (UIImage *)0x0) goto LAB_00224f2e;
                pvVar13 = (void *)0xffffffff;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::SetColor(pUVar9,(UnityEngine_Color)value,
                                  *(void **)((int)unaff_r6 + (int)pvVar11 * 0x10 + 0x10));
                __this_02 = pTStack_a4->mRightPopulationImage;
                pvVar11 = *(void **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                if (pvVar11 == (void *)0x0) goto LAB_00224f3e;
                unaff_r6 = (void *)pTStack_a4->mOppositeTeamName;
                if (*(void **)((int)pvVar11 + 0xc) <= unaff_r6) {
                  unaff_r8 = (undefined *)0xffffffff;
                  pUStack_90 = (UIImage *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_90 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e89944();
                  value.m_YMin = (float)extraout_var_02._0_4_;
                  value.m_Width = (float)extraout_var_02._4_4_;
                  value.m_Height = (float)extraout_var_02._8_4_;
                }
                pUVar9 = (UIImage *)0x0;
                if (__this_02 == (UIImage *)0x0) goto LAB_00224f2e;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::SetColor(__this_02,(UnityEngine_Color)value,
                                  *(void **)((int)pvVar11 + (int)unaff_r6 * 0x10 + 0x10));
                goto LAB_00224f12;
              }
              pUStack_90 = (UIImage *)0x4;
              pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStack_bc,*(void **)puVar2);
            } while (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0);
            uVar16 = CONCAT44(pUVar7,pTStack_a4->player);
            if (pTStack_a4->player == (Player *)0x0) {
              pUStack_90 = (UIImage *)0x1;
              uVar16 = func_0x00e899f0();
            }
            pUStack_90 = (UIImage *)0x2;
            bVar3 = Player::IsSameTeam((Player *)uVar16,(Player *)((ulonglong)uVar16 >> 0x20),
                                       (void *)0x0);
            iVar8 = iStack_98 + 1;
          } while (bVar3);
          iStack_9c = iStack_9c + 1;
        } while( true );
      }
      goto LAB_00224f38;
    }
  }
LAB_00224f2e:
  pUStack_90 = (UIImage *)0xffffffff;
  func_0x00e899f0();
  pvVar13 = unaff_r6;
LAB_00224f38:
  pUStack_90 = pUVar9;
  func_0x00e899f0();
LAB_00224f3e:
  pUStack_90 = pvVar13;
  func_0x00e899f0();
  pUStack_90 = (UIImage *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  pUStack_90 = (UIImage *)0xffffffff;
  iVar8 = __Unwind_SjLj_Resume();
  value_00.m_YMin = (float)extraout_var_03._0_4_;
  value_00.m_Width = (float)extraout_var_03._4_4_;
  value_00.m_Height = (float)extraout_var_03._8_4_;
  value_00.m_XMin = extraout_s0;
  iVar8 = iVar8 * 0x100;
  puStack_110 = unaff_r8;
  uStack_10c = unaff_r10;
  if (cRam0141e788 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    value_00.m_YMin = (float)extraout_var_04._0_4_;
    value_00.m_Width = (float)extraout_var_04._4_4_;
    value_00.m_Height = (float)extraout_var_04._8_4_;
    value_00.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e788 = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pvVar11 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && pvVar11 != (void *)0x0) {
    if (*(int *)((int)pvVar11 + 0xc) == 0) {
      func_0x00e89b48();
      value_00.m_XMin = (float)func_0x00e89944();
      value_00.m_YMin = (float)extraout_var_05._0_4_;
      value_00.m_Width = (float)extraout_var_05._4_4_;
      value_00.m_Height = (float)extraout_var_05._8_4_;
    }
    iVar12 = *(int *)((int)pvVar11 + 0x10);
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      pvVar13 = pRVar6->vUI;
    }
    if (pRVar6 != (Res2DManager *)0x0 && pvVar13 != (void *)0x0) {
      if (*(uint *)((int)pvVar13 + 0xc) < 0x1c) {
        func_0x00e89b48();
        value_00.m_XMin = (float)func_0x00e89944();
        value_00.m_YMin = (float)extraout_var_06._0_4_;
        value_00.m_Width = (float)extraout_var_06._4_4_;
        value_00.m_Height = (float)extraout_var_06._8_4_;
      }
      bVar3 = iVar12 == 0;
      ui = (UnitUI *)0x0;
      if (!bVar3) {
        ui = *(UnitUI **)((int)pvVar13 + 0x7c);
      }
      if (bVar3 || ui == (UnitUI *)0x0) {
        return;
      }
      if (*(Player **)(iVar8 + 0xc) != (Player *)0x0) {
        iVar12 = Player::get_Team(*(Player **)(iVar8 + 0xc),(void *)0x0);
        *(int *)(iVar8 + 0x118) = iVar12;
        if (*(Player **)(iVar8 + 0xc) != (Player *)0x0) {
          pUVar9 = *(UIImage **)(iVar8 + 0xc4);
          bVar4 = Player::GetSeatID(*(Player **)(iVar8 + 0xc),(void *)0x0);
          if (pUVar9 != (UIImage *)0x0) {
            UIImage::SetTexture(pUVar9,ui,1,(uint)bVar4,(void *)0x0);
            puVar1 = PTR_DAT_0127ccd8;
            pUVar9 = *(UIImage **)(iVar8 + 0xc4);
            iVar12 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              value_00.m_XMin = (float)func_0x00e97f1c();
              value_00.m_YMin = (float)extraout_var_07._0_4_;
              value_00.m_Width = (float)extraout_var_07._4_4_;
              value_00.m_Height = (float)extraout_var_07._8_4_;
              iVar12 = *(int *)puVar1;
            }
            iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 600);
            if (iVar12 != 0) {
              uVar14 = *(uint *)(iVar8 + 0x118);
              if (*(uint *)(iVar12 + 0xc) <= uVar14) {
                func_0x00e89b48();
                value_00.m_XMin = (float)func_0x00e89944();
                value_00.m_YMin = (float)extraout_var_08._0_4_;
                value_00.m_Width = (float)extraout_var_08._4_4_;
                value_00.m_Height = (float)extraout_var_08._8_4_;
              }
              if (pUVar9 != (UIImage *)0x0) {
                UIImage::SetColor(pUVar9,(UnityEngine_Color)value_00,
                                  *(void **)(iVar12 + uVar14 * 0x10 + 0x10));
                if (*(UIImage **)(iVar8 + 0xc4) != (UIImage *)0x0) {
                  UIImage::set_Rect(*(UIImage **)(iVar8 + 0xc4),value_00,*(void **)(iVar8 + 0xb4));
                  uVar14 = *(uint *)(iVar8 + 0x118);
                  *(uint *)(iVar8 + 0x11c) = (uint)(uVar14 == 0);
                  iVar12 = *(int *)puVar1;
                  pUVar15 = *(UINumeric **)(iVar8 + 0x110);
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    value_00.m_XMin = (float)func_0x00e97f1c();
                    value_00.m_YMin = (float)extraout_var_09._0_4_;
                    value_00.m_Width = (float)extraout_var_09._4_4_;
                    value_00.m_Height = (float)extraout_var_09._8_4_;
                    uVar14 = *(uint *)(iVar8 + 0x118);
                    iVar12 = *(int *)puVar1;
                  }
                  iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 600);
                  if (iVar12 != 0) {
                    if (*(uint *)(iVar12 + 0xc) <= uVar14) {
                      func_0x00e89b48();
                      value_00.m_XMin = (float)func_0x00e89944();
                      value_00.m_YMin = (float)extraout_var_10._0_4_;
                      value_00.m_Width = (float)extraout_var_10._4_4_;
                      value_00.m_Height = (float)extraout_var_10._8_4_;
                    }
                    if (pUVar15 != (UINumeric *)0x0) {
                      UINumeric::SetColor(pUVar15,(UnityEngine_Color)value_00,
                                          *(void **)(iVar12 + uVar14 * 0x10 + 0x10));
                      iVar12 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                      if (iVar12 != 0) {
                        pUVar15 = *(UINumeric **)(iVar8 + 0x114);
                        uVar14 = *(uint *)(iVar8 + 0x11c);
                        if (*(uint *)(iVar12 + 0xc) <= uVar14) {
                          func_0x00e89b48();
                          value_00.m_XMin = (float)func_0x00e89944();
                          value_00.m_YMin = (float)extraout_var_11._0_4_;
                          value_00.m_Width = (float)extraout_var_11._4_4_;
                          value_00.m_Height = (float)extraout_var_11._8_4_;
                        }
                        if (pUVar15 != (UINumeric *)0x0) {
                          UINumeric::SetColor(pUVar15,(UnityEngine_Color)value_00,
                                              *(void **)(iVar12 + uVar14 * 0x10 + 0x10));
                          func_0x00e97d5c(&uStack_118,0x16,iVar8);
                          (*(code *)*puStack_114)(uStack_118);
                          if (*(int *)(iVar8 + 0x98) == 0) {
                            return;
                          }
                          *(undefined1 *)(*(int *)(iVar8 + 0x98) + 0x6d) = 1;
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  if (cRam0141e78c == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127ecf0;
  }
  else {
    iVar8 = func_0x00e8e7f8(0x3d0);
    *(int *)PTR_DAT_0127ecf0 = iVar8;
    cRam0141e78c = '\x01';
  }
  pvVar11 = (void *)(uint)*(byte *)(iVar8 + 0xad);
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
     (pvVar11 = *(void **)(iVar8 + 0x60), pvVar11 == (void *)0x0)) {
    func_0x00e97f1c();
    pvVar11 = extraout_r1;
  }
  BattleHUD::_ctor((BattleHUD *)uVar16,pvVar11);
  ((BattleHUD *)uVar16)->stateMgr = (UIStateManager *)((ulonglong)uVar16 >> 0x20);
  return;
}
