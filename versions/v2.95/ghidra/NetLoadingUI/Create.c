// NetLoadingUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetLoadingUI__Create (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1dfbb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::Create(NetLoadingUI *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  UIControl *pUVar5;
  int iVar6;
  int iVar7;
  MessageBoxUI *pMVar8;
  int iVar9;
  void *module;
  uint uVar10;
  undefined4 extraout_r0;
  NetLoadingUI *extraout_r0_00;
  NetLoadingUI *extraout_r0_01;
  undefined4 extraout_r0_02;
  System_String *__this_00;
  IAPManager *__this_01;
  UnitUI *ui;
  void *method_00;
  NetLoadingUI *__this_02;
  MessageBoxUI *pMVar11;
  MessageBoxUI *unaff_r5;
  UIBlock *pUVar12;
  UIStateManager *pUVar13;
  UIImage *pUVar14;
  undefined8 uVar15;
  undefined1 extraout_var [12];
  undefined1 auVar16 [16];
  undefined8 uVar22;
  UnityEngine_Rect UVar17;
  undefined1 extraout_var_00 [12];
  undefined1 auVar18 [16];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_06 [12];
  undefined1 auVar20 [16];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_08 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_12;
  float value;
  float value_00;
  undefined8 extraout_d2;
  undefined8 uVar23;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d3;
  undefined8 uVar24;
  undefined8 extraout_d3_00;
  undefined8 extraout_d3_01;
  void *pvVar25;
  float fVar26;
  NetworkManager *pNVar27;
  float fVar28;
  float fVar29;
  undefined4 uStackY_198;
  undefined4 *puStackY_194;
  NetLoadingUI *pNStackY_190;
  MessageBoxUI *pMStackY_18c;
  undefined1 *puStackY_188;
  undefined4 uStackY_184;
  void *pvStack_158;
  float fStack_154;
  NetworkManager *pNStack_150;
  MessageBoxUI *pMStack_14c;
  undefined1 auStack_148 [32];
  void *pvStack_128;
  float fStack_124;
  undefined1 auStack_120 [48];
  undefined1 auStack_f0 [40];
  void *pvStack_c8;
  float fStack_c4;
  NetworkManager *pNStack_c0;
  MessageBoxUI *pMStack_bc;
  longlong lStack_b8;
  NetworkManager *pNStack_b0;
  MessageBoxUI *pMStack_ac;
  longlong lStack_a8;
  NetworkManager *pNStack_a0;
  MessageBoxUI *pMStack_9c;
  longlong lStack_98;
  NetworkManager *pNStack_90;
  MessageBoxUI *pMStack_8c;
  longlong lStack_88;
  NetworkManager *pNStack_80;
  MessageBoxUI *pMStack_7c;
  longlong lStack_78;
  NetworkManager *pNStack_70;
  MessageBoxUI *pMStack_6c;
  float fStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_60 [16];
  
  if (cRam0141e4a0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar3;
    cRam0141e4a0 = '\x01';
  }
  pvVar25 = (void *)0x0;
  fVar26 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pNVar27 = *(NetworkManager **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pMVar11 = *(MessageBoxUI **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_78 = (ulonglong)(uint)fVar26 << 0x20;
  pMStack_6c = pMVar11;
  pNStack_70 = pNVar27;
  lStack_88 = (ulonglong)(uint)fVar26 << 0x20;
  pMStack_7c = pMVar11;
  pNStack_80 = pNVar27;
  lStack_98 = (ulonglong)(uint)fVar26 << 0x20;
  pMStack_8c = pMVar11;
  pNStack_90 = pNVar27;
  lStack_a8 = (ulonglong)(uint)fVar26 << 0x20;
  pMStack_9c = pMVar11;
  pNStack_a0 = pNVar27;
  lStack_b8 = (ulonglong)(uint)fVar26 << 0x20;
  pMStack_ac = pMVar11;
  pNStack_b0 = pNVar27;
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar4->vUI;
  }
  __this_02 = (NetLoadingUI *)0x141e4a0;
  if (pRVar4 != (Res2DManager *)0x0 && unaff_r5 != (MessageBoxUI *)0x0) {
    if ((uint)unaff_r5->m_Id < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)&unaff_r5[1].m_Rect.m_Width + 3);
    pUVar5 = (UIControl *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
    auVar16._12_4_ = 0;
    auVar16._0_12_ = extraout_var;
    auVar16 = auVar16 << 0x20;
    UIBlock::_ctor(pUVar5,(void *)0x0);
    __this->m_block = (UIBlock *)pUVar5;
    iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    UVar17._8_8_ = auVar16._8_8_;
    UVar17._0_8_ = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    pvStack_c8 = pvVar25;
    fStack_c4 = fVar26;
    pNStack_c0 = pNVar27;
    pMStack_bc = pMVar11;
    UnityEngine.Rect::_ctor
              (UVar17,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),(float)extraout_d3,
               (float)((ulonglong)extraout_d3 >> 0x20),&pvStack_c8);
    unaff_r5 = (MessageBoxUI *)0x0;
    if (pUVar5 != (UIControl *)0x0) {
      UIControl::set_Rect(pUVar5,UVar17,pvStack_c8);
      pUVar12 = __this->m_block;
      func_0x00e97d5c(&fStack_68,0xf,__this);
      (*(code *)*puStack_64)(fStack_68,pUVar12);
      iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127ccd8;
      iVar7 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      fVar28 = *(float *)(*(int *)(iVar7 + 0x50) + 0xc);
      pMVar8 = (MessageBoxUI *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      fVar29 = *(float *)(*(int *)(*(int *)puVar1 + 0x50) + 8);
      iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      uVar3 = *(undefined4 *)PTR_DAT_0127ca38;
      func_0x00e87108(uVar3);
      module = (void *)func_0x00e860a0(uVar3,2);
      __this_02 = __this;
      unaff_r5 = pMVar8;
      if (module != (void *)0x0) {
        uVar10 = *(uint *)((int)module + 0xc);
        if (uVar10 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar10 = *(uint *)((int)module + 0xc);
        }
        *(undefined1 *)((int)module + 0x10) = 1;
        if (uVar10 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar2 = PTR_DAT_0127d3a0;
        *(undefined1 *)((int)module + 0x11) = 2;
        unaff_r5 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)puVar2);
        __this_02 = (NetLoadingUI *)0x0;
        UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
        __this->m_loadImg = (UIImage *)unaff_r5;
        if (unaff_r5 != (MessageBoxUI *)0x0) {
          UIImage::AddObject((UIImage *)unaff_r5,ui,1,module,(void *)0x0);
          if (__this->m_loadImg != (UIImage *)0x0) {
            uVar15 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
            uVar22 = FixedToFP(CONCAT44(pMVar8,pMVar8),0,0,0,0x20);
            uVar23 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
            uVar24 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
            uVar15 = CONCAT44(pMVar8,(float)uVar15 / fVar28);
            fVar29 = (float)uVar22 / fVar29;
            fVar28 = (float)uVar23 / (float)uVar24;
            UVar17 = UIImage::GetObjectRect((UIImage *)(auStack_f0 + 0x18),__this->m_loadImg);
            __this_03._8_8_ = UVar17._8_8_;
            __this_03.m_XMin = 1.5;
            __this_03.m_YMin = 1.5;
            lStack_78 = auStack_f0._24_8_;
            pNStack_70 = (NetworkManager *)auStack_f0._32_4_;
            pMStack_6c = (MessageBoxUI *)auStack_f0._36_4_;
            if (1.5 <= fVar28) {
              UnityEngine.Rect::get_width(__this_03,&lStack_78);
              auVar18._8_8_ = extraout_var_00._4_8_;
              auVar18._0_8_ = FloatVectorMult(uVar15,CONCAT44(extraout_r0,extraout_r0),2,0x20);
              __this_03._4_12_ = auVar18._4_12_;
              __this_03.m_XMin = (float)auVar18._0_8_ / fVar29;
              UnityEngine.Rect::set_width(__this_03,value,&lStack_78);
            }
            unaff_r5 = (MessageBoxUI *)__this->m_loadImg;
            __this_04.m_XMin = UnityEngine.Rect::get_width(__this_03,&lStack_78);
            __this_04.m_YMin = (float)extraout_var_01._0_4_;
            __this_04.m_Width = (float)extraout_var_01._4_4_;
            __this_04.m_Height = (float)extraout_var_01._8_4_;
            auVar19._0_4_ = UnityEngine.Rect::get_height(__this_04,&lStack_78);
            auVar19._4_12_ = extraout_var_02;
            auStack_f0._20_4_ = 0.0;
            auStack_f0._16_4_ = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (auVar19._0_8_,extraout_var_02._4_4_,extraout_var_02._8_4_,auStack_f0 + 0x10);
            __this_02 = extraout_r0_00;
            if (unaff_r5 != (MessageBoxUI *)0x0) {
              UIImage::SetSize((UIImage *)unaff_r5,auVar19._0_8_,(void *)auStack_f0._16_4_);
              pUVar14 = __this->m_loadImg;
              if (pUVar14 != (UIImage *)0x0) {
                __this_02 = (NetLoadingUI *)auStack_f0;
                UVar17 = UIImage::GetObjectRect((UIImage *)__this_02,pUVar14);
                lStack_88 = auStack_f0._0_8_;
                pNStack_80 = (NetworkManager *)auStack_f0._8_4_;
                pMStack_7c = (MessageBoxUI *)auStack_f0._12_4_;
                UnityEngine.Rect::get_x(UVar17,&lStack_88);
                if (__this->m_loadImg != (UIImage *)0x0) {
                  UVar17 = UIImage::GetObjectRect((UIImage *)(auStack_120 + 0x20),__this->m_loadImg)
                  ;
                  lStack_98 = auStack_120._32_8_;
                  pNStack_90 = (NetworkManager *)auStack_120._40_4_;
                  pMStack_8c = (MessageBoxUI *)auStack_120._44_4_;
                  __this_05.m_XMin = UnityEngine.Rect::get_y(UVar17,&lStack_98);
                  __this_05.m_YMin = (float)extraout_var_03._0_4_;
                  __this_05.m_Width = (float)extraout_var_03._4_4_;
                  __this_05.m_Height = (float)extraout_var_03._8_4_;
                  __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,&lStack_78);
                  __this_06.m_YMin = (float)extraout_var_04._0_4_;
                  __this_06.m_Width = (float)extraout_var_04._4_4_;
                  __this_06.m_Height = (float)extraout_var_04._8_4_;
                  __this_07.m_XMin = UnityEngine.Rect::get_height(__this_06,&lStack_78);
                  __this_07.m_YMin = (float)extraout_var_05._0_4_;
                  __this_07.m_Width = (float)extraout_var_05._4_4_;
                  __this_07.m_Height = (float)extraout_var_05._8_4_;
                  auStack_120._16_4_ = pvVar25;
                  auStack_120._20_4_ = fVar26;
                  auStack_120._24_4_ = pNVar27;
                  auStack_120._28_4_ = pMVar11;
                  UnityEngine.Rect::_ctor
                            (__this_07,(float)extraout_d2_00,
                             (float)((ulonglong)extraout_d2_00 >> 0x20),(float)extraout_d3_00,
                             (float)((ulonglong)extraout_d3_00 >> 0x20),auStack_120 + 0x10);
                  UIImage::set_Rect(pUVar14,__this_07,(void *)auStack_120._16_4_);
                  unaff_r5 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)puVar2);
                  UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
                  __this->m_loadLightImg = (UIImage *)unaff_r5;
                  __this_02 = extraout_r0_01;
                  if (unaff_r5 != (MessageBoxUI *)0x0) {
                    UIImage::AddObject((UIImage *)unaff_r5,ui,1,3,(void *)0x0);
                    if (__this->m_loadLightImg != (UIImage *)0x0) {
                      UVar17 = UIImage::GetObjectRect((UIImage *)auStack_120,__this->m_loadLightImg)
                      ;
                      __this_08._8_8_ = UVar17._8_8_;
                      __this_08.m_XMin = 1.5;
                      __this_08.m_YMin = 1.5;
                      lStack_78 = auStack_120._0_8_;
                      pNStack_70 = (NetworkManager *)auStack_120._8_4_;
                      pMStack_6c = (MessageBoxUI *)auStack_120._12_4_;
                      if (1.5 <= fVar28) {
                        UnityEngine.Rect::get_width(__this_08,&lStack_78);
                        auVar20._8_8_ = extraout_var_06._4_8_;
                        auVar20._0_8_ =
                             FloatVectorMult(uVar15,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
                        __this_08._4_12_ = auVar20._4_12_;
                        __this_08.m_XMin = (float)auVar20._0_8_ / fVar29;
                        UnityEngine.Rect::set_width(__this_08,value_00,&lStack_78);
                      }
                      __this_02 = (NetLoadingUI *)&lStack_78;
                      unaff_r5 = (MessageBoxUI *)__this->m_loadLightImg;
                      __this_09.m_XMin = UnityEngine.Rect::get_width(__this_08,__this_02);
                      __this_09.m_YMin = (float)extraout_var_07._0_4_;
                      __this_09.m_Width = (float)extraout_var_07._4_4_;
                      __this_09.m_Height = (float)extraout_var_07._8_4_;
                      auVar21._0_4_ = UnityEngine.Rect::get_height(__this_09,__this_02);
                      auVar21._4_12_ = extraout_var_08;
                      fStack_124 = 0.0;
                      pvStack_128 = (void *)0x0;
                      UnityEngine.Vector2::_ctor
                                (auVar21._0_8_,extraout_var_08._4_4_,extraout_var_08._8_4_,
                                 &pvStack_128);
                      if (unaff_r5 != (MessageBoxUI *)0x0) {
                        UIImage::SetSize((UIImage *)unaff_r5,auVar21._0_8_,pvStack_128);
                        pUVar14 = __this->m_loadLightImg;
                        if (pUVar14 != (UIImage *)0x0) {
                          __this_02 = (NetLoadingUI *)(auStack_148 + 0x10);
                          UVar17 = UIImage::GetObjectRect((UIImage *)__this_02,pUVar14);
                          lStack_a8 = auStack_148._16_8_;
                          pNStack_a0 = (NetworkManager *)auStack_148._24_4_;
                          pMStack_9c = (MessageBoxUI *)auStack_148._28_4_;
                          UnityEngine.Rect::get_x(UVar17,&lStack_a8);
                          if (__this->m_loadLightImg != (UIImage *)0x0) {
                            UVar17 = UIImage::GetObjectRect
                                               ((UIImage *)auStack_148,__this->m_loadLightImg);
                            lStack_b8 = auStack_148._0_8_;
                            pNStack_b0 = (NetworkManager *)auStack_148._8_4_;
                            pMStack_ac = (MessageBoxUI *)auStack_148._12_4_;
                            __this_10.m_XMin = UnityEngine.Rect::get_y(UVar17,&lStack_b8);
                            __this_10.m_YMin = (float)extraout_var_09._0_4_;
                            __this_10.m_Width = (float)extraout_var_09._4_4_;
                            __this_10.m_Height = (float)extraout_var_09._8_4_;
                            __this_11.m_XMin = UnityEngine.Rect::get_width(__this_10,&lStack_78);
                            __this_11.m_YMin = (float)extraout_var_10._0_4_;
                            __this_11.m_Width = (float)extraout_var_10._4_4_;
                            __this_11.m_Height = (float)extraout_var_10._8_4_;
                            __this_12.m_XMin = UnityEngine.Rect::get_height(__this_11,&lStack_78);
                            __this_12.m_YMin = (float)extraout_var_11._0_4_;
                            __this_12.m_Width = (float)extraout_var_11._4_4_;
                            __this_12.m_Height = (float)extraout_var_11._8_4_;
                            pvStack_158 = pvVar25;
                            fStack_154 = fVar26;
                            pNStack_150 = pNVar27;
                            pMStack_14c = pMVar11;
                            UnityEngine.Rect::_ctor
                                      (__this_12,(float)extraout_d2_01,
                                       (float)((ulonglong)extraout_d2_01 >> 0x20),
                                       (float)extraout_d3_01,
                                       (float)((ulonglong)extraout_d3_01 >> 0x20),&pvStack_158);
                            pMVar11 = pMStack_14c;
                            UIImage::set_Rect(pUVar14,__this_12,pvStack_158);
                            pUVar14 = __this->m_loadImg;
                            func_0x00e97d5c(&fStack_68,0xf,__this);
                            (*(code *)*puStack_64)(fStack_68,pUVar14);
                            pUVar14 = __this->m_loadLightImg;
                            func_0x00e97d5c(&fStack_68,0xf,__this);
                            (*(code *)*puStack_64)(fStack_68,pUVar14);
                            __this_02 = (NetLoadingUI *)PTR_DAT_0127e7f0;
                            pUVar13 = __this->stateMgr;
                            unaff_r5 = (MessageBoxUI *)
                                       func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
                            UIPanelX::_ctor((UIPanelX *)unaff_r5,(void *)0x0);
                            unaff_r5->stateMgr = pUVar13;
                            __this->msgUI = unaff_r5;
                            if (unaff_r5 != (MessageBoxUI *)0x0) {
                              MessageBoxUI::Create(unaff_r5,method_00);
                              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              __this_00 = UIConstant::GetMessage((void *)0x0,0x16,(void *)0x0);
                              if (__this_00 != (System_String *)0x0) {
                                unaff_r5 = (MessageBoxUI *)
                                           System.String::Replace
                                                     (__this_00,*(System_String **)PTR_DAT_0127f0c8,
                                                      *(System_String **)PTR_DAT_0127c910,
                                                      (void *)0x0);
                                iVar6 = *(int *)__this_02;
                                pMVar8 = __this->msgUI;
                                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar6 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar6 = *(int *)__this_02;
                                }
                                if ((pMVar8 != (MessageBoxUI *)0x0) &&
                                   (MessageBoxUI::CreateConfirm
                                              (pMVar8,(System_String *)unaff_r5,
                                               *(byte *)(*(int *)(iVar6 + 0x50) + 0x2e),
                                               *(byte *)(*(int *)(iVar6 + 0x50) + 0xb),pMVar11),
                                   __this->msgUI != (MessageBoxUI *)0x0)) {
                                  func_0x00e97d5c(&fStack_68,0xd);
                                  (*(code *)*puStack_64)(fStack_68);
                                  pMVar11 = __this->msgUI;
                                  func_0x00e97d5c(&fStack_68,0xf,__this);
                                  (*(code *)*puStack_64)(fStack_68,pMVar11);
                                  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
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
        }
      }
    }
  }
  pUVar5 = (UIControl *)func_0x00e899f0();
  uStackY_184 = 0x1e41eb;
  pNStackY_190 = __this_02;
  pMStackY_18c = unaff_r5;
  puStackY_188 = auStack_60 + 0x58;
  if (cRam0141e388 == '\0') {
    uVar3 = func_0x00e8e7f8(0x287);
    *(undefined4 *)PTR_DAT_0127e228 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4c6);
    *(undefined4 *)PTR_DAT_0127f0f4 = uVar3;
    cRam0141e388 = '\x01';
  }
  UIControl::set_Visible(pUVar5,true,(void *)0x0);
  UIControl::set_Enable(pUVar5,true,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127e228 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e228 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = IAPManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (IAPManager *)0x0) {
    __this_01 = (IAPManager *)func_0x00e899f0();
  }
  IAPManager::Delivered(__this_01,(void *)0x0);
  iVar6 = *(int *)PTR_DAT_0127f0f4;
  if (cRam01424638 == '\0') {
    uVar3 = func_0x00e8f1d0(0x7c5,iVar6,0);
    *(undefined4 *)PTR_DAT_01283fd8 = uVar3;
    cRam01424638 = '\x01';
  }
  if (iVar6 == 0) {
    uVar3 = *(undefined4 *)PTR_DAT_01283fd8;
  }
  else {
    func_0x00e97d5c(&uStackY_198,3,iVar6);
    uVar3 = (*(code *)*puStackY_194)(uStackY_198);
  }
  if (pcRam014249d8 == (code *)0x0) {
    pcRam014249d8 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                );
  }
  (*pcRam014249d8)(0,uVar3,0);
  return;
}
