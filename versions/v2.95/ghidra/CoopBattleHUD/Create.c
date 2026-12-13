// CoopBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool CoopBattleHUD__Create (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ce00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CoopBattleHUD::Create(CoopBattleHUD *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  bool bVar4;
  byte bVar5;
  undefined4 uVar6;
  GameUIManager *__this_00;
  int iVar7;
  CoopBattleHUD *__this_01;
  GameApp *pGVar8;
  GameMode *__this_02;
  Res2DManager *pRVar9;
  UnitUI *ui;
  GameWorld *__this_03;
  int iVar10;
  UIImage *pUVar11;
  undefined4 extraout_r0;
  UIImage *__this_04;
  Player *pPVar12;
  undefined4 extraout_r0_00;
  UIStateManager *pUVar13;
  uint uVar14;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar15;
  UIManager *pUVar16;
  UnitUI *ui_00;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_08;
  UnityEngine_Rect UVar17;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_10;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  void *pvVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  float fVar24;
  void *pvStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  void *pvStack_e8;
  undefined4 uStack_e4;
  void *pvStack_e0;
  undefined4 uStack_dc;
  void *pvStack_d8;
  undefined4 uStack_d4;
  void *pvStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [48];
  longlong lStack_98;
  float fStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  CoopBattleHUD *pCStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141e728 == '\0') {
    uVar6 = func_0x00e8e7f8(0x372);
    method = PTR_DAT_0127edac;
    *(undefined4 *)PTR_DAT_0127edac = uVar6;
    cRam0141e728 = '\x01';
  }
  BattleHUD::Create((BattleHUD *)__this,method);
  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameUIManager *)0x0) {
    GameUIManager::LoadHUD(__this_00,0,__this->stateMgr,__this,(void *)0x0);
    return true;
  }
  iVar7 = func_0x00e899f0();
  uStack_18 = 0x220e7b;
  pCStack_20 = __this;
  iStack_1c = (int)register0x00000054 + -8;
  if (*(int *)(iVar7 + 0x94) != 0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*puStack_24)(uStack_28);
    if (*(int *)(iVar7 + 0x98) != 0) {
      func_0x00e97d5c(&uStack_28,0x17);
      uVar3 = (*(code *)*puStack_24)(uStack_28);
      return (bool)uVar3;
    }
  }
  __this_01 = (CoopBattleHUD *)func_0x00e899f0();
  pvVar15 = (void *)0x141e72c;
  if (cRam0141e72c == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141e72c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  pvVar18 = (void *)0x0;
  fVar19 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar20 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar21 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_98 = (ulonglong)(uint)fVar19 << 0x20;
  fStack_8c = fVar21;
  fStack_90 = fVar20;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 != (GameApp *)0x0) &&
     (__this_02 = GameApp::GetGameMode(pGVar8,(void *)0x0), __this_02 != (GameMode *)0x0)) {
    bVar4 = GameMode::IsMultiPlayer(__this_02,(void *)0x0);
    uVar14 = (uint)bVar4;
    if (uVar14 != 1) goto LAB_002214a4;
    ClearOtherPlayers(__this_01,method_00);
    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar9 != (Res2DManager *)0x0) {
      pvVar15 = pRVar9->vUI;
    }
    if (pRVar9 != (Res2DManager *)0x0 && pvVar15 != (void *)0x0) {
      if (*(int *)((int)pvVar15 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui_00 = *(UnitUI **)((int)pvVar15 + 0x10);
      pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar9 != (Res2DManager *)0x0) {
        pvVar15 = pRVar9->vUI;
      }
      if (pRVar9 != (Res2DManager *)0x0 && pvVar15 != (void *)0x0) {
        if (*(uint *)((int)pvVar15 + 0xc) < 0x1c) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (ui_00 != (UnitUI *)0x0) {
          ui = *(UnitUI **)((int)pvVar15 + 0x7c);
          UnitUI::GetModulePositionRect
                    ((UnitUI *)(auStack_c8 + 0x20),(int)ui_00,0,(uint)__this_01->frameIdx,
                     (void *)0x1d);
          lStack_98 = auStack_c8._32_8_;
          fStack_90 = (float)auStack_c8._40_4_;
          fStack_8c = (float)auStack_c8._44_4_;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (((pGVar8 != (GameApp *)0x0) &&
              (__this_03 = GameApp::GetGameWorld(pGVar8,(void *)0x0), __this_03 != (GameWorld *)0x0)
              ) && (pvVar15 = GameWorld::GetRemotePlayers(__this_03,(void *)0x0),
                   puVar2 = PTR_DAT_0127d3a0, puVar1 = PTR_DAT_0127ccd8, pvVar15 != (void *)0x0)) {
            uVar22 = 0;
            iVar7 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_88,0x14,pvVar15);
              iVar10 = (*(code *)*puStack_84)(uStack_88);
              if (iVar10 <= iVar7) break;
              pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
              UVar17.m_YMin = (float)extraout_var._0_4_;
              UVar17.m_Width = (float)extraout_var._4_4_;
              UVar17.m_Height = (float)extraout_var._8_4_;
              UVar17.m_XMin = extraout_s0;
              UIImage::_ctor(pUVar11,(void *)0x0);
              if (pUVar11 == (UIImage *)0x0) goto LAB_002214a0;
              UIImage::AddObject(pUVar11,ui_00,(uint)__this_01->frameIdx,0x1d,(void *)0x0);
              __this_05.m_XMin = UnityEngine.Rect::get_x(UVar17,&lStack_98);
              __this_05.m_YMin = (float)extraout_var_00._0_4_;
              __this_05.m_Width = (float)extraout_var_00._4_4_;
              __this_05.m_Height = (float)extraout_var_00._8_4_;
              __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,&lStack_98);
              __this_06.m_YMin = (float)extraout_var_01._0_4_;
              __this_06.m_Width = (float)extraout_var_01._4_4_;
              __this_06.m_Height = (float)extraout_var_01._8_4_;
              FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),uVar22,2,0x20);
              __this_07.m_XMin = UnityEngine.Rect::get_width(__this_06,&lStack_98);
              __this_07.m_YMin = (float)extraout_var_02._0_4_;
              __this_07.m_Width = (float)extraout_var_02._4_4_;
              __this_07.m_Height = (float)extraout_var_02._8_4_;
              __this_08.m_XMin = UnityEngine.Rect::get_height(__this_07,&lStack_98);
              __this_08.m_YMin = (float)extraout_var_03._0_4_;
              __this_08.m_Width = (float)extraout_var_03._4_4_;
              __this_08.m_Height = (float)extraout_var_03._8_4_;
              auStack_c8._16_4_ = pvVar18;
              auStack_c8._20_4_ = fVar19;
              auStack_c8._24_4_ = fVar20;
              auStack_c8._28_4_ = fVar21;
              UnityEngine.Rect::_ctor(__this_08,left,top,width,height,auStack_c8 + 0x10);
              UIImage::set_Rect(pUVar11,__this_08,(void *)auStack_c8._16_4_);
              __this_04 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
              UIImage::_ctor(__this_04,(void *)0x0);
              if (__this_04 == (UIImage *)0x0) goto LAB_002214a0;
              UIImage::AddObject(__this_04,ui_00,(uint)__this_01->frameIdx,0x1e,(void *)0x0);
              UVar17 = UIImage::get_Rect((UIImage *)auStack_c8,pUVar11);
              UIImage::set_Rect(__this_04,UVar17,(void *)auStack_c8._0_4_);
              uStack_cc = 0;
              pvStack_d0 = (void *)0x0;
              UnityEngine.Vector2::_ctor(UVar17._0_8_,UVar17.m_Width,UVar17.m_Height,&pvStack_d0);
              UIControlVisible::SetClipOffs((UIControlVisible *)__this_04,0,UVar17._0_8_,pvStack_d0)
              ;
              uStack_d4 = 0;
              pvStack_d8 = (void *)0x0;
              UnityEngine.Vector2::_ctor(UVar17._0_8_,UVar17.m_Width,UVar17.m_Height,&pvStack_d8);
              UIControlVisible::SetClipOffs((UIControlVisible *)__this_04,1,UVar17._0_8_,pvStack_d8)
              ;
              uStack_dc = 0;
              pvStack_e0 = (void *)0x0;
              UnityEngine.Vector2::_ctor(UVar17._0_8_,UVar17.m_Width,UVar17.m_Height,&pvStack_e0);
              UIControlVisible::SetClipOffs((UIControlVisible *)__this_04,2,UVar17._0_8_,pvStack_e0)
              ;
              uStack_e4 = 0;
              pvStack_e8 = (void *)0x0;
              UnityEngine.Vector2::_ctor(UVar17._0_8_,UVar17.m_Width,UVar17.m_Height,&pvStack_e8);
              uVar6 = 0;
              UIControlVisible::SetClipOffs((UIControlVisible *)__this_04,3,UVar17._0_8_,pvStack_e8)
              ;
              if (__this_01->playersHpBGImg == (void *)0x0) goto LAB_002214a0;
              func_0x00e97d5c(&uStack_88,0x16);
              (*(code *)*puStack_84)(uStack_88,pUVar11,puStack_84,(code *)*puStack_84,uVar6);
              if (__this_01->playersHpImg == (void *)0x0) goto LAB_002214a0;
              func_0x00e97d5c(&uStack_88,0x16);
              (*(code *)*puStack_84)(uStack_88,__this_04);
              pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
              UIImage::_ctor(pUVar11,(void *)0x0);
              func_0x00e97d5c(&uStack_88,0x1f,pvVar15);
              pPVar12 = (Player *)(*(code *)*puStack_84)(uStack_88,iVar7);
              if (pPVar12 == (Player *)0x0) goto LAB_002214a0;
              bVar5 = Player::GetSeatID(pPVar12,(void *)0x0);
              if (pUVar11 == (UIImage *)0x0) goto LAB_002214a0;
              UIImage::AddObject(pUVar11,ui,1,(uint)bVar5,(void *)0x0);
              iVar10 = *(int *)puVar1;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)puVar1;
              }
              iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x254);
              func_0x00e97d5c(&uStack_88,0x1f,pvVar15);
              pPVar12 = (Player *)(*(code *)*puStack_84)(uStack_88,iVar7);
              __this_09.m_YMin = (float)extraout_var_04._0_4_;
              __this_09.m_Width = (float)extraout_var_04._4_4_;
              __this_09.m_Height = (float)extraout_var_04._8_4_;
              __this_09.m_XMin = extraout_s0_00;
              if (pPVar12 == (Player *)0x0) goto LAB_002214a0;
              bVar5 = Player::GetSeatID(pPVar12,(void *)0x0);
              if (iVar10 == 0) goto LAB_002214a0;
              if (*(uint *)(iVar10 + 0xc) <= (uint)bVar5) {
                func_0x00e89b48();
                __this_09.m_XMin = (float)func_0x00e89944();
                __this_09.m_YMin = (float)extraout_var_05._0_4_;
                __this_09.m_Width = (float)extraout_var_05._4_4_;
                __this_09.m_Height = (float)extraout_var_05._8_4_;
              }
              UIImage::SetColor(pUVar11,(UnityEngine_Color)__this_09,
                                *(void **)(iVar10 + (uint)bVar5 * 0x10 + 0x10));
              UnityEngine.Rect::get_y(__this_09,&lStack_98);
              uVar23 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),uVar22,2,0x20);
              __this_10._8_8_ = extraout_var_06._4_8_;
              __this_10._0_8_ = FloatVectorAdd(uVar23,0xc1200000c1200000,2);
              pvStack_f8 = pvVar18;
              fStack_f4 = fVar19;
              fStack_f0 = fVar20;
              fStack_ec = fVar21;
              UnityEngine.Rect::_ctor(__this_10,left_00,top_00,width_00,height_00,&pvStack_f8);
              uVar6 = 0;
              fVar24 = fStack_ec;
              UIImage::set_Rect(pUVar11,__this_10,pvStack_f8);
              if (__this_01->playersFlagImg == (void *)0x0) goto LAB_002214a0;
              func_0x00e97d5c(&uStack_88,0x16);
              (*(code *)*puStack_84)(uStack_88,pUVar11,puStack_84,(code *)*puStack_84,fVar24,uVar6);
              uVar22 = FloatVectorAdd(uVar22,0x41f0000041f00000,2);
              iVar7 = iVar7 + 1;
            }
            if (__this_01->playersFlagImg != (void *)0x0) {
              iVar7 = 0;
              do {
                func_0x00e97d5c(&uStack_88,0x14);
                iVar10 = (*(code *)*puStack_84)(uStack_88);
                if (iVar10 <= iVar7) goto LAB_002213fc;
                pUVar13 = __this_01->stateMgr;
                pvVar15 = extraout_r2;
                if (pUVar13 != (UIStateManager *)0x0) {
                  pvVar15 = __this_01->playersFlagImg;
                }
                if (pUVar13 == (UIStateManager *)0x0 || pvVar15 == (void *)0x0) goto LAB_002214a0;
                pUVar16 = pUVar13->m_UIManager;
                func_0x00e97d5c(&uStack_88,0x1f);
                uVar6 = (*(code *)*puStack_84)(uStack_88,iVar7);
                if (pUVar16 == (UIManager *)0x0) goto LAB_002214a0;
                func_0x00e97d5c(&uStack_88,6,pUVar16);
                (*(code *)*puStack_84)(uStack_88,uVar6);
                pUVar13 = __this_01->stateMgr;
                pvVar15 = extraout_r2_00;
                if (pUVar13 != (UIStateManager *)0x0) {
                  pvVar15 = __this_01->playersFlagImg;
                }
                if (pUVar13 == (UIStateManager *)0x0 || pvVar15 == (void *)0x0) goto LAB_002214a0;
                pUVar16 = pUVar13->m_UIManager;
                func_0x00e97d5c(&uStack_88,0x1f);
                uVar6 = (*(code *)*puStack_84)(uStack_88,iVar7);
                if (pUVar16 == (UIManager *)0x0) goto LAB_002214a0;
                func_0x00e97d5c(&uStack_88,6,pUVar16);
                (*(code *)*puStack_84)(uStack_88,uVar6);
                iVar7 = iVar7 + 1;
              } while (__this_01->playersFlagImg != (void *)0x0);
            }
            func_0x00e899f0();
LAB_002213fc:
            if (__this_01->playersHpBGImg != (void *)0x0) {
              iVar7 = 0;
              do {
                func_0x00e97d5c(&uStack_88,0x14);
                uVar14 = (*(code *)*puStack_84)(uStack_88);
                if ((int)uVar14 <= iVar7) goto LAB_002214a4;
                pUVar13 = __this_01->stateMgr;
                pvVar15 = extraout_r2_01;
                if (pUVar13 != (UIStateManager *)0x0) {
                  pvVar15 = __this_01->playersHpBGImg;
                }
                if (pUVar13 == (UIStateManager *)0x0 || pvVar15 == (void *)0x0) break;
                pUVar16 = pUVar13->m_UIManager;
                func_0x00e97d5c(&uStack_88,0x1f);
                uVar6 = (*(code *)*puStack_84)(uStack_88,iVar7);
                if (pUVar16 == (UIManager *)0x0) break;
                func_0x00e97d5c(&uStack_88,6,pUVar16);
                (*(code *)*puStack_84)(uStack_88,uVar6);
                pUVar13 = __this_01->stateMgr;
                pvVar15 = extraout_r2_02;
                if (pUVar13 != (UIStateManager *)0x0) {
                  pvVar15 = __this_01->playersHpImg;
                }
                if (pUVar13 == (UIStateManager *)0x0 || pvVar15 == (void *)0x0) break;
                pUVar16 = pUVar13->m_UIManager;
                func_0x00e97d5c(&uStack_88,0x1f);
                uVar6 = (*(code *)*puStack_84)(uStack_88,iVar7);
                if (pUVar16 == (UIManager *)0x0) break;
                func_0x00e97d5c(&uStack_88,6,pUVar16);
                (*(code *)*puStack_84)(uStack_88,uVar6);
                iVar7 = iVar7 + 1;
              } while (__this_01->playersHpBGImg != (void *)0x0);
            }
          }
        }
      }
    }
  }
LAB_002214a0:
  uVar14 = func_0x00e899f0();
LAB_002214a4:
  return SUB41(uVar14,0);
}
