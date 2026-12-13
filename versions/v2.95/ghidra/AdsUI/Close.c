// AdsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
