// CMIVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CMIVersusBattleHUD__UpdateWinValue (CMIVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ac38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIVersusBattleHUD::UpdateWinValue(CMIVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  byte bVar4;
  Res2DManager *pRVar5;
  int iVar6;
  undefined4 uVar7;
  GameApp *pGVar8;
  GameWorld *pGVar9;
  Lobby *__this_00;
  void *pvVar10;
  System_String *pSVar11;
  UnityEngine_GUILayoutEntry *pUVar12;
  void *extraout_r2;
  int iVar13;
  UINumeric *pUVar14;
  UIImage *pUVar15;
  void *unaff_r5;
  TopScore *pTVar16;
  int *piVar17;
  UnitUI *ui;
  VSBattleInformation *unaff_r6;
  VSBattleInformation *pVVar18;
  uint uVar19;
  UserState *unaff_r8;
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
  undefined4 uStack_158;
  undefined4 *puStack_154;
  UserState *pUStack_150;
  int iStack_14c;
  UIImage UStack_10c;
  UIImage *pUStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int ***pppiStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  int **ppiStack_48;
  undefined4 uStack_44;
  int iStack_3c;
  short asStack_38 [2];
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar5->vUI;
  }
  if (pRVar5 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
    if (*(int *)((int)unaff_r5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)unaff_r5 + 0x10) != 0) {
      func_0x00e97d5c(&iStack_18,0x15,__this);
      (*(code *)*puStack_14)(iStack_18);
    }
    return;
  }
  iVar6 = func_0x00e899f0();
  uStack_1c = 0x21ec7d;
  piStack_20 = (int *)(asStack_38 + 0x18);
  if (cRam0141e6f4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xdc);
    __this = (CMIVersusBattleHUD *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8f1d0(0x8f);
    cRam0141e6f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar7;
  }
  asStack_38[0] = 0;
  iStack_3c = 0;
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    __this = pRVar5->vUI;
  }
  if (pRVar5 != (Res2DManager *)0x0 && __this != (CMIVersusBattleHUD *)0x0) {
    if (__this->player == (Player *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127cb14;
    unaff_r8 = __this->userState;
    if (unaff_r8 == (UserState *)0x0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 != (GameApp *)0x0) {
      pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
      if (pGVar9 == (GameWorld *)0x0) {
        return;
      }
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 != (GameApp *)0x0) &&
         (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) {
        unaff_r6 = GameWorld::get_BattleInfo(pGVar9,(void *)0x0);
        if (unaff_r6 == (VSBattleInformation *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (__this_00 != (Lobby *)0x0) {
          asStack_38[0] = Lobby::get_WinValue(__this_00,(void *)0x0);
          pvVar10 = VSBattleInformation::get_TeamScores(unaff_r6,(void *)0x0);
          if (pvVar10 != (void *)0x0) {
            if (*(int *)((int)pvVar10 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar13 = *(int *)((int)pvVar10 + 0x10);
            iStack_3c = iVar13;
            pvVar10 = VSBattleInformation::get_TeamScores(unaff_r6,(void *)0x0);
            if (pvVar10 != (void *)0x0) {
              if (*(uint *)((int)pvVar10 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar13 < *(int *)((int)pvVar10 + 0x14)) {
                pvVar10 = VSBattleInformation::get_TeamScores(unaff_r6,(void *)0x0);
                if (pvVar10 == (void *)0x0) goto LAB_0021eea4;
                if (*(uint *)((int)pvVar10 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iStack_3c = *(int *)((int)pvVar10 + 0x14);
              }
              pUVar14 = *(UINumeric **)(iVar6 + 0xa0);
              iVar6 = 0;
              unaff_r6 = (VSBattleInformation *)System.Int32::ToString((int)&iStack_3c,(void *)0x0);
              pSVar11 = System.Int16::ToString((short)asStack_38,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar11 = System.String::Concat
                                  ((void *)0x0,(System_String *)unaff_r6,
                                   *(System_String **)PTR_DAT_0127c93c,pSVar11,(void *)0x0);
              if (pUVar14 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar14,(UnitUI *)unaff_r8,5,pSVar11,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0021eea4:
  UStack_10c.m_ClipRect.m_YMin = (float)func_0x00e899f0();
  uStack_44 = 0x21eea9;
  pppiStack_b4 = &ppiStack_48;
  puStack_ac = (undefined1 *)((int)register0x00000054 + -0x130);
  pTVar16 = (TopScore *)(uint)bRam0141e6fc;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_0125b3f8;
  puStack_b0 = &UNK_0021f0f9;
  ppiStack_48 = &piStack_20;
  __Unwind_SjLj_Register(&UStack_10c.m_TouchFingerId);
  if (pTVar16 == (TopScore *)0x0) {
    pTVar16 = (TopScore *)0xffffffff;
    pUStack_d0 = (UIImage *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    pUStack_d0 = (UIImage *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    pUStack_d0 = (UIImage *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    pUStack_d0 = (UIImage *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    pUStack_d0 = (UIImage *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    pUStack_d0 = (UIImage *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    pUStack_d0 = (UIImage *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    bRam0141e6fc = 1;
  }
  UStack_10c.m_Rect.m_YMin = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_10c.m_Rect.m_Width = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_10c.m_Rect.m_Height = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar15 = (UIImage *)0xffffffff;
  UStack_10c.m_Rect.m_XMin = 0.0;
  pUStack_d0 = (UIImage *)0xffffffff;
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pVVar18 = unaff_r6;
  if (pRVar5 == (Res2DManager *)0x0) goto LAB_0021f330;
  pvVar10 = pRVar5->vUI;
  pUVar15 = (UIImage *)0x0;
  if (pvVar10 != (void *)0x0) {
    if (*(int *)((int)pvVar10 + 0xc) == 0) {
      pTVar16 = (TopScore *)0xffffffff;
      pUStack_d0 = (UIImage *)0xffffffff;
      func_0x00e89b48();
      pUStack_d0 = (UIImage *)0xffffffff;
      func_0x00e89944();
    }
    UStack_10c.m_ClipRect.m_Width = *(float *)((int)pvVar10 + 0x10);
    if ((UnitUI *)UStack_10c.m_ClipRect.m_Width == (UnitUI *)0x0) {
LAB_0021f30a:
      __Unwind_SjLj_Unregister(&UStack_10c.m_TouchFingerId);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pUStack_d0 = (UIImage *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar15 = (UIImage *)0xffffffff;
    pUStack_d0 = (UIImage *)0xffffffff;
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) goto LAB_0021f330;
    pUStack_d0 = (UIImage *)0xffffffff;
    pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
    if (pGVar9 != (GameWorld *)0x0) {
      pUVar15 = (UIImage *)0xffffffff;
      pUStack_d0 = (UIImage *)0xffffffff;
      pvVar10 = GameWorld::GetRemotePlayers(pGVar9,(void *)0x0);
      if (pvVar10 != (void *)0x0) {
        pUStack_d0 = (UIImage *)0xffffffff;
        pUVar15 = &UStack_10c;
        System.Collections.Generic.List<Cookie>::GetEnumerator(pUVar15,pvVar10);
        puVar2 = PTR_DAT_0127cae0;
        puVar1 = PTR_DAT_0127cacc;
        UStack_10c.m_SpriteSet = (void *)0x1;
        UStack_10c.m_Rect.m_XMin = (float)UStack_10c.klass;
        UStack_10c.m_Rect.m_YMin = (float)UStack_10c.monitor;
        UStack_10c.m_Rect.m_Width = (float)UStack_10c.m_Parent;
        UStack_10c.m_Rect.m_Height = (float)UStack_10c.m_Id;
        UStack_10c.m_ClipRect.m_Height = 0.0;
        do {
          pvVar10 = UStack_10c.m_SpriteSet;
          do {
            UStack_10c.m_SpriteSet = pvVar10;
            do {
              pUStack_d0 = (UIImage *)0x3;
              bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&UStack_10c.m_Rect,*(void **)puVar1);
              if (!bVar3) {
                unaff_r8 = (UserState *)0x0;
                pTVar16 = (TopScore *)0x1;
                unaff_r6 = (VSBattleInformation *)0xffffffff;
                pUStack_d0 = (UIImage *)0xffffffff;
                iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                pVVar18 = unaff_r6;
                if (iVar13 == 0) goto LAB_0021f336;
                pUStack_d0 = (UIImage *)0xffffffff;
                func_0x00e97d9c(&UStack_10c.m_Visible,0,*(undefined4 *)PTR_DAT_0127c314);
                pUStack_d0 = (UIImage *)0xffffffff;
                value.m_XMin = (float)(**(code **)UStack_10c.m_ClipRect.m_XMin)(UStack_10c._32_4_);
                value.m_YMin = (float)extraout_var._0_4_;
                value.m_Width = (float)extraout_var._4_4_;
                value.m_Height = (float)extraout_var._8_4_;
                pUVar15 = (UIImage *)0x1;
                if (*(UIImage **)((int)UStack_10c.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                goto LAB_0021f326;
                pUVar15 = (UIImage *)0xffffffff;
                pTVar16 = (TopScore *)0x0;
                pUStack_d0 = (UIImage *)0xffffffff;
                UIImage::SetTexture(*(UIImage **)((int)UStack_10c.m_ClipRect.m_YMin + 0xe8),
                                    (UnitUI *)UStack_10c.m_ClipRect.m_Width,9,
                                    (int)UStack_10c.m_SpriteSet + 5,(void *)0x0);
                if (*(UIImage **)((int)UStack_10c.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                goto LAB_0021f330;
                pUStack_d0 = (UIImage *)0xffffffff;
                UIImage::SetTexture(*(UIImage **)((int)UStack_10c.m_ClipRect.m_YMin + 0xec),
                                    (UnitUI *)UStack_10c.m_ClipRect.m_Width,9,
                                    (int)UStack_10c.m_ClipRect.m_Height,(void *)0x0);
                if (*(UIImage **)((int)UStack_10c.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                goto LAB_0021f326;
                pUVar15 = (UIImage *)0xffffffff;
                pTVar16 = (TopScore *)0x0;
                unaff_r8 = *(UserState **)((int)UStack_10c.m_ClipRect.m_YMin + 0xfc);
                pUStack_d0 = (UIImage *)0xffffffff;
                UIImage::set_Rect(*(UIImage **)((int)UStack_10c.m_ClipRect.m_YMin + 0xe8),value,
                                  *(void **)((int)UStack_10c.m_ClipRect.m_YMin + 0xf0));
                if (*(UIImage **)((int)UStack_10c.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                goto LAB_0021f330;
                pUStack_d0 = (UIImage *)0xffffffff;
                UIImage::set_Rect(*(UIImage **)((int)UStack_10c.m_ClipRect.m_YMin + 0xec),value,
                                  *(void **)((int)UStack_10c.m_ClipRect.m_YMin + 0x100));
                unaff_r8 = (UserState *)PTR_DAT_0127ccd8;
                pUVar15 = *(UIImage **)((int)UStack_10c.m_ClipRect.m_YMin + 0xe8);
                iVar13 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  pUStack_d0 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e97f1c();
                  value.m_YMin = (float)extraout_var_00._0_4_;
                  value.m_Width = (float)extraout_var_00._4_4_;
                  value.m_Height = (float)extraout_var_00._8_4_;
                  iVar13 = *(int *)unaff_r8;
                }
                unaff_r6 = *(VSBattleInformation **)(*(int *)(iVar13 + 0x50) + 600);
                if (unaff_r6 == (VSBattleInformation *)0x0) goto LAB_0021f326;
                pTVar16 = *(TopScore **)((int)UStack_10c.m_ClipRect.m_YMin + 0x118);
                if (unaff_r6-><TopScore>k__BackingField <= pTVar16) {
                  iVar6 = -1;
                  pUStack_d0 = (UIImage *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_d0 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e89944();
                  value.m_YMin = (float)extraout_var_01._0_4_;
                  value.m_Width = (float)extraout_var_01._4_4_;
                  value.m_Height = (float)extraout_var_01._8_4_;
                }
                if (pUVar15 == (UIImage *)0x0) goto LAB_0021f326;
                pVVar18 = (VSBattleInformation *)0xffffffff;
                pUStack_d0 = (UIImage *)0xffffffff;
                UIImage::SetColor(pUVar15,(UnityEngine_Color)value,
                                  (&unaff_r6-><TeamScores>k__BackingField)[(int)pTVar16 * 4]);
                pUVar15 = *(UIImage **)((int)UStack_10c.m_ClipRect.m_YMin + 0xec);
                pTVar16 = *(TopScore **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                if (pTVar16 == (TopScore *)0x0) goto LAB_0021f336;
                unaff_r6 = *(VSBattleInformation **)((int)UStack_10c.m_ClipRect.m_YMin + 0x11c);
                if ((VSBattleInformation *)pTVar16->score <= unaff_r6) {
                  unaff_r8 = (UserState *)0xffffffff;
                  pUStack_d0 = (UIImage *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_d0 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e89944();
                  value.m_YMin = (float)extraout_var_02._0_4_;
                  value.m_Width = (float)extraout_var_02._4_4_;
                  value.m_Height = (float)extraout_var_02._8_4_;
                }
                if (pUVar15 == (UIImage *)0x0) goto LAB_0021f326;
                pUStack_d0 = (UIImage *)0xffffffff;
                UIImage::SetColor(pUVar15,(UnityEngine_Color)value,
                                  pTVar16[(int)((int)&unaff_r6->klass + 1)].klass);
                goto LAB_0021f30a;
              }
              pUStack_d0 = (UIImage *)0x4;
              pUVar12 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&UStack_10c.m_Rect,*(void **)puVar2);
            } while (pUVar12 == (UnityEngine_GUILayoutEntry *)0x0);
            uVar20 = CONCAT44(pUVar12,*(int *)((int)UStack_10c.m_ClipRect.m_YMin + 0xc));
            if (*(int *)((int)UStack_10c.m_ClipRect.m_YMin + 0xc) == 0) {
              pUStack_d0 = (UIImage *)0x1;
              uVar20 = func_0x00e899f0();
            }
            pUStack_d0 = (UIImage *)0x2;
            bVar3 = Player::IsSameTeam((Player *)uVar20,(Player *)((ulonglong)uVar20 >> 0x20),
                                       (void *)0x0);
            pvVar10 = (void *)((int)UStack_10c.m_SpriteSet + 1);
          } while (bVar3);
          UStack_10c.m_ClipRect.m_Height = (float)((int)UStack_10c.m_ClipRect.m_Height + 1);
        } while( true );
      }
      goto LAB_0021f330;
    }
  }
LAB_0021f326:
  pUStack_d0 = (UIImage *)0xffffffff;
  func_0x00e899f0();
  pVVar18 = unaff_r6;
LAB_0021f330:
  pUStack_d0 = pUVar15;
  func_0x00e899f0();
LAB_0021f336:
  pUStack_d0 = (UIImage *)pVVar18;
  func_0x00e899f0();
  pUStack_d0 = (UIImage *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  pUStack_d0 = (UIImage *)0xffffffff;
  iVar13 = __Unwind_SjLj_Resume();
  value_00.m_YMin = (float)extraout_var_03._0_4_;
  value_00.m_Width = (float)extraout_var_03._4_4_;
  value_00.m_Height = (float)extraout_var_03._8_4_;
  value_00.m_XMin = extraout_s0;
  pTVar16->klass = extraout_r2;
  pTVar16->monitor = pUVar15;
  piVar17 = &pTVar16->seatID;
  iVar13 = iVar13 * 0x100;
  pUStack_150 = unaff_r8;
  iStack_14c = iVar6;
  if (cRam0141e700 == '\0') {
    uVar7 = func_0x00e8e7f8(0x123);
    value_00.m_YMin = (float)extraout_var_04._0_4_;
    value_00.m_Width = (float)extraout_var_04._4_4_;
    value_00.m_Height = (float)extraout_var_04._8_4_;
    value_00.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    cRam0141e700 = '\x01';
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    piVar17 = pRVar5->vUI;
  }
  if (pRVar5 != (Res2DManager *)0x0 && piVar17 != (int *)0x0) {
    if (piVar17[3] == 0) {
      func_0x00e89b48();
      value_00.m_XMin = (float)func_0x00e89944();
      value_00.m_YMin = (float)extraout_var_05._0_4_;
      value_00.m_Width = (float)extraout_var_05._4_4_;
      value_00.m_Height = (float)extraout_var_05._8_4_;
    }
    iVar6 = piVar17[4];
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 != (Res2DManager *)0x0) {
      pVVar18 = pRVar5->vUI;
    }
    if (pRVar5 != (Res2DManager *)0x0 && pVVar18 != (VSBattleInformation *)0x0) {
      if (pVVar18-><TopScore>k__BackingField < (TopScore *)0x1c) {
        func_0x00e89b48();
        value_00.m_XMin = (float)func_0x00e89944();
        value_00.m_YMin = (float)extraout_var_06._0_4_;
        value_00.m_Width = (float)extraout_var_06._4_4_;
        value_00.m_Height = (float)extraout_var_06._8_4_;
      }
      ui = (UnitUI *)0x0;
      if (iVar6 != 0) {
        ui = pVVar18[6].monitor;
      }
      if (iVar6 == 0 || ui == (UnitUI *)0x0) {
        return;
      }
      if (*(Player **)(iVar13 + 0xc) != (Player *)0x0) {
        iVar6 = Player::get_Team(*(Player **)(iVar13 + 0xc),(void *)0x0);
        *(int *)(iVar13 + 0x118) = iVar6;
        if (*(Player **)(iVar13 + 0xc) != (Player *)0x0) {
          pUVar15 = *(UIImage **)(iVar13 + 0xc4);
          bVar4 = Player::GetSeatID(*(Player **)(iVar13 + 0xc),(void *)0x0);
          if (pUVar15 != (UIImage *)0x0) {
            UIImage::SetTexture(pUVar15,ui,1,(uint)bVar4,(void *)0x0);
            puVar1 = PTR_DAT_0127ccd8;
            pUVar15 = *(UIImage **)(iVar13 + 0xc4);
            iVar6 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              value_00.m_XMin = (float)func_0x00e97f1c();
              value_00.m_YMin = (float)extraout_var_07._0_4_;
              value_00.m_Width = (float)extraout_var_07._4_4_;
              value_00.m_Height = (float)extraout_var_07._8_4_;
              iVar6 = *(int *)puVar1;
            }
            iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 600);
            if (iVar6 != 0) {
              uVar19 = *(uint *)(iVar13 + 0x118);
              if (*(uint *)(iVar6 + 0xc) <= uVar19) {
                func_0x00e89b48();
                value_00.m_XMin = (float)func_0x00e89944();
                value_00.m_YMin = (float)extraout_var_08._0_4_;
                value_00.m_Width = (float)extraout_var_08._4_4_;
                value_00.m_Height = (float)extraout_var_08._8_4_;
              }
              if (pUVar15 != (UIImage *)0x0) {
                UIImage::SetColor(pUVar15,(UnityEngine_Color)value_00,
                                  *(void **)(iVar6 + uVar19 * 0x10 + 0x10));
                if (*(UIImage **)(iVar13 + 0xc4) != (UIImage *)0x0) {
                  UIImage::set_Rect(*(UIImage **)(iVar13 + 0xc4),value_00,*(void **)(iVar13 + 0xb4))
                  ;
                  uVar19 = *(uint *)(iVar13 + 0x118);
                  *(uint *)(iVar13 + 0x11c) = (uint)(uVar19 == 0);
                  iVar6 = *(int *)puVar1;
                  pUVar14 = *(UINumeric **)(iVar13 + 0x110);
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    value_00.m_XMin = (float)func_0x00e97f1c();
                    value_00.m_YMin = (float)extraout_var_09._0_4_;
                    value_00.m_Width = (float)extraout_var_09._4_4_;
                    value_00.m_Height = (float)extraout_var_09._8_4_;
                    uVar19 = *(uint *)(iVar13 + 0x118);
                    iVar6 = *(int *)puVar1;
                  }
                  iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 600);
                  if (iVar6 != 0) {
                    if (*(uint *)(iVar6 + 0xc) <= uVar19) {
                      func_0x00e89b48();
                      value_00.m_XMin = (float)func_0x00e89944();
                      value_00.m_YMin = (float)extraout_var_10._0_4_;
                      value_00.m_Width = (float)extraout_var_10._4_4_;
                      value_00.m_Height = (float)extraout_var_10._8_4_;
                    }
                    if (pUVar14 != (UINumeric *)0x0) {
                      UINumeric::SetColor(pUVar14,(UnityEngine_Color)value_00,
                                          *(void **)(iVar6 + uVar19 * 0x10 + 0x10));
                      iVar6 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                      if (iVar6 != 0) {
                        pUVar14 = *(UINumeric **)(iVar13 + 0x114);
                        uVar19 = *(uint *)(iVar13 + 0x11c);
                        if (*(uint *)(iVar6 + 0xc) <= uVar19) {
                          func_0x00e89b48();
                          value_00.m_XMin = (float)func_0x00e89944();
                          value_00.m_YMin = (float)extraout_var_11._0_4_;
                          value_00.m_Width = (float)extraout_var_11._4_4_;
                          value_00.m_Height = (float)extraout_var_11._8_4_;
                        }
                        if (pUVar14 != (UINumeric *)0x0) {
                          UINumeric::SetColor(pUVar14,(UnityEngine_Color)value_00,
                                              *(void **)(iVar6 + uVar19 * 0x10 + 0x10));
                          func_0x00e97d5c(&uStack_158,0x16,iVar13);
                          (*(code *)*puStack_154)(uStack_158);
                          if (*(int *)(iVar13 + 0x98) == 0) {
                            return;
                          }
                          *(undefined1 *)(*(int *)(iVar13 + 0x98) + 0x6d) = 1;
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
  iVar6 = func_0x00e899f0();
  *(undefined1 *)(iVar6 + 0x6d) = 1;
  return;
}
