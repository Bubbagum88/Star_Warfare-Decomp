// CMIVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CMIVersusBattleHUD__UpdateWinScore (CMIVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ac7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIVersusBattleHUD::UpdateWinScore(CMIVersusBattleHUD *__this,void *method)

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
  void *pvVar9;
  System_String *pSVar10;
  UnityEngine_GUILayoutEntry *pUVar11;
  void *extraout_r2;
  void *unaff_r4;
  int iVar12;
  UINumeric *pUVar13;
  UIImage *pUVar14;
  TopScore *pTVar15;
  int *piVar16;
  int iVar17;
  UnitUI *ui;
  VSBattleInformation *unaff_r6;
  VSBattleInformation *pVVar18;
  uint uVar19;
  UnitUI *unaff_r8;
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
  undefined8 uVar20;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  UnitUI *pUStack_140;
  CMIVersusBattleHUD *pCStack_13c;
  UIImage UStack_fc;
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
  
  if (cRam0141e6f4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    unaff_r4 = (void *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x8f);
    cRam0141e6f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
  }
  asStack_20[0] = 0;
  iStack_24 = 0;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    unaff_r4 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && unaff_r4 != (void *)0x0) {
    if (*(int *)((int)unaff_r4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127cb14;
    unaff_r8 = *(UnitUI **)((int)unaff_r4 + 0x10);
    if (unaff_r8 == (UnitUI *)0x0) {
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
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar7 != (GameApp *)0x0) &&
         (pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0), pGVar8 != (GameWorld *)0x0)) {
        unaff_r6 = GameWorld::get_BattleInfo(pGVar8,(void *)0x0);
        if (unaff_r6 == (VSBattleInformation *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (__this_00 != (Lobby *)0x0) {
          asStack_20[0] = Lobby::get_WinValue(__this_00,(void *)0x0);
          pvVar9 = VSBattleInformation::get_TeamScores(unaff_r6,(void *)0x0);
          if (pvVar9 != (void *)0x0) {
            if (*(int *)((int)pvVar9 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar12 = *(int *)((int)pvVar9 + 0x10);
            iStack_24 = iVar12;
            pvVar9 = VSBattleInformation::get_TeamScores(unaff_r6,(void *)0x0);
            if (pvVar9 != (void *)0x0) {
              if (*(uint *)((int)pvVar9 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar12 < *(int *)((int)pvVar9 + 0x14)) {
                pvVar9 = VSBattleInformation::get_TeamScores(unaff_r6,(void *)0x0);
                if (pvVar9 == (void *)0x0) goto LAB_0021eea4;
                if (*(uint *)((int)pvVar9 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iStack_24 = *(int *)((int)pvVar9 + 0x14);
              }
              pUVar13 = __this->mWinValueNumeric;
              __this = (CMIVersusBattleHUD *)0x0;
              unaff_r6 = (VSBattleInformation *)System.Int32::ToString((int)&iStack_24,(void *)0x0);
              pSVar10 = System.Int16::ToString((short)asStack_20,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar10 = System.String::Concat
                                  ((void *)0x0,(System_String *)unaff_r6,
                                   *(System_String **)PTR_DAT_0127c93c,pSVar10,(void *)0x0);
              if (pUVar13 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar13,unaff_r8,5,pSVar10,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0021eea4:
  UStack_fc.m_ClipRect.m_YMin = (float)func_0x00e899f0();
  uStack_2c = 0x21eea9;
  ppsStack_a4 = &psStack_30;
  puStack_9c = (undefined1 *)((int)register0x00000054 + -0x120);
  pTVar15 = (TopScore *)(uint)bRam0141e6fc;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_0125b3f8;
  puStack_a0 = &UNK_0021f0f9;
  psStack_30 = asStack_20 + 0xc;
  __Unwind_SjLj_Register(&UStack_fc.m_TouchFingerId);
  if (pTVar15 == (TopScore *)0x0) {
    pTVar15 = (TopScore *)0xffffffff;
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
    bRam0141e6fc = 1;
  }
  UStack_fc.m_Rect.m_YMin = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_fc.m_Rect.m_Width = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_fc.m_Rect.m_Height = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar14 = (UIImage *)0xffffffff;
  UStack_fc.m_Rect.m_XMin = 0.0;
  pUStack_c0 = (UIImage *)0xffffffff;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pVVar18 = unaff_r6;
  if (pRVar6 == (Res2DManager *)0x0) goto LAB_0021f330;
  pvVar9 = pRVar6->vUI;
  pUVar14 = (UIImage *)0x0;
  if (pvVar9 != (void *)0x0) {
    if (*(int *)((int)pvVar9 + 0xc) == 0) {
      pTVar15 = (TopScore *)0xffffffff;
      pUStack_c0 = (UIImage *)0xffffffff;
      func_0x00e89b48();
      pUStack_c0 = (UIImage *)0xffffffff;
      func_0x00e89944();
    }
    UStack_fc.m_ClipRect.m_Width = *(float *)((int)pvVar9 + 0x10);
    if ((UnitUI *)UStack_fc.m_ClipRect.m_Width == (UnitUI *)0x0) {
LAB_0021f30a:
      __Unwind_SjLj_Unregister(&UStack_fc.m_TouchFingerId);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pUStack_c0 = (UIImage *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar14 = (UIImage *)0xffffffff;
    pUStack_c0 = (UIImage *)0xffffffff;
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) goto LAB_0021f330;
    pUStack_c0 = (UIImage *)0xffffffff;
    pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    if (pGVar8 != (GameWorld *)0x0) {
      pUVar14 = (UIImage *)0xffffffff;
      pUStack_c0 = (UIImage *)0xffffffff;
      pvVar9 = GameWorld::GetRemotePlayers(pGVar8,(void *)0x0);
      if (pvVar9 != (void *)0x0) {
        pUStack_c0 = (UIImage *)0xffffffff;
        pUVar14 = &UStack_fc;
        System.Collections.Generic.List<Cookie>::GetEnumerator(pUVar14,pvVar9);
        puVar2 = PTR_DAT_0127cae0;
        puVar1 = PTR_DAT_0127cacc;
        UStack_fc.m_SpriteSet = (void *)0x1;
        UStack_fc.m_Rect.m_XMin = (float)UStack_fc.klass;
        UStack_fc.m_Rect.m_YMin = (float)UStack_fc.monitor;
        UStack_fc.m_Rect.m_Width = (float)UStack_fc.m_Parent;
        UStack_fc.m_Rect.m_Height = (float)UStack_fc.m_Id;
        UStack_fc.m_ClipRect.m_Height = 0.0;
        do {
          pvVar9 = UStack_fc.m_SpriteSet;
          do {
            UStack_fc.m_SpriteSet = pvVar9;
            do {
              pUStack_c0 = (UIImage *)0x3;
              bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&UStack_fc.m_Rect,*(void **)puVar1);
              if (!bVar3) {
                unaff_r8 = (UnitUI *)0x0;
                pTVar15 = (TopScore *)0x1;
                unaff_r6 = (VSBattleInformation *)0xffffffff;
                pUStack_c0 = (UIImage *)0xffffffff;
                iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                pVVar18 = unaff_r6;
                if (iVar12 == 0) goto LAB_0021f336;
                pUStack_c0 = (UIImage *)0xffffffff;
                func_0x00e97d9c(&UStack_fc.m_Visible,0,*(undefined4 *)PTR_DAT_0127c314);
                pUStack_c0 = (UIImage *)0xffffffff;
                value.m_XMin = (float)(**(code **)UStack_fc.m_ClipRect.m_XMin)(UStack_fc._32_4_);
                value.m_YMin = (float)extraout_var._0_4_;
                value.m_Width = (float)extraout_var._4_4_;
                value.m_Height = (float)extraout_var._8_4_;
                pUVar14 = (UIImage *)0x1;
                if (*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                goto LAB_0021f326;
                pUVar14 = (UIImage *)0xffffffff;
                pTVar15 = (TopScore *)0x0;
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::SetTexture(*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xe8),
                                    (UnitUI *)UStack_fc.m_ClipRect.m_Width,9,
                                    (int)UStack_fc.m_SpriteSet + 5,(void *)0x0);
                if (*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                goto LAB_0021f330;
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::SetTexture(*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xec),
                                    (UnitUI *)UStack_fc.m_ClipRect.m_Width,9,
                                    (int)UStack_fc.m_ClipRect.m_Height,(void *)0x0);
                if (*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                goto LAB_0021f326;
                pUVar14 = (UIImage *)0xffffffff;
                pTVar15 = (TopScore *)0x0;
                unaff_r8 = *(UnitUI **)((int)UStack_fc.m_ClipRect.m_YMin + 0xfc);
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::set_Rect(*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xe8),value,
                                  *(void **)((int)UStack_fc.m_ClipRect.m_YMin + 0xf0));
                if (*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                goto LAB_0021f330;
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::set_Rect(*(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xec),value,
                                  *(void **)((int)UStack_fc.m_ClipRect.m_YMin + 0x100));
                unaff_r8 = (UnitUI *)PTR_DAT_0127ccd8;
                pUVar14 = *(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xe8);
                iVar12 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                  pUStack_c0 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e97f1c();
                  value.m_YMin = (float)extraout_var_00._0_4_;
                  value.m_Width = (float)extraout_var_00._4_4_;
                  value.m_Height = (float)extraout_var_00._8_4_;
                  iVar12 = *(int *)unaff_r8;
                }
                unaff_r6 = *(VSBattleInformation **)(*(int *)(iVar12 + 0x50) + 600);
                if (unaff_r6 == (VSBattleInformation *)0x0) goto LAB_0021f326;
                pTVar15 = *(TopScore **)((int)UStack_fc.m_ClipRect.m_YMin + 0x118);
                if (unaff_r6-><TopScore>k__BackingField <= pTVar15) {
                  __this = (CMIVersusBattleHUD *)0xffffffff;
                  pUStack_c0 = (UIImage *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_c0 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e89944();
                  value.m_YMin = (float)extraout_var_01._0_4_;
                  value.m_Width = (float)extraout_var_01._4_4_;
                  value.m_Height = (float)extraout_var_01._8_4_;
                }
                if (pUVar14 == (UIImage *)0x0) goto LAB_0021f326;
                pVVar18 = (VSBattleInformation *)0xffffffff;
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::SetColor(pUVar14,(UnityEngine_Color)value,
                                  (&unaff_r6-><TeamScores>k__BackingField)[(int)pTVar15 * 4]);
                pUVar14 = *(UIImage **)((int)UStack_fc.m_ClipRect.m_YMin + 0xec);
                pTVar15 = *(TopScore **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                if (pTVar15 == (TopScore *)0x0) goto LAB_0021f336;
                unaff_r6 = *(VSBattleInformation **)((int)UStack_fc.m_ClipRect.m_YMin + 0x11c);
                if ((VSBattleInformation *)pTVar15->score <= unaff_r6) {
                  unaff_r8 = (UnitUI *)0xffffffff;
                  pUStack_c0 = (UIImage *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_c0 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e89944();
                  value.m_YMin = (float)extraout_var_02._0_4_;
                  value.m_Width = (float)extraout_var_02._4_4_;
                  value.m_Height = (float)extraout_var_02._8_4_;
                }
                if (pUVar14 == (UIImage *)0x0) goto LAB_0021f326;
                pUStack_c0 = (UIImage *)0xffffffff;
                UIImage::SetColor(pUVar14,(UnityEngine_Color)value,
                                  pTVar15[(int)((int)&unaff_r6->klass + 1)].klass);
                goto LAB_0021f30a;
              }
              pUStack_c0 = (UIImage *)0x4;
              pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&UStack_fc.m_Rect,*(void **)puVar2);
            } while (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0);
            uVar20 = CONCAT44(pUVar11,*(int *)((int)UStack_fc.m_ClipRect.m_YMin + 0xc));
            if (*(int *)((int)UStack_fc.m_ClipRect.m_YMin + 0xc) == 0) {
              pUStack_c0 = (UIImage *)0x1;
              uVar20 = func_0x00e899f0();
            }
            pUStack_c0 = (UIImage *)0x2;
            bVar3 = Player::IsSameTeam((Player *)uVar20,(Player *)((ulonglong)uVar20 >> 0x20),
                                       (void *)0x0);
            pvVar9 = (void *)((int)UStack_fc.m_SpriteSet + 1);
          } while (bVar3);
          UStack_fc.m_ClipRect.m_Height = (float)((int)UStack_fc.m_ClipRect.m_Height + 1);
        } while( true );
      }
      goto LAB_0021f330;
    }
  }
LAB_0021f326:
  pUStack_c0 = (UIImage *)0xffffffff;
  func_0x00e899f0();
  pVVar18 = unaff_r6;
LAB_0021f330:
  pUStack_c0 = pUVar14;
  func_0x00e899f0();
LAB_0021f336:
  pUStack_c0 = (UIImage *)pVVar18;
  func_0x00e899f0();
  pUStack_c0 = (UIImage *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  pUStack_c0 = (UIImage *)0xffffffff;
  iVar12 = __Unwind_SjLj_Resume();
  value_00.m_YMin = (float)extraout_var_03._0_4_;
  value_00.m_Width = (float)extraout_var_03._4_4_;
  value_00.m_Height = (float)extraout_var_03._8_4_;
  value_00.m_XMin = extraout_s0;
  pTVar15->klass = extraout_r2;
  pTVar15->monitor = pUVar14;
  piVar16 = &pTVar15->seatID;
  iVar12 = iVar12 * 0x100;
  pUStack_140 = unaff_r8;
  pCStack_13c = __this;
  if (cRam0141e700 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    value_00.m_YMin = (float)extraout_var_04._0_4_;
    value_00.m_Width = (float)extraout_var_04._4_4_;
    value_00.m_Height = (float)extraout_var_04._8_4_;
    value_00.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e700 = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    piVar16 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && piVar16 != (int *)0x0) {
    if (piVar16[3] == 0) {
      func_0x00e89b48();
      value_00.m_XMin = (float)func_0x00e89944();
      value_00.m_YMin = (float)extraout_var_05._0_4_;
      value_00.m_Width = (float)extraout_var_05._4_4_;
      value_00.m_Height = (float)extraout_var_05._8_4_;
    }
    iVar17 = piVar16[4];
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      pVVar18 = pRVar6->vUI;
    }
    if (pRVar6 != (Res2DManager *)0x0 && pVVar18 != (VSBattleInformation *)0x0) {
      if (pVVar18-><TopScore>k__BackingField < (TopScore *)0x1c) {
        func_0x00e89b48();
        value_00.m_XMin = (float)func_0x00e89944();
        value_00.m_YMin = (float)extraout_var_06._0_4_;
        value_00.m_Width = (float)extraout_var_06._4_4_;
        value_00.m_Height = (float)extraout_var_06._8_4_;
      }
      ui = (UnitUI *)0x0;
      if (iVar17 != 0) {
        ui = pVVar18[6].monitor;
      }
      if (iVar17 == 0 || ui == (UnitUI *)0x0) {
        return;
      }
      if (*(Player **)(iVar12 + 0xc) != (Player *)0x0) {
        iVar17 = Player::get_Team(*(Player **)(iVar12 + 0xc),(void *)0x0);
        *(int *)(iVar12 + 0x118) = iVar17;
        if (*(Player **)(iVar12 + 0xc) != (Player *)0x0) {
          pUVar14 = *(UIImage **)(iVar12 + 0xc4);
          bVar4 = Player::GetSeatID(*(Player **)(iVar12 + 0xc),(void *)0x0);
          if (pUVar14 != (UIImage *)0x0) {
            UIImage::SetTexture(pUVar14,ui,1,(uint)bVar4,(void *)0x0);
            puVar1 = PTR_DAT_0127ccd8;
            pUVar14 = *(UIImage **)(iVar12 + 0xc4);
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
              uVar19 = *(uint *)(iVar12 + 0x118);
              if (*(uint *)(iVar17 + 0xc) <= uVar19) {
                func_0x00e89b48();
                value_00.m_XMin = (float)func_0x00e89944();
                value_00.m_YMin = (float)extraout_var_08._0_4_;
                value_00.m_Width = (float)extraout_var_08._4_4_;
                value_00.m_Height = (float)extraout_var_08._8_4_;
              }
              if (pUVar14 != (UIImage *)0x0) {
                UIImage::SetColor(pUVar14,(UnityEngine_Color)value_00,
                                  *(void **)(iVar17 + uVar19 * 0x10 + 0x10));
                if (*(UIImage **)(iVar12 + 0xc4) != (UIImage *)0x0) {
                  UIImage::set_Rect(*(UIImage **)(iVar12 + 0xc4),value_00,*(void **)(iVar12 + 0xb4))
                  ;
                  uVar19 = *(uint *)(iVar12 + 0x118);
                  *(uint *)(iVar12 + 0x11c) = (uint)(uVar19 == 0);
                  iVar17 = *(int *)puVar1;
                  pUVar13 = *(UINumeric **)(iVar12 + 0x110);
                  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                    value_00.m_XMin = (float)func_0x00e97f1c();
                    value_00.m_YMin = (float)extraout_var_09._0_4_;
                    value_00.m_Width = (float)extraout_var_09._4_4_;
                    value_00.m_Height = (float)extraout_var_09._8_4_;
                    uVar19 = *(uint *)(iVar12 + 0x118);
                    iVar17 = *(int *)puVar1;
                  }
                  iVar17 = *(int *)(*(int *)(iVar17 + 0x50) + 600);
                  if (iVar17 != 0) {
                    if (*(uint *)(iVar17 + 0xc) <= uVar19) {
                      func_0x00e89b48();
                      value_00.m_XMin = (float)func_0x00e89944();
                      value_00.m_YMin = (float)extraout_var_10._0_4_;
                      value_00.m_Width = (float)extraout_var_10._4_4_;
                      value_00.m_Height = (float)extraout_var_10._8_4_;
                    }
                    if (pUVar13 != (UINumeric *)0x0) {
                      UINumeric::SetColor(pUVar13,(UnityEngine_Color)value_00,
                                          *(void **)(iVar17 + uVar19 * 0x10 + 0x10));
                      iVar17 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                      if (iVar17 != 0) {
                        pUVar13 = *(UINumeric **)(iVar12 + 0x114);
                        uVar19 = *(uint *)(iVar12 + 0x11c);
                        if (*(uint *)(iVar17 + 0xc) <= uVar19) {
                          func_0x00e89b48();
                          value_00.m_XMin = (float)func_0x00e89944();
                          value_00.m_YMin = (float)extraout_var_11._0_4_;
                          value_00.m_Width = (float)extraout_var_11._4_4_;
                          value_00.m_Height = (float)extraout_var_11._8_4_;
                        }
                        if (pUVar13 != (UINumeric *)0x0) {
                          UINumeric::SetColor(pUVar13,(UnityEngine_Color)value_00,
                                              *(void **)(iVar17 + uVar19 * 0x10 + 0x10));
                          func_0x00e97d5c(&uStack_148,0x16,iVar12);
                          (*(code *)*puStack_144)(uStack_148);
                          if (*(int *)(iVar12 + 0x98) == 0) {
                            return;
                          }
                          *(undefined1 *)(*(int *)(iVar12 + 0x98) + 0x6d) = 1;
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
  iVar12 = func_0x00e899f0();
  *(undefined1 *)(iVar12 + 0x6d) = 1;
  return;
}
