// CMIVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CMIVersusBattleHUD__UpdatePopulation (CMIVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21aea8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIVersusBattleHUD::UpdatePopulation(CMIVersusBattleHUD *__this,void *method)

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
  void *pvVar9;
  undefined4 extraout_r2;
  UIImage *pUVar10;
  void *pvVar11;
  undefined4 *puVar12;
  int iVar13;
  UnitUI *ui;
  void *unaff_r6;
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
  UIImage UStack_cc;
  UIImage *pUStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)((int)register0x00000054 + -0xf0);
  puVar12 = (undefined4 *)(uint)bRam0141e6fc;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b3f8;
  puStack_70 = &UNK_0021f0f9;
  UStack_cc.m_ClipRect.m_YMin = (float)__this;
  __Unwind_SjLj_Register(&UStack_cc.m_TouchFingerId);
  if (puVar12 == (undefined4 *)0x0) {
    puVar12 = (undefined4 *)0xffffffff;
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
    bRam0141e6fc = 1;
  }
  UStack_cc.m_Rect.m_YMin = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_cc.m_Rect.m_Width = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_cc.m_Rect.m_Height = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar10 = (UIImage *)0xffffffff;
  UStack_cc.m_Rect.m_XMin = 0.0;
  pUStack_90 = (UIImage *)0xffffffff;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar9 = unaff_r6;
  if (pRVar6 == (Res2DManager *)0x0) goto LAB_0021f330;
  pvVar11 = pRVar6->vUI;
  pUVar10 = (UIImage *)0x0;
  if (pvVar11 != (void *)0x0) {
    if (*(int *)((int)pvVar11 + 0xc) == 0) {
      puVar12 = (undefined4 *)0xffffffff;
      pUStack_90 = (UIImage *)0xffffffff;
      func_0x00e89b48();
      pUStack_90 = (UIImage *)0xffffffff;
      func_0x00e89944();
    }
    UStack_cc.m_ClipRect.m_Width = *(float *)((int)pvVar11 + 0x10);
    if ((UnitUI *)UStack_cc.m_ClipRect.m_Width == (UnitUI *)0x0) {
LAB_0021f30a:
      __Unwind_SjLj_Unregister(&UStack_cc.m_TouchFingerId);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pUStack_90 = (UIImage *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar10 = (UIImage *)0xffffffff;
    pUStack_90 = (UIImage *)0xffffffff;
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (GameApp *)0x0) goto LAB_0021f330;
    pUStack_90 = (UIImage *)0xffffffff;
    __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if (__this_01 != (GameWorld *)0x0) {
      pUVar10 = (UIImage *)0xffffffff;
      pUStack_90 = (UIImage *)0xffffffff;
      pvVar11 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
      if (pvVar11 != (void *)0x0) {
        pUStack_90 = (UIImage *)0xffffffff;
        pUVar10 = &UStack_cc;
        System.Collections.Generic.List<Cookie>::GetEnumerator(pUVar10,pvVar11);
        puVar2 = PTR_DAT_0127cae0;
        puVar1 = PTR_DAT_0127cacc;
        UStack_cc.m_SpriteSet = (void *)0x1;
        UStack_cc.m_Rect.m_XMin = (float)UStack_cc.klass;
        UStack_cc.m_Rect.m_YMin = (float)UStack_cc.monitor;
        UStack_cc.m_Rect.m_Width = (float)UStack_cc.m_Parent;
        UStack_cc.m_Rect.m_Height = (float)UStack_cc.m_Id;
        UStack_cc.m_ClipRect.m_Height = 0.0;
        do {
          pvVar9 = UStack_cc.m_SpriteSet;
          do {
            UStack_cc.m_SpriteSet = pvVar9;
            do {
              pUStack_90 = (UIImage *)0x3;
              bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&UStack_cc.m_Rect,*(void **)puVar1);
              if (!bVar3) {
                unaff_r8 = (undefined *)0x0;
                puVar12 = (undefined4 *)0x1;
                unaff_r6 = (void *)0xffffffff;
                pUStack_90 = (UIImage *)0xffffffff;
                iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                pvVar9 = unaff_r6;
                if (iVar8 == 0) goto LAB_0021f336;
                pUStack_90 = (UIImage *)0xffffffff;
                func_0x00e97d9c(&UStack_cc.m_Visible,0,*(undefined4 *)PTR_DAT_0127c314);
                pUStack_90 = (UIImage *)0xffffffff;
                value.m_XMin = (float)(**(code **)UStack_cc.m_ClipRect.m_XMin)(UStack_cc._32_4_);
                value.m_YMin = (float)extraout_var._0_4_;
                value.m_Width = (float)extraout_var._4_4_;
                value.m_Height = (float)extraout_var._8_4_;
                pUVar10 = (UIImage *)0x1;
                if (*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                goto LAB_0021f326;
                pUVar10 = (UIImage *)0xffffffff;
                puVar12 = (undefined4 *)0x0;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::SetTexture(*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xe8),
                                    (UnitUI *)UStack_cc.m_ClipRect.m_Width,9,
                                    (int)UStack_cc.m_SpriteSet + 5,(void *)0x0);
                if (*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                goto LAB_0021f330;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::SetTexture(*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xec),
                                    (UnitUI *)UStack_cc.m_ClipRect.m_Width,9,
                                    (int)UStack_cc.m_ClipRect.m_Height,(void *)0x0);
                if (*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                goto LAB_0021f326;
                pUVar10 = (UIImage *)0xffffffff;
                puVar12 = (undefined4 *)0x0;
                unaff_r8 = (undefined *)
                           ((UnityEngine_Rect *)((int)UStack_cc.m_ClipRect.m_YMin + 0xf0))->m_Height
                ;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::set_Rect(*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xe8),value,
                                  (void *)((UnityEngine_Rect *)
                                          ((int)UStack_cc.m_ClipRect.m_YMin + 0xf0))->m_XMin);
                if (*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                goto LAB_0021f330;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::set_Rect(*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xec),value,
                                  (void *)((UnityEngine_Rect *)
                                          ((int)UStack_cc.m_ClipRect.m_YMin + 0x100))->m_XMin);
                unaff_r8 = PTR_DAT_0127ccd8;
                pUVar10 = *(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xe8);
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
                if (unaff_r6 == (void *)0x0) goto LAB_0021f326;
                puVar12 = *(undefined4 **)((int)UStack_cc.m_ClipRect.m_YMin + 0x118);
                if (*(undefined4 **)((int)unaff_r6 + 0xc) <= puVar12) {
                  unaff_r10 = 0xffffffff;
                  pUStack_90 = (UIImage *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_90 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e89944();
                  value.m_YMin = (float)extraout_var_01._0_4_;
                  value.m_Width = (float)extraout_var_01._4_4_;
                  value.m_Height = (float)extraout_var_01._8_4_;
                }
                if (pUVar10 == (UIImage *)0x0) goto LAB_0021f326;
                pvVar9 = (void *)0xffffffff;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::SetColor(pUVar10,(UnityEngine_Color)value,
                                  *(void **)((int)unaff_r6 + (int)puVar12 * 0x10 + 0x10));
                pUVar10 = *(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xec);
                puVar12 = *(undefined4 **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                if (puVar12 == (undefined4 *)0x0) goto LAB_0021f336;
                unaff_r6 = *(void **)((int)UStack_cc.m_ClipRect.m_YMin + 0x11c);
                if ((void *)puVar12[3] <= unaff_r6) {
                  unaff_r8 = (undefined *)0xffffffff;
                  pUStack_90 = (UIImage *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_90 = (UIImage *)0xffffffff;
                  value.m_XMin = (float)func_0x00e89944();
                  value.m_YMin = (float)extraout_var_02._0_4_;
                  value.m_Width = (float)extraout_var_02._4_4_;
                  value.m_Height = (float)extraout_var_02._8_4_;
                }
                if (pUVar10 == (UIImage *)0x0) goto LAB_0021f326;
                pUStack_90 = (UIImage *)0xffffffff;
                UIImage::SetColor(pUVar10,(UnityEngine_Color)value,
                                  (void *)puVar12[(int)unaff_r6 * 4 + 4]);
                goto LAB_0021f30a;
              }
              pUStack_90 = (UIImage *)0x4;
              pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&UStack_cc.m_Rect,*(void **)puVar2);
            } while (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0);
            uVar16 = CONCAT44(pUVar7,*(Player **)((int)UStack_cc.m_ClipRect.m_YMin + 0xc));
            if (*(Player **)((int)UStack_cc.m_ClipRect.m_YMin + 0xc) == (Player *)0x0) {
              pUStack_90 = (UIImage *)0x1;
              uVar16 = func_0x00e899f0();
            }
            pUStack_90 = (UIImage *)0x2;
            bVar3 = Player::IsSameTeam((Player *)uVar16,(Player *)((ulonglong)uVar16 >> 0x20),
                                       (void *)0x0);
            pvVar9 = (void *)((int)UStack_cc.m_SpriteSet + 1);
          } while (bVar3);
          UStack_cc.m_ClipRect.m_Height = (float)((int)UStack_cc.m_ClipRect.m_Height + 1);
        } while( true );
      }
      goto LAB_0021f330;
    }
  }
LAB_0021f326:
  pUStack_90 = (UIImage *)0xffffffff;
  func_0x00e899f0();
  pvVar9 = unaff_r6;
LAB_0021f330:
  pUStack_90 = pUVar10;
  func_0x00e899f0();
LAB_0021f336:
  pUStack_90 = pvVar9;
  func_0x00e899f0();
  pUStack_90 = (UIImage *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  pUStack_90 = (UIImage *)0xffffffff;
  iVar8 = __Unwind_SjLj_Resume();
  value_00.m_YMin = (float)extraout_var_03._0_4_;
  value_00.m_Width = (float)extraout_var_03._4_4_;
  value_00.m_Height = (float)extraout_var_03._8_4_;
  value_00.m_XMin = extraout_s0;
  *puVar12 = extraout_r2;
  puVar12[1] = pUVar10;
  puVar12 = puVar12 + 2;
  iVar8 = iVar8 * 0x100;
  puStack_110 = unaff_r8;
  uStack_10c = unaff_r10;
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
    puVar12 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && puVar12 != (undefined4 *)0x0) {
    if (puVar12[3] == 0) {
      func_0x00e89b48();
      value_00.m_XMin = (float)func_0x00e89944();
      value_00.m_YMin = (float)extraout_var_05._0_4_;
      value_00.m_Width = (float)extraout_var_05._4_4_;
      value_00.m_Height = (float)extraout_var_05._8_4_;
    }
    iVar13 = puVar12[4];
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      pvVar9 = pRVar6->vUI;
    }
    if (pRVar6 != (Res2DManager *)0x0 && pvVar9 != (void *)0x0) {
      if (*(uint *)((int)pvVar9 + 0xc) < 0x1c) {
        func_0x00e89b48();
        value_00.m_XMin = (float)func_0x00e89944();
        value_00.m_YMin = (float)extraout_var_06._0_4_;
        value_00.m_Width = (float)extraout_var_06._4_4_;
        value_00.m_Height = (float)extraout_var_06._8_4_;
      }
      ui = (UnitUI *)0x0;
      if (iVar13 != 0) {
        ui = *(UnitUI **)((int)pvVar9 + 0x7c);
      }
      if (iVar13 == 0 || ui == (UnitUI *)0x0) {
        return;
      }
      if (*(Player **)(iVar8 + 0xc) != (Player *)0x0) {
        iVar13 = Player::get_Team(*(Player **)(iVar8 + 0xc),(void *)0x0);
        *(int *)(iVar8 + 0x118) = iVar13;
        if (*(Player **)(iVar8 + 0xc) != (Player *)0x0) {
          pUVar10 = *(UIImage **)(iVar8 + 0xc4);
          bVar4 = Player::GetSeatID(*(Player **)(iVar8 + 0xc),(void *)0x0);
          if (pUVar10 != (UIImage *)0x0) {
            UIImage::SetTexture(pUVar10,ui,1,(uint)bVar4,(void *)0x0);
            puVar1 = PTR_DAT_0127ccd8;
            pUVar10 = *(UIImage **)(iVar8 + 0xc4);
            iVar13 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              value_00.m_XMin = (float)func_0x00e97f1c();
              value_00.m_YMin = (float)extraout_var_07._0_4_;
              value_00.m_Width = (float)extraout_var_07._4_4_;
              value_00.m_Height = (float)extraout_var_07._8_4_;
              iVar13 = *(int *)puVar1;
            }
            iVar13 = *(int *)(*(int *)(iVar13 + 0x50) + 600);
            if (iVar13 != 0) {
              uVar14 = *(uint *)(iVar8 + 0x118);
              if (*(uint *)(iVar13 + 0xc) <= uVar14) {
                func_0x00e89b48();
                value_00.m_XMin = (float)func_0x00e89944();
                value_00.m_YMin = (float)extraout_var_08._0_4_;
                value_00.m_Width = (float)extraout_var_08._4_4_;
                value_00.m_Height = (float)extraout_var_08._8_4_;
              }
              if (pUVar10 != (UIImage *)0x0) {
                UIImage::SetColor(pUVar10,(UnityEngine_Color)value_00,
                                  *(void **)(iVar13 + uVar14 * 0x10 + 0x10));
                if (*(UIImage **)(iVar8 + 0xc4) != (UIImage *)0x0) {
                  UIImage::set_Rect(*(UIImage **)(iVar8 + 0xc4),value_00,*(void **)(iVar8 + 0xb4));
                  uVar14 = *(uint *)(iVar8 + 0x118);
                  *(uint *)(iVar8 + 0x11c) = (uint)(uVar14 == 0);
                  iVar13 = *(int *)puVar1;
                  pUVar15 = *(UINumeric **)(iVar8 + 0x110);
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    value_00.m_XMin = (float)func_0x00e97f1c();
                    value_00.m_YMin = (float)extraout_var_09._0_4_;
                    value_00.m_Width = (float)extraout_var_09._4_4_;
                    value_00.m_Height = (float)extraout_var_09._8_4_;
                    uVar14 = *(uint *)(iVar8 + 0x118);
                    iVar13 = *(int *)puVar1;
                  }
                  iVar13 = *(int *)(*(int *)(iVar13 + 0x50) + 600);
                  if (iVar13 != 0) {
                    if (*(uint *)(iVar13 + 0xc) <= uVar14) {
                      func_0x00e89b48();
                      value_00.m_XMin = (float)func_0x00e89944();
                      value_00.m_YMin = (float)extraout_var_10._0_4_;
                      value_00.m_Width = (float)extraout_var_10._4_4_;
                      value_00.m_Height = (float)extraout_var_10._8_4_;
                    }
                    if (pUVar15 != (UINumeric *)0x0) {
                      UINumeric::SetColor(pUVar15,(UnityEngine_Color)value_00,
                                          *(void **)(iVar13 + uVar14 * 0x10 + 0x10));
                      iVar13 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                      if (iVar13 != 0) {
                        pUVar15 = *(UINumeric **)(iVar8 + 0x114);
                        uVar14 = *(uint *)(iVar8 + 0x11c);
                        if (*(uint *)(iVar13 + 0xc) <= uVar14) {
                          func_0x00e89b48();
                          value_00.m_XMin = (float)func_0x00e89944();
                          value_00.m_YMin = (float)extraout_var_11._0_4_;
                          value_00.m_Width = (float)extraout_var_11._4_4_;
                          value_00.m_Height = (float)extraout_var_11._8_4_;
                        }
                        if (pUVar15 != (UINumeric *)0x0) {
                          UINumeric::SetColor(pUVar15,(UnityEngine_Color)value_00,
                                              *(void **)(iVar13 + uVar14 * 0x10 + 0x10));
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
  iVar8 = func_0x00e899f0();
  *(undefined1 *)(iVar8 + 0x6d) = 1;
  return;
}
