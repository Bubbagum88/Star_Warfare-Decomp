// StoreUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StoreUI__DrawComparsion (StoreUI_o* __this, int32_t type, float oldValue, float newValue, const MethodInfo* method);
// RVA 0x211098

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoreUI::DrawComparsion(StoreUI *__this,int type,float oldValue,float newValue,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined1 (*pauVar5) [16];
  byte bVar6;
  ushort c;
  System_Collections_ArrayList *pSVar7;
  System_Collections_ArrayList *pSVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UISpriteX *__this_00;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_01;
  int *piVar9;
  UIControl *pUVar10;
  undefined8 *extraout_r0_11;
  float extraout_r0_12;
  StoreUI *extraout_r0_13;
  undefined8 *extraout_r0_14;
  StoreUI *extraout_r0_15;
  float extraout_r0_16;
  float extraout_r0_17;
  undefined4 uVar11;
  Weapon *pWVar12;
  UIDialog *__this_02;
  void *pvVar13;
  Armor *__this_03;
  void *pvVar14;
  void *pvVar15;
  uint uVar16;
  UIBlock *pUVar17;
  System_String *pSVar18;
  float fVar19;
  void *extraout_r1;
  void *pvVar20;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  undefined **ppuVar21;
  System_Collections_ArrayList **method_00;
  int buttonId;
  undefined1 extraout_r2;
  void *method_01;
  void *method_02;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float CharacterSpacing;
  float CharacterSpacing_00;
  int extraout_r2_00;
  int iVar22;
  int extraout_r2_01;
  Armor *__this_04;
  void *extraout_r2_02;
  void *extraout_r2_03;
  System_String *font;
  float in_r3;
  int extraout_r3;
  int iVar23;
  int extraout_r3_00;
  int extraout_r3_01;
  System_String *text;
  undefined *puVar24;
  undefined4 uVar25;
  UIImage *pUVar26;
  UserState *__this_05;
  UIImage *pUVar27;
  byte *pbVar28;
  Armor *pAVar29;
  System_String *pSVar30;
  undefined8 *puVar31;
  float fVar32;
  MessageBoxUI *pMVar33;
  undefined4 *puVar34;
  int iVar35;
  Armor *pAVar36;
  FrFont *__this_06;
  undefined1 *puVar37;
  UnityEngine_Rect *pUVar38;
  undefined4 *puVar39;
  uint uVar40;
  bool bVar41;
  float extraout_s0_01;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar46 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar51 [16];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_16 [12];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  UnityEngine_Vector2 UVar42;
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_18 [12];
  undefined1 auVar59 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 auVar63 [12];
  undefined1 auVar60 [16];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_23 [12];
  undefined1 auVar61 [16];
  UnityEngine_Rect UVar62;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  UnityEngine_Color color;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  undefined1 auVar70 [12];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar71;
  undefined8 uVar72;
  undefined8 uVar73;
  undefined8 uVar74;
  undefined8 uVar75;
  undefined8 uVar76;
  undefined8 uVar77;
  undefined8 uVar78;
  undefined8 uVar79;
  void *in_stack_fffffc30;
  undefined4 uStack_3cc;
  undefined4 *puStack_3c8;
  int iStack_3c4;
  Armor *pAStack_3c0;
  System_String *pSStack_3bc;
  MessageBoxUI *pMStack_3b8;
  undefined8 ****ppppuStack_3b4;
  undefined4 uStack_3b0;
  void *in_stack_fffffc54;
  undefined4 uStack_3a8;
  undefined4 *puStack_3a4;
  Armor *pAStack_39c;
  Armor *pAStack_398;
  MessageBoxUI *pMStack_394;
  undefined8 ***pppuStack_390;
  undefined4 uStack_38c;
  undefined1 auStack_388 [16];
  Armor *pAStack_378;
  Armor *pAStack_374;
  void *pvStack_370;
  undefined8 **ppuStack_36c;
  float fStack_368;
  void *pvStack_364;
  UnityEngine_GameObject **ppUStack_360;
  Armor *pAStack_35c;
  int iStack_358;
  undefined4 *puStack_354;
  float fStack_350;
  StoreUI *pSStack_34c;
  undefined8 *puStack_348;
  int iStack_344;
  byte *pbStack_340;
  void *pvStack_33c;
  undefined8 *puStack_338;
  undefined4 uStack_334;
  undefined1 auStack_330 [8];
  undefined4 *puStack_328;
  undefined4 *puStack_324;
  undefined8 uStack_320;
  System_Collections_ArrayList *pSStack_318;
  System_String *pSStack_314;
  undefined1 (*pauStack_310) [16];
  undefined4 *puStack_30c;
  undefined4 *puStack_308;
  undefined4 *puStack_304;
  System_Collections_ArrayList *pSStack_300;
  System_Collections_ArrayList *pSStack_2fc;
  System_String *pSStack_2f8;
  undefined1 (*pauStack_2f4) [16];
  undefined4 *puStack_2f0;
  int iStack_2ec;
  System_Collections_ArrayList *pSStack_2e8;
  System_String *pSStack_2e4;
  undefined1 (*pauStack_2e0) [16];
  undefined4 *puStack_2dc;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined4 *puStack_2c8;
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  undefined8 uStack_2b8;
  undefined *puStack_2ac;
  undefined *puStack_2a8;
  undefined8 *puStack_2a4;
  undefined *puStack_2a0;
  undefined1 *puStack_29c;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 auStack_288 [2];
  undefined8 uStack_278;
  undefined4 uStack_230;
  undefined4 *puStack_22c;
  undefined8 *puStack_228;
  UIImage *pUStack_224;
  UIImage *pUStack_220;
  undefined8 *puStack_21c;
  undefined1 *puStack_218;
  undefined4 uStack_214;
  StoreUI *pSStack_210;
  undefined4 uStack_20c;
  void *pvStack_1f8;
  UnityEngine_Rect UStack_1f0;
  undefined1 auStack_1e0 [20];
  void *pvStack_1cc;
  void *pvStack_1c8;
  float fStack_1c4;
  UnityEngine_Rect UStack_1c0;
  undefined1 auStack_1b0 [20];
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  UnityEngine_Rect UStack_190;
  undefined1 auStack_180 [20];
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  UnityEngine_Rect UStack_160;
  undefined1 auStack_150 [20];
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  UnityEngine_Rect UStack_130;
  undefined1 auStack_120 [20];
  void *pvStack_10c;
  float fStack_108;
  float fStack_104;
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [32];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [32];
  undefined8 uStack_70;
  void *pvStack_68;
  float fStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  
  auVar64 = (undefined1  [16])0x0;
  uStack_70._0_1_ = false;
  uStack_70._1_1_ = false;
  uStack_70._2_1_ = false;
  uStack_70._3_1_ = 0;
  uStack_70._4_4_ = 0.0;
  pvStack_68 = (void *)0x0;
  fStack_64 = 0.0;
  uStack_50 = 0;
  uStack_48 = 0;
  puVar31 = &uStack_60;
  auStack_90._16_4_ = 0.0;
  auStack_90._20_4_ = 0.0;
  auStack_90._24_4_ = 0.0;
  auStack_90._28_4_ = 0.0;
  pUVar26 = (UIImage *)auStack_90;
  uStack_60._0_4_ = 0.0;
  uStack_60._4_4_ = (void *)0x0;
  uStack_58 = 0;
  auStack_90._0_4_ = (void *)0x0;
  auStack_90._4_4_ = (void *)0x0;
  auStack_90._8_4_ = (void *)0x0;
  auStack_90._12_4_ = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_b0._0_4_ = 0.0;
  uStack_b0._4_4_ = (void *)0x0;
  uStack_a8 = 0;
  uStack_c0._0_1_ = false;
  uStack_c0._1_1_ = false;
  uStack_c0._2_1_ = false;
  uStack_c0._3_1_ = 0;
  uStack_c0._4_4_ = 0.0;
  uStack_b8._0_4_ = 0.0;
  uStack_b8._4_4_ = 0.0;
  auStack_e0._16_4_ = 0.0;
  auStack_e0._20_4_ = 0.0;
  auStack_e0._24_4_ = 0.0;
  auStack_e0._28_4_ = 0.0;
  auStack_e0._0_4_ = (void *)0x0;
  auStack_e0._4_4_ = (void *)0x0;
  auStack_e0._8_4_ = 0.0;
  auStack_e0._12_4_ = 0.0;
  auStack_100._16_4_ = 0.0;
  auStack_100._20_4_ = 0.0;
  auStack_100._24_4_ = 0.0;
  auStack_100._28_4_ = 0.0;
  piVar9 = (int *)__this->compareImg;
  pUVar27 = (UIImage *)auStack_e0;
  if ((piVar9 != (int *)0x0) &&
     (pUVar10 = *(UIControl **)
                 ((int)piVar9 +
                 (type * *(int *)(piVar9[2] + 8) + 1) * *(int *)(*piVar9 + 0x80) + 0x10),
     pUVar27 = (UIImage *)type, pUVar10 != (UIControl *)0x0)) {
    UIControl::set_Visible(pUVar10,false,(void *)0x0);
    piVar9 = (int *)__this->compareImg;
    pUVar10 = (UIControl *)0x0;
    if (piVar9 != (int *)0x0) {
      pUVar10 = *(UIControl **)
                 ((int)piVar9 +
                 (type * *(int *)(piVar9[2] + 8) + 2) * *(int *)(*piVar9 + 0x80) + 0x10);
    }
    if (piVar9 != (int *)0x0 && pUVar10 != (UIControl *)0x0) {
      UIControl::set_Visible(pUVar10,false,(void *)0x0);
      piVar9 = (int *)__this->compareImg;
      pUVar10 = (UIControl *)0x0;
      if (piVar9 != (int *)0x0) {
        pUVar10 = *(UIControl **)
                   ((int)piVar9 +
                   (type * *(int *)(piVar9[2] + 8) + 3) * *(int *)(*piVar9 + 0x80) + 0x10);
      }
      if (piVar9 != (int *)0x0 && pUVar10 != (UIControl *)0x0) {
        UIControl::set_Visible(pUVar10,false,(void *)0x0);
        piVar9 = (int *)__this->compareImg;
        pvVar20 = extraout_r1;
        if (piVar9 != (int *)0x0) {
          pvVar20 = *(void **)((int)piVar9 +
                              (type * *(int *)(piVar9[2] + 8) + 1) * *(int *)(*piVar9 + 0x80) + 0x10
                              );
        }
        if (piVar9 != (int *)0x0 && pvVar20 != (void *)0x0) {
          pUVar26 = (UIImage *)auStack_100;
          unaff_d10 = CONCAT44(in_r3,in_r3);
          unaff_d11 = CONCAT44(method,method);
          pvStack_1f8 = method;
          UVar62 = UIImage::get_Rect(pUVar26,pvVar20);
          uStack_50 = CONCAT44(auStack_100._4_4_,auStack_100._0_4_);
          uStack_48 = CONCAT44(auStack_100._12_4_,auStack_100._8_4_);
          UnityEngine.Rect::get_x(UVar62,&uStack_50);
          piVar9 = (int *)__this->compareImg;
          if (in_r3 <= (float)method) {
            if (piVar9 != (int *)0x0) {
              iVar23 = type * *(int *)(piVar9[2] + 8);
              if ((float)method <= in_r3) {
                pUVar10 = *(UIControl **)
                           ((int)piVar9 + (iVar23 + 3) * *(int *)(*piVar9 + 0x80) + 0x10);
                if (pUVar10 != (UIControl *)0x0) {
                  UIControl::set_Visible(pUVar10,true,(void *)0x0);
                  piVar9 = (int *)__this->compareImg;
                  if (piVar9 != (int *)0x0) {
                    pUVar26 = *(UIImage **)
                               ((int)piVar9 +
                               (type * *(int *)(piVar9[2] + 8) + 3) * *(int *)(*piVar9 + 0x80) +
                               0x10);
                    puVar31 = (undefined8 *)type;
                  }
                  if (piVar9 != (int *)0x0 && pUVar26 != (UIImage *)0x0) {
                    pUVar27 = (UIImage *)(auStack_1e0 + 0x10);
                    UVar62 = UIImage::get_Rect(pUVar27,pUVar26);
                    auStack_e0._4_4_ = pvStack_1cc;
                    auStack_e0._0_4_ = auStack_1e0._16_4_;
                    auStack_e0._12_4_ = fStack_1c4;
                    auStack_e0._8_4_ = pvStack_1c8;
                    UnityEngine.Rect::get_y(UVar62,auStack_e0);
                    piVar9 = (int *)__this->compareImg;
                    pvVar20 = extraout_r1_06;
                    if (piVar9 != (int *)0x0) {
                      pvVar20 = *(void **)((int)piVar9 +
                                          ((int)puVar31 * *(int *)(piVar9[2] + 8) + 3) *
                                          *(int *)(*piVar9 + 0x80) + 0x10);
                    }
                    in_r3 = extraout_r0_17;
                    if (piVar9 != (int *)0x0 && pvVar20 != (void *)0x0) {
                      UVar62 = UIImage::get_Rect((UIImage *)auStack_1e0,pvVar20);
                      auStack_100._20_4_ = auStack_1e0._4_4_;
                      auStack_100._16_4_ = auStack_1e0._0_4_;
                      auStack_100._28_4_ = auStack_1e0._12_4_;
                      auStack_100._24_4_ = auStack_1e0._8_4_;
                      UVar62.m_XMin = UnityEngine.Rect::get_height(UVar62,auStack_100 + 0x10);
                      UVar62.m_YMin = (float)extraout_var_28._0_4_;
                      UVar62.m_Width = (float)extraout_var_28._4_4_;
                      UVar62.m_Height = (float)extraout_var_28._8_4_;
                      UStack_1f0._0_8_ = auVar64._0_8_;
                      UStack_1f0._8_8_ = auVar64._8_8_;
                      uStack_20c = 0;
                      UnityEngine.Rect::_ctor
                                (UVar62,(float)extraout_d2_03,
                                 (float)((ulonglong)extraout_d2_03 >> 0x20),width_03,height_04,
                                 &UStack_1f0);
                      pUVar38 = &UStack_1f0;
LAB_00215626:
                      pSStack_210 = (StoreUI *)pUVar38->m_Height;
                      uStack_20c = 0;
                      UIControlVisible::SetClip
                                ((UIControlVisible *)pUVar26,UVar62,(void *)pUVar38->m_XMin);
                      return;
                    }
                  }
                }
              }
              else {
                pUVar10 = *(UIControl **)
                           ((int)piVar9 + (iVar23 + 2) * *(int *)(*piVar9 + 0x80) + 0x10);
                if (pUVar10 != (UIControl *)0x0) {
                  UIControl::set_Visible(pUVar10,true,(void *)0x0);
                  piVar9 = (int *)__this->compareImg;
                  pUVar10 = (UIControl *)0x0;
                  if (piVar9 != (int *)0x0) {
                    pUVar10 = *(UIControl **)
                               ((int)piVar9 +
                               (type * *(int *)(piVar9[2] + 8) + 3) * *(int *)(*piVar9 + 0x80) +
                               0x10);
                  }
                  if (piVar9 != (int *)0x0 && pUVar10 != (UIControl *)0x0) {
                    UIControl::set_Visible(pUVar10,true,(void *)0x0);
                    piVar9 = (int *)__this->compareImg;
                    bVar41 = piVar9 != (int *)0x0;
                    pvVar20 = extraout_r1_03;
                    iVar23 = extraout_r3_00;
                    iVar22 = extraout_r2_01;
                    if (bVar41) {
                      iVar22 = type * *(int *)(piVar9[2] + 8);
                      iVar23 = *(int *)(*piVar9 + 0x80);
                      piVar9 = piVar9 + 4;
                      pvVar20 = *(void **)((int)piVar9 + iVar23 * (iVar22 + 3));
                      method = (void *)type;
                    }
                    if (bVar41 && pvVar20 != (void *)0x0) {
                      pUVar26 = *(UIImage **)((int)piVar9 + iVar23 * (iVar22 + 2));
                      UVar62 = UIImage::get_Rect((UIImage *)(auStack_180 + 0x10),pvVar20);
                      uStack_a0 = CONCAT44(fStack_16c,auStack_180._16_4_);
                      uStack_98 = CONCAT44(fStack_164,fStack_168);
                      UnityEngine.Rect::get_y(UVar62,&uStack_a0);
                      piVar9 = (int *)__this->compareImg;
                      pvVar20 = extraout_r1_04;
                      if (piVar9 != (int *)0x0) {
                        pvVar20 = *(void **)((int)piVar9 +
                                            (*(int *)(piVar9[2] + 8) * (int)method + 3) *
                                            *(int *)(*piVar9 + 0x80) + 0x10);
                      }
                      pUVar27 = (UIImage *)(auStack_180 + 0x10);
                      puVar31 = extraout_r0_14;
                      if (piVar9 != (int *)0x0 && pvVar20 != (void *)0x0) {
                        in_r3 = 0.0;
                        UVar62 = UIImage::get_Rect((UIImage *)auStack_180,pvVar20);
                        uStack_b0._4_4_ = (void *)auStack_180._4_4_;
                        uStack_b0._0_4_ = (float)auStack_180._0_4_;
                        uStack_a8 = CONCAT44(auStack_180._12_4_,auStack_180._8_4_);
                        __this_16.m_XMin = UnityEngine.Rect::get_height(UVar62,&uStack_b0);
                        __this_16.m_YMin = (float)extraout_var_26._0_4_;
                        __this_16.m_Width = (float)extraout_var_26._4_4_;
                        __this_16.m_Height = (float)extraout_var_26._8_4_;
                        UStack_190._0_8_ = auVar64._0_8_;
                        UStack_190._8_8_ = auVar64._8_8_;
                        uStack_20c = 0;
                        pSStack_210 = extraout_r0_15;
                        UnityEngine.Rect::_ctor
                                  (__this_16,(float)extraout_d2_01,
                                   (float)((ulonglong)extraout_d2_01 >> 0x20),width_01,height_02,
                                   &UStack_190);
                        pUVar27 = (UIImage *)auStack_180;
                        if (pUVar26 != (UIImage *)0x0) {
                          pSStack_210 = (StoreUI *)UStack_190.m_Height;
                          uStack_20c = 0;
                          UIControlVisible::SetClip
                                    ((UIControlVisible *)pUVar26,__this_16,(void *)UStack_190.m_XMin
                                    );
                          piVar9 = (int *)__this->compareImg;
                          puVar31 = extraout_r0_14;
                          if (piVar9 != (int *)0x0) {
                            pUVar26 = *(UIImage **)
                                       ((int)piVar9 +
                                       (*(int *)(piVar9[2] + 8) * (int)method + 3) *
                                       *(int *)(*piVar9 + 0x80) + 0x10);
                            puVar31 = method;
                          }
                          if (piVar9 != (int *)0x0 && pUVar26 != (UIImage *)0x0) {
                            UVar62 = UIImage::get_Rect((UIImage *)(auStack_1b0 + 0x10),pUVar26);
                            uStack_c0._4_4_ = fStack_19c;
                            uStack_c0._0_1_ = (bool)auStack_1b0[0x10];
                            uStack_c0._1_1_ = (bool)auStack_1b0[0x11];
                            uStack_c0._2_1_ = (bool)auStack_1b0[0x12];
                            uStack_c0._3_1_ = auStack_1b0[0x13];
                            uStack_b8._4_4_ = fStack_194;
                            uStack_b8._0_4_ = fStack_198;
                            UnityEngine.Rect::get_y(UVar62,&uStack_c0);
                            piVar9 = (int *)__this->compareImg;
                            pvVar20 = extraout_r1_05;
                            if (piVar9 != (int *)0x0) {
                              pvVar20 = *(void **)((int)piVar9 +
                                                  ((int)puVar31 * *(int *)(piVar9[2] + 8) + 3) *
                                                  *(int *)(*piVar9 + 0x80) + 0x10);
                            }
                            pUVar27 = (UIImage *)(auStack_1b0 + 0x10);
                            in_r3 = extraout_r0_16;
                            if (piVar9 != (int *)0x0 && pvVar20 != (void *)0x0) {
                              UVar62 = UIImage::get_Rect((UIImage *)auStack_1b0,pvVar20);
                              auStack_e0._20_4_ = auStack_1b0._4_4_;
                              auStack_e0._16_4_ = auStack_1b0._0_4_;
                              auStack_e0._28_4_ = auStack_1b0._12_4_;
                              auStack_e0._24_4_ = auStack_1b0._8_4_;
                              UVar62.m_XMin = UnityEngine.Rect::get_height(UVar62,auStack_e0 + 0x10)
                              ;
                              UVar62.m_YMin = (float)extraout_var_27._0_4_;
                              UVar62.m_Width = (float)extraout_var_27._4_4_;
                              UVar62.m_Height = (float)extraout_var_27._8_4_;
                              UStack_1c0._0_8_ = auVar64._0_8_;
                              UStack_1c0._8_8_ = auVar64._8_8_;
                              uStack_20c = 0;
                              UnityEngine.Rect::_ctor
                                        (UVar62,(float)extraout_d2_02,
                                         (float)((ulonglong)extraout_d2_02 >> 0x20),width_02,
                                         height_03,&UStack_1c0);
                              pUVar38 = &UStack_1c0;
                              goto LAB_00215626;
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
            pUVar10 = (UIControl *)0x0;
            if (piVar9 != (int *)0x0) {
              pUVar10 = *(UIControl **)
                         ((int)piVar9 +
                         (type * *(int *)(piVar9[2] + 8) + 3) * *(int *)(*piVar9 + 0x80) + 0x10);
            }
            if (piVar9 != (int *)0x0 && pUVar10 != (UIControl *)0x0) {
              UIControl::set_Visible(pUVar10,true,(void *)0x0);
              piVar9 = (int *)__this->compareImg;
              pUVar10 = (UIControl *)0x0;
              if (piVar9 != (int *)0x0) {
                pUVar10 = *(UIControl **)
                           ((int)piVar9 +
                           (type * *(int *)(piVar9[2] + 8) + 1) * *(int *)(*piVar9 + 0x80) + 0x10);
              }
              if (piVar9 != (int *)0x0 && pUVar10 != (UIControl *)0x0) {
                UIControl::set_Visible(pUVar10,true,(void *)0x0);
                piVar9 = (int *)__this->compareImg;
                if (piVar9 != (int *)0x0) {
                  pUVar26 = *(UIImage **)
                             ((int)piVar9 +
                             (type * *(int *)(piVar9[2] + 8) + 3) * *(int *)(*piVar9 + 0x80) + 0x10)
                  ;
                  method = (void *)type;
                }
                if (piVar9 != (int *)0x0 && pUVar26 != (UIImage *)0x0) {
                  UVar62 = UIImage::get_Rect((UIImage *)(auStack_120 + 0x10),pUVar26);
                  uStack_60._4_4_ = pvStack_10c;
                  uStack_60._0_4_ = (float)auStack_120._16_4_;
                  uStack_58 = CONCAT44(fStack_104,fStack_108);
                  UnityEngine.Rect::get_y(UVar62,puVar31);
                  piVar9 = (int *)__this->compareImg;
                  pvVar20 = extraout_r1_00;
                  if (piVar9 != (int *)0x0) {
                    pvVar20 = *(void **)((int)piVar9 +
                                        (*(int *)(piVar9[2] + 8) * (int)method + 3) *
                                        *(int *)(*piVar9 + 0x80) + 0x10);
                  }
                  pUVar27 = (UIImage *)(auStack_120 + 0x10);
                  puVar31 = extraout_r0_11;
                  if (piVar9 != (int *)0x0 && pvVar20 != (void *)0x0) {
                    in_r3 = 0.0;
                    UVar62 = UIImage::get_Rect((UIImage *)auStack_120,pvVar20);
                    uStack_70._4_4_ = (float)auStack_120._4_4_;
                    uStack_70._0_1_ = (bool)auStack_120[0];
                    uStack_70._1_1_ = (bool)auStack_120[1];
                    uStack_70._2_1_ = (bool)auStack_120[2];
                    uStack_70._3_1_ = auStack_120[3];
                    fStack_64 = (float)auStack_120._12_4_;
                    pvStack_68 = (void *)auStack_120._8_4_;
                    __this_15.m_XMin = UnityEngine.Rect::get_height(UVar62,&uStack_70);
                    __this_15.m_YMin = (float)extraout_var_24._0_4_;
                    __this_15.m_Width = (float)extraout_var_24._4_4_;
                    __this_15.m_Height = (float)extraout_var_24._8_4_;
                    UStack_130._0_8_ = auVar64._0_8_;
                    UStack_130._8_8_ = auVar64._8_8_;
                    uStack_20c = 0;
                    UnityEngine.Rect::_ctor
                              (__this_15,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                               width,height_00,&UStack_130);
                    pSStack_210 = (StoreUI *)UStack_130.m_Height;
                    uStack_20c = 0;
                    UIControlVisible::SetClip
                              ((UIControlVisible *)pUVar26,__this_15,(void *)UStack_130.m_XMin);
                    piVar9 = (int *)__this->compareImg;
                    bVar41 = piVar9 != (int *)0x0;
                    pvVar20 = extraout_r1_01;
                    iVar23 = extraout_r3;
                    iVar22 = extraout_r2_00;
                    if (bVar41) {
                      iVar22 = *(int *)(piVar9[2] + 8) * (int)method;
                      iVar23 = *(int *)(*piVar9 + 0x80);
                      piVar9 = piVar9 + 4;
                      pvVar20 = *(void **)((int)piVar9 + iVar23 * (iVar22 + 3));
                    }
                    pUVar27 = (UIImage *)auStack_120;
                    if (bVar41 && pvVar20 != (void *)0x0) {
                      pUVar26 = *(UIImage **)((int)piVar9 + iVar23 * (iVar22 + 1));
                      UVar62 = UIImage::get_Rect((UIImage *)(auStack_150 + 0x10),pvVar20);
                      auStack_90._20_4_ = fStack_13c;
                      auStack_90._16_4_ = auStack_150._16_4_;
                      auStack_90._28_4_ = fStack_134;
                      auStack_90._24_4_ = fStack_138;
                      UnityEngine.Rect::get_y(UVar62,auStack_90 + 0x10);
                      piVar9 = (int *)__this->compareImg;
                      pvVar20 = extraout_r1_02;
                      if (piVar9 != (int *)0x0) {
                        pvVar20 = *(void **)((int)piVar9 +
                                            (*(int *)(piVar9[2] + 8) * (int)method + 3) *
                                            *(int *)(*piVar9 + 0x80) + 0x10);
                      }
                      pUVar27 = (UIImage *)(auStack_150 + 0x10);
                      in_r3 = extraout_r0_12;
                      if (piVar9 != (int *)0x0 && pvVar20 != (void *)0x0) {
                        method = (undefined8 *)0x0;
                        UVar62 = UIImage::get_Rect((UIImage *)auStack_150,pvVar20);
                        auStack_90._4_4_ = auStack_150._4_4_;
                        auStack_90._0_4_ = auStack_150._0_4_;
                        auStack_90._12_4_ = auStack_150._12_4_;
                        auStack_90._8_4_ = auStack_150._8_4_;
                        UVar62.m_XMin = UnityEngine.Rect::get_height(UVar62,auStack_90);
                        UVar62.m_YMin = (float)extraout_var_25._0_4_;
                        UVar62.m_Width = (float)extraout_var_25._4_4_;
                        UVar62.m_Height = (float)extraout_var_25._8_4_;
                        UStack_160._0_8_ = auVar64._0_8_;
                        UStack_160._8_8_ = auVar64._8_8_;
                        uStack_20c = 0;
                        pSStack_210 = extraout_r0_13;
                        UnityEngine.Rect::_ctor
                                  (UVar62,(float)extraout_d2_00,
                                   (float)((ulonglong)extraout_d2_00 >> 0x20),width_00,height_01,
                                   &UStack_160);
                        pUVar27 = (UIImage *)auStack_150;
                        __this = extraout_r0_13;
                        if (pUVar26 != (UIImage *)0x0) {
                          pUVar38 = &UStack_160;
                          goto LAB_00215626;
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
  iVar23 = func_0x00e899f0();
  uStack_214 = 0x21564b;
  puStack_228 = (undefined8 *)in_r3;
  pUStack_224 = pUVar26;
  pUStack_220 = pUVar27;
  puStack_21c = puVar31;
  puStack_218 = auStack_40 + 0x38;
  auVar63 = extraout_var_29;
  if (cRam0141e620 == '\0') {
    uVar11 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
    uVar11 = func_0x00e8f1d0(0x4f8);
    *(undefined4 *)PTR_DAT_0127f1b8 = uVar11;
    uVar11 = func_0x00e8f1d0(0x4f9);
    *(undefined4 *)PTR_DAT_0127f1bc = uVar11;
    uVar11 = func_0x00e8f1d0(0x4fa);
    *(undefined4 *)PTR_DAT_0127f1c0 = uVar11;
    cRam0141e620 = '\x01';
    auVar63 = extraout_var_30;
  }
  if (*(char *)(iVar23 + 0x51) == '\x05') {
    if (*(UserState **)(iVar23 + 0xc) != (UserState *)0x0) {
      pvVar20 = UserState::GetWeapons(*(UserState **)(iVar23 + 0xc),(void *)0x0);
      iVar22 = *(int *)(iVar23 + 0x54);
      if (iVar22 != 0) {
        if (*(uint *)(iVar22 + 0xc) < 6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pvVar20 != (void *)0x0) {
          uVar11 = *(undefined4 *)(iVar22 + 0x24);
          func_0x00e97d5c(&uStack_230,0x1f,pvVar20);
          pWVar12 = (Weapon *)(*(code *)*puStack_22c)(uStack_230,uVar11);
          if (pWVar12 != (Weapon *)0x0) {
            bVar6 = Weapon::get_Level(pWVar12,(void *)0x0);
            if (bVar6 != 0) {
              bVar6 = Weapon::get_Level(pWVar12,(void *)0x0);
              puVar4 = PTR_DAT_0127cb44;
              in_r3 = (float)(uint)bVar6;
              iVar22 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar22 = *(int *)puVar4;
              }
              if ((int)in_r3 < *(int *)(*(int *)(iVar22 + 0x50) + 0x84)) {
                __this_02 = *(UIDialog **)(iVar23 + 0x90);
                if (__this_02 != (UIDialog *)0x0) {
                  ppuVar21 = &PTR_DAT_0127f1b8;
                  goto LAB_002157e4;
                }
                goto LAB_002157f8;
              }
            }
            bVar6 = Weapon::get_Level(pWVar12,(void *)0x0);
            puVar4 = PTR_DAT_0127cb44;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            __this_02 = *(UIDialog **)(iVar23 + 0x90);
            if (__this_02 != (UIDialog *)0x0) {
              if ((uint)bVar6 == *(uint *)(*(int *)(*(int *)puVar4 + 0x50) + 0x84)) {
                ppuVar21 = &PTR_DAT_0127f1bc;
              }
              else {
                ppuVar21 = &PTR_DAT_0127f1c0;
              }
LAB_002157e4:
              UIDialog::SetButtonText(__this_02,0,*(System_String **)*ppuVar21,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  else if (*(int *)(iVar23 + 0x90) != 0) {
    uVar11 = *(undefined4 *)PTR_DAT_0127f1c0;
    iVar23 = *(int *)(*(int *)(iVar23 + 0x90) + 0x40);
    if (iVar23 == 0) {
      return;
    }
    if (*(int *)(iVar23 + 0x40) < 1) {
      return;
    }
    iVar23 = *(int *)(iVar23 + 0x3c);
    if (iVar23 == 0) {
LAB_0027b574:
      iVar23 = func_0x00e899f0();
      color.g = (float)extraout_var_32._0_4_;
      color.b = (float)extraout_var_32._4_4_;
      color.a = (float)extraout_var_32._8_4_;
      color.r = extraout_s0_01;
      puStack_228 = (undefined8 *)0x27b579;
      if (*(UIDialogButton **)(iVar23 + 0x40) != (UIDialogButton *)0x0) {
        UIDialogButton::SetText
                  (*(UIDialogButton **)(iVar23 + 0x40),buttonId,font,text,color,pUStack_224);
      }
      return;
    }
    if (*(int *)(iVar23 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      auVar63 = extraout_var_31;
    }
    puVar31 = puStack_21c;
    pUVar27 = pUStack_220;
    pUVar26 = pUStack_224;
    if (*(int *)(iVar23 + 0x10) == 0) goto LAB_0027b574;
    iVar23 = *(int *)(*(int *)(iVar23 + 0x10) + 0x4c);
    uVar79 = CONCAT44(uVar11,iVar23);
    if (iVar23 == 0) {
      uVar79 = func_0x00e899f0(0,uVar11,0);
      auVar63 = extraout_var;
    }
    uVar11 = (undefined4)((ulonglong)uVar79 >> 0x20);
    iVar23 = (int)uVar79;
    auVar70 = auVar64._4_12_;
    *(undefined4 *)(iVar23 + 0x38) = uVar11;
    puStack_228 = method;
    pUStack_224 = pUVar26;
    pUStack_220 = pUVar27;
    puStack_21c = puVar31;
    if (cRam0141cd48 == '\0') {
      uVar11 = func_0x00e8e7f8(0x14d,uVar11,0);
      *(undefined4 *)PTR_DAT_0127d81c = uVar11;
      uVar11 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar11;
      uVar11 = func_0x00e8e7f8(0x6d);
      *(undefined4 *)PTR_DAT_0127c63c = uVar11;
      uVar11 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar11;
      uVar11 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar11;
      uVar11 = func_0x00e8e7f8(0x151);
      *(undefined4 *)PTR_DAT_0127d8ac = uVar11;
      uVar11 = func_0x00e8e7f8(0x152);
      *(undefined4 *)PTR_DAT_0127d8b0 = uVar11;
      uVar11 = func_0x00e8f1d0(0x8c);
      auVar70 = auVar64._4_12_;
      cRam0141cd48 = '\x01';
      *(undefined4 *)PTR_DAT_0127c930 = uVar11;
      auVar63 = extraout_var_00;
    }
    puVar4 = PTR_DAT_0127d81c;
    uStack_298 = 0;
    uStack_2b8 = 0;
    *(undefined4 *)(iVar23 + 0x34) = 0;
    iVar22 = *(int *)puVar4;
    auVar64._0_4_ = *(undefined4 *)(iVar23 + 0x40);
    auVar64._4_12_ = auVar70;
    if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar22 = *(int *)*pauStack_2f4;
      auVar63 = extraout_var_01;
    }
    auVar43._0_4_ = *(undefined4 *)(iVar23 + 0x68);
    auVar43._4_12_ = auVar63;
    auVar44._12_4_ = auVar63._8_4_;
    auVar44._0_8_ = auVar43._0_8_;
    auVar44._8_4_ = **(undefined4 **)(iVar22 + 0x50);
    uVar79 = FloatVectorMult(auVar44._8_8_,auVar44._0_8_,2,0x20);
    uVar79 = FloatVectorMult(auVar64._0_8_,uVar79,2,0x20);
    *(int *)(iVar23 + 0x40) = (int)uVar79;
    bVar41 = *(int *)(iVar23 + 0x3c) == 0;
    pSVar30 = (System_String *)0x0;
    if (!bVar41) {
      pSVar30 = *(System_String **)(iVar23 + 0x38);
    }
    if (bVar41 || pSVar30 == (System_String *)0x0) {
      return;
    }
    iVar22 = System.String::get_Length(pSVar30,(void *)0x0);
    puVar4 = PTR_DAT_0127c98c;
    if (iVar22 < 1) {
      return;
    }
    pSVar7 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    System.Collections.ArrayList::_ctor(pSVar7,(void *)0x0);
    pSVar7 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar4);
    System.Collections.ArrayList::_ctor(pSVar7,(void *)0x0);
    pSVar30 = *(System_String **)(iVar23 + 0x38);
    uVar11 = *(undefined4 *)PTR_DAT_0127c63c;
    func_0x00e87108(uVar11);
    pvVar20 = (void *)func_0x00e860a0(uVar11,1);
    if (pvVar20 != (void *)0x0) {
      auVar63 = extraout_var_02;
      if (*(int *)((int)pvVar20 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        auVar63 = extraout_var_03;
      }
      auVar2._12_4_ = 0;
      auVar2._0_12_ = auVar63;
      auVar45 = auVar2 << 0x20;
      *(undefined2 *)((int)pvVar20 + 0x10) = 10;
      if (pSVar30 != (System_String *)0x0) {
        pSVar8 = System.String::Split(pSVar30,pvVar20,(void *)0x0);
        puVar4 = PTR_DAT_0127c380;
        if (*(char *)(iVar23 + 0x58) == '\0') {
          if (pSVar8 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          for (pvVar20 = (void *)0x0; (int)pvVar20 < (int)pSVar8->_items;
              pvVar20 = (void *)((int)pvVar20 + 1)) {
            if (pSVar8->_items <= pvVar20) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (pSVar7 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            iVar23 = (&pSVar8->_version)[(int)pvVar20];
            func_0x00e97d5c(&uStack_278,0x1e,pSVar7);
            (*(code *)*uStack_278._4_4_)((undefined4)uStack_278,iVar23);
            auVar45._12_4_ = 0;
            auVar45._0_12_ = extraout_var_10;
            auVar45 = auVar45 << 0x20;
          }
        }
        else {
          if (pSVar8 == (System_Collections_ArrayList *)0x0) goto LAB_000f1022;
          uStack_320 = CONCAT44(uStack_320._4_4_,&pSVar8->_version);
          unaff_d10 = 0;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
          puVar24 = (undefined *)0x0;
          puVar34 = (undefined4 *)PTR_DAT_0127c930;
          while ((int)puVar24 < (int)pSVar8->_items) {
            pSVar7 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)*pauStack_310);
            System.Collections.ArrayList::_ctor(pSVar7,(void *)0x0);
            if (pSVar8->_items <= puVar24) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pvVar20 = pSStack_314->klass;
            func_0x00e87108(pvVar20);
            pvVar20 = (void *)func_0x00e860a0(pvVar20,1);
            auVar46._4_12_ = extraout_var_04;
            auVar46._0_4_ = extraout_s0;
            if (pvVar20 == (void *)0x0) goto LAB_000f1012;
            if (*(int *)((int)pvVar20 + 0xc) == 0) {
              func_0x00e89b48();
              auVar46._0_4_ = func_0x00e89944();
              auVar46._4_12_ = extraout_var_05;
            }
            *(undefined2 *)((int)pvVar20 + 0x10) = 0x20;
            pSVar30 = *(System_String **)((int)(undefined4 *)uStack_320 + (int)puVar24 * 4);
            if (pSVar30 == (System_String *)0x0) goto LAB_000f1012;
            pSVar7 = System.String::Split(pSVar30,pvVar20,(void *)0x0);
            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
              auVar46._0_4_ = func_0x00e97f1c();
              auVar46._4_12_ = extraout_var_06;
            }
            if (pSVar7 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            pvVar20 = (void *)0x0;
            auVar1._8_8_ = 0;
            auVar1._0_8_ = auVar64._8_8_;
            auVar64 = auVar1 << 0x40;
            pSVar30 = (System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50);
            while( true ) {
              fVar32 = auVar46._0_4_;
              if ((int)pSVar7->_items <= (int)pvVar20) break;
              __this_06 = pSStack_2f8[4].monitor;
              if (pSVar7->_items <= pvVar20) {
                func_0x00e89b48();
                fVar32 = (float)func_0x00e89944();
              }
              pSVar18 = pSStack_2f8;
              if (__this_06 == (FrFont *)0x0) goto LAB_000f1012;
              FrFont::GetTextWidth
                        (__this_06,(System_String *)puStack_2f0[(int)pvVar20],fVar32,
                         *(void **)&pSStack_2f8[4].start_char);
              auVar47._0_8_ = extraout_var_08._0_8_ << 0x20;
              auVar47._12_4_ = extraout_var_08._8_4_;
              auVar47._8_4_ = *(undefined4 *)((int)&pSVar18[7].monitor + 2);
              auVar48._4_12_ = auVar47._4_12_;
              auVar48._0_4_ = *(undefined4 *)&pSVar18[6].start_char;
              auVar66._8_8_ =
                   FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),auVar47._8_8_,2,0x20);
              uVar79 = FloatVectorMult(auVar48._0_8_,unaff_d11,2,0x20);
              auVar66._0_8_ = FloatVectorAdd(auVar64._0_8_,auVar66._8_8_,2);
              if ((float)auVar66._0_8_ <= (float)uVar79) {
                if (pSStack_300->_items <= pvVar20) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar30 = System.String::Concat
                                    ((void *)0x0,pSVar30,(System_String *)puStack_2f0[(int)pvVar20],
                                     (void *)0x0);
                pSVar7 = pSStack_300;
              }
              else {
                if (pSVar30 == (System_String *)0x0) goto LAB_000f1012;
                pSVar30 = System.String::Trim(pSVar30,(void *)0x0);
                puVar39 = puStack_304;
                iVar23 = *(int *)puVar4;
                if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar23 = *(int *)puVar4;
                }
                bVar41 = System.String::op_Inequality
                                   ((void *)0x0,(System_String *)**(undefined4 **)(iVar23 + 0x50),
                                    pSVar30,(void *)0x0);
                if (bVar41) {
                  if (puVar39 == (undefined4 *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_278,0x1e,puVar39);
                  (*(code *)*uStack_278._4_4_)((undefined4)uStack_278,pSVar30);
                }
                pSVar7 = pSStack_300;
                if (pSStack_300->_items <= pvVar20) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                auVar66._0_8_ = auVar66._8_8_;
                pSVar30 = (System_String *)puStack_2f0[(int)pvVar20];
              }
              if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar30 = System.String::Concat
                                  ((void *)0x0,pSVar30,(System_String *)*puVar34,(void *)0x0);
              if (pSVar18[4].monitor == (FrFont *)0x0) goto LAB_000f1012;
              auVar65._12_4_ = auVar66._12_4_;
              auVar65._0_8_ = auVar66._0_8_;
              auVar65._8_4_ = *(undefined4 *)&pSVar18[4].start_char;
              FrFont::GetTextWidth(pSVar18[4].monitor,(System_String *)*puVar34,method_01);
              auVar46._0_4_ = *(undefined4 *)((int)&pSVar18[7].monitor + 2);
              auVar46._4_12_ = extraout_var_07;
              auVar64._8_8_ = auVar65._8_8_;
              uVar71 = FloatVectorAdd(auVar65._0_8_,auVar64._8_8_,2);
              pvVar20 = (void *)((int)pvVar20 + 1);
              uVar79 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar46._0_8_,2,0x20);
              auVar64._0_8_ = FloatVectorAdd(uVar71,uVar79,2);
            }
            if (pSVar30 == (System_String *)0x0) goto LAB_000f1012;
            pSVar30 = System.String::Trim(pSVar30,(void *)0x0);
            pSVar7 = pSStack_2fc;
            puVar34 = puStack_304;
            iVar23 = *(int *)puVar4;
            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar4;
            }
            bVar41 = System.String::op_Inequality
                               ((void *)0x0,(System_String *)**(undefined4 **)(iVar23 + 0x50),
                                pSVar30,(void *)0x0);
            if (bVar41) {
              if (puVar34 == (undefined4 *)0x0) goto LAB_000f1012;
              func_0x00e97d5c(&uStack_278,0x1e,puVar34);
              (*(code *)*uStack_278._4_4_)((undefined4)uStack_278,pSVar30);
            }
            else if (puVar34 == (undefined4 *)0x0) goto LAB_000f1012;
            iVar23 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_278,0x17,puVar34);
              iVar22 = (*(code *)*uStack_278._4_4_)((undefined4)uStack_278);
              auVar3._12_4_ = 0;
              auVar3._0_12_ = extraout_var_09;
              auVar45 = auVar3 << 0x20;
              if (iVar22 <= iVar23) break;
              func_0x00e97d5c(&uStack_278,0x15,puVar34);
              uVar11 = (*(code *)*uStack_278._4_4_)((undefined4)uStack_278,iVar23);
              if (pSVar7 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
              func_0x00e97d5c(&uStack_278,0x1e,pSVar7);
              (*(code *)*uStack_278._4_4_)((undefined4)uStack_278,uVar11);
              iVar23 = iVar23 + 1;
            }
            pSVar8 = pSStack_318;
            puVar34 = puStack_324;
            puVar24 = (undefined *)((int)puStack_308 + 1);
          }
        }
        pSVar30 = pSStack_2f8;
        puVar34 = puStack_30c;
        if (pSStack_2f8[4].monitor != (void *)0x0) {
          auVar49._12_4_ = auVar45._12_4_;
          auVar49._0_8_ = auVar45._0_8_;
          auVar49._8_4_ = *(undefined4 *)((int)pSStack_2f8[4].monitor + 0x18);
          uVar79 = FixedToFP(auVar49._8_8_,0,0,0,0x20);
          auVar50._4_12_ = auVar49._4_12_;
          auVar50._0_4_ = pSStack_2f8[4].length;
          if (pSVar7 != (System_Collections_ArrayList *)0x0) {
            auVar67._8_8_ = auVar64._8_8_;
            auVar67._0_8_ = FloatVectorAdd(uVar79,auVar50._0_8_,2);
            uStack_320 = auVar67._0_8_;
            func_0x00e97d5c(&uStack_278,0x17,pSVar7);
            uVar11 = (*(code *)*uStack_278._4_4_)((undefined4)uStack_278);
            uVar79 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
            uVar79 = FloatVectorMult(auVar67._0_8_,uVar79,2,0x20);
            pSVar30[6].length = (int)uVar79;
            pvVar20 = pSVar30[4].monitor;
            if (pvVar20 != (void *)0x0) {
              ___divsi3(*(undefined4 *)((int)pvVar20 + 0xc),*(undefined4 *)((int)pvVar20 + 0x14));
              pSVar7 = (System_Collections_ArrayList *)0x0;
              puVar39 = (undefined4 *)PTR_DAT_0127c380;
              while( true ) {
                func_0x00e97d5c(&uStack_278,0x17,pSStack_2fc);
                iVar23 = (*(code *)*uStack_278._4_4_)((undefined4)uStack_278);
                if (iVar23 <= (int)pSVar7) break;
                puVar37 = (undefined1 *)((int)&pSVar7->klass + 1);
                uVar79 = 0;
                uVar71 = FixedToFP(CONCAT44(puVar37,puVar37),0,0,0,0x20);
                uVar71 = FloatVectorMult(uStack_320,uVar71,2,0x20);
                while( true ) {
                  func_0x00e97d5c(&uStack_278,0x15,pSStack_2fc);
                  uVar11 = (*(code *)*uStack_278._4_4_)((undefined4)uStack_278,pSVar7);
                  iVar23 = func_0x000e9ad4(uVar11,*puVar39);
                  if (iVar23 == 0) goto LAB_000f1012;
                  pSVar18 = (System_String *)func_0x000e9ad4(uVar11,*puVar39);
                  iVar23 = System.String::get_Length(pSVar18,(void *)0x0);
                  if (iVar23 <= (int)puStack_2f0) break;
                  func_0x00e97d5c(&uStack_278,0x15,pSStack_2fc);
                  uVar11 = (*(code *)*uStack_278._4_4_)((undefined4)uStack_278,pSStack_300);
                  iVar23 = func_0x000e9ad4(uVar11,*puVar39);
                  if (iVar23 == 0) goto LAB_000f1012;
                  pSVar18 = (System_String *)func_0x000e9ad4(uVar11,*puVar39);
                  c = System.String::get_Chars(pSVar18,(int)puStack_2f0,(void *)0x0);
                  if (pSVar30[4].monitor == (FrFont *)0x0) goto LAB_000f1012;
                  FrFont::getCharWidth(pSVar30[4].monitor,c,method_02);
                  pvVar20 = pSVar30[4].monitor;
                  unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                       *(undefined4 *)((int)&pSVar30[7].monitor + 2));
                  if (pvVar20 == (void *)0x0) goto LAB_000f1012;
                  iVar35 = *(int *)((int)pvVar20 + 0x14);
                  iVar22 = *(int *)((int)pvVar20 + 0x18);
                  uVar78 = func_0x00e919f4(*puStack_304);
                  __this_00 = (UISpriteX *)uVar78;
                  UISpriteX::_ctor(__this_00,(void *)((ulonglong)uVar78 >> 0x20));
                  iVar23 = ___divmodsi4(c - 0x20,pSStack_314,&iStack_2ec);
                  pauVar5 = pauStack_310;
                  __this_07.m_YMin = (float)extraout_var_12._0_4_;
                  __this_07.m_Width = (float)extraout_var_12._4_4_;
                  __this_07.m_Height = (float)extraout_var_12._8_4_;
                  __this_07.m_XMin = extraout_s0_00;
                  iVar22 = iVar22 * iVar23;
                  iVar35 = iVar35 * iStack_2ec;
                  unaff_d10 = CONCAT44(iVar22,iVar22);
                  auVar68._8_8_ = auVar67._8_8_;
                  auVar68._4_4_ = iVar35;
                  auVar68._0_4_ = iVar35;
                  if (__this_00 == (UISpriteX *)0x0) goto LAB_000f1012;
                  __this_00->m_bLoadMateMode = false;
                  __this_00->m_bScaleWithInt = true;
                  __this_08.m_XMin = UnityEngine.Rect::get_x(__this_07,pauStack_310);
                  __this_08.m_YMin = (float)extraout_var_13._0_4_;
                  __this_08.m_Width = (float)extraout_var_13._4_4_;
                  __this_08.m_Height = (float)extraout_var_13._8_4_;
                  if (pSVar30[4].monitor == (void *)0x0) goto LAB_000f1012;
                  iVar22 = *(int *)((int)pSVar30[4].monitor + 0x14);
                  iVar23 = *(int *)*pauStack_2f4;
                  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                    __this_08.m_XMin = (float)func_0x00e97f1c();
                    __this_08.m_YMin = (float)extraout_var_14._0_4_;
                    __this_08.m_Width = (float)extraout_var_14._4_4_;
                    __this_08.m_Height = (float)extraout_var_14._8_4_;
                    iVar23 = *(int *)*pauStack_2f4;
                  }
                  auVar69._12_4_ = auVar68._12_4_;
                  auVar69._0_8_ = auVar68._0_8_;
                  auVar69._8_4_ = *(undefined4 *)((int)&pSVar30[7].monitor + 2);
                  unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                       **(undefined4 **)(iVar23 + 0x50));
                  __this_09.m_XMin = UnityEngine.Rect::get_y(__this_08,pauVar5);
                  __this_09.m_YMin = (float)extraout_var_15._0_4_;
                  __this_09.m_Width = (float)extraout_var_15._4_4_;
                  __this_09.m_Height = (float)extraout_var_15._8_4_;
                  UnityEngine.Rect::get_height(__this_09,pauVar5);
                  if (pSVar30[4].monitor == (void *)0x0) goto LAB_000f1012;
                  auVar52._0_4_ = *(undefined4 *)((int)&pSVar30[7].monitor + 2);
                  auVar52._4_12_ = extraout_var_16;
                  iVar22 = iVar22 / 2;
                  uVar73 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
                  uVar77 = FixedToFP(CONCAT44(extraout_s5,
                                              *(undefined4 *)((int)pSVar30[4].monitor + 0x18)),0,0,0
                                     ,0x20);
                  uVar78 = FloatVectorAdd(uVar79,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                  auVar53._12_4_ = extraout_var_16._8_4_;
                  auVar53._0_8_ = auVar52._0_8_;
                  auVar53._8_4_ = **(undefined4 **)(*(int *)*pauStack_2f4 + 0x50);
                  uVar72 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                          CONCAT44(extraout_r0_04,extraout_r0_04),2);
                  uVar73 = FloatVectorMult(unaff_d12,uVar73,2,0x20);
                  fStack_2bc = 0.0;
                  uVar75 = FloatVectorMult(uVar71,auVar53._8_8_,2,0x20);
                  uVar76 = FloatVectorMult(auVar53._8_8_,auVar53._0_8_,2,0x20);
                  uVar74 = FloatVectorMult(auVar69._8_8_,uVar73,2,0x20);
                  uVar73 = FloatVectorMult(uVar75,auVar53._0_8_,2,0x20);
                  uVar75 = FloatVectorMult(uVar76,uVar77,2,0x20);
                  uVar78 = FloatVectorAdd(uVar78,uVar74,2);
                  uVar72 = FloatVectorSub(uVar72,uVar73,2,0x20);
                  uVar78 = FPToFixed(uVar78,0,0,3,0x20);
                  uVar73 = FloatVectorMult(uVar75,0x3f0000003f000000,2,0x20);
                  auVar54._8_8_ = FixedToFP(uVar78,0,0,0,0x20);
                  auVar54._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(uVar72,uVar73,2);
                  UnityEngine.Vector2::_ctor
                            (auVar54._0_8_,(float)auVar54._8_8_,
                             (float)((ulonglong)auVar54._8_8_ >> 0x20),&fStack_2c0);
                  puVar34 = puStack_30c;
                  (__this_00->m_Position).x = fStack_2c0;
                  (__this_00->m_Position).y = fStack_2bc;
                  __this_00->m_UpdateVertices = true;
                  if (__this_00->m_Clip != false) {
                    __this_00->m_UpdateUV = true;
                  }
                  pvVar20 = pSVar30[4].monitor;
                  if (pvVar20 == (void *)0x0) goto LAB_000f1012;
                  auVar55._12_4_ = auVar54._12_4_;
                  auVar55._0_8_ = auVar54._0_8_;
                  auVar55._8_4_ = *(undefined4 *)((int)pvVar20 + 0x18);
                  auVar56._4_12_ = auVar55._4_12_;
                  auVar56._0_4_ = *(undefined4 *)((int)pvVar20 + 0x14);
                  uVar72 = FixedToFP(auVar55._8_8_,0,0,0,0x20);
                  auVar57._0_8_ = auVar56._0_8_;
                  uVar78 = FixedToFP(auVar57._0_8_,0,0,0,0x20);
                  auVar57._8_4_ = *(undefined4 *)((int)&pSVar30[7].monitor + 2);
                  auVar57._12_4_ = auVar55._12_4_;
                  auVar58._4_12_ = auVar57._4_12_;
                  auVar58._0_4_ = **(undefined4 **)(*(int *)*pauStack_2f4 + 0x50);
                  fStack_2c4 = 0.0;
                  uVar72 = FloatVectorMult(auVar58._0_8_,uVar72,2,0x20);
                  uVar78 = FloatVectorMult(uVar78,auVar58._0_8_,2,0x20);
                  UVar42 = (UnityEngine_Vector2)FloatVectorMult(uVar78,auVar57._8_8_,2,0x20);
                  uVar78 = FloatVectorMult(auVar57._8_8_,uVar72,2,0x20);
                  UnityEngine.Vector2::_ctor
                            (UVar42,(float)uVar78,(float)((ulonglong)uVar78 >> 0x20),&puStack_2c8);
                  (__this_00->m_Size).x = (float)puStack_2c8;
                  (__this_00->m_Size).y = fStack_2c4;
                  __this_00->m_UpdateVertices = true;
                  if (__this_00->m_Clip != false) {
                    __this_00->m_UpdateUV = true;
                  }
                  pvVar20 = pSVar30[4].monitor;
                  if (pvVar20 == (void *)0x0) goto LAB_000f1012;
                  FixedToFP(unaff_d10,0,0,0,0x20);
                  __this_00->m_Material = *(UnityEngine_Material **)((int)pvVar20 + 8);
                  __this_10._8_8_ = FixedToFP(auVar69._0_8_,0,0,0,0x20);
                  __this_00->m_UpdateUV = true;
                  uVar78 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)((int)pvVar20 + 0x14)),0
                                     ,0,0,0x20);
                  uStack_2d8 = 0;
                  uStack_2d0 = 0;
                  __this_10._0_8_ =
                       FixedToFP(CONCAT44(height,*(float *)((int)pvVar20 + 0x18)),0,0,0,0x20);
                  UnityEngine.Rect::_ctor
                            (__this_10,(float)uVar78,(float)((ulonglong)uVar78 >> 0x20),
                             *(float *)((int)pvVar20 + 0x18),height,&uStack_2d8);
                  (__this_00->m_TextureRect).m_XMin = (float)(undefined4 *)uStack_2d8;
                  (__this_00->m_TextureRect).m_YMin = uStack_2d8._4_4_;
                  (__this_00->m_TextureRect).m_Width = (float)uStack_2d0;
                  (__this_00->m_TextureRect).m_Height = uStack_2d0._4_4_;
                  __this_00->m_UpdateUV = true;
                  uVar78 = *(undefined8 *)((int)&pSVar30[5].length + 2);
                  fVar32 = *(float *)((int)&pSVar30[5].klass + 2);
                  fVar19 = *(float *)((int)&pSVar30[5].monitor + 2);
                  (__this_00->m_Color).b = (float)(int)uVar78;
                  (__this_00->m_Color).a = (float)(int)((ulonglong)uVar78 >> 0x20);
                  (__this_00->m_Color).r = fVar32;
                  (__this_00->m_Color).g = fVar19;
                  if (*(char *)((int)&pSVar30[2].monitor + 2) != '\0') {
                    UISpriteX::SetClip(__this_00,__this_10,(void *)pSVar30[2].length);
                  }
                  if (puVar34 == (undefined4 *)0x0) goto LAB_000f1012;
                  auVar67._8_8_ = auVar69._8_8_;
                  auVar67._0_8_ =
                       FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                  func_0x00e97d5c(&uStack_278,0x1e,puVar34);
                  (*(code *)*uStack_278._4_4_)((undefined4)uStack_278,__this_00);
                  auVar51._0_4_ = *(undefined4 *)&pSVar30[4].start_char;
                  auVar51._4_12_ = extraout_var_11;
                  uVar78 = FloatVectorAdd(auVar67._0_8_,auVar51._0_8_,2);
                  uVar79 = FloatVectorAdd(uVar79,uVar78,2);
                  pSVar7 = pSStack_300;
                  puVar39 = puStack_308;
                }
                pSVar7 = pSStack_318;
              }
              iVar23 = *(int *)((int)&pSVar30[7].klass + 2);
              if (iVar23 == 1 || iVar23 == 3) {
                auVar64 = ZEXT816(0x3f0000003f000000);
                iVar23 = 0;
                while( true ) {
                  pSVar7 = pSStack_2fc;
                  func_0x00e97d5c(&uStack_278,0x17,pSStack_2fc);
                  iVar22 = (*(code *)*uStack_278._4_4_)((undefined4)uStack_278);
                  if (iVar22 <= iVar23) break;
                  uStack_320 = CONCAT44(uStack_320._4_4_,iVar23);
                  func_0x00e97d5c(&uStack_278,0x15,pSVar7);
                  uVar11 = (*(code *)*uStack_278._4_4_)((undefined4)uStack_278,iVar23);
                  pSVar7 = (System_Collections_ArrayList *)func_0x000e9ad4(uVar11,*puVar39);
                  if (pSVar30[4].monitor == (FrFont *)0x0) goto LAB_000f1012;
                  FrFont::GetTextWidth
                            (pSVar30[4].monitor,(System_String *)pSVar7,CharacterSpacing_00,
                             *(void **)&pSVar30[4].start_char);
                  pauVar5 = pauStack_310;
                  __this_12.m_XMin = *(float *)((int)&pSVar30[7].monitor + 2);
                  __this_12.m_YMin = (float)extraout_var_19._0_4_;
                  __this_12.m_Width = (float)extraout_var_19._4_4_;
                  __this_12.m_Height = (float)extraout_var_19._8_4_;
                  uVar79 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),__this_12._0_8_,2
                                           ,0x20);
                  __this_13.m_XMin = UnityEngine.Rect::get_width(__this_12,auStack_288);
                  __this_13.m_YMin = (float)extraout_var_20._0_4_;
                  __this_13.m_Width = (float)extraout_var_20._4_4_;
                  __this_13.m_Height = (float)extraout_var_20._8_4_;
                  uVar79 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar79,2,0x20);
                  if (*(int *)((int)&pSVar30[7].klass + 2) == 3) {
                    uStack_298 = SUB168(*pauVar5,0);
                    UnityEngine.Rect::get_height(__this_13,&uStack_298);
                    if (pSVar30[4].monitor == (void *)0x0) goto LAB_000f1012;
                    uVar11 = *(undefined4 *)((int)pSVar30[4].monitor + 0x18);
                    iVar23 = *(int *)*pauStack_2f4;
                    auVar63 = extraout_var_21;
                    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar23 = *(int *)*pauStack_2f4;
                      auVar63 = extraout_var_22;
                    }
                    uVar71 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
                    auVar60._0_4_ = *(undefined4 *)((int)&pSVar30[7].monitor + 2);
                    auVar60._4_12_ = auVar63;
                    __this_14.m_Height = auVar63._8_4_;
                    __this_14._0_8_ = auVar60._0_8_;
                    __this_14.m_Width = **(undefined4 **)(iVar23 + 0x50);
                    uVar71 = FloatVectorMult(uVar71,__this_14._8_8_,2,0x20);
                    uVar71 = FloatVectorMult(uVar71,__this_14._0_8_,2,0x20);
                    UnityEngine.Rect::get_height(__this_14,&puStack_2a8);
                    uVar78 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar71,2,0x20);
                    uVar71 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                             CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xbdcccccd
                                                     ),2,0x20);
                    uVar71 = FloatVectorAdd(uVar78,uVar71,2);
                    uVar71 = FloatVectorMult(uVar71,auVar64._0_8_,2,0x20);
                    pSVar7 = pSStack_318;
                  }
                  else {
                    uVar71 = auVar64._8_8_;
                  }
                  if (pSVar7 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  uVar79 = FloatVectorMult(uVar79,auVar64._0_8_,2,0x20);
                  iVar23 = 0;
                  while (iVar22 = System.String::get_Length((System_String *)pSVar7,(void *)0x0),
                        iVar23 < iVar22) {
                    if (puVar34 == (undefined4 *)0x0) goto LAB_000f1012;
                    func_0x00e97d5c(&uStack_278,0x15,puVar34);
                    iVar23 = (int)&pSStack_314->klass + iVar23;
                    (*(code *)*uStack_278._4_4_)((undefined4)uStack_278,iVar23);
                    func_0x00e97d5c(&uStack_278,0x15,puVar34);
                    uVar11 = (*(code *)*uStack_278._4_4_)((undefined4)uStack_278,iVar23);
                    puVar39 = puStack_304;
                    iVar22 = func_0x000ee34c(uVar11,*puStack_304);
                    if (iVar22 == 0) goto LAB_000f1012;
                    iVar22 = func_0x000ee34c(uVar11,*puVar39);
                    uVar25 = *(undefined4 *)(iVar22 + 0x1c);
                    func_0x00e97d5c(&uStack_278,0x15,puVar34);
                    uVar11 = (*(code *)*uStack_278._4_4_)((undefined4)uStack_278,iVar23);
                    iVar23 = func_0x000ee34c(uVar11,*puVar39);
                    if (iVar23 == 0) goto LAB_000f1012;
                    iVar23 = func_0x000ee34c(uVar11,*puVar39);
                    auVar61._0_4_ = *(undefined4 *)(iVar23 + 0x20);
                    auVar61._4_12_ = extraout_var_23;
                    uVar78 = FloatVectorAdd(uVar79,CONCAT44(uVar25,uVar25),2);
                    UVar42 = (UnityEngine_Vector2)FloatVectorSub(auVar61._0_8_,uVar71,2,0x20);
                    UnityEngine.Vector2::_ctor
                              (UVar42,(float)uVar78,(float)((ulonglong)uVar78 >> 0x20),&pauStack_2e0
                              );
                    pSVar7 = pSStack_300;
                    iVar23 = func_0x000ee34c(pSStack_300,*puVar39);
                    if (iVar23 == 0) goto LAB_000f1012;
                    iVar23 = func_0x000ee34c(pSVar7,*puVar39);
                    *(undefined1 (**) [16])(iVar23 + 0x1c) = pauStack_2e0;
                    *(undefined4 **)(iVar23 + 0x20) = puStack_2dc;
                    *(undefined1 *)(iVar23 + 100) = 1;
                    if (*(char *)(iVar23 + 0x6d) != '\0') {
                      *(undefined1 *)(iVar23 + 0x6c) = 1;
                    }
                    pSVar30 = pSStack_2f8;
                    pSVar7 = pSStack_318;
                    puVar39 = puStack_308;
                    iVar23 = (int)puStack_2f0 + 1;
                  }
                  System.String::get_Length((System_String *)pSVar7,(void *)0x0);
                  iVar23 = (int)(undefined4 *)uStack_320 + 1;
                }
              }
              else if (iVar23 == 2) {
                puVar37 = (undefined1 *)0x0;
                while( true ) {
                  pSVar7 = pSStack_2fc;
                  func_0x00e97d5c(&uStack_278,0x17,pSStack_2fc);
                  iVar23 = (*(code *)*uStack_278._4_4_)((undefined4)uStack_278);
                  if (iVar23 <= (int)puVar37) break;
                  func_0x00e97d5c(&uStack_278,0x15,pSVar7);
                  uVar11 = (*(code *)*uStack_278._4_4_)((undefined4)uStack_278,puVar37);
                  pSVar18 = (System_String *)func_0x000e9ad4(uVar11,*puVar39);
                  if (pSVar30[4].monitor == (FrFont *)0x0) goto LAB_000f1012;
                  FrFont::GetTextWidth
                            (pSVar30[4].monitor,pSVar18,CharacterSpacing,
                             *(void **)&pSVar30[4].start_char);
                  __this_11.m_XMin = *(float *)((int)&pSVar30[7].monitor + 2);
                  __this_11.m_YMin = (float)extraout_var_17._0_4_;
                  __this_11.m_Width = (float)extraout_var_17._4_4_;
                  __this_11.m_Height = (float)extraout_var_17._8_4_;
                  uStack_2b8 = *(undefined8 *)*pauStack_310;
                  uVar71 = auVar67._8_8_;
                  uVar79 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),__this_11._0_8_,2
                                           ,0x20);
                  UnityEngine.Rect::get_width(__this_11,&uStack_2b8);
                  if (pSVar18 == (System_String *)0x0) goto LAB_000f101e;
                  auVar67._0_8_ =
                       FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar79,2,0x20);
                  auVar67._8_8_ = uVar71;
                  iVar23 = 0;
                  while (iVar22 = System.String::get_Length(pSVar18,(void *)0x0), iVar23 < iVar22) {
                    if (puVar34 == (undefined4 *)0x0) goto LAB_000f1012;
                    func_0x00e97d5c(&uStack_278,0x15,puVar34);
                    iVar22 = (int)&pSStack_300->klass + (int)puStack_2f0;
                    (*(code *)*uStack_278._4_4_)((undefined4)uStack_278,iVar22);
                    func_0x00e97d5c(&uStack_278,0x15,puVar34);
                    uVar11 = (*(code *)*uStack_278._4_4_)((undefined4)uStack_278,iVar22);
                    puVar39 = puStack_304;
                    iVar23 = func_0x000ee34c(uVar11,*puStack_304);
                    if (iVar23 == 0) goto LAB_000f1012;
                    iVar23 = func_0x000ee34c(uVar11,*puVar39);
                    uVar25 = *(undefined4 *)(iVar23 + 0x1c);
                    func_0x00e97d5c(&uStack_278,0x15,puVar34);
                    uVar11 = (*(code *)*uStack_278._4_4_)((undefined4)uStack_278,iVar22);
                    iVar23 = func_0x000ee34c(uVar11,*puVar39);
                    if (iVar23 == 0) goto LAB_000f1012;
                    auVar67._8_8_ = FloatVectorAdd(auVar67._0_8_,CONCAT44(uVar25,uVar25),2);
                    auVar59._0_4_ = func_0x000ee34c(uVar11,*puVar39);
                    auVar59._4_12_ = extraout_var_18;
                    UnityEngine.Vector2::_ctor
                              (auVar59._0_8_,extraout_var_18._4_4_,extraout_var_18._8_4_,
                               &pSStack_2e8);
                    pauVar5 = pauStack_2f4;
                    iVar23 = func_0x000ee34c(pauStack_2f4,*puVar39);
                    if (iVar23 == 0) goto LAB_000f1012;
                    iVar23 = func_0x000ee34c(pauVar5,*puVar39);
                    *(System_Collections_ArrayList **)(iVar23 + 0x1c) = pSStack_2e8;
                    *(System_String **)(iVar23 + 0x20) = pSStack_2e4;
                    *(undefined1 *)(iVar23 + 100) = 1;
                    if (*(char *)(iVar23 + 0x6d) != '\0') {
                      *(undefined1 *)(iVar23 + 0x6c) = 1;
                    }
                    pSVar30 = pSStack_2f8;
                    pSVar18 = pSStack_314;
                    puVar39 = puStack_308;
                    iVar23 = (int)puStack_2f0 + 1;
                  }
                  System.String::get_Length(pSVar18,(void *)0x0);
                  puVar37 = (undefined1 *)((int)&pSStack_318->klass + 1);
                }
              }
              if (puVar34 != (undefined4 *)0x0) {
                func_0x00e97d5c(&uStack_278,0x17,puVar34);
                uVar11 = (*(code *)*uStack_278._4_4_)((undefined4)uStack_278);
                uVar25 = *(undefined4 *)PTR_DAT_0127d8ac;
                func_0x00e87108(uVar25);
                uVar11 = func_0x00e860a0(uVar25,uVar11);
                *(undefined4 *)((int)&pSVar30[3].length + 2) = uVar11;
                iVar23 = 4;
                do {
                  func_0x00e97d5c(&uStack_278,0x17,puStack_30c);
                  iVar22 = (*(code *)*uStack_278._4_4_)((undefined4)uStack_278);
                  uVar40 = iVar23 - 4;
                  if (iVar22 <= (int)uVar40) {
                    return;
                  }
                  piVar9 = *(int **)((int)&pSVar30[3].length + 2);
                  uVar79 = func_0x00e919f4(*puStack_2f0);
                  __this_01 = (UISpriteSet *)uVar79;
                  UISpriteSet::_ctor(__this_01,(void *)((ulonglong)uVar79 >> 0x20));
                  if (piVar9 == (int *)0x0) {
LAB_000f0ff8:
                    func_0x00e899f0();
                    return;
                  }
                  if ((uint)piVar9[3] <= uVar40) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((__this_01 != (UISpriteSet *)0x0) &&
                     (iVar22 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),__this_01->klass),
                     iVar22 == 0)) goto LAB_000f1016;
                  piVar9[iVar23] = (int)__this_01;
                  iVar22 = *(int *)((int)&pSVar30[3].length + 2);
                  if (iVar22 == 0) goto LAB_000f0ff8;
                  if (*(uint *)(iVar22 + 0xc) <= uVar40) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar22 = *(int *)(iVar22 + iVar23 * 4);
                  if (iVar22 == 0) goto LAB_000f0ff8;
                  iVar22 = *(int *)(iVar22 + 8);
                  func_0x00e97d5c(&uStack_278,0x15,puStack_30c);
                  uVar11 = (*(code *)*uStack_278._4_4_)((undefined4)uStack_278,uVar40);
                  if (iVar22 == 0) goto LAB_000f0ff8;
                  uVar11 = func_0x000ee34c(uVar11,*puStack_304);
                  func_0x00e97d5c(&uStack_278,0x1e,iVar22);
                  (*(code *)*uStack_278._4_4_)((undefined4)uStack_278,uVar11);
                  iVar23 = iVar23 + 1;
                } while( true );
              }
            }
          }
        }
      }
    }
LAB_000f1012:
    func_0x00e899f0();
LAB_000f1016:
    func_0x00e89c8c();
    func_0x000eea40();
LAB_000f101e:
    func_0x00e899f0();
LAB_000f1022:
    func_0x00e899f0();
    return;
  }
LAB_002157f8:
  uVar79 = func_0x00e899f0();
  puStack_324 = (undefined4 *)((ulonglong)uVar79 >> 0x20);
  iVar23 = (int)uVar79;
  puVar31 = auStack_288 + 10;
  uStack_290 = auVar64._0_8_;
  auStack_288[0] = auVar64._8_8_;
  puStack_29c = auStack_330;
  pbVar28 = &bRam0141e628;
  fVar32 = (float)(uint)bRam0141e628;
  puStack_2ac = PTR____gxx_personality_sj0_0127c070;
  puStack_2a8 = &UNK_0125b294;
  puStack_2a0 = &UNK_002159ff;
  puStack_2a4 = puVar31;
  uStack_278 = unaff_d11;
  __Unwind_SjLj_Register(&fStack_2c4);
  if (fVar32 == 0.0) {
    fVar32 = -NAN;
    fStack_2c0 = -NAN;
    uVar11 = func_0x00e8e7f8(0x3c5);
    *(undefined4 *)PTR_DAT_0127ed68 = uVar11;
    fStack_2c0 = -NAN;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    fStack_2c0 = -NAN;
    uVar11 = func_0x00e8e864(0x800001e4);
    *(undefined4 *)PTR_DAT_0127ed20 = uVar11;
    fStack_2c0 = -NAN;
    uVar11 = func_0x00e8e864(0x800001e5);
    *(undefined4 *)PTR_DAT_0127ed48 = uVar11;
    fStack_2c0 = -NAN;
    uVar11 = func_0x00e8e864(0x800001e6);
    *(undefined4 *)PTR_DAT_0127edd0 = uVar11;
    fStack_2c0 = -NAN;
    uVar11 = func_0x00e8e864(0x800001e8);
    *(undefined4 *)PTR_DAT_0127edd4 = uVar11;
    fStack_2c0 = -NAN;
    uVar11 = func_0x00e8e864(0x800001e7);
    *(undefined4 *)PTR_DAT_0127ed28 = uVar11;
    bRam0141e628 = 1;
  }
  pSStack_2e4 = *(System_String **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pauStack_2e0 = *(undefined1 (**) [16])((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puStack_2dc = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_00 = &pSStack_2e8;
  uStack_2d0 = (ulonglong)(uint)uStack_2d0._4_4_ << 0x20;
  pSStack_2e8 = (System_Collections_ArrayList *)0x0;
  uStack_2d8 = 0;
  if (*(int *)(iVar23 + 0xc) != 0) {
    iVar22 = *(int *)(*(int *)(iVar23 + 0xc) + 0xe0);
    if (iVar22 != 0) {
      method_00 = *(System_Collections_ArrayList ***)(iVar22 + 0xc);
    }
    if (iVar22 != 0 && method_00 != (System_Collections_ArrayList **)0x0) {
      fStack_2c0 = -NAN;
      System.Collections.Generic.Dictionary<int,_float>::GetEnumerator(&pSStack_2fc,method_00);
      pSStack_2e8 = pSStack_2fc;
      pSStack_2e4 = pSStack_2f8;
      pauStack_2e0 = pauStack_2f4;
      puStack_2dc = puStack_2f0;
      uStack_2d8 = CONCAT44(uStack_2d8._4_4_,iStack_2ec);
      puStack_328 = (undefined4 *)PTR_DAT_0127ed28;
      uStack_320 = CONCAT44(PTR_DAT_0127ed48,PTR_DAT_0127edd0);
      do {
        fStack_2c0 = 4.2039e-45;
        bVar41 = System.Collections.Generic.Dictionary.Enumerator<int,_float>::MoveNext
                           (&pSStack_2e8,(void *)*puStack_328);
        if (!bVar41) {
          pbVar28 = (byte *)0x5a;
          goto LAB_00215a2e;
        }
        fStack_2c0 = 5.60519e-45;
        System.Collections.Generic.Dictionary.Enumerator<int,_float>::get_Current
                  (&puStack_304,&pSStack_2e8);
        uStack_2d0 = CONCAT44(uStack_2d0._4_4_,pSStack_300);
        uStack_2d8 = CONCAT44(puStack_304,(undefined4 *)uStack_2d8);
        fStack_2c0 = 1.4013e-45;
        iVar23 = System.Collections.Generic.KeyValuePair<int,_float>::get_Key
                           ((int)&uStack_2d8 + 4,(void *)*(undefined4 *)uStack_320);
      } while ((undefined4 *)iVar23 != puStack_324);
      fStack_2c0 = 2.8026e-45;
      System.Collections.Generic.KeyValuePair<int,_float>::get_Value
                ((int)&uStack_2d8 + 4,*(void **)PTR_DAT_0127edd4);
      pbVar28 = (byte *)0x60;
LAB_00215a2e:
      iVar23 = 0;
      fVar32 = -NAN;
      pSStack_318 = pSStack_2e8;
      pSStack_314 = pSStack_2e4;
      pauStack_310 = pauStack_2e0;
      puStack_30c = puStack_2dc;
      puStack_308 = (undefined4 *)uStack_2d8;
      fStack_2c0 = -NAN;
      iVar22 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed68);
      if (iVar22 != 0) {
        fStack_2c0 = -NAN;
        func_0x00e97d9c((int)&uStack_2d0 + 4,0,*(undefined4 *)PTR_DAT_0127c314);
        fStack_2c0 = -NAN;
        (*(code *)*puStack_2c8)(uStack_2d0._4_4_);
        __Unwind_SjLj_Unregister(&fStack_2c4);
        return;
      }
      goto LAB_00215abc;
    }
  }
  fStack_2c0 = -NAN;
  func_0x00e899f0();
LAB_00215abc:
  fStack_2c0 = fVar32;
  func_0x00e899f0();
  fStack_2c0 = -NAN;
  __Unwind_SjLj_Resume();
  fStack_2c0 = -NAN;
  uVar79 = func_0x001c50f0(iVar23);
  __this_03 = (Armor *)((ulonglong)uVar79 >> 0x20);
  pvVar20 = (void *)(uint)*(ushort *)((int)&__this_03->klass + extraout_r3_01);
  iStack_344 = (int)uVar79 << 4;
  pvVar13 = (void *)((int)pvVar20 * 0x40);
  uStack_334 = 0x215ad9;
  pAVar29 = (Armor *)&cRam0141e62c;
  fStack_350 = in_r3;
  pSStack_34c = __this;
  puStack_348 = method;
  pbStack_340 = pbVar28;
  pvStack_33c = pvVar20;
  puStack_338 = puVar31;
  if (cRam0141e62c == '\0') {
    uVar11 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
    uVar11 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar11;
    cRam0141e62c = '\x01';
  }
  pAVar36 = __this_04;
  if (__this_03 != (Armor *)0x0) {
    bVar6 = Armor::get_BagNum(__this_03,(void *)0x0);
    pAVar29 = (Armor *)(uint)bVar6;
    if (__this_04 != (Armor *)0x0) {
      bVar6 = Armor::get_BagNum(__this_04,(void *)0x0);
      pvVar20 = (void *)(uint)bVar6;
      if (*(UserState **)((int)pvVar13 + 0xc) != (UserState *)0x0) {
        UserState::GetBagNum(*(UserState **)((int)pvVar13 + 0xc),(void *)0x0);
        __this_05 = *(UserState **)((int)pvVar13 + 0xc);
        bVar6 = Armor::get_BagNum(__this_04,(void *)0x0);
        __this_03 = (Armor *)0x0;
        if (__this_05 != (UserState *)0x0) {
          UserState::SetBagNum(__this_05,bVar6,(void *)0x0);
          puVar4 = PTR_DAT_0127cb44;
          iVar23 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)puVar4;
          }
          pvVar20 = (void *)((int)pAVar29 - (int)pvVar20);
          uVar11 = *(undefined4 *)(*(int *)(iVar23 + 0x50) + 4);
          pAVar29 = *(Armor **)PTR_DAT_0127ca38;
          func_0x00e87108(pAVar29);
          __this_03 = (Armor *)func_0x00e860a0(pAVar29,uVar11);
          if ((int)pvVar20 < 1) {
            return;
          }
          if (*(UserState **)((int)pvVar13 + 0xc) != (UserState *)0x0) {
            pvVar14 = UserState::GetPropsInBag(*(UserState **)((int)pvVar13 + 0xc),(void *)0x0);
            if ((*(UserState **)((int)pvVar13 + 0xc) != (UserState *)0x0) &&
               (pvVar15 = UserState::GetBattleWeapons
                                    (*(UserState **)((int)pvVar13 + 0xc),(void *)0x0),
               pvVar15 != (void *)0x0)) {
              func_0x00e97d5c(&iStack_358,0x1f);
              pWVar12 = (Weapon *)(*(code *)*puStack_354)(iStack_358,0);
              if ((pWVar12 != (Weapon *)0x0) &&
                 (pvVar20 = (void *)Weapon::get_GunID(pWVar12,(void *)0x0),
                 __this_03 != (Armor *)0x0)) {
                iVar23._0_1_ = __this_03->armorID;
                iVar23._1_1_ = __this_03->level;
                iVar23._2_2_ = *(undefined2 *)&__this_03->field_0xe;
                if (iVar23 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                ppUStack_360 = &__this_03->equipment;
                *(char *)ppUStack_360 = (char)pvVar20 + '\x01';
                pAVar29 = __this_04;
                pvVar20 = pvVar14;
                pvStack_364 = pvVar13;
                pAStack_35c = __this_03;
                if (pvVar14 != (void *)0x0) {
                  pAVar36 = (Armor *)((int)pvVar14 + 0x10);
                  uVar40 = 1;
                  for (pvVar13 = (void *)0x0; (int)pvVar13 < (int)*(void **)((int)pvVar14 + 0xc);
                      pvVar13 = (void *)((int)pvVar13 + 1)) {
                    if (*(void **)((int)pvVar14 + 0xc) <= pvVar13) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    __this_03 = (Armor *)((int)(&pAVar36->klass)[(int)pvVar13] + 1);
                    bVar6 = Armor::get_BagNum(__this_04,(void *)0x0);
                    if ((int)uVar40 < (int)(uint)bVar6) {
                      iVar22._0_1_ = pAStack_35c->armorID;
                      iVar22._1_1_ = pAStack_35c->level;
                      iVar22._2_2_ = *(undefined2 *)&pAStack_35c->field_0xe;
                      if (iVar22 == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (__this_03 != (Armor *)(uint)*(byte *)ppUStack_360) {
                        uVar16._0_1_ = pAStack_35c->armorID;
                        uVar16._1_1_ = pAStack_35c->level;
                        uVar16._2_2_ = *(undefined2 *)&pAStack_35c->field_0xe;
                        if (uVar16 <= uVar40) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(byte *)((int)ppUStack_360 + uVar40) = (byte)__this_03;
                        uVar40 = uVar40 + 1;
                      }
                    }
                    else {
                      if (*(UserState **)((int)pvStack_364 + 0xc) == (UserState *)0x0)
                      goto LAB_00215cc2;
                      UserState::InsertPropsToStorage
                                (*(UserState **)((int)pvStack_364 + 0xc),(int)__this_03,1,
                                 (void *)0x0);
                    }
                  }
                  if (*(UserState **)((int)pvStack_364 + 0xc) != (UserState *)0x0) {
                    UserState::SetBagPosition
                              (*(UserState **)((int)pvStack_364 + 0xc),pAStack_35c,(void *)0x0);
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
LAB_00215cc2:
  uVar79 = func_0x00e899f0();
  pMVar33 = (MessageBoxUI *)uVar79;
  fStack_368 = 3.063854e-39;
  pUVar17 = pMVar33->m_block;
  auStack_388._8_4_ = pAVar36;
  auStack_388._12_4_ = pvVar13;
  pAStack_378 = __this_03;
  pAStack_374 = pAVar29;
  pvStack_370 = pvVar20;
  ppuStack_36c = &puStack_338;
  if (pUVar17 != (UIBlock *)0x0) {
    pAVar29 = (Armor *)0x0;
    while (__this_03 = (Armor *)auStack_388, pUVar17[1].m_Parent != (void *)0x0) {
      func_0x00e97d5c(auStack_388,0x14);
      iVar23 = (**(code **)auStack_388._4_4_)(auStack_388._0_4_);
      if (iVar23 <= (int)pAVar29) {
        return;
      }
      pUVar17 = pMVar33->m_block;
      pvVar20 = extraout_r2_02;
      if (pUVar17 != (UIBlock *)0x0) {
        pvVar20 = pUVar17[1].m_Parent;
      }
      __this_03 = (Armor *)auStack_388;
      if (pUVar17 == (UIBlock *)0x0 || pvVar20 == (void *)0x0) break;
      func_0x00e97d5c(auStack_388,0x1f);
      pUVar10 = (UIControl *)(**(code **)auStack_388._4_4_)(auStack_388._0_4_,pAVar29);
      __this_03 = (Armor *)auStack_388;
      if (pUVar10 == (UIControl *)0x0) break;
      iVar23 = UIControl::get_Id(pUVar10,(void *)0x0);
      if (iVar23 == (int)((ulonglong)uVar79 >> 0x20)) {
        pUVar17 = pMVar33->m_block;
        pvVar20 = extraout_r2_03;
        if (pUVar17 != (UIBlock *)0x0) {
          pvVar20 = pUVar17[1].m_Parent;
        }
        __this_03 = (Armor *)auStack_388;
        if (pUVar17 != (UIBlock *)0x0 && pvVar20 != (void *)0x0) {
          func_0x00e97d5c(auStack_388,0x1f);
          iVar23 = (**(code **)auStack_388._4_4_)(auStack_388._0_4_,pAVar29);
          __this_03 = (Armor *)auStack_388;
          if (iVar23 != 0) {
            *(undefined1 *)(iVar23 + 0x54) = extraout_r2;
            return;
          }
        }
        break;
      }
      pUVar17 = pMVar33->m_block;
      pAVar29 = (Armor *)((int)&pAVar29->klass + 1);
      __this_03 = (Armor *)auStack_388;
      if (pUVar17 == (UIBlock *)0x0) break;
    }
  }
  iVar23 = func_0x00e899f0();
  uStack_38c = 0x215d61;
  pSVar30 = (System_String *)&cRam0141e630;
  pAStack_39c = __this_03;
  pAStack_398 = pAVar29;
  pMStack_394 = pMVar33;
  pppuStack_390 = &ppuStack_36c;
  if (cRam0141e630 == '\0') {
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    uVar11 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar11;
    uVar11 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar11;
    uVar11 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar11;
    cRam0141e630 = '\x01';
  }
  if (*(int *)(iVar23 + 0xb0) == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar18 = UIConstant::GetMessage((void *)0x0,0x29,(void *)0x0);
  if (pSVar18 != (System_String *)0x0) {
    pSVar30 = System.String::Replace
                        (pSVar18,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    __this_03 = (Armor *)PTR_DAT_0127e7f0;
    pMVar33 = *(MessageBoxUI **)(iVar23 + 0xb0);
    iVar22 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar22 = *(int *)__this_03;
    }
    if ((pMVar33 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar33,pSVar30,*(byte *)(*(int *)(iVar22 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar22 + 0x50) + 0x17),in_stack_fffffc54),
       *(int *)(iVar23 + 0xb0) != 0)) {
      func_0x00e97d5c(&uStack_3a8,0xe);
      (*(code *)*puStack_3a4)(uStack_3a8);
      return;
    }
  }
  iVar22 = func_0x00e899f0();
  uStack_3b0 = 0x215e8b;
  iStack_3c4 = iVar23;
  pAStack_3c0 = __this_03;
  pSStack_3bc = pSVar30;
  pMStack_3b8 = pMVar33;
  ppppuStack_3b4 = &pppuStack_390;
  if (cRam0141e634 == '\0') {
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    uVar11 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar11;
    uVar11 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar11;
    uVar11 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar11;
    cRam0141e634 = '\x01';
  }
  if (*(int *)(iVar22 + 0xb0) == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar30 = UIConstant::GetMessage((void *)0x0,0x26,(void *)0x0);
  if (pSVar30 != (System_String *)0x0) {
    pSVar30 = System.String::Replace
                        (pSVar30,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar4 = PTR_DAT_0127e7f0;
    pMVar33 = *(MessageBoxUI **)(iVar22 + 0xb0);
    iVar23 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)puVar4;
    }
    if ((pMVar33 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar33,pSVar30,*(byte *)(*(int *)(iVar23 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar23 + 0x50) + 0x1a),in_stack_fffffc30),
       *(int *)(iVar22 + 0xb0) != 0)) {
      func_0x00e97d5c(&uStack_3cc,0xe);
      (*(code *)*puStack_3c8)(uStack_3cc);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
