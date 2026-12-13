// MainMenuUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool MainMenuUI__Update (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1e40e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainMenuUI::Update(MainMenuUI *__this,void *method)

{
  undefined1 (*pauVar1) [16];
  UITouchInner touch;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined *puVar4;
  byte bVar5;
  bool bVar6;
  undefined1 extraout_r0;
  undefined4 uVar7;
  System_String *pSVar8;
  void *pvVar9;
  UIStateManager *pUVar10;
  UIManager *__this_00;
  int iVar11;
  UISpriteX *extraout_r0_00;
  NavigationMenuUI *extraout_r0_01;
  MainMenuUI *extraout_r0_02;
  UISpriteX *extraout_r0_03;
  UIClickButton *extraout_r0_04;
  MainMenuUI *extraout_r0_05;
  NavigationMenuUI *extraout_r0_06;
  UISpriteX *extraout_r0_07;
  MainMenuUI *pMVar12;
  float extraout_r0_08;
  longlong *extraout_r0_09;
  float extraout_r0_10;
  float extraout_r0_11;
  undefined4 extraout_r0_12;
  float extraout_r0_13;
  undefined *extraout_r1;
  undefined *extraout_r1_00;
  undefined *extraout_r1_01;
  undefined *extraout_r1_02;
  undefined *extraout_r1_03;
  undefined *extraout_r1_04;
  undefined *extraout_r1_05;
  undefined *method_00;
  void *method_01;
  undefined *extraout_r1_06;
  void *pvVar13;
  undefined *extraout_r1_07;
  undefined *extraout_r1_08;
  undefined *extraout_r1_09;
  undefined *extraout_r1_10;
  undefined *extraout_r1_11;
  void *method_02;
  UIAnimation *__this_01;
  UIImage *pUVar14;
  MessageBoxUI *__this_02;
  longlong *method_03;
  longlong *method_04;
  UISpriteX *pUVar15;
  undefined1 *method_05;
  NavigationMenuUI *pNVar16;
  NavigationMenuUI *unaff_r10;
  UIClickButton *__this_03;
  float extraout_s0;
  UnityEngine_Rect in_q0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_04;
  UnityEngine_Rect UVar17;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_09 [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_15 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_11;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float fVar21;
  float left;
  float left_00;
  float left_01;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s4_07;
  float fVar22;
  float left_02;
  float left_03;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float fVar23;
  float top;
  float top_00;
  float top_01;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float fVar24;
  float top_02;
  float top_03;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float width;
  float width_00;
  float width_01;
  float extraout_s6_04;
  float extraout_s6_05;
  float extraout_s6_06;
  float extraout_s6_07;
  float fVar25;
  float width_02;
  float width_03;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float height;
  float height_00;
  float height_01;
  float extraout_s7_04;
  float extraout_s7_05;
  float extraout_s7_06;
  float extraout_s7_07;
  float fVar26;
  float height_02;
  float height_03;
  UserState *pUVar27;
  void *pvVar28;
  void *pvVar29;
  UISpriteX *pUVar30;
  UISpriteX *pUVar31;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar32;
  void *pvStackY_470;
  float fStackY_46c;
  void *pvStackY_468;
  float fStackY_464;
  undefined1 auStackY_460 [32];
  undefined1 auStackY_440 [32];
  void *pvStackY_420;
  float fStackY_41c;
  void *pvStackY_418;
  float fStackY_414;
  undefined1 auStackY_410 [32];
  undefined1 auStackY_3f0 [32];
  undefined1 auStackY_3d0 [24];
  void *pvStackY_3b8;
  float fStackY_3b4;
  longlong lStackY_3b0;
  void *pvStackY_3a8;
  float fStackY_3a4;
  longlong lStackY_3a0;
  void *pvStackY_398;
  float fStackY_394;
  longlong lStackY_390;
  void *pvStackY_388;
  float fStackY_384;
  longlong lStackY_380;
  void *pvStackY_378;
  float fStackY_374;
  longlong lStackY_370;
  void *pvStackY_368;
  float fStackY_364;
  longlong lStackY_360;
  void *pvStackY_358;
  float fStackY_354;
  longlong lStackY_350;
  void *pvStackY_348;
  float fStackY_344;
  longlong lStackY_340;
  void *pvStackY_338;
  float fStackY_334;
  void *pvStackY_330;
  float fStackY_32c;
  void *pvStackY_328;
  float fStackY_324;
  undefined8 uStackY_320;
  undefined1 *puStackY_310;
  MainMenuUI *pMStackY_30c;
  UIClickButton *pUStackY_308;
  UIImage *pUStackY_304;
  longlong *plStackY_300;
  longlong *plStackY_2fc;
  MessageBoxUI ***pppMStackY_2f8;
  undefined4 uStackY_2f4;
  float fStackY_2f0;
  undefined4 uStackY_2ec;
  void *pvStackY_2e0;
  float fStackY_2dc;
  void *pvStackY_2d8;
  float fStackY_2d4;
  undefined1 auStackY_2d0 [48];
  undefined1 auStackY_2a0 [24];
  void *pvStackY_288;
  float fStackY_284;
  longlong lStackY_280;
  void *pvStackY_278;
  float fStackY_274;
  longlong lStackY_270;
  void *pvStackY_268;
  float fStackY_264;
  void *pvStackY_260;
  float fStackY_25c;
  void *pvStackY_258;
  UISpriteX *pUStackY_254;
  UISpriteX *pUStackY_24c;
  NavigationMenuUI *pNStackY_248;
  UISpriteX *pUStackY_244;
  int iStackY_240;
  MainMenuUI *pMStackY_23c;
  MessageBoxUI **ppMStackY_238;
  undefined4 uStackY_234;
  UISpriteX *pUStackY_230;
  undefined4 uStackY_22c;
  void *pvStackY_220;
  float fStackY_21c;
  void *pvStackY_218;
  UISpriteX *pUStackY_214;
  undefined1 auStackY_210 [32];
  void *pvStackY_1f0;
  float fStackY_1ec;
  void *pvStackY_1e8;
  UISpriteX *pUStackY_1e4;
  UnityEngine_Vector2 UStackY_1e0;
  void *pvStackY_1d8;
  int iStackY_1d4;
  UnityEngine_Vector2 UStackY_1d0;
  void *pvStackY_1c8;
  int iStackY_1c4;
  longlong lStackY_1c0;
  void *pvStackY_1b8;
  UISpriteX *pUStackY_1b4;
  longlong lStackY_1b0;
  void *pvStackY_1a8;
  UISpriteX *pUStackY_1a4;
  UnityEngine_Vector2 UStackY_1a0;
  void *pvStackY_198;
  UISpriteX *pUStackY_194;
  UnityEngine_Vector2 UStackY_190;
  void *pvStackY_188;
  UISpriteX *pUStackY_184;
  void *apvStackY_180 [3];
  UISpriteX *pUStackY_174;
  UserState *pUStackY_170;
  void *pvStackY_16c;
  UIImage *pUStackY_168;
  UISpriteX *pUStackY_164;
  MessageBoxUI *pMStackY_128;
  NetLoadingUI *pNStackY_124;
  UISpriteX *in_stack_fffffee0;
  undefined1 auStack_e8 [28];
  UISpriteX *pUStack_cc;
  UserState *pUStack_c8;
  void *pvStack_c4;
  UIImage *pUStack_c0;
  UISpriteX *pUStack_bc;
  UserState *pUStack_b8;
  void *pvStack_b4;
  UIImage *pUStack_b0;
  UISpriteX *pUStack_ac;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [32];
  UserState *pUStack_78;
  void *pvStack_74;
  UIImage *pUStack_70;
  UISpriteX *pUStack_6c;
  UIControl UStack_68;
  undefined4 *puStack_34;
  
  if (cRam0141e3c0 == '\0') {
    uVar7 = func_0x00e8e7f8(0x311);
    *(undefined4 *)PTR_DAT_0127eee4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    uVar7 = func_0x00e8f1d0(0xd);
    *(undefined4 *)PTR_DAT_0127c438 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x84);
    method = PTR_DAT_0127c910;
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    in_q0.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127c910 = uVar7;
    cRam0141e3c0 = '\x01';
  }
  pUVar27 = (UserState *)0x0;
  pvVar28 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar14 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar30 = *(UISpriteX **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this_03 = (UIClickButton *)&UStack_68.m_Rect;
  UStack_68._32_8_ = ZEXT48(pvVar28) << 0x20;
  UStack_68.m_ClipRect.m_Width = (float)pUVar30;
  UStack_68.m_ClipRect.m_YMin = (float)pUVar14;
  UStack_68.m_Rect._0_8_ = ZEXT48(pvVar28) << 0x20;
  UStack_68.m_Rect.m_Height = (float)pUVar30;
  UStack_68.m_Rect.m_Width = (float)pUVar14;
  UStack_68._0_8_ = ZEXT48(pvVar28) << 0x20;
  UStack_68.m_Id = (int)pUVar30;
  UStack_68.m_Parent = pUVar14;
  bVar5 = __this->state;
  pMVar12 = __this;
  switch(bVar5) {
  case 0:
    Create(__this,method);
    unaff_r10 = (NavigationMenuUI *)PTR_DAT_0127eee4;
    iVar11 = *(int *)PTR_DAT_0127eee4;
    fVar21 = extraout_s4;
    fVar23 = extraout_s5;
    fVar22 = extraout_s6;
    fVar24 = extraout_s7;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      in_q0.m_XMin = (float)func_0x00e97f1c();
      in_q0.m_YMin = (float)extraout_var_00._0_4_;
      in_q0.m_Width = (float)extraout_var_00._4_4_;
      in_q0.m_Height = (float)extraout_var_00._8_4_;
      iVar11 = *(int *)unaff_r10;
      fVar21 = extraout_s4_00;
      fVar23 = extraout_s5_00;
      fVar22 = extraout_s6_00;
      fVar24 = extraout_s7_00;
    }
    puVar4 = PTR_DAT_0127ccd8;
    if (*(char *)(*(int *)(iVar11 + 0x50) + 3) == '\0') {
      __this->state = 5;
      if (__this->touchToMenu != (UIImage *)0x0) {
        UIControl::set_Visible((UIControl *)__this->touchToMenu,false,(void *)0x0);
        if (__this->titleImg != (UIImage *)0x0) {
          UIControl::set_Visible((UIControl *)__this->titleImg,true,(void *)0x0);
          fVar21 = extraout_s4_02;
          fVar23 = extraout_s5_02;
          fVar22 = extraout_s6_02;
          fVar24 = extraout_s7_02;
          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
            in_q0.m_XMin = (float)func_0x00e97f1c();
            in_q0.m_YMin = (float)extraout_var_02._0_4_;
            in_q0.m_Width = (float)extraout_var_02._4_4_;
            in_q0.m_Height = (float)extraout_var_02._8_4_;
            fVar21 = extraout_s4_03;
            fVar23 = extraout_s5_03;
            fVar22 = extraout_s6_03;
            fVar24 = extraout_s7_03;
          }
          pUStack_78 = pUVar27;
          pvStack_74 = pvVar28;
          pUStack_70 = pUVar14;
          pUStack_6c = pUVar30;
          UnityEngine.Rect::_ctor(in_q0,fVar21,fVar23,fVar22,fVar24,&pUStack_78);
          in_stack_fffffee0 = pUStack_6c;
          SetPosition(__this,in_q0,pUStack_78);
          unaff_r10 = __this->navigationMenu;
          if (unaff_r10 != (NavigationMenuUI *)0x0) {
            UVar17 = UIControl::get_Rect((UIControl *)(auStack_98 + 0x10),unaff_r10);
            UStack_68.m_Visible = (bool)auStack_98[0x10];
            UStack_68.m_Enable = (bool)auStack_98[0x11];
            UStack_68.m_Clip = (bool)auStack_98[0x12];
            UStack_68._35_1_ = auStack_98[0x13];
            UStack_68.m_ClipRect.m_XMin = (float)auStack_98._20_4_;
            UStack_68.m_ClipRect.m_YMin = (float)auStack_98._24_4_;
            UStack_68.m_ClipRect.m_Width = (float)auStack_98._28_4_;
            UnityEngine.Rect::get_x(UVar17,&UStack_68.m_Visible);
            if (__this->navigationMenu != (NavigationMenuUI *)0x0) {
              iVar11 = __this->navigationMenuPosY;
              UVar17 = UIControl::get_Rect((UIControl *)auStack_98,__this->navigationMenu);
              UStack_68.m_Rect.m_XMin = (float)auStack_98._0_4_;
              UStack_68.m_Rect.m_YMin = (float)auStack_98._4_4_;
              UStack_68.m_Rect.m_Width = (float)auStack_98._8_4_;
              UStack_68.m_Rect.m_Height = (float)auStack_98._12_4_;
              UnityEngine.Rect::get_width(UVar17,__this_03);
              if (__this->navigationMenu != (NavigationMenuUI *)0x0) {
                UVar17 = UIControl::get_Rect((UIControl *)auStack_a8,__this->navigationMenu);
                UStack_68.klass = (void *)auStack_a8._0_4_;
                UStack_68.monitor = (void *)auStack_a8._4_4_;
                UStack_68.m_Parent = (void *)auStack_a8._8_4_;
                UStack_68.m_Id = auStack_a8._12_4_;
                UnityEngine.Rect::get_height(UVar17,&UStack_68);
                UVar17._8_8_ = extraout_var_03._4_8_;
                UVar17._0_8_ = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
                pUStack_b8 = pUVar27;
                pvStack_b4 = pvVar28;
                pUStack_b0 = pUVar14;
                pUStack_ac = pUVar30;
                UnityEngine.Rect::_ctor(UVar17,left,top,width,height,&pUStack_b8);
                NavigationMenuUI::set_Rect(unaff_r10,UVar17,pUStack_b8);
                return false;
              }
            }
          }
        }
      }
    }
    else {
      __this->state = 2;
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        in_q0.m_XMin = (float)func_0x00e97f1c();
        in_q0.m_YMin = (float)extraout_var_01._0_4_;
        in_q0.m_Width = (float)extraout_var_01._4_4_;
        in_q0.m_Height = (float)extraout_var_01._8_4_;
        fVar21 = extraout_s4_01;
        fVar23 = extraout_s5_01;
        fVar22 = extraout_s6_01;
        fVar24 = extraout_s7_01;
      }
      pUStack_c8 = pUVar27;
      pvStack_c4 = pvVar28;
      pUStack_c0 = pUVar14;
      pUStack_bc = pUVar30;
      UnityEngine.Rect::_ctor(in_q0,fVar21,fVar23,fVar22,fVar24,&pUStack_c8);
      in_stack_fffffee0 = pUStack_bc;
      SetPosition(__this,in_q0,pUStack_c8);
      if (__this->titleImg != (UIImage *)0x0) {
        __this_01 = __this->titleAnima;
        UVar17 = UIImage::get_Rect((UIImage *)(auStack_e8 + 0x10),__this->titleImg);
        if (__this_01 != (UIAnimation *)0x0) {
          UIControl::set_Rect((UIControl *)__this_01,UVar17,(void *)auStack_e8._16_4_);
          in_stack_fffffee0 = pUStack_cc;
          if (__this->titleImg != (UIImage *)0x0) {
            __this_03 = (UIClickButton *)__this->titleAnima;
            UVar17 = UIImage::get_Rect((UIImage *)auStack_e8,__this->titleImg);
            puVar4 = PTR_DAT_0127c438;
            in_stack_fffffee0 = pUStack_cc;
            if (__this_03 != (UIClickButton *)0x0) {
              UIAnimation::SetPostion
                        ((UIAnimation *)__this_03,*(System_String **)PTR_DAT_0127c438,UVar17,
                         (void *)auStack_e8._0_4_);
              in_stack_fffffee0 = (UISpriteX *)auStack_e8._8_4_;
              if (__this->titleAnima != (UIAnimation *)0x0) {
                UIAnimation::PlayAnimation(__this->titleAnima,*(System_String **)puVar4,(void *)0x0)
                ;
                in_stack_fffffee0 = (UISpriteX *)auStack_e8._8_4_;
                if (__this->titleAnima != (UIAnimation *)0x0) {
                  UIControl::set_Visible((UIControl *)__this->titleAnima,true,(void *)0x0);
                  iVar11 = *(int *)unaff_r10;
                  method = (void *)(uint)*(byte *)(iVar11 + 0xad);
                  in_stack_fffffee0 = (UISpriteX *)auStack_e8._8_4_;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
                     (method = *(void **)(iVar11 + 0x60), method == (undefined *)0x0)) {
                    func_0x00e97f1c();
                    iVar11 = *(int *)unaff_r10;
                    method = extraout_r1;
                    in_stack_fffffee0 = (UISpriteX *)auStack_e8._8_4_;
                  }
                  *(undefined1 *)(*(int *)(iVar11 + 0x50) + 3) = 0;
                  goto code_r0x001e8716;
                }
              }
            }
          }
        }
      }
    }
    break;
  default:
LAB_001e871a:
    if (bVar5 == 0) goto LAB_001e873c;
    goto code_r0x001e871e;
  case 2:
    iVar11 = __this->count + 1;
    __this->count = iVar11;
    if (__this->touchToMenu == (UIImage *)0x0) break;
    UIControl::set_Visible((UIControl *)__this->touchToMenu,iVar11 % 0x32 < 0x19,(void *)0x0);
    if (__this->titleAnima == (UIAnimation *)0x0) break;
    bVar6 = UIAnimation::IsOverPlayAnimation(__this->titleAnima,(void *)0x0);
    method = extraout_r1_00;
    if (!bVar6) {
code_r0x001e8716:
      bVar5 = __this->state;
      goto LAB_001e871a;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar9 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar9 != (void *)0x0) {
      unaff_r10 = (NavigationMenuUI *)((int)pvVar9 + 0x2c);
      method = extraout_r1_01;
      for (pMVar12 = (MainMenuUI *)0x0; (int)pMVar12 < (int)*(MainMenuUI **)((int)pvVar9 + 0xc);
          pMVar12 = (MainMenuUI *)((int)&pMVar12->klass + 1)) {
        if (*(MainMenuUI **)((int)pvVar9 + 0xc) <= pMVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_001e8756;
        pvVar13 = unaff_r10->klass;
        bVar6 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->stateMgr->m_UIManager,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar6 && pvVar13 == (void *)0x3) {
          __this->state = 3;
          if (__this->titleImg == (UIImage *)0x0) goto LAB_001e8756;
          UIControl::set_Visible((UIControl *)__this->titleImg,true,(void *)0x0);
          if (__this->touchToMenu == (UIImage *)0x0) goto LAB_001e8756;
          UIControl::set_Visible((UIControl *)__this->touchToMenu,false,(void *)0x0);
          if (__this->titleAnima == (UIAnimation *)0x0) goto LAB_001e8756;
          UIControl::set_Visible((UIControl *)__this->titleAnima,false,(void *)0x0);
          method = extraout_r1_10;
          break;
        }
        unaff_r10 = (NavigationMenuUI *)&unaff_r10->m_Visible;
        method = extraout_r1_09;
      }
      goto code_r0x001e8716;
    }
    goto code_r0x001e875a;
  case 3:
    bVar6 = UpdateAnima(__this,method);
    method = extraout_r1_02;
    if (!bVar6) goto code_r0x001e8716;
    __this->state = 4;
code_r0x001e871e:
    pMVar12 = __this;
    if (__this->navigationMenu != (NavigationMenuUI *)0x0) {
      bVar6 = NavigationMenuUI::IsWorkingIAP(__this->navigationMenu,method);
      if (__this->blink != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActiveRecursively(__this->blink,!bVar6,(void *)0x0);
        method = extraout_r1_11;
LAB_001e873c:
        ShowMovieMsg(__this,method);
        return false;
      }
    }
    break;
  case 4:
    bVar6 = UpdateNavMenu(__this,method);
    puVar4 = PTR_DAT_0127eee4;
    method = extraout_r1_03;
    if (!bVar6) goto code_r0x001e8716;
    __this->state = 5;
    uVar32 = func_0x001ce94c(__this->stateMgr,*(undefined4 *)puVar4);
    method = (void *)((ulonglong)uVar32 >> 0x20);
    if ((int)uVar32 != 0) {
      if (*(char *)((int)uVar32 + 0x69) != '\x01') goto code_r0x001e8716;
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar8 = UIConstant::GetMessage((void *)0x0,0x2b,(void *)0x0);
      if (pSVar8 != (System_String *)0x0) {
        pSVar8 = System.String::Replace
                           (pSVar8,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        pMVar12 = (MainMenuUI *)PTR_DAT_0127e7f0;
        __this_02 = __this->msgUI;
        iVar11 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)pMVar12;
        }
        if ((__this_02 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateConfirm
                      (__this_02,pSVar8,*(byte *)(*(int *)(iVar11 + 0x50) + 0x2e),
                       *(byte *)(*(int *)(iVar11 + 0x50) + 0x1b),in_stack_fffffee0),
           __this->msgUI != (MessageBoxUI *)0x0)) {
          func_0x00e97d5c(&UStack_68.m_ClipRect.m_Height,0xe);
          (*(code *)*puStack_34)(UStack_68.m_ClipRect.m_Height);
          method = extraout_r1_04;
          goto code_r0x001e8716;
        }
      }
    }
    break;
  case 5:
    if (__this->logining != false) {
      if (__this->netLoadingUI == (NetLoadingUI *)0x0) break;
      bVar6 = NetLoadingUI::IsVisiableMessage(__this->netLoadingUI,method);
      method = extraout_r1_05;
      if ((bVar6) &&
         (bVar6 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0),
         method = method_00, bVar6)) {
        __this->logining = false;
        LoginAsUser(__this,method_00);
        return false;
      }
    }
    ShowRewardMsg(__this,method);
    ShowPromotion(__this,method_01);
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar9 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar9 != (void *)0x0) {
      unaff_r10 = (NavigationMenuUI *)((int)pvVar9 + 0x2c);
      method = extraout_r1_06;
      for (__this_03 = (UIClickButton *)0x0;
          (int)__this_03 < (int)*(UIClickButton **)((int)pvVar9 + 0xc);
          __this_03 = (UIClickButton *)((int)&__this_03->klass + 1)) {
        if (*(UIClickButton **)((int)pvVar9 + 0xc) <= __this_03) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_001e8756;
        auVar3 = *(undefined1 (*) [12])&unaff_r10[-1].m_time;
        pauVar1 = (undefined1 (*) [16])((int)&unaff_r10[-1].m_beginTime.ticks._ticks + 4);
        pUVar15 = *(UISpriteX **)*pauVar1;
        pMVar12 = (MainMenuUI *)unaff_r10[-1].ipadImg;
        auVar18 = *pauVar1;
        pvVar13 = unaff_r10->klass;
        bVar6 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->stateMgr->m_UIManager,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        method = extraout_r1_07;
        if (bVar6) {
          pUVar10 = __this->stateMgr;
          __this_00 = (UIManager *)0x0;
          if (pUVar10 != (UIStateManager *)0x0) {
            __this_00 = pUVar10->m_UIManager;
          }
          if (pUVar10 == (UIStateManager *)0x0 || __this_00 == (UIManager *)0x0) goto LAB_001e8756;
          touch.phase = (int)pvVar13;
          touch._12_16_ = auVar18;
          touch._0_12_ = auVar3;
          UIManager::HandleInput(__this_00,touch,(void *)0x0);
          method = extraout_r1_08;
          in_stack_fffffee0 = pUVar15;
        }
        unaff_r10 = (NavigationMenuUI *)&unaff_r10->m_Visible;
      }
      goto code_r0x001e8716;
    }
  }
LAB_001e8756:
  func_0x00e899f0();
  __this = pMVar12;
code_r0x001e875a:
  iVar11 = func_0x00e899f0();
  value.m_YMin = (float)extraout_var_04._0_4_;
  value.m_Width = (float)extraout_var_04._4_4_;
  value.m_Height = (float)extraout_var_04._8_4_;
  value.m_XMin = extraout_s0_00;
  pNStackY_124 = (NetLoadingUI *)0x1e875f;
  pvVar9 = (void *)0x0;
  fVar21 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar13 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar31 = *(UISpriteX **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar15 = (UISpriteX *)&UStackY_190;
  UStackY_1a0 = (UnityEngine_Vector2)((ulonglong)(uint)fVar21 << 0x20);
  pUStackY_194 = pUVar31;
  pvStackY_198 = pvVar13;
  lStackY_1b0 = (ulonglong)(uint)fVar21 << 0x20;
  pUStackY_1a4 = pUVar31;
  pvStackY_1a8 = pvVar13;
  UStackY_190 = (UnityEngine_Vector2)((ulonglong)(uint)fVar21 << 0x20);
  pUStackY_184 = pUVar31;
  pvStackY_188 = pvVar13;
  lStackY_1c0 = (ulonglong)(uint)fVar21 << 0x20;
  pUStackY_1b4 = pUVar31;
  pvStackY_1b8 = pvVar13;
  apvStackY_180[0] = method_02;
  pUStackY_174 = in_stack_fffffee0;
  pUStackY_170 = pUVar27;
  pvStackY_16c = pvVar28;
  pUStackY_168 = pUVar14;
  pUStackY_164 = pUVar30;
  pMStackY_128 = (MessageBoxUI *)(auStack_98 + 0x90);
  if (*(UIImage **)(iVar11 + 0x30) != (UIImage *)0x0) {
    uStackY_22c = 0;
    pUStackY_230 = in_stack_fffffee0;
    UIImage::set_Rect(*(UIImage **)(iVar11 + 0x30),value,method_02);
    __this = (MainMenuUI *)apvStackY_180;
    __this_03 = *(UIClickButton **)(iVar11 + 0x34);
    __this_04.m_XMin = UnityEngine.Rect::get_x(value,__this);
    __this_04.m_YMin = (float)extraout_var_05._0_4_;
    __this_04.m_Width = (float)extraout_var_05._4_4_;
    __this_04.m_Height = (float)extraout_var_05._8_4_;
    unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(iVar11 + 0x3c));
    UnityEngine.Rect::get_y(__this_04,__this);
    in_stack_fffffee0 = extraout_r0_00;
    unaff_r10 = extraout_r0_01;
    if (*(void **)(iVar11 + 0x34) != (void *)0x0) {
      uVar7 = *(undefined4 *)(iVar11 + 0x40);
      UVar17 = UIClickButton::get_Rect((UIClickButton *)&UStackY_1d0,*(void **)(iVar11 + 0x34));
      UStackY_190 = UStackY_1d0;
      pvStackY_188 = pvStackY_1c8;
      pUStackY_184 = (UISpriteX *)iStackY_1c4;
      UnityEngine.Rect::get_width(UVar17,pUVar15);
      __this = extraout_r0_02;
      if (*(void **)(iVar11 + 0x34) != (void *)0x0) {
        UVar17 = UIClickButton::get_Rect((UIClickButton *)&UStackY_1e0,*(void **)(iVar11 + 0x34));
        uVar32 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar7),2);
        unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),unaff_d10,2);
        UStackY_1a0 = UStackY_1e0;
        pvStackY_198 = pvStackY_1d8;
        pUStackY_194 = (UISpriteX *)iStackY_1d4;
        __this_05.m_XMin = UnityEngine.Rect::get_height(UVar17,&UStackY_1a0);
        __this_05.m_YMin = (float)extraout_var_06._0_4_;
        __this_05.m_Width = (float)extraout_var_06._4_4_;
        __this_05.m_Height = (float)extraout_var_06._8_4_;
        uStackY_22c = 0;
        pUStackY_230 = extraout_r0_03;
        pvStackY_1f0 = pvVar9;
        fStackY_1ec = fVar21;
        pvStackY_1e8 = pvVar13;
        pUStackY_1e4 = pUVar31;
        UnityEngine.Rect::_ctor(__this_05,left_00,top_00,width_00,height_00,&pvStackY_1f0);
        pUVar15 = extraout_r0_03;
        if (__this_03 != (UIClickButton *)0x0) {
          pUStackY_230 = pUStackY_1e4;
          uStackY_22c = 0;
          UIClickButton::set_Rect(__this_03,__this_05,pvStackY_1f0);
          in_stack_fffffee0 = *(UISpriteX **)(iVar11 + 0x38);
          __this_06.m_XMin = UnityEngine.Rect::get_x(__this_05,apvStackY_180);
          __this_06.m_YMin = (float)extraout_var_07._0_4_;
          __this_06.m_Width = (float)extraout_var_07._4_4_;
          __this_06.m_Height = (float)extraout_var_07._8_4_;
          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(iVar11 + 0x44));
          UnityEngine.Rect::get_y(__this_06,apvStackY_180);
          __this = extraout_r0_05;
          __this_03 = extraout_r0_04;
          if (*(void **)(iVar11 + 0x38) != (void *)0x0) {
            pUVar15 = (UISpriteX *)(auStackY_210 + 0x10);
            uVar7 = *(undefined4 *)(iVar11 + 0x48);
            UVar17 = UIClickButton::get_Rect((UIClickButton *)pUVar15,*(void **)(iVar11 + 0x38));
            lStackY_1b0 = auStackY_210._16_8_;
            pvStackY_1a8 = (void *)auStackY_210._24_4_;
            pUStackY_1a4 = (UISpriteX *)auStackY_210._28_4_;
            UnityEngine.Rect::get_width(UVar17,&lStackY_1b0);
            unaff_r10 = extraout_r0_06;
            if (*(void **)(iVar11 + 0x38) != (void *)0x0) {
              UVar17 = UIClickButton::get_Rect
                                 ((UIClickButton *)auStackY_210,*(void **)(iVar11 + 0x38));
              FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),
                             CONCAT44((int)((ulonglong)uVar32 >> 0x20),uVar7),2);
              unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d10,2);
              lStackY_1c0 = auStackY_210._0_8_;
              pvStackY_1b8 = (void *)auStackY_210._8_4_;
              pUStackY_1b4 = (UISpriteX *)auStackY_210._12_4_;
              __this_07.m_XMin = UnityEngine.Rect::get_height(UVar17,&lStackY_1c0);
              __this_07.m_YMin = (float)extraout_var_08._0_4_;
              __this_07.m_Width = (float)extraout_var_08._4_4_;
              __this_07.m_Height = (float)extraout_var_08._8_4_;
              uStackY_22c = 0;
              pUStackY_230 = extraout_r0_07;
              pvStackY_220 = pvVar9;
              fStackY_21c = fVar21;
              pvStackY_218 = pvVar13;
              pUStackY_214 = pUVar31;
              UnityEngine.Rect::_ctor(__this_07,left_01,top_01,width_01,height_01,&pvStackY_220);
              pUVar15 = extraout_r0_07;
              if (in_stack_fffffee0 != (UISpriteX *)0x0) {
                pUStackY_230 = pUStackY_214;
                uStackY_22c = 0;
                UIClickButton::set_Rect((UIClickButton *)in_stack_fffffee0,__this_07,pvStackY_220);
                return (bool)extraout_r0;
              }
            }
          }
        }
      }
    }
  }
  pMVar12 = (MainMenuUI *)func_0x00e899f0();
  uStackY_234 = 0x1e8931;
  pUVar14 = (UIImage *)0x141e3d0;
  pvStackY_260 = pvVar9;
  fStackY_25c = fVar21;
  pvStackY_258 = pvVar13;
  pUStackY_254 = pUVar31;
  pUStackY_24c = in_stack_fffffee0;
  pNStackY_248 = unaff_r10;
  pUStackY_244 = pUVar15;
  iStackY_240 = iVar11;
  pMStackY_23c = __this;
  ppMStackY_238 = &pMStackY_128;
  if (cRam0141e3d0 == '\0') {
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    cRam0141e3d0 = '\x01';
  }
  pvVar28 = (void *)0x0;
  fVar21 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar9 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar23 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_03 = &lStackY_270;
  method_04 = &lStackY_280;
  method_05 = auStackY_2a0 + 0x10;
  lStackY_270 = (ulonglong)(uint)fVar21 << 0x20;
  fStackY_264 = fVar23;
  pvStackY_268 = pvVar9;
  lStackY_280 = (ulonglong)(uint)fVar21 << 0x20;
  fStackY_274 = fVar23;
  pvStackY_278 = pvVar9;
  auStackY_2a0._16_8_ = (ulonglong)(uint)fVar21 << 0x20;
  fStackY_284 = fVar23;
  pvStackY_288 = pvVar9;
  if (pMVar12->bgBtn != (UIImage *)0x0) {
    pUVar14 = (UIImage *)auStackY_2a0;
    UVar17 = UIImage::get_Rect(pUVar14,pMVar12->bgBtn);
    lStackY_270 = auStackY_2a0._0_8_;
    pvStackY_268 = (void *)auStackY_2a0._8_4_;
    fStackY_264 = (float)auStackY_2a0._12_4_;
    UnityEngine.Rect::get_y(UVar17,method_03);
    if (extraout_r0_08 < 0.0) {
      if (pMVar12->bgBtn == (UIImage *)0x0) goto LAB_001e8ad4;
      method_03 = (longlong *)0x0;
      UVar17 = UIImage::get_Rect((UIImage *)(auStackY_2d0 + 0x20),pMVar12->bgBtn);
      lStackY_280 = auStackY_2d0._32_8_;
      pvStackY_278 = (void *)auStackY_2d0._40_4_;
      fStackY_274 = (float)auStackY_2d0._44_4_;
      UnityEngine.Rect::get_y(UVar17,method_04);
      auVar18._12_4_ = 0;
      auVar18._0_12_ = extraout_var_09;
      auVar18 = auVar18 << 0x20;
      fVar22 = extraout_s4_04;
      fVar24 = extraout_s5_04;
      fVar25 = extraout_s6_04;
      fVar26 = extraout_s7_04;
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar2._12_4_ = 0;
        auVar2._0_12_ = extraout_var_10;
        auVar18 = auVar2 << 0x20;
        fVar22 = extraout_s4_05;
        fVar24 = extraout_s5_05;
        fVar25 = extraout_s6_05;
        fVar26 = extraout_s7_05;
      }
      __this_08._8_8_ = auVar18._8_8_;
      __this_08._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),0x41a0000041a00000,2)
      ;
      pUVar14 = (UIImage *)0x43160000;
      fStackY_2f0 = 150.0;
      uStackY_2ec = 0;
      auStackY_2d0._16_4_ = pvVar28;
      auStackY_2d0._20_4_ = fVar21;
      auStackY_2d0._24_4_ = pvVar9;
      auStackY_2d0._28_4_ = fVar23;
      UnityEngine.Rect::_ctor(__this_08,fVar22,fVar24,fVar25,fVar26,auStackY_2d0 + 0x10);
      fStackY_2f0 = (float)auStackY_2d0._28_4_;
      SetPosition(pMVar12,__this_08,(void *)auStackY_2d0._16_4_);
      method_04 = extraout_r0_09;
    }
    if (pMVar12->bgBtn != (UIImage *)0x0) {
      bVar6 = false;
      UVar17 = UIImage::get_Rect((UIImage *)auStackY_2d0,pMVar12->bgBtn);
      auStackY_2a0._16_8_ = auStackY_2d0._0_8_;
      pvStackY_288 = (void *)auStackY_2d0._8_4_;
      fStackY_284 = (float)auStackY_2d0._12_4_;
      UnityEngine.Rect::get_y(UVar17,method_05);
      __this_09._8_8_ = extraout_var_11._4_8_;
      __this_09.m_YMin = extraout_r0_10;
      __this_09.m_XMin = extraout_r0_10;
      if (0.0 <= extraout_r0_10) {
        fVar22 = extraout_s4_06;
        fVar24 = extraout_s5_06;
        fVar25 = extraout_s6_06;
        fVar26 = extraout_s7_06;
        if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
          __this_09.m_XMin = (float)func_0x00e97f1c();
          __this_09.m_YMin = (float)extraout_var_12._0_4_;
          __this_09.m_Width = (float)extraout_var_12._4_4_;
          __this_09.m_Height = (float)extraout_var_12._8_4_;
          fVar22 = extraout_s4_07;
          fVar24 = extraout_s5_07;
          fVar25 = extraout_s6_07;
          fVar26 = extraout_s7_07;
        }
        fStackY_2f0 = 150.0;
        uStackY_2ec = 0;
        pvStackY_2e0 = pvVar28;
        fStackY_2dc = fVar21;
        pvStackY_2d8 = pvVar9;
        fStackY_2d4 = fVar23;
        UnityEngine.Rect::_ctor(__this_09,fVar22,fVar24,fVar25,fVar26,&pvStackY_2e0);
        fStackY_2f0 = fStackY_2d4;
        SetPosition(pMVar12,__this_09,pvStackY_2e0);
        bVar6 = true;
      }
      return bVar6;
    }
  }
LAB_001e8ad4:
  iVar11 = func_0x00e899f0();
  uStackY_2f4 = 0x1e8ad9;
  pvVar13 = (void *)0x0;
  fVar22 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar29 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar24 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStackY_360 = (ulonglong)(uint)fVar22 << 0x20;
  fStackY_354 = fVar24;
  pvStackY_358 = pvVar29;
  lStackY_370 = (ulonglong)(uint)fVar22 << 0x20;
  fStackY_364 = fVar24;
  pvStackY_368 = pvVar29;
  lStackY_380 = (ulonglong)(uint)fVar22 << 0x20;
  fStackY_374 = fVar24;
  pvStackY_378 = pvVar29;
  lStackY_3b0 = (ulonglong)(uint)fVar22 << 0x20;
  fStackY_3a4 = fVar24;
  pvStackY_3a8 = pvVar29;
  lStackY_340 = (ulonglong)(uint)fVar22 << 0x20;
  fStackY_334 = fVar24;
  pvStackY_338 = pvVar29;
  lStackY_350 = (ulonglong)(uint)fVar22 << 0x20;
  fStackY_344 = fVar24;
  pvStackY_348 = pvVar29;
  lStackY_390 = (ulonglong)(uint)fVar22 << 0x20;
  fStackY_384 = fVar24;
  pvStackY_388 = pvVar29;
  lStackY_3a0 = (ulonglong)(uint)fVar22 << 0x20;
  fStackY_394 = fVar24;
  pvStackY_398 = pvVar29;
  auStackY_3d0._16_8_ = (ulonglong)(uint)fVar22 << 0x20;
  fStackY_3b4 = fVar24;
  pvStackY_3b8 = pvVar29;
  pvStackY_330 = pvVar28;
  fStackY_32c = fVar21;
  pvStackY_328 = pvVar9;
  fStackY_324 = fVar23;
  uStackY_320 = unaff_d10;
  puStackY_310 = method_05;
  pMStackY_30c = pMVar12;
  pUStackY_308 = __this_03;
  pUStackY_304 = pUVar14;
  plStackY_300 = method_03;
  plStackY_2fc = method_04;
  pppMStackY_2f8 = &ppMStackY_238;
  if (*(void **)(iVar11 + 0x54) == (void *)0x0) goto LAB_001e8d36;
  UVar17 = UIControl::get_Rect((UIControl *)auStackY_3d0,*(void **)(iVar11 + 0x54));
  lStackY_340 = auStackY_3d0._0_8_;
  pvStackY_338 = (void *)auStackY_3d0._8_4_;
  fStackY_334 = (float)auStackY_3d0._12_4_;
  UnityEngine.Rect::get_y(UVar17,&lStackY_340);
  auVar19._0_4_ = *(undefined4 *)(iVar11 + 0x28);
  auVar19._4_12_ = extraout_var_13;
  uVar32 = FixedToFP(auVar19._0_8_,0,0,0,0x20);
  if ((float)uVar32 < extraout_r0_11) {
    pNVar16 = *(NavigationMenuUI **)(iVar11 + 0x54);
    if (pNVar16 == (NavigationMenuUI *)0x0) goto LAB_001e8d36;
    UVar17 = UIControl::get_Rect((UIControl *)(auStackY_3f0 + 0x10),pNVar16);
    lStackY_350 = auStackY_3f0._16_8_;
    pvStackY_348 = (void *)auStackY_3f0._24_4_;
    fStackY_344 = (float)auStackY_3f0._28_4_;
    UnityEngine.Rect::get_x(UVar17,&lStackY_350);
    if (*(void **)(iVar11 + 0x54) == (void *)0x0) goto LAB_001e8d36;
    UVar17 = UIControl::get_Rect((UIControl *)auStackY_3f0,*(void **)(iVar11 + 0x54));
    lStackY_360 = auStackY_3f0._0_8_;
    pvStackY_358 = (void *)auStackY_3f0._8_4_;
    fStackY_354 = (float)auStackY_3f0._12_4_;
    UnityEngine.Rect::get_y(UVar17,&lStackY_360);
    if (*(void **)(iVar11 + 0x54) == (void *)0x0) goto LAB_001e8d36;
    UVar17 = UIControl::get_Rect((UIControl *)(auStackY_410 + 0x10),*(void **)(iVar11 + 0x54));
    lStackY_370 = auStackY_410._16_8_;
    pvStackY_368 = (void *)auStackY_410._24_4_;
    fStackY_364 = (float)auStackY_410._28_4_;
    UnityEngine.Rect::get_width(UVar17,&lStackY_370);
    if (*(void **)(iVar11 + 0x54) == (void *)0x0) goto LAB_001e8d36;
    UVar17 = UIControl::get_Rect((UIControl *)auStackY_410,*(void **)(iVar11 + 0x54));
    FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),0xc1a00000c1a00000,2);
    lStackY_380 = auStackY_410._0_8_;
    pvStackY_378 = (void *)auStackY_410._8_4_;
    fStackY_374 = (float)auStackY_410._12_4_;
    __this_10.m_XMin = UnityEngine.Rect::get_height(UVar17,&lStackY_380);
    __this_10.m_YMin = (float)extraout_var_14._0_4_;
    __this_10.m_Width = (float)extraout_var_14._4_4_;
    __this_10.m_Height = (float)extraout_var_14._8_4_;
    pvStackY_420 = pvVar13;
    fStackY_41c = fVar22;
    pvStackY_418 = pvVar29;
    fStackY_414 = fVar24;
    UnityEngine.Rect::_ctor(__this_10,left_02,top_02,width_02,height_02,&pvStackY_420);
    NavigationMenuUI::set_Rect(pNVar16,__this_10,pvStackY_420);
  }
  if (*(void **)(iVar11 + 0x54) != (void *)0x0) {
    UVar17 = UIControl::get_Rect((UIControl *)(auStackY_440 + 0x10),*(void **)(iVar11 + 0x54));
    lStackY_390 = auStackY_440._16_8_;
    pvStackY_388 = (void *)auStackY_440._24_4_;
    fStackY_384 = (float)auStackY_440._28_4_;
    UnityEngine.Rect::get_y(UVar17,&lStackY_390);
    auVar20._0_4_ = *(undefined4 *)(iVar11 + 0x28);
    auVar20._4_12_ = extraout_var_15;
    uVar32 = FixedToFP(auVar20._0_8_,0,0,0,0x20);
    if ((float)uVar32 < extraout_r0_13) {
      return false;
    }
    pNVar16 = *(NavigationMenuUI **)(iVar11 + 0x54);
    if (pNVar16 != (NavigationMenuUI *)0x0) {
      UVar17 = UIControl::get_Rect((UIControl *)auStackY_440,pNVar16);
      lStackY_3a0 = auStackY_440._0_8_;
      pvStackY_398 = (void *)auStackY_440._8_4_;
      fStackY_394 = (float)auStackY_440._12_4_;
      UnityEngine.Rect::get_x(UVar17,&lStackY_3a0);
      if (*(void **)(iVar11 + 0x54) != (void *)0x0) {
        uVar7 = *(undefined4 *)(iVar11 + 0x28);
        UVar17 = UIControl::get_Rect((UIControl *)(auStackY_460 + 0x10),*(void **)(iVar11 + 0x54));
        lStackY_3b0 = auStackY_460._16_8_;
        pvStackY_3a8 = (void *)auStackY_460._24_4_;
        fStackY_3a4 = (float)auStackY_460._28_4_;
        UnityEngine.Rect::get_width(UVar17,&lStackY_3b0);
        if (*(void **)(iVar11 + 0x54) != (void *)0x0) {
          UVar17 = UIControl::get_Rect((UIControl *)auStackY_460,*(void **)(iVar11 + 0x54));
          auStackY_3d0._16_8_ = auStackY_460._0_8_;
          pvStackY_3b8 = (void *)auStackY_460._8_4_;
          fStackY_3b4 = (float)auStackY_460._12_4_;
          UnityEngine.Rect::get_height(UVar17,auStackY_3d0 + 0x10);
          __this_11._8_8_ = extraout_var_16._4_8_;
          __this_11._0_8_ = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
          pvStackY_470 = pvVar13;
          fStackY_46c = fVar22;
          pvStackY_468 = pvVar29;
          fStackY_464 = fVar24;
          UnityEngine.Rect::_ctor(__this_11,left_03,top_03,width_03,height_03,&pvStackY_470);
          NavigationMenuUI::set_Rect(pNVar16,__this_11,pvStackY_470);
          return true;
        }
      }
    }
  }
LAB_001e8d36:
  iVar11 = func_0x00e899f0();
  iVar11 = *(int *)(iVar11 + 100);
  if (iVar11 == 0) {
    iVar11 = func_0x00e899f0();
  }
  return (bool)*(undefined1 *)(iVar11 + 0x20);
}
