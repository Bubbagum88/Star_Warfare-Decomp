// MakePackageUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MakePackageUI__HandleEvent (MakePackageUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2898a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MakePackageUI::HandleEvent
               (MakePackageUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  bool bVar4;
  uint uVar5;
  undefined4 uVar6;
  void *pvVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  void *pvVar13;
  AudioManager *pAVar14;
  uint *puVar15;
  undefined4 uVar16;
  undefined1 uVar17;
  int iVar18;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_00;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *method_01;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  void *extraout_r2_13;
  void *extraout_r2_14;
  void *method_02;
  void *extraout_r2_15;
  void *extraout_r2_16;
  void *extraout_r2_17;
  void *extraout_r2_18;
  void *extraout_r2_19;
  void *extraout_r2_20;
  void *extraout_r2_21;
  void *extraout_r2_22;
  void *extraout_r2_23;
  void *extraout_r2_24;
  void *extraout_r2_25;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  void *extraout_r3_10;
  void *extraout_r3_11;
  void *extraout_r3_12;
  void *extraout_r3_13;
  void *extraout_r3_14;
  void *extraout_r3_15;
  void *extraout_r3_16;
  void *extraout_r3_17;
  void *extraout_r3_18;
  void *extraout_r3_19;
  void *extraout_r3_20;
  void *extraout_r3_21;
  void *extraout_r3_22;
  void *extraout_r3_23;
  void *extraout_r3_24;
  void *extraout_r3_25;
  void *extraout_r3_26;
  void *extraout_r3_27;
  void *extraout_r3_28;
  void *extraout_r3_29;
  void *extraout_r3_30;
  void *extraout_r3_31;
  void *extraout_r3_32;
  void *extraout_r3_33;
  void *extraout_r3_34;
  void *extraout_r3_35;
  void *extraout_r3_36;
  void *extraout_r3_37;
  void *extraout_r3_38;
  void *extraout_r3_39;
  void *extraout_r3_40;
  void *extraout_r3_41;
  void *extraout_r3_42;
  void *extraout_r3_43;
  void *extraout_r3_44;
  void *method_03;
  void *extraout_r3_45;
  void *extraout_r3_46;
  void *extraout_r3_47;
  void *extraout_r3_48;
  void *extraout_r3_49;
  void *extraout_r3_50;
  void *extraout_r3_51;
  void *extraout_r3_52;
  void *extraout_r3_53;
  void *extraout_r3_54;
  void *extraout_r3_55;
  void *extraout_r3_56;
  void *extraout_r3_57;
  void *extraout_r3_58;
  void *extraout_r3_59;
  void *extraout_r3_60;
  void *extraout_r3_61;
  void *extraout_r3_62;
  void *extraout_r3_63;
  void *extraout_r3_64;
  void *extraout_r3_65;
  void *extraout_r3_66;
  void *extraout_r3_67;
  void *extraout_r3_68;
  void *extraout_r3_69;
  void *extraout_r3_70;
  void *extraout_r3_71;
  void *extraout_r3_72;
  void *extraout_r3_73;
  void *extraout_r3_74;
  void *extraout_r3_75;
  void *extraout_r3_76;
  void *extraout_r3_77;
  void *extraout_r3_78;
  void *extraout_r3_79;
  void *extraout_r3_80;
  void *extraout_r3_81;
  void *extraout_r3_82;
  void *extraout_r3_83;
  void *extraout_r3_84;
  void *extraout_r3_85;
  void *extraout_r3_86;
  void *extraout_r3_87;
  void *extraout_r3_88;
  void *extraout_r3_89;
  void *extraout_r3_90;
  void *extraout_r3_91;
  void *extraout_r3_92;
  void *extraout_r3_93;
  void *extraout_r3_94;
  void *extraout_r3_95;
  void *extraout_r3_96;
  void *extraout_r3_97;
  void *extraout_r3_98;
  void *extraout_r3_99;
  void *extraout_r3_x00100;
  void *extraout_r3_x00101;
  void *extraout_r3_x00102;
  void *extraout_r3_x00103;
  void *extraout_r3_x00104;
  void *extraout_r3_x00105;
  void *extraout_r3_x00106;
  void *extraout_r3_x00107;
  void *extraout_r3_x00108;
  void *extraout_r3_x00109;
  void *extraout_r3_x00110;
  void *extraout_r3_x00111;
  void *extraout_r3_x00112;
  void *extraout_r3_x00113;
  void *extraout_r3_x00114;
  void *extraout_r3_x00115;
  void *extraout_r3_x00116;
  void *extraout_r3_x00117;
  void *extraout_r3_x00118;
  void *extraout_r3_x00119;
  void *extraout_r3_x00120;
  void *extraout_r3_x00121;
  void *extraout_r3_x00122;
  void *extraout_r3_x00123;
  void *extraout_r3_x00124;
  void *extraout_r3_x00125;
  void *extraout_r3_x00126;
  void *extraout_r3_x00127;
  void *extraout_r3_x00128;
  void *extraout_r3_x00129;
  void *extraout_r3_x00130;
  void *extraout_r3_x00131;
  void *extraout_r3_x00132;
  void *extraout_r3_x00133;
  void *extraout_r3_x00134;
  void *extraout_r3_x00135;
  void *extraout_r3_x00136;
  void *extraout_r3_x00137;
  void *extraout_r3_x00138;
  void *extraout_r3_x00139;
  void *extraout_r3_x00140;
  void *extraout_r3_x00141;
  void *extraout_r3_x00142;
  void *extraout_r3_x00143;
  void *extraout_r3_x00144;
  void *extraout_r3_x00145;
  void *extraout_r3_x00146;
  void *extraout_r3_x00147;
  void *extraout_r3_x00148;
  void *extraout_r3_x00149;
  void *extraout_r3_x00150;
  void *extraout_r3_x00151;
  void *extraout_r3_x00152;
  void *extraout_r3_x00153;
  void *extraout_r3_x00154;
  void *extraout_r3_x00155;
  void *extraout_r3_x00156;
  void *extraout_r3_x00157;
  void *extraout_r3_x00158;
  void *extraout_r3_x00159;
  void *extraout_r3_x00160;
  void *extraout_r3_x00161;
  void *extraout_r3_x00162;
  void *extraout_r3_x00163;
  void *extraout_r3_x00164;
  void *extraout_r3_x00165;
  void *extraout_r3_x00166;
  void *extraout_r3_x00167;
  void *extraout_r3_x00168;
  void *extraout_r3_x00169;
  void *extraout_r3_x00170;
  void *extraout_r3_x00171;
  void *extraout_r3_x00172;
  void *extraout_r3_x00173;
  void *extraout_r3_x00174;
  void *extraout_r3_x00175;
  void *extraout_r3_x00176;
  void *extraout_r3_x00177;
  void *extraout_r3_x00178;
  void *extraout_r3_x00179;
  void *extraout_r3_x00180;
  void *extraout_r3_x00181;
  void *extraout_r3_x00182;
  void *extraout_r3_x00183;
  void *extraout_r3_x00184;
  void *extraout_r3_x00185;
  void *extraout_r3_x00186;
  void *extraout_r3_x00187;
  void *extraout_r3_x00188;
  void *extraout_r3_x00189;
  void *extraout_r3_x00190;
  void *extraout_r3_x00191;
  void *extraout_r3_x00192;
  void *extraout_r3_x00193;
  void *extraout_r3_x00194;
  void *extraout_r3_x00195;
  void *extraout_r3_x00196;
  void *extraout_r3_x00197;
  void *extraout_r3_x00198;
  void *extraout_r3_x00199;
  void *extraout_r3_x00200;
  void *extraout_r3_x00201;
  void *extraout_r3_x00202;
  void *extraout_r3_x00203;
  void *extraout_r3_x00204;
  void *extraout_r3_x00205;
  void *extraout_r3_x00206;
  void *extraout_r3_x00207;
  void *extraout_r3_x00208;
  void *extraout_r3_x00209;
  UIStateManager *pUVar19;
  uint uVar20;
  void *pvVar21;
  UIManager *__this_00;
  UIImage *pUVar22;
  System_String *pSVar23;
  uint uVar24;
  UIDragGrid *pUVar25;
  UISliderStorage *pUVar26;
  MessageBoxUI *pMVar27;
  UISliderStorage *pUVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  float in_stack_00000000;
  undefined1 auStack_128 [20];
  void *pvStack_114;
  float fStack_110;
  float fStack_10c;
  undefined1 auStack_108 [20];
  void *pvStack_f4;
  float fStack_f0;
  float fStack_ec;
  void *pvStack_e8;
  void *pvStack_e4;
  void *pvStack_e0;
  float fStack_dc;
  void *pvStack_d8;
  void *pvStack_d4;
  float fStack_d0;
  float fStack_cc;
  void *pvStack_c8;
  void *pvStack_c4;
  void *pvStack_c0;
  float fStack_bc;
  void *pvStack_b8;
  void *pvStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  void *pvStack_90;
  void *pvStack_8c;
  float fStack_88;
  float fStack_84;
  void *pvStack_80;
  void *pvStack_7c;
  float fStack_78;
  float fStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  float fStack_60;
  float fStack_5c;
  
  pvVar21 = (void *)command;
  pvVar7 = method;
  if (cRam00e72788 == '\0') {
    func_0x00b9583c(0x1a12);
    cRam00e72788 = '\x01';
    pvVar21 = extraout_r2;
    pvVar7 = extraout_r3;
  }
  fStack_5c = 0.0;
  fStack_60 = 0.0;
  pvStack_64 = (void *)0x0;
  uStack_6c = 0;
  fStack_74 = 0.0;
  fStack_78 = 0.0;
  pvStack_7c = (void *)0x0;
  fStack_84 = 0.0;
  fStack_88 = 0.0;
  pvStack_8c = (void *)0x0;
  uStack_94 = 0;
  uStack_9c = 0;
  uStack_a0 = 0;
  uStack_a4 = 0;
  fStack_ac = 0.0;
  fStack_b0 = 0.0;
  pvStack_b4 = (void *)0x0;
  fStack_bc = 0.0;
  pvStack_c0 = (void *)0x0;
  pvStack_c4 = (void *)0x0;
  fStack_cc = 0.0;
  fStack_d0 = 0.0;
  pvStack_d4 = (void *)0x0;
  fStack_dc = 0.0;
  pvStack_e0 = (void *)0x0;
  pvStack_e4 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  uStack_70 = 0;
  pvStack_80 = (void *)0x0;
  pvStack_90 = (void *)0x0;
  uStack_98 = 0;
  uStack_a8 = 0;
  pvStack_b8 = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  pvStack_e8 = (void *)0x0;
  if ((NavigationBarUI *)control == __this->navigationBar) {
LAB_00299bbc:
    pUVar19 = __this->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    iVar18 = 3;
    goto code_r0x00299be4;
  }
  pUVar25 = __this->gridPackage;
  if ((UIDragGrid *)control == pUVar25) {
    if (4 < (uint)command) {
      command = -6;
    }
    switch(command) {
    case 0:
      pvVar7 = __this->m_bagPosition;
      uVar5 = (uint)(float)method;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
        pvVar21 = extraout_r2_00;
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar5) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar21 = extraout_r2_01;
      }
      SetCursorTexture(__this,*(int *)((int)pvVar7 + uVar5 * 4 + 0x10),pvVar21);
      pUVar22 = __this->cursorImg;
      if (pUVar22 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar22,false,(void *)0x0);
      pvVar21 = extraout_r2_02;
      break;
    case 1:
      iVar18 = (int)(float)method;
      if (pUVar25 == (UIDragGrid *)0x0) {
        func_0x00bbf674();
      }
      pvVar21 = UIDragGrid::GetElements(pUVar25,(void *)0x0);
      pUVar22 = __this->cursorImg;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
code_r0x0029a904:
      pvVar21 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar21,iVar18,_DAT_00e68fb4);
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar21 = *(void **)((int)pvVar21 + 0xc);
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      value = UIImage::get_Rect((UIImage *)(auStack_108 + 0x10),pvVar21);
      if (pUVar22 == (UIImage *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var._0_4_;
        value.m_Width = (float)extraout_var._4_4_;
        value.m_Height = (float)extraout_var._8_4_;
      }
      UIImage::set_Rect(pUVar22,value,(void *)auStack_108._16_4_);
      pUVar22 = __this->cursorImg;
      if (pUVar22 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      bVar4 = true;
code_r0x0029a97c:
      UIControl::set_Visible((UIControl *)pUVar22,bVar4,(void *)0x0);
      return;
    case 2:
code_r0x00299bf4:
      pUVar22 = __this->cursorImg;
      if (pUVar22 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      bVar4 = false;
      goto code_r0x0029a97c;
    case 3:
      uVar5 = (uint)in_stack_00000000;
      pvVar21 = __this->m_bagPosition;
      uVar29 = (uint)(float)method;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar29) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
      }
      pvVar7 = __this->m_bagPosition;
      bVar1 = *(byte *)((int)pvVar21 + uVar29 * 4 + 0x10);
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      uVar20 = *(uint *)((int)pvVar7 + 0xc);
      if (uVar20 <= uVar5) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        uVar20 = *(uint *)((int)pvVar7 + 0xc);
      }
      uVar16 = *(undefined4 *)((int)pvVar7 + uVar5 * 4 + 0x10);
      if (uVar20 <= uVar29) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)((int)pvVar7 + uVar29 * 4 + 0x10) = uVar16;
      pvVar21 = __this->m_bagPosition;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar5) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
      }
      *(uint *)((int)pvVar21 + uVar5 * 4 + 0x10) = (uint)bVar1;
      pUVar25 = __this->gridPackage;
      if (pUVar25 == (UIDragGrid *)0x0) {
        func_0x00bbf674();
      }
      UIDragGrid::GetElements(pUVar25,(void *)0x0);
      pvVar7 = __this->m_bagPosition;
      pvVar21 = extraout_r3_00;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
        pvVar21 = extraout_r3_01;
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar29) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar21 = extraout_r3_02;
      }
      SetPackageTexture(__this,uVar29,*(int *)((int)pvVar7 + uVar29 * 4 + 0x10),pvVar21);
      pvVar7 = __this->m_bagPosition;
      pvVar21 = extraout_r3_03;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
        pvVar21 = extraout_r3_04;
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar5) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar21 = extraout_r3_05;
      }
      SetPackageTexture(__this,uVar5,*(int *)((int)pvVar7 + uVar5 * 4 + 0x10),pvVar21);
      pvVar21 = extraout_r2_03;
      break;
    case 4:
      uVar29 = (uint)(float)method;
      if (pUVar25 == (UIDragGrid *)0x0) {
        func_0x00bbf674();
      }
      pvVar21 = UIDragGrid::GetElements(pUVar25,(void *)0x0);
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar21,uVar29,_DAT_00e68fb4);
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar7 = *(void **)((int)pvVar7 + 0xc);
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(auStack_108 + 0x10),pvVar7);
      pvStack_68 = (void *)auStack_108._16_4_;
      pvStack_64 = pvStack_f4;
      fStack_60 = fStack_f0;
      fStack_5c = fStack_ec;
      fVar8 = (float)func_0x00ae9118(&pvStack_68,0);
      fVar9 = (float)func_0x00ae9298(&pvStack_68,0);
      fVar10 = (float)func_0x00ae9138(&pvStack_68,0);
      fVar11 = (float)func_0x00ae92b8(&pvStack_68,0);
      func_0x00ae916c(&uStack_70,fVar8 + fVar9 * 0.5,fVar10 + fVar11 * 0.5,0);
      pUVar28 = __this->swapStorage;
      pUVar26 = pUVar28;
      if (pUVar28 == (UISliderStorage *)0x0) {
        func_0x00bbf674();
        pUVar26 = __this->swapStorage;
        if (pUVar26 == (UISliderStorage *)0x0) goto code_r0x0029c10c;
      }
      pvVar7 = pUVar28->m_PropsPanels;
      iVar18 = pUVar26->m_selectPanel;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar7,iVar18,_DAT_00e68fb0);
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar25 = *(UIDragGrid **)((int)pvVar7 + 0x3c);
      if (pUVar25 == (UIDragGrid *)0x0) {
        func_0x00bbf674();
      }
      iVar18 = 0;
      pvVar7 = UIDragGrid::GetElements(pUVar25,(void *)0x0);
      while( true ) {
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        iVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                           (pvVar7,_DAT_00e68fcc);
        if (iVar12 <= iVar18) goto code_r0x0029ab08;
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar7,iVar18,_DAT_00e68fb4);
        if (pvVar13 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar13 = *(void **)((int)pvVar13 + 0x14);
        if (pvVar13 == (void *)0x0) {
          func_0x00bbf674();
        }
        UIImage::get_Rect((UIImage *)(auStack_108 + 0x10),pvVar13);
        pvStack_80 = (void *)auStack_108._16_4_;
        pvStack_7c = pvStack_f4;
        fStack_78 = fStack_f0;
        fStack_74 = fStack_ec;
        iVar12 = func_0x00ae9408(&pvStack_80,uStack_70,uStack_6c,0);
        if (iVar12 == 1) break;
        iVar18 = iVar18 + 1;
      }
      pUVar26 = __this->swapStorage;
      pvVar7 = extraout_r3_06;
      if (pUVar26 == (UISliderStorage *)0x0) {
        func_0x00bbf674();
        pvVar7 = extraout_r3_07;
      }
      bVar4 = Verify(__this,uVar29,pUVar26->m_selectPanel * 9 + iVar18,pvVar7);
      if (!bVar4) {
        pMVar27 = __this->msgUI;
        if (pMVar27 == (MessageBoxUI *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pMVar27->klass + 0x124))
                  (pMVar27,*(undefined4 *)((int)pMVar27->klass + 0x128));
code_r0x0029ab08:
        if (pvVar21 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar21,uVar29,_DAT_00e68fb4);
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar22 = *(UIImage **)((int)pvVar7 + 0xc);
        if (pvVar21 == (void *)0x0) {
          func_0x00bbf674();
        }
code_r0x0029abf4:
        pvVar21 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar21,uVar29,_DAT_00e68fb4);
        if (pvVar21 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar21 = *(void **)((int)pvVar21 + 0x14);
code_r0x0029ac0c:
        if (pvVar21 == (void *)0x0) {
          func_0x00bbf674();
        }
        value_00 = UIImage::get_Rect((UIImage *)(auStack_108 + 0x10),pvVar21);
        if (pUVar22 == (UIImage *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_00._0_4_;
          value_00.m_Width = (float)extraout_var_00._4_4_;
          value_00.m_Height = (float)extraout_var_00._8_4_;
        }
        UIImage::set_Rect(pUVar22,value_00,(void *)auStack_108._16_4_);
        return;
      }
      pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar23 = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 0x14);
      if (pAVar14 == (AudioManager *)0x0) {
        func_0x00bbf674();
      }
      AudioManager::PlaySound(pAVar14,pSVar23,(void *)0x0);
      pUVar26 = __this->swapStorage;
      pvVar21 = extraout_r2_19;
      if (pUVar26 == (UISliderStorage *)0x0) {
        func_0x00bbf674();
        pvVar21 = extraout_r2_20;
      }
      SetSelectForStorage(__this,pUVar26->m_selectPanel * 9 + iVar18,pvVar21);
      pvVar7 = __this->m_bagPosition;
      pvVar21 = extraout_r3_75;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
        pvVar21 = extraout_r3_76;
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar29) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar21 = extraout_r3_77;
      }
      pUVar26 = __this->swapStorage;
      pvVar13 = __this->m_bagPosition;
      iVar12 = __this->m_storagePosition;
      uVar5 = *(uint *)((int)pvVar7 + uVar29 * 4 + 0x10);
      if (pUVar26 == (UISliderStorage *)0x0) {
        func_0x00bbf674();
        pvVar21 = extraout_r3_78;
      }
      iVar31 = pUVar26->m_selectPanel;
      if (iVar12 == 0) {
        func_0x00bbf674();
        pvVar21 = extraout_r3_79;
      }
      puVar15 = *(uint **)(iVar12 + 8);
      if (*puVar15 <= (uint)(iVar31 * 9 + iVar18)) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar12 + 8);
        pvVar21 = extraout_r3_80;
      }
      uVar20 = puVar15[2];
      if (uVar20 == 0) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar21 = extraout_r3_81;
      }
      bVar1 = *(byte *)(iVar12 + iVar18 * uVar20 + iVar31 * uVar20 * 9 + 0x10);
      if (pvVar13 == (void *)0x0) {
        func_0x00bbf674();
        pvVar21 = extraout_r3_82;
      }
      if (*(uint *)((int)pvVar13 + 0xc) <= uVar29) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar21 = extraout_r3_83;
      }
      *(uint *)((int)pvVar13 + uVar29 * 4 + 0x10) = (uint)bVar1;
      pUVar26 = __this->swapStorage;
      iVar12 = __this->m_storagePosition;
      if (pUVar26 == (UISliderStorage *)0x0) {
        func_0x00bbf674();
        pvVar21 = extraout_r3_84;
      }
      iVar31 = pUVar26->m_selectPanel;
      if (iVar12 == 0) {
        func_0x00bbf674();
        pvVar21 = extraout_r3_85;
      }
      puVar15 = *(uint **)(iVar12 + 8);
      pvVar7 = (void *)*puVar15;
      if (pvVar7 <= (void *)(iVar31 * 9 + iVar18)) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar12 + 8);
        pvVar7 = extraout_r2_21;
        pvVar21 = extraout_r3_86;
      }
      uVar20 = puVar15[2];
      if (uVar20 == 0) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar7 = extraout_r2_22;
        pvVar21 = extraout_r3_87;
      }
      if (uVar5 == *(byte *)(iVar12 + iVar18 * uVar20 + iVar31 * uVar20 * 9 + 0x10)) {
        pUVar26 = __this->swapStorage;
        iVar12 = __this->m_storagePosition;
        if (pUVar26 == (UISliderStorage *)0x0) {
          func_0x00bbf674();
          pvVar21 = extraout_r3_88;
        }
        iVar31 = pUVar26->m_selectPanel;
        if (iVar12 == 0) {
          func_0x00bbf674();
          pvVar21 = extraout_r3_89;
        }
        puVar15 = *(uint **)(iVar12 + 8);
        if (*puVar15 <= (uint)(iVar31 * 9 + iVar18)) {
          uVar16 = func_0x00bc04b4();
          func_0x00bbf534(uVar16,0);
          puVar15 = *(uint **)(iVar12 + 8);
          pvVar21 = extraout_r3_90;
        }
        uVar5 = puVar15[2];
        if (uVar5 < 2) {
          uVar16 = func_0x00bc04b4();
          func_0x00bbf534(uVar16,0);
          pvVar21 = extraout_r3_91;
        }
        iVar12 = iVar18 * uVar5 + iVar12 + iVar31 * uVar5 * 9;
        *(char *)(iVar12 + 0x11) = *(char *)(iVar12 + 0x11) + '\x01';
        pvVar7 = __this->m_bagPosition;
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
          pvVar21 = extraout_r3_92;
        }
        if (*(uint *)((int)pvVar7 + 0xc) <= uVar29) {
          uVar16 = func_0x00bc04b4();
          func_0x00bbf534(uVar16,0);
          pvVar21 = extraout_r3_93;
        }
        *(undefined4 *)((int)pvVar7 + uVar29 * 4 + 0x10) = 0;
        pUVar28 = __this->swapStorage;
        pUVar26 = pUVar28;
        if (pUVar28 == (UISliderStorage *)0x0) {
          func_0x00bbf674();
          pUVar26 = __this->swapStorage;
          pvVar21 = extraout_r3_94;
          if (pUVar26 == (UISliderStorage *)0x0) goto code_r0x0029c10c;
        }
        iVar31 = __this->m_storagePosition;
        iVar30 = pUVar26->m_selectPanel;
        iVar12 = pUVar28->m_selectPanel;
        if (iVar31 == 0) {
          func_0x00bbf674();
          pvVar21 = extraout_r3_95;
        }
        puVar15 = *(uint **)(iVar31 + 8);
        if (*puVar15 <= (uint)(iVar30 * 9 + iVar18)) {
          uVar16 = func_0x00bc04b4();
          func_0x00bbf534(uVar16,0);
          puVar15 = *(uint **)(iVar31 + 8);
          pvVar21 = extraout_r3_96;
        }
        uVar5 = puVar15[2];
        if (uVar5 == 0) {
          uVar16 = func_0x00bc04b4();
          func_0x00bbf534(uVar16,0);
          pvVar21 = extraout_r3_97;
        }
        SetStorageNum(__this,iVar12 * 9 + iVar18,
                      (uint)*(byte *)(iVar18 * uVar5 + iVar31 + iVar30 * uVar5 * 9 + 0x10),pvVar21);
        pvVar21 = extraout_r3_98;
      }
      else {
        uVar20 = GetStorageIDExist(__this,uVar5,pvVar7);
        pUVar26 = __this->swapStorage;
        iVar12 = __this->m_storagePosition;
        pvVar21 = extraout_r3_99;
        if (pUVar26 == (UISliderStorage *)0x0) {
          func_0x00bbf674();
          pvVar21 = extraout_r3_x00100;
        }
        iVar31 = pUVar26->m_selectPanel;
        if (iVar12 == 0) {
          func_0x00bbf674();
          pvVar21 = extraout_r3_x00101;
        }
        puVar15 = *(uint **)(iVar12 + 8);
        if (*puVar15 <= (uint)(iVar31 * 9 + iVar18)) {
          uVar16 = func_0x00bc04b4();
          func_0x00bbf534(uVar16,0);
          puVar15 = *(uint **)(iVar12 + 8);
          pvVar21 = extraout_r3_x00102;
        }
        uVar24 = puVar15[2];
        if (uVar24 == 0) {
          uVar16 = func_0x00bc04b4();
          func_0x00bbf534(uVar16,0);
          pvVar21 = extraout_r3_x00103;
        }
        if (*(char *)(iVar18 * uVar24 + iVar12 + iVar31 * uVar24 * 9 + 0x10) == '\0') {
code_r0x0029b594:
          iVar12 = __this->m_storagePosition;
          if (uVar20 == 0xffffffff) {
            pUVar26 = __this->swapStorage;
            if (pUVar26 == (UISliderStorage *)0x0) {
              func_0x00bbf674();
              pvVar21 = extraout_r3_x00142;
            }
            iVar31 = pUVar26->m_selectPanel;
            if (iVar12 == 0) {
              func_0x00bbf674();
              pvVar21 = extraout_r3_x00143;
            }
            puVar15 = *(uint **)(iVar12 + 8);
            if (*puVar15 <= (uint)(iVar31 * 9 + iVar18)) {
              uVar16 = func_0x00bc04b4();
              func_0x00bbf534(uVar16,0);
              puVar15 = *(uint **)(iVar12 + 8);
              pvVar21 = extraout_r3_x00144;
            }
            uVar20 = puVar15[2];
            if (uVar20 == 0) {
              uVar16 = func_0x00bc04b4();
              func_0x00bbf534(uVar16,0);
              pvVar21 = extraout_r3_x00145;
            }
            *(char *)(iVar18 * uVar20 + iVar12 + iVar31 * uVar20 * 9 + 0x10) = (char)uVar5;
            pUVar26 = __this->swapStorage;
            iVar12 = __this->m_storagePosition;
            if (pUVar26 == (UISliderStorage *)0x0) {
              func_0x00bbf674();
              pvVar21 = extraout_r3_x00146;
            }
            iVar31 = pUVar26->m_selectPanel;
            if (iVar12 == 0) {
              func_0x00bbf674();
              pvVar21 = extraout_r3_x00147;
            }
            puVar15 = *(uint **)(iVar12 + 8);
            if (*puVar15 <= (uint)(iVar31 * 9 + iVar18)) {
              uVar16 = func_0x00bc04b4();
              func_0x00bbf534(uVar16,0);
              puVar15 = *(uint **)(iVar12 + 8);
              pvVar21 = extraout_r3_x00148;
            }
            uVar5 = puVar15[2];
            if (uVar5 < 2) {
              uVar16 = func_0x00bc04b4();
              func_0x00bbf534(uVar16,0);
              pvVar21 = extraout_r3_x00149;
            }
            uVar17 = 1;
            iVar12 = iVar18 * uVar5 + iVar12 + iVar31 * uVar5 * 9;
          }
          else {
            if (iVar12 == 0) {
              func_0x00bbf674();
              pvVar21 = extraout_r3_x00112;
            }
            puVar15 = *(uint **)(iVar12 + 8);
            if (*puVar15 <= uVar20) {
              uVar16 = func_0x00bc04b4();
              func_0x00bbf534(uVar16,0);
              puVar15 = *(uint **)(iVar12 + 8);
              pvVar21 = extraout_r3_x00113;
            }
            uVar5 = puVar15[2];
            if (uVar5 < 2) {
              uVar16 = func_0x00bc04b4();
              func_0x00bbf534(uVar16,0);
              pvVar21 = extraout_r3_x00114;
            }
            iVar12 = uVar5 * uVar20 + iVar12;
            *(char *)(iVar12 + 0x11) = *(char *)(iVar12 + 0x11) + '\x01';
            iVar12 = __this->m_storagePosition;
            if (iVar12 == 0) {
              func_0x00bbf674();
              pvVar21 = extraout_r3_x00115;
            }
            puVar15 = *(uint **)(iVar12 + 8);
            if (*puVar15 <= uVar20) {
              uVar16 = func_0x00bc04b4();
              func_0x00bbf534(uVar16,0);
              puVar15 = *(uint **)(iVar12 + 8);
              pvVar21 = extraout_r3_x00116;
            }
            uVar5 = puVar15[2];
            if (uVar5 == 0) {
              uVar16 = func_0x00bc04b4();
              func_0x00bbf534(uVar16,0);
              pvVar21 = extraout_r3_x00117;
            }
            SetStorageNum(__this,uVar20,(uint)*(byte *)(uVar5 * uVar20 + iVar12 + 0x10),pvVar21);
            pUVar26 = __this->swapStorage;
            iVar12 = __this->m_storagePosition;
            pvVar21 = extraout_r3_x00118;
            if (pUVar26 == (UISliderStorage *)0x0) {
              func_0x00bbf674();
              pvVar21 = extraout_r3_x00119;
            }
            iVar31 = pUVar26->m_selectPanel;
            if (iVar12 == 0) {
              func_0x00bbf674();
              pvVar21 = extraout_r3_x00120;
            }
            puVar15 = *(uint **)(iVar12 + 8);
            if (*puVar15 <= (uint)(iVar31 * 9 + iVar18)) {
              uVar16 = func_0x00bc04b4();
              func_0x00bbf534(uVar16,0);
              puVar15 = *(uint **)(iVar12 + 8);
              pvVar21 = extraout_r3_x00121;
            }
            uVar5 = puVar15[2];
            if (uVar5 == 0) {
              uVar16 = func_0x00bc04b4();
              func_0x00bbf534(uVar16,0);
              pvVar21 = extraout_r3_x00122;
            }
            if (*(char *)(iVar18 * uVar5 + iVar12 + iVar31 * uVar5 * 9 + 0x10) == '\0')
            goto code_r0x0029c0bc;
            pUVar26 = __this->swapStorage;
            iVar12 = __this->m_storagePosition;
            if (pUVar26 == (UISliderStorage *)0x0) {
              func_0x00bbf674();
              pvVar21 = extraout_r3_x00123;
            }
            iVar31 = pUVar26->m_selectPanel;
            if (iVar12 == 0) {
              func_0x00bbf674();
              pvVar21 = extraout_r3_x00124;
            }
            puVar15 = *(uint **)(iVar12 + 8);
            if (*puVar15 <= (uint)(iVar31 * 9 + iVar18)) {
              uVar16 = func_0x00bc04b4();
              func_0x00bbf534(uVar16,0);
              puVar15 = *(uint **)(iVar12 + 8);
              pvVar21 = extraout_r3_x00125;
            }
            uVar5 = puVar15[2];
            if (uVar5 == 0) {
              uVar16 = func_0x00bc04b4();
              func_0x00bbf534(uVar16,0);
              pvVar21 = extraout_r3_x00126;
            }
            *(undefined1 *)(iVar18 * uVar5 + iVar12 + iVar31 * uVar5 * 9 + 0x10) = 0;
            pUVar26 = __this->swapStorage;
            iVar12 = __this->m_storagePosition;
            if (pUVar26 == (UISliderStorage *)0x0) {
              func_0x00bbf674();
              pvVar21 = extraout_r3_x00127;
            }
            iVar31 = pUVar26->m_selectPanel;
            if (iVar12 == 0) {
              func_0x00bbf674();
              pvVar21 = extraout_r3_x00128;
            }
            puVar15 = *(uint **)(iVar12 + 8);
            if (*puVar15 <= (uint)(iVar31 * 9 + iVar18)) {
              uVar16 = func_0x00bc04b4();
              func_0x00bbf534(uVar16,0);
              puVar15 = *(uint **)(iVar12 + 8);
              pvVar21 = extraout_r3_x00129;
            }
            uVar5 = puVar15[2];
            if (uVar5 < 2) {
              uVar16 = func_0x00bc04b4();
              func_0x00bbf534(uVar16,0);
              pvVar21 = extraout_r3_x00130;
            }
            uVar17 = 0;
            iVar12 = iVar18 * uVar5 + iVar12 + iVar31 * uVar5 * 9;
          }
          *(undefined1 *)(iVar12 + 0x11) = uVar17;
          pUVar28 = __this->swapStorage;
          pUVar26 = pUVar28;
          if (pUVar28 == (UISliderStorage *)0x0) {
            func_0x00bbf674();
            pUVar26 = __this->swapStorage;
            pvVar21 = extraout_r3_x00150;
            if (pUVar26 == (UISliderStorage *)0x0) {
code_r0x0029c10c:
              func_0x00bbf674();
              if (cRam00e72789 == '\0') {
                func_0x00b9583c(0x1a0f);
                cRam00e72789 = '\x01';
              }
              uVar16 = _DAT_00e635d8;
              func_0x00b89484(_DAT_00e635d8);
              iVar18 = func_0x00bd28a4(uVar16,2);
              if (iVar18 == 0) {
                func_0x00bbf674();
              }
              if (*(uint *)(iVar18 + 0xc) < 2) {
                uVar16 = func_0x00bc04b4();
                func_0x00bbf534(uVar16,0);
              }
              *(undefined1 *)(iVar18 + 0x11) = 1;
              **(int **)(_DAT_00e656b8 + 0x50) = iVar18;
              *(undefined1 *)(*(int *)(_DAT_00e656b8 + 0x50) + 4) = 0x16;
              *(undefined1 *)(*(int *)(_DAT_00e656b8 + 0x50) + 5) = 0xc;
              return;
            }
          }
          iVar30 = pUVar26->m_selectPanel;
          iVar31 = __this->m_storagePosition;
          iVar12 = pUVar28->m_selectPanel;
          if (iVar31 == 0) {
            func_0x00bbf674();
            pvVar21 = extraout_r3_x00151;
          }
          puVar15 = *(uint **)(iVar31 + 8);
          if (*puVar15 <= (uint)(iVar30 * 9 + iVar18)) {
            uVar16 = func_0x00bc04b4();
            func_0x00bbf534(uVar16,0);
            puVar15 = *(uint **)(iVar31 + 8);
            pvVar21 = extraout_r3_x00152;
          }
          uVar5 = puVar15[2];
          if (uVar5 == 0) {
            uVar16 = func_0x00bc04b4();
            func_0x00bbf534(uVar16,0);
            pvVar21 = extraout_r3_x00153;
          }
          SetStorageTexture(__this,iVar12 * 9 + iVar18,
                            (uint)*(byte *)(iVar18 * uVar5 + iVar31 + iVar30 * uVar5 * 9 + 0x10),
                            pvVar21);
          pvVar21 = extraout_r3_x00154;
        }
        else {
          pUVar26 = __this->swapStorage;
          iVar12 = __this->m_storagePosition;
          if (pUVar26 == (UISliderStorage *)0x0) {
            func_0x00bbf674();
            pvVar21 = extraout_r3_x00104;
          }
          iVar31 = pUVar26->m_selectPanel;
          if (iVar12 == 0) {
            func_0x00bbf674();
            pvVar21 = extraout_r3_x00105;
          }
          puVar15 = *(uint **)(iVar12 + 8);
          if (*puVar15 <= (uint)(iVar31 * 9 + iVar18)) {
            uVar16 = func_0x00bc04b4();
            func_0x00bbf534(uVar16,0);
            puVar15 = *(uint **)(iVar12 + 8);
            pvVar21 = extraout_r3_x00106;
          }
          uVar24 = puVar15[2];
          if (uVar24 == 0) {
            uVar16 = func_0x00bc04b4();
            func_0x00bbf534(uVar16,0);
            pvVar21 = extraout_r3_x00107;
          }
          if (*(char *)(iVar18 * uVar24 + iVar12 + iVar31 * uVar24 * 9 + 0x10) != '\0') {
            pUVar26 = __this->swapStorage;
            iVar12 = __this->m_storagePosition;
            if (pUVar26 == (UISliderStorage *)0x0) {
              func_0x00bbf674();
              pvVar21 = extraout_r3_x00108;
            }
            iVar31 = pUVar26->m_selectPanel;
            if (iVar12 == 0) {
              func_0x00bbf674();
              pvVar21 = extraout_r3_x00109;
            }
            puVar15 = *(uint **)(iVar12 + 8);
            if (*puVar15 <= (uint)(iVar31 * 9 + iVar18)) {
              uVar16 = func_0x00bc04b4();
              func_0x00bbf534(uVar16,0);
              puVar15 = *(uint **)(iVar12 + 8);
              pvVar21 = extraout_r3_x00110;
            }
            uVar24 = puVar15[2];
            if (uVar24 < 2) {
              uVar16 = func_0x00bc04b4();
              func_0x00bbf534(uVar16,0);
              pvVar21 = extraout_r3_x00111;
            }
            if (*(char *)(iVar18 * uVar24 + iVar12 + iVar31 * uVar24 * 9 + 0x11) == '\x01')
            goto code_r0x0029b594;
          }
          pUVar26 = __this->swapStorage;
          iVar12 = __this->m_storagePosition;
          if (pUVar26 == (UISliderStorage *)0x0) {
            func_0x00bbf674();
            pvVar21 = extraout_r3_x00131;
          }
          iVar31 = pUVar26->m_selectPanel;
          if (iVar12 == 0) {
            func_0x00bbf674();
            pvVar21 = extraout_r3_x00132;
          }
          puVar15 = *(uint **)(iVar12 + 8);
          pvVar7 = (void *)*puVar15;
          if (pvVar7 <= (void *)(iVar31 * 9 + iVar18)) {
            uVar16 = func_0x00bc04b4();
            func_0x00bbf534(uVar16,0);
            puVar15 = *(uint **)(iVar12 + 8);
            pvVar7 = extraout_r2_23;
            pvVar21 = extraout_r3_x00133;
          }
          uVar24 = puVar15[2];
          if (uVar24 < 2) {
            uVar16 = func_0x00bc04b4();
            func_0x00bbf534(uVar16,0);
            pvVar7 = extraout_r2_24;
            pvVar21 = extraout_r3_x00134;
          }
          if (1 < *(byte *)(iVar18 * uVar24 + iVar12 + iVar31 * uVar24 * 9 + 0x11)) {
            if (uVar20 == 0xffffffff) {
              pUVar26 = __this->swapStorage;
              if (pUVar26 == (UISliderStorage *)0x0) {
                func_0x00bbf674();
                pvVar7 = extraout_r2_25;
              }
              uVar20 = GetStorageIDAvailable(__this,pUVar26->m_selectPanel * 9 + iVar18,pvVar7);
              iVar12 = __this->m_storagePosition;
              pvVar21 = extraout_r3_x00188;
              if (iVar12 == 0) {
                func_0x00bbf674();
                pvVar21 = extraout_r3_x00189;
              }
              puVar15 = *(uint **)(iVar12 + 8);
              if (*puVar15 <= uVar20) {
                uVar16 = func_0x00bc04b4();
                func_0x00bbf534(uVar16,0);
                puVar15 = *(uint **)(iVar12 + 8);
                pvVar21 = extraout_r3_x00190;
              }
              uVar24 = puVar15[2];
              if (uVar24 == 0) {
                uVar16 = func_0x00bc04b4();
                func_0x00bbf534(uVar16,0);
                pvVar21 = extraout_r3_x00191;
              }
              *(char *)(uVar24 * uVar20 + iVar12 + 0x10) = (char)uVar5;
              iVar12 = __this->m_storagePosition;
              if (iVar12 == 0) {
                func_0x00bbf674();
                pvVar21 = extraout_r3_x00192;
              }
              puVar15 = *(uint **)(iVar12 + 8);
              if (*puVar15 <= uVar20) {
                uVar16 = func_0x00bc04b4();
                func_0x00bbf534(uVar16,0);
                puVar15 = *(uint **)(iVar12 + 8);
                pvVar21 = extraout_r3_x00193;
              }
              uVar5 = puVar15[2];
              if (uVar5 < 2) {
                uVar16 = func_0x00bc04b4();
                func_0x00bbf534(uVar16,0);
                pvVar21 = extraout_r3_x00194;
              }
              *(undefined1 *)(uVar5 * uVar20 + iVar12 + 0x11) = 1;
              iVar12 = __this->m_storagePosition;
              if (iVar12 == 0) {
                func_0x00bbf674();
                pvVar21 = extraout_r3_x00195;
              }
              puVar15 = *(uint **)(iVar12 + 8);
              if (*puVar15 <= uVar20) {
                uVar16 = func_0x00bc04b4();
                func_0x00bbf534(uVar16,0);
                puVar15 = *(uint **)(iVar12 + 8);
                pvVar21 = extraout_r3_x00196;
              }
              uVar5 = puVar15[2];
              if (uVar5 == 0) {
                uVar16 = func_0x00bc04b4();
                func_0x00bbf534(uVar16,0);
                pvVar21 = extraout_r3_x00197;
              }
              SetStorageTexture(__this,uVar20,(uint)*(byte *)(uVar5 * uVar20 + iVar12 + 0x10),
                                pvVar21);
              pvVar21 = extraout_r3_x00198;
            }
            else {
              iVar12 = __this->m_storagePosition;
              if (iVar12 == 0) {
                func_0x00bbf674();
                pvVar21 = extraout_r3_x00135;
              }
              puVar15 = *(uint **)(iVar12 + 8);
              if (*puVar15 <= uVar20) {
                uVar16 = func_0x00bc04b4();
                func_0x00bbf534(uVar16,0);
                puVar15 = *(uint **)(iVar12 + 8);
                pvVar21 = extraout_r3_x00136;
              }
              uVar5 = puVar15[2];
              if (uVar5 < 2) {
                uVar16 = func_0x00bc04b4();
                func_0x00bbf534(uVar16,0);
                pvVar21 = extraout_r3_x00137;
              }
              iVar12 = uVar5 * uVar20 + iVar12;
              *(char *)(iVar12 + 0x11) = *(char *)(iVar12 + 0x11) + '\x01';
              iVar12 = __this->m_storagePosition;
              if (iVar12 == 0) {
                func_0x00bbf674();
                pvVar21 = extraout_r3_x00138;
              }
              puVar15 = *(uint **)(iVar12 + 8);
              if (*puVar15 <= uVar20) {
                uVar16 = func_0x00bc04b4();
                func_0x00bbf534(uVar16,0);
                puVar15 = *(uint **)(iVar12 + 8);
                pvVar21 = extraout_r3_x00139;
              }
              uVar5 = puVar15[2];
              if (uVar5 == 0) {
                uVar16 = func_0x00bc04b4();
                func_0x00bbf534(uVar16,0);
                pvVar21 = extraout_r3_x00140;
              }
              SetStorageNum(__this,uVar20,(uint)*(byte *)(uVar5 * uVar20 + iVar12 + 0x10),pvVar21);
              pvVar21 = extraout_r3_x00141;
            }
            pUVar26 = __this->swapStorage;
            iVar12 = __this->m_storagePosition;
            if (pUVar26 == (UISliderStorage *)0x0) {
              func_0x00bbf674();
              pvVar21 = extraout_r3_x00199;
            }
            iVar31 = pUVar26->m_selectPanel;
            if (iVar12 == 0) {
              func_0x00bbf674();
              pvVar21 = extraout_r3_x00200;
            }
            puVar15 = *(uint **)(iVar12 + 8);
            if (*puVar15 <= (uint)(iVar31 * 9 + iVar18)) {
              uVar16 = func_0x00bc04b4();
              func_0x00bbf534(uVar16,0);
              puVar15 = *(uint **)(iVar12 + 8);
              pvVar21 = extraout_r3_x00201;
            }
            uVar5 = puVar15[2];
            if (uVar5 < 2) {
              uVar16 = func_0x00bc04b4();
              func_0x00bbf534(uVar16,0);
              pvVar21 = extraout_r3_x00202;
            }
            iVar12 = iVar18 * uVar5 + iVar12 + iVar31 * uVar5 * 9;
            *(char *)(iVar12 + 0x11) = *(char *)(iVar12 + 0x11) + -1;
            pUVar28 = __this->swapStorage;
            pUVar26 = pUVar28;
            if (pUVar28 == (UISliderStorage *)0x0) {
              func_0x00bbf674();
              pUVar26 = __this->swapStorage;
              pvVar21 = extraout_r3_x00203;
              if (pUVar26 == (UISliderStorage *)0x0) goto code_r0x0029c10c;
            }
            iVar31 = __this->m_storagePosition;
            iVar30 = pUVar26->m_selectPanel;
            iVar12 = pUVar28->m_selectPanel;
            if (iVar31 == 0) {
              func_0x00bbf674();
              pvVar21 = extraout_r3_x00204;
            }
            puVar15 = *(uint **)(iVar31 + 8);
            if (*puVar15 <= (uint)(iVar30 * 9 + iVar18)) {
              uVar16 = func_0x00bc04b4();
              func_0x00bbf534(uVar16,0);
              puVar15 = *(uint **)(iVar31 + 8);
              pvVar21 = extraout_r3_x00205;
            }
            uVar5 = puVar15[2];
            if (uVar5 == 0) {
              uVar16 = func_0x00bc04b4();
              func_0x00bbf534(uVar16,0);
              pvVar21 = extraout_r3_x00206;
            }
            SetStorageNum(__this,iVar12 * 9 + iVar18,
                          (uint)*(byte *)(iVar18 * uVar5 + iVar31 + iVar30 * uVar5 * 9 + 0x10),
                          pvVar21);
            pvVar21 = extraout_r3_x00207;
          }
        }
      }
code_r0x0029c0bc:
      pvVar7 = __this->m_bagPosition;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
        pvVar21 = extraout_r3_x00208;
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar29) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar21 = extraout_r3_x00209;
      }
      iVar18 = *(int *)((int)pvVar7 + uVar29 * 4 + 0x10);
      goto code_r0x0029c0f4;
    default:
      goto LAB_0029c0fc;
    }
    SetSelectForPack(__this,uVar5,pvVar21);
LAB_0029c0fc:
    return;
  }
  pUVar26 = __this->swapStorage;
  if ((UISliderStorage *)control == pUVar26) {
    uVar5 = command - 1;
    if (5 < uVar5) {
      uVar5 = 0xffffffe1;
    }
    switch(uVar5) {
    case 0:
      pvVar21 = __this->tagNavImg;
      pUVar22 = __this->selectTagNavImg;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= (uint)(int)(float)method) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
      }
      pvVar21 = *(void **)((int)pvVar21 + (int)(float)method * 4 + 0x10);
      goto code_r0x0029ac0c;
    case 1:
      uVar29 = (uint)in_stack_00000000;
      iVar18 = __this->m_storagePosition;
      uVar5 = (uint)(float)method;
      if (iVar18 == 0) {
        func_0x00bbf674();
        pvVar7 = extraout_r3_08;
      }
      puVar15 = *(uint **)(iVar18 + 8);
      if (*puVar15 <= uVar5) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar18 + 8);
        pvVar7 = extraout_r3_09;
      }
      uVar20 = puVar15[2];
      if (uVar20 == 0) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar7 = extraout_r3_10;
      }
      iVar12 = __this->m_storagePosition;
      uVar17 = *(undefined1 *)(uVar20 * uVar5 + iVar18 + 0x10);
      if (iVar12 == 0) {
        func_0x00bbf674();
        pvVar7 = extraout_r3_11;
      }
      puVar15 = *(uint **)(iVar12 + 8);
      if (*puVar15 <= uVar5) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar12 + 8);
        pvVar7 = extraout_r3_12;
      }
      uVar20 = puVar15[2];
      if (uVar20 < 2) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar7 = extraout_r3_13;
      }
      iVar18 = __this->m_storagePosition;
      uVar2 = *(undefined1 *)(uVar20 * uVar5 + iVar12 + 0x11);
      if (iVar18 == 0) {
        func_0x00bbf674();
        pvVar7 = extraout_r3_14;
      }
      puVar15 = *(uint **)(iVar18 + 8);
      if (*puVar15 <= uVar29) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar18 + 8);
        pvVar7 = extraout_r3_15;
      }
      uVar20 = puVar15[2];
      if (uVar20 == 0) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar18 + 8);
        pvVar7 = extraout_r3_16;
      }
      uVar3 = *(undefined1 *)(uVar20 * uVar29 + iVar18 + 0x10);
      if (*puVar15 <= uVar5) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar18 + 8);
        pvVar7 = extraout_r3_17;
      }
      uVar20 = puVar15[2];
      if (uVar20 == 0) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar7 = extraout_r3_18;
      }
      *(undefined1 *)(uVar20 * uVar5 + iVar18 + 0x10) = uVar3;
      iVar18 = __this->m_storagePosition;
      if (iVar18 == 0) {
        func_0x00bbf674();
        pvVar7 = extraout_r3_19;
      }
      puVar15 = *(uint **)(iVar18 + 8);
      if (*puVar15 <= uVar29) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar18 + 8);
        pvVar7 = extraout_r3_20;
      }
      uVar20 = puVar15[2];
      if (uVar20 < 2) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar18 + 8);
        pvVar7 = extraout_r3_21;
      }
      uVar3 = *(undefined1 *)(uVar20 * uVar29 + iVar18 + 0x11);
      if (*puVar15 <= uVar5) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar18 + 8);
        pvVar7 = extraout_r3_22;
      }
      uVar20 = puVar15[2];
      if (uVar20 < 2) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar7 = extraout_r3_23;
      }
      *(undefined1 *)(uVar20 * uVar5 + iVar18 + 0x11) = uVar3;
      iVar18 = __this->m_storagePosition;
      if (iVar18 == 0) {
        func_0x00bbf674();
        pvVar7 = extraout_r3_24;
      }
      puVar15 = *(uint **)(iVar18 + 8);
      if (*puVar15 <= uVar29) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar18 + 8);
        pvVar7 = extraout_r3_25;
      }
      uVar20 = puVar15[2];
      if (uVar20 == 0) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar7 = extraout_r3_26;
      }
      *(undefined1 *)(uVar20 * uVar29 + iVar18 + 0x10) = uVar17;
      iVar18 = __this->m_storagePosition;
      if (iVar18 == 0) {
        func_0x00bbf674();
        pvVar7 = extraout_r3_27;
      }
      puVar15 = *(uint **)(iVar18 + 8);
      if (*puVar15 <= uVar29) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar18 + 8);
        pvVar7 = extraout_r3_28;
      }
      uVar20 = puVar15[2];
      if (uVar20 < 2) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar7 = extraout_r3_29;
      }
      *(undefined1 *)(uVar20 * uVar29 + iVar18 + 0x11) = uVar2;
      iVar18 = __this->m_storagePosition;
      if (iVar18 == 0) {
        func_0x00bbf674();
        pvVar7 = extraout_r3_30;
      }
      puVar15 = *(uint **)(iVar18 + 8);
      if (*puVar15 <= uVar5) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar18 + 8);
        pvVar7 = extraout_r3_31;
      }
      uVar20 = puVar15[2];
      if (uVar20 == 0) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar7 = extraout_r3_32;
      }
      SetStorageTexture(__this,uVar5,(uint)*(byte *)(uVar20 * uVar5 + iVar18 + 0x10),pvVar7);
      iVar18 = __this->m_storagePosition;
      pvVar21 = extraout_r3_33;
      if (iVar18 == 0) {
        func_0x00bbf674();
        pvVar21 = extraout_r3_34;
      }
      puVar15 = *(uint **)(iVar18 + 8);
      if (*puVar15 <= uVar29) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar18 + 8);
        pvVar21 = extraout_r3_35;
      }
      uVar20 = puVar15[2];
      if (uVar20 == 0) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar21 = extraout_r3_36;
      }
      SetStorageTexture(__this,uVar29,(uint)*(byte *)(uVar20 * uVar29 + iVar18 + 0x10),pvVar21);
      iVar18 = __this->m_storagePosition;
      pvVar21 = extraout_r3_37;
      if (iVar18 == 0) {
        func_0x00bbf674();
        pvVar21 = extraout_r3_38;
      }
      puVar15 = *(uint **)(iVar18 + 8);
      if (*puVar15 <= uVar5) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar18 + 8);
        pvVar21 = extraout_r3_39;
      }
      uVar20 = puVar15[2];
      if (uVar20 == 0) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar21 = extraout_r3_40;
      }
      SetStorageNum(__this,uVar5,(uint)*(byte *)(uVar20 * uVar5 + iVar18 + 0x10),pvVar21);
      iVar18 = __this->m_storagePosition;
      pvVar21 = extraout_r3_41;
      if (iVar18 == 0) {
        func_0x00bbf674();
        pvVar21 = extraout_r3_42;
      }
      puVar15 = *(uint **)(iVar18 + 8);
      if (*puVar15 <= uVar29) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar18 + 8);
        pvVar21 = extraout_r3_43;
      }
      uVar5 = puVar15[2];
      if (uVar5 == 0) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar21 = extraout_r3_44;
      }
      SetStorageNum(__this,uVar29,(uint)*(byte *)(uVar5 * uVar29 + iVar18 + 0x10),pvVar21);
      SetSelectForStorage(__this,uVar29,method_00);
      return;
    case 2:
      goto code_r0x0029a480;
    case 3:
      if (pUVar26 == (UISliderStorage *)0x0) {
        func_0x00bbf674();
      }
      pvVar21 = pUVar26->m_PropsPanels;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar21 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar21,(int)(float)method / 9,_DAT_00e68fb0);
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar25 = *(UIDragGrid **)((int)pvVar21 + 0x3c);
      if (pUVar25 == (UIDragGrid *)0x0) {
        func_0x00bbf674();
      }
      pvVar21 = UIDragGrid::GetElements(pUVar25,(void *)0x0);
      pUVar22 = __this->cursorImg;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar18 = (int)(float)method % 9;
      goto code_r0x0029a904;
    case 4:
      goto code_r0x00299bf4;
    case 5:
      iVar18 = __this->m_storagePosition;
      uVar5 = (uint)(float)method;
      if (iVar18 == 0) {
        func_0x00bbf674();
        pvVar21 = extraout_r2_04;
      }
      puVar15 = *(uint **)(iVar18 + 8);
      if (*puVar15 <= uVar5) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar18 + 8);
        pvVar21 = extraout_r2_05;
      }
      uVar29 = puVar15[2];
      if (uVar29 == 0) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar21 = extraout_r2_06;
      }
      SetCursorTexture(__this,(uint)*(byte *)(uVar29 * uVar5 + iVar18 + 0x10),pvVar21);
      pUVar22 = __this->cursorImg;
      if (pUVar22 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar22,false,(void *)0x0);
      SetSelectForStorage(__this,uVar5,method_01);
      return;
    default:
      return;
    }
  }
  if ((NavigationMenuUI *)control != __this->navigationMenu) {
    pMVar27 = __this->msgUI;
    if ((MessageBoxUI *)control != pMVar27) {
      return;
    }
    if (pMVar27 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = pMVar27->m_eventID;
    if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar5 = _DAT_00e650c4;
    if (command == 9) {
      uVar5 = (uint)*(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 10);
    }
    if (!(command != 9 || bVar1 != uVar5)) {
      pMVar27 = __this->msgUI;
      if (pMVar27 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pMVar27->klass + 0x11c))
                (pMVar27,*(undefined4 *)((int)pMVar27->klass + 0x120));
      return;
    }
    return;
  }
  switch(command) {
  case 0:
    pUVar19 = __this->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = pUVar19->m_UIManager;
    if (__this_00 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = false;
    goto code_r0x0029aa54;
  case 1:
    pUVar19 = __this->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = pUVar19->m_UIManager;
    if (__this_00 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = true;
code_r0x0029aa54:
    UIManager::SetEnable(__this_00,bVar4,(void *)0x0);
    return;
  case 2:
    pUVar19 = __this->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    iVar18 = 4;
    break;
  case 3:
    goto LAB_00299bbc;
  case 4:
    pUVar19 = __this->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    iVar18 = 8;
    break;
  case 5:
    pUVar19 = __this->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    iVar18 = 0xb;
    break;
  default:
    return;
  }
code_r0x00299be4:
  UIStateManager::FrGoToPhase(pUVar19,iVar18,false,false,true,(void *)0x0);
  return;
code_r0x0029a480:
  uVar5 = (uint)(float)method;
  if (pUVar26 == (UISliderStorage *)0x0) {
    func_0x00bbf674();
  }
  pvVar21 = pUVar26->m_PropsPanels;
  if (pvVar21 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar21 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar21,(int)uVar5 / 9,_DAT_00e68fb0);
  if (pvVar21 == (void *)0x0) {
    func_0x00bbf674();
  }
  pUVar25 = *(UIDragGrid **)((int)pvVar21 + 0x3c);
  if (pUVar25 == (UIDragGrid *)0x0) {
    func_0x00bbf674();
  }
  pvVar21 = UIDragGrid::GetElements(pUVar25,(void *)0x0);
  if (pvVar21 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar29 = (int)uVar5 % 9;
  pvVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar21,uVar29,_DAT_00e68fb4);
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar7 = *(void **)((int)pvVar7 + 0xc);
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_108 + 0x10),pvVar7);
  pvStack_90 = (void *)auStack_108._16_4_;
  pvStack_8c = pvStack_f4;
  fStack_88 = fStack_f0;
  fStack_84 = fStack_ec;
  fVar8 = (float)func_0x00ae9118(&pvStack_90,0);
  fVar9 = (float)func_0x00ae9298(&pvStack_90,0);
  fVar10 = (float)func_0x00ae9138(&pvStack_90,0);
  fVar11 = (float)func_0x00ae92b8(&pvStack_90,0);
  func_0x00ae916c(&uStack_98,fVar8 + fVar9 * 0.5,fVar10 + fVar11 * 0.5,0);
  pUVar25 = __this->gridPackage;
  if (pUVar25 == (UIDragGrid *)0x0) {
    func_0x00bbf674();
  }
  pvVar7 = UIDragGrid::GetElements(pUVar25,(void *)0x0);
  iVar18 = 4;
  while( true ) {
    uVar20 = iVar18 - 4;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar7,_DAT_00e68fcc);
    if (iVar12 <= (int)uVar20) goto code_r0x0029ab94;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar7,uVar20,_DAT_00e68fb4);
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar13 = *(void **)((int)pvVar13 + 0x14);
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)(auStack_108 + 0x10),pvVar13);
    pvStack_b8 = (void *)auStack_108._16_4_;
    pvStack_b4 = pvStack_f4;
    fStack_b0 = fStack_f0;
    fStack_ac = fStack_ec;
    fVar8 = (float)func_0x00ae9118(&pvStack_b8,0);
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_108,pvVar13);
    pvStack_c8 = (void *)auStack_108._0_4_;
    pvStack_c4 = (void *)auStack_108._4_4_;
    pvStack_c0 = (void *)auStack_108._8_4_;
    fStack_bc = (float)auStack_108._12_4_;
    fVar9 = (float)func_0x00ae9138(&pvStack_c8,0);
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)(auStack_128 + 0x10),pvVar13);
    pvStack_d8 = (void *)auStack_128._16_4_;
    pvStack_d4 = pvStack_114;
    fStack_d0 = fStack_110;
    fStack_cc = fStack_10c;
    fVar10 = (float)func_0x00ae9298(&pvStack_d8,0);
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_128,pvVar13);
    pvStack_e8 = (void *)auStack_128._0_4_;
    pvStack_e4 = (void *)auStack_128._4_4_;
    pvStack_e0 = (void *)auStack_128._8_4_;
    fStack_dc = (float)auStack_128._12_4_;
    fVar11 = (float)func_0x00ae92b8(&pvStack_e8,0);
    func_0x00ae90c0(&uStack_a8,fVar8 + -10.0,fVar9 + -10.0,fVar10 + 20.0,fVar11 + 20.0,0);
    iVar12 = func_0x00ae9408(&uStack_a8,uStack_98,uStack_94,0);
    if (iVar12 == 1) break;
    iVar18 = iVar18 + 1;
  }
  bVar4 = Verify(__this,uVar20,uVar5,method_03);
  if (!bVar4) {
    pMVar27 = __this->msgUI;
    if (pMVar27 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pMVar27->klass + 0x124))(pMVar27,*(undefined4 *)((int)pMVar27->klass + 0x128))
    ;
code_r0x0029ab94:
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar21,uVar29,_DAT_00e68fb4);
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar22 = *(UIImage **)((int)pvVar7 + 0xc);
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    goto code_r0x0029abf4;
  }
  pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar23 = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 0x14);
  if (pAVar14 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  AudioManager::PlaySound(pAVar14,pSVar23,(void *)0x0);
  pvVar7 = __this->m_bagPosition;
  pvVar21 = extraout_r2_07;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
    pvVar21 = extraout_r2_08;
  }
  if (*(uint *)((int)pvVar7 + 0xc) <= uVar20) {
    uVar16 = func_0x00bc04b4();
    func_0x00bbf534(uVar16,0);
    pvVar21 = extraout_r2_09;
  }
  iVar12 = __this->m_storagePosition;
  iVar31 = *(int *)((int)pvVar7 + iVar18 * 4);
  pvVar7 = __this->m_bagPosition;
  if (iVar12 == 0) {
    func_0x00bbf674();
    pvVar21 = extraout_r2_10;
  }
  puVar15 = *(uint **)(iVar12 + 8);
  if (*puVar15 <= uVar5) {
    uVar16 = func_0x00bc04b4();
    func_0x00bbf534(uVar16,0);
    puVar15 = *(uint **)(iVar12 + 8);
    pvVar21 = extraout_r2_11;
  }
  uVar29 = puVar15[2];
  if (uVar29 == 0) {
    uVar16 = func_0x00bc04b4();
    func_0x00bbf534(uVar16,0);
    pvVar21 = extraout_r2_12;
  }
  bVar1 = *(byte *)(uVar29 * uVar5 + iVar12 + 0x10);
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
    pvVar21 = extraout_r2_13;
  }
  if (*(uint *)((int)pvVar7 + 0xc) <= uVar20) {
    uVar16 = func_0x00bc04b4();
    func_0x00bbf534(uVar16,0);
    pvVar21 = extraout_r2_14;
  }
  *(uint *)((int)pvVar7 + iVar18 * 4) = (uint)bVar1;
  SetSelectForPack(__this,uVar20,pvVar21);
  uVar29 = GetStorageIDExist(__this,iVar31,method_02);
  iVar12 = __this->m_storagePosition;
  pvVar21 = extraout_r2_15;
  pvVar7 = extraout_r3_45;
  if (iVar12 == 0) {
    func_0x00bbf674();
    pvVar21 = extraout_r2_16;
    pvVar7 = extraout_r3_46;
  }
  puVar15 = *(uint **)(iVar12 + 8);
  if (*puVar15 <= uVar5) {
    uVar16 = func_0x00bc04b4();
    func_0x00bbf534(uVar16,0);
    puVar15 = *(uint **)(iVar12 + 8);
    pvVar21 = extraout_r2_17;
    pvVar7 = extraout_r3_47;
  }
  uVar24 = puVar15[2];
  if (uVar24 < 2) {
    uVar16 = func_0x00bc04b4();
    func_0x00bbf534(uVar16,0);
    pvVar21 = extraout_r2_18;
    pvVar7 = extraout_r3_48;
  }
  uVar17 = (undefined1)iVar31;
  if (*(byte *)(uVar24 * uVar5 + iVar12 + 0x11) < 2) {
    iVar12 = __this->m_storagePosition;
    if (iVar12 == 0) {
      func_0x00bbf674();
      pvVar7 = extraout_r3_52;
    }
    if (uVar29 != 0xffffffff) {
      puVar15 = *(uint **)(iVar12 + 8);
      if (*puVar15 <= uVar5) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar12 + 8);
        pvVar7 = extraout_r3_53;
      }
      uVar24 = puVar15[2];
      if (uVar24 == 0) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar7 = extraout_r3_54;
      }
      *(undefined1 *)(uVar24 * uVar5 + iVar12 + 0x10) = 0;
      iVar12 = __this->m_storagePosition;
      if (iVar12 == 0) {
        func_0x00bbf674();
        pvVar7 = extraout_r3_55;
      }
      puVar15 = *(uint **)(iVar12 + 8);
      if (*puVar15 <= uVar5) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar12 + 8);
        pvVar7 = extraout_r3_56;
      }
      uVar24 = puVar15[2];
      if (uVar24 < 2) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar7 = extraout_r3_57;
      }
      *(undefined1 *)(uVar24 * uVar5 + iVar12 + 0x11) = 0;
      iVar12 = __this->m_storagePosition;
      if (iVar12 == 0) {
        func_0x00bbf674();
        pvVar7 = extraout_r3_58;
      }
      puVar15 = *(uint **)(iVar12 + 8);
      if (*puVar15 <= uVar5) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar12 + 8);
        pvVar7 = extraout_r3_59;
      }
      uVar24 = puVar15[2];
      if (uVar24 == 0) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar7 = extraout_r3_60;
      }
      SetStorageTexture(__this,uVar5,(uint)*(byte *)(uVar24 * uVar5 + iVar12 + 0x10),pvVar7);
      iVar12 = __this->m_storagePosition;
      pvVar21 = extraout_r3_61;
      if (iVar12 == 0) {
        func_0x00bbf674();
        pvVar21 = extraout_r3_62;
      }
      puVar15 = *(uint **)(iVar12 + 8);
      if (*puVar15 <= uVar29) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar12 + 8);
        pvVar21 = extraout_r3_63;
      }
      uVar5 = puVar15[2];
      if (uVar5 == 0) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar21 = extraout_r3_64;
      }
      *(undefined1 *)(uVar5 * uVar29 + iVar12 + 0x10) = uVar17;
      iVar12 = __this->m_storagePosition;
      if (iVar12 == 0) {
        func_0x00bbf674();
        pvVar21 = extraout_r3_65;
      }
      puVar15 = *(uint **)(iVar12 + 8);
      if (*puVar15 <= uVar29) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar12 + 8);
        pvVar21 = extraout_r3_66;
      }
      uVar5 = puVar15[2];
      if (uVar5 < 2) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar21 = extraout_r3_67;
      }
      iVar12 = uVar5 * uVar29 + iVar12;
      *(char *)(iVar12 + 0x11) = *(char *)(iVar12 + 0x11) + '\x01';
      iVar12 = __this->m_storagePosition;
      if (iVar12 == 0) {
        func_0x00bbf674();
        pvVar21 = extraout_r3_68;
      }
      puVar15 = *(uint **)(iVar12 + 8);
      if (*puVar15 <= uVar29) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar12 + 8);
        pvVar21 = extraout_r3_69;
      }
      uVar5 = puVar15[2];
      if (uVar5 == 0) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar21 = extraout_r3_70;
      }
      SetStorageTexture(__this,uVar29,(uint)*(byte *)(uVar5 * uVar29 + iVar12 + 0x10),pvVar21);
      iVar12 = __this->m_storagePosition;
      pvVar21 = extraout_r3_71;
      if (iVar12 == 0) {
        func_0x00bbf674();
        pvVar21 = extraout_r3_72;
      }
      puVar15 = *(uint **)(iVar12 + 8);
      if (*puVar15 <= uVar29) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar12 + 8);
        pvVar21 = extraout_r3_73;
      }
      uVar5 = puVar15[2];
      if (uVar5 == 0) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar21 = extraout_r3_74;
      }
      bVar1 = *(byte *)(uVar5 * uVar29 + iVar12 + 0x10);
      goto code_r0x0029bd24;
    }
    puVar15 = *(uint **)(iVar12 + 8);
    if (*puVar15 <= uVar5) {
      uVar16 = func_0x00bc04b4();
      func_0x00bbf534(uVar16,0);
      puVar15 = *(uint **)(iVar12 + 8);
      pvVar7 = extraout_r3_x00177;
    }
    uVar29 = puVar15[2];
    if (uVar29 == 0) {
      uVar16 = func_0x00bc04b4();
      func_0x00bbf534(uVar16,0);
      pvVar7 = extraout_r3_x00178;
    }
    *(undefined1 *)(uVar29 * uVar5 + iVar12 + 0x10) = uVar17;
    iVar12 = __this->m_storagePosition;
    if (iVar12 == 0) {
      func_0x00bbf674();
      pvVar7 = extraout_r3_x00179;
    }
    puVar15 = *(uint **)(iVar12 + 8);
    if (*puVar15 <= uVar5) {
      uVar16 = func_0x00bc04b4();
      func_0x00bbf534(uVar16,0);
      puVar15 = *(uint **)(iVar12 + 8);
      pvVar7 = extraout_r3_x00180;
    }
    uVar29 = puVar15[2];
    if (uVar29 < 2) {
      uVar16 = func_0x00bc04b4();
      func_0x00bbf534(uVar16,0);
      pvVar7 = extraout_r3_x00181;
    }
    *(undefined1 *)(uVar29 * uVar5 + iVar12 + 0x11) = 1;
    iVar12 = __this->m_storagePosition;
    if (iVar12 == 0) {
      func_0x00bbf674();
      pvVar7 = extraout_r3_x00182;
    }
    puVar15 = *(uint **)(iVar12 + 8);
    if (*puVar15 <= uVar5) {
      uVar16 = func_0x00bc04b4();
      func_0x00bbf534(uVar16,0);
      puVar15 = *(uint **)(iVar12 + 8);
      pvVar7 = extraout_r3_x00183;
    }
    uVar29 = puVar15[2];
    if (uVar29 == 0) {
      uVar16 = func_0x00bc04b4();
      func_0x00bbf534(uVar16,0);
      pvVar7 = extraout_r3_x00184;
    }
    SetStorageTexture(__this,uVar5,(uint)*(byte *)(uVar29 * uVar5 + iVar12 + 0x10),pvVar7);
    pvVar21 = extraout_r3_x00185;
  }
  else {
    if (uVar29 == 0xffffffff) {
      uVar29 = GetStorageIDAvailable(__this,uVar5,pvVar21);
      iVar12 = __this->m_storagePosition;
      pvVar21 = extraout_r3_x00155;
      if (iVar12 == 0) {
        func_0x00bbf674();
        pvVar21 = extraout_r3_x00156;
      }
      puVar15 = *(uint **)(iVar12 + 8);
      if (*puVar15 <= uVar29) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar12 + 8);
        pvVar21 = extraout_r3_x00157;
      }
      uVar24 = puVar15[2];
      if (uVar24 == 0) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar21 = extraout_r3_x00158;
      }
      *(undefined1 *)(uVar24 * uVar29 + iVar12 + 0x10) = uVar17;
      iVar12 = __this->m_storagePosition;
      if (iVar12 == 0) {
        func_0x00bbf674();
        pvVar21 = extraout_r3_x00159;
      }
      puVar15 = *(uint **)(iVar12 + 8);
      if (*puVar15 <= uVar29) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar12 + 8);
        pvVar21 = extraout_r3_x00160;
      }
      uVar24 = puVar15[2];
      if (uVar24 < 2) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar21 = extraout_r3_x00161;
      }
      *(undefined1 *)(uVar24 * uVar29 + iVar12 + 0x11) = 1;
      iVar12 = __this->m_storagePosition;
      if (iVar12 == 0) {
        func_0x00bbf674();
        pvVar21 = extraout_r3_x00162;
      }
      puVar15 = *(uint **)(iVar12 + 8);
      if (*puVar15 <= uVar29) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar12 + 8);
        pvVar21 = extraout_r3_x00163;
      }
      uVar24 = puVar15[2];
      if (uVar24 == 0) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar21 = extraout_r3_x00164;
      }
      SetStorageTexture(__this,uVar29,(uint)*(byte *)(uVar24 * uVar29 + iVar12 + 0x10),pvVar21);
      pvVar7 = extraout_r3_x00165;
    }
    else {
      iVar12 = __this->m_storagePosition;
      if (iVar12 == 0) {
        func_0x00bbf674();
        pvVar7 = extraout_r3_49;
      }
      puVar15 = *(uint **)(iVar12 + 8);
      if (*puVar15 <= uVar29) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        puVar15 = *(uint **)(iVar12 + 8);
        pvVar7 = extraout_r3_50;
      }
      uVar24 = puVar15[2];
      if (uVar24 < 2) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
        pvVar7 = extraout_r3_51;
      }
      iVar12 = uVar24 * uVar29 + iVar12;
      *(char *)(iVar12 + 0x11) = *(char *)(iVar12 + 0x11) + '\x01';
    }
    iVar12 = __this->m_storagePosition;
    if (iVar12 == 0) {
      func_0x00bbf674();
      pvVar7 = extraout_r3_x00166;
    }
    puVar15 = *(uint **)(iVar12 + 8);
    if (*puVar15 <= uVar29) {
      uVar16 = func_0x00bc04b4();
      func_0x00bbf534(uVar16,0);
      puVar15 = *(uint **)(iVar12 + 8);
      pvVar7 = extraout_r3_x00167;
    }
    uVar24 = puVar15[2];
    if (uVar24 == 0) {
      uVar16 = func_0x00bc04b4();
      func_0x00bbf534(uVar16,0);
      pvVar7 = extraout_r3_x00168;
    }
    SetStorageNum(__this,uVar29,(uint)*(byte *)(uVar24 * uVar29 + iVar12 + 0x10),pvVar7);
    iVar12 = __this->m_storagePosition;
    pvVar21 = extraout_r3_x00169;
    if (iVar12 == 0) {
      func_0x00bbf674();
      pvVar21 = extraout_r3_x00170;
    }
    puVar15 = *(uint **)(iVar12 + 8);
    if (*puVar15 <= uVar5) {
      uVar16 = func_0x00bc04b4();
      func_0x00bbf534(uVar16,0);
      puVar15 = *(uint **)(iVar12 + 8);
      pvVar21 = extraout_r3_x00171;
    }
    uVar29 = puVar15[2];
    if (uVar29 < 2) {
      uVar16 = func_0x00bc04b4();
      func_0x00bbf534(uVar16,0);
      pvVar21 = extraout_r3_x00172;
    }
    iVar12 = uVar29 * uVar5 + iVar12;
    *(char *)(iVar12 + 0x11) = *(char *)(iVar12 + 0x11) + -1;
    iVar12 = __this->m_storagePosition;
    if (iVar12 == 0) {
      func_0x00bbf674();
      pvVar21 = extraout_r3_x00173;
    }
    puVar15 = *(uint **)(iVar12 + 8);
    if (*puVar15 <= uVar5) {
      uVar16 = func_0x00bc04b4();
      func_0x00bbf534(uVar16,0);
      puVar15 = *(uint **)(iVar12 + 8);
      pvVar21 = extraout_r3_x00174;
    }
    uVar29 = puVar15[2];
    if (uVar29 == 0) {
      uVar16 = func_0x00bc04b4();
      func_0x00bbf534(uVar16,0);
      pvVar21 = extraout_r3_x00175;
    }
    bVar1 = *(byte *)(uVar29 * uVar5 + iVar12 + 0x10);
    uVar29 = uVar5;
code_r0x0029bd24:
    SetStorageNum(__this,uVar29,(uint)bVar1,pvVar21);
    pvVar21 = extraout_r3_x00176;
  }
  pvVar7 = __this->m_bagPosition;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
    pvVar21 = extraout_r3_x00186;
  }
  if (*(uint *)((int)pvVar7 + 0xc) <= uVar20) {
    uVar16 = func_0x00bc04b4();
    func_0x00bbf534(uVar16,0);
    pvVar21 = extraout_r3_x00187;
  }
  iVar18 = *(int *)((int)pvVar7 + iVar18 * 4);
  uVar29 = uVar20;
code_r0x0029c0f4:
  SetPackageTexture(__this,uVar29,iVar18,pvVar21);
  goto LAB_0029c0fc;
}
