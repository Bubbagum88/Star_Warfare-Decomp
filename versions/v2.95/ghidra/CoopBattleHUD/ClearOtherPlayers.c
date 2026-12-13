// CoopBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopBattleHUD__ClearOtherPlayers (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ce7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::ClearOtherPlayers(CoopBattleHUD *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  byte bVar4;
  CoopBattleHUD *__this_00;
  undefined4 uVar5;
  GameApp *pGVar6;
  GameMode *__this_01;
  Res2DManager *pRVar7;
  UnitUI *ui;
  GameWorld *__this_02;
  int iVar8;
  UIImage *pUVar9;
  undefined4 extraout_r0;
  UIImage *__this_03;
  Player *pPVar10;
  undefined4 extraout_r0_00;
  UIStateManager *pUVar11;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar12;
  UIManager *pUVar13;
  int iVar14;
  UnitUI *ui_00;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_07;
  UnityEngine_Rect UVar15;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_09;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  void *pvVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  float fVar22;
  void *pvStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  void *pvStack_d8;
  undefined4 uStack_d4;
  void *pvStack_d0;
  undefined4 uStack_cc;
  void *pvStack_c8;
  undefined4 uStack_c4;
  void *pvStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [48];
  longlong lStack_88;
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  uVar21 = CONCAT44(method,__this);
  if (__this->playersHpImg != (void *)0x0) {
    func_0x00e97d5c(&uStack_14,0x17);
    uVar21 = (*(code *)*puStack_10)(uStack_14);
    if (__this->playersHpBGImg != (void *)0x0) {
      func_0x00e97d5c(&uStack_14,0x17);
      (*(code *)*puStack_10)(uStack_14);
      return;
    }
  }
  __this_00 = (CoopBattleHUD *)func_0x00e899f0((int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
  pvVar12 = (void *)0x141e72c;
  if (cRam0141e72c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e72c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  pvVar16 = (void *)0x0;
  fVar17 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar18 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar19 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = (ulonglong)(uint)fVar17 << 0x20;
  fStack_7c = fVar19;
  fStack_80 = fVar18;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetGameMode(pGVar6,(void *)0x0), __this_01 != (GameMode *)0x0)) {
    bVar3 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
    if (!bVar3) {
      return;
    }
    ClearOtherPlayers(__this_00,method_00);
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar7 != (Res2DManager *)0x0) {
      pvVar12 = pRVar7->vUI;
    }
    if (pRVar7 != (Res2DManager *)0x0 && pvVar12 != (void *)0x0) {
      if (*(int *)((int)pvVar12 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui_00 = *(UnitUI **)((int)pvVar12 + 0x10);
      pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar7 != (Res2DManager *)0x0) {
        pvVar12 = pRVar7->vUI;
      }
      if (pRVar7 != (Res2DManager *)0x0 && pvVar12 != (void *)0x0) {
        if (*(uint *)((int)pvVar12 + 0xc) < 0x1c) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (ui_00 != (UnitUI *)0x0) {
          ui = *(UnitUI **)((int)pvVar12 + 0x7c);
          UnitUI::GetModulePositionRect
                    ((UnitUI *)(auStack_b8 + 0x20),(int)ui_00,0,(uint)__this_00->frameIdx,
                     (void *)0x1d);
          lStack_88 = auStack_b8._32_8_;
          fStack_80 = (float)auStack_b8._40_4_;
          fStack_7c = (float)auStack_b8._44_4_;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (((pGVar6 != (GameApp *)0x0) &&
              (__this_02 = GameApp::GetGameWorld(pGVar6,(void *)0x0), __this_02 != (GameWorld *)0x0)
              ) && (pvVar12 = GameWorld::GetRemotePlayers(__this_02,(void *)0x0),
                   puVar2 = PTR_DAT_0127d3a0, puVar1 = PTR_DAT_0127ccd8, pvVar12 != (void *)0x0)) {
            uVar21 = 0;
            iVar14 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_78,0x14,pvVar12);
              iVar8 = (*(code *)*puStack_74)(uStack_78);
              if (iVar8 <= iVar14) break;
              pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
              UVar15.m_YMin = (float)extraout_var._0_4_;
              UVar15.m_Width = (float)extraout_var._4_4_;
              UVar15.m_Height = (float)extraout_var._8_4_;
              UVar15.m_XMin = extraout_s0;
              UIImage::_ctor(pUVar9,(void *)0x0);
              if (pUVar9 == (UIImage *)0x0) goto LAB_002214a0;
              UIImage::AddObject(pUVar9,ui_00,(uint)__this_00->frameIdx,0x1d,(void *)0x0);
              __this_04.m_XMin = UnityEngine.Rect::get_x(UVar15,&lStack_88);
              __this_04.m_YMin = (float)extraout_var_00._0_4_;
              __this_04.m_Width = (float)extraout_var_00._4_4_;
              __this_04.m_Height = (float)extraout_var_00._8_4_;
              __this_05.m_XMin = UnityEngine.Rect::get_y(__this_04,&lStack_88);
              __this_05.m_YMin = (float)extraout_var_01._0_4_;
              __this_05.m_Width = (float)extraout_var_01._4_4_;
              __this_05.m_Height = (float)extraout_var_01._8_4_;
              FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),uVar21,2,0x20);
              __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,&lStack_88);
              __this_06.m_YMin = (float)extraout_var_02._0_4_;
              __this_06.m_Width = (float)extraout_var_02._4_4_;
              __this_06.m_Height = (float)extraout_var_02._8_4_;
              __this_07.m_XMin = UnityEngine.Rect::get_height(__this_06,&lStack_88);
              __this_07.m_YMin = (float)extraout_var_03._0_4_;
              __this_07.m_Width = (float)extraout_var_03._4_4_;
              __this_07.m_Height = (float)extraout_var_03._8_4_;
              auStack_b8._16_4_ = pvVar16;
              auStack_b8._20_4_ = fVar17;
              auStack_b8._24_4_ = fVar18;
              auStack_b8._28_4_ = fVar19;
              UnityEngine.Rect::_ctor(__this_07,left,top,width,height,auStack_b8 + 0x10);
              UIImage::set_Rect(pUVar9,__this_07,(void *)auStack_b8._16_4_);
              __this_03 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
              UIImage::_ctor(__this_03,(void *)0x0);
              if (__this_03 == (UIImage *)0x0) goto LAB_002214a0;
              UIImage::AddObject(__this_03,ui_00,(uint)__this_00->frameIdx,0x1e,(void *)0x0);
              UVar15 = UIImage::get_Rect((UIImage *)auStack_b8,pUVar9);
              UIImage::set_Rect(__this_03,UVar15,(void *)auStack_b8._0_4_);
              uStack_bc = 0;
              pvStack_c0 = (void *)0x0;
              UnityEngine.Vector2::_ctor(UVar15._0_8_,UVar15.m_Width,UVar15.m_Height,&pvStack_c0);
              UIControlVisible::SetClipOffs((UIControlVisible *)__this_03,0,UVar15._0_8_,pvStack_c0)
              ;
              uStack_c4 = 0;
              pvStack_c8 = (void *)0x0;
              UnityEngine.Vector2::_ctor(UVar15._0_8_,UVar15.m_Width,UVar15.m_Height,&pvStack_c8);
              UIControlVisible::SetClipOffs((UIControlVisible *)__this_03,1,UVar15._0_8_,pvStack_c8)
              ;
              uStack_cc = 0;
              pvStack_d0 = (void *)0x0;
              UnityEngine.Vector2::_ctor(UVar15._0_8_,UVar15.m_Width,UVar15.m_Height,&pvStack_d0);
              UIControlVisible::SetClipOffs((UIControlVisible *)__this_03,2,UVar15._0_8_,pvStack_d0)
              ;
              uStack_d4 = 0;
              pvStack_d8 = (void *)0x0;
              UnityEngine.Vector2::_ctor(UVar15._0_8_,UVar15.m_Width,UVar15.m_Height,&pvStack_d8);
              uVar5 = 0;
              UIControlVisible::SetClipOffs((UIControlVisible *)__this_03,3,UVar15._0_8_,pvStack_d8)
              ;
              if (__this_00->playersHpBGImg == (void *)0x0) goto LAB_002214a0;
              func_0x00e97d5c(&uStack_78,0x16);
              (*(code *)*puStack_74)(uStack_78,pUVar9,puStack_74,(code *)*puStack_74,uVar5);
              if (__this_00->playersHpImg == (void *)0x0) goto LAB_002214a0;
              func_0x00e97d5c(&uStack_78,0x16);
              (*(code *)*puStack_74)(uStack_78,__this_03);
              pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
              UIImage::_ctor(pUVar9,(void *)0x0);
              func_0x00e97d5c(&uStack_78,0x1f,pvVar12);
              pPVar10 = (Player *)(*(code *)*puStack_74)(uStack_78,iVar14);
              if (pPVar10 == (Player *)0x0) goto LAB_002214a0;
              bVar4 = Player::GetSeatID(pPVar10,(void *)0x0);
              if (pUVar9 == (UIImage *)0x0) goto LAB_002214a0;
              UIImage::AddObject(pUVar9,ui,1,(uint)bVar4,(void *)0x0);
              iVar8 = *(int *)puVar1;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar1;
              }
              iVar8 = *(int *)(*(int *)(iVar8 + 0x50) + 0x254);
              func_0x00e97d5c(&uStack_78,0x1f,pvVar12);
              pPVar10 = (Player *)(*(code *)*puStack_74)(uStack_78,iVar14);
              __this_08.m_YMin = (float)extraout_var_04._0_4_;
              __this_08.m_Width = (float)extraout_var_04._4_4_;
              __this_08.m_Height = (float)extraout_var_04._8_4_;
              __this_08.m_XMin = extraout_s0_00;
              if (pPVar10 == (Player *)0x0) goto LAB_002214a0;
              bVar4 = Player::GetSeatID(pPVar10,(void *)0x0);
              if (iVar8 == 0) goto LAB_002214a0;
              if (*(uint *)(iVar8 + 0xc) <= (uint)bVar4) {
                func_0x00e89b48();
                __this_08.m_XMin = (float)func_0x00e89944();
                __this_08.m_YMin = (float)extraout_var_05._0_4_;
                __this_08.m_Width = (float)extraout_var_05._4_4_;
                __this_08.m_Height = (float)extraout_var_05._8_4_;
              }
              UIImage::SetColor(pUVar9,(UnityEngine_Color)__this_08,
                                *(void **)(iVar8 + (uint)bVar4 * 0x10 + 0x10));
              UnityEngine.Rect::get_y(__this_08,&lStack_88);
              uVar20 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),uVar21,2,0x20);
              __this_09._8_8_ = extraout_var_06._4_8_;
              __this_09._0_8_ = FloatVectorAdd(uVar20,0xc1200000c1200000,2);
              pvStack_e8 = pvVar16;
              fStack_e4 = fVar17;
              fStack_e0 = fVar18;
              fStack_dc = fVar19;
              UnityEngine.Rect::_ctor(__this_09,left_00,top_00,width_00,height_00,&pvStack_e8);
              uVar5 = 0;
              fVar22 = fStack_dc;
              UIImage::set_Rect(pUVar9,__this_09,pvStack_e8);
              if (__this_00->playersFlagImg == (void *)0x0) goto LAB_002214a0;
              func_0x00e97d5c(&uStack_78,0x16);
              (*(code *)*puStack_74)(uStack_78,pUVar9,puStack_74,(code *)*puStack_74,fVar22,uVar5);
              uVar21 = FloatVectorAdd(uVar21,0x41f0000041f00000,2);
              iVar14 = iVar14 + 1;
            }
            if (__this_00->playersFlagImg != (void *)0x0) {
              iVar14 = 0;
              do {
                func_0x00e97d5c(&uStack_78,0x14);
                iVar8 = (*(code *)*puStack_74)(uStack_78);
                if (iVar8 <= iVar14) goto LAB_002213fc;
                pUVar11 = __this_00->stateMgr;
                pvVar12 = extraout_r2;
                if (pUVar11 != (UIStateManager *)0x0) {
                  pvVar12 = __this_00->playersFlagImg;
                }
                if (pUVar11 == (UIStateManager *)0x0 || pvVar12 == (void *)0x0) goto LAB_002214a0;
                pUVar13 = pUVar11->m_UIManager;
                func_0x00e97d5c(&uStack_78,0x1f);
                uVar5 = (*(code *)*puStack_74)(uStack_78,iVar14);
                if (pUVar13 == (UIManager *)0x0) goto LAB_002214a0;
                func_0x00e97d5c(&uStack_78,6,pUVar13);
                (*(code *)*puStack_74)(uStack_78,uVar5);
                pUVar11 = __this_00->stateMgr;
                pvVar12 = extraout_r2_00;
                if (pUVar11 != (UIStateManager *)0x0) {
                  pvVar12 = __this_00->playersFlagImg;
                }
                if (pUVar11 == (UIStateManager *)0x0 || pvVar12 == (void *)0x0) goto LAB_002214a0;
                pUVar13 = pUVar11->m_UIManager;
                func_0x00e97d5c(&uStack_78,0x1f);
                uVar5 = (*(code *)*puStack_74)(uStack_78,iVar14);
                if (pUVar13 == (UIManager *)0x0) goto LAB_002214a0;
                func_0x00e97d5c(&uStack_78,6,pUVar13);
                (*(code *)*puStack_74)(uStack_78,uVar5);
                iVar14 = iVar14 + 1;
              } while (__this_00->playersFlagImg != (void *)0x0);
            }
            func_0x00e899f0();
LAB_002213fc:
            if (__this_00->playersHpBGImg != (void *)0x0) {
              iVar14 = 0;
              do {
                func_0x00e97d5c(&uStack_78,0x14);
                iVar8 = (*(code *)*puStack_74)(uStack_78);
                if (iVar8 <= iVar14) {
                  return;
                }
                pUVar11 = __this_00->stateMgr;
                pvVar12 = extraout_r2_01;
                if (pUVar11 != (UIStateManager *)0x0) {
                  pvVar12 = __this_00->playersHpBGImg;
                }
                if (pUVar11 == (UIStateManager *)0x0 || pvVar12 == (void *)0x0) break;
                pUVar13 = pUVar11->m_UIManager;
                func_0x00e97d5c(&uStack_78,0x1f);
                uVar5 = (*(code *)*puStack_74)(uStack_78,iVar14);
                if (pUVar13 == (UIManager *)0x0) break;
                func_0x00e97d5c(&uStack_78,6,pUVar13);
                (*(code *)*puStack_74)(uStack_78,uVar5);
                pUVar11 = __this_00->stateMgr;
                pvVar12 = extraout_r2_02;
                if (pUVar11 != (UIStateManager *)0x0) {
                  pvVar12 = __this_00->playersHpImg;
                }
                if (pUVar11 == (UIStateManager *)0x0 || pvVar12 == (void *)0x0) break;
                pUVar13 = pUVar11->m_UIManager;
                func_0x00e97d5c(&uStack_78,0x1f);
                uVar5 = (*(code *)*puStack_74)(uStack_78,iVar14);
                if (pUVar13 == (UIManager *)0x0) break;
                func_0x00e97d5c(&uStack_78,6,pUVar13);
                (*(code *)*puStack_74)(uStack_78,uVar5);
                iVar14 = iVar14 + 1;
              } while (__this_00->playersHpBGImg != (void *)0x0);
            }
          }
        }
      }
    }
  }
LAB_002214a0:
  func_0x00e899f0();
  return;
}
