// AdsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdsUI___ctor (AdsUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1c36d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdsUI::_ctor(AdsUI *__this,UIStateManager *stateMgr,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  GameApp *pGVar8;
  System_String *pSVar9;
  UIPanelX *pUVar10;
  void *pvVar11;
  UIManager *pUVar12;
  Res2DManager *pRVar13;
  UIControl *pUVar14;
  UIImage *pUVar15;
  UIClickButton *pUVar16;
  UIButtonBase *pUVar17;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UserState *pUVar18;
  void *extraout_r1;
  void *extraout_r1_00;
  int iVar19;
  void *extraout_r3;
  void *extraout_r3_00;
  int iVar20;
  System_Collections_ArrayList *pSVar21;
  void *pvVar22;
  float fVar23;
  UnitUI *ui;
  undefined1 extraout_var [12];
  undefined1 auVar24 [16];
  undefined1 auVar30 [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar25 [16];
  UnityEngine_Rect UVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_01;
  float extraout_s4;
  float extraout_s4_00;
  float left;
  float extraout_s5;
  float extraout_s5_00;
  float top;
  float top_00;
  float extraout_s6;
  float extraout_s6_00;
  float width;
  float width_00;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  float height_00;
  UISpriteX *pUVar31;
  void *pvVar32;
  UISpriteX *pUVar33;
  undefined8 unaff_d11;
  undefined8 uVar34;
  undefined1 auStack_270 [32];
  undefined1 auStack_250 [32];
  undefined1 auStack_230 [32];
  undefined1 auStack_210 [32];
  undefined1 auStack_1f0 [32];
  undefined1 auStack_1d0 [32];
  undefined1 auStack_1b0 [32];
  undefined1 auStack_190 [32];
  undefined1 auStack_170 [32];
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [32];
  undefined1 auStack_110 [32];
  void *pvStack_f0;
  float fStack_ec;
  undefined1 auStack_e8 [32];
  UnityEngine_Vector2 UStack_c8;
  void *pvStack_c0;
  UISpriteX *pUStack_bc;
  UnityEngine_Vector2 UStack_b8;
  void *pvStack_b0;
  UISpriteX *pUStack_ac;
  UnityEngine_Vector2 UStack_a8;
  void *pvStack_a0;
  UISpriteX *pUStack_9c;
  longlong lStack_98;
  void *pvStack_90;
  UISpriteX *pUStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141e2b4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8f1d0(0x497);
    *(undefined4 *)PTR_DAT_0127f044 = uVar7;
    uVar7 = func_0x00e8f1d0(0x498);
    *(undefined4 *)PTR_DAT_0127f048 = uVar7;
    cRam0141e2b4 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  __this->appId = *(void **)PTR_DAT_0127f044;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 != (GameApp *)0x0) {
    pSVar9 = GameApp::get_UUID(pGVar8,(void *)0x0);
    __this->userId = pSVar9;
    __this->securityToken = *(void **)PTR_DAT_0127f048;
    UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
    __this->stateMgr = stateMgr;
    return;
  }
  pUVar10 = (UIPanelX *)func_0x00e899f0();
  pvVar11 = pUVar10[1].klass;
  pUVar12 = (UIManager *)0x0;
  if (pvVar11 != (void *)0x0) {
    pUVar12 = *(UIManager **)((int)pvVar11 + 0x24);
  }
  if (pvVar11 != (void *)0x0 && pUVar12 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar12,true,(void *)0x0);
    UIPanelX::Clear(pUVar10,(void *)0x0);
    UIControl::set_Visible((UIControl *)pUVar10,false,(void *)0x0);
    pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar13 != (Res2DManager *)0x0) {
      pvVar11 = (void *)0x0;
      pvVar22 = pRVar13->vUI;
      if (pvVar22 != (void *)0x0) {
        if (*(uint *)((int)pvVar22 + 0xc) < 0x1d) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar11 = extraout_r3;
        }
        if (*(int *)((int)pvVar22 + 0x80) != 0) {
          pvVar22 = pRVar13->vUI;
          if (pvVar22 != (void *)0x0) {
            if (*(uint *)((int)pvVar22 + 0xc) < 0x1d) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar11 = extraout_r3_00;
            }
            if (*(int *)((int)pvVar22 + 0x80) != 0) {
              Res2DManager::UpdateMaterialCount
                        (pRVar13,*(void **)(*(int *)((int)pvVar22 + 0x80) + 0x14),false,pvVar11);
              pvVar11 = pRVar13->vUI;
              if (pvVar11 != (void *)0x0) {
                pvVar22 = extraout_r1;
                if (*(uint *)((int)pvVar11 + 0xc) < 0x1d) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar22 = extraout_r1_00;
                }
                if (*(UnitUI **)((int)pvVar11 + 0x80) != (UnitUI *)0x0) {
                  UnitUI::Free(*(UnitUI **)((int)pvVar11 + 0x80),pvVar22);
                  pvVar11 = pRVar13->vUI;
                  if (pvVar11 != (void *)0x0) {
                    if (*(uint *)((int)pvVar11 + 0xc) < 0x1d) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 *)((int)pvVar11 + 0x80) = 0;
                    Res2DManager::UpdateMaterial(pRVar13,(void *)0x0);
                    pvVar11 = pRVar13->byUICounts;
                    if (pvVar11 != (void *)0x0) {
                      if (*(uint *)((int)pvVar11 + 0xc) < 0x1d) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      *(undefined1 *)((int)pvVar11 + 0x2c) = 0;
                      return;
                    }
                  }
                }
              }
            }
          }
          iVar6 = func_0x00e899f0();
          iVar20 = 0x141cf0c;
          if (cRam0141cf0c == '\0') {
            uVar7 = func_0x00e8e7f8(0x179);
            *(undefined4 *)PTR_DAT_0127d7b4 = uVar7;
            cRam0141cf0c = '\x01';
          }
          if (*(int *)(iVar6 + 8) != 0) {
            *(undefined4 *)(*(int *)(iVar6 + 8) + 8) = 0;
            iVar19 = *(int *)(iVar6 + 0xc);
            if (iVar19 != 0) {
              *(undefined4 *)(iVar19 + 8) = 0;
              *(undefined4 *)(iVar19 + 0x10) = 0;
              iVar20 = *(int *)(iVar6 + 0x10);
            }
            if (iVar19 != 0 && iVar20 != 0) {
              if (*(int *)(iVar20 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              puVar1 = PTR_DAT_0127d7b4;
              if (*(int *)(iVar20 + 0x10) != 0) {
                func_0x00e97d9c(&uStack_48,1,*(undefined4 *)PTR_DAT_0127d7b4);
                (*(code *)*puStack_44)(uStack_48);
                iVar20 = *(int *)(iVar6 + 0x10);
                if (iVar20 != 0) {
                  if (*(uint *)(iVar20 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(int *)(iVar20 + 0x14) != 0) {
                    func_0x00e97d9c(&uStack_48,1,*(undefined4 *)puVar1);
                    (*(code *)*puStack_44)(uStack_48);
                    iVar20 = *(int *)(iVar6 + 0x10);
                    if (iVar20 != 0) {
                      if (*(uint *)(iVar20 + 0xc) < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (*(int *)(iVar20 + 0x18) != 0) {
                        func_0x00e97d9c(&uStack_48,1,*(undefined4 *)puVar1);
                        (*(code *)*puStack_44)(uStack_48);
                        iVar20 = *(int *)(iVar6 + 0x10);
                        if (iVar20 != 0) {
                          if (*(uint *)(iVar20 + 0xc) < 4) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if (*(int *)(iVar20 + 0x1c) != 0) {
                            func_0x00e97d9c(&uStack_48,1,*(undefined4 *)puVar1);
                            (*(code *)*puStack_44)(uStack_48);
                            *(undefined4 *)(iVar6 + 0x14) = 0;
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
          func_0x00e899f0();
          return;
        }
      }
      return;
    }
  }
  pUVar10 = (UIPanelX *)func_0x00e899f0();
  pvVar11 = (void *)0x141e2b8;
  if (cRam0141e2b8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141e2b8 = '\x01';
  }
  pvVar22 = (void *)0x0;
  pUVar31 = *(UISpriteX **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar32 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar33 = *(UISpriteX **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_98 = ZEXT48(pUVar31) << 0x20;
  pUStack_8c = pUVar33;
  pvStack_90 = pvVar32;
  UStack_a8 = (UnityEngine_Vector2)(ZEXT48(pUVar31) << 0x20);
  pUStack_9c = pUVar33;
  pvStack_a0 = pvVar32;
  UStack_b8 = (UnityEngine_Vector2)(ZEXT48(pUVar31) << 0x20);
  pUStack_ac = pUVar33;
  pvStack_b0 = pvVar32;
  UStack_c8 = (UnityEngine_Vector2)(ZEXT48(pUVar31) << 0x20);
  pUStack_bc = pUVar33;
  pvStack_c0 = pvVar32;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pvVar11 = pRVar13->vUI;
  }
  if (pRVar13 == (Res2DManager *)0x0 || pvVar11 == (void *)0x0) goto LAB_001c8a2e;
  if (*(uint *)((int)pvVar11 + 0xc) < 0x1d) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  ui = *(UnitUI **)((int)pvVar11 + 0x80);
  if (ui == (UnitUI *)0x0) {
    pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar13 == (Res2DManager *)0x0) goto LAB_001c8a2e;
    Res2DManager::LoadImmediately(pRVar13,0x1c,(void *)0x0);
    pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar13 != (Res2DManager *)0x0) {
      pvVar11 = pRVar13->vUI;
    }
    if (pRVar13 == (Res2DManager *)0x0 || pvVar11 == (void *)0x0) goto LAB_001c8a2e;
    if (*(uint *)((int)pvVar11 + 0xc) < 0x1d) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)pvVar11 + 0x80);
  }
  pUVar14 = (UIControl *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
  auVar24._12_4_ = 0;
  auVar24._0_12_ = extraout_var;
  auVar24 = auVar24 << 0x20;
  UIBlock::_ctor(pUVar14,(void *)0x0);
  auVar30 = auVar24._4_12_;
  pUVar10[2].m_ClipRect.m_XMin = (float)pUVar14;
  puVar1 = PTR_DAT_0127ccd8;
  iVar20 = *(int *)PTR_DAT_0127ccd8;
  fVar23 = extraout_s4;
  top = extraout_s5;
  width = extraout_s6;
  height = extraout_s7;
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar20 = *(int *)puVar1;
    fVar23 = extraout_s4_00;
    top = extraout_s5_00;
    width = extraout_s6_00;
    height = extraout_s7_00;
    auVar30 = extraout_var_00;
  }
  auVar25._0_4_ = *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0xc);
  auVar25._4_12_ = auVar30;
  UVar26._0_8_ = auVar25._0_8_;
  UVar26._8_8_ = auVar30._4_8_;
  auStack_e8._16_4_ = pvVar22;
  auStack_e8._20_4_ = pUVar31;
  auStack_e8._24_4_ = pvVar32;
  auStack_e8._28_4_ = pUVar33;
  UnityEngine.Rect::_ctor(UVar26,fVar23,top,width,height,auStack_e8 + 0x10);
  if (pUVar14 == (UIControl *)0x0) goto LAB_001c8a2e;
  UIControl::set_Rect(pUVar14,UVar26,(void *)auStack_e8._16_4_);
  fVar23 = pUVar10[2].m_ClipRect.m_XMin;
  func_0x00e97d5c(&uStack_88,0xf,pUVar10);
  (*(code *)*puStack_84)(uStack_88,fVar23);
  puVar3 = PTR_DAT_0127d3a0;
  pUVar15 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar15,(void *)0x0);
  pUVar10[1].monitor = pUVar15;
  if (pUVar15 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar15,ui,0,0,(void *)0x0);
  pUVar15 = pUVar10[1].monitor;
  if (pUVar15 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar26 = UIImage::GetObjectRect((UIImage *)auStack_e8,pUVar15);
  UIImage::set_Rect(pUVar15,UVar26,(void *)auStack_e8._0_4_);
  auVar27._4_12_ = UVar26._4_12_;
  auVar27._0_4_ = 0x42c80000;
  pUVar15 = pUVar10[1].monitor;
  auVar28._12_4_ = UVar26.m_Height;
  auVar28._0_8_ = auVar27._0_8_;
  auVar28._8_4_ = *(float *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc);
  auVar29._8_8_ = auVar28._8_8_;
  auVar29._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(auVar29._8_8_,auVar28._0_8_,2);
  fStack_ec = 0.0;
  pvStack_f0 = (void *)0x0;
  UnityEngine.Vector2::_ctor(auVar29._0_8_,auVar28._8_4_,auVar28._12_4_,&pvStack_f0);
  if (pUVar15 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::SetSize(pUVar15,auVar29._0_8_,pvStack_f0);
  pUVar15 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(pUVar15,(void *)0x0);
  pUVar10[1].m_Parent = pUVar15;
  if (pUVar15 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar15,ui,0,1,(void *)0x0);
  pUVar15 = pUVar10[1].m_Parent;
  if (pUVar15 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar26 = UIImage::GetObjectRect((UIImage *)(auStack_110 + 0x10),pUVar15);
  UIImage::set_Rect(pUVar15,UVar26,(void *)auStack_110._16_4_);
  puVar1 = PTR_DAT_0127d890;
  pUVar16 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
  UIClickButton::_ctor(pUVar16,(void *)0x0);
  pUVar10[1].m_ClipRect.m_Width = (float)pUVar16;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar16,0,ui,0,2,(void *)0x0);
  pUVar17 = (UIButtonBase *)pUVar10[1].m_ClipRect.m_Width;
  if (pUVar17 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar17,1,ui,0,2,(void *)0x0);
  pUVar16 = (UIClickButton *)pUVar10[1].m_ClipRect.m_Width;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar26 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_110,(int)pUVar16,(void *)0x0);
  UIClickButton::set_Rect(pUVar16,UVar26,(void *)auStack_110._0_4_);
  pUVar16 = (UIClickButton *)pUVar10[1].m_ClipRect.m_Width;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar26 = UIClickButton::get_Rect((UIClickButton *)(auStack_130 + 0x10),pUVar16);
  lStack_98 = auStack_130._16_8_;
  pvStack_90 = (void *)auStack_130._24_4_;
  pUStack_8c = (UISpriteX *)auStack_130._28_4_;
  UnityEngine.Rect::get_xMin(UVar26,&lStack_98);
  pvVar11 = (void *)pUVar10[1].m_ClipRect.m_Width;
  if (pvVar11 == (void *)0x0) goto LAB_001c8a2e;
  UVar26 = UIClickButton::get_Rect((UIClickButton *)auStack_130,pvVar11);
  UStack_a8.x = (float)auStack_130._0_4_;
  UStack_a8.y = (float)auStack_130._4_4_;
  pvStack_a0 = (void *)auStack_130._8_4_;
  pUStack_9c = (UISpriteX *)auStack_130._12_4_;
  UnityEngine.Rect::get_yMin(UVar26,&UStack_a8);
  pvVar11 = (void *)pUVar10[1].m_ClipRect.m_Width;
  if (pvVar11 == (void *)0x0) goto LAB_001c8a2e;
  UVar26 = UIClickButton::get_Rect((UIClickButton *)auStack_140,pvVar11);
  UStack_b8.x = (float)auStack_140._0_4_;
  UStack_b8.y = (float)auStack_140._4_4_;
  pvStack_b0 = (void *)auStack_140._8_4_;
  pUStack_ac = (UISpriteX *)auStack_140._12_4_;
  UnityEngine.Rect::get_width(UVar26,&UStack_b8);
  pvVar11 = (void *)pUVar10[1].m_ClipRect.m_Width;
  if (pvVar11 == (void *)0x0) goto LAB_001c8a2e;
  UVar26 = UIClickButton::get_Rect((UIClickButton *)auStack_150,pvVar11);
  __this_00._4_12_ = UVar26._4_12_;
  __this_00.m_XMin = -40.0;
  uVar34 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x42a00000);
  FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),__this_00._0_8_,2);
  FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar34,2);
  FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),__this_00._0_8_,2);
  UStack_c8.x = (float)auStack_150._0_4_;
  UStack_c8.y = (float)auStack_150._4_4_;
  pvStack_c0 = (void *)auStack_150._8_4_;
  pUStack_bc = (UISpriteX *)auStack_150._12_4_;
  UnityEngine.Rect::get_height(__this_00,&UStack_c8);
  __this_01._8_8_ = extraout_var_01._4_8_;
  __this_01._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),uVar34,2);
  auStack_170._16_4_ = pvVar22;
  auStack_170._20_4_ = pUVar31;
  auStack_170._24_4_ = pvVar32;
  auStack_170._28_4_ = pUVar33;
  UnityEngine.Rect::_ctor(__this_01,left,top_00,width_00,height_00,auStack_170 + 0x10);
  UIClickButton::set_Rect(pUVar16,__this_01,(void *)auStack_170._16_4_);
  pUVar16 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(pUVar16,(void *)0x0);
  pUVar10[1].m_ClipRect.m_Height = (float)pUVar16;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar16,0,ui,0,3,(void *)0x0);
  pUVar17 = (UIButtonBase *)pUVar10[1].m_ClipRect.m_Height;
  if (pUVar17 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar17,1,ui,0,3,(void *)0x0);
  pUVar16 = (UIClickButton *)pUVar10[1].m_ClipRect.m_Height;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar26 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_170,(int)pUVar16,(void *)0x0);
  UIClickButton::set_Rect(pUVar16,UVar26,(void *)auStack_170._0_4_);
  pUVar16 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(pUVar16,(void *)0x0);
  pUVar10[1].m_Controls = (System_Collections_ArrayList *)pUVar16;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar16,0,ui,0,4,(void *)0x0);
  if ((UIButtonBase *)pUVar10[1].m_Controls == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10[1].m_Controls,1,ui,0,4,(void *)0x0);
  pUVar16 = (UIClickButton *)pUVar10[1].m_Controls;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar26 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_190 + 0x10),(int)pUVar16,(void *)0x0);
  UIClickButton::set_Rect(pUVar16,UVar26,(void *)auStack_190._16_4_);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar20 = GameApp::get_TapJoyStatus(pGVar8,(void *)0x0);
  if (iVar20 == 0) {
    if ((UIControl *)pUVar10[1].m_Controls == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)pUVar10[1].m_Controls,false,(void *)0x0);
    pUVar14 = (UIControl *)pUVar10[1].m_ClipRect.m_Height;
    if (pUVar14 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar14,false,(void *)0x0);
    pUVar14 = (UIControl *)pUVar10[1].m_ClipRect.m_Height;
    if (pUVar14 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar14,false,(void *)0x0);
    if ((UIControl *)pUVar10[1].m_Controls == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)pUVar10[1].m_Controls,false,(void *)0x0);
  }
  pUVar16 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(pUVar16,(void *)0x0);
  pUVar10[1].m_UIHandler = pUVar16;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar16,0,ui,0,5,(void *)0x0);
  if (pUVar10[1].m_UIHandler == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar10[1].m_UIHandler,1,ui,0,5,(void *)0x0);
  pUVar16 = pUVar10[1].m_UIHandler;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar26 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_190,(int)pUVar16,(void *)0x0);
  UIClickButton::set_Rect(pUVar16,UVar26,(void *)auStack_190._0_4_);
  pUVar16 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(pUVar16,(void *)0x0);
  pUVar10[2].klass = pUVar16;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar16,0,ui,0,6,(void *)0x0);
  if (pUVar10[2].klass == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar10[2].klass,1,ui,0,6,(void *)0x0);
  pUVar16 = pUVar10[2].klass;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar26 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_1b0 + 0x10),(int)pUVar16,(void *)0x0);
  UIClickButton::set_Rect(pUVar16,UVar26,(void *)auStack_1b0._16_4_);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar20 = GameApp::get_FlurryStatus(pGVar8,(void *)0x0);
  if (iVar20 == 0) {
    if (pUVar10[1].m_UIHandler == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar10[1].m_UIHandler,false,(void *)0x0);
    if (pUVar10[2].klass == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar10[2].klass,false,(void *)0x0);
    if (pUVar10[2].klass == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar10[2].klass,false,(void *)0x0);
    if (pUVar10[1].m_UIHandler == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar10[1].m_UIHandler,false,(void *)0x0);
  }
  pUVar16 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(pUVar16,(void *)0x0);
  pUVar10[2].monitor = pUVar16;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar16,0,ui,0,7,(void *)0x0);
  if (pUVar10[2].monitor == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar10[2].monitor,1,ui,0,7,(void *)0x0);
  pUVar16 = pUVar10[2].monitor;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar26 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_1b0,(int)pUVar16,(void *)0x0);
  UIClickButton::set_Rect(pUVar16,UVar26,(void *)auStack_1b0._0_4_);
  pUVar16 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(pUVar16,(void *)0x0);
  pUVar10[2].m_Parent = pUVar16;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar16,0,ui,0,0xc,(void *)0x0);
  if (pUVar10[2].m_Parent == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar10[2].m_Parent,1,ui,0,0xc,(void *)0x0);
  pUVar16 = pUVar10[2].m_Parent;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar26 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_1d0 + 0x10),(int)pUVar16,(void *)0x0);
  UIClickButton::set_Rect(pUVar16,UVar26,(void *)auStack_1d0._16_4_);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar20 = GameApp::get_AdcolonyStatus(pGVar8,(void *)0x0);
  if (iVar20 == 0) {
    if (pUVar10[2].monitor == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar10[2].monitor,false,(void *)0x0);
    if (pUVar10[2].m_Parent == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar10[2].m_Parent,false,(void *)0x0);
    if (pUVar10[2].m_Parent == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar10[2].m_Parent,false,(void *)0x0);
    if (pUVar10[2].monitor == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar10[2].monitor,false,(void *)0x0);
  }
  pUVar16 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(pUVar16,(void *)0x0);
  pUVar10[2].m_Rect.m_Height = (float)pUVar16;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar16,0,ui,0,0x12,(void *)0x0);
  pUVar17 = (UIButtonBase *)pUVar10[2].m_Rect.m_Height;
  if (pUVar17 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar17,1,ui,0,0x12,(void *)0x0);
  pUVar16 = (UIClickButton *)pUVar10[2].m_Rect.m_Height;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar26 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_1d0,(int)pUVar16,(void *)0x0);
  UIClickButton::set_Rect(pUVar16,UVar26,(void *)auStack_1d0._0_4_);
  pUVar16 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(pUVar16,(void *)0x0);
  *(UIClickButton **)&pUVar10[2].m_Visible = pUVar16;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar16,0,ui,0,0x13,(void *)0x0);
  if (*(UIButtonBase **)&pUVar10[2].m_Visible == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(UIButtonBase **)&pUVar10[2].m_Visible,1,ui,0,0x13,(void *)0x0);
  pUVar16 = *(UIClickButton **)&pUVar10[2].m_Visible;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar26 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_1f0 + 0x10),(int)pUVar16,(void *)0x0);
  UIClickButton::set_Rect(pUVar16,UVar26,(void *)auStack_1f0._16_4_);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar20 = GameApp::get_NativeXStatus(pGVar8,(void *)0x0);
  if (iVar20 == 0) {
    pUVar14 = (UIControl *)pUVar10[2].m_Rect.m_Height;
    if (pUVar14 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar14,false,(void *)0x0);
    if (*(UIControl **)&pUVar10[2].m_Visible == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(UIControl **)&pUVar10[2].m_Visible,false,(void *)0x0);
    if (*(UIControl **)&pUVar10[2].m_Visible == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(UIControl **)&pUVar10[2].m_Visible,false,(void *)0x0);
    pUVar14 = (UIControl *)pUVar10[2].m_Rect.m_Height;
    if (pUVar14 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar14,false,(void *)0x0);
  }
  pUVar15 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(pUVar15,(void *)0x0);
  pUVar10[2].m_Id = (int)pUVar15;
  if (pUVar15 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar15,ui,0,8,(void *)0x0);
  pUVar15 = (UIImage *)pUVar10[2].m_Id;
  if (pUVar15 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar26 = UIImage::GetObjectRect((UIImage *)auStack_1f0,pUVar15);
  UIImage::set_Rect(pUVar15,UVar26,(void *)auStack_1f0._0_4_);
  pUVar16 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(pUVar16,(void *)0x0);
  pUVar10[2].m_Rect.m_XMin = (float)pUVar16;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar16,0,ui,0,9,(void *)0x0);
  pUVar17 = (UIButtonBase *)pUVar10[2].m_Rect.m_XMin;
  if (pUVar17 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar17,1,ui,0,9,(void *)0x0);
  pUVar16 = (UIClickButton *)pUVar10[2].m_Rect.m_XMin;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar26 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_210 + 0x10),(int)pUVar16,(void *)0x0);
  UIClickButton::set_Rect(pUVar16,UVar26,(void *)auStack_210._16_4_);
  pUVar15 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(pUVar15,(void *)0x0);
  pUVar10[2].m_Rect.m_YMin = (float)pUVar15;
  if (pUVar15 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar15,ui,0,10,(void *)0x0);
  pUVar15 = (UIImage *)pUVar10[2].m_Rect.m_YMin;
  if (pUVar15 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar26 = UIImage::GetObjectRect((UIImage *)auStack_210,pUVar15);
  UIImage::set_Rect(pUVar15,UVar26,(void *)auStack_210._0_4_);
  pUVar16 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(pUVar16,(void *)0x0);
  pUVar10[2].m_Rect.m_Width = (float)pUVar16;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar16,0,ui,0,0xb,(void *)0x0);
  pUVar17 = (UIButtonBase *)pUVar10[2].m_Rect.m_Width;
  if (pUVar17 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar17,1,ui,0,0xb,(void *)0x0);
  pUVar16 = (UIClickButton *)pUVar10[2].m_Rect.m_Width;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar26 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_230 + 0x10),(int)pUVar16,(void *)0x0);
  UIClickButton::set_Rect(pUVar16,UVar26,(void *)auStack_230._16_4_);
  pUVar16 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(pUVar16,(void *)0x0);
  pUVar10[2].m_ClipRect.m_YMin = (float)pUVar16;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar16,0,ui,0,0xd,(void *)0x0);
  pUVar17 = (UIButtonBase *)pUVar10[2].m_ClipRect.m_YMin;
  if (pUVar17 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar17,1,ui,0,0xd,(void *)0x0);
  pUVar16 = (UIClickButton *)pUVar10[2].m_ClipRect.m_YMin;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar26 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_230,(int)pUVar16,(void *)0x0);
  UIClickButton::set_Rect(pUVar16,UVar26,(void *)auStack_230._0_4_);
  pUVar16 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(pUVar16,(void *)0x0);
  pUVar10[1].m_Rect.m_XMin = (float)pUVar16;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar16,0,ui,0,0xf,(void *)0x0);
  pUVar17 = (UIButtonBase *)pUVar10[1].m_Rect.m_XMin;
  if (pUVar17 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar17,1,ui,0,0xf,(void *)0x0);
  pUVar16 = (UIClickButton *)pUVar10[1].m_Rect.m_XMin;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar26 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_250 + 0x10),(int)pUVar16,(void *)0x0);
  UIClickButton::set_Rect(pUVar16,UVar26,(void *)auStack_250._16_4_);
  pUVar16 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(pUVar16,(void *)0x0);
  pUVar10[1].m_Rect.m_Width = (float)pUVar16;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar16,0,ui,0,0x10,(void *)0x0);
  pUVar17 = (UIButtonBase *)pUVar10[1].m_Rect.m_Width;
  if (pUVar17 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar17,1,ui,0,0x10,(void *)0x0);
  pUVar16 = (UIClickButton *)pUVar10[1].m_Rect.m_Width;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar26 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_250,(int)pUVar16,(void *)0x0);
  UIClickButton::set_Rect(pUVar16,UVar26,(void *)auStack_250._0_4_);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar20 = GameApp::get_SponsorPayStatus(pGVar8,(void *)0x0);
  if (iVar20 == 0) {
    pUVar14 = (UIControl *)pUVar10[1].m_Rect.m_XMin;
    if (pUVar14 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar14,false,(void *)0x0);
    pUVar14 = (UIControl *)pUVar10[1].m_Rect.m_Width;
    if (pUVar14 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar14,false,(void *)0x0);
    pUVar14 = (UIControl *)pUVar10[1].m_Rect.m_XMin;
    if (pUVar14 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar14,false,(void *)0x0);
    pUVar14 = (UIControl *)pUVar10[1].m_Rect.m_Width;
    if (pUVar14 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar14,false,(void *)0x0);
  }
  pUVar16 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(pUVar16,(void *)0x0);
  pUVar10[1].m_Id = (int)pUVar16;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar16,0,ui,0,0xe,(void *)0x0);
  if ((UIButtonBase *)pUVar10[1].m_Id == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10[1].m_Id,1,ui,0,0xe,(void *)0x0);
  pUVar16 = (UIClickButton *)pUVar10[1].m_Id;
  if (pUVar16 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar26 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_270 + 0x10),(int)pUVar16,(void *)0x0);
  UIClickButton::set_Rect(pUVar16,UVar26,(void *)auStack_270._16_4_);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar20 = GameApp::get_TapJoyStatus(pGVar8,(void *)0x0);
  if (iVar20 == 0) {
    if ((UIControl *)pUVar10[1].m_Id == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)pUVar10[1].m_Id,false,(void *)0x0);
    if ((UIControl *)pUVar10[1].m_Id == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)pUVar10[1].m_Id,false,(void *)0x0);
  }
  pUVar15 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(pUVar15,(void *)0x0);
  pUVar10[2].m_ClipRect.m_Width = (float)pUVar15;
  if (pUVar15 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar15,ui,0,0x11,(void *)0x0);
  pUVar15 = (UIImage *)pUVar10[2].m_ClipRect.m_Width;
  if (pUVar15 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar26 = UIImage::GetObjectRect((UIImage *)auStack_270,pUVar15);
  UIImage::set_Rect(pUVar15,UVar26,(void *)auStack_270._0_4_);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) goto LAB_001c8a2e;
  bVar4 = GameApp::get_AppStatus(pGVar8,(void *)0x0);
  if ((bVar4 == 1) &&
     (iVar20 = UnityEngine.Application::get_systemLanguage((void *)0x0,(void *)0x0), iVar20 != 6)) {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) goto LAB_001c8a2e;
    iVar20 = GameApp::get_SponsorPayStatus(pGVar8,(void *)0x0);
    if (iVar20 == 1) {
      FlurryScript::PlayFyber((void *)0x0,(void *)0x0);
    }
  }
  pvVar11 = pUVar10[1].monitor;
  func_0x00e97d5c(&uStack_88,0xf,pUVar10);
  (*(code *)*puStack_84)(uStack_88,pvVar11);
  pvVar11 = pUVar10[1].m_Parent;
  func_0x00e97d5c(&uStack_88,0xf,pUVar10);
  (*(code *)*puStack_84)(uStack_88,pvVar11);
  fVar23 = pUVar10[1].m_ClipRect.m_Width;
  func_0x00e97d5c(&uStack_88,0xf,pUVar10);
  (*(code *)*puStack_84)(uStack_88,fVar23);
  fVar23 = pUVar10[1].m_ClipRect.m_Height;
  func_0x00e97d5c(&uStack_88,0xf,pUVar10);
  (*(code *)*puStack_84)(uStack_88,fVar23);
  pSVar21 = pUVar10[1].m_Controls;
  func_0x00e97d5c(&uStack_88,0xf,pUVar10);
  (*(code *)*puStack_84)(uStack_88,pSVar21);
  fVar23 = pUVar10[1].m_Rect.m_Width;
  func_0x00e97d5c(&uStack_88,0xf,pUVar10);
  (*(code *)*puStack_84)(uStack_88,fVar23);
  fVar23 = pUVar10[1].m_Rect.m_XMin;
  func_0x00e97d5c(&uStack_88,0xf,pUVar10);
  (*(code *)*puStack_84)(uStack_88,fVar23);
  iVar20 = pUVar10[1].m_Id;
  func_0x00e97d5c(&uStack_88,0xf,pUVar10);
  (*(code *)*puStack_84)(uStack_88,iVar20);
  pvVar11 = pUVar10[1].m_UIHandler;
  func_0x00e97d5c(&uStack_88,0xf,pUVar10);
  (*(code *)*puStack_84)(uStack_88,pvVar11);
  pvVar11 = pUVar10[2].klass;
  func_0x00e97d5c(&uStack_88,0xf,pUVar10);
  (*(code *)*puStack_84)(uStack_88,pvVar11);
  iVar20 = pUVar10[2].m_Id;
  func_0x00e97d5c(&uStack_88,0xf,pUVar10);
  (*(code *)*puStack_84)(uStack_88,iVar20);
  fVar23 = pUVar10[2].m_Rect.m_XMin;
  func_0x00e97d5c(&uStack_88,0xf,pUVar10);
  (*(code *)*puStack_84)(uStack_88,fVar23);
  fVar23 = pUVar10[2].m_Rect.m_YMin;
  func_0x00e97d5c(&uStack_88,0xf,pUVar10);
  (*(code *)*puStack_84)(uStack_88,fVar23);
  fVar23 = pUVar10[2].m_Rect.m_Width;
  func_0x00e97d5c(&uStack_88,0xf,pUVar10);
  (*(code *)*puStack_84)(uStack_88,fVar23);
  pvVar11 = pUVar10[2].monitor;
  func_0x00e97d5c(&uStack_88,0xf,pUVar10);
  (*(code *)*puStack_84)(uStack_88,pvVar11);
  pvVar11 = pUVar10[2].m_Parent;
  func_0x00e97d5c(&uStack_88,0xf,pUVar10);
  (*(code *)*puStack_84)(uStack_88,pvVar11);
  fVar23 = pUVar10[2].m_Rect.m_Height;
  func_0x00e97d5c(&uStack_88,0xf,pUVar10);
  (*(code *)*puStack_84)(uStack_88,fVar23);
  uVar7._0_1_ = pUVar10[2].m_Visible;
  uVar7._1_1_ = pUVar10[2].m_Enable;
  uVar7._2_1_ = pUVar10[2].m_Clip;
  uVar7._3_1_ = pUVar10[2].field_0x23;
  func_0x00e97d5c(&uStack_88,0xf,pUVar10);
  (*(code *)*puStack_84)(uStack_88,uVar7);
  fVar23 = pUVar10[2].m_ClipRect.m_YMin;
  func_0x00e97d5c(&uStack_88,0xf,pUVar10);
  (*(code *)*puStack_84)(uStack_88,fVar23);
  fVar23 = pUVar10[2].m_ClipRect.m_Width;
  func_0x00e97d5c(&uStack_88,0xf,pUVar10);
  (*(code *)*puStack_84)(uStack_88,fVar23);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 == (GameApp *)0x0) ||
     (pUVar18 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar18 == (UserState *)0x0))
  goto LAB_001c8a2e;
  bVar5 = UserState::GetFacebook(pUVar18,(void *)0x0);
  if (bVar5) {
    pUVar14 = (UIControl *)pUVar10[2].m_Rect.m_XMin;
    if (pUVar14 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar14,false,(void *)0x0);
    pUVar14 = (UIControl *)pUVar10[2].m_Rect.m_XMin;
    if (pUVar14 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar14,false,(void *)0x0);
    if ((UIControl *)pUVar10[2].m_Id == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)pUVar10[2].m_Id,false,(void *)0x0);
    if ((UIControl *)pUVar10[2].m_Id == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)pUVar10[2].m_Id,false,(void *)0x0);
  }
  bVar5 = UserState::GetTwitter(pUVar18,(void *)0x0);
  if (bVar5) {
    pUVar14 = (UIControl *)pUVar10[2].m_Rect.m_Width;
    if (pUVar14 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar14,false,(void *)0x0);
    pUVar14 = (UIControl *)pUVar10[2].m_Rect.m_Width;
    if (pUVar14 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar14,false,(void *)0x0);
    pUVar14 = (UIControl *)pUVar10[2].m_Rect.m_YMin;
    if (pUVar14 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar14,false,(void *)0x0);
    pUVar14 = (UIControl *)pUVar10[2].m_Rect.m_YMin;
    if (pUVar14 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar14,false,(void *)0x0);
  }
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) goto LAB_001c8a2e;
  bVar4 = GameApp::get_AppStatus(pGVar8,(void *)0x0);
  if (bVar4 == 1) {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pUVar18 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar18 == (UserState *)0x0))
    goto LAB_001c8a2e;
    bVar4 = UserState::GetRewardStatus(pUVar18,(void *)0x0);
    if (bVar4 == 2) goto LAB_001c891a;
    pUVar14 = (UIControl *)pUVar10[2].m_ClipRect.m_YMin;
    if (pUVar14 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar14,true,(void *)0x0);
    pUVar14 = (UIControl *)pUVar10[2].m_ClipRect.m_YMin;
    if (pUVar14 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar14,true,(void *)0x0);
    pUVar14 = (UIControl *)pUVar10[2].m_ClipRect.m_Width;
    if (pUVar14 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar14,true,(void *)0x0);
  }
  else {
LAB_001c891a:
    pUVar14 = (UIControl *)pUVar10[2].m_ClipRect.m_YMin;
    if (pUVar14 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar14,false,(void *)0x0);
    pUVar14 = (UIControl *)pUVar10[2].m_ClipRect.m_YMin;
    if (pUVar14 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar14,false,(void *)0x0);
    pUVar14 = (UIControl *)pUVar10[2].m_ClipRect.m_Width;
    if (pUVar14 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar14,false,(void *)0x0);
    pUVar14 = (UIControl *)pUVar10[2].m_ClipRect.m_Width;
    if (pUVar14 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar14,false,(void *)0x0);
  }
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar20 = GameApp::get_RushStatus(pGVar8,(void *)0x0);
  if (iVar20 == 0) {
    pUVar14 = (UIControl *)pUVar10[2].m_ClipRect.m_YMin;
    if (pUVar14 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar14,false,(void *)0x0);
    pUVar14 = (UIControl *)pUVar10[2].m_ClipRect.m_YMin;
    if (pUVar14 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar14,false,(void *)0x0);
    pUVar14 = (UIControl *)pUVar10[2].m_ClipRect.m_Width;
    if (pUVar14 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar14,false,(void *)0x0);
    pUVar14 = (UIControl *)pUVar10[2].m_ClipRect.m_Width;
    if (pUVar14 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar14,false,(void *)0x0);
  }
  pvVar11 = pUVar10[1].klass;
  pUVar12 = (UIManager *)0x0;
  if (pvVar11 != (void *)0x0) {
    pUVar12 = *(UIManager **)((int)pvVar11 + 0x24);
  }
  if (pvVar11 != (void *)0x0 && pUVar12 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar12,false,(void *)0x0);
    UIPanelX::SetUIHandler(pUVar10,pUVar10,(void *)0x0);
    return;
  }
LAB_001c8a2e:
  func_0x00e899f0();
  return;
}
