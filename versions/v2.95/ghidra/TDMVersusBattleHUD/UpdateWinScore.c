// TDMVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TDMVersusBattleHUD__UpdateWinScore (TDMVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x220878

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusBattleHUD::UpdateWinScore(TDMVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  byte bVar4;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  GameApp *pGVar7;
  GameWorld *pGVar8;
  Lobby *__this_00;
  System_String *pSVar9;
  UnityEngine_GUILayoutEntry *pUVar10;
  int iVar11;
  void *extraout_r1;
  UINumeric *pUVar12;
  UIImage *pUVar13;
  void *pvVar14;
  UIImage *__this_01;
  void *pvVar15;
  UnitUI *pUVar16;
  int iVar17;
  System_String *unaff_r6;
  uint uVar18;
  VSBattleInformation *unaff_r8;
  int unaff_r10;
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
  undefined8 uVar19;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  VSBattleInformation *pVStack_140;
  int iStack_13c;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  int iStack_d4;
  UnitUI *pUStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  UIImage *pUStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  short **ppsStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  short *psStack_30;
  undefined4 uStack_2c;
  int iStack_24;
  short asStack_20 [2];
  
  pvVar15 = (void *)0x141e77c;
  if (cRam0141e77c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    unaff_r6 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x8f);
    cRam0141e77c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
  }
  asStack_20[0] = 0;
  iStack_24 = 0;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pvVar15 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && pvVar15 != (void *)0x0) {
    if (*(int *)((int)pvVar15 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = (System_String *)PTR_DAT_0127cb14;
    pUVar16 = *(UnitUI **)((int)pvVar15 + 0x10);
    if (pUVar16 == (UnitUI *)0x0) {
      return;
    }
    if (__this->mShowClock != false) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 != (GameApp *)0x0) {
      pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
      if (pGVar8 == (GameWorld *)0x0) {
        return;
      }
      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar7 != (GameApp *)0x0) &&
         (pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0), pGVar8 != (GameWorld *)0x0)) {
        unaff_r8 = GameWorld::get_BattleInfo(pGVar8,(void *)0x0);
        if (unaff_r8 == (VSBattleInformation *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (__this_00 != (Lobby *)0x0) {
          asStack_20[0] = Lobby::get_WinValue(__this_00,(void *)0x0);
          pvVar15 = VSBattleInformation::get_TeamScores(unaff_r8,(void *)0x0);
          unaff_r6 = (System_String *)0x0;
          if (pvVar15 != (void *)0x0) {
            if (*(int *)((int)pvVar15 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r10 = *(int *)((int)pvVar15 + 0x10);
            iStack_24 = unaff_r10;
            pvVar15 = VSBattleInformation::get_TeamScores(unaff_r8,(void *)0x0);
            unaff_r6 = (System_String *)0x0;
            if (pvVar15 != (void *)0x0) {
              if (*(uint *)((int)pvVar15 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (unaff_r10 < *(int *)((int)pvVar15 + 0x14)) {
                pvVar15 = VSBattleInformation::get_TeamScores(unaff_r8,(void *)0x0);
                unaff_r6 = (System_String *)0x0;
                if (pvVar15 == (void *)0x0) goto LAB_00224aac;
                if (*(uint *)((int)pvVar15 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iStack_24 = *(int *)((int)pvVar15 + 0x14);
              }
              pUVar12 = __this->mWinValueNumeric;
              unaff_r10 = 0;
              unaff_r8 = (VSBattleInformation *)System.Int32::ToString((int)&iStack_24,(void *)0x0);
              unaff_r6 = System.Int16::ToString((short)asStack_20,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar9 = System.String::Concat
                                 ((void *)0x0,(System_String *)unaff_r8,
                                  *(System_String **)PTR_DAT_0127c93c,unaff_r6,(void *)0x0);
              if (pUVar12 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar12,pUVar16,5,pSVar9,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00224aac:
  iStack_d4 = func_0x00e899f0();
  uStack_2c = 0x224ab1;
  ppsStack_a4 = &psStack_30;
  puStack_9c = auStack_c4 + -0x5c;
  pvVar15 = (void *)(uint)bRam0141e784;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_0125b440;
  puStack_a0 = &UNK_00224d01;
  psStack_30 = asStack_20 + 0xc;
  __Unwind_SjLj_Register(auStack_c4);
  if (pvVar15 == (void *)0x0) {
    pvVar15 = (void *)0xffffffff;
    pUStack_c0 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    pUStack_c0 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    pUStack_c0 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pUStack_c0 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    pUStack_c0 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    pUStack_c0 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    pUStack_c0 = (UIImage *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141e784 = 1;
  }
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar13 = (UIImage *)0xffffffff;
  uStack_ec = 0;
  pUStack_c0 = (UIImage *)0xffffffff;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pSVar9 = unaff_r6;
  if (pRVar6 == (Res2DManager *)0x0) goto LAB_00224f38;
  pvVar14 = pRVar6->vUI;
  pUVar13 = (UIImage *)0x0;
  if (pvVar14 != (void *)0x0) {
    if (*(int *)((int)pvVar14 + 0xc) == 0) {
      pvVar15 = (void *)0xffffffff;
      pUStack_c0 = (UIImage *)0xffffffff;
      func_0x00e89b48();
      pUStack_c0 = (UIImage *)0xffffffff;
      func_0x00e89944();
    }
    pUStack_d0 = *(UnitUI **)((int)pvVar14 + 0x10);
    if (pUStack_d0 == (UnitUI *)0x0) {
LAB_00224f12:
      __Unwind_SjLj_Unregister(auStack_c4);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pUStack_c0 = (UIImage *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar13 = (UIImage *)0xffffffff;
    pUStack_c0 = (UIImage *)0xffffffff;
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) goto LAB_00224f38;
    pUStack_c0 = (UIImage *)0xffffffff;
    pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    if (pGVar8 != (GameWorld *)0x0) {
      pUVar13 = (UIImage *)0xffffffff;
      pUStack_c0 = (UIImage *)0xffffffff;
      pvVar14 = GameWorld::GetRemotePlayers(pGVar8,(void *)0x0);
      if (pvVar14 != (void *)0x0) {
        pUStack_c0 = (UIImage *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_fc,pvVar14);
        puVar2 = PTR_DAT_0127cae0;
        puVar1 = PTR_DAT_0127cacc;
        iStack_c8 = 1;
        uStack_ec = uStack_fc;
        uStack_e8 = uStack_f8;
        uStack_e4 = uStack_f4;
        uStack_e0 = uStack_f0;
        iStack_cc = 0;
        do {
          iVar11 = iStack_c8;
          do {
            iStack_c8 = iVar11;
            do {
              pUStack_c0 = (UIImage *)0x3;
              bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_ec,*(void **)puVar1);
              if (!bVar3) {
                unaff_r8 = (VSBattleInformation *)0x0;
                pvVar15 = (void *)0x1;
                unaff_r6 = (System_String *)0xffffffff;
                pUStack_c0 = (UIImage *)0xffffffff;
                iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                pSVar9 = unaff_r6;
                if (iVar11 == 0) goto LAB_00224f3e;
                pUStack_c0 = (UIImage *)0xffffffff;
                func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)PTR_DAT_0127c314);
                pUStack_c0 = (UIImage *)0xffffffff;
                value.m_XMin = (float)(*(code *)*puStack_d8)(uStack_dc);
                value.m_YMin = (float)extraout_var._0_4_;
                value.m_Width = (float)extraout_var._4_4_;
                value.m_Height = (float)extraout_var._8_4_;
                pUVar13 = (UIImage *)0x1;
                if (*(UIImage **)(iStack_d4 + 0xe8) == (UIImage *)0x0) goto LAB_00224f2e;
                pUVar13 = (UIImage *)0xffffffff;
                pvVar15 = (void *)0x0;
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::SetTexture(*(UIImage **)(iStack_d4 + 0xe8),pUStack_d0,9,iStack_c8 + 5,
                                    (void *)0x0);
                if (*(UIImage **)(iStack_d4 + 0xec) == (UIImage *)0x0) goto LAB_00224f38;
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::SetTexture(*(UIImage **)(iStack_d4 + 0xec),pUStack_d0,9,iStack_cc,
                                    (void *)0x0);
                if (*(UIImage **)(iStack_d4 + 0xe8) == (UIImage *)0x0) goto LAB_00224f2e;
                pUVar13 = (UIImage *)0xffffffff;
                pvVar15 = (void *)0x0;
                unaff_r8 = *(VSBattleInformation **)(iStack_d4 + 0xfc);
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::set_Rect(*(UIImage **)(iStack_d4 + 0xe8),value,*(void **)(iStack_d4 + 0xf0)
                                 );
                if (*(UIImage **)(iStack_d4 + 0xec) == (UIImage *)0x0) goto LAB_00224f38;
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::set_Rect(*(UIImage **)(iStack_d4 + 0xec),value,
                                  *(void **)(iStack_d4 + 0x100));
                unaff_r8 = (VSBattleInformation *)PTR_DAT_0127ccd8;
                pUVar13 = *(UIImage **)(iStack_d4 + 0xe8);
                iVar11 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  pUStack_c0 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e97f1c();
                  value.m_YMin = (float)extraout_var_00._0_4_;
                  value.m_Width = (float)extraout_var_00._4_4_;
                  value.m_Height = (float)extraout_var_00._8_4_;
                  iVar11 = *(int *)unaff_r8;
                }
                unaff_r6 = *(System_String **)(*(int *)(iVar11 + 0x50) + 600);
                if (unaff_r6 == (System_String *)0x0) goto LAB_00224f2e;
                pvVar15 = *(void **)(iStack_d4 + 0x118);
                if (*(void **)&unaff_r6->start_char <= pvVar15) {
                  unaff_r10 = -1;
                  pUStack_c0 = (UIImage *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_c0 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e89944();
                  value.m_YMin = (float)extraout_var_01._0_4_;
                  value.m_Width = (float)extraout_var_01._4_4_;
                  value.m_Height = (float)extraout_var_01._8_4_;
                }
                if (pUVar13 == (UIImage *)0x0) goto LAB_00224f2e;
                pSVar9 = (System_String *)0xffffffff;
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::SetColor(pUVar13,(UnityEngine_Color)value,
                                  *(void **)((int)unaff_r6 + (int)pvVar15 * 0x10 + 0x10));
                __this_01 = *(UIImage **)(iStack_d4 + 0xec);
                pvVar15 = *(void **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                if (pvVar15 == (void *)0x0) goto LAB_00224f3e;
                unaff_r6 = *(System_String **)(iStack_d4 + 0x11c);
                if (*(System_String **)((int)pvVar15 + 0xc) <= unaff_r6) {
                  unaff_r8 = (VSBattleInformation *)0xffffffff;
                  pUStack_c0 = (UIImage *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_c0 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e89944();
                  value.m_YMin = (float)extraout_var_02._0_4_;
                  value.m_Width = (float)extraout_var_02._4_4_;
                  value.m_Height = (float)extraout_var_02._8_4_;
                }
                pUVar13 = (UIImage *)0x0;
                if (__this_01 == (UIImage *)0x0) goto LAB_00224f2e;
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::SetColor(__this_01,(UnityEngine_Color)value,
                                  *(void **)((int)pvVar15 + (int)unaff_r6 * 0x10 + 0x10));
                goto LAB_00224f12;
              }
              pUStack_c0 = (UIImage *)0x4;
              pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_ec,*(void **)puVar2);
            } while (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0);
            uVar19 = CONCAT44(pUVar10,*(int *)(iStack_d4 + 0xc));
            if (*(int *)(iStack_d4 + 0xc) == 0) {
              pUStack_c0 = (UIImage *)0x1;
              uVar19 = func_0x00e899f0();
            }
            pUStack_c0 = (UIImage *)0x2;
            bVar3 = Player::IsSameTeam((Player *)uVar19,(Player *)((ulonglong)uVar19 >> 0x20),
                                       (void *)0x0);
            iVar11 = iStack_c8 + 1;
          } while (bVar3);
          iStack_cc = iStack_cc + 1;
        } while( true );
      }
      goto LAB_00224f38;
    }
  }
LAB_00224f2e:
  pUStack_c0 = (UIImage *)0xffffffff;
  func_0x00e899f0();
  pSVar9 = unaff_r6;
LAB_00224f38:
  pUStack_c0 = pUVar13;
  func_0x00e899f0();
LAB_00224f3e:
  pUStack_c0 = (UIImage *)pSVar9;
  func_0x00e899f0();
  pUStack_c0 = (UIImage *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  pUStack_c0 = (UIImage *)0xffffffff;
  iVar11 = __Unwind_SjLj_Resume();
  value_00.m_YMin = (float)extraout_var_03._0_4_;
  value_00.m_Width = (float)extraout_var_03._4_4_;
  value_00.m_Height = (float)extraout_var_03._8_4_;
  value_00.m_XMin = extraout_s0;
  iVar11 = iVar11 * 0x100;
  pVStack_140 = unaff_r8;
  iStack_13c = unaff_r10;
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
    pvVar15 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && pvVar15 != (void *)0x0) {
    if (*(int *)((int)pvVar15 + 0xc) == 0) {
      func_0x00e89b48();
      value_00.m_XMin = (float)func_0x00e89944();
      value_00.m_YMin = (float)extraout_var_05._0_4_;
      value_00.m_Width = (float)extraout_var_05._4_4_;
      value_00.m_Height = (float)extraout_var_05._8_4_;
    }
    iVar17 = *(int *)((int)pvVar15 + 0x10);
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      pSVar9 = pRVar6->vUI;
    }
    if (pRVar6 != (Res2DManager *)0x0 && pSVar9 != (System_String *)0x0) {
      if (*(uint *)&pSVar9->start_char < 0x1c) {
        func_0x00e89b48();
        value_00.m_XMin = (float)func_0x00e89944();
        value_00.m_YMin = (float)extraout_var_06._0_4_;
        value_00.m_Width = (float)extraout_var_06._4_4_;
        value_00.m_Height = (float)extraout_var_06._8_4_;
      }
      bVar3 = iVar17 == 0;
      pUVar16 = (UnitUI *)0x0;
      if (!bVar3) {
        pUVar16 = *(UnitUI **)&pSVar9[8].start_char;
      }
      if (bVar3 || pUVar16 == (UnitUI *)0x0) {
        return;
      }
      if (*(Player **)(iVar11 + 0xc) != (Player *)0x0) {
        iVar17 = Player::get_Team(*(Player **)(iVar11 + 0xc),(void *)0x0);
        *(int *)(iVar11 + 0x118) = iVar17;
        if (*(Player **)(iVar11 + 0xc) != (Player *)0x0) {
          pUVar13 = *(UIImage **)(iVar11 + 0xc4);
          bVar4 = Player::GetSeatID(*(Player **)(iVar11 + 0xc),(void *)0x0);
          if (pUVar13 != (UIImage *)0x0) {
            UIImage::SetTexture(pUVar13,pUVar16,1,(uint)bVar4,(void *)0x0);
            puVar1 = PTR_DAT_0127ccd8;
            pUVar13 = *(UIImage **)(iVar11 + 0xc4);
            iVar17 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              value_00.m_XMin = (float)func_0x00e97f1c();
              value_00.m_YMin = (float)extraout_var_07._0_4_;
              value_00.m_Width = (float)extraout_var_07._4_4_;
              value_00.m_Height = (float)extraout_var_07._8_4_;
              iVar17 = *(int *)puVar1;
            }
            iVar17 = *(int *)(*(int *)(iVar17 + 0x50) + 600);
            if (iVar17 != 0) {
              uVar18 = *(uint *)(iVar11 + 0x118);
              if (*(uint *)(iVar17 + 0xc) <= uVar18) {
                func_0x00e89b48();
                value_00.m_XMin = (float)func_0x00e89944();
                value_00.m_YMin = (float)extraout_var_08._0_4_;
                value_00.m_Width = (float)extraout_var_08._4_4_;
                value_00.m_Height = (float)extraout_var_08._8_4_;
              }
              if (pUVar13 != (UIImage *)0x0) {
                UIImage::SetColor(pUVar13,(UnityEngine_Color)value_00,
                                  *(void **)(iVar17 + uVar18 * 0x10 + 0x10));
                if (*(UIImage **)(iVar11 + 0xc4) != (UIImage *)0x0) {
                  UIImage::set_Rect(*(UIImage **)(iVar11 + 0xc4),value_00,*(void **)(iVar11 + 0xb4))
                  ;
                  uVar18 = *(uint *)(iVar11 + 0x118);
                  *(uint *)(iVar11 + 0x11c) = (uint)(uVar18 == 0);
                  iVar17 = *(int *)puVar1;
                  pUVar12 = *(UINumeric **)(iVar11 + 0x110);
                  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                    value_00.m_XMin = (float)func_0x00e97f1c();
                    value_00.m_YMin = (float)extraout_var_09._0_4_;
                    value_00.m_Width = (float)extraout_var_09._4_4_;
                    value_00.m_Height = (float)extraout_var_09._8_4_;
                    uVar18 = *(uint *)(iVar11 + 0x118);
                    iVar17 = *(int *)puVar1;
                  }
                  iVar17 = *(int *)(*(int *)(iVar17 + 0x50) + 600);
                  if (iVar17 != 0) {
                    if (*(uint *)(iVar17 + 0xc) <= uVar18) {
                      func_0x00e89b48();
                      value_00.m_XMin = (float)func_0x00e89944();
                      value_00.m_YMin = (float)extraout_var_10._0_4_;
                      value_00.m_Width = (float)extraout_var_10._4_4_;
                      value_00.m_Height = (float)extraout_var_10._8_4_;
                    }
                    if (pUVar12 != (UINumeric *)0x0) {
                      UINumeric::SetColor(pUVar12,(UnityEngine_Color)value_00,
                                          *(void **)(iVar17 + uVar18 * 0x10 + 0x10));
                      iVar17 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                      if (iVar17 != 0) {
                        pUVar12 = *(UINumeric **)(iVar11 + 0x114);
                        uVar18 = *(uint *)(iVar11 + 0x11c);
                        if (*(uint *)(iVar17 + 0xc) <= uVar18) {
                          func_0x00e89b48();
                          value_00.m_XMin = (float)func_0x00e89944();
                          value_00.m_YMin = (float)extraout_var_11._0_4_;
                          value_00.m_Width = (float)extraout_var_11._4_4_;
                          value_00.m_Height = (float)extraout_var_11._8_4_;
                        }
                        if (pUVar12 != (UINumeric *)0x0) {
                          UINumeric::SetColor(pUVar12,(UnityEngine_Color)value_00,
                                              *(void **)(iVar17 + uVar18 * 0x10 + 0x10));
                          func_0x00e97d5c(&uStack_148,0x16,iVar11);
                          (*(code *)*puStack_144)(uStack_148);
                          if (*(int *)(iVar11 + 0x98) == 0) {
                            return;
                          }
                          *(undefined1 *)(*(int *)(iVar11 + 0x98) + 0x6d) = 1;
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
  uVar19 = func_0x00e899f0();
  if (cRam0141e78c == '\x01') {
    iVar11 = *(int *)PTR_DAT_0127ecf0;
  }
  else {
    iVar11 = func_0x00e8e7f8(0x3d0);
    *(int *)PTR_DAT_0127ecf0 = iVar11;
    cRam0141e78c = '\x01';
  }
  pvVar15 = (void *)(uint)*(byte *)(iVar11 + 0xad);
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
     (pvVar15 = *(void **)(iVar11 + 0x60), pvVar15 == (void *)0x0)) {
    func_0x00e97f1c();
    pvVar15 = extraout_r1;
  }
  BattleHUD::_ctor((BattleHUD *)uVar19,pvVar15);
  ((BattleHUD *)uVar19)->stateMgr = (UIStateManager *)((ulonglong)uVar19 >> 0x20);
  return;
}
