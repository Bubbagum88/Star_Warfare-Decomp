// RefuelUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RefuelUI__HandleEvent (RefuelUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x200818

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefuelUI::HandleEvent
               (RefuelUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  ulonglong uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  undefined4 uVar7;
  UISliderCustomize *__this_00;
  AudioManager *__this_01;
  RefuelUI *__this_02;
  int iVar8;
  uint uVar9;
  System_Array *pSVar10;
  UITab *pUVar11;
  Res2DManager *pRVar12;
  UISliderTab *pUVar13;
  UISliderTab *method_00;
  float fVar14;
  UITab *extraout_r0;
  UITab *__this_03;
  int *piVar15;
  UIScroller *__this_04;
  void *method_01;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIComboBox_UIItemIcon *pUVar16;
  uint uVar17;
  int iVar18;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  void *method_02;
  undefined4 extraout_r0_06;
  UIComboBox *extraout_r0_07;
  undefined4 extraout_r0_08;
  void *method_03;
  undefined4 extraout_r0_09;
  UIComboBox *extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  void *extraout_r0_15;
  uint extraout_r0_16;
  FrUIText **extraout_r0_17;
  undefined4 extraout_r0_18;
  void *extraout_r0_19;
  undefined4 extraout_r0_20;
  FrUIText **extraout_r0_21;
  undefined4 extraout_r0_22;
  UIComboBox_UIItemIcon *pUVar19;
  int iVar20;
  undefined4 extraout_r0_23;
  undefined4 extraout_r0_24;
  undefined4 extraout_r0_25;
  void *method_04;
  undefined4 extraout_r0_26;
  UIComboBox *extraout_r0_27;
  undefined4 extraout_r0_28;
  void *method_05;
  undefined4 extraout_r0_29;
  UIComboBox *extraout_r0_30;
  undefined4 extraout_r0_31;
  uint uVar21;
  undefined4 extraout_r0_32;
  void **ppvVar22;
  undefined4 extraout_r0_33;
  undefined4 extraout_r0_34;
  void *method_06;
  void **extraout_r0_35;
  undefined4 extraout_r0_36;
  undefined4 extraout_r0_37;
  void *method_07;
  undefined4 extraout_r0_38;
  undefined4 extraout_r0_39;
  undefined4 extraout_r0_40;
  undefined4 extraout_r0_41;
  undefined4 extraout_r0_42;
  undefined4 extraout_r0_43;
  GameApp *pGVar23;
  GameMode *pGVar24;
  UIControl *__this_05;
  undefined1 uVar25;
  System_String *pSVar26;
  UIImage *extraout_r1;
  UIImage *pUVar27;
  void *extraout_r1_00;
  void *pvVar28;
  void *extraout_r1_01;
  UIImage *extraout_r1_02;
  UIImage *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  UIImage *extraout_r1_06;
  void *method_08;
  int extraout_r2;
  void *extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  UISliderTab *__this_06;
  UIComboBox_UIItemIcon *pUVar29;
  UIComboBox_UIItemIcon *pUVar30;
  FrUIText *pFVar31;
  UnitUI *pUVar32;
  void **method_09;
  UISliderSwitch *pUVar33;
  code *pcVar34;
  UnitUI *pUVar35;
  UIComboBox *__this_07;
  UnitUI *pUVar36;
  UISliderTab *unaff_r8;
  FrUIText **ppFVar37;
  FrUIText **ppFVar38;
  UITab *unaff_r10;
  UnitUI *unaff_r11;
  UIComboBox *pUVar39;
  undefined4 uVar40;
  undefined1 extraout_var [12];
  undefined1 auVar41 [16];
  UnityEngine_Rect UVar42;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_05 [12];
  undefined1 auVar43 [16];
  undefined1 extraout_var_06 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_08 [12];
  undefined1 auVar44 [16];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_13 [12];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_18 [12];
  undefined1 auVar47 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Color color_00;
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_22 [12];
  undefined1 auVar48 [16];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_27 [12];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_32 [12];
  undefined1 auVar52 [16];
  undefined1 extraout_var_33 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_35 [12];
  undefined1 auVar53 [16];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_37 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_38 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_39 [12];
  UnityEngine_Rect __this_37;
  undefined1 extraout_var_40 [12];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 extraout_var_41 [12];
  UnityEngine_Rect __this_38;
  undefined1 extraout_var_42 [12];
  UnityEngine_Rect __this_39;
  undefined1 extraout_var_43 [12];
  UnityEngine_Rect __this_40;
  undefined1 extraout_var_44 [12];
  UnityEngine_Rect __this_41;
  undefined1 extraout_var_45 [12];
  undefined1 auVar56 [16];
  undefined1 extraout_var_46 [12];
  UnityEngine_Color color_02;
  undefined1 extraout_var_47 [12];
  UnityEngine_Rect __this_42;
  undefined1 extraout_var_48 [12];
  undefined1 auVar57 [16];
  UnityEngine_Rect __this_43;
  undefined1 extraout_var_49 [12];
  UnityEngine_Rect __this_44;
  undefined1 extraout_var_50 [12];
  UnityEngine_Rect __this_45;
  undefined1 extraout_var_51 [12];
  UnityEngine_Rect __this_46;
  undefined1 extraout_var_52 [12];
  UnityEngine_Rect __this_47;
  undefined1 extraout_var_53 [12];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 extraout_var_54 [12];
  UnityEngine_Rect __this_48;
  undefined1 extraout_var_55 [12];
  UnityEngine_Rect __this_49;
  undefined1 extraout_var_56 [12];
  UnityEngine_Rect __this_50;
  undefined1 extraout_var_57 [12];
  UnityEngine_Rect __this_51;
  undefined1 extraout_var_58 [12];
  undefined1 auVar60 [16];
  undefined1 extraout_var_59 [12];
  UnityEngine_Color color_03;
  undefined1 extraout_var_60 [12];
  undefined4 extraout_s4;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 uVar61;
  UnityEngine_Rect rct;
  UnityEngine_Rect rct_00;
  undefined8 uVar62;
  ulonglong uVar63;
  longlong lVar64;
  undefined1 auStack_6a0 [32];
  undefined1 auStack_680 [20];
  void *pvStack_66c;
  void *pvStack_668;
  float fStack_664;
  undefined1 auStack_660 [32];
  void *pvStack_640;
  void *pvStack_63c;
  void *pvStack_638;
  float fStack_634;
  void *pvStack_630;
  void *pvStack_62c;
  void *pvStack_628;
  float fStack_624;
  void *pvStack_620;
  void *pvStack_61c;
  void *pvStack_618;
  float fStack_614;
  undefined1 auStack_584 [40];
  undefined1 auStack_55c [32];
  UnitUI UStack_53c;
  Anim *pAStack_524;
  Frame *pFStack_520;
  void *pvStack_51c;
  void *pvStack_518;
  Anim *pAStack_514;
  Frame *pFStack_510;
  undefined4 uStack_50c;
  undefined4 *puStack_508;
  UIComboBox_UIItemIcon *pUStack_4fc;
  undefined4 uStack_4f8;
  int iStack_4f4;
  UIComboBox *pUStack_4f0;
  undefined4 uStack_4ec;
  UnitUI *pUStack_4e8;
  int ******ppppppiStack_4e4;
  undefined4 uStack_4e0;
  undefined1 auStack_494 [40];
  undefined1 auStack_46c [32];
  void *pvStack_44c;
  System_Collections_ArrayList *pSStack_448;
  UIComboBox_UIItemIcon *pUStack_444;
  UIComboBox_UIItemIcon *pUStack_440;
  void *pvStack_43c;
  System_Collections_ArrayList *pSStack_438;
  UIComboBox_UIItemIcon *pUStack_434;
  UIComboBox_UIItemIcon *pUStack_430;
  void *pvStack_42c;
  System_Collections_ArrayList *pSStack_428;
  UIComboBox_UIItemIcon *pUStack_424;
  UIComboBox_UIItemIcon *pUStack_420;
  float fStack_41c;
  System_Collections_ArrayList *pSStack_418;
  FrUIText **ppFStack_40c;
  float fStack_408;
  UIComboBox_UIItemIcon *pUStack_404;
  UIComboBox_UIItemIcon *pUStack_400;
  UnitUI *pUStack_3fc;
  UnitUI *pUStack_3f8;
  int ******ppppppiStack_3f4;
  UIImage *pUStack_3f0;
  void *pvStack_3a8;
  undefined1 auStack_3a0 [40];
  undefined1 auStack_378 [32];
  UnitUI UStack_358;
  Anim *pAStack_340;
  Frame *pFStack_33c;
  FrUIText *pFStack_338;
  void *pvStack_334;
  Anim *pAStack_330;
  Frame *pFStack_32c;
  float fStack_328;
  undefined4 *puStack_324;
  void *pvStack_318;
  UIComboBox_UIItemIcon *pUStack_314;
  float fStack_310;
  UIComboBox_UIItemIcon *pUStack_30c;
  UIComboBox *pUStack_308;
  System_Collections_ArrayList *pSStack_304;
  int *****pppppiStack_300;
  UIImage *pUStack_2fc;
  undefined1 auStack_2b0 [40];
  void *pvStack_288;
  System_Collections_ArrayList *pSStack_284;
  UIComboBox_UIItemIcon *pUStack_280;
  UIComboBox_UIItemIcon *pUStack_27c;
  undefined1 auStack_278 [32];
  void *pvStack_258;
  System_Collections_ArrayList *pSStack_254;
  UIComboBox_UIItemIcon *pUStack_250;
  UIComboBox_UIItemIcon *pUStack_24c;
  void *pvStack_248;
  System_Collections_ArrayList *pSStack_244;
  UIComboBox_UIItemIcon *pUStack_240;
  UIComboBox_UIItemIcon *pUStack_23c;
  float fStack_238;
  undefined4 *puStack_234;
  int ****ppppiStack_210;
  UIImage *pUStack_20c;
  undefined1 auStack_1c4 [40];
  undefined1 auStack_19c [32];
  UnitUI UStack_17c;
  Anim *pAStack_164;
  Frame *pFStack_160;
  void *pvStack_15c;
  void *pvStack_158;
  Anim *pAStack_154;
  Frame *pFStack_150;
  undefined4 uStack_14c;
  undefined4 *puStack_148;
  UISliderTab *pUStack_144;
  UITab *pUStack_140;
  UnitUI *pUStack_13c;
  UISliderTab *pUStack_138;
  UITab *pUStack_134;
  UITab *pUStack_130;
  int ***pppiStack_12c;
  undefined4 uStack_128;
  UITab *pUStack_10c;
  void *pvStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [20];
  void *pvStack_cc;
  void *pvStack_c8;
  float fStack_c4;
  undefined1 auStack_c0 [20];
  void *pvStack_ac;
  void *pvStack_a8;
  float fStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  float fStack_94;
  void *pvStack_90;
  void *pvStack_8c;
  void *pvStack_88;
  float fStack_84;
  void *pvStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  float fStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 *puStack_5c;
  int **ppiStack_40;
  void *pvStack_3c;
  RefuelUI *pRStack_38;
  UIControl *pUStack_34;
  code *pcStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  pcVar34 = (code *)0x141e58c;
  if (cRam0141e58c == '\0') {
    uVar7 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar7;
    uVar7 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
    cRam0141e58c = '\x01';
  }
  __this_00 = __this->energySlider;
  if ((UISliderCustomize *)control == __this_00) {
    if (__this_00 != (UISliderCustomize *)0x0) {
      UISliderCustomize::GetScrollerPos(__this_00,(void *)0x0);
      auVar41._0_4_ = __this->energyFactor;
      auVar41._4_12_ = extraout_var;
      uVar62 = FloatVectorMult(CONCAT44(__this_02,__this_02),auVar41._0_8_,2,0x20);
      uVar62 = FPToFixed(uVar62,0,0,3,0x20);
      iVar8 = (int)uVar62;
      __this->energy = iVar8;
      __this->cash = iVar8;
      pSVar26 = FormatNum(__this_02,iVar8,method_08);
      __this->strEnergy = pSVar26;
      return;
    }
  }
  else if ((UITextButton *)control == __this->backTxtBtn) {
    if (__this->m_Parent != (void *)0x0) {
      func_0x00e97d9c(&uStack_1c,1,*(undefined4 *)PTR_DAT_0127d394);
      pcVar34 = (code *)*puStack_18;
      uStack_24 = 0;
      puStack_20 = puStack_18;
      (*pcVar34)(uStack_1c,__this,1,0);
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      control = (UIControl *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this = (RefuelUI *)0x0;
      if (__this_01 != (AudioManager *)0x0) {
        pSVar26 = *(System_String **)(*(int *)(*(int *)control + 0x50) + 8);
        goto LAB_00204974;
      }
    }
  }
  else {
    if ((UITextButton *)control != __this->confirmTxtBtn) {
      return;
    }
    if (__this->m_Parent != (void *)0x0) {
      func_0x00e97d9c(&uStack_1c,1,*(undefined4 *)PTR_DAT_0127d394);
      pcVar34 = (code *)*puStack_18;
      uStack_24 = 0;
      puStack_20 = puStack_18;
      (*pcVar34)(uStack_1c,__this,0,0);
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      control = (UIControl *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this = (RefuelUI *)0x0;
      if (__this_01 != (AudioManager *)0x0) {
        pSVar26 = (System_String *)**(undefined4 **)(*(int *)control + 0x50);
LAB_00204974:
        AudioManager::PlaySound(__this_01,pSVar26,(void *)0x0);
        return;
      }
    }
  }
  func_0x00e899f0();
  uStack_28 = 0x204985;
  pRStack_38 = __this;
  pUStack_34 = control;
  pcStack_30 = pcVar34;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141e590 == '\0') {
    uVar7 = func_0x00e8e7f8(0x3ad);
    *(undefined4 *)PTR_DAT_0127eec0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar7;
    uVar7 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar7;
    iVar8 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef2c = *(int *)(iVar8 + 0x30) + 0x168;
    iVar8 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef30 = *(int *)(iVar8 + 0x30) + 0x17c;
    iVar8 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef34 = *(int *)(iVar8 + 0x30) + 400;
    iVar8 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef38 = *(int *)(iVar8 + 0x30) + 0x1a4;
    iVar8 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef3c = *(int *)(iVar8 + 0x30) + 0x1b8;
    iVar8 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef40 = *(int *)(iVar8 + 0x30) + 0x1cc;
    iVar8 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef44 = *(int *)(iVar8 + 0x30) + 0x1e0;
    cRam0141e590 = '\x01';
  }
  puVar3 = PTR_DAT_0127eec0;
  puVar2 = PTR_DAT_0127ca38;
  **(undefined2 **)(*(int *)PTR_DAT_0127eec0 + 0x50) = 0x2003;
  uVar7 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar7);
  iVar8 = func_0x00e860a0(uVar7,2);
  if (iVar8 != 0) {
    uVar9 = *(uint *)(iVar8 + 0xc);
    if (uVar9 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar9 = *(uint *)(iVar8 + 0xc);
    }
    *(undefined1 *)(iVar8 + 0x10) = 0x23;
    if (uVar9 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar8 + 0x11) = 0x25;
    *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 4) = iVar8;
    uVar7 = *(undefined4 *)puVar2;
    func_0x00e87108(uVar7);
    iVar8 = func_0x00e860a0(uVar7,2);
    if (iVar8 != 0) {
      uVar9 = *(uint *)(iVar8 + 0xc);
      if (uVar9 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar9 = *(uint *)(iVar8 + 0xc);
      }
      *(undefined1 *)(iVar8 + 0x10) = 0x22;
      if (uVar9 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar8 + 0x11) = 0x24;
      *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 8) = iVar8;
      uVar7 = *(undefined4 *)puVar2;
      func_0x00e87108(uVar7);
      iVar8 = func_0x00e860a0(uVar7,2);
      if (iVar8 != 0) {
        uVar9 = *(uint *)(iVar8 + 0xc);
        if (uVar9 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = *(uint *)(iVar8 + 0xc);
        }
        *(undefined1 *)(iVar8 + 0x10) = 0x21;
        if (uVar9 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar8 + 0x11) = 0x27;
        *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0xc) = iVar8;
        uVar7 = *(undefined4 *)puVar2;
        func_0x00e87108(uVar7);
        iVar8 = func_0x00e860a0(uVar7,2);
        if (iVar8 != 0) {
          uVar9 = *(uint *)(iVar8 + 0xc);
          if (uVar9 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar9 = *(uint *)(iVar8 + 0xc);
          }
          *(undefined1 *)(iVar8 + 0x10) = 0x20;
          if (uVar9 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar8 + 0x11) = 0x26;
          *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x10) = iVar8;
          uVar7 = *(undefined4 *)puVar2;
          func_0x00e87108(uVar7);
          pSVar10 = (System_Array *)func_0x00e860a0(uVar7,6);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,pSVar10,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127ef2c,
                     (void *)0x0);
          puVar4 = PTR_DAT_0127d124;
          *(System_Array **)(*(int *)(*(int *)puVar3 + 0x50) + 0x14) = pSVar10;
          uVar7 = *(undefined4 *)puVar4;
          func_0x00e87108(uVar7);
          pSVar10 = (System_Array *)func_0x00e86138(uVar7,2,2);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,pSVar10,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127ef30,
                     (void *)0x0);
          *(System_Array **)(*(int *)(*(int *)puVar3 + 0x50) + 0x18) = pSVar10;
          uVar7 = *(undefined4 *)puVar2;
          func_0x00e87108(uVar7);
          pSVar10 = (System_Array *)func_0x00e860a0(uVar7,7);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,pSVar10,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127ef34,
                     (void *)0x0);
          *(System_Array **)(*(int *)(*(int *)puVar3 + 0x50) + 0x1c) = pSVar10;
          uVar7 = *(undefined4 *)puVar2;
          func_0x00e87108(uVar7);
          pSVar10 = (System_Array *)func_0x00e860a0(uVar7,7);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,pSVar10,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127ef38,
                     (void *)0x0);
          *(System_Array **)(*(int *)(*(int *)puVar3 + 0x50) + 0x20) = pSVar10;
          uVar7 = *(undefined4 *)puVar2;
          func_0x00e87108(uVar7);
          pSVar10 = (System_Array *)func_0x00e860a0(uVar7,7);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,pSVar10,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127ef3c,
                     (void *)0x0);
          *(System_Array **)(*(int *)(*(int *)puVar3 + 0x50) + 0x24) = pSVar10;
          uVar7 = *(undefined4 *)puVar2;
          func_0x00e87108(uVar7);
          pSVar10 = (System_Array *)func_0x00e860a0(uVar7,7);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,pSVar10,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127ef40,
                     (void *)0x0);
          *(System_Array **)(*(int *)(*(int *)puVar3 + 0x50) + 0x28) = pSVar10;
          uVar7 = *(undefined4 *)puVar2;
          func_0x00e87108(uVar7);
          pSVar10 = (System_Array *)func_0x00e860a0(uVar7,7);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,pSVar10,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127ef44,
                     (void *)0x0);
          *(System_Array **)(*(int *)(*(int *)puVar3 + 0x50) + 0x2c) = pSVar10;
          return;
        }
      }
    }
  }
  pUVar11 = (UITab *)func_0x00e899f0();
  pvStack_3c = (void *)0x204d1b;
  __this_06 = (UISliderTab *)0x141e59c;
  ppiStack_40 = &piStack_2c;
  if (cRam0141e59c == '\0') {
    uVar7 = func_0x00e8e7f8(900);
    *(undefined4 *)PTR_DAT_0127efe8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3ad);
    *(undefined4 *)PTR_DAT_0127eec0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141e59c = '\x01';
  }
  pvStack_9c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_98 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_94 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_80 = (void *)0x0;
  pvStack_90 = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pUVar11[2].monitor = (void *)0x4;
  pvStack_8c = pvStack_9c;
  pvStack_88 = pvStack_98;
  fStack_84 = fStack_94;
  pvStack_7c = pvStack_9c;
  pvStack_78 = pvStack_98;
  fStack_74 = fStack_94;
  pvStack_6c = pvStack_9c;
  pvStack_68 = pvStack_98;
  fStack_64 = fStack_94;
  pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar12 != (Res2DManager *)0x0) {
    __this_06 = pRVar12->vUI;
  }
  __this_03 = (UITab *)&pvStack_70;
  if (pRVar12 != (Res2DManager *)0x0 && __this_06 != (UISliderTab *)0x0) {
    if ((uint)__this_06->m_Id < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar13 = (UISliderTab *)pUVar11[1].m_ClipRect.m_Width;
    if (pUVar13 != (UISliderTab *)0x0) {
      unaff_r11 = *(UnitUI **)&__this_06->m_Visible;
      __this_06 = (UISliderTab *)0x0;
      UISliderTab::Clear(pUVar13,(void *)0x0);
      pUVar13 = (UISliderTab *)pUVar11[1].m_ClipRect.m_Width;
      if (pUVar13 != (UISliderTab *)0x0) {
        UISliderTab::SetBackground(pUVar13,unaff_r11,4,0x30,(void *)0x0);
        pUVar13 = (UISliderTab *)pUVar11[1].m_ClipRect.m_Width;
        unaff_r10 = (UITab *)&pvStack_70;
        if (pUVar13 != (UISliderTab *)0x0) {
          UISliderTab::SetSlider(pUVar13,unaff_r11,4,0x35,(void *)0x0);
          unaff_r8 = (UISliderTab *)pUVar11[1].m_ClipRect.m_Width;
          pUVar27 = extraout_r1;
          if (unaff_r8 != (UISliderTab *)0x0) {
            pUVar27 = unaff_r8->backgroundImg;
          }
          if (unaff_r8 != (UISliderTab *)0x0 && pUVar27 != (UIImage *)0x0) {
            UVar42 = UIImage::get_Rect((UIImage *)(auStack_c0 + 0x10),pUVar27);
            pvStack_70 = (void *)auStack_c0._16_4_;
            pvStack_6c = pvStack_ac;
            pvStack_68 = pvStack_a8;
            fStack_64 = fStack_a4;
            UnityEngine.Rect::get_x(UVar42,(UITab *)&pvStack_70);
            fVar14 = pUVar11[1].m_ClipRect.m_Width;
            pvVar28 = extraout_r1_00;
            if (fVar14 != 0.0) {
              pvVar28 = *(void **)((int)fVar14 + 0x54);
            }
            __this_06 = method_00;
            __this_03 = (UITab *)(auStack_c0 + 0x10);
            if (fVar14 != 0.0 && pvVar28 != (void *)0x0) {
              UVar42 = UIImage::get_Rect((UIImage *)auStack_c0,pvVar28);
              pvStack_80 = (void *)auStack_c0._0_4_;
              pvStack_7c = (void *)auStack_c0._4_4_;
              pvStack_78 = (void *)auStack_c0._8_4_;
              fStack_74 = (float)auStack_c0._12_4_;
              UnityEngine.Rect::get_y(UVar42,&pvStack_80);
              fVar14 = pUVar11[1].m_ClipRect.m_Width;
              pvVar28 = (void *)0x0;
              if (fVar14 != 0.0) {
                pvVar28 = *(void **)((int)fVar14 + 0x54);
              }
              __this_03 = (UITab *)auStack_c0;
              if (fVar14 != 0.0 && pvVar28 != (void *)0x0) {
                UVar42 = UIImage::get_Rect((UIImage *)(auStack_e0 + 0x10),pvVar28);
                pvStack_90 = (void *)auStack_e0._16_4_;
                pvStack_8c = pvStack_cc;
                pvStack_88 = pvStack_c8;
                fStack_84 = fStack_c4;
                UnityEngine.Rect::get_width(UVar42,&pvStack_90);
                fVar14 = pUVar11[1].m_ClipRect.m_Width;
                pvVar28 = extraout_r1_01;
                if (fVar14 != 0.0) {
                  pvVar28 = *(void **)((int)fVar14 + 0x54);
                  pUStack_10c = pUVar11;
                }
                __this_03 = extraout_r0;
                if (fVar14 != 0.0 && pvVar28 != (void *)0x0) {
                  pUVar11 = (UITab *)0x0;
                  UVar42 = UIImage::get_Rect((UIImage *)auStack_e0,pvVar28);
                  pvStack_a0 = (void *)auStack_e0._0_4_;
                  pvStack_9c = (void *)auStack_e0._4_4_;
                  pvStack_98 = (void *)auStack_e0._8_4_;
                  fStack_94 = (float)auStack_e0._12_4_;
                  fVar14 = UnityEngine.Rect::get_height(UVar42,&pvStack_a0);
                  UISliderTab::SetClipRect
                            (unaff_r8,fVar14,extraout_var_00._0_4_,extraout_var_00._4_4_,
                             extraout_var_00._8_4_,method_00);
                  puVar2 = PTR_DAT_0127efe8;
                  __this_06 = (UISliderTab *)PTR_DAT_0127eec0;
                  unaff_r8 = (UISliderTab *)PTR_DAT_0127ccd8;
                  unaff_r10 = (UITab *)0x0;
                  while( true ) {
                    iVar8 = *(int *)unaff_r8;
                    pUVar27 = (UIImage *)(uint)*(byte *)(iVar8 + 0xad);
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                       (pUVar27 = *(UIImage **)(iVar8 + 0x60), pUVar27 == (UIImage *)0x0)) {
                      func_0x00e97f1c();
                      iVar8 = *(int *)unaff_r8;
                      pUVar27 = extraout_r1_02;
                    }
                    if ((int)(uint)*(byte *)(*(int *)(iVar8 + 0x50) + 0x78) <= (int)unaff_r10)
                    break;
                    __this_03 = (UITab *)func_0x00e919f4(*(undefined4 *)puVar2);
                    UITab::_ctor(__this_03,(void *)0x0);
                    iVar8 = *(int *)__this_06;
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar8 = *(int *)__this_06;
                    }
                    piVar15 = *(int **)(*(int *)(iVar8 + 0x50) + 0x18);
                    if (piVar15 == (int *)0x0 || __this_03 == (UITab *)0x0) goto LAB_002050c2;
                    UITab::AddObject(__this_03,0,unaff_r11,4,
                                     (uint)*(byte *)((int)piVar15 +
                                                    *(int *)(piVar15[2] + 8) * (int)unaff_r10 *
                                                    *(int *)(*piVar15 + 0x80) + 0x10),(void *)0x0);
                    piVar15 = *(int **)(*(int *)(*(int *)__this_06 + 0x50) + 0x18);
                    if (piVar15 == (int *)0x0) goto LAB_002050c2;
                    UITab::AddObject(__this_03,1,unaff_r11,4,
                                     (uint)*(byte *)((int)piVar15 +
                                                    (*(int *)(piVar15[2] + 8) * (int)unaff_r10 + 1)
                                                    * *(int *)(*piVar15 + 0x80) + 0x10),(void *)0x0)
                    ;
                    UVar42 = UITab::GetObjectRect
                                       ((UITab *)(auStack_100 + 0x10),(int)__this_03,(void *)0x0);
                    UITab::set_Rect(__this_03,UVar42,(void *)auStack_100._16_4_);
                    UIControl::set_Enable((UIControl *)__this_03,false,(void *)0x0);
                    if (pUStack_10c[1].m_ClipRect.m_Width == 0.0) goto LAB_002050c2;
                    func_0x00e97d5c(&fStack_60,0x11);
                    (*(code *)*puStack_5c)(fStack_60,__this_03);
                    unaff_r10 = (UITab *)((int)&unaff_r10->klass + 1);
                  }
                  __this_06 = (UISliderTab *)pUStack_10c[1].m_ClipRect.m_Width;
                  if (__this_06 != (UISliderTab *)0x0) {
                    pUVar27 = __this_06->backgroundImg;
                  }
                  __this_03 = pUStack_10c;
                  if (__this_06 != (UISliderTab *)0x0 && pUVar27 != (UIImage *)0x0) {
                    pUVar11 = (UITab *)0x0;
                    UVar42 = UIImage::get_Rect((UIImage *)auStack_100,pUVar27);
                    rct.m_XMin = UVar42.m_Height;
                    rct.m_YMin = (float)extraout_s4;
                    rct.m_Height = (float)extraout_s6;
                    rct.m_Width = (float)extraout_s5;
                    UISliderTab::SetScroller
                              (__this_06,UVar42.m_XMin,UVar42.m_YMin,UVar42.m_Width,rct,(void *)0x0)
                    ;
                    fVar14 = pUStack_10c[1].m_ClipRect.m_Width;
                    __this_04 = (UIScroller *)0x0;
                    if (fVar14 != 0.0) {
                      __this_04 = *(UIScroller **)((int)fVar14 + 0x3c);
                    }
                    if (fVar14 != 0.0 && __this_04 != (UIScroller *)0x0) {
                      pUVar11 = (UITab *)0x0;
                      UIScroller::set_DeltaTime(__this_04,UVar42.m_XMin,(void *)0x3c83126f);
                      __this_06 = (UISliderTab *)pUStack_10c[1].m_ClipRect.m_Width;
                      uStack_104 = 0;
                      pvStack_108 = (void *)0x0;
                      UnityEngine.Vector2::_ctor
                                (UVar42._0_8_,UVar42.m_Width,UVar42.m_Height,&pvStack_108);
                      if (__this_06 != (UISliderTab *)0x0) {
                        UISliderTab::SetVelocity(__this_06,UVar42._0_8_,pvStack_108);
                        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar23 != (GameApp *)0x0) &&
                           (pGVar24 = GameApp::GetGameMode(pGVar23,(void *)0x0),
                           pGVar24 != (GameMode *)0x0)) {
                          bVar6 = GameMode::IsVSMode(pGVar24,(int)pUStack_10c[2].monitor,(void *)0x0
                                                    );
                          pUVar13 = (UISliderTab *)pUStack_10c[1].m_ClipRect.m_Width;
                          if (pUVar13 != (UISliderTab *)0x0) {
                            UISliderTab::SetSelection(pUVar13,(uint)!bVar6,(void *)0x0);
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
LAB_002050c2:
  uVar62 = func_0x00e899f0();
  pUVar19 = (UIComboBox_UIItemIcon *)((ulonglong)uVar62 >> 0x20);
  iVar8 = (int)uVar62;
  uStack_128 = 0x2050c7;
  pvVar28 = (void *)0x141e5a0;
  pUStack_144 = unaff_r8;
  pUStack_140 = unaff_r10;
  pUStack_13c = unaff_r11;
  pUStack_138 = __this_06;
  pUStack_134 = pUVar11;
  pUStack_130 = __this_03;
  pppiStack_12c = &ppiStack_40;
  if (cRam0141e5a0 == '\0') {
    uVar7 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    cRam0141e5a0 = '\x01';
  }
  UStack_17c.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_164 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_160 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_17c.vModule = (void *)0x0;
  pvStack_15c = (void *)0x0;
  pUVar30 = pUVar19;
  pvStack_158 = UStack_17c.sDibInfo;
  pAStack_154 = pAStack_164;
  pFStack_150 = pFStack_160;
  if (*(UIComboBox **)(iVar8 + 0x54) != (UIComboBox *)0x0) {
    UIComboBox::Clear(*(UIComboBox **)(iVar8 + 0x54),(void *)0x0);
    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar12 != (Res2DManager *)0x0) {
      pvVar28 = pRVar12->vUI;
    }
    if (pRVar12 != (Res2DManager *)0x0 && pvVar28 != (void *)0x0) {
      if (*(uint *)((int)pvVar28 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pUVar19 != (UIComboBox_UIItemIcon *)0x0) {
        uVar9 = pUVar19->m_Id;
        pUVar35 = *(UnitUI **)((int)pvVar28 + 0x20);
        if (uVar9 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = pUVar19->m_Id;
        }
        if (uVar9 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pUVar35 != (UnitUI *)0x0) {
          UVar42 = UnitUI::GetModulePositionRect
                             (&UStack_17c,(int)pUVar35,0,
                              (uint)*(byte *)((int)&(pUVar19->m_Rect).m_XMin + 1),
                              (void *)(uint)*(byte *)((int)&(pUVar19->m_Rect).m_XMin + 2));
          pvStack_15c = UStack_17c.klass;
          pvStack_158 = UStack_17c.monitor;
          pAStack_154 = UStack_17c.vAnim;
          pFStack_150 = UStack_17c.vFrame;
          pUVar39 = *(UIComboBox **)(iVar8 + 0x54);
          UVar42.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_15c);
          UVar42.m_YMin = (float)extraout_var_01._0_4_;
          UVar42.m_Width = (float)extraout_var_01._4_4_;
          UVar42.m_Height = (float)extraout_var_01._8_4_;
          __this_08.m_XMin = UnityEngine.Rect::get_y(UVar42,&pvStack_15c);
          __this_08.m_YMin = (float)extraout_var_02._0_4_;
          __this_08.m_Width = (float)extraout_var_02._4_4_;
          __this_08.m_Height = (float)extraout_var_02._8_4_;
          __this_09.m_XMin = UnityEngine.Rect::get_height(__this_08,&pvStack_15c);
          __this_09.m_YMin = (float)extraout_var_03._0_4_;
          __this_09.m_Width = (float)extraout_var_03._4_4_;
          __this_09.m_Height = (float)extraout_var_03._8_4_;
          if (extraout_r2 != 0) {
            __this_10.m_XMin = UnityEngine.Rect::get_width(__this_09,&pvStack_15c);
            __this_10.m_YMin = (float)extraout_var_04._0_4_;
            __this_10.m_Width = (float)extraout_var_04._4_4_;
            __this_10.m_Height = (float)extraout_var_04._8_4_;
            UnityEngine.Rect::get_height(__this_10,&pvStack_15c);
            if (pUVar39 != (UIComboBox *)0x0) {
              auVar43._0_4_ = *(undefined4 *)(extraout_r2 + 0xc);
              auVar43._4_12_ = extraout_var_05;
              uVar61 = FixedToFP(auVar43._0_8_,0,0,0,0x20);
              uVar62 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),uVar61,2,0x20);
              FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),uVar62,2,0x20);
              uVar62 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),uVar61,2,0x20);
              UIComboBox::SetClipRect
                        (pUVar39,(float)uVar62,(float)((ulonglong)uVar62 >> 0x20),
                         extraout_var_05._4_4_,extraout_var_05._8_4_,method_01);
              puVar4 = PTR_DAT_0127ef98;
              puVar3 = PTR_DAT_0127d408;
              puVar2 = PTR_DAT_0127ccd8;
              for (uVar9 = 0; pUVar39 = *(UIComboBox **)(iVar8 + 0x54),
                  (int)uVar9 < *(int *)(extraout_r2 + 0xc); uVar9 = uVar9 + 1) {
                pUVar16 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
                UIComboBox.UIItemIcon::_ctor(pUVar16,pUVar39,(void *)0x0);
                pUVar30 = pUVar19;
                if (pUVar16 == (UIComboBox_UIItemIcon *)0x0) goto LAB_0020549c;
                uVar17 = pUVar19->m_Id;
                pUVar27 = pUVar16->m_background;
                if (uVar17 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar17 = pUVar19->m_Id;
                }
                if (uVar17 < 4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (pUVar27 == (UIImage *)0x0) goto LAB_0020549c;
                UIImage::AddObject(pUVar27,pUVar35,
                                   (uint)*(byte *)((int)&(pUVar19->m_Rect).m_XMin + 1),
                                   (uint)*(byte *)((int)&(pUVar19->m_Rect).m_XMin + 3),(void *)0x0);
                pUVar27 = pUVar16->m_background;
                pUVar30 = (UIComboBox_UIItemIcon *)0x0;
                if (pUVar27 == (UIImage *)0x0) goto LAB_0020549c;
                UVar42 = UIImage::GetObjectRect((UIImage *)(auStack_19c + 0x10),pUVar27);
                UIImage::set_Rect(pUVar27,UVar42,(void *)auStack_19c._16_4_);
                pUVar29 = (UIComboBox_UIItemIcon *)pUVar16->m_text;
                if (*(uint *)(extraout_r2 + 0xc) <= uVar9) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar18 = *(int *)puVar2;
                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar18 = *(int *)puVar2;
                }
                pUVar30 = pUVar29;
                if (pUVar16->m_background == (UIImage *)0x0) goto LAB_0020549c;
                pvVar28 = *(void **)(*(int *)(iVar18 + 0x50) + 0xf4);
                pUVar30 = *(UIComboBox_UIItemIcon **)(*(int *)(iVar18 + 0x50) + 0x100);
                UVar42 = UIImage::get_Rect((UIImage *)auStack_19c,pUVar16->m_background);
                UStack_17c.vModule = (void *)auStack_19c._0_4_;
                UStack_17c.sDibInfo = (void *)auStack_19c._4_4_;
                pAStack_164 = (Anim *)auStack_19c._8_4_;
                pFStack_160 = (Frame *)auStack_19c._12_4_;
                UnityEngine.Rect::get_width(UVar42,&UStack_17c.vModule);
                if (pUVar29 == (UIComboBox_UIItemIcon *)0x0) goto LAB_0020549c;
                color._8_8_ = extraout_var_06._4_8_;
                color.g = (float)extraout_r0_03;
                color.r = (float)extraout_r0_03;
                FrUIText::Set((FrUIText *)pUVar29,*(System_String **)puVar3,
                              *(System_String **)(extraout_r2 + 0x10 + uVar9 * 4),color,width,
                              pvVar28);
                if (pUVar16->m_text == (FrUIText *)0x0) goto LAB_0020549c;
                FrUIText::set_AlignStyle(pUVar16->m_text,3,(void *)0x0);
                pUVar30 = pUVar19;
                if (pUVar16->m_background == (UIImage *)0x0) goto LAB_0020549c;
                pFVar31 = pUVar16->m_text;
                UVar42 = UIImage::get_Rect((UIImage *)(auStack_1c4 + 0x18),pUVar16->m_background);
                if (pFVar31 == (FrUIText *)0x0) goto LAB_0020549c;
                FrUIText::set_Rect(pFVar31,UVar42,(void *)auStack_1c4._24_4_);
                if (*(int *)(iVar8 + 0x54) == 0) goto LAB_0020549c;
                UIComboBox.UIItemIcon::SetClip
                          (pUVar16,UVar42,*(void **)(*(int *)(iVar8 + 0x54) + 0x5c));
                UIControl::set_Visible((UIControl *)pUVar16,false,(void *)0x0);
                UIControl::set_Enable((UIControl *)pUVar16,false,(void *)0x0);
                auStack_1c4._20_4_ = 0.0;
                auStack_1c4._16_4_ = 0.0;
                UnityEngine.Vector2::_ctor
                          (UVar42._0_8_,UVar42.m_Width,UVar42.m_Height,auStack_1c4 + 0x10);
                (pUVar16->m_textOffsetLeftTop).x = (float)auStack_1c4._16_4_;
                (pUVar16->m_textOffsetLeftTop).y = (float)auStack_1c4._20_4_;
                if (pUVar16->m_background == (UIImage *)0x0) goto LAB_0020549c;
                UVar42 = UIImage::get_Rect((UIImage *)auStack_1c4,pUVar16->m_background);
                UIComboBox.UIItemIcon::set_Rect(pUVar16,UVar42,(void *)auStack_1c4._0_4_);
                if (*(int *)(iVar8 + 0x54) == 0) goto LAB_0020549c;
                func_0x00e97d5c(&uStack_14c,0x11);
                (*(code *)*puStack_148)(uStack_14c,pUVar16);
              }
              pUVar30 = pUVar19;
              if (pUVar39 != (UIComboBox *)0x0) {
                UIComboBox::SetSelection(pUVar39,0,(void *)0x0);
                if (*(UIControl **)(iVar8 + 0x54) != (UIControl *)0x0) {
                  UIControl::set_Enable(*(UIControl **)(iVar8 + 0x54),true,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0020549c:
  uVar63 = func_0x00e899f0();
  pUVar19 = (UIComboBox_UIItemIcon *)(uVar63 >> 0x20);
  iVar8 = (int)uVar63;
  pUStack_20c = (UIImage *)(RoomSearchUI::ResetUIGameSubModeForCoop + 1);
  pUVar39 = (UIComboBox *)0x141e5a4;
  ppppiStack_210 = &pppiStack_12c;
  if (cRam0141e5a4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    cRam0141e5a4 = '\x01';
  }
  pSStack_254 = *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_250 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_24c = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_248 = (void *)0x0;
  pvStack_258 = (void *)0x0;
  pvVar28 = extraout_r2_00;
  pUVar16 = (UIComboBox_UIItemIcon *)&pvStack_248;
  pSStack_244 = pSStack_254;
  pUStack_240 = pUStack_250;
  pUStack_23c = pUStack_24c;
  uVar1 = uVar63;
  if (*(UIComboBox **)(iVar8 + 0x50) != (UIComboBox *)0x0) {
    UIComboBox::Clear(*(UIComboBox **)(iVar8 + 0x50),(void *)0x0);
    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar12 != (Res2DManager *)0x0) {
      pUVar39 = pRVar12->vUI;
    }
    if (pRVar12 != (Res2DManager *)0x0 && pUVar39 != (UIComboBox *)0x0) {
      if ((Frame *)pUVar39->m_Id < (Frame *)0x5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pUVar19 != (UIComboBox_UIItemIcon *)0x0) {
        uVar9 = pUVar19->m_Id;
        pUVar29 = *(UIComboBox_UIItemIcon **)&pUVar39->m_Visible;
        if (uVar9 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = pUVar19->m_Id;
        }
        if (uVar9 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar30 = pUVar29;
        if (pUVar29 != (UIComboBox_UIItemIcon *)0x0) {
          pUVar39 = (UIComboBox *)(auStack_278 + 0x10);
          UVar42 = UnitUI::GetModulePositionRect
                             ((UnitUI *)pUVar39,(int)pUVar29,0,
                              (uint)*(byte *)((int)&(pUVar19->m_Rect).m_XMin + 1),
                              (void *)(uint)*(byte *)((int)&(pUVar19->m_Rect).m_XMin + 2));
          pvStack_248 = (void *)auStack_278._16_4_;
          pSStack_244 = (System_Collections_ArrayList *)auStack_278._20_4_;
          pUStack_240 = (UIComboBox_UIItemIcon *)auStack_278._24_4_;
          pUStack_23c = (UIComboBox_UIItemIcon *)auStack_278._28_4_;
          __this_11.m_XMin = UnityEngine.Rect::get_y(UVar42,(UIComboBox_UIItemIcon *)&pvStack_248);
          __this_11.m_YMin = (float)extraout_var_07._0_4_;
          __this_11.m_Width = (float)extraout_var_07._4_4_;
          __this_11.m_Height = (float)extraout_var_07._8_4_;
          if (extraout_r2_00 != (void *)0x0) {
            UnityEngine.Rect::get_height(__this_11,&pvStack_248);
            auVar44._0_4_ = *(undefined4 *)((int)extraout_r2_00 + 0xc);
            auVar44._4_12_ = extraout_var_08;
            pUVar30 = *(UIComboBox_UIItemIcon **)(iVar8 + 0x50);
            uVar62 = FixedToFP(auVar44._0_8_,0,0,0,0x20);
            uVar62 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),uVar62,2,0x20);
            __this_12._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),uVar62,2,0x20);
            __this_12.m_Width = 10.0;
            __this_12.m_Height = 10.0;
            if (10.0 <= (float)__this_12._0_8_) {
              __this_17.m_XMin = UnityEngine.Rect::get_x(__this_12,&pvStack_248);
              __this_17.m_YMin = (float)extraout_var_14._0_4_;
              __this_17.m_Width = (float)extraout_var_14._4_4_;
              __this_17.m_Height = (float)extraout_var_14._8_4_;
              __this_18.m_XMin = UnityEngine.Rect::get_y(__this_17,&pvStack_248);
              __this_18.m_YMin = (float)extraout_var_15._0_4_;
              __this_18.m_Width = (float)extraout_var_15._4_4_;
              __this_18.m_Height = (float)extraout_var_15._8_4_;
              __this_19.m_XMin = UnityEngine.Rect::get_height(__this_18,&pvStack_248);
              __this_19.m_YMin = (float)extraout_var_16._0_4_;
              __this_19.m_Width = (float)extraout_var_16._4_4_;
              __this_19.m_Height = (float)extraout_var_16._8_4_;
              __this_20.m_XMin = UnityEngine.Rect::get_width(__this_19,&pvStack_248);
              __this_20.m_YMin = (float)extraout_var_17._0_4_;
              __this_20.m_Width = (float)extraout_var_17._4_4_;
              __this_20.m_Height = (float)extraout_var_17._8_4_;
              UnityEngine.Rect::get_height(__this_20,&pvStack_248);
              pUVar39 = extraout_r0_10;
              pUVar16 = pUVar19;
              uVar1 = CONCAT44(&pvStack_248,iVar8);
              if (pUVar30 != (UIComboBox_UIItemIcon *)0x0) {
                auVar47._0_4_ = *(undefined4 *)((int)extraout_r2_00 + 0xc);
                auVar47._4_12_ = extraout_var_18;
                uVar61 = FixedToFP(auVar47._0_8_,0,0,0,0x20);
                uVar62 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),uVar61,2,0x20);
                FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar62,2,0x20);
                uVar62 = FloatVectorMult(CONCAT44(extraout_r0_11,extraout_r0_11),uVar61,2,0x20);
                UIComboBox::SetClipRect
                          ((UIComboBox *)pUVar30,(float)uVar62,(float)((ulonglong)uVar62 >> 0x20),
                           extraout_var_18._4_4_,extraout_var_18._8_4_,method_03);
LAB_002056e2:
                puVar4 = PTR_DAT_0127ef98;
                puVar3 = PTR_DAT_0127d408;
                puVar2 = PTR_DAT_0127ccd8;
                uVar9 = 0;
                while( true ) {
                  pUVar39 = *(UIComboBox **)(iVar8 + 0x50);
                  pUVar30 = pUVar19;
                  if (*(int *)((int)extraout_r2_00 + 0xc) <= (int)uVar9) break;
                  pUVar16 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
                  UIComboBox.UIItemIcon::_ctor(pUVar16,pUVar39,(void *)0x0);
                  pvVar28 = extraout_r2_00;
                  uVar1 = uVar63 & 0xffffffff;
                  if (pUVar16 == (UIComboBox_UIItemIcon *)0x0) goto LAB_00205930;
                  uVar17 = pUVar19->m_Id;
                  pUVar27 = pUVar16->m_background;
                  if (uVar17 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar17 = pUVar19->m_Id;
                  }
                  if (uVar17 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  pUVar39 = (UIComboBox *)0x0;
                  uVar1 = uVar63 & 0xffffffff;
                  if (pUVar27 == (UIImage *)0x0) goto LAB_00205930;
                  UIImage::AddObject(pUVar27,(UnitUI *)pUVar29,
                                     (uint)*(byte *)((int)&(pUVar19->m_Rect).m_XMin + 1),
                                     (uint)*(byte *)((int)&(pUVar19->m_Rect).m_XMin + 3),(void *)0x0
                                    );
                  pUVar39 = (UIComboBox *)pUVar16->m_background;
                  uVar1 = uVar63 & 0xffffffff;
                  if (pUVar39 == (UIComboBox *)0x0) goto LAB_00205930;
                  UVar42 = UIImage::GetObjectRect((UIImage *)auStack_278,pUVar39);
                  UIImage::set_Rect((UIImage *)pUVar39,UVar42,(void *)auStack_278._0_4_);
                  pFVar31 = pUVar16->m_text;
                  if (*(uint *)((int)extraout_r2_00 + 0xc) <= uVar9) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar18 = *(int *)puVar2;
                  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar18 = *(int *)puVar2;
                  }
                  uVar1 = uVar63 & 0xffffffff;
                  if (pUVar16->m_background == (UIImage *)0x0) goto LAB_00205930;
                  iVar18 = *(int *)(iVar18 + 0x50);
                  pUVar39 = (UIComboBox *)&pvStack_288;
                  pvVar28 = *(void **)(iVar18 + 0xf4);
                  uVar7 = *(undefined4 *)(iVar18 + 0xf8);
                  uVar40 = *(undefined4 *)(iVar18 + 0xfc);
                  pUVar30 = *(UIComboBox_UIItemIcon **)(iVar18 + 0x100);
                  UVar42 = UIImage::get_Rect((UIImage *)pUVar39,pUVar16->m_background);
                  pvStack_258 = pvStack_288;
                  pSStack_254 = pSStack_284;
                  pUStack_250 = pUStack_280;
                  pUStack_24c = pUStack_27c;
                  UnityEngine.Rect::get_width(UVar42,&pvStack_258);
                  uVar1 = CONCAT44(uVar7,uVar40);
                  if (pFVar31 == (FrUIText *)0x0) goto LAB_00205930;
                  color_00._8_8_ = extraout_var_19._4_8_;
                  color_00.g = (float)extraout_r0_12;
                  color_00.r = (float)extraout_r0_12;
                  FrUIText::Set(pFVar31,*(System_String **)puVar3,
                                *(System_String **)((int)extraout_r2_00 + uVar9 * 4 + 0x10),color_00
                                ,width_00,pvVar28);
                  uVar1 = CONCAT44(uVar7,uVar40);
                  if (pUVar16->m_text == (FrUIText *)0x0) goto LAB_00205930;
                  FrUIText::set_AlignStyle(pUVar16->m_text,3,(void *)0x0);
                  pvVar28 = extraout_r2_00;
                  uVar1 = CONCAT44(uVar7,iVar8);
                  if (pUVar16->m_background == (UIImage *)0x0) goto LAB_00205930;
                  pUVar39 = (UIComboBox *)pUVar16->m_text;
                  UVar42 = UIImage::get_Rect((UIImage *)(auStack_2b0 + 0x18),pUVar16->m_background);
                  pUVar30 = pUVar19;
                  uVar1 = uVar63 & 0xffffffff;
                  if (pUVar39 == (UIComboBox *)0x0) goto LAB_00205930;
                  FrUIText::set_Rect((FrUIText *)pUVar39,UVar42,(void *)auStack_2b0._24_4_);
                  uVar1 = uVar63 & 0xffffffff;
                  if (*(int *)(iVar8 + 0x50) == 0) goto LAB_00205930;
                  UIComboBox.UIItemIcon::SetClip
                            (pUVar16,UVar42,*(void **)(*(int *)(iVar8 + 0x50) + 0x5c));
                  UIControl::set_Visible((UIControl *)pUVar16,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar16,false,(void *)0x0);
                  auStack_2b0._20_4_ = 0.0;
                  auStack_2b0._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar42._0_8_,UVar42.m_Width,UVar42.m_Height,auStack_2b0 + 0x10);
                  (pUVar16->m_textOffsetLeftTop).x = (float)auStack_2b0._16_4_;
                  (pUVar16->m_textOffsetLeftTop).y = (float)auStack_2b0._20_4_;
                  uVar1 = uVar63 & 0xffffffff;
                  if (pUVar16->m_background == (UIImage *)0x0) goto LAB_00205930;
                  UVar42 = UIImage::get_Rect((UIImage *)auStack_2b0,pUVar16->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar16,UVar42,(void *)auStack_2b0._0_4_);
                  uVar1 = uVar63 & 0xffffffff;
                  if (*(int *)(iVar8 + 0x50) == 0) goto LAB_00205930;
                  func_0x00e97d5c(&fStack_238,0x11);
                  (*(code *)*puStack_234)(fStack_238,pUVar16);
                  uVar9 = uVar9 + 1;
                }
                pvVar28 = extraout_r2_00;
                uVar1 = uVar63 & 0xffffffff;
                if (pUVar39 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(pUVar39,0,(void *)0x0);
                  uVar1 = uVar63 & 0xffffffff;
                  if (*(UIControl **)(iVar8 + 0x50) != (UIControl *)0x0) {
                    UIControl::set_Enable(*(UIControl **)(iVar8 + 0x50),true,(void *)0x0);
                    return;
                  }
                }
              }
            }
            else if (pUVar30 != (UIComboBox_UIItemIcon *)0x0) {
              UIComboBox::SetComboBox((UIComboBox *)pUVar30,0,(void *)0x0);
              pUVar16 = *(UIComboBox_UIItemIcon **)(iVar8 + 0x50);
              __this_13.m_XMin =
                   UnityEngine.Rect::get_x(__this_12,(UIComboBox_UIItemIcon *)&pvStack_248);
              __this_13.m_YMin = (float)extraout_var_09._0_4_;
              __this_13.m_Width = (float)extraout_var_09._4_4_;
              __this_13.m_Height = (float)extraout_var_09._8_4_;
              __this_14.m_XMin =
                   UnityEngine.Rect::get_y(__this_13,(UIComboBox_UIItemIcon *)&pvStack_248);
              __this_14.m_YMin = (float)extraout_var_10._0_4_;
              __this_14.m_Width = (float)extraout_var_10._4_4_;
              __this_14.m_Height = (float)extraout_var_10._8_4_;
              __this_15.m_XMin =
                   UnityEngine.Rect::get_height(__this_14,(UIComboBox_UIItemIcon *)&pvStack_248);
              __this_15.m_YMin = (float)extraout_var_11._0_4_;
              __this_15.m_Width = (float)extraout_var_11._4_4_;
              __this_15.m_Height = (float)extraout_var_11._8_4_;
              __this_16.m_XMin =
                   UnityEngine.Rect::get_width(__this_15,(UIComboBox_UIItemIcon *)&pvStack_248);
              __this_16.m_YMin = (float)extraout_var_12._0_4_;
              __this_16.m_Width = (float)extraout_var_12._4_4_;
              __this_16.m_Height = (float)extraout_var_12._8_4_;
              UnityEngine.Rect::get_height(__this_16,(UIComboBox_UIItemIcon *)&pvStack_248);
              pUVar30 = (UIComboBox_UIItemIcon *)&pvStack_248;
              pUVar39 = extraout_r0_07;
              uVar1 = CONCAT44(extraout_r0_06,iVar8);
              if (pUVar16 != (UIComboBox_UIItemIcon *)0x0) {
                auVar45._8_8_ = extraout_var_13._4_8_;
                auVar45._0_8_ =
                     FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),
                                    CONCAT44(extraout_r0_07,extraout_r0_07),2);
                auVar46._4_12_ = auVar45._4_12_;
                auVar46._0_4_ = *(undefined4 *)((int)extraout_r2_00 + 0xc);
                uVar62 = FixedToFP(auVar46._0_8_,0,0,0,0x20);
                uVar62 = FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),uVar62,2,0x20);
                UIComboBox::SetClipRect
                          ((UIComboBox *)pUVar16,(float)uVar62,(float)((ulonglong)uVar62 >> 0x20),
                           extraout_var_13._4_4_,extraout_var_13._8_4_,method_02);
                goto LAB_002056e2;
              }
            }
          }
        }
      }
    }
  }
LAB_00205930:
  uVar62 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar62 >> 0x20);
  pUVar36 = (UnitUI *)uVar62;
  pUStack_2fc = (UIImage *)(RoomSearchUI::ResetUIPlayerNum + 1);
  pUVar35 = (UnitUI *)0x141e5a8;
  pvStack_318 = pvVar28;
  pUStack_314 = pUVar16;
  pUStack_30c = pUVar30;
  pUStack_308 = pUVar39;
  pppppiStack_300 = &ppppiStack_210;
  uVar63 = uVar1;
  if (cRam0141e5a8 == '\0') {
    fStack_310 = (float)uVar1;
    pSStack_304 = (System_Collections_ArrayList *)(uVar1 >> 0x20);
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    uVar63 = CONCAT44(pSStack_304,fStack_310);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    cRam0141e5a8 = '\x01';
  }
  pSStack_304 = (System_Collections_ArrayList *)(uVar63 >> 0x20);
  fStack_310 = (float)uVar63;
  UStack_358.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_340 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_33c = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pFStack_338 = (FrUIText *)0x0;
  UStack_358.vModule = (void *)0x0;
  ppFVar38 = &pFStack_338;
  pvStack_334 = UStack_358.sDibInfo;
  pAStack_330 = pAStack_340;
  pFStack_32c = pFStack_33c;
  if (pUVar36[3].vModule != (UIComboBox *)0x0) {
    UIComboBox::Clear(pUVar36[3].vModule,(void *)0x0);
    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    uVar63 = CONCAT44(pSStack_304,fStack_310);
    if (pRVar12 != (Res2DManager *)0x0) {
      pUVar35 = pRVar12->vUI;
    }
    if (pRVar12 != (Res2DManager *)0x0 && pUVar35 != (UnitUI *)0x0) {
      if (pUVar35->vFrame < (Frame *)0x5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar63 = CONCAT44(pSStack_304,fStack_310);
      if (iVar8 != 0) {
        uVar9 = *(uint *)(iVar8 + 0xc);
        pUVar32 = (UnitUI *)pUVar35[1].vAnim;
        if (uVar9 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = *(uint *)(iVar8 + 0xc);
        }
        if (uVar9 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar63 = CONCAT44(pSStack_304,fStack_310);
        pUVar35 = pUVar32;
        if (pUVar32 != (UnitUI *)0x0) {
          __this_21 = UnitUI::GetModulePositionRect
                                (&UStack_358,(int)pUVar32,0,(uint)*(byte *)(iVar8 + 0x11),
                                 (void *)(uint)*(byte *)(iVar8 + 0x12));
          puVar2 = PTR_DAT_0127ccd8;
          pFStack_338 = UStack_358.klass;
          pvStack_334 = UStack_358.monitor;
          pAStack_330 = UStack_358.vAnim;
          pFStack_32c = UStack_358.vFrame;
          iVar18 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            __this_21.m_XMin = (float)func_0x00e97f1c();
            __this_21.m_YMin = (float)extraout_var_20._0_4_;
            __this_21.m_Width = (float)extraout_var_20._4_4_;
            __this_21.m_Height = (float)extraout_var_20._8_4_;
            iVar18 = *(int *)puVar2;
          }
          iVar18 = *(int *)(*(int *)(iVar18 + 0x50) + 0xa8);
          __this_22.m_XMin = UnityEngine.Rect::get_y(__this_21,&pFStack_338);
          uVar63 = CONCAT44(pSStack_304,fStack_310);
          __this_22.m_YMin = (float)extraout_var_21._0_4_;
          __this_22.m_Width = (float)extraout_var_21._4_4_;
          __this_22.m_Height = (float)extraout_var_21._8_4_;
          uVar1 = CONCAT44(iVar18,(float)uVar1);
          if (iVar18 != 0) {
            UnityEngine.Rect::get_height(__this_22,&pFStack_338);
            uVar63 = CONCAT44(pSStack_304,fStack_310);
            auVar48._0_4_ = *(undefined4 *)(iVar18 + 0xc);
            auVar48._4_12_ = extraout_var_22;
            pUVar39 = pUVar36[3].vModule;
            uVar61 = FixedToFP(auVar48._0_8_,0,0,0,0x20);
            uVar61 = FloatVectorMult(CONCAT44(extraout_r0_14,extraout_r0_14),uVar61,2,0x20);
            __this_23._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_13,extraout_r0_13),uVar61,2,0x20);
            __this_23.m_Width = 10.0;
            __this_23.m_Height = 10.0;
            if (10.0 <= (float)__this_23._0_8_) {
              __this_28.m_XMin = UnityEngine.Rect::get_x(__this_23,&pFStack_338);
              __this_28.m_YMin = (float)extraout_var_28._0_4_;
              __this_28.m_Width = (float)extraout_var_28._4_4_;
              __this_28.m_Height = (float)extraout_var_28._8_4_;
              __this_29.m_XMin = UnityEngine.Rect::get_y(__this_28,&pFStack_338);
              __this_29.m_YMin = (float)extraout_var_29._0_4_;
              __this_29.m_Width = (float)extraout_var_29._4_4_;
              __this_29.m_Height = (float)extraout_var_29._8_4_;
              __this_30.m_XMin = UnityEngine.Rect::get_height(__this_29,&pFStack_338);
              __this_30.m_YMin = (float)extraout_var_30._0_4_;
              __this_30.m_Width = (float)extraout_var_30._4_4_;
              __this_30.m_Height = (float)extraout_var_30._8_4_;
              __this_31.m_XMin = UnityEngine.Rect::get_width(__this_30,&pFStack_338);
              __this_31.m_YMin = (float)extraout_var_31._0_4_;
              __this_31.m_Width = (float)extraout_var_31._4_4_;
              __this_31.m_Height = (float)extraout_var_31._8_4_;
              UnityEngine.Rect::get_height(__this_31,&pFStack_338);
              uVar63 = CONCAT44(pSStack_304,fStack_310);
              pUVar35 = pUVar36;
              ppFVar38 = extraout_r0_21;
              uVar1 = CONCAT44(extraout_r0_20,pUVar39);
              uVar62 = CONCAT44(iVar8,&pFStack_338);
              if (pUVar39 != (UIComboBox *)0x0) {
                auVar52._0_4_ = *(undefined4 *)(iVar18 + 0xc);
                auVar52._4_12_ = extraout_var_32;
                uVar61 = FixedToFP(auVar52._0_8_,0,0,0,0x20);
                uVar62 = FloatVectorMult(CONCAT44(extraout_r0_21,extraout_r0_21),uVar61,2,0x20);
                auVar51._8_8_ = extraout_var_32._4_8_;
                FloatVectorSub(CONCAT44(extraout_r0_20,extraout_r0_20),uVar62,2,0x20);
                auVar51._0_8_ =
                     FloatVectorMult(CONCAT44(extraout_r0_22,extraout_r0_22),uVar61,2,0x20);
                pvStack_3a8 = extraout_r0_19;
LAB_00205b8c:
                pUVar19 = (UIComboBox_UIItemIcon *)&pFStack_338;
                UIComboBox::SetClipRect
                          (pUVar39,auVar51._0_4_,auVar51._4_4_,auVar51._8_4_,auVar51._12_4_,
                           pvStack_3a8);
                puVar5 = PTR_DAT_0127ef98;
                puVar4 = PTR_DAT_0127d408;
                puVar3 = PTR_DAT_0127ca98;
                ppFVar37 = (FrUIText **)0x0;
                while( true ) {
                  uVar63 = CONCAT44(pSStack_304,fStack_310);
                  pUVar39 = pUVar36[3].vModule;
                  ppFVar38 = ppFVar37;
                  if (*(int *)(iVar18 + 0xc) <= (int)ppFVar37) break;
                  pUVar19 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar5);
                  UIComboBox.UIItemIcon::_ctor(pUVar19,pUVar39,(void *)0x0);
                  uVar63 = CONCAT44(pSStack_304,fStack_310);
                  pUVar35 = pUVar36;
                  uVar1 = ZEXT48(pUVar39) << 0x20;
                  uVar62 = CONCAT44(iVar8,pUVar19);
                  if (pUVar19 == (UIComboBox_UIItemIcon *)0x0) goto LAB_00205e08;
                  uVar9 = *(uint *)(iVar8 + 0xc);
                  pUVar27 = pUVar19->m_background;
                  if (uVar9 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar9 = *(uint *)(iVar8 + 0xc);
                  }
                  if (uVar9 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar63 = CONCAT44(pSStack_304,fStack_310);
                  pUVar35 = pUVar32;
                  uVar1 = 0;
                  uVar62 = CONCAT44(iVar8,pUVar19);
                  if (pUVar27 == (UIImage *)0x0) goto LAB_00205e08;
                  UIImage::AddObject(pUVar27,pUVar32,(uint)*(byte *)(iVar8 + 0x11),
                                     (uint)*(byte *)(iVar8 + 0x13),(void *)0x0);
                  uVar63 = CONCAT44(pSStack_304,fStack_310);
                  pUVar27 = pUVar19->m_background;
                  uVar1 = ZEXT48(pUVar27) << 0x20;
                  uVar62 = CONCAT44(iVar8,pUVar19);
                  if (pUVar27 == (UIImage *)0x0) goto LAB_00205e08;
                  UVar42 = UIImage::GetObjectRect((UIImage *)(auStack_378 + 0x10),pUVar27);
                  UIImage::set_Rect(pUVar27,UVar42,(void *)auStack_378._16_4_);
                  pFVar31 = pUVar19->m_text;
                  if (*(FrUIText ***)(iVar18 + 0xc) <= ppFVar37) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar26 = System.Convert::ToString
                                      ((void *)0x0,
                                       *(System_String **)(iVar18 + 0x10 + (int)ppFVar37 * 4),
                                       (void *)0x0);
                  iVar20 = *(int *)puVar2;
                  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar20 = *(int *)puVar2;
                  }
                  uVar63 = CONCAT44(pSStack_304,fStack_310);
                  uVar1 = ZEXT48(pUVar27) << 0x20;
                  uVar62 = CONCAT44(iVar8,pUVar19);
                  if (pUVar19->m_background == (UIImage *)0x0) goto LAB_00205e08;
                  iVar20 = *(int *)(iVar20 + 0x50);
                  ppFVar38 = *(FrUIText ***)(iVar20 + 0xf4);
                  pUVar35 = *(UnitUI **)(iVar20 + 0xf8);
                  uVar7 = *(undefined4 *)(iVar20 + 0xfc);
                  uVar40 = *(undefined4 *)(iVar20 + 0x100);
                  UVar42 = UIImage::get_Rect((UIImage *)auStack_378,pUVar19->m_background);
                  UStack_358.vModule = (void *)auStack_378._0_4_;
                  UStack_358.sDibInfo = (void *)auStack_378._4_4_;
                  pAStack_340 = (Anim *)auStack_378._8_4_;
                  pFStack_33c = (Frame *)auStack_378._12_4_;
                  UnityEngine.Rect::get_width(UVar42,&UStack_358.vModule);
                  uVar63 = CONCAT44(pSStack_304,fStack_310);
                  uVar1 = CONCAT44((UIImage *)auStack_378,uVar40);
                  uVar62 = CONCAT44(uVar7,pUVar19);
                  if (pFVar31 == (FrUIText *)0x0) goto LAB_00205e08;
                  color_01._8_8_ = extraout_var_33._4_8_;
                  color_01.g = (float)extraout_r0_23;
                  color_01.r = (float)extraout_r0_23;
                  FrUIText::Set(pFVar31,*(System_String **)puVar4,pSVar26,color_01,width_01,ppFVar38
                               );
                  uVar63 = CONCAT44(pSStack_304,fStack_310);
                  uVar1 = CONCAT44((UIImage *)auStack_378,uVar40);
                  uVar62 = CONCAT44(uVar7,pUVar19);
                  if (pUVar19->m_text == (FrUIText *)0x0) goto LAB_00205e08;
                  FrUIText::set_AlignStyle(pUVar19->m_text,3,(void *)0x0);
                  uVar63 = CONCAT44(pSStack_304,fStack_310);
                  pUVar35 = pUVar36;
                  uVar1 = CONCAT44((UIImage *)auStack_378,uVar40);
                  uVar62 = CONCAT44(iVar8,pUVar19);
                  if (pUVar19->m_background == (UIImage *)0x0) goto LAB_00205e08;
                  pFVar31 = pUVar19->m_text;
                  UVar42 = UIImage::get_Rect((UIImage *)(auStack_3a0 + 0x18),pUVar19->m_background);
                  uVar63 = CONCAT44(pSStack_304,fStack_310);
                  uVar1 = ZEXT48(pFVar31) << 0x20;
                  uVar62 = CONCAT44(iVar8,pUVar19);
                  if (pFVar31 == (FrUIText *)0x0) goto LAB_00205e08;
                  FrUIText::set_Rect(pFVar31,UVar42,(void *)auStack_3a0._24_4_);
                  uVar63 = CONCAT44(pSStack_304,fStack_310);
                  uVar1 = ZEXT48(pFVar31) << 0x20;
                  uVar62 = CONCAT44(iVar8,pUVar19);
                  if (pUVar36[3].vModule == (void *)0x0) goto LAB_00205e08;
                  UIComboBox.UIItemIcon::SetClip
                            (pUVar19,UVar42,*(void **)((int)pUVar36[3].vModule + 0x5c));
                  UIControl::set_Visible((UIControl *)pUVar19,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar19,false,(void *)0x0);
                  auStack_3a0._20_4_ = 0.0;
                  auStack_3a0._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar42._0_8_,UVar42.m_Width,UVar42.m_Height,auStack_3a0 + 0x10);
                  uVar63 = CONCAT44(pSStack_304,fStack_310);
                  (pUVar19->m_textOffsetLeftTop).x = (float)auStack_3a0._16_4_;
                  (pUVar19->m_textOffsetLeftTop).y = (float)auStack_3a0._20_4_;
                  uVar1 = ZEXT48(pFVar31) << 0x20;
                  uVar62 = CONCAT44(iVar8,pUVar19);
                  if (pUVar19->m_background == (UIImage *)0x0) goto LAB_00205e08;
                  UVar42 = UIImage::get_Rect((UIImage *)auStack_3a0,pUVar19->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar19,UVar42,(void *)auStack_3a0._0_4_);
                  uVar63 = CONCAT44(pSStack_304,fStack_310);
                  uVar1 = ZEXT48(pFVar31) << 0x20;
                  uVar62 = CONCAT44(iVar8,pUVar19);
                  if (pUVar36[3].vModule == (void *)0x0) goto LAB_00205e08;
                  func_0x00e97d5c(&fStack_328,0x11);
                  (*(code *)*puStack_324)(fStack_328,pUVar19);
                  ppFVar37 = (FrUIText **)((int)ppFVar37 + 1);
                }
                pUVar35 = pUVar36;
                uVar1 = ZEXT48(pUVar39) << 0x20;
                uVar62 = CONCAT44(iVar8,pUVar19);
                if (pUVar39 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(pUVar39,0,(void *)0x0);
                  return;
                }
              }
            }
            else {
              uVar1 = CONCAT44(iVar18,pUVar39);
              if (pUVar39 != (UIComboBox *)0x0) {
                UIComboBox::SetComboBox(pUVar39,0,(void *)0x0);
                pUVar39 = pUVar36[3].vModule;
                __this_24.m_XMin = UnityEngine.Rect::get_x(__this_23,&pFStack_338);
                __this_24.m_YMin = (float)extraout_var_23._0_4_;
                __this_24.m_Width = (float)extraout_var_23._4_4_;
                __this_24.m_Height = (float)extraout_var_23._8_4_;
                __this_25.m_XMin = UnityEngine.Rect::get_y(__this_24,&pFStack_338);
                __this_25.m_YMin = (float)extraout_var_24._0_4_;
                __this_25.m_Width = (float)extraout_var_24._4_4_;
                __this_25.m_Height = (float)extraout_var_24._8_4_;
                __this_26.m_XMin = UnityEngine.Rect::get_height(__this_25,&pFStack_338);
                __this_26.m_YMin = (float)extraout_var_25._0_4_;
                __this_26.m_Width = (float)extraout_var_25._4_4_;
                __this_26.m_Height = (float)extraout_var_25._8_4_;
                __this_27.m_XMin = UnityEngine.Rect::get_width(__this_26,&pFStack_338);
                __this_27.m_YMin = (float)extraout_var_26._0_4_;
                __this_27.m_Width = (float)extraout_var_26._4_4_;
                __this_27.m_Height = (float)extraout_var_26._8_4_;
                UnityEngine.Rect::get_height(__this_27,&pFStack_338);
                uVar63 = CONCAT44(pSStack_304,fStack_310);
                pUVar35 = pUVar36;
                ppFVar38 = extraout_r0_17;
                uVar1 = (ulonglong)extraout_r0_16 << 0x20;
                uVar62 = CONCAT44(iVar8,&pFStack_338);
                if (pUVar39 != (UIComboBox *)0x0) {
                  auVar49._8_8_ = extraout_var_27._4_8_;
                  auVar49._0_8_ =
                       FloatVectorAdd(CONCAT44(extraout_r0_16,extraout_r0_16),
                                      CONCAT44(extraout_r0_17,extraout_r0_17),2);
                  auVar50._4_12_ = auVar49._4_12_;
                  auVar50._0_4_ = *(undefined4 *)(iVar18 + 0xc);
                  uVar62 = FixedToFP(auVar50._0_8_,0,0,0,0x20);
                  auVar51._0_8_ =
                       FloatVectorMult(CONCAT44(extraout_r0_18,extraout_r0_18),uVar62,2,0x20);
                  auVar51._8_8_ = auVar49._8_8_;
                  pvStack_3a8 = extraout_r0_15;
                  goto LAB_00205b8c;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00205e08:
  pSStack_304 = (System_Collections_ArrayList *)(uVar63 >> 0x20);
  fStack_310 = (float)uVar63;
  pUVar36 = (UnitUI *)(uVar1 >> 0x20);
  lVar64 = func_0x00e899f0();
  uVar9 = (uint)((ulonglong)lVar64 >> 0x20);
  pUVar32 = (UnitUI *)lVar64;
  pUStack_3f0 = (UIImage *)(RoomSearchUI::ResetUIWinConditionCmb + 1);
  pUVar39 = (UIComboBox *)0x141e5ac;
  ppFStack_40c = ppFVar38;
  pUStack_3fc = pUVar35;
  ppppppiStack_3f4 = &pppppiStack_300;
  if (cRam0141e5ac == '\0') {
    fStack_408 = (float)uVar62;
    pUStack_404 = (UIComboBox_UIItemIcon *)uVar1;
    pUStack_400 = (UIComboBox_UIItemIcon *)((ulonglong)uVar62 >> 0x20);
    pUStack_3f8 = pUVar36;
    uVar7 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
    uVar62 = CONCAT44(pUStack_400,fStack_408);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    cRam0141e5ac = '\x01';
  }
  pUStack_3f8 = (UnitUI *)(uVar1 >> 0x20);
  pUStack_404 = (UIComboBox_UIItemIcon *)uVar1;
  pUStack_400 = (UIComboBox_UIItemIcon *)((ulonglong)uVar62 >> 0x20);
  fStack_408 = (float)uVar62;
  pSStack_438 = *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_434 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_430 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar19 = (UIComboBox_UIItemIcon *)&pvStack_42c;
  pvStack_42c = (void *)0x0;
  pvStack_43c = (void *)0x0;
  iVar8 = extraout_r2_01;
  pSStack_428 = pSStack_438;
  pUStack_424 = pUStack_434;
  pUStack_420 = pUStack_430;
  if (pUVar32[3].sDibInfo != (UIComboBox *)0x0) {
    UIComboBox::Clear(pUVar32[3].sDibInfo,(void *)0x0);
    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
    uVar62 = CONCAT44(pUStack_400,fStack_408);
    if (pRVar12 != (Res2DManager *)0x0) {
      pUVar39 = pRVar12->vUI;
    }
    if (pRVar12 != (Res2DManager *)0x0 && pUVar39 != (UIComboBox *)0x0) {
      if ((Frame *)pUVar39->m_Id < (Frame *)0x5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
      uVar62 = CONCAT44(pUStack_400,fStack_408);
      if (uVar9 != 0) {
        uVar17 = *(uint *)(uVar9 + 0xc);
        pUVar35 = *(UnitUI **)&pUVar39->m_Visible;
        if (uVar17 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar17 = *(uint *)(uVar9 + 0xc);
        }
        if (uVar17 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
        uVar62 = CONCAT44(pUStack_400,fStack_408);
        pUVar36 = pUVar35;
        if (pUVar35 != (UnitUI *)0x0) {
          pUVar39 = (UIComboBox *)&pvStack_44c;
          UVar42 = UnitUI::GetModulePositionRect
                             ((UnitUI *)pUVar39,(int)pUVar35,0,(uint)*(byte *)(uVar9 + 0x11),
                              (void *)(uint)*(byte *)(uVar9 + 0x12));
          pvStack_42c = pvStack_44c;
          pSStack_428 = pSStack_448;
          pUStack_424 = pUStack_444;
          pUStack_420 = pUStack_440;
          __this_32.m_XMin = UnityEngine.Rect::get_y(UVar42,pUVar19);
          uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
          uVar62 = CONCAT44(pUStack_400,fStack_408);
          __this_32.m_YMin = (float)extraout_var_34._0_4_;
          __this_32.m_Width = (float)extraout_var_34._4_4_;
          __this_32.m_Height = (float)extraout_var_34._8_4_;
          if (extraout_r2_01 != 0) {
            UnityEngine.Rect::get_height(__this_32,&pvStack_42c);
            uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
            uVar62 = CONCAT44(pUStack_400,fStack_408);
            auVar53._0_4_ = *(undefined4 *)(extraout_r2_01 + 0xc);
            auVar53._4_12_ = extraout_var_35;
            pUVar19 = pUVar32[3].sDibInfo;
            uVar61 = FixedToFP(auVar53._0_8_,0,0,0,0x20);
            uVar61 = FloatVectorMult(CONCAT44(extraout_r0_25,extraout_r0_25),uVar61,2,0x20);
            __this_33._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_24,extraout_r0_24),uVar61,2,0x20);
            __this_33.m_Width = 10.0;
            __this_33.m_Height = 10.0;
            if (10.0 <= (float)__this_33._0_8_) {
              __this_38.m_XMin = UnityEngine.Rect::get_x(__this_33,&pvStack_42c);
              __this_38.m_YMin = (float)extraout_var_41._0_4_;
              __this_38.m_Width = (float)extraout_var_41._4_4_;
              __this_38.m_Height = (float)extraout_var_41._8_4_;
              __this_39.m_XMin = UnityEngine.Rect::get_y(__this_38,&pvStack_42c);
              __this_39.m_YMin = (float)extraout_var_42._0_4_;
              __this_39.m_Width = (float)extraout_var_42._4_4_;
              __this_39.m_Height = (float)extraout_var_42._8_4_;
              __this_40.m_XMin = UnityEngine.Rect::get_height(__this_39,&pvStack_42c);
              __this_40.m_YMin = (float)extraout_var_43._0_4_;
              __this_40.m_Width = (float)extraout_var_43._4_4_;
              __this_40.m_Height = (float)extraout_var_43._8_4_;
              __this_41.m_XMin = UnityEngine.Rect::get_width(__this_40,&pvStack_42c);
              __this_41.m_YMin = (float)extraout_var_44._0_4_;
              __this_41.m_Width = (float)extraout_var_44._4_4_;
              __this_41.m_Height = (float)extraout_var_44._8_4_;
              UnityEngine.Rect::get_height(__this_41,&pvStack_42c);
              uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
              uVar62 = CONCAT44(pUStack_400,fStack_408);
              pUVar39 = extraout_r0_30;
              pUVar36 = pUVar32;
              lVar64 = CONCAT44(uVar9,&pvStack_42c);
              if (pUVar19 != (UIComboBox_UIItemIcon *)0x0) {
                auVar56._0_4_ = *(undefined4 *)(extraout_r2_01 + 0xc);
                auVar56._4_12_ = extraout_var_45;
                uVar61 = FixedToFP(auVar56._0_8_,0,0,0,0x20);
                uVar62 = FloatVectorMult(CONCAT44(extraout_r0_30,extraout_r0_30),uVar61,2,0x20);
                FloatVectorSub(CONCAT44(extraout_r0_29,extraout_r0_29),uVar62,2,0x20);
                uVar62 = FloatVectorMult(CONCAT44(extraout_r0_31,extraout_r0_31),uVar61,2,0x20);
                UIComboBox::SetClipRect
                          ((UIComboBox *)pUVar19,(float)uVar62,(float)((ulonglong)uVar62 >> 0x20),
                           extraout_var_45._4_4_,extraout_var_45._8_4_,method_05);
LAB_0020605a:
                puVar4 = PTR_DAT_0127ef98;
                puVar3 = PTR_DAT_0127d408;
                puVar2 = PTR_DAT_0127ccd8;
                uVar17 = 0;
                while( true ) {
                  uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
                  uVar62 = CONCAT44(pUStack_400,fStack_408);
                  pUVar39 = pUVar32[3].sDibInfo;
                  if (*(int *)(extraout_r2_01 + 0xc) <= (int)uVar17) break;
                  pUVar19 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
                  UIComboBox.UIItemIcon::_ctor(pUVar19,pUVar39,(void *)0x0);
                  uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
                  uVar62 = CONCAT44(pUStack_400,fStack_408);
                  pUVar36 = pUVar32;
                  iVar8 = extraout_r2_01;
                  lVar64 = (ulonglong)uVar9 << 0x20;
                  if (pUVar19 == (UIComboBox_UIItemIcon *)0x0) goto LAB_0020629e;
                  uVar21 = *(uint *)(uVar9 + 0xc);
                  pUVar27 = pUVar19->m_background;
                  if (uVar21 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar21 = *(uint *)(uVar9 + 0xc);
                  }
                  if (uVar21 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
                  uVar62 = CONCAT44(pUStack_400,fStack_408);
                  pUVar39 = (UIComboBox *)0x0;
                  lVar64 = (ulonglong)uVar9 << 0x20;
                  if (pUVar27 == (UIImage *)0x0) goto LAB_0020629e;
                  UIImage::AddObject(pUVar27,pUVar35,(uint)*(byte *)(uVar9 + 0x11),
                                     (uint)*(byte *)(uVar9 + 0x13),(void *)0x0);
                  uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
                  uVar62 = CONCAT44(pUStack_400,fStack_408);
                  pUVar39 = (UIComboBox *)pUVar19->m_background;
                  lVar64 = (ulonglong)uVar9 << 0x20;
                  if (pUVar39 == (UIComboBox *)0x0) goto LAB_0020629e;
                  UVar42 = UIImage::GetObjectRect((UIImage *)(auStack_46c + 0x10),pUVar39);
                  UIImage::set_Rect((UIImage *)pUVar39,UVar42,(void *)auStack_46c._16_4_);
                  pFVar31 = pUVar19->m_text;
                  if (*(uint *)(extraout_r2_01 + 0xc) <= uVar17) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar18 = *(int *)puVar2;
                  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar18 = *(int *)puVar2;
                  }
                  uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
                  uVar62 = CONCAT44(pUStack_400,fStack_408);
                  lVar64 = (ulonglong)uVar9 << 0x20;
                  if (pUVar19->m_background == (UIImage *)0x0) goto LAB_0020629e;
                  iVar18 = *(int *)(iVar18 + 0x50);
                  pUVar39 = (UIComboBox *)auStack_46c;
                  pvVar28 = *(void **)(iVar18 + 0xf4);
                  iVar8 = *(int *)(iVar18 + 0xf8);
                  uVar7 = *(undefined4 *)(iVar18 + 0xfc);
                  pUVar36 = *(UnitUI **)(iVar18 + 0x100);
                  UVar42 = UIImage::get_Rect((UIImage *)pUVar39,pUVar19->m_background);
                  pvStack_43c = (void *)auStack_46c._0_4_;
                  pSStack_438 = (System_Collections_ArrayList *)auStack_46c._4_4_;
                  pUStack_434 = (UIComboBox_UIItemIcon *)auStack_46c._8_4_;
                  pUStack_430 = (UIComboBox_UIItemIcon *)auStack_46c._12_4_;
                  UnityEngine.Rect::get_width(UVar42,&pvStack_43c);
                  uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
                  uVar62 = CONCAT44(pUStack_400,fStack_408);
                  lVar64 = CONCAT44(pvVar28,uVar7);
                  if (pFVar31 == (FrUIText *)0x0) goto LAB_0020629e;
                  color_02._8_8_ = extraout_var_46._4_8_;
                  color_02.g = (float)extraout_r0_32;
                  color_02.r = (float)extraout_r0_32;
                  FrUIText::Set(pFVar31,*(System_String **)puVar3,
                                *(System_String **)(extraout_r2_01 + 0x10 + uVar17 * 4),color_02,
                                width_02,pvVar28);
                  uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
                  uVar62 = CONCAT44(pUStack_400,fStack_408);
                  lVar64 = CONCAT44(pvVar28,uVar7);
                  if (pUVar19->m_text == (FrUIText *)0x0) goto LAB_0020629e;
                  FrUIText::set_AlignStyle(pUVar19->m_text,3,(void *)0x0);
                  uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
                  uVar62 = CONCAT44(pUStack_400,fStack_408);
                  iVar8 = extraout_r2_01;
                  lVar64 = CONCAT44(uVar9,uVar7);
                  if (pUVar19->m_background == (UIImage *)0x0) goto LAB_0020629e;
                  pUVar39 = (UIComboBox *)pUVar19->m_text;
                  UVar42 = UIImage::get_Rect((UIImage *)(auStack_494 + 0x18),pUVar19->m_background);
                  uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
                  uVar62 = CONCAT44(pUStack_400,fStack_408);
                  pUVar36 = pUVar32;
                  lVar64 = (ulonglong)uVar9 << 0x20;
                  if (pUVar39 == (UIComboBox *)0x0) goto LAB_0020629e;
                  FrUIText::set_Rect((FrUIText *)pUVar39,UVar42,(void *)auStack_494._24_4_);
                  uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
                  uVar62 = CONCAT44(pUStack_400,fStack_408);
                  lVar64 = (ulonglong)uVar9 << 0x20;
                  if (pUVar32[3].sDibInfo == (void *)0x0) goto LAB_0020629e;
                  UIComboBox.UIItemIcon::SetClip
                            (pUVar19,UVar42,*(void **)((int)pUVar32[3].sDibInfo + 0x5c));
                  UIControl::set_Visible((UIControl *)pUVar19,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar19,false,(void *)0x0);
                  auStack_494._20_4_ = 0.0;
                  auStack_494._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar42._0_8_,UVar42.m_Width,UVar42.m_Height,auStack_494 + 0x10);
                  uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
                  uVar62 = CONCAT44(pUStack_400,fStack_408);
                  (pUVar19->m_textOffsetLeftTop).x = (float)auStack_494._16_4_;
                  (pUVar19->m_textOffsetLeftTop).y = (float)auStack_494._20_4_;
                  lVar64 = (ulonglong)uVar9 << 0x20;
                  if (pUVar19->m_background == (UIImage *)0x0) goto LAB_0020629e;
                  UVar42 = UIImage::get_Rect((UIImage *)auStack_494,pUVar19->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar19,UVar42,(void *)auStack_494._0_4_);
                  uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
                  uVar62 = CONCAT44(pUStack_400,fStack_408);
                  lVar64 = (ulonglong)uVar9 << 0x20;
                  if (pUVar32[3].sDibInfo == (void *)0x0) goto LAB_0020629e;
                  func_0x00e97d5c(&fStack_41c,0x11);
                  (*pSStack_418->klass)(fStack_41c,pUVar19);
                  uVar17 = uVar17 + 1;
                }
                pUVar36 = pUVar32;
                iVar8 = extraout_r2_01;
                lVar64 = (ulonglong)uVar9 << 0x20;
                if (pUVar39 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(pUVar39,0,(void *)0x0);
                  return;
                }
              }
            }
            else if (pUVar19 != (UIComboBox_UIItemIcon *)0x0) {
              UIComboBox::SetComboBox((UIComboBox *)pUVar19,0,(void *)0x0);
              pUVar19 = (UIComboBox_UIItemIcon *)&pvStack_42c;
              __this_07 = pUVar32[3].sDibInfo;
              __this_34.m_XMin = UnityEngine.Rect::get_x(__this_33,pUVar19);
              __this_34.m_YMin = (float)extraout_var_36._0_4_;
              __this_34.m_Width = (float)extraout_var_36._4_4_;
              __this_34.m_Height = (float)extraout_var_36._8_4_;
              __this_35.m_XMin = UnityEngine.Rect::get_y(__this_34,pUVar19);
              __this_35.m_YMin = (float)extraout_var_37._0_4_;
              __this_35.m_Width = (float)extraout_var_37._4_4_;
              __this_35.m_Height = (float)extraout_var_37._8_4_;
              __this_36.m_XMin = UnityEngine.Rect::get_height(__this_35,pUVar19);
              __this_36.m_YMin = (float)extraout_var_38._0_4_;
              __this_36.m_Width = (float)extraout_var_38._4_4_;
              __this_36.m_Height = (float)extraout_var_38._8_4_;
              __this_37.m_XMin = UnityEngine.Rect::get_width(__this_36,pUVar19);
              __this_37.m_YMin = (float)extraout_var_39._0_4_;
              __this_37.m_Width = (float)extraout_var_39._4_4_;
              __this_37.m_Height = (float)extraout_var_39._8_4_;
              UnityEngine.Rect::get_height(__this_37,pUVar19);
              uVar1 = CONCAT44(pUStack_3f8,pUStack_404);
              uVar62 = CONCAT44(pUStack_400,fStack_408);
              pUVar39 = extraout_r0_27;
              pUVar36 = (UnitUI *)0x0;
              lVar64 = CONCAT44(uVar9,extraout_r0_26);
              if (__this_07 != (UIComboBox *)0x0) {
                auVar54._8_8_ = extraout_var_40._4_8_;
                auVar54._0_8_ =
                     FloatVectorAdd(CONCAT44(extraout_r0_26,extraout_r0_26),
                                    CONCAT44(extraout_r0_27,extraout_r0_27),2);
                auVar55._4_12_ = auVar54._4_12_;
                auVar55._0_4_ = *(undefined4 *)(extraout_r2_01 + 0xc);
                uVar62 = FixedToFP(auVar55._0_8_,0,0,0,0x20);
                uVar62 = FloatVectorMult(CONCAT44(extraout_r0_28,extraout_r0_28),uVar62,2,0x20);
                UIComboBox::SetClipRect
                          (__this_07,(float)uVar62,(float)((ulonglong)uVar62 >> 0x20),
                           extraout_var_40._4_4_,extraout_var_40._8_4_,method_04);
                goto LAB_0020605a;
              }
            }
          }
        }
      }
    }
  }
LAB_0020629e:
  pUStack_3f8 = (UnitUI *)(uVar1 >> 0x20);
  pUStack_404 = (UIComboBox_UIItemIcon *)uVar1;
  pUStack_400 = (UIComboBox_UIItemIcon *)((ulonglong)uVar62 >> 0x20);
  fStack_408 = (float)uVar62;
  uVar62 = func_0x00e899f0();
  iVar18 = (int)((ulonglong)uVar62 >> 0x20);
  ppvVar22 = (void **)uVar62;
  uStack_4e0 = 0x2062a3;
  pvVar28 = (void *)0x141e5b0;
  pUStack_4fc = pUVar19;
  iStack_4f4 = iVar8;
  pUStack_4f0 = pUVar39;
  pUStack_4e8 = pUVar36;
  ppppppiStack_4e4 = (int ******)&ppppppiStack_3f4;
  if (cRam0141e5b0 == '\0') {
    uStack_4f8 = (int)((ulonglong)lVar64 >> 0x20);
    uStack_4ec = (int)lVar64;
    uVar7 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    cRam0141e5b0 = '\x01';
  }
  uStack_4f8 = (undefined4)((ulonglong)lVar64 >> 0x20);
  uStack_4ec = (undefined4)lVar64;
  UStack_53c.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_524 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_520 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_51c = (void *)0x0;
  UStack_53c.vModule = (void *)0x0;
  method_09 = ppvVar22;
  pvStack_518 = UStack_53c.sDibInfo;
  pAStack_514 = pAStack_524;
  pFStack_510 = pFStack_520;
  if (ppvVar22[0x18] != (UIComboBox *)0x0) {
    UIComboBox::Clear(ppvVar22[0x18],(void *)0x0);
    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
    if (pRVar12 != (Res2DManager *)0x0) {
      pvVar28 = pRVar12->vUI;
    }
    if (pRVar12 != (Res2DManager *)0x0 && pvVar28 != (void *)0x0) {
      if (*(uint *)((int)pvVar28 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
      if (iVar18 != 0) {
        uVar9 = *(uint *)(iVar18 + 0xc);
        pUVar35 = *(UnitUI **)((int)pvVar28 + 0x20);
        if (uVar9 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = *(uint *)(iVar18 + 0xc);
        }
        if (uVar9 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
        if (pUVar35 != (UnitUI *)0x0) {
          UVar42 = UnitUI::GetModulePositionRect
                             (&UStack_53c,(int)pUVar35,0,(uint)*(byte *)(iVar18 + 0x11),
                              (void *)(uint)*(byte *)(iVar18 + 0x12));
          pvStack_51c = UStack_53c.klass;
          pvStack_518 = UStack_53c.monitor;
          pAStack_514 = UStack_53c.vAnim;
          pFStack_510 = UStack_53c.vFrame;
          __this_42.m_XMin = UnityEngine.Rect::get_y(UVar42,&pvStack_51c);
          lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
          __this_42.m_YMin = (float)extraout_var_47._0_4_;
          __this_42.m_Width = (float)extraout_var_47._4_4_;
          __this_42.m_Height = (float)extraout_var_47._8_4_;
          if (extraout_r2_02 != 0) {
            UnityEngine.Rect::get_height(__this_42,&pvStack_51c);
            lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
            auVar57._0_4_ = *(undefined4 *)(extraout_r2_02 + 0xc);
            auVar57._4_12_ = extraout_var_48;
            pUVar39 = ppvVar22[0x18];
            uVar62 = FixedToFP(auVar57._0_8_,0,0,0,0x20);
            uVar62 = FloatVectorMult(CONCAT44(extraout_r0_34,extraout_r0_34),uVar62,2,0x20);
            __this_43._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_33,extraout_r0_33),uVar62,2,0x20);
            __this_43.m_Width = 10.0;
            __this_43.m_Height = 10.0;
            if (10.0 <= (float)__this_43._0_8_) {
              method_09 = &pvStack_51c;
              __this_48.m_XMin = UnityEngine.Rect::get_x(__this_43,method_09);
              __this_48.m_YMin = (float)extraout_var_54._0_4_;
              __this_48.m_Width = (float)extraout_var_54._4_4_;
              __this_48.m_Height = (float)extraout_var_54._8_4_;
              __this_49.m_XMin = UnityEngine.Rect::get_y(__this_48,method_09);
              __this_49.m_YMin = (float)extraout_var_55._0_4_;
              __this_49.m_Width = (float)extraout_var_55._4_4_;
              __this_49.m_Height = (float)extraout_var_55._8_4_;
              __this_50.m_XMin = UnityEngine.Rect::get_height(__this_49,method_09);
              __this_50.m_YMin = (float)extraout_var_56._0_4_;
              __this_50.m_Width = (float)extraout_var_56._4_4_;
              __this_50.m_Height = (float)extraout_var_56._8_4_;
              __this_51.m_XMin = UnityEngine.Rect::get_width(__this_50,method_09);
              __this_51.m_YMin = (float)extraout_var_57._0_4_;
              __this_51.m_Width = (float)extraout_var_57._4_4_;
              __this_51.m_Height = (float)extraout_var_57._8_4_;
              UnityEngine.Rect::get_height(__this_51,method_09);
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              if (pUVar39 == (UIComboBox *)0x0) goto LAB_00206736;
              auVar60._0_4_ = *(undefined4 *)(extraout_r2_02 + 0xc);
              auVar60._4_12_ = extraout_var_58;
              uVar61 = FixedToFP(auVar60._0_8_,0,0,0,0x20);
              uVar62 = FloatVectorMult(CONCAT44(extraout_r0_39,extraout_r0_39),uVar61,2,0x20);
              FloatVectorSub(CONCAT44(extraout_r0_38,extraout_r0_38),uVar62,2,0x20);
              uVar62 = FloatVectorMult(CONCAT44(extraout_r0_40,extraout_r0_40),uVar61,2,0x20);
              UIComboBox::SetClipRect
                        (pUVar39,(float)uVar62,(float)((ulonglong)uVar62 >> 0x20),
                         extraout_var_58._4_4_,extraout_var_58._8_4_,method_07);
            }
            else {
              if (pUVar39 == (UIComboBox *)0x0) goto LAB_00206736;
              UIComboBox::SetComboBox(pUVar39,0,(void *)0x0);
              pUVar39 = ppvVar22[0x18];
              __this_44.m_XMin = UnityEngine.Rect::get_x(__this_43,&pvStack_51c);
              __this_44.m_YMin = (float)extraout_var_49._0_4_;
              __this_44.m_Width = (float)extraout_var_49._4_4_;
              __this_44.m_Height = (float)extraout_var_49._8_4_;
              __this_45.m_XMin = UnityEngine.Rect::get_y(__this_44,&pvStack_51c);
              __this_45.m_YMin = (float)extraout_var_50._0_4_;
              __this_45.m_Width = (float)extraout_var_50._4_4_;
              __this_45.m_Height = (float)extraout_var_50._8_4_;
              __this_46.m_XMin = UnityEngine.Rect::get_height(__this_45,&pvStack_51c);
              __this_46.m_YMin = (float)extraout_var_51._0_4_;
              __this_46.m_Width = (float)extraout_var_51._4_4_;
              __this_46.m_Height = (float)extraout_var_51._8_4_;
              __this_47.m_XMin = UnityEngine.Rect::get_width(__this_46,&pvStack_51c);
              __this_47.m_YMin = (float)extraout_var_52._0_4_;
              __this_47.m_Width = (float)extraout_var_52._4_4_;
              __this_47.m_Height = (float)extraout_var_52._8_4_;
              UnityEngine.Rect::get_height(__this_47,&pvStack_51c);
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              method_09 = extraout_r0_35;
              if (pUVar39 == (UIComboBox *)0x0) goto LAB_00206736;
              auVar58._8_8_ = extraout_var_53._4_8_;
              auVar58._0_8_ =
                   FloatVectorAdd(CONCAT44(extraout_r0_35,extraout_r0_35),
                                  CONCAT44(extraout_r0_36,extraout_r0_36),2);
              auVar59._4_12_ = auVar58._4_12_;
              auVar59._0_4_ = *(undefined4 *)(extraout_r2_02 + 0xc);
              uVar62 = FixedToFP(auVar59._0_8_,0,0,0,0x20);
              uVar62 = FloatVectorMult(CONCAT44(extraout_r0_37,extraout_r0_37),uVar62,2,0x20);
              UIComboBox::SetClipRect
                        (pUVar39,(float)uVar62,(float)((ulonglong)uVar62 >> 0x20),
                         extraout_var_53._4_4_,extraout_var_53._8_4_,method_06);
            }
            puVar4 = PTR_DAT_0127ef98;
            puVar3 = PTR_DAT_0127d408;
            puVar2 = PTR_DAT_0127ccd8;
            uVar9 = 0;
            while( true ) {
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              method_09 = (void **)0x0;
              pUVar39 = ppvVar22[0x18];
              if (*(int *)(extraout_r2_02 + 0xc) <= (int)uVar9) break;
              pUVar19 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIComboBox.UIItemIcon::_ctor(pUVar19,pUVar39,(void *)0x0);
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              if (pUVar19 == (UIComboBox_UIItemIcon *)0x0) goto LAB_00206736;
              uVar17 = *(uint *)(iVar18 + 0xc);
              pUVar27 = pUVar19->m_background;
              if (uVar17 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar17 = *(uint *)(iVar18 + 0xc);
              }
              if (uVar17 < 4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              if (pUVar27 == (UIImage *)0x0) goto LAB_00206736;
              UIImage::AddObject(pUVar27,pUVar35,(uint)*(byte *)(iVar18 + 0x11),
                                 (uint)*(byte *)(iVar18 + 0x13),(void *)0x0);
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              pUVar27 = pUVar19->m_background;
              if (pUVar27 == (UIImage *)0x0) goto LAB_00206736;
              UVar42 = UIImage::GetObjectRect((UIImage *)(auStack_55c + 0x10),pUVar27);
              UIImage::set_Rect(pUVar27,UVar42,(void *)auStack_55c._16_4_);
              pFVar31 = pUVar19->m_text;
              if (*(uint *)(extraout_r2_02 + 0xc) <= uVar9) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar8 = *(int *)puVar2;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar2;
              }
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              if (pUVar19->m_background == (UIImage *)0x0) goto LAB_00206736;
              pvVar28 = *(void **)(*(int *)(iVar8 + 0x50) + 0xf4);
              method_09 = *(void ***)(*(int *)(iVar8 + 0x50) + 0xfc);
              UVar42 = UIImage::get_Rect((UIImage *)auStack_55c,pUVar19->m_background);
              UStack_53c.vModule = (void *)auStack_55c._0_4_;
              UStack_53c.sDibInfo = (void *)auStack_55c._4_4_;
              pAStack_524 = (Anim *)auStack_55c._8_4_;
              pFStack_520 = (Frame *)auStack_55c._12_4_;
              UnityEngine.Rect::get_width(UVar42,&UStack_53c.vModule);
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              if (pFVar31 == (FrUIText *)0x0) goto LAB_00206736;
              color_03._8_8_ = extraout_var_59._4_8_;
              color_03.g = (float)extraout_r0_41;
              color_03.r = (float)extraout_r0_41;
              FrUIText::Set(pFVar31,*(System_String **)puVar3,
                            *(System_String **)(extraout_r2_02 + 0x10 + uVar9 * 4),color_03,width_03
                            ,pvVar28);
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              if (pUVar19->m_text == (FrUIText *)0x0) goto LAB_00206736;
              FrUIText::set_AlignStyle(pUVar19->m_text,3,(void *)0x0);
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              if (pUVar19->m_background == (UIImage *)0x0) goto LAB_00206736;
              pFVar31 = pUVar19->m_text;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_584 + 0x18),pUVar19->m_background);
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              method_09 = (void **)0x0;
              if (pFVar31 == (FrUIText *)0x0) goto LAB_00206736;
              FrUIText::set_Rect(pFVar31,UVar42,(void *)auStack_584._24_4_);
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              if (ppvVar22[0x17] == (void *)0x0) goto LAB_00206736;
              UIComboBox.UIItemIcon::SetClip(pUVar19,UVar42,*(void **)((int)ppvVar22[0x17] + 0x5c));
              UIControl::set_Visible((UIControl *)pUVar19,false,(void *)0x0);
              UIControl::set_Enable((UIControl *)pUVar19,false,(void *)0x0);
              auStack_584._20_4_ = 0.0;
              auStack_584._16_4_ = 0.0;
              UnityEngine.Vector2::_ctor
                        (UVar42._0_8_,UVar42.m_Width,UVar42.m_Height,auStack_584 + 0x10);
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              (pUVar19->m_textOffsetLeftTop).x = (float)auStack_584._16_4_;
              (pUVar19->m_textOffsetLeftTop).y = (float)auStack_584._20_4_;
              if (pUVar19->m_background == (UIImage *)0x0) goto LAB_00206736;
              UVar42 = UIImage::get_Rect((UIImage *)auStack_584,pUVar19->m_background);
              UIComboBox.UIItemIcon::set_Rect(pUVar19,UVar42,(void *)auStack_584._0_4_);
              lVar64 = CONCAT44(uStack_4f8,uStack_4ec);
              if (ppvVar22[0x18] == (void *)0x0) goto LAB_00206736;
              func_0x00e97d5c(&uStack_50c,0x11);
              (*(code *)*puStack_508)(uStack_50c,pUVar19);
              uVar9 = uVar9 + 1;
            }
            if (pUVar39 != (UIComboBox *)0x0) {
              UIComboBox::SetSelection(pUVar39,0,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_00206736:
  uStack_4f8 = (undefined4)((ulonglong)lVar64 >> 0x20);
  uStack_4ec = (undefined4)lVar64;
  iVar8 = func_0x00e899f0();
  pvStack_63c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_638 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_634 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auStack_660._16_8_ = ZEXT48(pvStack_63c) << 0x20;
  auStack_660._28_4_ = fStack_634;
  auStack_660._24_4_ = pvStack_638;
  pvStack_620 = (void *)0x0;
  pvStack_630 = (void *)0x0;
  pvStack_640 = (void *)0x0;
  pvStack_62c = pvStack_63c;
  pvStack_628 = pvStack_638;
  fStack_624 = fStack_634;
  pvStack_61c = pvStack_63c;
  pvStack_618 = pvStack_638;
  fStack_614 = fStack_634;
  pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar12 != (Res2DManager *)0x0) {
    method_09 = pRVar12->vUI;
  }
  if (pRVar12 != (Res2DManager *)0x0 && method_09 != (void **)0x0) {
    if (method_09[3] < (void *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UISliderSwitch **)(iVar8 + 0x68) != (UISliderSwitch *)0x0) {
      pUVar35 = method_09[8];
      UISliderSwitch::SetBackground(*(UISliderSwitch **)(iVar8 + 0x68),pUVar35,6,9,(void *)0x0);
      if (*(UISliderSwitch **)(iVar8 + 0x68) != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider(*(UISliderSwitch **)(iVar8 + 0x68),pUVar35,6,8,(void *)0x0);
        pUVar33 = *(UISliderSwitch **)(iVar8 + 0x68);
        pUVar27 = extraout_r1_03;
        if (pUVar33 != (UISliderSwitch *)0x0) {
          pUVar27 = pUVar33->backgroundImg;
        }
        if (pUVar33 != (UISliderSwitch *)0x0 && pUVar27 != (UIImage *)0x0) {
          UVar42 = UIImage::get_Rect((UIImage *)auStack_660,pUVar27);
          pvStack_620 = (void *)auStack_660._0_4_;
          pvStack_61c = (void *)auStack_660._4_4_;
          pvStack_618 = (void *)auStack_660._8_4_;
          fStack_614 = (float)auStack_660._12_4_;
          UnityEngine.Rect::get_x(UVar42,&pvStack_620);
          iVar18 = *(int *)(iVar8 + 0x68);
          pvVar28 = extraout_r1_04;
          if (iVar18 != 0) {
            pvVar28 = *(void **)(iVar18 + 0x54);
          }
          if (iVar18 != 0 && pvVar28 != (void *)0x0) {
            UVar42 = UIImage::get_Rect((UIImage *)(auStack_680 + 0x10),pvVar28);
            pvStack_630 = (void *)auStack_680._16_4_;
            pvStack_62c = pvStack_66c;
            pvStack_628 = pvStack_668;
            fStack_624 = fStack_664;
            UnityEngine.Rect::get_y(UVar42,&pvStack_630);
            iVar18 = *(int *)(iVar8 + 0x68);
            pvVar28 = extraout_r1_05;
            if (iVar18 != 0) {
              pvVar28 = *(void **)(iVar18 + 0x54);
            }
            if (iVar18 != 0 && pvVar28 != (void *)0x0) {
              UVar42 = UIImage::get_Rect((UIImage *)auStack_680,pvVar28);
              pvStack_640 = (void *)auStack_680._0_4_;
              pvStack_63c = (void *)auStack_680._4_4_;
              pvStack_638 = (void *)auStack_680._8_4_;
              fStack_634 = (float)auStack_680._12_4_;
              UnityEngine.Rect::get_width(UVar42,&pvStack_640);
              iVar18 = *(int *)(iVar8 + 0x68);
              pvVar28 = (void *)0x0;
              if (iVar18 != 0) {
                pvVar28 = *(void **)(iVar18 + 0x54);
              }
              if (iVar18 != 0 && pvVar28 != (void *)0x0) {
                UVar42 = UIImage::get_Rect((UIImage *)(auStack_6a0 + 0x10),pvVar28);
                FloatVectorAdd(CONCAT44(extraout_r0_43,extraout_r0_43),0xc0000000c0000000,2);
                uVar62 = FloatVectorAdd(CONCAT44(extraout_r0_42,extraout_r0_42),0x3f8000003f800000,2
                                       );
                auStack_660._16_8_ = auStack_6a0._16_8_;
                auStack_660._24_8_ = auStack_6a0._24_8_;
                fVar14 = UnityEngine.Rect::get_height(UVar42,auStack_660 + 0x10);
                UISliderSwitch::SetClipRect
                          (pUVar33,fVar14,extraout_var_60._0_4_,extraout_var_60._4_4_,
                           extraout_var_60._8_4_,(void *)uVar62);
                pUVar33 = *(UISliderSwitch **)(iVar8 + 0x68);
                pUVar27 = extraout_r1_06;
                if (pUVar33 != (UISliderSwitch *)0x0) {
                  pUVar27 = pUVar33->backgroundImg;
                }
                if (pUVar33 != (UISliderSwitch *)0x0 && pUVar27 != (UIImage *)0x0) {
                  UVar42 = UIImage::get_Rect((UIImage *)auStack_6a0,pUVar27);
                  rct_00.m_XMin = UVar42.m_Height;
                  rct_00.m_YMin = (float)extraout_s4_00;
                  rct_00.m_Height = (float)extraout_s6_00;
                  rct_00.m_Width = (float)extraout_s5_00;
                  UISliderSwitch::SetScroller
                            (pUVar33,UVar42.m_XMin,UVar42.m_YMin,UVar42.m_Width,rct_00,(void *)0x0);
                  if (*(UISliderSwitch **)(iVar8 + 0x68) != (UISliderSwitch *)0x0) {
                    UISliderSwitch::SetSelection(*(UISliderSwitch **)(iVar8 + 0x68),0,(void *)0x0);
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
  iVar8 = func_0x00e899f0();
  if (cRam0141e598 == '\x01') {
    iVar18 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar18 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar18;
    cRam0141e598 = '\x01';
  }
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar23 != (GameApp *)0x0) &&
     (pGVar24 = GameApp::GetGameMode(pGVar23,(void *)0x0), pGVar24 != (GameMode *)0x0)) {
    bVar6 = GameMode::IsCoopMode(pGVar24,*(int *)(iVar8 + 0x84),(void *)0x0);
    if (!bVar6) goto LAB_002069f6;
    if (*(UIControl **)(iVar8 + 0x58) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)(iVar8 + 0x58),true,(void *)0x0);
      if (*(UIControl **)(iVar8 + 0x58) != (UIControl *)0x0) {
        UIControl::set_Enable(*(UIControl **)(iVar8 + 0x58),true,(void *)0x0);
        if (*(UIControl **)(iVar8 + 0x50) != (UIControl *)0x0) {
          UIControl::set_Visible(*(UIControl **)(iVar8 + 0x50),true,(void *)0x0);
          if (*(UIControl **)(iVar8 + 0x50) != (UIControl *)0x0) {
            UIControl::set_Enable(*(UIControl **)(iVar8 + 0x50),true,(void *)0x0);
            if (*(UIControl **)(iVar8 + 0x54) != (UIControl *)0x0) {
              UIControl::set_Visible(*(UIControl **)(iVar8 + 0x54),false,(void *)0x0);
              if (*(UIControl **)(iVar8 + 0x54) != (UIControl *)0x0) {
                UIControl::set_Enable(*(UIControl **)(iVar8 + 0x54),false,(void *)0x0);
                if (*(UIComboBox **)(iVar8 + 0x54) != (UIComboBox *)0x0) {
                  UIComboBox::SetState(*(UIComboBox **)(iVar8 + 0x54),3,(void *)0x0);
                  if (*(UIControl **)(iVar8 + 0x5c) != (UIControl *)0x0) {
                    UIControl::set_Visible(*(UIControl **)(iVar8 + 0x5c),false,(void *)0x0);
                    if (*(UIControl **)(iVar8 + 0x60) != (UIControl *)0x0) {
                      UIControl::set_Visible(*(UIControl **)(iVar8 + 0x60),false,(void *)0x0);
                      if (*(UIControl **)(iVar8 + 0x68) != (UIControl *)0x0) {
                        UIControl::set_Visible(*(UIControl **)(iVar8 + 0x68),false,(void *)0x0);
                        if (*(int *)(iVar8 + 100) != 0) {
                          *(undefined1 *)(*(int *)(iVar8 + 100) + 0x20) = 0;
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
LAB_002069f2:
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      func_0x00e899f0();
LAB_002069f6:
                    } while (*(UIControl **)(iVar8 + 0x54) == (UIControl *)0x0);
                    UIControl::set_Visible(*(UIControl **)(iVar8 + 0x54),true,(void *)0x0);
                  } while (*(UIControl **)(iVar8 + 0x54) == (UIControl *)0x0);
                  UIControl::set_Enable(*(UIControl **)(iVar8 + 0x54),true,(void *)0x0);
                } while (*(UIControl **)(iVar8 + 0x50) == (UIControl *)0x0);
                UIControl::set_Visible(*(UIControl **)(iVar8 + 0x50),false,(void *)0x0);
              } while (*(UIControl **)(iVar8 + 0x50) == (UIControl *)0x0);
              UIControl::set_Enable(*(UIControl **)(iVar8 + 0x50),false,(void *)0x0);
            } while (*(UIComboBox **)(iVar8 + 0x50) == (UIComboBox *)0x0);
            UIComboBox::SetState(*(UIComboBox **)(iVar8 + 0x50),3,(void *)0x0);
          } while (*(UIControl **)(iVar8 + 0x58) == (UIControl *)0x0);
          UIControl::set_Visible(*(UIControl **)(iVar8 + 0x58),false,(void *)0x0);
        } while (*(UIControl **)(iVar8 + 0x58) == (UIControl *)0x0);
        UIControl::set_Enable(*(UIControl **)(iVar8 + 0x58),false,(void *)0x0);
      } while (*(UIComboBox **)(iVar8 + 0x58) == (UIComboBox *)0x0);
      UIComboBox::SetState(*(UIComboBox **)(iVar8 + 0x58),3,(void *)0x0);
    } while (*(UIControl **)(iVar8 + 0x5c) == (UIControl *)0x0);
    UIControl::set_Visible(*(UIControl **)(iVar8 + 0x5c),true,(void *)0x0);
  } while (*(UIControl **)(iVar8 + 0x60) == (UIControl *)0x0);
  UIControl::set_Visible(*(UIControl **)(iVar8 + 0x60),true,(void *)0x0);
  if ((*(uint *)(iVar8 + 0x84) < 10) && ((1 << (*(uint *)(iVar8 + 0x84) & 0xff) & 0x330U) != 0)) {
    if (*(UIControl **)(iVar8 + 0x68) == (UIControl *)0x0) goto LAB_002069f2;
    UIControl::set_Visible(*(UIControl **)(iVar8 + 0x68),true,(void *)0x0);
    __this_05 = *(UIControl **)(iVar8 + 100);
    if (__this_05 == (UIControl *)0x0) goto LAB_002069f2;
    bVar6 = true;
  }
  else {
    if (*(UIControl **)(iVar8 + 0x68) == (UIControl *)0x0) goto LAB_002069f2;
    UIControl::set_Visible(*(UIControl **)(iVar8 + 0x68),false,(void *)0x0);
    __this_05 = *(UIControl **)(iVar8 + 100);
    if (__this_05 == (UIControl *)0x0) goto LAB_002069f2;
    bVar6 = false;
  }
  UIControl::set_Visible(__this_05,bVar6,(void *)0x0);
  if ((*(uint *)(iVar8 + 0x84) < 10) && ((1 << (*(uint *)(iVar8 + 0x84) & 0xff) & 0x360U) != 0)) {
    if (*(UIComboBox **)(iVar8 + 0x5c) != (UIComboBox *)0x0) {
      UIComboBox::SetSelection(*(UIComboBox **)(iVar8 + 0x5c),1,(void *)0x0);
      if (*(UIControl **)(iVar8 + 0x60) != (UIControl *)0x0) {
        UIControl::set_Enable(*(UIControl **)(iVar8 + 0x60),true,(void *)0x0);
        iVar18 = *(int *)(iVar8 + 0x5c);
        if (iVar18 != 0) {
          uVar25 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  else {
    iVar18 = *(int *)(iVar8 + 0x5c);
    if (iVar18 != 0) {
      uVar25 = 1;
code_r0x000ee728:
      *(undefined1 *)(iVar18 + 0x21) = uVar25;
      return;
    }
  }
  goto LAB_002069f2;
}
