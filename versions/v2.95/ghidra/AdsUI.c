// AdsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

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



// void AdsUI__Close (AdsUI_o* __this, const MethodInfo* method);
// RVA 0x1c3794

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdsUI::Close(AdsUI *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  UIStateManager *pUVar8;
  UIManager *pUVar9;
  Res2DManager *pRVar10;
  UIPanelX *__this_00;
  UIControl *pUVar11;
  UIImage *pUVar12;
  UIClickButton *pUVar13;
  UIButtonBase *pUVar14;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  GameApp *pGVar15;
  UserState *pUVar16;
  void *extraout_r1;
  void *extraout_r1_00;
  int iVar17;
  void *extraout_r3;
  void *extraout_r3_00;
  void *pvVar18;
  int iVar19;
  System_Collections_ArrayList *pSVar20;
  void *pvVar21;
  float fVar22;
  UnitUI *ui;
  undefined1 extraout_var [12];
  undefined1 auVar23 [16];
  undefined1 auVar29 [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar24 [16];
  UnityEngine_Rect UVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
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
  UISpriteX *pUVar30;
  void *pvVar31;
  UISpriteX *pUVar32;
  undefined8 unaff_d11;
  undefined8 uVar33;
  undefined1 auStack_260 [32];
  undefined1 auStack_240 [32];
  undefined1 auStack_220 [32];
  undefined1 auStack_200 [32];
  undefined1 auStack_1e0 [32];
  undefined1 auStack_1c0 [32];
  undefined1 auStack_1a0 [32];
  undefined1 auStack_180 [32];
  undefined1 auStack_160 [32];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [32];
  undefined1 auStack_100 [32];
  void *pvStack_e0;
  float fStack_dc;
  undefined1 auStack_d8 [32];
  UnityEngine_Vector2 UStack_b8;
  void *pvStack_b0;
  UISpriteX *pUStack_ac;
  UnityEngine_Vector2 UStack_a8;
  void *pvStack_a0;
  UISpriteX *pUStack_9c;
  UnityEngine_Vector2 UStack_98;
  void *pvStack_90;
  UISpriteX *pUStack_8c;
  longlong lStack_88;
  void *pvStack_80;
  UISpriteX *pUStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  
  pUVar8 = __this->stateMgr;
  pUVar9 = (UIManager *)0x0;
  if (pUVar8 != (UIStateManager *)0x0) {
    pUVar9 = pUVar8->m_UIManager;
  }
  if (pUVar8 != (UIStateManager *)0x0 && pUVar9 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar9,true,(void *)0x0);
    UIPanelX::Clear((UIPanelX *)__this,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
    pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar10 != (Res2DManager *)0x0) {
      pvVar18 = (void *)0x0;
      pvVar21 = pRVar10->vUI;
      if (pvVar21 != (void *)0x0) {
        if (*(uint *)((int)pvVar21 + 0xc) < 0x1d) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar18 = extraout_r3;
        }
        if (*(int *)((int)pvVar21 + 0x80) != 0) {
          pvVar21 = pRVar10->vUI;
          if (pvVar21 != (void *)0x0) {
            if (*(uint *)((int)pvVar21 + 0xc) < 0x1d) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar18 = extraout_r3_00;
            }
            if (*(int *)((int)pvVar21 + 0x80) != 0) {
              Res2DManager::UpdateMaterialCount
                        (pRVar10,*(void **)(*(int *)((int)pvVar21 + 0x80) + 0x14),false,pvVar18);
              pvVar18 = pRVar10->vUI;
              if (pvVar18 != (void *)0x0) {
                pvVar21 = extraout_r1;
                if (*(uint *)((int)pvVar18 + 0xc) < 0x1d) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar21 = extraout_r1_00;
                }
                if (*(UnitUI **)((int)pvVar18 + 0x80) != (UnitUI *)0x0) {
                  UnitUI::Free(*(UnitUI **)((int)pvVar18 + 0x80),pvVar21);
                  pvVar18 = pRVar10->vUI;
                  if (pvVar18 != (void *)0x0) {
                    if (*(uint *)((int)pvVar18 + 0xc) < 0x1d) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 *)((int)pvVar18 + 0x80) = 0;
                    Res2DManager::UpdateMaterial(pRVar10,(void *)0x0);
                    pvVar18 = pRVar10->byUICounts;
                    if (pvVar18 != (void *)0x0) {
                      if (*(uint *)((int)pvVar18 + 0xc) < 0x1d) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      *(undefined1 *)((int)pvVar18 + 0x2c) = 0;
                      return;
                    }
                  }
                }
              }
            }
          }
          iVar6 = func_0x00e899f0();
          iVar19 = 0x141cf0c;
          if (cRam0141cf0c == '\0') {
            uVar7 = func_0x00e8e7f8(0x179);
            *(undefined4 *)PTR_DAT_0127d7b4 = uVar7;
            cRam0141cf0c = '\x01';
          }
          if (*(int *)(iVar6 + 8) != 0) {
            *(undefined4 *)(*(int *)(iVar6 + 8) + 8) = 0;
            iVar17 = *(int *)(iVar6 + 0xc);
            if (iVar17 != 0) {
              *(undefined4 *)(iVar17 + 8) = 0;
              *(undefined4 *)(iVar17 + 0x10) = 0;
              iVar19 = *(int *)(iVar6 + 0x10);
            }
            if (iVar17 != 0 && iVar19 != 0) {
              if (*(int *)(iVar19 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              puVar2 = PTR_DAT_0127d7b4;
              if (*(int *)(iVar19 + 0x10) != 0) {
                func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d7b4);
                (*(code *)*puStack_30)(uStack_34);
                iVar19 = *(int *)(iVar6 + 0x10);
                if (iVar19 != 0) {
                  if (*(uint *)(iVar19 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(int *)(iVar19 + 0x14) != 0) {
                    func_0x00e97d9c(&uStack_34,1,*(undefined4 *)puVar2);
                    (*(code *)*puStack_30)(uStack_34);
                    iVar19 = *(int *)(iVar6 + 0x10);
                    if (iVar19 != 0) {
                      if (*(uint *)(iVar19 + 0xc) < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (*(int *)(iVar19 + 0x18) != 0) {
                        func_0x00e97d9c(&uStack_34,1,*(undefined4 *)puVar2);
                        (*(code *)*puStack_30)(uStack_34);
                        iVar19 = *(int *)(iVar6 + 0x10);
                        if (iVar19 != 0) {
                          if (*(uint *)(iVar19 + 0xc) < 4) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if (*(int *)(iVar19 + 0x1c) != 0) {
                            func_0x00e97d9c(&uStack_34,1,*(undefined4 *)puVar2);
                            (*(code *)*puStack_30)(uStack_34);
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
  __this_00 = (UIPanelX *)func_0x00e899f0();
  pvVar18 = (void *)0x141e2b8;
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
  pvVar21 = (void *)0x0;
  pUVar30 = *(UISpriteX **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar31 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar32 = *(UISpriteX **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = ZEXT48(pUVar30) << 0x20;
  pUStack_7c = pUVar32;
  pvStack_80 = pvVar31;
  UStack_98 = (UnityEngine_Vector2)(ZEXT48(pUVar30) << 0x20);
  pUStack_8c = pUVar32;
  pvStack_90 = pvVar31;
  UStack_a8 = (UnityEngine_Vector2)(ZEXT48(pUVar30) << 0x20);
  pUStack_9c = pUVar32;
  pvStack_a0 = pvVar31;
  UStack_b8 = (UnityEngine_Vector2)(ZEXT48(pUVar30) << 0x20);
  pUStack_ac = pUVar32;
  pvStack_b0 = pvVar31;
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pvVar18 = pRVar10->vUI;
  }
  if (pRVar10 == (Res2DManager *)0x0 || pvVar18 == (void *)0x0) goto LAB_001c8a2e;
  if (*(uint *)((int)pvVar18 + 0xc) < 0x1d) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  ui = *(UnitUI **)((int)pvVar18 + 0x80);
  if (ui == (UnitUI *)0x0) {
    pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar10 == (Res2DManager *)0x0) goto LAB_001c8a2e;
    Res2DManager::LoadImmediately(pRVar10,0x1c,(void *)0x0);
    pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar10 != (Res2DManager *)0x0) {
      pvVar18 = pRVar10->vUI;
    }
    if (pRVar10 == (Res2DManager *)0x0 || pvVar18 == (void *)0x0) goto LAB_001c8a2e;
    if (*(uint *)((int)pvVar18 + 0xc) < 0x1d) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)pvVar18 + 0x80);
  }
  pUVar11 = (UIControl *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
  auVar23._12_4_ = 0;
  auVar23._0_12_ = extraout_var;
  auVar23 = auVar23 << 0x20;
  UIBlock::_ctor(pUVar11,(void *)0x0);
  auVar29 = auVar23._4_12_;
  __this_00[2].m_ClipRect.m_XMin = (float)pUVar11;
  puVar2 = PTR_DAT_0127ccd8;
  iVar19 = *(int *)PTR_DAT_0127ccd8;
  fVar22 = extraout_s4;
  top = extraout_s5;
  width = extraout_s6;
  height = extraout_s7;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *(int *)puVar2;
    fVar22 = extraout_s4_00;
    top = extraout_s5_00;
    width = extraout_s6_00;
    height = extraout_s7_00;
    auVar29 = extraout_var_00;
  }
  auVar24._0_4_ = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0xc);
  auVar24._4_12_ = auVar29;
  UVar25._0_8_ = auVar24._0_8_;
  UVar25._8_8_ = auVar29._4_8_;
  auStack_d8._16_4_ = pvVar21;
  auStack_d8._20_4_ = pUVar30;
  auStack_d8._24_4_ = pvVar31;
  auStack_d8._28_4_ = pUVar32;
  UnityEngine.Rect::_ctor(UVar25,fVar22,top,width,height,auStack_d8 + 0x10);
  if (pUVar11 == (UIControl *)0x0) goto LAB_001c8a2e;
  UIControl::set_Rect(pUVar11,UVar25,(void *)auStack_d8._16_4_);
  fVar22 = __this_00[2].m_ClipRect.m_XMin;
  func_0x00e97d5c(&uStack_78,0xf,__this_00);
  (*(code *)*puStack_74)(uStack_78,fVar22);
  puVar3 = PTR_DAT_0127d3a0;
  pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar12,(void *)0x0);
  __this_00[1].monitor = pUVar12;
  if (pUVar12 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar12,ui,0,0,(void *)0x0);
  pUVar12 = __this_00[1].monitor;
  if (pUVar12 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar25 = UIImage::GetObjectRect((UIImage *)auStack_d8,pUVar12);
  UIImage::set_Rect(pUVar12,UVar25,(void *)auStack_d8._0_4_);
  auVar26._4_12_ = UVar25._4_12_;
  auVar26._0_4_ = 0x42c80000;
  pUVar12 = __this_00[1].monitor;
  auVar27._12_4_ = UVar25.m_Height;
  auVar27._0_8_ = auVar26._0_8_;
  auVar27._8_4_ = *(float *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
  auVar28._8_8_ = auVar27._8_8_;
  auVar28._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(auVar28._8_8_,auVar27._0_8_,2);
  fStack_dc = 0.0;
  pvStack_e0 = (void *)0x0;
  UnityEngine.Vector2::_ctor(auVar28._0_8_,auVar27._8_4_,auVar27._12_4_,&pvStack_e0);
  if (pUVar12 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::SetSize(pUVar12,auVar28._0_8_,pvStack_e0);
  pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(pUVar12,(void *)0x0);
  __this_00[1].m_Parent = pUVar12;
  if (pUVar12 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar12,ui,0,1,(void *)0x0);
  pUVar12 = __this_00[1].m_Parent;
  if (pUVar12 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar25 = UIImage::GetObjectRect((UIImage *)(auStack_100 + 0x10),pUVar12);
  UIImage::set_Rect(pUVar12,UVar25,(void *)auStack_100._16_4_);
  puVar2 = PTR_DAT_0127d890;
  pUVar13 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
  UIClickButton::_ctor(pUVar13,(void *)0x0);
  __this_00[1].m_ClipRect.m_Width = (float)pUVar13;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar13,0,ui,0,2,(void *)0x0);
  pUVar14 = (UIButtonBase *)__this_00[1].m_ClipRect.m_Width;
  if (pUVar14 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar14,1,ui,0,2,(void *)0x0);
  pUVar13 = (UIClickButton *)__this_00[1].m_ClipRect.m_Width;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar25 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_100,(int)pUVar13,(void *)0x0);
  UIClickButton::set_Rect(pUVar13,UVar25,(void *)auStack_100._0_4_);
  pUVar13 = (UIClickButton *)__this_00[1].m_ClipRect.m_Width;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar25 = UIClickButton::get_Rect((UIClickButton *)(auStack_120 + 0x10),pUVar13);
  lStack_88 = auStack_120._16_8_;
  pvStack_80 = (void *)auStack_120._24_4_;
  pUStack_7c = (UISpriteX *)auStack_120._28_4_;
  UnityEngine.Rect::get_xMin(UVar25,&lStack_88);
  pvVar18 = (void *)__this_00[1].m_ClipRect.m_Width;
  if (pvVar18 == (void *)0x0) goto LAB_001c8a2e;
  UVar25 = UIClickButton::get_Rect((UIClickButton *)auStack_120,pvVar18);
  UStack_98.x = (float)auStack_120._0_4_;
  UStack_98.y = (float)auStack_120._4_4_;
  pvStack_90 = (void *)auStack_120._8_4_;
  pUStack_8c = (UISpriteX *)auStack_120._12_4_;
  UnityEngine.Rect::get_yMin(UVar25,&UStack_98);
  pvVar18 = (void *)__this_00[1].m_ClipRect.m_Width;
  if (pvVar18 == (void *)0x0) goto LAB_001c8a2e;
  UVar25 = UIClickButton::get_Rect((UIClickButton *)auStack_130,pvVar18);
  UStack_a8.x = (float)auStack_130._0_4_;
  UStack_a8.y = (float)auStack_130._4_4_;
  pvStack_a0 = (void *)auStack_130._8_4_;
  pUStack_9c = (UISpriteX *)auStack_130._12_4_;
  UnityEngine.Rect::get_width(UVar25,&UStack_a8);
  pvVar18 = (void *)__this_00[1].m_ClipRect.m_Width;
  if (pvVar18 == (void *)0x0) goto LAB_001c8a2e;
  UVar25 = UIClickButton::get_Rect((UIClickButton *)auStack_140,pvVar18);
  __this_01._4_12_ = UVar25._4_12_;
  __this_01.m_XMin = -40.0;
  uVar33 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x42a00000);
  FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),__this_01._0_8_,2);
  FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar33,2);
  FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),__this_01._0_8_,2);
  UStack_b8.x = (float)auStack_140._0_4_;
  UStack_b8.y = (float)auStack_140._4_4_;
  pvStack_b0 = (void *)auStack_140._8_4_;
  pUStack_ac = (UISpriteX *)auStack_140._12_4_;
  UnityEngine.Rect::get_height(__this_01,&UStack_b8);
  __this_02._8_8_ = extraout_var_01._4_8_;
  __this_02._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),uVar33,2);
  auStack_160._16_4_ = pvVar21;
  auStack_160._20_4_ = pUVar30;
  auStack_160._24_4_ = pvVar31;
  auStack_160._28_4_ = pUVar32;
  UnityEngine.Rect::_ctor(__this_02,left,top_00,width_00,height_00,auStack_160 + 0x10);
  UIClickButton::set_Rect(pUVar13,__this_02,(void *)auStack_160._16_4_);
  pUVar13 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar13,(void *)0x0);
  __this_00[1].m_ClipRect.m_Height = (float)pUVar13;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar13,0,ui,0,3,(void *)0x0);
  pUVar14 = (UIButtonBase *)__this_00[1].m_ClipRect.m_Height;
  if (pUVar14 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar14,1,ui,0,3,(void *)0x0);
  pUVar13 = (UIClickButton *)__this_00[1].m_ClipRect.m_Height;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar25 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_160,(int)pUVar13,(void *)0x0);
  UIClickButton::set_Rect(pUVar13,UVar25,(void *)auStack_160._0_4_);
  pUVar13 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar13,(void *)0x0);
  __this_00[1].m_Controls = (System_Collections_ArrayList *)pUVar13;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar13,0,ui,0,4,(void *)0x0);
  if ((UIButtonBase *)__this_00[1].m_Controls == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this_00[1].m_Controls,1,ui,0,4,(void *)0x0);
  pUVar13 = (UIClickButton *)__this_00[1].m_Controls;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar25 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_180 + 0x10),(int)pUVar13,(void *)0x0);
  UIClickButton::set_Rect(pUVar13,UVar25,(void *)auStack_180._16_4_);
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar15 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar19 = GameApp::get_TapJoyStatus(pGVar15,(void *)0x0);
  if (iVar19 == 0) {
    if ((UIControl *)__this_00[1].m_Controls == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this_00[1].m_Controls,false,(void *)0x0);
    pUVar11 = (UIControl *)__this_00[1].m_ClipRect.m_Height;
    if (pUVar11 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar11,false,(void *)0x0);
    pUVar11 = (UIControl *)__this_00[1].m_ClipRect.m_Height;
    if (pUVar11 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar11,false,(void *)0x0);
    if ((UIControl *)__this_00[1].m_Controls == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this_00[1].m_Controls,false,(void *)0x0);
  }
  pUVar13 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar13,(void *)0x0);
  __this_00[1].m_UIHandler = pUVar13;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar13,0,ui,0,5,(void *)0x0);
  if (__this_00[1].m_UIHandler == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(__this_00[1].m_UIHandler,1,ui,0,5,(void *)0x0);
  pUVar13 = __this_00[1].m_UIHandler;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar25 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_180,(int)pUVar13,(void *)0x0);
  UIClickButton::set_Rect(pUVar13,UVar25,(void *)auStack_180._0_4_);
  pUVar13 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar13,(void *)0x0);
  __this_00[2].klass = pUVar13;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar13,0,ui,0,6,(void *)0x0);
  if (__this_00[2].klass == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(__this_00[2].klass,1,ui,0,6,(void *)0x0);
  pUVar13 = __this_00[2].klass;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar25 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_1a0 + 0x10),(int)pUVar13,(void *)0x0);
  UIClickButton::set_Rect(pUVar13,UVar25,(void *)auStack_1a0._16_4_);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar15 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar19 = GameApp::get_FlurryStatus(pGVar15,(void *)0x0);
  if (iVar19 == 0) {
    if (__this_00[1].m_UIHandler == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(__this_00[1].m_UIHandler,false,(void *)0x0);
    if (__this_00[2].klass == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(__this_00[2].klass,false,(void *)0x0);
    if (__this_00[2].klass == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(__this_00[2].klass,false,(void *)0x0);
    if (__this_00[1].m_UIHandler == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(__this_00[1].m_UIHandler,false,(void *)0x0);
  }
  pUVar13 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar13,(void *)0x0);
  __this_00[2].monitor = pUVar13;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar13,0,ui,0,7,(void *)0x0);
  if (__this_00[2].monitor == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(__this_00[2].monitor,1,ui,0,7,(void *)0x0);
  pUVar13 = __this_00[2].monitor;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar25 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_1a0,(int)pUVar13,(void *)0x0);
  UIClickButton::set_Rect(pUVar13,UVar25,(void *)auStack_1a0._0_4_);
  pUVar13 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar13,(void *)0x0);
  __this_00[2].m_Parent = pUVar13;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar13,0,ui,0,0xc,(void *)0x0);
  if (__this_00[2].m_Parent == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(__this_00[2].m_Parent,1,ui,0,0xc,(void *)0x0);
  pUVar13 = __this_00[2].m_Parent;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar25 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_1c0 + 0x10),(int)pUVar13,(void *)0x0);
  UIClickButton::set_Rect(pUVar13,UVar25,(void *)auStack_1c0._16_4_);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar15 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar19 = GameApp::get_AdcolonyStatus(pGVar15,(void *)0x0);
  if (iVar19 == 0) {
    if (__this_00[2].monitor == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(__this_00[2].monitor,false,(void *)0x0);
    if (__this_00[2].m_Parent == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(__this_00[2].m_Parent,false,(void *)0x0);
    if (__this_00[2].m_Parent == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(__this_00[2].m_Parent,false,(void *)0x0);
    if (__this_00[2].monitor == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(__this_00[2].monitor,false,(void *)0x0);
  }
  pUVar13 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar13,(void *)0x0);
  __this_00[2].m_Rect.m_Height = (float)pUVar13;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar13,0,ui,0,0x12,(void *)0x0);
  pUVar14 = (UIButtonBase *)__this_00[2].m_Rect.m_Height;
  if (pUVar14 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar14,1,ui,0,0x12,(void *)0x0);
  pUVar13 = (UIClickButton *)__this_00[2].m_Rect.m_Height;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar25 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_1c0,(int)pUVar13,(void *)0x0);
  UIClickButton::set_Rect(pUVar13,UVar25,(void *)auStack_1c0._0_4_);
  pUVar13 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar13,(void *)0x0);
  *(UIClickButton **)&__this_00[2].m_Visible = pUVar13;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar13,0,ui,0,0x13,(void *)0x0);
  if (*(UIButtonBase **)&__this_00[2].m_Visible == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(UIButtonBase **)&__this_00[2].m_Visible,1,ui,0,0x13,(void *)0x0);
  pUVar13 = *(UIClickButton **)&__this_00[2].m_Visible;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar25 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_1e0 + 0x10),(int)pUVar13,(void *)0x0);
  UIClickButton::set_Rect(pUVar13,UVar25,(void *)auStack_1e0._16_4_);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar15 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar19 = GameApp::get_NativeXStatus(pGVar15,(void *)0x0);
  if (iVar19 == 0) {
    pUVar11 = (UIControl *)__this_00[2].m_Rect.m_Height;
    if (pUVar11 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar11,false,(void *)0x0);
    if (*(UIControl **)&__this_00[2].m_Visible == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(UIControl **)&__this_00[2].m_Visible,false,(void *)0x0);
    if (*(UIControl **)&__this_00[2].m_Visible == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(UIControl **)&__this_00[2].m_Visible,false,(void *)0x0);
    pUVar11 = (UIControl *)__this_00[2].m_Rect.m_Height;
    if (pUVar11 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar11,false,(void *)0x0);
  }
  pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(pUVar12,(void *)0x0);
  __this_00[2].m_Id = (int)pUVar12;
  if (pUVar12 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar12,ui,0,8,(void *)0x0);
  pUVar12 = (UIImage *)__this_00[2].m_Id;
  if (pUVar12 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar25 = UIImage::GetObjectRect((UIImage *)auStack_1e0,pUVar12);
  UIImage::set_Rect(pUVar12,UVar25,(void *)auStack_1e0._0_4_);
  pUVar13 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar13,(void *)0x0);
  __this_00[2].m_Rect.m_XMin = (float)pUVar13;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar13,0,ui,0,9,(void *)0x0);
  pUVar14 = (UIButtonBase *)__this_00[2].m_Rect.m_XMin;
  if (pUVar14 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar14,1,ui,0,9,(void *)0x0);
  pUVar13 = (UIClickButton *)__this_00[2].m_Rect.m_XMin;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar25 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_200 + 0x10),(int)pUVar13,(void *)0x0);
  UIClickButton::set_Rect(pUVar13,UVar25,(void *)auStack_200._16_4_);
  pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(pUVar12,(void *)0x0);
  __this_00[2].m_Rect.m_YMin = (float)pUVar12;
  if (pUVar12 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar12,ui,0,10,(void *)0x0);
  pUVar12 = (UIImage *)__this_00[2].m_Rect.m_YMin;
  if (pUVar12 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar25 = UIImage::GetObjectRect((UIImage *)auStack_200,pUVar12);
  UIImage::set_Rect(pUVar12,UVar25,(void *)auStack_200._0_4_);
  pUVar13 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar13,(void *)0x0);
  __this_00[2].m_Rect.m_Width = (float)pUVar13;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar13,0,ui,0,0xb,(void *)0x0);
  pUVar14 = (UIButtonBase *)__this_00[2].m_Rect.m_Width;
  if (pUVar14 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar14,1,ui,0,0xb,(void *)0x0);
  pUVar13 = (UIClickButton *)__this_00[2].m_Rect.m_Width;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar25 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_220 + 0x10),(int)pUVar13,(void *)0x0);
  UIClickButton::set_Rect(pUVar13,UVar25,(void *)auStack_220._16_4_);
  pUVar13 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar13,(void *)0x0);
  __this_00[2].m_ClipRect.m_YMin = (float)pUVar13;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar13,0,ui,0,0xd,(void *)0x0);
  pUVar14 = (UIButtonBase *)__this_00[2].m_ClipRect.m_YMin;
  if (pUVar14 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar14,1,ui,0,0xd,(void *)0x0);
  pUVar13 = (UIClickButton *)__this_00[2].m_ClipRect.m_YMin;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar25 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_220,(int)pUVar13,(void *)0x0);
  UIClickButton::set_Rect(pUVar13,UVar25,(void *)auStack_220._0_4_);
  pUVar13 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar13,(void *)0x0);
  __this_00[1].m_Rect.m_XMin = (float)pUVar13;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar13,0,ui,0,0xf,(void *)0x0);
  pUVar14 = (UIButtonBase *)__this_00[1].m_Rect.m_XMin;
  if (pUVar14 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar14,1,ui,0,0xf,(void *)0x0);
  pUVar13 = (UIClickButton *)__this_00[1].m_Rect.m_XMin;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar25 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_240 + 0x10),(int)pUVar13,(void *)0x0);
  UIClickButton::set_Rect(pUVar13,UVar25,(void *)auStack_240._16_4_);
  pUVar13 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar13,(void *)0x0);
  __this_00[1].m_Rect.m_Width = (float)pUVar13;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar13,0,ui,0,0x10,(void *)0x0);
  pUVar14 = (UIButtonBase *)__this_00[1].m_Rect.m_Width;
  if (pUVar14 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar14,1,ui,0,0x10,(void *)0x0);
  pUVar13 = (UIClickButton *)__this_00[1].m_Rect.m_Width;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar25 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_240,(int)pUVar13,(void *)0x0);
  UIClickButton::set_Rect(pUVar13,UVar25,(void *)auStack_240._0_4_);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar15 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar19 = GameApp::get_SponsorPayStatus(pGVar15,(void *)0x0);
  if (iVar19 == 0) {
    pUVar11 = (UIControl *)__this_00[1].m_Rect.m_XMin;
    if (pUVar11 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar11,false,(void *)0x0);
    pUVar11 = (UIControl *)__this_00[1].m_Rect.m_Width;
    if (pUVar11 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar11,false,(void *)0x0);
    pUVar11 = (UIControl *)__this_00[1].m_Rect.m_XMin;
    if (pUVar11 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar11,false,(void *)0x0);
    pUVar11 = (UIControl *)__this_00[1].m_Rect.m_Width;
    if (pUVar11 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar11,false,(void *)0x0);
  }
  pUVar13 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar13,(void *)0x0);
  __this_00[1].m_Id = (int)pUVar13;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar13,0,ui,0,0xe,(void *)0x0);
  if ((UIButtonBase *)__this_00[1].m_Id == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this_00[1].m_Id,1,ui,0,0xe,(void *)0x0);
  pUVar13 = (UIClickButton *)__this_00[1].m_Id;
  if (pUVar13 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar25 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_260 + 0x10),(int)pUVar13,(void *)0x0);
  UIClickButton::set_Rect(pUVar13,UVar25,(void *)auStack_260._16_4_);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar15 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar19 = GameApp::get_TapJoyStatus(pGVar15,(void *)0x0);
  if (iVar19 == 0) {
    if ((UIControl *)__this_00[1].m_Id == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this_00[1].m_Id,false,(void *)0x0);
    if ((UIControl *)__this_00[1].m_Id == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this_00[1].m_Id,false,(void *)0x0);
  }
  pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(pUVar12,(void *)0x0);
  __this_00[2].m_ClipRect.m_Width = (float)pUVar12;
  if (pUVar12 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar12,ui,0,0x11,(void *)0x0);
  pUVar12 = (UIImage *)__this_00[2].m_ClipRect.m_Width;
  if (pUVar12 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar25 = UIImage::GetObjectRect((UIImage *)auStack_260,pUVar12);
  UIImage::set_Rect(pUVar12,UVar25,(void *)auStack_260._0_4_);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar15 == (GameApp *)0x0) goto LAB_001c8a2e;
  bVar4 = GameApp::get_AppStatus(pGVar15,(void *)0x0);
  if ((bVar4 == 1) &&
     (iVar19 = UnityEngine.Application::get_systemLanguage((void *)0x0,(void *)0x0), iVar19 != 6)) {
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar15 == (GameApp *)0x0) goto LAB_001c8a2e;
    iVar19 = GameApp::get_SponsorPayStatus(pGVar15,(void *)0x0);
    if (iVar19 == 1) {
      FlurryScript::PlayFyber((void *)0x0,(void *)0x0);
    }
  }
  pvVar18 = __this_00[1].monitor;
  func_0x00e97d5c(&uStack_78,0xf,__this_00);
  (*(code *)*puStack_74)(uStack_78,pvVar18);
  pvVar18 = __this_00[1].m_Parent;
  func_0x00e97d5c(&uStack_78,0xf,__this_00);
  (*(code *)*puStack_74)(uStack_78,pvVar18);
  fVar22 = __this_00[1].m_ClipRect.m_Width;
  func_0x00e97d5c(&uStack_78,0xf,__this_00);
  (*(code *)*puStack_74)(uStack_78,fVar22);
  fVar22 = __this_00[1].m_ClipRect.m_Height;
  func_0x00e97d5c(&uStack_78,0xf,__this_00);
  (*(code *)*puStack_74)(uStack_78,fVar22);
  pSVar20 = __this_00[1].m_Controls;
  func_0x00e97d5c(&uStack_78,0xf,__this_00);
  (*(code *)*puStack_74)(uStack_78,pSVar20);
  fVar22 = __this_00[1].m_Rect.m_Width;
  func_0x00e97d5c(&uStack_78,0xf,__this_00);
  (*(code *)*puStack_74)(uStack_78,fVar22);
  fVar22 = __this_00[1].m_Rect.m_XMin;
  func_0x00e97d5c(&uStack_78,0xf,__this_00);
  (*(code *)*puStack_74)(uStack_78,fVar22);
  iVar19 = __this_00[1].m_Id;
  func_0x00e97d5c(&uStack_78,0xf,__this_00);
  (*(code *)*puStack_74)(uStack_78,iVar19);
  pvVar18 = __this_00[1].m_UIHandler;
  func_0x00e97d5c(&uStack_78,0xf,__this_00);
  (*(code *)*puStack_74)(uStack_78,pvVar18);
  pvVar18 = __this_00[2].klass;
  func_0x00e97d5c(&uStack_78,0xf,__this_00);
  (*(code *)*puStack_74)(uStack_78,pvVar18);
  iVar19 = __this_00[2].m_Id;
  func_0x00e97d5c(&uStack_78,0xf,__this_00);
  (*(code *)*puStack_74)(uStack_78,iVar19);
  fVar22 = __this_00[2].m_Rect.m_XMin;
  func_0x00e97d5c(&uStack_78,0xf,__this_00);
  (*(code *)*puStack_74)(uStack_78,fVar22);
  fVar22 = __this_00[2].m_Rect.m_YMin;
  func_0x00e97d5c(&uStack_78,0xf,__this_00);
  (*(code *)*puStack_74)(uStack_78,fVar22);
  fVar22 = __this_00[2].m_Rect.m_Width;
  func_0x00e97d5c(&uStack_78,0xf,__this_00);
  (*(code *)*puStack_74)(uStack_78,fVar22);
  pvVar18 = __this_00[2].monitor;
  func_0x00e97d5c(&uStack_78,0xf,__this_00);
  (*(code *)*puStack_74)(uStack_78,pvVar18);
  pvVar18 = __this_00[2].m_Parent;
  func_0x00e97d5c(&uStack_78,0xf,__this_00);
  (*(code *)*puStack_74)(uStack_78,pvVar18);
  fVar22 = __this_00[2].m_Rect.m_Height;
  func_0x00e97d5c(&uStack_78,0xf,__this_00);
  (*(code *)*puStack_74)(uStack_78,fVar22);
  uVar7._0_1_ = __this_00[2].m_Visible;
  uVar7._1_1_ = __this_00[2].m_Enable;
  uVar7._2_1_ = __this_00[2].m_Clip;
  uVar7._3_1_ = __this_00[2].field_0x23;
  func_0x00e97d5c(&uStack_78,0xf,__this_00);
  (*(code *)*puStack_74)(uStack_78,uVar7);
  fVar22 = __this_00[2].m_ClipRect.m_YMin;
  func_0x00e97d5c(&uStack_78,0xf,__this_00);
  (*(code *)*puStack_74)(uStack_78,fVar22);
  fVar22 = __this_00[2].m_ClipRect.m_Width;
  func_0x00e97d5c(&uStack_78,0xf,__this_00);
  (*(code *)*puStack_74)(uStack_78,fVar22);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar15 == (GameApp *)0x0) ||
     (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 == (UserState *)0x0))
  goto LAB_001c8a2e;
  bVar5 = UserState::GetFacebook(pUVar16,(void *)0x0);
  if (bVar5) {
    pUVar11 = (UIControl *)__this_00[2].m_Rect.m_XMin;
    if (pUVar11 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar11,false,(void *)0x0);
    pUVar11 = (UIControl *)__this_00[2].m_Rect.m_XMin;
    if (pUVar11 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar11,false,(void *)0x0);
    if ((UIControl *)__this_00[2].m_Id == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this_00[2].m_Id,false,(void *)0x0);
    if ((UIControl *)__this_00[2].m_Id == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this_00[2].m_Id,false,(void *)0x0);
  }
  bVar5 = UserState::GetTwitter(pUVar16,(void *)0x0);
  if (bVar5) {
    pUVar11 = (UIControl *)__this_00[2].m_Rect.m_Width;
    if (pUVar11 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar11,false,(void *)0x0);
    pUVar11 = (UIControl *)__this_00[2].m_Rect.m_Width;
    if (pUVar11 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar11,false,(void *)0x0);
    pUVar11 = (UIControl *)__this_00[2].m_Rect.m_YMin;
    if (pUVar11 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar11,false,(void *)0x0);
    pUVar11 = (UIControl *)__this_00[2].m_Rect.m_YMin;
    if (pUVar11 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar11,false,(void *)0x0);
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar15 == (GameApp *)0x0) goto LAB_001c8a2e;
  bVar4 = GameApp::get_AppStatus(pGVar15,(void *)0x0);
  if (bVar4 == 1) {
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar15 == (GameApp *)0x0) ||
       (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 == (UserState *)0x0))
    goto LAB_001c8a2e;
    bVar4 = UserState::GetRewardStatus(pUVar16,(void *)0x0);
    if (bVar4 == 2) goto LAB_001c891a;
    pUVar11 = (UIControl *)__this_00[2].m_ClipRect.m_YMin;
    if (pUVar11 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar11,true,(void *)0x0);
    pUVar11 = (UIControl *)__this_00[2].m_ClipRect.m_YMin;
    if (pUVar11 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar11,true,(void *)0x0);
    pUVar11 = (UIControl *)__this_00[2].m_ClipRect.m_Width;
    if (pUVar11 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar11,true,(void *)0x0);
  }
  else {
LAB_001c891a:
    pUVar11 = (UIControl *)__this_00[2].m_ClipRect.m_YMin;
    if (pUVar11 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar11,false,(void *)0x0);
    pUVar11 = (UIControl *)__this_00[2].m_ClipRect.m_YMin;
    if (pUVar11 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar11,false,(void *)0x0);
    pUVar11 = (UIControl *)__this_00[2].m_ClipRect.m_Width;
    if (pUVar11 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar11,false,(void *)0x0);
    pUVar11 = (UIControl *)__this_00[2].m_ClipRect.m_Width;
    if (pUVar11 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar11,false,(void *)0x0);
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar15 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar19 = GameApp::get_RushStatus(pGVar15,(void *)0x0);
  if (iVar19 == 0) {
    pUVar11 = (UIControl *)__this_00[2].m_ClipRect.m_YMin;
    if (pUVar11 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar11,false,(void *)0x0);
    pUVar11 = (UIControl *)__this_00[2].m_ClipRect.m_YMin;
    if (pUVar11 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar11,false,(void *)0x0);
    pUVar11 = (UIControl *)__this_00[2].m_ClipRect.m_Width;
    if (pUVar11 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar11,false,(void *)0x0);
    pUVar11 = (UIControl *)__this_00[2].m_ClipRect.m_Width;
    if (pUVar11 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar11,false,(void *)0x0);
  }
  pvVar18 = __this_00[1].klass;
  pUVar9 = (UIManager *)0x0;
  if (pvVar18 != (void *)0x0) {
    pUVar9 = *(UIManager **)((int)pvVar18 + 0x24);
  }
  if (pvVar18 != (void *)0x0 && pUVar9 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar9,false,(void *)0x0);
    UIPanelX::SetUIHandler(__this_00,__this_00,(void *)0x0);
    return;
  }
LAB_001c8a2e:
  func_0x00e899f0();
  return;
}



// void AdsUI__Create (AdsUI_o* __this, const MethodInfo* method);
// RVA 0x1c37e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdsUI::Create(AdsUI *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  bool bVar5;
  undefined4 uVar6;
  Res2DManager *pRVar7;
  UIControl *__this_00;
  int iVar8;
  UIImage *pUVar9;
  UIClickButton *pUVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  GameApp *pGVar11;
  UserState *pUVar12;
  UIStateManager *pUVar13;
  UIManager *__this_01;
  void *pvVar14;
  UIBlock *pUVar15;
  UnitUI *ui;
  undefined1 extraout_var [12];
  undefined1 auVar16 [16];
  undefined1 auVar22 [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar17 [16];
  UnityEngine_Rect UVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  float extraout_s4;
  float extraout_s4_00;
  float left;
  float left_00;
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
  void *pvVar23;
  UISpriteX *pUVar24;
  void *pvVar25;
  UISpriteX *pUVar26;
  undefined8 unaff_d11;
  undefined8 uVar27;
  UISpriteX *pUVar28;
  undefined1 auStack_250 [32];
  undefined1 auStack_230 [32];
  undefined1 auStack_210 [32];
  undefined1 auStack_1f0 [32];
  undefined1 auStack_1d0 [32];
  undefined1 auStack_1b0 [32];
  undefined1 auStack_190 [32];
  undefined1 auStack_170 [32];
  undefined1 auStack_150 [32];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [32];
  undefined1 auStack_f0 [32];
  void *pvStack_d0;
  float fStack_cc;
  undefined1 auStack_c8 [32];
  UnityEngine_Vector2 UStack_a8;
  void *pvStack_a0;
  UISpriteX *pUStack_9c;
  UnityEngine_Vector2 UStack_98;
  void *pvStack_90;
  UISpriteX *pUStack_8c;
  UnityEngine_Vector2 UStack_88;
  void *pvStack_80;
  UISpriteX *pUStack_7c;
  longlong lStack_78;
  void *pvStack_70;
  UISpriteX *pUStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  pvVar14 = (void *)0x141e2b8;
  if (cRam0141e2b8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    cRam0141e2b8 = '\x01';
  }
  pvVar23 = (void *)0x0;
  pUVar24 = *(UISpriteX **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar25 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar26 = *(UISpriteX **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_78 = ZEXT48(pUVar24) << 0x20;
  pUStack_6c = pUVar26;
  pvStack_70 = pvVar25;
  UStack_88 = (UnityEngine_Vector2)(ZEXT48(pUVar24) << 0x20);
  pUStack_7c = pUVar26;
  pvStack_80 = pvVar25;
  UStack_98 = (UnityEngine_Vector2)(ZEXT48(pUVar24) << 0x20);
  pUStack_8c = pUVar26;
  pvStack_90 = pvVar25;
  UStack_a8 = (UnityEngine_Vector2)(ZEXT48(pUVar24) << 0x20);
  pUStack_9c = pUVar26;
  pvStack_a0 = pvVar25;
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    pvVar14 = pRVar7->vUI;
  }
  if (pRVar7 == (Res2DManager *)0x0 || pvVar14 == (void *)0x0) goto LAB_001c8a2e;
  if (*(uint *)((int)pvVar14 + 0xc) < 0x1d) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  ui = *(UnitUI **)((int)pvVar14 + 0x80);
  if (ui == (UnitUI *)0x0) {
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar7 == (Res2DManager *)0x0) goto LAB_001c8a2e;
    Res2DManager::LoadImmediately(pRVar7,0x1c,(void *)0x0);
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar7 != (Res2DManager *)0x0) {
      pvVar14 = pRVar7->vUI;
    }
    if (pRVar7 == (Res2DManager *)0x0 || pvVar14 == (void *)0x0) goto LAB_001c8a2e;
    if (*(uint *)((int)pvVar14 + 0xc) < 0x1d) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)pvVar14 + 0x80);
  }
  __this_00 = (UIControl *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
  auVar16._12_4_ = 0;
  auVar16._0_12_ = extraout_var;
  auVar16 = auVar16 << 0x20;
  UIBlock::_ctor(__this_00,(void *)0x0);
  auVar22 = auVar16._4_12_;
  __this->m_block = (UIBlock *)__this_00;
  puVar2 = PTR_DAT_0127ccd8;
  iVar8 = *(int *)PTR_DAT_0127ccd8;
  left = extraout_s4;
  top = extraout_s5;
  width = extraout_s6;
  height = extraout_s7;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar2;
    left = extraout_s4_00;
    top = extraout_s5_00;
    width = extraout_s6_00;
    height = extraout_s7_00;
    auVar22 = extraout_var_00;
  }
  auVar17._0_4_ = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0xc);
  auVar17._4_12_ = auVar22;
  UVar18._0_8_ = auVar17._0_8_;
  UVar18._8_8_ = auVar22._4_8_;
  auStack_c8._16_4_ = pvVar23;
  auStack_c8._20_4_ = pUVar24;
  auStack_c8._24_4_ = pvVar25;
  auStack_c8._28_4_ = pUVar26;
  UnityEngine.Rect::_ctor(UVar18,left,top,width,height,auStack_c8 + 0x10);
  if (__this_00 == (UIControl *)0x0) goto LAB_001c8a2e;
  uVar6 = 0;
  pUVar28 = (UISpriteX *)auStack_c8._28_4_;
  UIControl::set_Rect(__this_00,UVar18,(void *)auStack_c8._16_4_);
  pUVar15 = __this->m_block;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar15,puStack_64,(code *)*puStack_64,pUVar28,uVar6);
  puVar3 = PTR_DAT_0127d3a0;
  pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar9,(void *)0x0);
  __this->shadowImg = pUVar9;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar9,ui,0,0,(void *)0x0);
  pUVar9 = __this->shadowImg;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar18 = UIImage::GetObjectRect((UIImage *)auStack_c8,pUVar9);
  UIImage::set_Rect(pUVar9,UVar18,(void *)auStack_c8._0_4_);
  auVar19._4_12_ = UVar18._4_12_;
  auVar19._0_4_ = 0x42c80000;
  pUVar9 = __this->shadowImg;
  auVar20._12_4_ = UVar18.m_Height;
  auVar20._0_8_ = auVar19._0_8_;
  auVar20._8_4_ = *(float *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
  auVar21._8_8_ = auVar20._8_8_;
  auVar21._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(auVar21._8_8_,auVar20._0_8_,2);
  fStack_cc = 0.0;
  pvStack_d0 = (void *)0x0;
  UnityEngine.Vector2::_ctor(auVar21._0_8_,auVar20._8_4_,auVar20._12_4_,&pvStack_d0);
  if (pUVar9 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::SetSize(pUVar9,auVar21._0_8_,pvStack_d0);
  pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(pUVar9,(void *)0x0);
  __this->backBround = pUVar9;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar9,ui,0,1,(void *)0x0);
  pUVar9 = __this->backBround;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar18 = UIImage::GetObjectRect((UIImage *)(auStack_f0 + 0x10),pUVar9);
  UIImage::set_Rect(pUVar9,UVar18,(void *)auStack_f0._16_4_);
  puVar2 = PTR_DAT_0127d890;
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->backBtn = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,2,(void *)0x0);
  if (__this->backBtn == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->backBtn,1,ui,0,2,(void *)0x0);
  pUVar10 = __this->backBtn;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_f0,(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_f0._0_4_);
  pUVar10 = __this->backBtn;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIClickButton::get_Rect((UIClickButton *)(auStack_110 + 0x10),pUVar10);
  lStack_78 = auStack_110._16_8_;
  pvStack_70 = (void *)auStack_110._24_4_;
  pUStack_6c = (UISpriteX *)auStack_110._28_4_;
  UnityEngine.Rect::get_xMin(UVar18,&lStack_78);
  if (__this->backBtn == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIClickButton::get_Rect((UIClickButton *)auStack_110,__this->backBtn);
  UStack_88.x = (float)auStack_110._0_4_;
  UStack_88.y = (float)auStack_110._4_4_;
  pvStack_80 = (void *)auStack_110._8_4_;
  pUStack_7c = (UISpriteX *)auStack_110._12_4_;
  UnityEngine.Rect::get_yMin(UVar18,&UStack_88);
  if (__this->backBtn == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIClickButton::get_Rect((UIClickButton *)auStack_120,__this->backBtn);
  UStack_98.x = (float)auStack_120._0_4_;
  UStack_98.y = (float)auStack_120._4_4_;
  pvStack_90 = (void *)auStack_120._8_4_;
  pUStack_8c = (UISpriteX *)auStack_120._12_4_;
  UnityEngine.Rect::get_width(UVar18,&UStack_98);
  if (__this->backBtn == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIClickButton::get_Rect((UIClickButton *)auStack_130,__this->backBtn);
  __this_02._4_12_ = UVar18._4_12_;
  __this_02.m_XMin = -40.0;
  uVar27 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x42a00000);
  FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),__this_02._0_8_,2);
  FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar27,2);
  FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),__this_02._0_8_,2);
  UStack_a8.x = (float)auStack_130._0_4_;
  UStack_a8.y = (float)auStack_130._4_4_;
  pvStack_a0 = (void *)auStack_130._8_4_;
  pUStack_9c = (UISpriteX *)auStack_130._12_4_;
  UnityEngine.Rect::get_height(__this_02,&UStack_a8);
  __this_03._8_8_ = extraout_var_01._4_8_;
  __this_03._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),uVar27,2);
  auStack_150._16_4_ = pvVar23;
  auStack_150._20_4_ = pUVar24;
  auStack_150._24_4_ = pvVar25;
  auStack_150._28_4_ = pUVar26;
  UnityEngine.Rect::_ctor(__this_03,left_00,top_00,width_00,height_00,auStack_150 + 0x10);
  UIClickButton::set_Rect(pUVar10,__this_03,(void *)auStack_150._16_4_);
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->tapJoyIcon = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,3,(void *)0x0);
  if (__this->tapJoyIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->tapJoyIcon,1,ui,0,3,(void *)0x0);
  pUVar10 = __this->tapJoyIcon;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_150,(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_150._0_4_);
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->tapJoyButton = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,4,(void *)0x0);
  if (__this->tapJoyButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->tapJoyButton,1,ui,0,4,(void *)0x0);
  pUVar10 = __this->tapJoyButton;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_170 + 0x10),(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_170._16_4_);
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar8 = GameApp::get_TapJoyStatus(pGVar11,(void *)0x0);
  if (iVar8 == 0) {
    if (__this->tapJoyButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->tapJoyButton,false,(void *)0x0);
    if (__this->tapJoyIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->tapJoyIcon,false,(void *)0x0);
    if (__this->tapJoyIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->tapJoyIcon,false,(void *)0x0);
    if (__this->tapJoyButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->tapJoyButton,false,(void *)0x0);
  }
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->flurryIcon = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,5,(void *)0x0);
  if (__this->flurryIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->flurryIcon,1,ui,0,5,(void *)0x0);
  pUVar10 = __this->flurryIcon;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_170,(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_170._0_4_);
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->flurryButton = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,6,(void *)0x0);
  if (__this->flurryButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->flurryButton,1,ui,0,6,(void *)0x0);
  pUVar10 = __this->flurryButton;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_190 + 0x10),(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_190._16_4_);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar8 = GameApp::get_FlurryStatus(pGVar11,(void *)0x0);
  if (iVar8 == 0) {
    if (__this->flurryIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->flurryIcon,false,(void *)0x0);
    if (__this->flurryButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->flurryButton,false,(void *)0x0);
    if (__this->flurryButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->flurryButton,false,(void *)0x0);
    if (__this->flurryIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->flurryIcon,false,(void *)0x0);
  }
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->adcolonyIcon = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,7,(void *)0x0);
  if (__this->adcolonyIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->adcolonyIcon,1,ui,0,7,(void *)0x0);
  pUVar10 = __this->adcolonyIcon;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_190,(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_190._0_4_);
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->adcolonyButton = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,0xc,(void *)0x0);
  if (__this->adcolonyButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->adcolonyButton,1,ui,0,0xc,(void *)0x0);
  pUVar10 = __this->adcolonyButton;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_1b0 + 0x10),(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_1b0._16_4_);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar8 = GameApp::get_AdcolonyStatus(pGVar11,(void *)0x0);
  if (iVar8 == 0) {
    if (__this->adcolonyIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->adcolonyIcon,false,(void *)0x0);
    if (__this->adcolonyButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->adcolonyButton,false,(void *)0x0);
    if (__this->adcolonyButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->adcolonyButton,false,(void *)0x0);
    if (__this->adcolonyIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->adcolonyIcon,false,(void *)0x0);
  }
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->nativeXIcon = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,0x12,(void *)0x0);
  if (__this->nativeXIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->nativeXIcon,1,ui,0,0x12,(void *)0x0);
  pUVar10 = __this->nativeXIcon;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_1b0,(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_1b0._0_4_);
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->nativeXButton = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,0x13,(void *)0x0);
  if (__this->nativeXButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->nativeXButton,1,ui,0,0x13,(void *)0x0);
  pUVar10 = __this->nativeXButton;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_1d0 + 0x10),(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_1d0._16_4_);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar8 = GameApp::get_NativeXStatus(pGVar11,(void *)0x0);
  if (iVar8 == 0) {
    if (__this->nativeXIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->nativeXIcon,false,(void *)0x0);
    if (__this->nativeXButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->nativeXButton,false,(void *)0x0);
    if (__this->nativeXButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->nativeXButton,false,(void *)0x0);
    if (__this->nativeXIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->nativeXIcon,false,(void *)0x0);
  }
  pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(pUVar9,(void *)0x0);
  __this->facebookIcon = pUVar9;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar9,ui,0,8,(void *)0x0);
  pUVar9 = __this->facebookIcon;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar18 = UIImage::GetObjectRect((UIImage *)auStack_1d0,pUVar9);
  UIImage::set_Rect(pUVar9,UVar18,(void *)auStack_1d0._0_4_);
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->facebookButton = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,9,(void *)0x0);
  if (__this->facebookButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->facebookButton,1,ui,0,9,(void *)0x0);
  pUVar10 = __this->facebookButton;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_1f0 + 0x10),(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_1f0._16_4_);
  pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(pUVar9,(void *)0x0);
  __this->twitterIcon = pUVar9;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar9,ui,0,10,(void *)0x0);
  pUVar9 = __this->twitterIcon;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar18 = UIImage::GetObjectRect((UIImage *)auStack_1f0,pUVar9);
  UIImage::set_Rect(pUVar9,UVar18,(void *)auStack_1f0._0_4_);
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->twitterButton = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,0xb,(void *)0x0);
  if (__this->twitterButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->twitterButton,1,ui,0,0xb,(void *)0x0);
  pUVar10 = __this->twitterButton;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_210 + 0x10),(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_210._16_4_);
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->FreeMithril_RunBlade = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,0xd,(void *)0x0);
  if (__this->FreeMithril_RunBlade == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->FreeMithril_RunBlade,1,ui,0,0xd,(void *)0x0);
  pUVar10 = __this->FreeMithril_RunBlade;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_210,(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_210._0_4_);
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->sponsorpayIcon = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,0xf,(void *)0x0);
  if (__this->sponsorpayIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->sponsorpayIcon,1,ui,0,0xf,(void *)0x0);
  pUVar10 = __this->sponsorpayIcon;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_230 + 0x10),(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_230._16_4_);
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->sponsorpayOfferWallIcon = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,0x10,(void *)0x0);
  if (__this->sponsorpayOfferWallIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->sponsorpayOfferWallIcon,1,ui,0,0x10,(void *)0x0);
  pUVar10 = __this->sponsorpayOfferWallIcon;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_230,(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_230._0_4_);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar8 = GameApp::get_SponsorPayStatus(pGVar11,(void *)0x0);
  if (iVar8 == 0) {
    if (__this->sponsorpayIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->sponsorpayIcon,false,(void *)0x0);
    if (__this->sponsorpayOfferWallIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->sponsorpayOfferWallIcon,false,(void *)0x0);
    if (__this->sponsorpayIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->sponsorpayIcon,false,(void *)0x0);
    if (__this->sponsorpayOfferWallIcon == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->sponsorpayOfferWallIcon,false,(void *)0x0);
  }
  pUVar10 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar10,(void *)0x0);
  __this->tapJoyOfferWallButton = pUVar10;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui,0,0xe,(void *)0x0);
  if (__this->tapJoyOfferWallButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)__this->tapJoyOfferWallButton,1,ui,0,0xe,(void *)0x0);
  pUVar10 = __this->tapJoyOfferWallButton;
  if (pUVar10 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar18 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_250 + 0x10),(int)pUVar10,(void *)0x0);
  UIClickButton::set_Rect(pUVar10,UVar18,(void *)auStack_250._16_4_);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar8 = GameApp::get_TapJoyStatus(pGVar11,(void *)0x0);
  if (iVar8 == 0) {
    if (__this->tapJoyOfferWallButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->tapJoyOfferWallButton,false,(void *)0x0);
    if (__this->tapJoyOfferWallButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->tapJoyOfferWallButton,false,(void *)0x0);
  }
  pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(pUVar9,(void *)0x0);
  __this->rushtext = pUVar9;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar9,ui,0,0x11,(void *)0x0);
  pUVar9 = __this->rushtext;
  if (pUVar9 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar18 = UIImage::GetObjectRect((UIImage *)auStack_250,pUVar9);
  UIImage::set_Rect(pUVar9,UVar18,(void *)auStack_250._0_4_);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) goto LAB_001c8a2e;
  bVar4 = GameApp::get_AppStatus(pGVar11,(void *)0x0);
  if ((bVar4 == 1) &&
     (iVar8 = UnityEngine.Application::get_systemLanguage((void *)0x0,(void *)0x0), iVar8 != 6)) {
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar11 == (GameApp *)0x0) goto LAB_001c8a2e;
    iVar8 = GameApp::get_SponsorPayStatus(pGVar11,(void *)0x0);
    if (iVar8 == 1) {
      FlurryScript::PlayFyber((void *)0x0,(void *)0x0);
    }
  }
  pUVar9 = __this->shadowImg;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar9);
  pUVar9 = __this->backBround;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar9);
  pUVar10 = __this->backBtn;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar10 = __this->tapJoyIcon;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar10 = __this->tapJoyButton;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar10 = __this->sponsorpayOfferWallIcon;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar10 = __this->sponsorpayIcon;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar10 = __this->tapJoyOfferWallButton;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar10 = __this->flurryIcon;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar10 = __this->flurryButton;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar9 = __this->facebookIcon;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar9);
  pUVar10 = __this->facebookButton;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar9 = __this->twitterIcon;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar9);
  pUVar10 = __this->twitterButton;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar10 = __this->adcolonyIcon;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar10 = __this->adcolonyButton;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar10 = __this->nativeXIcon;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar10 = __this->nativeXButton;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar10 = __this->FreeMithril_RunBlade;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar10);
  pUVar9 = __this->rushtext;
  func_0x00e97d5c(&uStack_68,0xf,__this);
  (*(code *)*puStack_64)(uStack_68,pUVar9);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar11 == (GameApp *)0x0) ||
     (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
  goto LAB_001c8a2e;
  bVar5 = UserState::GetFacebook(pUVar12,(void *)0x0);
  if (bVar5) {
    if (__this->facebookButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->facebookButton,false,(void *)0x0);
    if (__this->facebookButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->facebookButton,false,(void *)0x0);
    if (__this->facebookIcon == (UIImage *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->facebookIcon,false,(void *)0x0);
    if (__this->facebookIcon == (UIImage *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->facebookIcon,false,(void *)0x0);
  }
  bVar5 = UserState::GetTwitter(pUVar12,(void *)0x0);
  if (bVar5) {
    if (__this->twitterButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->twitterButton,false,(void *)0x0);
    if (__this->twitterButton == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->twitterButton,false,(void *)0x0);
    if (__this->twitterIcon == (UIImage *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->twitterIcon,false,(void *)0x0);
    if (__this->twitterIcon == (UIImage *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->twitterIcon,false,(void *)0x0);
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) goto LAB_001c8a2e;
  bVar4 = GameApp::get_AppStatus(pGVar11,(void *)0x0);
  if (bVar4 == 1) {
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
    goto LAB_001c8a2e;
    bVar4 = UserState::GetRewardStatus(pUVar12,(void *)0x0);
    if (bVar4 == 2) goto LAB_001c891a;
    if (__this->FreeMithril_RunBlade == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->FreeMithril_RunBlade,true,(void *)0x0);
    if (__this->FreeMithril_RunBlade == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->FreeMithril_RunBlade,true,(void *)0x0);
    if (__this->rushtext == (UIImage *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->rushtext,true,(void *)0x0);
  }
  else {
LAB_001c891a:
    if (__this->FreeMithril_RunBlade == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->FreeMithril_RunBlade,false,(void *)0x0);
    if (__this->FreeMithril_RunBlade == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->FreeMithril_RunBlade,false,(void *)0x0);
    if (__this->rushtext == (UIImage *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->rushtext,false,(void *)0x0);
    if (__this->rushtext == (UIImage *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->rushtext,false,(void *)0x0);
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar8 = GameApp::get_RushStatus(pGVar11,(void *)0x0);
  if (iVar8 == 0) {
    if (__this->FreeMithril_RunBlade == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->FreeMithril_RunBlade,false,(void *)0x0);
    if (__this->FreeMithril_RunBlade == (UIClickButton *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->FreeMithril_RunBlade,false,(void *)0x0);
    if (__this->rushtext == (UIImage *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)__this->rushtext,false,(void *)0x0);
    if (__this->rushtext == (UIImage *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)__this->rushtext,false,(void *)0x0);
  }
  pUVar13 = __this->stateMgr;
  __this_01 = (UIManager *)0x0;
  if (pUVar13 != (UIStateManager *)0x0) {
    __this_01 = pUVar13->m_UIManager;
  }
  if (pUVar13 != (UIStateManager *)0x0 && __this_01 != (UIManager *)0x0) {
    UIManager::SetEnable(__this_01,false,(void *)0x0);
    UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
    return;
  }
LAB_001c8a2e:
  func_0x00e899f0();
  return;
}



// void AdsUI__ShowDownloadIcon (AdsUI_o* __this, const MethodInfo* method);
// RVA 0x1c4a34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdsUI::ShowDownloadIcon(AdsUI *__this,void *method)

{
  return;
}



// void AdsUI__Draw (AdsUI_o* __this, const MethodInfo* method);
// RVA 0x1c4a38

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdsUI::Draw(AdsUI *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UIControl *__this_00;
  UnityEngine_GUILayoutEntry *pUVar5;
  undefined *extraout_r1;
  undefined *puVar6;
  void *method_00;
  UIControl *extraout_r2;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  UIPanelX *pUStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined1 **ppuStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  UIControl *pUStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c690;
  puStack_6c = auStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012580f0;
  puStack_70 = &UNK_00088745;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c690 = '\x01';
  }
  uStack_90 = 0xffffffff;
  UIControl::Draw((UIControl *)__this,(void *)0x0);
  uStack_90 = 0xffffffff;
  bVar2 = UIControl::get_Visible((UIControl *)__this,(void *)0x0);
  if (bVar2) {
    if (__this->m_Controls == (System_Collections_ArrayList *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_90 = 0xffffffff;
      iVar4 = func_0x00085808(unaff_r8);
      cVar1 = cRam0141c65c;
      pUStack_168 = (UIPanelX *)((iVar4 - extraout_r12 * extraout_r12) * 0x20);
      uStack_d4 = 0x887fb;
      ppuStack_144 = &puStack_d8;
      puStack_13c = (undefined1 *)&puStack_1a0;
      puStack_14c = PTR____gxx_personality_sj0_0127c070;
      puStack_148 = &UNK_01258110;
      puStack_140 = &UNK_0008897b;
      puStack_d8 = auStack_68 + 0x60;
      func_0x00e0bfbc(auStack_164);
      puVar6 = extraout_r1;
      if (cVar1 == '\0') {
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x80000270);
        puVar6 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_188 = 0;
      uStack_160 = 0xffffffff;
      UIPanelX::Destory(pUStack_168,puVar6);
      method_00 = (void *)pUStack_168[1].m_Rect.m_XMin;
      if (method_00 == (void *)0x0) {
LAB_00088a24:
        if (pUStack_168[1].m_Rect.m_YMin != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        if (pUStack_168[1].m_Rect.m_Width != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        func_0x00e0bfa4(auStack_164);
        return;
      }
      uStack_160 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_188,method_00);
      puStack_19c = (undefined4 *)PTR_DAT_0127d140;
      puStack_1a0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_160 = 3;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_188,(void *)*puStack_19c);
        if (!bVar2) break;
        uStack_160 = 4;
        pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_188,(void *)*puStack_1a0);
        if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_160 = 1;
          func_0x00e97d5c(&uStack_178,7);
          uStack_160 = 2;
          (*(code *)*puStack_174)(uStack_178);
        }
      }
      uStack_198 = uStack_188;
      uStack_194 = uStack_184;
      uStack_190 = uStack_180;
      uStack_18c = uStack_17c;
      uStack_160 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
        uStack_160 = 0xffffffff;
        func_0x00e899f0();
        uStack_160 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_160 = 0xffffffff;
        func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_160 = 0xffffffff;
        (*(code *)*puStack_16c)(uStack_170);
        if (pUStack_168[1].m_Rect.m_XMin != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,0x17);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
          goto LAB_00088a24;
        }
      }
      uStack_160 = 0xffffffff;
      func_0x00e899f0();
      uStack_160 = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x2b);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    if (iStack_98 == 0) {
      uStack_90 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_90 = 9;
      func_0x00e97d9c(&uStack_a8,1,*puStack_bc,iStack_98);
      uStack_90 = 10;
      iVar4 = (*(code *)*puStack_a4)(uStack_a8);
      puVar6 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      __this_00 = (UIControl *)func_0x0008a690(uVar3,*puStack_c0);
      if (__this_00 == (UIControl *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        __this_00 = extraout_r2;
      }
      uStack_90 = 5;
      pUStack_c4 = __this_00;
      bVar2 = UIControl::get_Visible(__this_00,(void *)0x0);
      if (bVar2) {
        uStack_90 = 6;
        func_0x00e97d5c(&uStack_b0,5,pUStack_c4);
        uStack_90 = 7;
        (*(code *)*puStack_ac)(uStack_b0);
      }
    }
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar6);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
  }
  func_0x00e0bfa4(auStack_94);
  return;
}



// void AdsUI__Update (AdsUI_o* __this, const MethodInfo* method);
// RVA 0x1c4a40

/* WARNING: Removing unreachable block (ram,0x0008a9fa) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdsUI::Update(AdsUI *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar4;
  int iVar5;
  UIControl *pUVar6;
  int iVar7;
  undefined4 uVar8;
  UIControl *extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  code *pcVar9;
  undefined4 ****ppppuVar10;
  undefined4 unaff_r8;
  undefined1 *puVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined4 uVar14;
  undefined4 ***pppuVar15;
  undefined8 uVar16;
  undefined1 auStack_190 [128];
  undefined4 ****ppppuStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 ****ppppuStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  UIControl *pUStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined4 ****ppppuStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined4 ***apppuStack_68 [2];
  
  cVar2 = cRam0141c694;
  ppppuVar10 = apppuStack_68 + 0x18;
  puStack_6c = auStack_d0;
  puVar11 = auStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258170;
  puStack_70 = &UNK_0008a98f;
  ppppuStack_74 = ppppuVar10;
  func_0x00e0bfbc(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    cRam0141c694 = '\x01';
  }
  uStack_90 = 0xffffffff;
  bVar3 = UIControl::get_Visible((UIControl *)__this,(void *)0x0);
  if (bVar3) {
    uVar13 = __this->m_Controls == (System_Collections_ArrayList *)0x0;
    uVar12 = 1;
    if ((bool)uVar13) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_90 = 0xffffffff;
      uVar16 = func_0x00085808(unaff_r8);
      uVar4 = extraout_r2_00;
      iVar5 = extraout_r3;
      if ((bool)uVar12 && !(bool)uVar13) {
        iStack_e4 = extraout_r3 << 4;
        iStack_dc = (int)ppppuVar10 * 0x10;
        uStack_d4 = 0x8aa45;
        uStack_e0 = 0x141c694;
        ppppuStack_d8 = ppppuVar10;
        if (cRam0141c69c == '\0') {
          uVar4 = func_0x00e8e7f8(0x150);
          *(undefined4 *)PTR_DAT_0127d394 = uVar4;
          cRam0141c69c = '\x01';
        }
        if (*(int *)((int)uVar16 + 8) != 0) {
          func_0x00e97d9c(&uStack_ec,0,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_e8)(uStack_ec,(int)((ulonglong)uVar16 >> 0x20));
          return;
        }
        uVar16 = func_0x00e899f0();
        uStack_f0 = 0x8aaab;
        ppppuStack_f4 = &ppppuStack_d8;
        ppppuVar10 = &ppppuStack_f4;
        puVar11 = auStack_190 + 0x80;
        uVar4 = extraout_r2_01;
        iVar5 = extraout_r3_00;
      }
      uVar14 = (undefined4)((ulonglong)uVar16 >> 0x20);
      iVar7 = (int)uVar16;
      if (cRam0141c6a4 == '\0') {
        uVar8 = func_0x00e8e7f8(0x174);
        *(undefined4 *)PTR_DAT_0127d39c = uVar8;
        uVar8 = func_0x00e8e7f8(0x150);
        *(undefined4 *)PTR_DAT_0127d394 = uVar8;
        cRam0141c6a4 = '\x01';
      }
      pppuVar15 = ppppuVar10[2];
      if (*(int *)(iVar7 + 0x38) == 0) {
        if (*(int *)(iVar7 + 8) == 0) {
          uVar16 = func_0x00e899f0();
          pUVar6 = (UIControl *)((ulonglong)uVar16 >> 0x20);
          *(undefined4 *)(puVar11 + -0x14) = 0x8ab7b;
          *(undefined4 *****)(puVar11 + -0x18) = ppppuVar10;
          *(undefined4 *)(puVar11 + -0x1c) = 0x141c6a4;
          *(undefined4 *)(puVar11 + -0x20) = uVar14;
          if (*(int *)((int)(void *)uVar16 + 0x34) != 0) {
            func_0x00e97d5c(puVar11 + -0x28,0x1e);
            (*(code *)**(undefined4 **)(puVar11 + -0x24))(*(undefined4 *)(puVar11 + -0x28),pUVar6);
            if (pUVar6 != (UIControl *)0x0) {
              UIControl::SetParent(pUVar6,(void *)uVar16,(void *)0x0);
              return;
            }
          }
          pUVar6 = (UIControl *)func_0x00e899f0();
          pUVar6[1].m_Rect.m_XMin = -NAN;
          *(undefined4 *)(puVar11 + -0x2c) = 0x8abb1;
          *(undefined1 **)(puVar11 + -0x30) = puVar11 + -0x18;
          *(undefined8 *)(puVar11 + -0x38) = uVar16;
          if (cRam0141c68c == '\x01') {
            uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar4 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar4;
            cRam0141c68c = '\x01';
          }
          __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar4);
          System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
          pUVar6[1].klass = __this_00;
          UIControl::_ctor(pUVar6,(void *)0x0);
          UIControl::set_Visible(pUVar6,false,(void *)0x0);
          pUVar6->m_Enable = false;
          return;
        }
        uVar14 = func_0x00e97d9c(puVar11 + -8,1,*(undefined4 *)PTR_DAT_0127d394);
        pcVar9 = (code *)**(undefined4 **)(puVar11 + -4);
        *(undefined4 **)(puVar11 + -0xc) = *(undefined4 **)(puVar11 + -4);
        *(undefined4 ****)(puVar11 + -0x10) = pppuVar15;
        (*pcVar9)(uVar14,*(undefined4 *)(puVar11 + -8),iVar7,uVar4,iVar5);
      }
      else {
        uVar8 = func_0x00e97d9c(puVar11 + -8,0,*(undefined4 *)PTR_DAT_0127d39c);
        pcVar9 = (code *)**(undefined4 **)(puVar11 + -4);
        *(undefined4 **)(puVar11 + -0xc) = *(undefined4 **)(puVar11 + -4);
        *(undefined4 ****)(puVar11 + -0x10) = pppuVar15;
        (*pcVar9)(uVar8,*(undefined4 *)(puVar11 + -8),uVar14,uVar4,iVar5);
      }
      return;
    }
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x2b);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    if (iStack_98 == 0) {
      uStack_90 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_90 = 9;
      func_0x00e97d9c(&uStack_a8,1,*puStack_bc,iStack_98);
      uStack_90 = 10;
      iVar5 = (*(code *)*puStack_a4)(uStack_a8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar4 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      pUVar6 = (UIControl *)func_0x0008a690(uVar4,*puStack_c0);
      if (pUVar6 == (UIControl *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r2;
      }
      uStack_90 = 5;
      pUStack_c4 = pUVar6;
      bVar3 = UIControl::get_Visible(pUVar6,(void *)0x0);
      if (bVar3) {
        uStack_90 = 6;
        func_0x00e97d5c(&uStack_b0,6,pUStack_c4);
        uStack_90 = 7;
        (*(code *)*puStack_ac)(uStack_b0);
      }
    }
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
  }
  func_0x00e0bfa4(auStack_94);
  return;
}



// bool AdsUI__HandleInput (AdsUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x1c4a48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AdsUI::HandleInput(AdsUI *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  bool bVar1;
  
  touch_00.position.x = touch.position.x;
  touch_00.fingerId = touch.fingerId;
  touch_00.position.y = touch.position.y;
  touch_00.deltaPosition.x = (float)touch.deltaPosition.x;
  touch_00.deltaPosition.y = (float)touch.deltaPosition.y;
  touch_00.deltaTime = touch.deltaTime;
  touch_00.tapCount = touch.tapCount;
  touch_00.phase = touch.phase;
  bVar1 = UIPanelX::HandleInput((UIPanelX *)__this,touch_00,(void *)0x0);
  return bVar1;
}



// void AdsUI__HandleEvent (AdsUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1c4a7c

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdsUI::HandleEvent(AdsUI *__this,UIControl *control,int command,float wparam,float lparam,
                       void *method)

{
  char cVar1;
  byte bVar2;
  System_String *pSVar3;
  System_IO_MemoryStream *__this_00;
  System_IO_BinaryWriter *__this_01;
  System_String *pSVar4;
  System_IO_FileStream *pSVar5;
  void *pvVar6;
  System_String *pSVar7;
  System_IO_FileStream *stream;
  UserState *pUVar8;
  undefined4 uVar9;
  UIClickButton *pUVar10;
  GameApp *pGVar11;
  undefined **ppuVar12;
  int iVar13;
  UIPanelX *__this_02;
  void *pvVar14;
  void *method_00;
  UIControl *method_01;
  undefined4 *unaff_r4;
  undefined4 uVar15;
  undefined *puVar16;
  undefined *puVar17;
  bool bVar18;
  float extraout_s0;
  float extraout_s1;
  undefined8 uVar19;
  undefined1 auStack_f0 [4];
  undefined4 uStack_ec;
  System_String *pSStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  GameApp *pGStack_dc;
  System_IO_MemoryStream *pSStack_d8;
  System_IO_BinaryReader *pSStack_d4;
  System_String *pSStack_c8;
  undefined1 auStack_c4 [4];
  System_String *pSStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  AdsUI **ppAStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  AdsUI *pAStack_38;
  UserState *pUStack_34;
  undefined4 *puStack_30;
  GameApp *pGStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 in_stack_ffffffe4;
  undefined4 *in_stack_ffffffe8;
  
  puVar16 = (undefined *)0x141e2bc;
  method_01 = control;
  if (cRam0141e2bc == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar9;
    uVar9 = func_0x00e8f1d0(0x499);
    *(undefined4 *)PTR_DAT_0127f04c = uVar9;
    uVar9 = func_0x00e8f1d0(0x49a);
    *(undefined4 *)PTR_DAT_0127f050 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49b);
    *(undefined4 *)PTR_DAT_0127f054 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49c);
    method_01 = (UIControl *)PTR_DAT_0127f058;
    *(undefined4 *)PTR_DAT_0127f058 = uVar9;
    cRam0141e2bc = '\x01';
    wparam = extraout_s0;
    lparam = extraout_s1;
  }
  puVar17 = PTR_DAT_0127cb14;
  pUVar10 = __this->adcolonyButton;
  bVar18 = (UIClickButton *)control != pUVar10;
  if (bVar18) {
    pUVar10 = __this->adcolonyIcon;
  }
  if (bVar18 && (UIClickButton *)control != pUVar10) {
    if ((UIClickButton *)control == __this->tapJoyButton) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c(wparam,lparam);
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar11 != (GameApp *)0x0) {
        bVar18 = GameApp::IsConnectedToInternet(pGVar11,(void *)0x0);
        if (!bVar18) {
          return;
        }
        ppuVar12 = &PTR_DAT_0127f04c;
        goto LAB_001c8d60;
      }
      goto LAB_001c9042;
    }
    if ((UIClickButton *)control == __this->tapJoyOfferWallButton) {
      if (puRam0141df98 == (undefined *)0x0) {
        puRam0141df98 = PTR_FUN_0127e90c;
      }
      _NSLog(0x12e5108,0x12e5118);
      uVar9 = uRam0135dc10;
      func_0x0001a168();
      puVar16 = PTR_s_showOffersWithViewController__01355924;
LAB_010a5fd4:
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)PTR__objc_msgSend_012884dc)(uVar9,puVar16);
      return;
    }
    pUVar10 = __this->sponsorpayButton;
    bVar18 = (UIClickButton *)control == pUVar10;
    if (!bVar18) {
      pUVar10 = __this->sponsorpayIcon;
    }
    if (bVar18 || (UIClickButton *)control == pUVar10) {
      iVar13 = *(int *)PTR_DAT_0127f050;
      if (cRam01424638 == '\0') {
        uVar9 = func_0x00e8f1d0(0x7c5,iVar13,0);
        *(undefined4 *)PTR_DAT_01283fd8 = uVar9;
        cRam01424638 = '\x01';
      }
      if (iVar13 == 0) {
        uVar9 = *(undefined4 *)PTR_DAT_01283fd8;
      }
      else {
        func_0x00e97d5c((int)register0x00000054 + -0x18,3,iVar13);
        uVar9 = (*(code *)*unaff_r4)(in_stack_ffffffe8);
      }
      if (pcRam014249d8 == (code *)0x0) {
        pcRam014249d8 =
             (code *)func_0x00e8c184(
                                    "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                    );
      }
      (*pcRam014249d8)(0,uVar9,0);
      return;
    }
    pUVar10 = __this->sponsorpayOfferWallButton;
    bVar18 = (UIClickButton *)control == pUVar10;
    if (!bVar18) {
      pUVar10 = __this->sponsorpayOfferWallIcon;
    }
    if (bVar18 || (UIClickButton *)control == pUVar10) {
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f054,(void *)0x0);
      if (puRam0141dfc8 == (undefined *)0x0) {
        puRam0141dfc8 = PTR_FUN_0127e8d0;
      }
      _NSLog(0x12e5198,0x12e5118);
      uVar9 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
      uVar9 = _objc_msgSend(uVar9,PTR_s_delegate_013551d0);
      puVar16 = PTR_s_SplaunchOfferWall_01355964;
      goto LAB_010a5fd4;
    }
    if ((UIClickButton *)control == __this->flurryButton) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c(wparam,lparam);
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar11 != (GameApp *)0x0) {
        bVar18 = GameApp::IsConnectedToInternet(pGVar11,(void *)0x0);
        if (!bVar18) {
          return;
        }
        if (puRam0141df9c == (undefined *)0x0) {
          puRam0141df9c = PTR_FUN_0127e8e0;
        }
        _NSLog(0x12e50f8);
        uVar9 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
        uVar9 = _objc_msgSend(uVar9,PTR_s_delegate_013551d0);
        puVar16 = PTR_s_ShowFlurryMoreGame_01355920;
        goto LAB_010a5fd4;
      }
    }
    else if ((UIClickButton *)control == __this->FreeMithril_RunBlade) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c(wparam,lparam);
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this = (AdsUI *)puVar17;
      if (pGVar11 != (GameApp *)0x0) {
        bVar18 = GameApp::IsConnectedToInternet(pGVar11,(void *)0x0);
        if (!bVar18) {
          return;
        }
        if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (pUVar8 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar8 != (UserState *)0x0)) {
          bVar2 = UserState::GetRewardStatus(pUVar8,(void *)0x0);
          if (bVar2 == 2) {
LAB_001c8d56:
            ppuVar12 = &PTR_DAT_0127f058;
LAB_001c8d60:
            uVar9 = *(undefined4 *)*ppuVar12;
            if (pcRam01424918 == (code *)0x0) {
              pcRam01424918 =
                   (code *)func_0x00e8c184("UnityEngine.Application::OpenURL(System.String)",0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x00519578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424918)(uVar9);
            return;
          }
          if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pUVar8 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar8 != (UserState *)0x0)) {
            UserState::SetRewardStatus(pUVar8,1,(void *)0x0);
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar11 != (GameApp *)0x0) {
              GameApp::Save(pGVar11,(void *)0x0);
              goto LAB_001c8d56;
            }
          }
        }
      }
    }
    else if ((UIClickButton *)control == __this->facebookButton) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c(wparam,lparam);
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      puVar16 = puVar17;
      if (pGVar11 != (GameApp *)0x0) {
        bVar18 = GameApp::IsConnectedToInternet(pGVar11,(void *)0x0);
        control = (UIControl *)PTR_DAT_0127ccd8;
        if (!bVar18) {
          return;
        }
        iVar13 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)control;
        }
        UnityEngine.Application::OpenURL
                  ((void *)0x0,*(System_String **)(*(int *)(iVar13 + 0x50) + 0x50),(void *)0x0);
        if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (control = (UIControl *)GameApp::GetUserState(pGVar11,(void *)0x0),
           (UserState *)control != (UserState *)0x0)) {
          bVar18 = UserState::GetFacebook((UserState *)control,(void *)0x0);
          if (bVar18) {
            return;
          }
          if (__this->facebookButton != (UIClickButton *)0x0) {
            UIControl::set_Enable((UIControl *)__this->facebookButton,false,(void *)0x0);
            if (__this->facebookButton != (UIClickButton *)0x0) {
              UIControl::set_Visible((UIControl *)__this->facebookButton,false,(void *)0x0);
              if (__this->facebookIcon != (UIImage *)0x0) {
                UIControl::set_Enable((UIControl *)__this->facebookIcon,false,(void *)0x0);
                if (__this->facebookIcon != (UIImage *)0x0) {
                  UIControl::set_Visible((UIControl *)__this->facebookIcon,false,(void *)0x0);
                  UserState::AddMithril((UserState *)control,3,(void *)0x0);
                  UserState::SetFacebook((UserState *)control,true,(void *)0x0);
                  if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar11 != (GameApp *)0x0) goto code_r0x00159070;
                }
              }
            }
          }
        }
      }
    }
    else if ((UIClickButton *)control == __this->twitterButton) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c(wparam,lparam);
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      puVar16 = puVar17;
      if (pGVar11 != (GameApp *)0x0) {
        bVar18 = GameApp::IsConnectedToInternet(pGVar11,(void *)0x0);
        control = (UIControl *)PTR_DAT_0127ccd8;
        if (!bVar18) {
          return;
        }
        iVar13 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)control;
        }
        UnityEngine.Application::OpenURL
                  ((void *)0x0,*(System_String **)(*(int *)(iVar13 + 0x50) + 0x54),(void *)0x0);
        if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (control = (UIControl *)GameApp::GetUserState(pGVar11,(void *)0x0),
           (UserState *)control != (UserState *)0x0)) {
          bVar18 = UserState::GetTwitter((UserState *)control,(void *)0x0);
          if (bVar18) {
            return;
          }
          if (__this->twitterButton != (UIClickButton *)0x0) {
            UIControl::set_Enable((UIControl *)__this->twitterButton,false,(void *)0x0);
            if (__this->twitterButton != (UIClickButton *)0x0) {
              UIControl::set_Visible((UIControl *)__this->twitterButton,false,(void *)0x0);
              if (__this->twitterIcon != (UIImage *)0x0) {
                UIControl::set_Enable((UIControl *)__this->twitterIcon,false,(void *)0x0);
                if (__this->twitterIcon != (UIImage *)0x0) {
                  UIControl::set_Visible((UIControl *)__this->twitterIcon,false,(void *)0x0);
                  UserState::AddMithril((UserState *)control,3,(void *)0x0);
                  UserState::SetTwitter((UserState *)control,true,(void *)0x0);
                  if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar11 == (GameApp *)0x0) goto LAB_001c904a;
code_r0x00159070:
                  if (cRam0141d78c == '\0') {
                    uVar9 = func_0x00e8e7f8(1,0);
                    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
                    uVar9 = func_0x00e8e7f8(0x155);
                    *(undefined4 *)PTR_DAT_0127d7f0 = uVar9;
                    uVar9 = func_0x00e8e7f8(0x265);
                    *(undefined4 *)PTR_DAT_0127ddf4 = uVar9;
                    uVar9 = func_0x00e8e7f8(0x132);
                    *(undefined4 *)PTR_DAT_0127ca38 = uVar9;
                    uVar9 = func_0x00e8f1d0(0x8f);
                    *(undefined4 *)PTR_DAT_0127c93c = uVar9;
                    uVar9 = func_0x00e8f1d0(0x2a9);
                    *(undefined4 *)PTR_DAT_0127e078 = uVar9;
                    uVar9 = func_0x00e8f1d0(0x2aa);
                    *(undefined4 *)PTR_DAT_0127e07c = uVar9;
                    uVar9 = func_0x00e8f1d0(0x2ab);
                    cRam0141d78c = '\x01';
                    *(undefined4 *)PTR_DAT_0127e080 = uVar9;
                  }
                  if (pGVar11->userState != (UserState *)0x0) {
                    if (pGVar11->userState->bInit == false) {
                      return;
                    }
                    pSVar3 = UnityEngine.Application::get_persistentDataPath
                                       ((void *)0x0,(void *)0x0);
                    puVar16 = PTR_DAT_0127c380;
                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    puVar17 = PTR_DAT_0127c93c;
                    pSVar3 = System.String::Concat
                                       ((void *)0x0,pSVar3,*(System_String **)PTR_DAT_0127c93c,
                                        (void *)0x0);
                    iVar13 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                    if (iVar13 == 0xb) {
                      pSVar3 = UnityEngine.Application::get_persistentDataPath
                                         ((void *)0x0,(void *)0x0);
                      iVar13 = *(int *)puVar16;
                      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar3 = System.String::Concat
                                         ((void *)0x0,pSVar3,*(System_String **)puVar17,(void *)0x0)
                      ;
                    }
                    bVar18 = System.IO.Directory::Exists((void *)0x0,pSVar3,(void *)0x0);
                    if (!bVar18) {
                      System.IO.Directory::CreateDirectory((void *)0x0,pSVar3,(void *)0x0);
                    }
                    __this_00 = (System_IO_MemoryStream *)
                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
                    System.IO.MemoryStream::_ctor(__this_00,(void *)0x0);
                    __this_01 = (System_IO_BinaryWriter *)
                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
                    System.IO.BinaryWriter::_ctor
                              (__this_01,(System_IO_Stream *)__this_00,(void *)0x0);
                    if ((pGVar11->userState != (UserState *)0x0) &&
                       (UserState::SaveData(pGVar11->userState,__this_01,(void *)0x0),
                       __this_00 != (System_IO_MemoryStream *)0x0)) {
                      func_0x00e97d5c(&uStack_28,0x1c,__this_00);
                      pvVar14 = (void *)(*(code *)*uStack_24)(uStack_28);
                      func_0x00e97d5c(&uStack_28,0xc,__this_00);
                      (*(code *)*uStack_24)(uStack_28);
                      if (__this_01 != (System_IO_BinaryWriter *)0x0) {
                        func_0x00e97d5c(&uStack_28,5,__this_01);
                        (*(code *)*uStack_24)(uStack_28);
                        pGStack_2c = pGVar11;
                        if (pGVar11->userState != (UserState *)0x0) {
                          pvVar14 = UserState::CryptBuffer(pGVar11->userState,pvVar14,(void *)0x0);
                          iVar13 = *(int *)puVar16;
                          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                             (*(int *)(iVar13 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pSVar4 = System.String::Concat
                                             ((void *)0x0,pSVar3,*(System_String **)PTR_DAT_0127e078
                                              ,(void *)0x0);
                          pSVar5 = System.IO.File::Open((void *)0x0,pSVar4,2,(void *)0x0);
                          if (pvVar14 != (void *)0x0 && pSVar5 != (System_IO_FileStream *)0x0) {
                            uVar9 = *(undefined4 *)((int)pvVar14 + 0xc);
                            func_0x00e97d5c(&uStack_28,0x14,pSVar5);
                            puStack_30 = uStack_24;
                            (*(code *)*uStack_24)(uStack_28,pvVar14,0,uVar9);
                            func_0x00e97d5c(&uStack_28,0xf,pSVar5);
                            (*(code *)*uStack_24)(uStack_28);
                            func_0x00e97d5c(&uStack_28,0xc,pSVar5);
                            (*(code *)*uStack_24)(uStack_28);
                            uVar9 = *(undefined4 *)((int)pvVar14 + 0xc);
                            uVar15 = *(undefined4 *)PTR_DAT_0127ca38;
                            func_0x00e87108(uVar15);
                            pvVar6 = (void *)func_0x00e860a0(uVar15,uVar9);
                            func_0x00e97d5c(&uStack_28,9,pvVar14);
                            (*(code *)*uStack_24)(uStack_28,pvVar6,0);
                            if (pGStack_2c->userState != (UserState *)0x0) {
                              pvVar14 = UserState::CryptMD5Buffer
                                                  (pGStack_2c->userState,pvVar6,(void *)0x0);
                              pSVar3 = System.String::Concat
                                                 ((void *)0x0,pSVar3,
                                                  *(System_String **)PTR_DAT_0127e07c,(void *)0x0);
                              pSVar5 = System.IO.File::Open((void *)0x0,pSVar3,2,(void *)0x0);
                              if (pvVar14 != (void *)0x0 && pSVar5 != (System_IO_FileStream *)0x0) {
                                uVar9 = *(undefined4 *)((int)pvVar14 + 0xc);
                                func_0x00e97d5c(&uStack_28,0x14,pSVar5);
                                puStack_30 = uStack_24;
                                (*(code *)*uStack_24)(uStack_28,pvVar14,0,uVar9);
                                func_0x00e97d5c(&uStack_28,0xf,pSVar5);
                                (*(code *)*uStack_24)(uStack_28);
                                func_0x00e97d5c(&uStack_28,0xc,pSVar5);
                                (*(code *)*uStack_24)(uStack_28);
                                UnityEngine.Debug::Log
                                          ((void *)0x0,*(void **)PTR_DAT_0127e080,(void *)0x0);
                                return;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  pGStack_dc = (GameApp *)func_0x00e899f0();
                  cVar1 = cRam0141d790;
                  pUStack_34 = (UserState *)0x1593f9;
                  ppAStack_a4 = &pAStack_38;
                  puStack_9c = auStack_f0;
                  puStack_ac = PTR____gxx_personality_sj0_0127c070;
                  puStack_a8 = &UNK_0125a2fc;
                  puStack_a0 = &UNK_0015994f;
                  pAStack_38 = (AdsUI *)((int)register0x00000054 + -8);
                  __Unwind_SjLj_Register(auStack_c4);
                  if (cVar1 == '\0') {
                    pSStack_c0 = (System_String *)0xffffffff;
                    uVar9 = func_0x00e8e7f8(1);
                    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
                    pSStack_c0 = (System_String *)0xffffffff;
                    uVar9 = func_0x00e8e7f8(0x155);
                    *(undefined4 *)PTR_DAT_0127d7f0 = uVar9;
                    pSStack_c0 = (System_String *)0xffffffff;
                    uVar9 = func_0x00e8e7f8(0x156);
                    *(undefined4 *)PTR_DAT_0127d680 = uVar9;
                    pSStack_c0 = (System_String *)0xffffffff;
                    uVar9 = func_0x00e8e7f8(0x79);
                    *(undefined4 *)PTR_DAT_0127c6cc = uVar9;
                    pSStack_c0 = (System_String *)0xffffffff;
                    uVar9 = func_0x00e8f1d0(0x8f);
                    *(undefined4 *)PTR_DAT_0127c93c = uVar9;
                    pSStack_c0 = (System_String *)0xffffffff;
                    uVar9 = func_0x00e8f1d0(0x2a9);
                    *(undefined4 *)PTR_DAT_0127e078 = uVar9;
                    pSStack_c0 = (System_String *)0xffffffff;
                    uVar9 = func_0x00e8f1d0(0x2aa);
                    *(undefined4 *)PTR_DAT_0127e07c = uVar9;
                    pSStack_c0 = (System_String *)0xffffffff;
                    uVar9 = func_0x00e8f1d0(0x2ac);
                    *(undefined4 *)PTR_DAT_0127e084 = uVar9;
                    pSStack_c0 = (System_String *)0xffffffff;
                    uVar9 = func_0x00e8f1d0(0x2ad);
                    *(undefined4 *)PTR_DAT_0127e088 = uVar9;
                    pSStack_c0 = (System_String *)0xffffffff;
                    uVar9 = func_0x00e8f1d0(0x2ae);
                    *(undefined4 *)PTR_DAT_0127e08c = uVar9;
                    pSStack_c0 = (System_String *)0xffffffff;
                    uVar9 = func_0x00e8f1d0(0x2af);
                    cRam0141d790 = '\x01';
                    *(undefined4 *)PTR_DAT_0127e090 = uVar9;
                  }
                  pSStack_c0 = (System_String *)0xffffffff;
                  pSVar3 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
                  puVar16 = PTR_DAT_0127c380;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    pSStack_c0 = (System_String *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  puVar17 = PTR_DAT_0127c93c;
                  pSStack_c0 = (System_String *)0xffffffff;
                  pSVar3 = System.String::Concat
                                     ((void *)0x0,pSVar3,*(System_String **)PTR_DAT_0127c93c,
                                      (void *)0x0);
                  pSStack_c0 = (System_String *)0xffffffff;
                  iVar13 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                  if (iVar13 == 0xb) {
                    pSStack_c0 = (System_String *)0xffffffff;
                    pSVar3 = UnityEngine.Application::get_persistentDataPath
                                       ((void *)0x0,(void *)0x0);
                    if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar16 + 0x60) == 0)) {
                      pSStack_c0 = (System_String *)0xffffffff;
                      func_0x00e97f1c();
                    }
                    pSStack_c0 = (System_String *)0xffffffff;
                    pSVar3 = System.String::Concat
                                       ((void *)0x0,pSVar3,*(System_String **)puVar17,(void *)0x0);
                  }
                  if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar16 + 0x60) == 0)) {
                    pSStack_c0 = (System_String *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  puVar17 = PTR_DAT_0127e078;
                  pSStack_c0 = (System_String *)0xffffffff;
                  pSVar4 = System.String::Concat
                                     ((void *)0x0,pSVar3,*(System_String **)PTR_DAT_0127e078,
                                      (void *)0x0);
                  pSStack_c0 = (System_String *)0xffffffff;
                  bVar18 = System.IO.File::Exists((void *)0x0,pSVar4,(void *)0x0);
                  if (!bVar18) {
LAB_0015990c:
                    __Unwind_SjLj_Unregister(auStack_c4);
                    return;
                  }
                  if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar16 + 0x60) == 0)) {
                    pSStack_c0 = (System_String *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  pSVar4 = (System_String *)PTR_DAT_0127e07c;
                  pSStack_c0 = (System_String *)0xffffffff;
                  pSVar7 = System.String::Concat
                                     ((void *)0x0,pSVar3,*(System_String **)PTR_DAT_0127e07c,
                                      (void *)0x0);
                  pSStack_c0 = (System_String *)0xffffffff;
                  bVar18 = System.IO.File::Exists((void *)0x0,pSVar7,(void *)0x0);
                  if (!bVar18) goto LAB_0015990c;
                  if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar16 + 0x60) == 0)) {
                    pSStack_c0 = (System_String *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  pvVar14 = (void *)0xffffffff;
                  pSStack_c0 = (System_String *)0xffffffff;
                  pSVar7 = System.String::Concat
                                     ((void *)0x0,pSVar3,*(System_String **)puVar17,(void *)0x0);
                  pSStack_c0 = (System_String *)0xffffffff;
                  pSVar5 = System.IO.File::Open((void *)0x0,pSVar7,3,(void *)0x0);
                  pSStack_c0 = (System_String *)0xffffffff;
                  pSVar7 = System.String::Concat((void *)0x0,pSVar3,pSVar4->klass,(void *)0x0);
                  pSStack_c0 = (System_String *)0xffffffff;
                  stream = System.IO.File::Open((void *)0x0,pSVar7,3,(void *)0x0);
                  if (pGStack_dc->userState != (UserState *)0x0) {
                    pSStack_c0 = (System_String *)0xffffffff;
                    pvVar14 = UserState::GetBytesFromStream
                                        (pGStack_dc->userState,(System_IO_Stream *)pSVar5,
                                         (void *)0x0);
                    if (pGStack_dc->userState == (UserState *)0x0) {
LAB_001599f6:
                      pSStack_c0 = (System_String *)0xffffffff;
                      func_0x00e899f0();
                    }
                    else {
                      pSVar3 = (System_String *)0xffffffff;
                      pSStack_c0 = (System_String *)0xffffffff;
                      pvVar6 = UserState::GetBytesFromStream
                                         (pGStack_dc->userState,(System_IO_Stream *)stream,
                                          (void *)0x0);
                      if (pGStack_dc->userState != (UserState *)0x0) {
                        pSStack_c0 = (System_String *)0xffffffff;
                        bVar18 = UserState::VerifyMD5
                                           (pGStack_dc->userState,pvVar14,pvVar6,(void *)0x0);
                        if (!bVar18) goto LAB_0015990c;
                        if (pGStack_dc->userState != (UserState *)0x0) {
                          pSVar4 = (System_String *)0xffffffff;
                          pSStack_c0 = (System_String *)0xffffffff;
                          pvVar14 = UserState::DecryptBuffer
                                              (pGStack_dc->userState,pvVar14,(void *)0x0);
                          if (pSVar5 == (System_IO_FileStream *)0x0) goto LAB_00159a0c;
                          pSStack_c0 = (System_String *)0xffffffff;
                          func_0x00e97d5c(&uStack_e4,0xc,pSVar5);
                          pSStack_c0 = (System_String *)0xffffffff;
                          (*(code *)*puStack_e0)(uStack_e4);
                          if (stream != (System_IO_FileStream *)0x0) {
                            pSStack_c0 = (System_String *)0xffffffff;
                            func_0x00e97d5c(&uStack_e4,0xc,stream);
                            pSStack_c0 = (System_String *)0xffffffff;
                            (*(code *)*puStack_e0)(uStack_e4);
                            pSStack_c0 = (System_String *)0xffffffff;
                            pSStack_d8 = (System_IO_MemoryStream *)
                                         func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
                            pSStack_c0 = (System_String *)0xffffffff;
                            pSVar3 = (System_String *)0x0;
                            System.IO.MemoryStream::_ctor(pSStack_d8,pvVar14,(void *)0x0);
                            pSStack_c0 = (System_String *)0xffffffff;
                            pSStack_d4 = (System_IO_BinaryReader *)
                                         func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
                            pSStack_c0 = (System_String *)0xffffffff;
                            System.IO.BinaryReader::_ctor
                                      (pSStack_d4,(System_IO_Stream *)pSStack_d8,(void *)0x0);
                            pSStack_c8 = (System_String *)0x0;
                            pSStack_c0 = (System_String *)0x1;
                            UnityEngine.Debug::Log
                                      ((void *)0x0,*(void **)PTR_DAT_0127e084,(void *)0x0);
                            pUVar8 = pGStack_dc->userState;
                            if (pUVar8 == (UserState *)0x0) {
                              pSStack_c8 = (System_String *)0x0;
                              pSStack_c0 = (System_String *)0x2;
                              pUVar8 = (UserState *)func_0x00e899f0();
                            }
                            pSStack_c8 = (System_String *)0x0;
                            pSStack_c0 = (System_String *)0x3;
                            pSStack_e8 = UserState::LoadData(pUVar8,pSStack_d4,(void *)0x0);
                            pSStack_c0 = (System_String *)0x4;
                            uStack_ec = 0;
                            pSStack_c8 = pSStack_e8;
                            UnityEngine.Debug::Log
                                      ((void *)0x0,*(void **)PTR_DAT_0127e088,(void *)0x0);
                            pSVar4 = pSStack_e8;
                            pvVar14 = (void *)0x0;
                            if (pSStack_d4 != (System_IO_BinaryReader *)0x0) {
                              pSVar3 = (System_String *)0xffffffff;
                              pSStack_c0 = (System_String *)0xffffffff;
                              func_0x00e97d5c(&uStack_e4,6,pSStack_d4);
                              pSStack_c0 = (System_String *)0xffffffff;
                              (*(code *)*puStack_e0)(uStack_e4);
                              if (pSStack_d8 == (System_IO_MemoryStream *)0x0) goto LAB_00159a00;
                              pSStack_c0 = (System_String *)0xffffffff;
                              func_0x00e97d5c(&uStack_e4,0xc,pSStack_d8);
                              pSStack_c0 = (System_String *)0xffffffff;
                              (*(code *)*puStack_e0)(uStack_e4);
                              if (pGStack_dc->userState != (UserState *)0x0 &&
                                  pSVar4 != (System_String *)0x0) {
                                pSStack_c0 = (System_String *)0xffffffff;
                                bVar18 = System.String::Equals
                                                   (pSVar4,pGStack_dc->userState->version,
                                                    (void *)0x0);
                                if (!bVar18) {
                                  pSStack_c0 = (System_String *)0xffffffff;
                                  UnityEngine.Debug::Log
                                            ((void *)0x0,*(void **)PTR_DAT_0127e08c,(void *)0x0);
                                  pSStack_c0 = (System_String *)0xffffffff;
                                  GameApp::Save(pGStack_dc,method_00);
                                  pSStack_c0 = (System_String *)0xffffffff;
                                  UnityEngine.Debug::Log
                                            ((void *)0x0,*(void **)PTR_DAT_0127e090,(void *)0x0);
                                }
                                goto LAB_0015990c;
                              }
                            }
                          }
                        }
                        goto LAB_001599f6;
                      }
                    }
LAB_00159a00:
                    pSStack_c0 = pSVar3;
                    func_0x00e899f0();
                  }
                  pSStack_c0 = pvVar14;
                  func_0x00e899f0();
LAB_00159a0c:
                  pSStack_c0 = pSVar4;
                  func_0x00e899f0();
                  pSStack_c0 = (System_String *)0xffffffff;
                  func_0x0014db34(uStack_ec);
                  pSStack_c0 = (System_String *)0xffffffff;
                  __Unwind_SjLj_Resume();
                  return;
                }
              }
            }
          }
        }
      }
    }
    else {
      if ((UIClickButton *)control != __this->backBtn) {
        if ((UIClickButton *)control != __this->nativeXButton) {
          return;
        }
        if (puRam0141dfd4 == (undefined *)0x0) {
          puRam0141dfd4 = PTR_FUN_0127e8fc;
        }
        _NSLog(0x12e51b8,0x12e5118);
        uVar9 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
        uVar9 = _objc_msgSend(uVar9,PTR_s_delegate_013551d0);
        puVar16 = PTR_s_ShowNative_01355978;
        goto LAB_010a5fd4;
      }
      Close(__this,method_01);
      if (__this->m_Parent != (void *)0x0) {
        func_0x00e97d9c((int)register0x00000054 + -0x1c,1,*(undefined4 *)PTR_DAT_0127d394);
        uStack_24 = (undefined4 *)0x0;
        (*(code *)*in_stack_ffffffe8)(in_stack_ffffffe4,__this,0,0);
        return;
      }
    }
  }
  else {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c(wparam,lparam);
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar11 != (GameApp *)0x0) {
      bVar18 = GameApp::IsConnectedToInternet(pGVar11,(void *)0x0);
      if (!bVar18) {
        return;
      }
      if (puRam0141dfa0 == (undefined *)0x0) {
        puRam0141dfa0 = PTR_FUN_0127e8e8;
      }
      _NSLog(0x12e5128);
      _objc_msgSend(uRam0135dc14,PTR_s_playVideoAdForZone_withDelegate__01355928,0x12e4ca8,0);
      return;
    }
LAB_001c9042:
    func_0x00e899f0();
  }
  func_0x00e899f0();
  puVar17 = puVar16;
LAB_001c904a:
  uVar19 = func_0x00e899f0();
  __this_02 = (UIPanelX *)uVar19;
  uStack_28 = 0x1c904f;
  pAStack_38 = __this;
  pUStack_34 = (UserState *)control;
  puStack_30 = (undefined4 *)puVar17;
  pGStack_2c = (GameApp *)((int)register0x00000054 + -8);
  if (cRam0141e2c0 == '\0') {
    uVar9 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar9;
    uVar9 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar9;
    cRam0141e2c0 = '\x01';
  }
  pvVar14 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d324);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar14,*(void **)PTR_DAT_0127d2e4);
  __this_02[2].m_Rect.m_Height = (float)pvVar14;
  UIPanelX::_ctor(__this_02,(void *)0x0);
  __this_02[1].klass = (void *)((ulonglong)uVar19 >> 0x20);
  return;
}



