// PropsStoreUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PropsStoreUI__SetProps (PropsStoreUI_o* __this, uint8_t type, const MethodInfo* method);
// RVA 0x1fb27c

/* WARNING: Removing unreachable block (ram,0x001fffbc) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropsStoreUI::SetProps(PropsStoreUI *__this,byte type,void *method)

{
  undefined1 *puVar1;
  byte bVar2;
  UITouchInner touch;
  UnityEngine_Color pressedColor;
  undefined1 auVar3 [12];
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  bool bVar17;
  undefined4 uVar18;
  Res2DManager *pRVar19;
  int iVar20;
  UIControl *pUVar21;
  float *pfVar22;
  undefined4 *puVar23;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_GUILayoutEntry *pUVar24;
  ItemEffect *pIVar25;
  UIScroller *extraout_r0_01;
  PropsStoreUI *pPVar26;
  UIStateManager *pUVar27;
  UIManager *pUVar28;
  GameApp *__this_00;
  UserState *pUVar29;
  Item *pIVar30;
  System_String *pSVar31;
  AudioManager *__this_01;
  int extraout_r1;
  int extraout_r1_00;
  undefined *puVar32;
  void *pvVar33;
  float extraout_r1_01;
  NavigationMenuUI *pNVar34;
  NavigationMenuUI *pNVar35;
  int iVar36;
  void *method_00;
  System_String *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_01;
  void *method_02;
  undefined4 extraout_r3;
  UIScroller *props;
  void *pvVar37;
  UINumericButton *__this_02;
  float fVar38;
  MessageBoxUI *pMVar39;
  UIScroller *pUVar40;
  UIScroller *pUVar41;
  uint uVar42;
  FrUIText *unaff_r6;
  FrUIText *pFVar43;
  int *piVar44;
  UIScroller *pUVar45;
  UIScroller *pUVar46;
  UISliderProps *unaff_r10;
  UIImage *pUVar47;
  UIScroller *unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color normalColor;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar48 [16];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  UnityEngine_Color color;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  UnityEngine_Rect UVar51;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float width;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar52;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar53;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  float extraout_s7;
  float extraout_s7_00;
  undefined8 unaff_d8;
  undefined8 uVar54;
  void *in_stack_fffffcb0;
  undefined1 auStack_348 [32];
  undefined1 auStack_328 [36];
  UISliderProps *pUStack_304;
  UIScroller *pUStack_300;
  float fStack_2fc;
  float fStack_2f8;
  FrUIText *pFStack_2f4;
  undefined1 ***pppuStack_2f0;
  undefined4 uStack_2ec;
  float fStack_2e8;
  undefined4 *puStack_2e4;
  float fStack_2e0;
  UIScroller *pUStack_2dc;
  undefined1 **ppuStack_2d8;
  undefined4 uStack_2d4;
  undefined1 *puStack_288;
  undefined4 uStack_284;
  UISliderProps *pUStack_22c;
  System_String *pSStack_210;
  undefined1 auStack_200 [32];
  undefined1 auStack_1e0 [32];
  float fStack_1c0;
  void *pvStack_1bc;
  void *pvStack_1b8;
  void *pvStack_1b4;
  UIScroller *pUStack_1b0;
  undefined1 auStack_1ac [20];
  void *pvStack_198;
  void *pvStack_194;
  UIScroller *pUStack_190;
  undefined1 auStack_18c [32];
  float fStack_16c;
  void *pvStack_168;
  undefined1 auStack_164 [32];
  undefined1 auStack_144 [32];
  void *pvStack_124;
  void *pvStack_120;
  void *pvStack_11c;
  UIScroller *pUStack_118;
  void *pvStack_114;
  void *pvStack_110;
  void *pvStack_10c;
  UIScroller *pUStack_108;
  void *pvStack_104;
  void *pvStack_100;
  void *pvStack_fc;
  UIScroller *pUStack_f8;
  void *pvStack_f4;
  void *pvStack_f0;
  void *pvStack_ec;
  UIScroller *pUStack_e8;
  void *pvStack_e4;
  void *pvStack_e0;
  void *pvStack_dc;
  UIScroller *pUStack_d8;
  undefined1 auStack_d4 [92];
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  pUVar45 = (UIScroller *)(uint)type;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_200 + -0x80;
  pUVar40 = (UIScroller *)(uint)bRam0141e528;
  auStack_d4._88_4_ = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b1a0;
  puStack_70 = &UNK_001fff2b;
  auStack_d4._8_4_ = __this;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_d4 + 0x40);
  if (pUVar40 == (UIScroller *)0x0) {
    pUVar40 = (UIScroller *)0xffffffff;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3bc);
    *(undefined4 *)PTR_DAT_0127efac = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd);
    unaff_r6 = (FrUIText *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3a9);
    *(undefined4 *)PTR_DAT_0127ed64 = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8e864(0x800001de);
    *(undefined4 *)PTR_DAT_0127edec = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8e864(0x800001df);
    *(undefined4 *)PTR_DAT_0127ed44 = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8e864(0x800001e0);
    *(undefined4 *)PTR_DAT_0127ed24 = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8f1d0(0x4c5);
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8f1d0(0x4b0);
    *(undefined4 *)PTR_DAT_0127f09c = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8f1d0(0x4bc);
    *(undefined4 *)PTR_DAT_0127f0cc = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8f1d0(0x4a6);
    bRam0141e528 = 1;
    *(undefined4 *)PTR_DAT_0127f07c = uVar18;
  }
  pvStack_120 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_11c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_118 = *(UIScroller **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_e4 = (void *)0x0;
  pvStack_f4 = (void *)0x0;
  pvStack_104 = (void *)0x0;
  pvStack_114 = (void *)0x0;
  pvStack_124 = (void *)0x0;
  *(byte *)(auStack_d4._8_4_ + 0x34) = type;
  props = (UIScroller *)0x141e528;
  pvStack_110 = pvStack_120;
  pvStack_10c = pvStack_11c;
  pUStack_108 = pUStack_118;
  pvStack_100 = pvStack_120;
  pvStack_fc = pvStack_11c;
  pUStack_f8 = pUStack_118;
  pvStack_f0 = pvStack_120;
  pvStack_ec = pvStack_11c;
  pUStack_e8 = pUStack_118;
  pvStack_e0 = pvStack_120;
  pvStack_dc = pvStack_11c;
  pUStack_d8 = pUStack_118;
  if (*(UISliderProps **)(auStack_d4._8_4_ + 0x30) == (UISliderProps *)0x0) {
LAB_0020027c:
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e899f0();
    pUVar41 = pUVar40;
    pUVar46 = pUVar45;
  }
  else {
    props = (UIScroller *)0xffffffff;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    UISliderProps::Clear(*(UISliderProps **)(auStack_d4._8_4_ + 0x30),(void *)0x0);
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    pRVar19 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    pUVar41 = pUVar40;
    pUVar46 = pUVar45;
    if (pRVar19 != (Res2DManager *)0x0) {
      pvVar37 = pRVar19->vUI;
      props = (UIScroller *)0x0;
      if (pvVar37 != (void *)0x0) {
        if (*(uint *)((int)pvVar37 + 0xc) < 0xe) {
          pUVar40 = (UIScroller *)0xffffffff;
          auStack_d4._68_4_ = (UIScroller *)0xffffffff;
          func_0x00e89b48();
          auStack_d4._68_4_ = (UIScroller *)0xffffffff;
          func_0x00e89944();
        }
        auStack_d4._12_4_ = *(int *)((int)pvVar37 + 0x44);
        props = (UIScroller *)0xffffffff;
        auStack_d4._68_4_ = (UIScroller *)0xffffffff;
        pRVar19 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        pUVar41 = pUVar40;
        if (pRVar19 == (Res2DManager *)0x0) goto LAB_00200286;
        pvVar37 = pRVar19->vUI;
        props = (UIScroller *)0x0;
        if (pvVar37 != (void *)0x0) {
          if (*(uint *)((int)pvVar37 + 0xc) < 0x15) {
            pUVar40 = (UIScroller *)0xffffffff;
            auStack_d4._68_4_ = (UIScroller *)0xffffffff;
            func_0x00e89b48();
            auStack_d4._68_4_ = (UIScroller *)0xffffffff;
            func_0x00e89944();
          }
          auStack_d4._16_4_ = *(undefined4 *)((int)pvVar37 + 0x60);
          props = (UIScroller *)0xffffffff;
          auStack_d4._68_4_ = (UIScroller *)0xffffffff;
          pRVar19 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          pUVar41 = pUVar40;
          if (pRVar19 == (Res2DManager *)0x0) goto LAB_00200286;
          props = pRVar19->vUI;
          if (props != (UIScroller *)0x0) {
            if ((uint)props->m_Id < 0x12) {
              pUVar40 = (UIScroller *)0xffffffff;
              auStack_d4._68_4_ = (UIScroller *)0xffffffff;
              func_0x00e89b48();
              auStack_d4._68_4_ = (UIScroller *)0xffffffff;
              func_0x00e89944();
            }
            auStack_d4._20_4_ = props->m_maxPos;
            if (*(void **)(auStack_d4._8_4_ + 0x28) != (void *)0x0) {
              unaff_r11 = (UIScroller *)0x0;
              unaff_r6 = (FrUIText *)0xffffffff;
              unaff_r10 = (UISliderProps *)auStack_d4;
              auStack_d4._24_4_ = pUVar45;
              while( true ) {
                auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                func_0x00e97d5c(unaff_r10,0x14);
                auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                iVar20 = (**(code **)auStack_d4._4_4_)(auStack_d4._0_4_);
                pUVar41 = (UIScroller *)PTR_DAT_0127cb44;
                if (iVar20 <= (int)unaff_r11) break;
                if (*(void **)(auStack_d4._8_4_ + 0x28) == (void *)0x0) goto LAB_0020027c;
                props = (UIScroller *)0x0;
                while( true ) {
                  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                  iVar20 = (**(code **)auStack_d4._4_4_)(auStack_d4._0_4_,unaff_r11);
                  if (iVar20 == 0) goto LAB_0020027c;
                  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x14);
                  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                  iVar20 = (**(code **)auStack_d4._4_4_)(auStack_d4._0_4_);
                  if (iVar20 <= (int)props) break;
                  if (*(void **)(auStack_d4._8_4_ + 0x28) == (void *)0x0) goto LAB_0020027c;
                  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                  iVar20 = (**(code **)auStack_d4._4_4_)(auStack_d4._0_4_,unaff_r11);
                  if (iVar20 == 0) goto LAB_0020027c;
                  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                  pUVar21 = (UIControl *)(**(code **)auStack_d4._4_4_)(auStack_d4._0_4_,props);
                  uVar18 = auStack_d4._24_4_;
                  if (pUVar21 == (UIControl *)0x0) goto LAB_0020027c;
                  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                  UIControl::set_Visible(pUVar21,false,(void *)0x0);
                  pUVar40 = (UIScroller *)uVar18;
                  if ((UIScroller *)uVar18 == unaff_r11) {
                    if (*(void **)(auStack_d4._8_4_ + 0x28) == (void *)0x0) goto LAB_0020027c;
                    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                    func_0x00e97d5c(unaff_r10,0x1f);
                    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                    iVar20 = (**(code **)auStack_d4._4_4_)(auStack_d4._0_4_,auStack_d4._24_4_);
                    if (iVar20 == 0) goto LAB_0020027c;
                    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                    func_0x00e97d5c(unaff_r10,0x1f);
                    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                    pUVar21 = (UIControl *)(**(code **)auStack_d4._4_4_)(auStack_d4._0_4_,props);
                    if (pUVar21 == (UIControl *)0x0) goto LAB_0020027c;
                    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                    UIControl::set_Visible(pUVar21,true,(void *)0x0);
                  }
                  props = (UIScroller *)((int)&props->klass + 1);
                  if (*(void **)(auStack_d4._8_4_ + 0x28) == (void *)0x0) goto LAB_0020027c;
                }
                unaff_r11 = (UIScroller *)((int)&unaff_r11->klass + 1);
                if (*(void **)(auStack_d4._8_4_ + 0x28) == (void *)0x0) goto LAB_0020027c;
              }
              if (pUVar45 == (UIScroller *)0x2) {
                iVar20 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97f1c();
                  iVar20 = *(int *)pUVar41;
                }
                pfVar22 = (float *)(*(int *)(iVar20 + 0x50) + 0x2c);
              }
              else if (pUVar45 == (UIScroller *)0x1) {
                iVar20 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97f1c();
                  iVar20 = *(int *)pUVar41;
                }
                pfVar22 = (float *)(*(int *)(iVar20 + 0x50) + 0x28);
              }
              else {
                if (pUVar45 != (UIScroller *)0x0) goto LAB_0020027c;
                iVar20 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97f1c();
                  iVar20 = *(int *)pUVar41;
                }
                pfVar22 = (float *)(*(int *)(iVar20 + 0x50) + 0x24);
              }
              puVar16 = PTR_DAT_0127f0f0;
              puVar15 = PTR_DAT_0127f0cc;
              puVar14 = PTR_DAT_0127f0a8;
              puVar13 = PTR_DAT_0127f09c;
              puVar12 = PTR_DAT_0127f07c;
              pUVar46 = (UIScroller *)PTR_DAT_0127efac;
              puVar11 = PTR_DAT_0127ed64;
              puVar10 = PTR_DAT_0127ed44;
              puVar9 = PTR_DAT_0127ed24;
              puVar8 = PTR_DAT_0127ccd8;
              puVar7 = PTR_DAT_0127ca98;
              puVar6 = PTR_DAT_0127c380;
              puVar5 = PTR_DAT_0127c378;
              puVar4 = PTR_DAT_0127c318;
              puVar32 = PTR_DAT_0127c314;
              auStack_d4._28_4_ = *pfVar22;
              props = pUVar41;
              if ((float)auStack_d4._28_4_ != 0.0) {
                auStack_d4._32_4_ = auStack_d4._28_4_ + 0x10;
                pUStack_22c = (UISliderProps *)0x0;
                auStack_d4._48_4_ = 0.0;
                goto LAB_001ff860;
              }
            }
          }
        }
      }
      goto LAB_0020027c;
    }
  }
LAB_00200286:
  auStack_d4._68_4_ = props;
  func_0x00e899f0();
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  __Unwind_SjLj_Resume();
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  func_0x001c50f0(unaff_r10);
  pFVar43 = unaff_r6;
LAB_002002a2:
  auStack_d4._68_4_ = pUVar41;
  func_0x00e899f0();
LAB_002002a8:
  auStack_d4._68_4_ = pUVar46;
  uVar54 = func_0x00e899f0();
  puVar32 = (undefined *)((ulonglong)uVar54 >> 0x20);
  pPVar26 = (PropsStoreUI *)uVar54;
  uStack_284 = 0x2002b1;
  fVar38 = 3.5612924e-38;
  puStack_288 = puVar1;
  if (cRam0141e52c == '\0') {
    uVar18 = func_0x00e8e7f8(0x182);
    puVar32 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar18;
    cRam0141e52c = '\x01';
  }
  if (pPVar26->state != 2) {
    if (pPVar26->state == 0) {
      Create(pPVar26,puVar32);
      pPVar26->state = 2;
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar37 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar37 != (void *)0x0) {
    unaff_r11 = (UIScroller *)((int)pvVar37 + 0x2c);
    pUVar46 = (UIScroller *)0x0;
    do {
      if ((int)*(UIScroller **)((int)pvVar37 + 0xc) <= (int)pUVar46) {
        return;
      }
      if (*(UIScroller **)((int)pvVar37 + 0xc) <= pUVar46) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pPVar26->stateMgr == (UIStateManager *)0x0) break;
      auVar3 = *(undefined1 (*) [12])&unaff_r11[-1].m_NegativeDir;
      unaff_r10 = (UISliderProps *)((UnityEngine_Vector2 *)&unaff_r11[-1].m_bQuickMoved)->x;
      pFVar43 = (FrUIText *)unaff_r11[-1].m_destIndex;
      pUVar41 = (UIScroller *)unaff_r11[-1].m_lastVelocity.y;
      fVar38 = unaff_r11[-1].m_lastVelocity.x;
      auVar49 = *(undefined1 (*) [16])&unaff_r11[-1].m_bQuickMoved;
      pvVar33 = unaff_r11->klass;
      bVar17 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pPVar26->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar17) {
        pUVar27 = pPVar26->stateMgr;
        pUVar28 = (UIManager *)0x0;
        if (pUVar27 != (UIStateManager *)0x0) {
          pUVar28 = pUVar27->m_UIManager;
        }
        if (pUVar27 == (UIStateManager *)0x0 || pUVar28 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar33;
        touch._12_16_ = auVar49;
        touch._0_12_ = auVar3;
        UIManager::HandleInput(pUVar28,touch,(void *)0x0);
      }
      unaff_r11 = (UIScroller *)&unaff_r11->m_Visible;
      pUVar46 = (UIScroller *)((int)&pUVar46->klass + 1);
    } while( true );
  }
  func_0x00e899f0();
  uStack_2d4 = 0x2003bf;
  fStack_2e0 = fVar38;
  pUStack_2dc = pUVar41;
  ppuStack_2d8 = &puStack_288;
  if (cRam0141e530 == '\x01') {
    iVar20 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar20 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar20;
    cRam0141e530 = '\x01';
  }
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_00 != (GameApp *)0x0) &&
      (pUVar29 = GameApp::GetUserState(__this_00,(void *)0x0), pUVar29 != (UserState *)0x0)) &&
     (pvVar37 = UserState::GetItem(pUVar29,(void *)0x0), pvVar37 != (void *)0x0)) {
    func_0x00e97d5c(&fStack_2e8,0x1f);
    (*(code *)*puStack_2e4)(fStack_2e8,extraout_r1_01);
    return;
  }
  uVar54 = func_0x00e899f0();
  pNVar34 = (NavigationMenuUI *)((ulonglong)uVar54 >> 0x20);
  pPVar26 = (PropsStoreUI *)uVar54;
  uStack_2ec = 0x20044b;
  fStack_2f8 = 3.5612935e-38;
  pvVar37 = extraout_r2_00;
  auStack_328._24_8_ = unaff_d8;
  auStack_328._32_4_ = pUVar46;
  pUStack_304 = unaff_r10;
  pUStack_300 = unaff_r11;
  fStack_2fc = extraout_r1_01;
  pFStack_2f4 = pFVar43;
  pppuStack_2f0 = &ppuStack_2d8;
  if (cRam0141e534 == '\0') {
    uVar18 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar18;
    uVar18 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar18;
    uVar18 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar18;
    uVar18 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar18;
    uVar18 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar18;
    cRam0141e534 = '\x01';
    pvVar37 = extraout_r2_01;
  }
  piVar44 = (int *)PTR_DAT_0127e7f0;
  if (pNVar34 == (NavigationMenuUI *)pPVar26->navigationBar) {
    pUVar27 = pPVar26->stateMgr;
    if (pUVar27 != (UIStateManager *)0x0) {
code_r0x00200542:
      iVar20 = 4;
      goto code_r0x0020054c;
    }
    goto LAB_00200be6;
  }
  if (pNVar34 == pPVar26->navigationMenu) {
    switch(extraout_r2_00) {
    case (void *)0x0:
      pUVar27 = pPVar26->stateMgr;
      pUVar28 = (UIManager *)0x0;
      if (pUVar27 != (UIStateManager *)0x0) {
        pUVar28 = pUVar27->m_UIManager;
      }
      if (pUVar27 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
        bVar17 = false;
        goto UIManager_SetEnable;
      }
      break;
    case (void *)0x1:
code_r0x002009e0:
      pUVar27 = pPVar26->stateMgr;
      pUVar28 = (UIManager *)0x0;
      if (pUVar27 != (UIStateManager *)0x0) {
        pUVar28 = pUVar27->m_UIManager;
      }
      if (pUVar27 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
        bVar17 = true;
UIManager_SetEnable:
        pUVar28->m_Enable = bVar17;
        return;
      }
      break;
    case (void *)0x2:
      pUVar27 = pPVar26->stateMgr;
      if (pUVar27 != (UIStateManager *)0x0) goto code_r0x00200542;
      func_0x00e899f0();
    case (void *)0x3:
      pUVar27 = pPVar26->stateMgr;
      if (pUVar27 != (UIStateManager *)0x0) {
        iVar20 = 3;
code_r0x0020054c:
        UIStateManager::FrGoToPhase(pUVar27,iVar20,false,false,true,(void *)0x0);
LAB_00200bda:
        return;
      }
      break;
    case (void *)0x4:
      pUVar27 = pPVar26->stateMgr;
      if (pUVar27 == (UIStateManager *)0x0) break;
      iVar20 = 8;
      goto code_r0x0020054c;
    case (void *)0x5:
      pUVar27 = pPVar26->stateMgr;
      if (pUVar27 != (UIStateManager *)0x0) {
        iVar20 = 0xb;
        goto code_r0x0020054c;
      }
      break;
    default:
      goto LAB_00200bda;
    }
LAB_00200be6:
    func_0x00e899f0();
  }
  else {
    if (pNVar34 == (NavigationMenuUI *)pPVar26->swapProps) {
      if (extraout_r2_00 == (void *)0x0) {
        uVar54 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
        pIVar30 = GetItem((PropsStoreUI *)pPVar26->swapProps,(int)uVar54,pvVar37);
        if (pIVar30 != (Item *)0x0) {
          iVar20 = Item::get_Mithril(pIVar30,(void *)0x0);
          pUVar29 = pPVar26->userState;
          if (pUVar29 != (UserState *)0x0) {
            if (iVar20 == 0) {
              iVar20 = UserState::GetCash(pUVar29,(void *)0x0);
              iVar36 = Item::get_Price(pIVar30,(void *)0x0);
              if (iVar20 < iVar36) {
                pMVar39 = pPVar26->msgUI;
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar31 = UIConstant::GetMessage((void *)0x0,0xc,(void *)0x0);
                piVar44 = (int *)PTR_DAT_0127e7f0;
                iVar20 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *piVar44;
                }
                if (pMVar39 != (MessageBoxUI *)0x0) {
                  MessageBoxUI::CreateQuery
                            (pMVar39,pSVar31,*(byte *)(*(int *)(iVar20 + 0x50) + 0x2d),
                             *(byte *)(*(int *)(iVar20 + 0x50) + 1),in_stack_fffffcb0);
                  if (pPVar26->msgUI == (MessageBoxUI *)0x0) {
                    uVar54 = func_0x00e899f0();
                    goto LAB_002008be;
                  }
                  goto LAB_00200b2e;
                }
              }
              else {
                pUVar29 = pPVar26->userState;
                iVar20 = Item::get_ItemID(pIVar30,(void *)0x0);
                if (pUVar29 != (UserState *)0x0) {
                  iVar20 = UserState::GetNumFromStorage(pUVar29,iVar20 + 1,(void *)0x0);
                  pUVar29 = pPVar26->userState;
                  iVar36 = Item::get_ItemID(pIVar30,(void *)0x0);
                  if (pUVar29 != (UserState *)0x0) {
                    iVar36 = UserState::GetPropsNumFromBag(pUVar29,iVar36,(void *)0x0);
                    if (iVar36 + iVar20 < 99) {
LAB_00200b6c:
                      pUVar29 = pPVar26->userState;
                      iVar20 = Item::get_Price(pIVar30,(void *)0x0);
                      if (pUVar29 != (UserState *)0x0) {
                        UserState::Buy(pUVar29,iVar20,(void *)0x0);
                        pUVar29 = pPVar26->userState;
                        iVar20 = Item::get_ItemID(pIVar30,(void *)0x0);
                        if (pUVar29 != (UserState *)0x0) goto LAB_00200b92;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar31 = UIConstant::GetMessage((void *)0x0,0x1f,(void *)0x0);
                      if (pSVar31 != (System_String *)0x0) {
                        pSVar31 = System.String::Replace
                                            (pSVar31,*(System_String **)PTR_DAT_0127f0c8,
                                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                        puVar32 = PTR_DAT_0127e7f0;
                        pMVar39 = pPVar26->msgUI;
                        iVar20 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar20 = *(int *)puVar32;
                        }
                        if (pMVar39 != (MessageBoxUI *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    (pMVar39,pSVar31,*(byte *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                     *(byte *)(*(int *)(iVar20 + 0x50) + 0x15),in_stack_fffffcb0);
                          if (pPVar26->msgUI == (MessageBoxUI *)0x0) goto LAB_00200bee;
                          goto LAB_00200b2e;
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              iVar20 = UserState::GetMithril(pUVar29,(void *)0x0);
              iVar36 = Item::get_Mithril(pIVar30,(void *)0x0);
              if (iVar20 < iVar36) {
                pMVar39 = pPVar26->msgUI;
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar31 = UIConstant::GetMessage((void *)0x0,0xb,(void *)0x0);
                puVar32 = PTR_DAT_0127e7f0;
                iVar20 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *(int *)puVar32;
                }
                if ((pMVar39 != (MessageBoxUI *)0x0) &&
                   (MessageBoxUI::CreateQuery
                              (pMVar39,pSVar31,*(byte *)(*(int *)(iVar20 + 0x50) + 0x2d),
                               *(byte *)(*(int *)(iVar20 + 0x50) + 2),in_stack_fffffcb0),
                   pPVar26->msgUI != (MessageBoxUI *)0x0)) {
LAB_00200b2e:
                  func_0x00e97d5c(auStack_328 + 0x10,0xe);
                  (**(code **)auStack_328._20_4_)(auStack_328._16_4_);
LAB_00200b9e:
                  __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  puVar32 = PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  if (__this_01 != (AudioManager *)0x0) {
                    AudioManager::PlaySound
                              (__this_01,(System_String *)**(undefined4 **)(*(int *)puVar32 + 0x50),
                               (void *)0x0);
                    return;
                  }
                }
              }
              else {
                pUVar29 = pPVar26->userState;
                iVar20 = Item::get_ItemID(pIVar30,(void *)0x0);
                if (pUVar29 != (UserState *)0x0) {
                  iVar20 = UserState::GetNumFromStorage(pUVar29,iVar20 + 1,(void *)0x0);
                  pUVar29 = pPVar26->userState;
                  iVar36 = Item::get_ItemID(pIVar30,(void *)0x0);
                  if (pUVar29 != (UserState *)0x0) {
                    iVar36 = UserState::GetPropsNumFromBag(pUVar29,iVar36,(void *)0x0);
                    if (iVar36 + iVar20 < 99) {
                      pUVar29 = pPVar26->userState;
                      iVar20 = Item::get_Mithril(pIVar30,(void *)0x0);
                      if (pUVar29 != (UserState *)0x0) {
                        UserState::BuyWithMithril(pUVar29,iVar20,(void *)0x0);
                        pUVar29 = pPVar26->userState;
                        iVar20 = Item::get_ItemID(pIVar30,(void *)0x0);
                        if (pUVar29 == (UserState *)0x0) {
                          func_0x00e899f0();
                          goto LAB_00200b6c;
                        }
LAB_00200b92:
                        UserState::InsertPropsToStorage(pUVar29,iVar20 + 1,1,(void *)0x0);
                        goto LAB_00200b9e;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar31 = UIConstant::GetMessage((void *)0x0,0x1f,(void *)0x0);
                      if (pSVar31 != (System_String *)0x0) {
                        pSVar31 = System.String::Replace
                                            (pSVar31,*(System_String **)PTR_DAT_0127f0c8,
                                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                        puVar32 = PTR_DAT_0127e7f0;
                        pMVar39 = pPVar26->msgUI;
                        iVar20 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar20 = *(int *)puVar32;
                        }
                        if (pMVar39 != (MessageBoxUI *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    (pMVar39,pSVar31,*(byte *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                     *(byte *)(*(int *)(iVar20 + 0x50) + 0x15),in_stack_fffffcb0);
                          if (pPVar26->msgUI == (MessageBoxUI *)0x0) {
                            func_0x00e899f0();
                            goto code_r0x002009e0;
                          }
                          goto LAB_00200b2e;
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
      else {
        if (extraout_r2_00 != (void *)0x1) {
          return;
        }
        if (pPVar26->pageNavImg != (void *)0x0) {
          pUVar47 = pPVar26->selectPropsPageImg;
          bVar2 = pPVar26->curType;
          func_0x00e97d5c(auStack_328 + 0x10,0x1f);
          iVar20 = (**(code **)auStack_328._20_4_)(auStack_328._16_4_,bVar2);
          if (iVar20 != 0) {
            uVar54 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
            func_0x00e97d5c(auStack_328 + 0x10,0x1f);
            pvVar37 = (void *)(**(code **)auStack_328._20_4_)(auStack_328._16_4_,(int)uVar54);
            if ((pvVar37 != (void *)0x0) &&
               (UVar51 = UIImage::get_Rect((UIImage *)auStack_328,pvVar37),
               pUVar47 != (UIImage *)0x0)) {
              UIImage::set_Rect(pUVar47,UVar51,(void *)auStack_328._0_4_);
              return;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    pNVar35 = (NavigationMenuUI *)pPVar26->msgUI;
    if (pNVar34 != pNVar35) {
      pvVar37 = pPVar26->categoryTxtBtn;
      if (pvVar37 != (void *)0x0) {
        iVar20 = 4;
        do {
          uVar42 = iVar20 - 4;
          if ((int)*(uint *)((int)pvVar37 + 0xc) <= (int)uVar42) {
            return;
          }
          if (*(uint *)((int)pvVar37 + 0xc) <= uVar42) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(NavigationMenuUI **)((int)pvVar37 + iVar20 * 4) == pNVar34) {
            pvVar37 = pPVar26->categoryTxtBtn;
            if (pvVar37 != (void *)0x0) {
              pUVar47 = pPVar26->selectCategoryImg;
              if (*(uint *)((int)pvVar37 + 0xc) <= uVar42) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pvVar37 = *(void **)((int)pvVar37 + iVar20 * 4);
              if ((pvVar37 != (void *)0x0) &&
                 (UVar51 = UITextButton::get_Rect((UITextButton *)(auStack_348 + 0x10),pvVar37),
                 pUVar47 != (UIImage *)0x0)) {
                uVar18 = 0;
                UIImage::set_Rect(pUVar47,UVar51,(void *)auStack_348._16_4_);
                if (pPVar26->pageNavImg != (void *)0x0) {
                  pUVar47 = pPVar26->selectPropsPageImg;
                  func_0x00e97d5c(auStack_328 + 0x10,0x1f);
                  iVar20 = (**(code **)auStack_328._20_4_)
                                     (auStack_328._16_4_,uVar42,auStack_328._20_4_,
                                      *(code **)auStack_328._20_4_,auStack_348._28_4_,uVar18);
                  if (iVar20 != 0) {
                    func_0x00e97d5c(auStack_328 + 0x10,0x1f);
                    pvVar37 = (void *)(**(code **)auStack_328._20_4_)(auStack_328._16_4_,0);
                    if ((pvVar37 != (void *)0x0) &&
                       (UVar51 = UIImage::get_Rect((UIImage *)auStack_348,pvVar37),
                       pUVar47 != (UIImage *)0x0)) {
                      UIImage::set_Rect(pUVar47,UVar51,(void *)auStack_348._0_4_);
                      SetProps(pPVar26,(byte)uVar42,method_01);
                      return;
                    }
                  }
                }
              }
            }
            break;
          }
          pvVar37 = pPVar26->categoryTxtBtn;
          iVar20 = iVar20 + 1;
        } while (pvVar37 != (void *)0x0);
      }
      goto LAB_00200be6;
    }
    if (pNVar35 == (NavigationMenuUI *)0x0) goto LAB_00200be6;
    pMVar39 = (MessageBoxUI *)(uint)*(byte *)&pNVar35->activeMenuImg;
    iVar20 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *piVar44;
    }
    iVar36 = *(int *)(iVar20 + 0x50);
    if (pMVar39 == (MessageBoxUI *)(uint)*(byte *)(iVar36 + 2)) {
LAB_0020069a:
      if (extraout_r2_00 == (void *)0x9) {
        if (pPVar26->msgUI != (MessageBoxUI *)0x0) goto LAB_002008ec;
      }
      else {
        if (extraout_r2_00 != (void *)0xa) {
          return;
        }
        if (pPVar26->msgUI != (MessageBoxUI *)0x0) {
          func_0x00e97d5c(auStack_328 + 0x10,0xd);
          (**(code **)auStack_328._20_4_)(auStack_328._16_4_);
          if (pPVar26->iapUI != (IAPUI *)0x0) {
            IAPUI::Create(pPVar26->iapUI,method_00);
            if ((pPVar26->iapUI != (IAPUI *)0x0) &&
               (IAPUI::SetSelection(pPVar26->iapUI,2,method_02), pPVar26->iapUI != (IAPUI *)0x0)) {
              uVar18 = 0xe;
              goto LAB_002008f0;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *piVar44;
      iVar36 = *(int *)(iVar20 + 0x50);
    }
    uVar54 = CONCAT44(iVar36,iVar20);
    if (pMVar39 == (MessageBoxUI *)(uint)*(byte *)(iVar36 + 1)) goto LAB_0020069a;
LAB_002008be:
    iVar20 = (int)((ulonglong)uVar54 >> 0x20);
    if (((*(byte *)((int)uVar54 + 0xad) & 1) != 0) && (*(int *)((int)uVar54 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)(*piVar44 + 0x50);
    }
    if (pMVar39 != (MessageBoxUI *)(uint)*(byte *)(iVar20 + 0x15) || extraout_r2_00 != (void *)0x9)
    {
      return;
    }
    if (pPVar26->msgUI != (MessageBoxUI *)0x0) {
LAB_002008ec:
      uVar18 = 0xd;
LAB_002008f0:
      func_0x00e97d5c(auStack_328 + 0x10,uVar18);
      (**(code **)auStack_328._20_4_)(auStack_328._16_4_);
      return;
    }
  }
  func_0x00e899f0();
LAB_00200bee:
  uVar54 = func_0x00e899f0();
  pvVar37 = (void *)uVar54;
  System.Object::_ctor(pvVar37,(void *)0x0);
  *(int *)((int)pvVar37 + 8) = (int)((ulonglong)uVar54 >> 0x20);
  *(undefined1 *)((int)pvVar37 + 0xc) = 0;
  return;
LAB_001ff860:
  auStack_d4._52_4_ = (System_Collections_ArrayList *)0x0;
  unaff_r6 = (FrUIText *)auStack_d4;
  unaff_r11 = (UIScroller *)0x0;
  unaff_r10 = (UISliderProps *)0xffffffff;
  pUVar40 = (UIScroller *)(auStack_144 + 0x10);
  pUVar45 = pUVar46;
  if (*(int *)(auStack_d4._28_4_ + 0xc) <= (int)auStack_d4._48_4_) goto LAB_0020015c;
  props = *(UIScroller **)(auStack_d4._8_4_ + 0x30);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  auStack_d4._56_4_ = func_0x00e919f4(pUVar46->klass);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UISliderProps.UIPropsBoxIcon::_ctor
            ((UISliderProps_UIPropsBoxIcon *)auStack_d4._56_4_,(UISliderProps *)props,(void *)0x0);
  if ((uint)*(float *)(auStack_d4._28_4_ + 0xc) <= (uint)auStack_d4._48_4_) {
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89b48();
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89944();
  }
  auStack_d4._36_4_ = *(float *)(auStack_d4._32_4_ + auStack_d4._48_4_ * 4);
  if (*(UserState **)(auStack_d4._8_4_ + 0xc) == (UserState *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  pvVar37 = UserState::GetItem(*(UserState **)(auStack_d4._8_4_ + 0xc),(void *)0x0);
  if (pvVar37 == (void *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  func_0x00e97d5c(unaff_r6,0x1f);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  auStack_d4._40_4_ = (**(code **)auStack_d4._4_4_)(auStack_d4._0_4_,auStack_d4._36_4_);
  pUVar47 = (UIImage *)0x0;
  if ((UIScroller *)auStack_d4._56_4_ != (UIScroller *)0x0) {
    pUVar47 = *(UIImage **)(auStack_d4._56_4_ + 0x40);
  }
  if ((UIScroller *)auStack_d4._56_4_ == (UIScroller *)0x0 || pUVar47 == (UIImage *)0x0)
  goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UIImage::AddObject(pUVar47,(UnitUI *)auStack_d4._12_4_,0,7,(void *)0x0);
  props = *(UIScroller **)(auStack_d4._56_4_ + 0x40);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::GetObjectRect((UIImage *)pUVar40,props);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UIImage::set_Rect((UIImage *)props,UVar51,(void *)auStack_144._16_4_);
  if (*(UIImage **)(auStack_d4._56_4_ + 0x48) == (UIImage *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UIImage::AddObject(*(UIImage **)(auStack_d4._56_4_ + 0x48),(UnitUI *)auStack_d4._12_4_,0,0xc,
                     (void *)0x0);
  pUVar47 = *(UIImage **)(auStack_d4._56_4_ + 0x48);
  props = (UIScroller *)0x0;
  if (pUVar47 == (UIImage *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::GetObjectRect((UIImage *)auStack_144,pUVar47);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UIImage::set_Rect(pUVar47,UVar51,(void *)auStack_144._0_4_);
  props = *(UIScroller **)(auStack_d4._56_4_ + 0x4c);
  if ((Item *)auStack_d4._40_4_ == (Item *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  iVar20 = Item::get_ItemID((Item *)auStack_d4._40_4_,(void *)0x0);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UIImage::AddObject((UIImage *)props,(UnitUI *)auStack_d4._16_4_,1,iVar20 + -0x51,(void *)0x0);
  props = *(UIScroller **)(auStack_d4._56_4_ + 0x4c);
  if (*(UIImage **)(auStack_d4._56_4_ + 0x48) == (UIImage *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::get_Rect((UIImage *)(auStack_164 + 0x10),*(UIImage **)(auStack_d4._56_4_ + 0x48)
                            );
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UIImage::set_Rect((UIImage *)props,UVar51,(void *)auStack_164._16_4_);
  if (*(UINumericButton **)(auStack_d4._56_4_ + 0x44) == (UINumericButton *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UIButtonBase::AddObject
            ((UIButtonBase *)*(UINumericButton **)(auStack_d4._56_4_ + 0x44),0,
             (UnitUI *)auStack_d4._12_4_,0,0xb,(void *)0x0);
  if (*(UINumericButton **)(auStack_d4._56_4_ + 0x44) == (UINumericButton *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UIButtonBase::AddObject
            ((UIButtonBase *)*(UINumericButton **)(auStack_d4._56_4_ + 0x44),1,
             (UnitUI *)auStack_d4._12_4_,0,10,(void *)0x0);
  __this_02 = *(UINumericButton **)(auStack_d4._56_4_ + 0x44);
  props = (UIScroller *)0x0;
  if (__this_02 == (UINumericButton *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_164,(int)__this_02,(void *)0x0);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UINumericButton::set_Rect(__this_02,UVar51,(void *)auStack_164._0_4_);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  iVar20 = Item::get_Mithril((Item *)auStack_d4._40_4_,(void *)0x0);
  props = *(UIScroller **)(auStack_d4._56_4_ + 0x44);
  if (iVar20 == 0) {
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    pvStack_168 = (void *)Item::get_Price((Item *)auStack_d4._40_4_,(void *)0x0);
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    pUVar40 = (UIScroller *)func_0x00e91990(*(undefined4 *)puVar4,&pvStack_168);
    normalColor.g = (float)extraout_var_01._0_4_;
    normalColor.b = (float)extraout_var_01._4_4_;
    normalColor.a = (float)extraout_var_01._8_4_;
    normalColor.r = extraout_s0_00;
    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
      auStack_d4._68_4_ = (UIScroller *)0xffffffff;
      normalColor.r = (float)func_0x00e97f1c();
      normalColor.g = (float)extraout_var_02._0_4_;
      normalColor.b = (float)extraout_var_02._4_4_;
      normalColor.a = (float)extraout_var_02._8_4_;
    }
    puVar23 = (undefined4 *)puVar14;
  }
  else {
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    fStack_16c = (float)Item::get_Mithril((Item *)auStack_d4._40_4_,(void *)0x0);
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    pUVar40 = (UIScroller *)func_0x00e91990(*(undefined4 *)puVar4,&fStack_16c);
    normalColor.g = (float)extraout_var._0_4_;
    normalColor.b = (float)extraout_var._4_4_;
    normalColor.a = (float)extraout_var._8_4_;
    normalColor.r = extraout_s0;
    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
      auStack_d4._68_4_ = (UIScroller *)0xffffffff;
      normalColor.r = (float)func_0x00e97f1c();
      normalColor.g = (float)extraout_var_00._0_4_;
      normalColor.b = (float)extraout_var_00._4_4_;
      normalColor.a = (float)extraout_var_00._8_4_;
    }
    puVar23 = (undefined4 *)puVar16;
  }
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  pSVar31 = System.String::Concat((void *)0x0,(void *)*puVar23,pUVar40,(void *)0x0);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UINumericButton::SetNumeric
            ((UINumericButton *)props,(UnitUI *)auStack_d4._20_4_,1,pSVar31,normalColor.r,
             (void *)0xc0a00000);
  pUVar45 = *(UIScroller **)(auStack_d4._56_4_ + 0x44);
  iVar20 = *(int *)puVar8;
  uVar18 = extraout_s4;
  uVar52 = extraout_s5;
  uVar53 = extraout_s6;
  fVar38 = extraout_s7;
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    normalColor.r = (float)func_0x00e97f1c();
    normalColor.g = (float)extraout_var_03._0_4_;
    normalColor.b = (float)extraout_var_03._4_4_;
    normalColor.a = (float)extraout_var_03._8_4_;
    iVar20 = *(int *)puVar8;
    uVar18 = extraout_s4_00;
    uVar52 = extraout_s5_00;
    uVar53 = extraout_s6_00;
    fVar38 = extraout_s7_00;
  }
  if (pUVar45 == (UIScroller *)0x0) goto LAB_0020027c;
  iVar20 = *(int *)(iVar20 + 0x50);
  unaff_r6 = *(FrUIText **)(iVar20 + 0x120);
  pUVar40 = *(UIScroller **)(iVar20 + 0xf8);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  pressedColor.g = (float)uVar52;
  pressedColor.r = (float)uVar18;
  pressedColor.b = (float)uVar53;
  pressedColor.a = fVar38;
  UINumericButton::SetTextColor
            ((UINumericButton *)pUVar45,normalColor,pressedColor,*(void **)(iVar20 + 0x114));
  pUVar47 = *(UIImage **)(auStack_d4._56_4_ + 0x50);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  iVar20 = Item::get_ItemID((Item *)auStack_d4._40_4_,(void *)0x0);
  props = (UIScroller *)0x0;
  if (pUVar47 == (UIImage *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UIImage::AddObject(pUVar47,(UnitUI *)auStack_d4._12_4_,1,iVar20 + -0x51,(void *)0x0);
  props = *(UIScroller **)(auStack_d4._56_4_ + 0x50);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::GetObjectRect((UIImage *)(auStack_18c + 0x10),props);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UIImage::set_Rect((UIImage *)props,UVar51,(void *)auStack_18c._16_4_);
  if (*(UIImage **)(auStack_d4._56_4_ + 0x50) == (UIImage *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::get_Rect((UIImage *)auStack_18c,*(UIImage **)(auStack_d4._56_4_ + 0x50));
  pvStack_104 = (void *)auStack_18c._0_4_;
  pvStack_100 = (void *)auStack_18c._4_4_;
  pvStack_fc = (void *)auStack_18c._8_4_;
  pUStack_f8 = (UIScroller *)auStack_18c._12_4_;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UnityEngine.Rect::get_width(UVar51,&pvStack_104);
  uVar54 = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
  *(float *)(auStack_d4._56_4_ + 0x58) = (float)uVar54;
  props = (UIScroller *)auStack_18c;
  if (*(UIImage **)(auStack_d4._56_4_ + 0x50) == (UIImage *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::get_Rect((UIImage *)(auStack_1ac + 0x10),*(UIImage **)(auStack_d4._56_4_ + 0x50)
                            );
  pvStack_114 = (void *)auStack_1ac._16_4_;
  pvStack_110 = pvStack_198;
  pvStack_10c = pvStack_194;
  pUStack_108 = pUStack_190;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UnityEngine.Rect::get_height(UVar51,&pvStack_114);
  uVar54 = FPToFixed(CONCAT44(extraout_r0_00,extraout_r0_00),0,0,3,0x20);
  ((UnityEngine_Vector2 *)(auStack_d4._56_4_ + 0x5c))->x = (float)uVar54;
  pvVar37 = *(void **)(auStack_d4._8_4_ + 0x38);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  iVar20 = Item::get_ItemID((Item *)auStack_d4._40_4_,(void *)0x0);
  props = (UIScroller *)0x0;
  if (pvVar37 == (void *)0x0) goto LAB_0020027c;
  pUVar40 = (UIScroller *)(iVar20 + -0x51);
  if (*(UIScroller **)((int)pvVar37 + 0xc) <= pUVar40) {
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89b48();
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89944();
  }
  uVar18 = auStack_d4._12_4_;
  props = *(UIScroller **)((int)pvVar37 + (int)pUVar40 * 4 + 0x10);
  if (*(FrUIText **)(auStack_d4._56_4_ + 0x54) == (FrUIText *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  FrUIText::set_AlignStyle(*(FrUIText **)(auStack_d4._56_4_ + 0x54),0,(void *)0x0);
  pUVar40 = (UIScroller *)0x0;
  if ((UnitUI *)uVar18 == (UnitUI *)0x0) goto LAB_0020027c;
  pUVar40 = *(UIScroller **)(auStack_d4._56_4_ + 0x54);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  value = UnitUI::GetModulePositionRect((UnitUI *)auStack_1ac,auStack_d4._12_4_,0,0,(void *)0xd);
  if (pUVar40 == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  FrUIText::set_Rect((FrUIText *)pUVar40,value,(void *)auStack_1ac._0_4_);
  if (*(ItemEffect **)(auStack_d4._40_4_ + 8) == (ItemEffect *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  pvVar37 = ItemEffect::GetEffect(*(ItemEffect **)(auStack_d4._40_4_ + 8),(void *)0x0);
  if (pvVar37 == (void *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_1bc,pvVar37);
  pvStack_e4 = pvStack_1bc;
  pvStack_e0 = pvStack_1b8;
  pvStack_dc = pvStack_1b4;
  pUStack_d8 = pUStack_1b0;
  while( true ) {
    auStack_d4._68_4_ = (UIScroller *)0x16;
    auStack_d4._44_4_ = props;
    bVar17 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                       (&pvStack_e4,*(void **)puVar9);
    props = (UIScroller *)auStack_d4._44_4_;
    if (!bVar17) break;
    auStack_d4._68_4_ = (UIScroller *)0x17;
    pUVar24 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&pvStack_e4,*(void **)puVar10);
    iVar20 = *(int *)puVar6;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      auStack_d4._68_4_ = (UIScroller *)0x1;
      value.m_XMin = (float)func_0x00e97f1c();
      value.m_YMin = (float)extraout_var_04._0_4_;
      value.m_Width = (float)extraout_var_04._4_4_;
      value.m_Height = (float)extraout_var_04._8_4_;
      iVar20 = *(int *)puVar6;
    }
    pSStack_210 = (System_String *)**(undefined4 **)(iVar20 + 0x50);
    pIVar30 = (Item *)auStack_d4._40_4_;
    if (pUVar24 == (UnityEngine_GUILayoutEntry *)0x0) {
      auStack_d4._60_4_ = auStack_d4._44_4_;
      auStack_d4._68_4_ = (UIScroller *)0x2;
      pIVar30 = (Item *)func_0x00e899f0();
      value.m_YMin = (float)extraout_var_12._0_4_;
      value.m_Width = (float)extraout_var_12._4_4_;
      value.m_Height = (float)extraout_var_12._8_4_;
      value.m_XMin = extraout_s0_02;
      pSStack_210 = extraout_r2;
    }
    pIVar25 = pIVar30->itemEffect;
    if (pIVar25 == (ItemEffect *)0x0) {
      auStack_d4._60_4_ = auStack_d4._44_4_;
      auStack_d4._68_4_ = (UIScroller *)0x3;
      pIVar25 = (ItemEffect *)func_0x00e899f0();
      value.m_YMin = (float)extraout_var_13._0_4_;
      value.m_Width = (float)extraout_var_13._4_4_;
      value.m_Height = (float)extraout_var_13._8_4_;
      value.m_XMin = extraout_s0_03;
    }
    auStack_d4._68_4_ = (UIScroller *)0x4;
    bVar17 = ItemEffect::HasSign(pIVar25,(int)pUVar24->minWidth,(void *)0x0);
    if ((bVar17) && (value.m_XMin = pUVar24->maxWidth, 0.0 < value.m_XMin)) {
      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
        auStack_d4._68_4_ = (UIScroller *)0x5;
        value.m_XMin = (float)func_0x00e97f1c();
        value.m_YMin = (float)extraout_var_05._0_4_;
        value.m_Width = (float)extraout_var_05._4_4_;
        value.m_Height = (float)extraout_var_05._8_4_;
      }
      auStack_d4._68_4_ = (UIScroller *)0x6;
      pSStack_210 = System.String::Concat
                              ((void *)0x0,pSStack_210,*(System_String **)puVar13,(void *)0x0);
    }
    pIVar25 = *(ItemEffect **)(auStack_d4._40_4_ + 8);
    if (pIVar25 == (ItemEffect *)0x0) {
      auStack_d4._60_4_ = auStack_d4._44_4_;
      auStack_d4._68_4_ = (UIScroller *)0x7;
      pIVar25 = (ItemEffect *)func_0x00e899f0();
      value.m_YMin = (float)extraout_var_14._0_4_;
      value.m_Width = (float)extraout_var_14._4_4_;
      value.m_Height = (float)extraout_var_14._8_4_;
      value.m_XMin = extraout_s0_04;
    }
    auStack_d4._68_4_ = (UIScroller *)0x8;
    bVar17 = ItemEffect::IsPercetage(pIVar25,(int)pUVar24->minWidth,(void *)0x0);
    unaff_d8._0_4_ = (void *)pUVar24->maxWidth;
    if (bVar17) {
      auVar48._4_12_ = value._4_12_;
      auVar48._0_4_ = 0x42c80000;
      uVar54 = FloatVectorMult(unaff_d8,auVar48._0_8_,2,0x20);
      fStack_1c0 = (float)uVar54;
      auStack_d4._68_4_ = (UIScroller *)0x9;
      pvVar37 = (void *)func_0x00e91990(*(undefined4 *)puVar5,&fStack_1c0);
      value.m_YMin = (float)extraout_var_06._0_4_;
      value.m_Width = (float)extraout_var_06._4_4_;
      value.m_Height = (float)extraout_var_06._8_4_;
      value.m_XMin = extraout_s0_01;
      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
        auStack_d4._68_4_ = (UIScroller *)0xa;
        value.m_XMin = (float)func_0x00e97f1c();
        value.m_YMin = (float)extraout_var_07._0_4_;
        value.m_Width = (float)extraout_var_07._4_4_;
        value.m_Height = (float)extraout_var_07._8_4_;
      }
      auStack_d4._68_4_ = (UIScroller *)0xb;
      pSStack_210 = System.String::Concat
                              ((void *)0x0,pSStack_210,pvVar37,*(void **)puVar15,(void *)0x0);
    }
    else {
      iVar20 = *(int *)puVar7;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        auStack_d4._68_4_ = (UIScroller *)0xc;
        value.m_XMin = (float)func_0x00e97f1c();
        value.m_YMin = (float)extraout_var_08._0_4_;
        value.m_Width = (float)extraout_var_08._4_4_;
        value.m_Height = (float)extraout_var_08._8_4_;
      }
      auStack_d4._68_4_ = (UIScroller *)0xd;
      pSVar31 = System.Convert::ToString((void *)0x0,value.m_XMin,(void *)unaff_d8);
      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
        auStack_d4._68_4_ = (UIScroller *)0xe;
        value.m_XMin = (float)func_0x00e97f1c();
        value.m_YMin = (float)extraout_var_09._0_4_;
        value.m_Width = (float)extraout_var_09._4_4_;
        value.m_Height = (float)extraout_var_09._8_4_;
      }
      auStack_d4._68_4_ = (UIScroller *)0xf;
      pSStack_210 = System.String::Concat((void *)0x0,pSStack_210,pSVar31,(void *)0x0);
    }
    iVar20 = *(int *)puVar8;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      auStack_d4._68_4_ = (UIScroller *)0x10;
      value.m_XMin = (float)func_0x00e97f1c();
      value.m_YMin = (float)extraout_var_10._0_4_;
      value.m_Width = (float)extraout_var_10._4_4_;
      value.m_Height = (float)extraout_var_10._8_4_;
      iVar20 = *(int *)puVar8;
    }
    iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x2a4);
    if (iVar20 == 0) {
      auStack_d4._60_4_ = auStack_d4._44_4_;
      auStack_d4._68_4_ = (UIScroller *)0x11;
      value.m_XMin = (float)func_0x00e899f0();
      value.m_YMin = (float)extraout_var_15._0_4_;
      value.m_Width = (float)extraout_var_15._4_4_;
      value.m_Height = (float)extraout_var_15._8_4_;
      iVar20 = extraout_r1;
    }
    fVar38 = pUVar24->minWidth;
    if ((uint)*(float *)(iVar20 + 0xc) <= (uint)fVar38) {
      auStack_d4._68_4_ = (UIScroller *)0x12;
      func_0x00e89b48();
      auStack_d4._68_4_ = (UIScroller *)0x13;
      value.m_XMin = (float)func_0x00e89944();
      value.m_YMin = (float)extraout_var_11._0_4_;
      value.m_Width = (float)extraout_var_11._4_4_;
      value.m_Height = (float)extraout_var_11._8_4_;
    }
    if ((UIScroller *)auStack_d4._44_4_ == (UIScroller *)0x0) {
      auStack_d4._60_4_ = (UIScroller *)0x0;
      auStack_d4._68_4_ = (UIScroller *)0x14;
      value.m_XMin = (float)func_0x00e899f0();
      value.m_YMin = (float)extraout_var_16._0_4_;
      value.m_Width = (float)extraout_var_16._4_4_;
      value.m_Height = (float)extraout_var_16._8_4_;
      iVar20 = extraout_r1_00;
    }
    auStack_d4._68_4_ = (UIScroller *)0x15;
    props = (UIScroller *)
            System.String::Replace
                      ((System_String *)auStack_d4._44_4_,
                       *(System_String **)(iVar20 + (int)fVar38 * 4 + 0x10),pSStack_210,(void *)0x0)
    ;
  }
  unaff_r6 = (FrUIText *)0x3eb;
  pUVar40 = (UIScroller *)0xffffffff;
  auStack_1e0._16_4_ = pvStack_e4;
  auStack_1e0._20_4_ = pvStack_e0;
  auStack_1e0._24_4_ = pvStack_dc;
  auStack_1e0._28_4_ = pUStack_d8;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  iVar20 = func_0x00e91990(*(undefined4 *)puVar11);
  pUVar45 = (UIScroller *)auStack_d4;
  unaff_r10 = pUStack_22c;
  if (iVar20 == 0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  func_0x00e97d9c((UIScroller *)auStack_d4,0,*(undefined4 *)puVar32);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  (**(code **)auStack_d4._4_4_)(auStack_d4._0_4_);
  iVar20 = *(int *)puVar8;
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e97f1c();
    iVar20 = *(int *)puVar8;
  }
  pUVar45 = *(UIScroller **)(*(int *)(iVar20 + 0x50) + 0x2a8);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  unaff_r6 = (FrUIText *)Item::get_Duration((Item *)auStack_d4._40_4_,(void *)0x0);
  iVar20 = *(int *)puVar7;
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e97f1c();
  }
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  pSVar31 = System.Convert::ToString((void *)0x0,(int)unaff_r6,(void *)0x0);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  props = (UIScroller *)
          System.String::Replace
                    ((System_String *)props,(System_String *)pUVar45,pSVar31,(void *)0x0);
  if (*(FrUIText **)(auStack_d4._56_4_ + 0x54) == (FrUIText *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  FrUIText::set_AlignStyle(*(FrUIText **)(auStack_d4._56_4_ + 0x54),0,(void *)0x0);
  unaff_r10 = (UISliderProps *)0xffffffff;
  pUVar40 = *(UIScroller **)(auStack_d4._56_4_ + 0x54);
  if (pUVar40 == (UIScroller *)0x0) goto LAB_0020027c;
  unaff_r6 = (FrUIText *)auStack_1e0;
  pvVar37 = *(void **)(*(int *)(*(int *)puVar8 + 0x50) + 0x154);
  pUVar45 = *(UIScroller **)(*(int *)(*(int *)puVar8 + 0x50) + 0x160);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = FrUIText::get_Rect(unaff_r6,pUVar40);
  pvStack_124 = (void *)auStack_1e0._0_4_;
  pvStack_120 = (void *)auStack_1e0._4_4_;
  pvStack_11c = (void *)auStack_1e0._8_4_;
  pUStack_118 = (UIScroller *)auStack_1e0._12_4_;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  color.r = UnityEngine.Rect::get_width(UVar51,&pvStack_124);
  color.g = (float)extraout_var_17._0_4_;
  color.b = (float)extraout_var_17._4_4_;
  color.a = (float)extraout_var_17._8_4_;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  unaff_r11 = (UIScroller *)0x0;
  FrUIText::Set((FrUIText *)pUVar40,*(System_String **)puVar12,(System_String *)props,color,width,
                pvVar37);
  if (*(UIScroller **)(auStack_d4._56_4_ + 0x44) == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UIControl::set_Id((UIControl *)*(UIScroller **)(auStack_d4._56_4_ + 0x44),auStack_d4._36_4_,
                    (void *)0x0);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UIControl::set_Id((UIControl *)auStack_d4._56_4_,auStack_d4._36_4_,(void *)0x0);
  uVar18 = auStack_d4._56_4_;
  unaff_r6 = (FrUIText *)auStack_d4;
  unaff_r10 = (UISliderProps *)0xffffffff;
  pUVar45 = pUVar46;
  if (*(void **)(auStack_d4._56_4_ + 0x40) == (void *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::get_Rect((UIImage *)(auStack_200 + 0x10),*(void **)(auStack_d4._56_4_ + 0x40));
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UISliderProps.UIPropsBoxIcon::set_Rect
            ((UISliderProps_UIPropsBoxIcon *)uVar18,UVar51,(void *)auStack_200._16_4_);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  func_0x00e97d5c(unaff_r6,0xe,uVar18);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  (**(code **)auStack_d4._4_4_)(auStack_d4._0_4_);
  pUVar41 = (UIScroller *)auStack_d4._56_4_;
  props = (UIScroller *)uVar18;
  pUVar40 = (UIScroller *)uVar18;
  if (*(UISliderProps **)(auStack_d4._8_4_ + 0x30) == (UISliderProps *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  func_0x00e97d5c(unaff_r6,0x11);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  (**(code **)auStack_d4._4_4_)(auStack_d4._0_4_,pUVar41);
  auStack_d4._48_4_ = auStack_d4._48_4_ + 1;
  goto LAB_001ff860;
LAB_0020015c:
  props = pUVar41;
  if ((UnitUI *)auStack_d4._12_4_ == (UnitUI *)0x0) goto LAB_0020027c;
  pUVar41 = (UIScroller *)0xffffffff;
  unaff_r11 = (UIScroller *)0x0;
  unaff_r10 = (UISliderProps *)0x2;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UnitUI::GetModulePositionRect((UnitUI *)auStack_200,auStack_d4._12_4_,0,0,(void *)0x2);
  pvStack_f4 = (void *)auStack_200._0_4_;
  pvStack_f0 = (void *)auStack_200._4_4_;
  pvStack_ec = (void *)auStack_200._8_4_;
  pUStack_e8 = (UIScroller *)auStack_200._12_4_;
  pFVar43 = unaff_r6;
  if (*(UISliderProps **)(auStack_d4._8_4_ + 0x30) == (UISliderProps *)0x0) goto LAB_002002a2;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UISliderProps::SetClipRect
            (*(UISliderProps **)(auStack_d4._8_4_ + 0x30),UVar51,(void *)auStack_200._0_4_);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UnityEngine.Rect::get_height(UVar51,&pvStack_f4);
  puVar32 = PTR_DAT_0127cb44;
  unaff_r10 = *(UISliderProps **)(auStack_d4._8_4_ + 0x30);
  iVar20 = *(int *)PTR_DAT_0127cb44;
  uVar18 = extraout_s4_01;
  uVar52 = extraout_s5_01;
  uVar53 = extraout_s6_01;
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e97f1c();
    iVar20 = *(int *)puVar32;
    uVar18 = extraout_s4_02;
    uVar52 = extraout_s5_02;
    uVar53 = extraout_s6_02;
  }
  unaff_r6 = *(FrUIText **)(*(int *)(iVar20 + 0x50) + 0x20);
  props = (UIScroller *)auStack_200;
  pUVar40 = pUVar41;
  pUVar45 = extraout_r0_01;
  if (unaff_r6 == (FrUIText *)0x0) goto LAB_0020027c;
  if ((UIScroller *)unaff_r6->m_Id <= (uint)auStack_d4._24_4_) {
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89b48();
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89944();
    uVar18 = extraout_s4_03;
    uVar52 = extraout_s5_03;
    uVar53 = extraout_s6_03;
  }
  pUVar41 = pUStack_e8;
  pUVar40 = (UIScroller *)0xffffffff;
  pUVar45 = extraout_r0_01;
  if (unaff_r10 == (UISliderProps *)0x0) goto LAB_0020027c;
  auVar49._12_4_ = extraout_r0_01;
  auVar49._8_4_ = extraout_r0_01;
  auVar49._0_8_ = 0x4040000040400000;
  pUVar46 = (UIScroller *)0xffffffff;
  auVar50._4_12_ = auVar49._4_12_;
  auVar50._0_4_ = (float)extraout_r0_01 / 3.0;
  pFVar43 = (FrUIText *)0x0;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  iVar20 = (int)(&(unaff_r6->m_Rect).m_XMin)[auStack_d4._24_4_] + -1;
  uVar54 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
  uVar54 = FloatVectorMult(auVar50._0_8_,uVar54,2,0x20);
  UVar51.m_XMin = (undefined4)((ulonglong)uVar54 >> 0x20);
  UVar51.m_YMin = (float)uVar18;
  UVar51.m_Height = (float)uVar53;
  UVar51.m_Width = (float)uVar52;
  UISliderProps::SetScroller(unaff_r10,auVar50._0_4_,3.0,(float)uVar54,UVar51,(void *)0x0);
  if (*(UISliderProps **)(auStack_d4._8_4_ + 0x30) != (UISliderProps *)0x0) {
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    UISliderProps::SetSelection(*(UISliderProps **)(auStack_d4._8_4_ + 0x30),0,(void *)0x0);
    __Unwind_SjLj_Unregister(auStack_d4 + 0x40);
    return;
  }
  goto LAB_002002a8;
}
