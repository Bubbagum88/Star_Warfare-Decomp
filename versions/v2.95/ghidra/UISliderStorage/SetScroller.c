// UISliderStorage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderStorage__SetScroller (UISliderStorage_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x96418

/* WARNING: Removing unreachable block (ram,0x0009a99a) */
/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::SetScroller
               (UISliderStorage *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  UITouchInner touch;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 size;
  UnityEngine_Vector2 a;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 size_00;
  UnityEngine_Vector2 size_01;
  UnityEngine_Vector2 size_02;
  UnityEngine_Rect value;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect value_00;
  UnityEngine_Rect __this_14;
  UnityEngine_Rect value_01;
  UnityEngine_Rect __this_15;
  UnityEngine_Rect value_02;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect value_03;
  UnityEngine_Rect __this_17;
  UnityEngine_Rect value_04;
  UnityEngine_Rect __this_18;
  UnityEngine_Rect __this_19;
  UnityEngine_Rect __this_20;
  UnityEngine_Rect value_05;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect clip_rect_00;
  UnityEngine_Rect clip_rect_01;
  UnityEngine_Rect clip_rect_02;
  UnityEngine_Rect clip_rect_03;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 UVar2;
  ulonglong uVar3;
  undefined1 auVar4 [16];
  undefined *puVar5;
  UINumeric *__this_21;
  UIImage *__this_22;
  bool bVar6;
  System_Collections_ArrayList *__this_23;
  UIScroller *pUVar7;
  UISliderStorage *pUVar8;
  UIControl *pUVar9;
  UIPanelX *__this_24;
  undefined4 uVar10;
  UnityEngine_GUILayoutEntry *pUVar11;
  int iVar12;
  int iVar13;
  UISliderStorage *pUVar14;
  void *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIScroller *pUVar15;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  float extraout_r0_10;
  UISliderStorage *pUVar16;
  UISliderStorage *pUVar17;
  UISliderStorage *__this_25;
  float extraout_r0_11;
  undefined4 extraout_r0_12;
  UIControlVisible *__this_26;
  undefined4 uVar18;
  UISliderStorage_UIDragPanel *__this_27;
  float extraout_r0_13;
  UIDragGrid *__this_28;
  void *pvVar19;
  int index;
  undefined *extraout_r1;
  void *pvVar20;
  undefined *extraout_r1_00;
  undefined *puVar21;
  UISliderStorage *extraout_r1_01;
  void *method_00;
  bool value_06;
  float in_r2;
  code *pcVar22;
  code *extraout_r2;
  void *method_01;
  UISliderStorage *__this_29;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 *extraout_r2_02;
  UnityEngine_GUILayoutEntry *extraout_r2_03;
  UnityEngine_GUILayoutEntry *extraout_r2_04;
  undefined4 *extraout_r2_05;
  void *method_02;
  float in_r3;
  void *method_03;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 *puVar23;
  int extraout_r3_01;
  void *method_04;
  undefined4 *puVar24;
  UnityEngine_Rect *method_05;
  int *piVar25;
  undefined4 *puVar26;
  uint uVar27;
  undefined4 unaff_r8;
  UIImage *unaff_r10;
  UIImage *unaff_r11;
  undefined1 uVar28;
  char cVar29;
  char cVar30;
  undefined4 *puVar31;
  float value_07;
  float fVar32;
  float value_08;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  UISliderStorage *pUVar33;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  float fVar34;
  float extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  float extraout_s0_19;
  float extraout_s0_20;
  undefined4 extraout_s0_21;
  float extraout_s0_22;
  float extraout_s0_23;
  undefined4 extraout_s1;
  float min_00;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float min_01;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  float extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  float extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  float extraout_s1_32;
  float extraout_s1_33;
  undefined4 extraout_s1_34;
  float extraout_s1_35;
  float extraout_s1_36;
  undefined4 extraout_s1_37;
  float max_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float max_01;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float extraout_s2_05;
  undefined4 extraout_s2_06;
  float extraout_s2_07;
  float scaleFactor;
  float x;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  undefined4 extraout_s2_23;
  float x_00;
  undefined4 extraout_s2_24;
  float extraout_s2_25;
  float extraout_s2_26;
  float x_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float y;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  undefined4 extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float y_00;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float y_01;
  float left;
  undefined4 extraout_s5;
  float top;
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
  float width_04;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  UISliderStorage *pUVar35;
  undefined8 unaff_d11;
  undefined1 in_q6 [16];
  undefined1 auVar36 [16];
  int iVar37;
  undefined8 unaff_d14;
  int iVar38;
  UnityEngine_Vector2 unaff_d15;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  void *in_stack_00000000;
  undefined4 in_stack_0000000c;
  undefined4 uStackY_8cc;
  undefined4 *puStackY_8c8;
  undefined4 *puStackY_8c4;
  undefined4 *puStackY_8c0;
  int iStackY_8bc;
  undefined4 **ppuStackY_8b8;
  undefined4 uStackY_8b4;
  undefined1 auStackY_8b0 [8];
  undefined4 *puStackY_8a8;
  int iStackY_8a4;
  undefined4 *puStackY_8a0;
  undefined4 uStackY_89c;
  undefined4 uStackY_898;
  undefined4 uStackY_894;
  undefined4 uStackY_890;
  undefined4 uStackY_88c;
  undefined4 uStackY_888;
  undefined4 uStackY_884;
  undefined4 uStackY_880;
  undefined4 uStackY_87c;
  undefined4 uStackY_878;
  undefined4 uStackY_874;
  undefined4 uStackY_870;
  undefined4 uStackY_86c;
  undefined4 *puStackY_868;
  undefined1 auStackY_864 [4];
  uint uStackY_860;
  undefined *puStackY_84c;
  undefined *puStackY_848;
  undefined4 **ppuStackY_844;
  undefined *puStackY_840;
  undefined1 *puStackY_83c;
  undefined8 uStackY_830;
  UnityEngine_Rect UStackY_828;
  undefined8 uStackY_818;
  undefined8 uStackY_810;
  undefined8 uStackY_808;
  undefined1 auStackY_800 [20];
  UISliderStorage *pUStackY_7ec;
  int iStackY_7e8;
  void *pvStackY_7e4;
  UIScroller *pUStackY_7e0;
  undefined4 uStackY_7dc;
  undefined4 *puStackY_7d8;
  undefined4 *puStackY_7d4;
  undefined4 uStackY_7d0;
  undefined4 *puStackY_7cc;
  undefined4 *puStackY_7c8;
  undefined4 uStackY_7c4;
  undefined4 *puStackY_7c0;
  undefined8 uStackY_7bc;
  undefined8 uStackY_7b4;
  undefined4 *puStackY_7ac;
  undefined4 *puStackY_7a8;
  undefined4 *puStackY_7a4;
  undefined4 uStackY_7a0;
  int iStackY_79c;
  undefined4 uStackY_798;
  undefined4 uStackY_794;
  undefined4 *in_stack_fffff870;
  code *in_stack_fffff884;
  int iStack_760;
  undefined4 uStack_73c;
  undefined4 uStack_738;
  undefined4 uStack_734;
  undefined4 uStack_730;
  undefined4 uStack_72c;
  undefined4 uStack_728;
  undefined4 uStack_724;
  undefined4 uStack_720;
  void *pvStack_71c;
  void *pvStack_718;
  undefined4 uStack_714;
  undefined4 uStack_710;
  undefined4 uStack_70c;
  undefined4 uStack_708;
  undefined4 uStack_704;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  undefined4 uStack_6f8;
  undefined4 uStack_6f4;
  undefined4 uStack_6f0;
  undefined4 uStack_6ec;
  undefined4 uStack_6e8;
  undefined4 uStack_6e4;
  undefined4 uStack_6e0;
  undefined4 uStack_6dc;
  undefined4 uStack_6d8;
  undefined4 uStack_6d4;
  code *pcStack_6d0;
  undefined4 uStack_6cc;
  undefined4 *puStack_6c8;
  undefined4 uStack_6c4;
  undefined4 *puStack_6c0;
  undefined4 uStack_6bc;
  code *pcStack_6b8;
  undefined4 uStack_6b4;
  code *pcStack_6b0;
  UIPanelX *pUStack_6ac;
  undefined1 auStack_6a8 [4];
  code *pcStack_6a4;
  undefined *puStack_690;
  undefined *puStack_68c;
  int *piStack_688;
  undefined *puStack_684;
  undefined1 *puStack_680;
  void *pvStack_674;
  undefined4 *puStack_670;
  undefined4 *puStack_66c;
  undefined4 *puStack_668;
  undefined4 uStack_664;
  undefined4 *puStack_660;
  undefined4 *puStack_65c;
  undefined4 *puStack_658;
  int iStack_654;
  undefined8 uStack_650;
  UnityEngine_Rect UStack_648;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined1 auStack_620 [16];
  UISliderStorage *pUStack_610;
  int iStack_60c;
  int iStack_608;
  int iStack_604;
  int iStack_600;
  undefined4 *puStack_5fc;
  int iStack_5f8;
  undefined4 uStack_5f4;
  undefined4 *puStack_5f0;
  undefined4 uStack_5ec;
  undefined4 *puStack_5e8;
  undefined4 *puStack_5e4;
  undefined4 *puStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  undefined4 *puStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 *puStack_5bc;
  UIPanelX *pUStack_5b8;
  undefined1 auStack_5b4 [4];
  undefined4 *puStack_5b0;
  undefined *puStack_59c;
  undefined *puStack_598;
  void **ppvStack_594;
  undefined *puStack_590;
  undefined1 *puStack_58c;
  undefined8 uStack_580;
  UnityEngine_Rect UStack_578;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined1 auStack_550 [16];
  UISliderStorage *pUStack_540;
  int iStack_53c;
  int iStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 *puStack_52c;
  void *pvStack_528;
  undefined4 uStack_524;
  undefined1 auStack_520 [8];
  undefined4 uStack_518;
  undefined4 *puStack_514;
  undefined4 *puStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 *puStack_4e8;
  undefined1 auStack_4e4 [4];
  uint uStack_4e0;
  undefined *puStack_4cc;
  undefined *puStack_4c8;
  void ****ppppvStack_4c4;
  undefined *puStack_4c0;
  undefined1 *puStack_4bc;
  undefined8 uStack_4b0;
  UnityEngine_Rect UStack_4a8;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined1 auStack_480 [16];
  UISliderStorage *pUStack_470;
  int iStack_46c;
  int iStack_468;
  UISliderStorage *pUStack_464;
  UISliderStorage *pUStack_460;
  UISliderStorage *pUStack_45c;
  void ***pppvStack_458;
  int iStack_454;
  undefined4 uStack_450;
  undefined4 *puStack_44c;
  void *pvStack_448;
  UISliderStorage *pUStack_440;
  UISliderStorage *pUStack_43c;
  UIImage *pUStack_438;
  UISliderStorage *pUStack_434;
  UISliderStorage *pUStack_430;
  UISliderStorage *pUStack_42c;
  void **ppvStack_428;
  undefined4 uStack_424;
  UISliderStorage *pUStack_420;
  undefined4 uStack_41c;
  UnityEngine_Vector2 UStack_400;
  UISliderStorage *pUStack_3f4;
  UISliderStorage *pUStack_3f0;
  UISliderStorage *pUStack_3ec;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  UISliderStorage *pUStack_3c8;
  UISliderStorage *pUStack_3c4;
  UISliderStorage *pUStack_3c0;
  UISliderStorage *pUStack_3bc;
  UINumeric *pUStack_3b8;
  UIImage *pUStack_3b4;
  void *pvStack_3b0;
  undefined4 uStack_3ac;
  void *pvStack_3a8;
  undefined4 uStack_3a4;
  void *pvStack_3a0;
  undefined4 uStack_39c;
  void *pvStack_398;
  undefined4 uStack_394;
  undefined8 uStack_390;
  undefined8 uStack_388;
  void *pvStack_380;
  undefined4 uStack_37c;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  void *pvStack_328;
  undefined4 *puStack_324;
  undefined8 uStack_320;
  UnityEngine_Rect UStack_318;
  undefined8 uStack_308;
  undefined1 auStack_300 [16];
  undefined1 auStack_2f0 [16];
  UIScroller *pUStack_2e0;
  UIImage *pUStack_2dc;
  UIImage *pUStack_2d8;
  float *pfStack_2d4;
  UISliderStorage *pUStack_2d0;
  System_Collections_ArrayList *pSStack_2cc;
  void *pvStack_2c8;
  int iStack_2c4;
  void *pvStack_2c0;
  UIImage *pUStack_2b4;
  UIImage *pUStack_2b0;
  float fStack_2ac;
  void *pvStack_2a8;
  undefined4 *puStack_2a4;
  int iStack_240;
  undefined4 *puStack_23c;
  undefined4 *puStack_238;
  undefined8 uStack_234;
  undefined8 uStack_22c;
  undefined8 uStack_224;
  undefined8 uStack_21c;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined8 uStack_204;
  undefined8 uStack_1fc;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 uStack_1d4;
  undefined4 *puStack_1d0;
  UIPanelX *pUStack_1cc;
  undefined4 uStack_1c8;
  undefined1 auStack_1c4 [4];
  UISliderStorage *pUStack_1c0;
  undefined *puStack_1ac;
  undefined *puStack_1a8;
  int ******ppppppiStack_1a4;
  undefined *puStack_1a0;
  undefined1 *puStack_19c;
  int *****pppppiStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [4];
  undefined4 *puStack_12c;
  undefined4 *puStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined1 auStack_f4 [4];
  uint uStack_f0;
  undefined *puStack_dc;
  undefined *puStack_d8;
  int *****pppppiStack_d4;
  undefined *puStack_d0;
  undefined1 *puStack_cc;
  int ****ppppiStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_4c;
  int ***pppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  UISliderStorage *pUStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  UISliderStorage *pUStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_14;
  
  pUVar7 = __this->m_scroller;
  if (pUVar7 != (UIScroller *)0x0) {
    pUVar7->m_Loop = true;
    pUVar7->m_Dir = 0;
    pUVar7->m_ScrollerPos = 0.0;
    pUVar7->m_minPos = (float)method;
    pUVar7->m_maxPos = in_r2;
    pUVar7->m_Spacing = in_r3;
    iStack_14 = 0;
    value.m_YMin = in_r3;
    value.m_XMin = in_r3;
    value.m_Width = in_r2;
    value.m_Height = in_r2;
    UIControl::set_Rect((UIControl *)pUVar7,value,in_stack_00000000);
    unaff_r8 = in_stack_0000000c;
    if (__this->m_scroller != (UIScroller *)0x0) {
      __this->m_scroller->m_Parent = __this;
      return;
    }
  }
  pUVar8 = (UISliderStorage *)func_0x00e899f0();
  uStack_1c = 0x9a48f;
  pUVar7 = pUVar8->m_scroller;
  pUStack_28 = __this;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (pUVar7 != (UIScroller *)0x0) {
    uVar39 = FixedToFP(CONCAT44(index,index),0,0,0,0x20);
    uVar39 = FloatVectorMult(uVar39,CONCAT44(extraout_s1,pUVar7->m_Spacing),2,0x20);
    pUVar7->m_ScrollerPos = (float)uVar39;
    SetEnable(pUVar8,index,true,method_03);
    pUVar8->m_selectPanel = index;
    return;
  }
  uVar39 = func_0x00e899f0();
  uVar10 = (undefined4)((ulonglong)uVar39 >> 0x20);
  uStack_2c = 0x9a4c9;
  iStack_38 = index;
  pUStack_34 = pUVar8;
  ppiStack_30 = &piStack_20;
  if (*(int *)((int)uVar39 + 0x84) != 0) {
    func_0x00e97d5c(&uStack_40,0x1f);
    pUVar9 = (UIControl *)(*(code *)*puStack_3c)(uStack_40,uVar10);
    if (pUVar9 != (UIControl *)0x0) {
      UIControl::set_Enable(pUVar9,value_06,(void *)0x0);
      return;
    }
  }
  uVar39 = func_0x00e899f0();
  pUVar9 = (UIControl *)((ulonglong)uVar39 >> 0x20);
  uStack_44 = 0x9a4fd;
  uStack_4c = uVar10;
  pppiStack_48 = &ppiStack_30;
  if ((pUVar9 != (UIControl *)0x0) &&
     (UIControl::SetParent(pUVar9,(void *)uVar39,(void *)0x0),
     *(int *)((int)(void *)uVar39 + 0x84) != 0)) {
    func_0x00e97d5c(&uStack_58,0x16);
    (*(code *)*puStack_54)(uStack_58,pUVar9);
    return;
  }
  __this_24 = (UIPanelX *)func_0x00e899f0();
  uStack_5c = 0x9a533;
  puStack_cc = auStack_130;
  uVar27 = (uint)bRam0141c7b0;
  puStack_dc = PTR____gxx_personality_sj0_0127c070;
  puStack_d8 = &UNK_01258474;
  puStack_d0 = &UNK_0009a6bd;
  pppppiStack_d4 = &ppppiStack_60;
  ppppiStack_60 = &pppiStack_48;
  func_0x00e0bfbc(auStack_f4);
  puVar21 = extraout_r1;
  if (uVar27 == 0) {
    uVar27 = 0xffffffff;
    uStack_f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar10;
    uStack_f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_f0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar10;
    uStack_f0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar10;
    uStack_f0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000298);
    puVar21 = PTR_DAT_0127d168;
    *(undefined4 *)PTR_DAT_0127d168 = uVar10;
    bRam0141c7b0 = 1;
  }
  uStack_110 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_10c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_108 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_114 = 0;
  uStack_f0 = 0xffffffff;
  UIPanelX::Draw(__this_24,puVar21);
  pvVar20 = (void *)__this_24[2].m_Rect.m_XMin;
  if (pvVar20 == (void *)0x0) {
    uStack_f0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_f0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_114,pvVar20);
    puStack_12c = (undefined4 *)PTR_DAT_0127d168;
    puStack_128 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_f0 = 4;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_114,(void *)*puStack_12c);
      if (!bVar6) break;
      uStack_f0 = 5;
      pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_114,(void *)*puStack_128);
      if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_f0 = 1;
        func_0x00e899f0();
      }
      uStack_f0 = 2;
      func_0x00e97d5c(&uStack_104,5);
      uStack_f0 = 3;
      (*(code *)*puStack_100)(uStack_104);
    }
    unaff_r8 = 0;
    uVar27 = 0xffffffff;
    uStack_124 = uStack_114;
    uStack_120 = uStack_110;
    uStack_11c = uStack_10c;
    uStack_118 = uStack_108;
    uStack_f0 = 0xffffffff;
    iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar12 != 0) {
      uStack_f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_fc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_f0 = 0xffffffff;
      (*(code *)*puStack_f8)(uStack_fc);
      func_0x00e0bfa4(auStack_f4);
      return;
    }
  }
  uStack_f0 = uVar27;
  func_0x00e899f0();
  uStack_f0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_f0 = 0xffffffff;
  func_0x00e0bfa0();
  cVar30 = cRam0141c7b4;
  software_interrupt(8);
  pUStack_1cc = (UIPanelX *)((int)&ppppiStack_60 * 0x10);
  uStack_134 = 0x9a78d;
  ppppppiStack_1a4 = &pppppiStack_138;
  puStack_19c = (undefined1 *)&iStack_240;
  puStack_1ac = PTR____gxx_personality_sj0_0127c070;
  puStack_1a8 = &UNK_0125848c;
  puStack_1a0 = &UNK_0009aa51;
  pppppiStack_138 = &ppppiStack_60;
  func_0x00e0bfbc(auStack_1c4,&UNK_0009aa51,&UNK_0125848c,extraout_r3 << 4);
  puVar21 = extraout_r1_00;
  if (cVar30 == '\0') {
    pUStack_1c0 = (UISliderStorage *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar10;
    pUStack_1c0 = (UISliderStorage *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    pUStack_1c0 = (UISliderStorage *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar10;
    pUStack_1c0 = (UISliderStorage *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar10;
    pUStack_1c0 = (UISliderStorage *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000298);
    puVar21 = PTR_DAT_0127d168;
    *(undefined4 *)PTR_DAT_0127d168 = uVar10;
    cRam0141c7b4 = '\x01';
  }
  uStack_1f4 = 0;
  uStack_1f0 = 0;
  uStack_1ec = 0;
  uStack_1e8 = 0;
  uStack_204 = 0;
  uStack_1fc = 0;
  pUStack_1c0 = (UISliderStorage *)0xffffffff;
  UIPanelX::Destory(pUStack_1cc,puVar21);
  if ((void *)pUStack_1cc[2].m_Id != (void *)0x0) {
    pUStack_1c0 = (UISliderStorage *)0xffffffff;
    puVar24 = &uStack_214;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar24,(void *)pUStack_1cc[2].m_Id);
    uStack_1f4 = uStack_214;
    uStack_1f0 = uStack_210;
    uStack_1ec = uStack_20c;
    uStack_1e8 = uStack_208;
    puStack_238 = (undefined4 *)PTR_DAT_0127d168;
    puStack_23c = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      pUStack_1c0 = (UISliderStorage *)0x3;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1f4,(void *)*puStack_238);
      if (!bVar6) break;
      pUStack_1c0 = (UISliderStorage *)0x4;
      pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_1f4,(void *)*puStack_23c);
      if (pUVar11 != (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_1c0 = (UISliderStorage *)0x1;
        func_0x00e97d5c(&uStack_1e4,7);
        pUStack_1c0 = (UISliderStorage *)0x2;
        (*(code *)*puStack_1e0)(uStack_1e4);
      }
    }
    pUVar8 = (UISliderStorage *)0x53;
    uStack_224 = CONCAT44(uStack_1f0,uStack_1f4);
    auVar4._8_4_ = uStack_1ec;
    auVar4._0_8_ = uStack_224;
    auVar4._12_4_ = uStack_1e8;
    iVar12 = -1;
    uStack_21c = auVar4._8_8_;
    pUStack_1c0 = (UISliderStorage *)0xffffffff;
    iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    cVar30 = iVar13 < 0;
    cVar29 = '\0';
    uVar28 = 1;
    if (iVar13 == 0) goto LAB_0009ab22;
    pUStack_1c0 = (UISliderStorage *)0xffffffff;
    func_0x00e97d9c(&uStack_1d4,0,*(undefined4 *)PTR_DAT_0127c314);
    pUStack_1c0 = (UISliderStorage *)0xffffffff;
    (*(code *)*puStack_1d0)(uStack_1d4);
    puVar24 = (undefined4 *)0x0;
    cVar30 = pUStack_1cc[2].m_Id < 0;
    cVar29 = false;
    uVar28 = true;
    if (pUStack_1cc[2].m_Id == 0) goto LAB_0009ab18;
    pUStack_1c0 = (UISliderStorage *)0xffffffff;
    func_0x00e97d5c(&uStack_1d4,0x17);
    pUStack_1c0 = (UISliderStorage *)0xffffffff;
    (*(code *)*puStack_1d0)(uStack_1d4);
  }
  uStack_1c8 = 0;
  pvVar20 = (void *)pUStack_1cc[2].m_Rect.m_XMin;
  if (pvVar20 == (void *)0x0) {
LAB_0009aafc:
    func_0x00e0bfa4(auStack_1c4);
    return;
  }
  iStack_240 = 0;
  pUStack_1c0 = (UISliderStorage *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_204,pvVar20);
  puStack_238 = (undefined4 *)PTR_DAT_0127d168;
  puStack_23c = (undefined4 *)PTR_DAT_0127d1b4;
  while( true ) {
    pUStack_1c0 = (UISliderStorage *)0x7;
    bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_204,(void *)*puStack_238);
    iVar12 = iStack_240;
    if (!bVar6) break;
    pUStack_1c0 = (UISliderStorage *)0x8;
    pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_204,(void *)*puStack_23c);
    if (pUVar11 != (UnityEngine_GUILayoutEntry *)0x0) {
      pUStack_1c0 = (UISliderStorage *)0x5;
      func_0x00e97d5c(&uStack_1dc,7);
      pUStack_1c0 = (UISliderStorage *)0x6;
      (*(code *)*puStack_1d8)(uStack_1dc);
    }
  }
  puVar24 = (undefined4 *)0xab;
  pUVar8 = (UISliderStorage *)0xffffffff;
  uStack_234 = uStack_204;
  uStack_22c = uStack_1fc;
  pUStack_1c0 = (UISliderStorage *)0xffffffff;
  iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
  cVar30 = iVar13 < 0;
  cVar29 = '\0';
  uVar28 = 1;
  if (iVar13 == 0) goto LAB_0009ab3e;
  pUStack_1c0 = (UISliderStorage *)0xffffffff;
  func_0x00e97d9c(&uStack_1d4,0,*(undefined4 *)PTR_DAT_0127c314);
  pcVar22 = (code *)*puStack_1d0;
  uVar10 = uStack_1d4;
  do {
    pUStack_1c0 = pUVar8;
    (*pcVar22)(uVar10);
    bVar6 = puVar24 == (undefined4 *)0xab;
    iVar13 = (int)puVar24 + -0xab;
    if (!bVar6) {
      iVar13 = iVar12;
    }
    uVar28 = bVar6 || iVar12 == 0;
    cVar30 = iVar13 < 0;
    cVar29 = bVar6 && SBORROW4((int)puVar24,0xab);
    if (bVar6 || iVar12 == 0) {
      if (pUStack_1cc[2].m_Rect.m_XMin != 0.0) {
        pUStack_1c0 = (UISliderStorage *)0xffffffff;
        func_0x00e97d5c(&uStack_1d4,0x17);
        pUStack_1c0 = (UISliderStorage *)0xffffffff;
        (*(code *)*puStack_1d0)(uStack_1d4);
        goto LAB_0009aafc;
      }
LAB_0009ab18:
      pUStack_1c0 = (UISliderStorage *)0xffffffff;
      func_0x00e899f0();
LAB_0009ab22:
      pUStack_1c0 = (UISliderStorage *)iVar12;
      func_0x00e899f0();
      pUStack_1c0 = (UISliderStorage *)0xffffffff;
      func_0x00085808(0);
      pUStack_1c0 = (UISliderStorage *)0xffffffff;
      func_0x00e0bfa0();
LAB_0009ab3e:
      pUStack_1c0 = pUVar8;
      func_0x00e899f0();
    }
    pUVar7 = (UIScroller *)0x0;
    pUStack_1c0 = (UISliderStorage *)0xffffffff;
    uVar10 = func_0x00085808(iVar12);
    pcVar22 = extraout_r2;
  } while (!(bool)uVar28 && cVar30 == cVar29);
  pUVar14 = (UISliderStorage *)(iVar12 * 0x200);
  fStack_2ac = 0.0;
  pUStack_2b0 = (UIImage *)0x0;
  pUVar17 = pUVar14;
  if (pUVar14->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&pvStack_2a8,6,pUVar14->m_scroller,extraout_r3_00 << 4);
    (*(code *)*puStack_2a4)(pvStack_2a8);
    if (pUVar14->m_drawPropsPanels != (void *)0x0) {
      func_0x00e97d5c(&pvStack_2a8,0x17);
      (*(code *)*puStack_2a4)(pvStack_2a8);
      if (pUVar14->m_scroller != (UIScroller *)0x0) {
        pvStack_2c0 = (void *)0x0;
        fVar32 = UnityEngine.Mathf::Clamp
                           ((void *)0x0,value_07,min_00,max_00,
                            (void *)pUVar14->m_scroller->m_ScrollerPos);
        if (pUVar14->m_scroller != (UIScroller *)0x0) {
          method_05 = &pUVar14->m_showRect;
          __this_02.m_YMin = (float)extraout_s1_00;
          __this_02.m_XMin = fVar32;
          __this_02.m_Width = (float)extraout_s2;
          __this_02.m_Height = extraout_s3;
          fVar32 = UnityEngine.Rect::get_x(__this_02,method_05);
          unaff_d8._4_4_ = (int)extraout_r0;
          unaff_d8._0_4_ = extraout_r0;
          __this_03.m_YMin = (float)extraout_s1_01;
          __this_03.m_XMin = fVar32;
          __this_03.m_Width = (float)extraout_s2_00;
          __this_03.m_Height = extraout_s3_00;
          fVar32 = UnityEngine.Rect::get_width(__this_03,method_05);
          unaff_d10 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                      0x20);
          __this_04.m_YMin = (float)extraout_s1_02;
          __this_04.m_XMin = fVar32;
          __this_04.m_Width = (float)extraout_s2_01;
          __this_04.m_Height = extraout_s3_01;
          fVar32 = UnityEngine.Rect::get_y(__this_04,method_05);
          in_q6._4_4_ = extraout_r0_01;
          in_q6._0_4_ = extraout_r0_01;
          __this_05.m_YMin = (float)extraout_s1_03;
          __this_05.m_XMin = fVar32;
          __this_05.m_Width = (float)extraout_s2_02;
          __this_05.m_Height = extraout_s3_02;
          UnityEngine.Rect::get_height(__this_05,method_05);
          unaff_d14 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,
                                      0x20);
          pUVar8 = (UISliderStorage *)method_05;
          if (pUVar14->m_PropsPanels != (void *)0x0) {
            func_0x00e97d5c(&pvStack_2a8,0x14);
            pUStack_2b4 = (UIImage *)(*(code *)*puStack_2a4)(pvStack_2a8);
            if (0 < (int)pUStack_2b4) {
              unaff_d8 = FloatVectorAdd(unaff_d8,unaff_d10,2);
              auVar36._0_8_ = in_q6._0_8_;
              unaff_d10 = FloatVectorAdd(auVar36._0_8_,unaff_d14,2);
              unaff_r11 = (UIImage *)&pvStack_2a8;
              unaff_d9._0_4_ = 0.5;
              unaff_d9._4_4_ = 0.5;
              auVar36._12_4_ = in_q6._12_4_;
              auVar36._8_4_ = 0x3e4ccccd;
              in_q6._8_8_ = auVar36._8_8_;
              in_q6._0_8_ = FixedToFP(CONCAT44(pUStack_2b4,pUStack_2b4),0,0,0,0x20);
              iVar12 = 0;
              do {
                pUVar17 = pUVar14;
                pUVar8 = (UISliderStorage *)method_05;
                unaff_r10 = (UIImage *)&pUStack_2b0;
                if (pUVar14->m_PropsPanels == (void *)0x0) goto LAB_0009ae5e;
                func_0x00e97d5c(unaff_r11,0x1f);
                pUVar7 = (UIScroller *)(*(code *)*puStack_2a4)(pvStack_2a8,iVar12);
                pUVar15 = pUVar14->m_scroller;
                if (pUVar15 == (UIScroller *)0x0) goto LAB_0009ae5e;
                unaff_d11._0_4_ = pUVar15->m_Spacing;
                pvStack_2c0 = (void *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,value_08,min_01,max_01,(void *)pUVar15->m_ScrollerPos);
                uVar39 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
                unaff_d14 = FixedToFP(CONCAT44(extraout_s1_04,pUVar14->m_panelWidth),0,0,0,0x20);
                uVar39 = FloatVectorMult(uVar39,unaff_d11,2,0x20);
                uVar39 = FloatVectorAdd(unaff_d8,uVar39,2);
                uVar39 = FloatVectorSub(uVar39,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
                uVar41 = FloatVectorMult(unaff_d14,0xbf000000bf000000,2,0x20);
                unaff_d15 = (UnityEngine_Vector2)FloatVectorAdd(uVar39,uVar41,2);
                __this_06.m_YMin = (float)extraout_s1_04;
                __this_06.m_XMin = (float)pUVar14->m_panelWidth;
                __this_06.m_Width = (float)extraout_s2_03;
                __this_06.m_Height = extraout_s3_03;
                UnityEngine.Rect::get_x(__this_06,method_05);
                uVar39 = FloatVectorAdd(unaff_d14,unaff_d15,2);
                fVar32 = (float)uVar39;
                fVar34 = (float)((ulonglong)uVar39 >> 0x20);
                if (extraout_r0_04 <= fVar32) {
                  unaff_r10 = (UIImage *)pUVar14->m_panelWidth;
                  __this_07.m_YMin = extraout_r0_04;
                  __this_07.m_XMin = extraout_r0_04;
                  __this_07.m_Width = fVar32;
                  __this_07.m_Height = fVar34;
                  UnityEngine.Rect::get_x(__this_07,method_05);
                  pUVar17 = (UISliderStorage *)method_05;
                  pUVar8 = pUVar14;
                  if (pUVar14->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                  uVar39 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
                  uVar41 = FloatVectorMult(in_q6._0_8_,
                                           CONCAT44(extraout_s1_07,pUVar14->m_scroller->m_Spacing),2
                                           ,0x20);
                  uVar39 = FloatVectorAdd(unaff_d15,uVar39,2);
                  fVar32 = (float)uVar39;
                  fVar34 = (float)((ulonglong)uVar39 >> 0x20);
                  uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar41,2);
                  uVar10 = (undefined4)((ulonglong)uVar39 >> 0x20);
                  if ((float)uVar39 < fVar32) {
                    pUVar8 = (UISliderStorage *)pUVar14->m_panelWidth;
                    __this_08.m_Width = fVar32;
                    __this_08.m_XMin = (float)(int)uVar39;
                    __this_08.m_YMin = (float)(int)((ulonglong)uVar39 >> 0x20);
                    __this_08.m_Height = fVar34;
                    UnityEngine.Rect::get_x(__this_08,method_05);
                    pUVar17 = pUVar14;
                    unaff_r10 = (UIImage *)method_05;
                    if (pUVar14->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                    fVar32 = pUVar14->m_scroller->m_Spacing;
                    uVar39 = FixedToFP(CONCAT44(pUVar8,pUVar8),0,0,0,0x20);
                    uVar41 = FloatVectorMult(in_q6._0_8_,CONCAT44(extraout_s1_08,fVar32),2,0x20);
                    uVar39 = FloatVectorAdd(unaff_d15,uVar39,2);
                    uVar41 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar41,2);
                    __this_09.m_YMin = (float)extraout_s1_08;
                    __this_09.m_XMin = fVar32;
                    __this_09.m_Width = (float)extraout_s2_06;
                    __this_09.m_Height = extraout_s3_06;
                    UnityEngine.Rect::get_x(__this_09,method_05);
                    uVar41 = FloatVectorSub(uVar39,uVar41,2,0x20);
                    uVar39 = FixedToFP(CONCAT44(extraout_s1_09,pUVar14->m_panelWidth),0,0,0,0x20);
                    uVar39 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar39,2,0x20);
                    unaff_d15 = (UnityEngine_Vector2)FloatVectorAdd(uVar41,uVar39,2);
                    uVar10 = extraout_s1_09;
                    fVar32 = extraout_s2_07;
                    fVar34 = extraout_s3_07;
                  }
                }
                else {
                  __this_10.m_YMin = extraout_r0_04;
                  __this_10.m_XMin = extraout_r0_04;
                  __this_10.m_Width = fVar32;
                  __this_10.m_Height = fVar34;
                  UnityEngine.Rect::get_x(__this_10,method_05);
                  if (pUVar14->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                  fVar32 = pUVar14->m_scroller->m_Spacing;
                  uVar39 = FloatVectorMult(in_q6._0_8_,CONCAT44(extraout_s1_05,fVar32),2,0x20);
                  __this_11.m_YMin = (float)extraout_s1_05;
                  __this_11.m_XMin = fVar32;
                  __this_11.m_Width = (float)extraout_s2_04;
                  __this_11.m_Height = extraout_s3_04;
                  UnityEngine.Rect::get_x(__this_11,method_05);
                  uVar41 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar39,2);
                  uVar39 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),unaff_d15,2,0x20);
                  unaff_d15 = (UnityEngine_Vector2)FloatVectorSub(uVar41,uVar39,2,0x20);
                  uVar10 = extraout_s1_06;
                  fVar32 = extraout_s2_05;
                  fVar34 = extraout_s3_05;
                }
                uVar39 = FixedToFP(CONCAT44(uVar10,pUVar14->m_panelWidth),0,0,0,0x20);
                uVar39 = FloatVectorMult(uVar39,0x3f0000003f000000,2,0x20);
                unaff_d14 = FloatVectorAdd(unaff_d15,uVar39,2);
                unaff_d11 = FloatVectorSub(unaff_d8,unaff_d14,2,0x20);
                __this_12.m_YMin = (float)uVar10;
                __this_12.m_XMin = (float)pUVar14->m_panelWidth;
                __this_12.m_Width = fVar32;
                __this_12.m_Height = fVar34;
                UnityEngine.Rect::get_width(__this_12,method_05);
                uVar39 = FloatVectorAbsolute(unaff_d11,4);
                uVar41 = FloatVectorSub(0x3f8000003f800000,
                                        CONCAT44(extraout_r0_10,(float)uVar39 / extraout_r0_10),2,
                                        0x20);
                uVar42 = FixedToFP(CONCAT44((int)((ulonglong)uVar39 >> 0x20),pUVar14->m_panelWidth),
                                   0,0,0,0x20);
                unaff_d15 = (UnityEngine_Vector2)FloatVectorMax(in_q6._8_8_,uVar41,2,0x20);
                uVar39 = FixedToFP(CONCAT44(extraout_s5,pUVar14->m_panelHeight),0,0,0,0x20);
                uVar41 = FloatVectorMult(uVar42,unaff_d15,2,0x20);
                uVar39 = FloatVectorMult(uVar39,unaff_d15,2,0x20);
                uVar41 = FloatVectorMult(uVar41,0x3f0000003f000000,2,0x20);
                uVar39 = FloatVectorMult(uVar39,0x3f0000003f000000,2,0x20);
                UVar1 = (UnityEngine_Vector2)FloatVectorSub(unaff_d14,uVar41,2,0x20);
                uVar39 = FloatVectorSub(unaff_d10,uVar39,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar39,(float)((ulonglong)uVar39 >> 0x20),
                           (UIImage *)&pUStack_2b0);
                UVar1.y = extraout_s1_10;
                UVar1.x = extraout_s0;
                pvStack_2c0 = (void *)unaff_d15.x;
                UpdatePropsPanel(pUVar14,(UISliderStorage_UIDragPanel *)pUVar7,UVar1,scaleFactor,
                                 pUStack_2b0);
                pUVar17 = pUVar14;
                pUVar8 = (UISliderStorage *)method_05;
                unaff_r10 = (UIImage *)&pUStack_2b0;
                if (pUVar7 == (UIScroller *)0x0) goto LAB_0009ae5e;
                *(void **)&pUVar7->m_Move = (void *)unaff_d15.x;
                Sort(pUVar14,(UISliderStorage_UIDragPanel *)pUVar7,method_01);
                iVar12 = iVar12 + 1;
              } while (iVar12 < (int)pUStack_2b4);
            }
            return;
          }
        }
      }
    }
  }
LAB_0009ae5e:
  func_0x00e899f0();
  pUVar16 = pUVar17->klass;
  __this_29 = pUVar17->monitor;
  pUVar14 = pUVar17->m_Parent;
  pvStack_2c8 = (void *)(pUVar17->m_Rect).m_XMin;
  pfStack_2d4 = &(pUVar17->m_Rect).m_YMin;
  pSStack_2cc = (System_Collections_ArrayList *)(pUVar17->m_Id + -0x4c);
  iStack_2c4 = 0x9ae63;
  __this_25 = (UISliderStorage *)auStack_300;
  auStack_300._0_8_ = in_q6._0_8_;
  auStack_300._8_8_ = in_q6._8_8_;
  pUVar17 = pUVar16;
  if (extraout_r1_01 != (UISliderStorage *)0x0) {
    pUVar17 = (UISliderStorage *)extraout_r1_01->m_FingerId;
  }
  pUStack_3f0 = pUVar16;
  pUStack_3ec = extraout_r1_01;
  uStack_320 = unaff_d8;
  UStack_318._0_8_ = unaff_d9;
  UStack_318._8_8_ = unaff_d10;
  uStack_308 = unaff_d11;
  auStack_2f0._0_8_ = unaff_d14;
  auStack_2f0._8_8_ = unaff_d15;
  pUStack_2e0 = pUVar7;
  pUStack_2dc = unaff_r10;
  pUStack_2d8 = unaff_r11;
  pUStack_2d0 = pUVar8;
  if ((extraout_r1_01 != (UISliderStorage *)0x0 && pUVar17 != (UISliderStorage *)0x0) &&
     (__this_25 = UIDragGrid::GetElements((UIDragGrid *)pUVar17,(void *)0x0),
     pUStack_3f4 = __this_25, __this_25 != (UISliderStorage *)0x0)) {
    unaff_d8._0_4_ = pvStack_2c0;
    pUVar8 = (UISliderStorage *)0x0;
    uStack_3e0 = FloatVectorMult(unaff_d8,0x41f0000041f00000,2,0x20);
    in_q6 = (undefined1  [16])0x0;
    uStack_3e8 = FloatVectorMult(unaff_d8,0x4188000041880000,2,0x20);
    uStack_3d0 = CONCAT44(pUVar14,pUVar14);
    uStack_3d8 = CONCAT44(__this_29,__this_29);
    uVar39 = FloatVectorMult(unaff_d8,0x41b0000041b00000,2,0x20);
    uVar39 = FPToFixed(uVar39,0,0,3,0x20);
    UStack_400 = (UnityEngine_Vector2)FixedToFP(uVar39,0,0,0,0x20);
    while( true ) {
      __this_25 = pUStack_3f4;
      func_0x00e97d5c((UISliderStorage *)&pvStack_328,0x14,pUStack_3f4);
      iVar12 = (*(code *)*puStack_324)(pvStack_328);
      if (iVar12 <= (int)pUVar8) {
        return;
      }
      func_0x00e97d5c((UISliderStorage *)&pvStack_328,0x1f,__this_25);
      unaff_r11 = (UIImage *)(*(code *)*puStack_324)(pvStack_328,pUVar8);
      pUVar14 = (UISliderStorage *)&pvStack_328;
      if (unaff_r11 == (UIImage *)0x0) break;
      uVar39 = FixedToFP(CONCAT44(extraout_s1_18,pUVar16->m_IconWidth),0,0,0,0x20);
      iVar37 = pUVar16->m_IconShadowWidth;
      uVar39 = FloatVectorMult(uVar39,unaff_d8,2,0x20);
      iVar38 = pUVar16->m_IconShadowHeight;
      pUVar17 = (UISliderStorage *)(unaff_r11->m_Rect).m_YMin;
      uVar39 = FPToFixed(uVar39,0,0,3,0x20);
      uVar41 = FixedToFP(CONCAT44(extraout_s3_12,pUVar16->m_IconHeight),0,0,0,0x20);
      iVar13 = (3 - (int)pUVar8 / 3) * pUVar16->m_colSpacing;
      __this_25 = (UISliderStorage *)((int)pUVar8 % 3 + 1);
      iVar12 = (int)__this_25 * pUVar16->m_rowSpacing;
      uVar42 = FloatVectorMult(uVar41,unaff_d8,2,0x20);
      uVar43 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
      uVar41 = FixedToFP(uVar39,0,0,0,0x20);
      pUVar33 = (UISliderStorage *)uVar41;
      uVar42 = FPToFixed(uVar42,0,0,3,0x20);
      uVar40 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      uVar43 = FloatVectorMult(uVar43,unaff_d8,2,0x20);
      unaff_d10 = FixedToFP(uVar42,0,0,0,0x20);
      uVar40 = FloatVectorMult(uVar40,unaff_d8,2,0x20);
      iVar12 = ((int)pUVar8 % 3) * (int)uVar39;
      uVar39 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      uVar39 = FloatVectorAdd(uStack_3d8,uVar39,2);
      uVar39 = FloatVectorAdd(uVar39,uVar40,2);
      uVar39 = FPToFixed(uVar39,0,0,3,0x20);
      unaff_d11 = FixedToFP(uVar39,0,0,0,0x20);
      iVar12 = (int)uVar42 * (2 - (int)pUVar8 / 3);
      pUVar35 = (UISliderStorage *)unaff_d11;
      pUStack_3bc = (UISliderStorage *)unaff_r11->m_Id;
      uVar39 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      pUStack_3b4 = (UIImage *)(unaff_r11->m_Rect).m_XMin;
      pUStack_3c4 = unaff_r11->m_Parent;
      uVar39 = FloatVectorAdd(uStack_3d0,uVar39,2);
      pUStack_3b8 = (UINumeric *)(unaff_r11->m_ClipRect).m_Width;
      uStack_41c = 0;
      uVar39 = FloatVectorAdd(uVar39,uVar43,2);
      uStack_338 = in_q6._0_8_;
      uStack_330 = in_q6._8_8_;
      fVar32 = (float)unaff_d10;
      uVar39 = FPToFixed(uVar39,0,0,3,0x20);
      unaff_d9 = FixedToFP(uVar39,0,0,0,0x20);
      pUVar16 = (UISliderStorage *)unaff_d9;
      __this_13.m_Width = (float)(int)uVar42;
      __this_13.m_XMin = (float)(int)uVar41;
      __this_13.m_YMin = (float)(int)((ulonglong)uVar41 >> 0x20);
      __this_13.m_Height = (float)((ulonglong)uVar42 >> 0x20);
      pUStack_420 = (UISliderStorage *)fVar32;
      pUStack_3c0 = pUVar8;
      UnityEngine.Rect::_ctor(__this_13,left,top,width,height,&uStack_338);
      uVar39 = FixedToFP(CONCAT44(unaff_d15.y,iVar38),0,0,0,0x20);
      uVar41 = FixedToFP(CONCAT44(SUB84(unaff_d14,4),iVar37),0,0,0,0x20);
      unaff_d15 = (UnityEngine_Vector2)FloatVectorMult(uVar39,unaff_d8,2,0x20);
      unaff_d14 = FloatVectorMult(uVar41,unaff_d8,2,0x20);
      pUVar8 = pUVar33;
      pUVar14 = pUVar35;
      __this_29 = (UISliderStorage *)0x0;
      if (pUVar17 == (UISliderStorage *)0x0) break;
      __this_25 = (UISliderStorage *)0x0;
      pUStack_420 = (UISliderStorage *)uStack_330._4_4_;
      __this_29 = (UISliderStorage *)0x0;
      uStack_41c = 0;
      value_00.m_YMin = (float)extraout_s1_19;
      value_00.m_XMin = (float)extraout_s0_07;
      value_00.m_Width = (float)extraout_s2_12;
      value_00.m_Height = extraout_s3_13;
      pUStack_3c8 = pUVar17;
      UIImage::set_Rect((UIImage *)pUVar17,value_00,(void *)uStack_338);
      uStack_41c = 0;
      uStack_348 = in_q6._0_8_;
      uStack_340 = in_q6._8_8_;
      __this_14.m_YMin = (float)extraout_s1_20;
      __this_14.m_XMin = (float)extraout_s0_08;
      __this_14.m_Width = (float)extraout_s2_13;
      __this_14.m_Height = extraout_s3_14;
      pUStack_420 = (UISliderStorage *)fVar32;
      UnityEngine.Rect::_ctor
                (__this_14,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),width_00,
                 height_00,&uStack_348);
      if (pUStack_3c4 == (UISliderStorage *)0x0) break;
      __this_25 = uStack_340._4_4_;
      pUStack_420 = uStack_340._4_4_;
      uStack_41c = 0;
      value_01.m_YMin = (float)extraout_s1_21;
      value_01.m_XMin = (float)extraout_s0_09;
      value_01.m_Width = (float)extraout_s2_14;
      value_01.m_Height = extraout_s3_15;
      UIControl::set_Rect((UIControl *)pUStack_3c4,value_01,(void *)uStack_348);
      uStack_41c = 0;
      uStack_358 = in_q6._0_8_;
      uStack_350 = in_q6._8_8_;
      __this_15.m_YMin = (float)extraout_s1_22;
      __this_15.m_XMin = (float)extraout_s0_10;
      __this_15.m_Width = (float)extraout_s2_15;
      __this_15.m_Height = extraout_s3_16;
      pUStack_420 = (UISliderStorage *)fVar32;
      UnityEngine.Rect::_ctor
                (__this_15,(float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),width_01
                 ,height_01,&uStack_358);
      if (pUStack_3b4 == (UIImage *)0x0) break;
      __this_25 = uStack_350._4_4_;
      pUStack_420 = uStack_350._4_4_;
      uStack_41c = 0;
      value_02.m_YMin = (float)extraout_s1_23;
      value_02.m_XMin = (float)extraout_s0_11;
      value_02.m_Width = (float)extraout_s2_16;
      value_02.m_Height = extraout_s3_17;
      UIImage::set_Rect(pUStack_3b4,value_02,(void *)uStack_358);
      uVar39 = FloatVectorSub(unaff_d11,uStack_3e8,2,0x20);
      uVar41 = FloatVectorSub(unaff_d9,uStack_3e0,2,0x20);
      uStack_41c = 0;
      uStack_368 = in_q6._0_8_;
      uStack_360 = in_q6._8_8_;
      __this_16.m_Width = (float)(int)uVar41;
      __this_16.m_XMin = (float)(int)uVar39;
      __this_16.m_YMin = (float)(int)((ulonglong)uVar39 >> 0x20);
      __this_16.m_Height = (float)((ulonglong)uVar41 >> 0x20);
      pUStack_420 = (UISliderStorage *)fVar32;
      UnityEngine.Rect::_ctor
                (__this_16,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20),width_02
                 ,height_02,&uStack_368);
      if (pUStack_3b8 == (UINumeric *)0x0) break;
      __this_25 = uStack_360._4_4_;
      pUStack_420 = uStack_360._4_4_;
      value_03.m_YMin = (float)extraout_s1_24;
      value_03.m_XMin = (float)extraout_s0_12;
      value_03.m_Width = (float)extraout_s2_17;
      value_03.m_Height = extraout_s3_18;
      UINumeric::set_Rect(pUStack_3b8,value_03,(void *)uStack_368);
      uStack_41c = 0;
      uStack_378 = in_q6._0_8_;
      uStack_370 = in_q6._8_8_;
      __this_17.m_YMin = (float)extraout_s1_25;
      __this_17.m_XMin = (float)extraout_s0_13;
      __this_17.m_Width = (float)extraout_s2_18;
      __this_17.m_Height = extraout_s3_19;
      pUStack_420 = (UISliderStorage *)fVar32;
      pUStack_3c4 = pUVar16;
      UnityEngine.Rect::_ctor
                (__this_17,(float)extraout_d2_02,(float)((ulonglong)extraout_d2_02 >> 0x20),width_03
                 ,height_03,&uStack_378);
      pUVar17 = pUStack_3bc;
      __this_29 = pUVar35;
      pUVar16 = pUVar33;
      if (pUStack_3bc == (UISliderStorage *)0x0) break;
      pUStack_420 = (UISliderStorage *)uStack_370._4_4_;
      uStack_41c = 0;
      value_04.m_YMin = (float)extraout_s1_26;
      value_04.m_XMin = (float)extraout_s0_14;
      value_04.m_Width = (float)extraout_s2_19;
      value_04.m_Height = extraout_s3_20;
      UIImage::set_Rect((UIImage *)pUStack_3bc,value_04,(void *)uStack_378);
      __this_25 = (UISliderStorage *)&(unaff_r11->m_Rect).m_Height;
      __this_18.m_YMin = (float)extraout_s1_27;
      __this_18.m_XMin = (float)extraout_s0_15;
      __this_18.m_Width = (float)extraout_s2_20;
      __this_18.m_Height = extraout_s3_21;
      fVar34 = UnityEngine.Rect::get_width(__this_18,__this_25);
      unaff_d9._4_4_ = extraout_r0_11;
      unaff_d9._0_4_ = extraout_r0_11;
      __this_19.m_YMin = (float)extraout_s1_28;
      __this_19.m_XMin = fVar34;
      __this_19.m_Width = (float)extraout_s2_21;
      __this_19.m_Height = extraout_s3_22;
      UnityEngine.Rect::get_height(__this_19,__this_25);
      UVar1 = (UnityEngine_Vector2)FloatVectorMult(unaff_d9,unaff_d8,2,0x20);
      uVar39 = FloatVectorMult(CONCAT44(extraout_r0_12,extraout_r0_12),unaff_d8,2,0x20);
      uStack_37c = 0;
      pvStack_380 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (UVar1,(float)uVar39,(float)((ulonglong)uVar39 >> 0x20),&pvStack_380);
      UVar2.y = extraout_s1_29;
      UVar2.x = extraout_s0_16;
      UIImage::SetSize((UIImage *)pUVar17,UVar2,pvStack_380);
      pUVar14 = pUStack_3ec;
      pUVar8 = pUVar17;
      if (((void *)pUStack_3ec->m_FingerId == (void *)0x0) ||
         (pUVar9 = *(UIControl **)(pUStack_3ec->m_FingerId + 0x54), pUVar8 = pUVar35,
         pUVar9 == (UIControl *)0x0)) break;
      pUVar17 = (UISliderStorage *)UIControl::get_Id(pUVar9,(void *)0x0);
      pUVar16 = pUStack_3f0;
      if (pUStack_3c0 == pUVar17) {
        __this_29 = pUVar33;
        if ((void *)pUVar14->m_FingerId == (void *)0x0) break;
        unaff_r11 = (UIImage *)0x0;
        __this_25 = *(UISliderStorage **)(pUVar14->m_FingerId + 0x54);
        uStack_41c = 0;
        uStack_390 = in_q6._0_8_;
        uStack_388 = in_q6._8_8_;
        __this_20.m_YMin = (float)extraout_s1_30;
        __this_20.m_XMin = (float)extraout_s0_17;
        __this_20.m_Width = (float)extraout_s2_22;
        __this_20.m_Height = extraout_s3_23;
        pUStack_420 = (UISliderStorage *)fVar32;
        UnityEngine.Rect::_ctor
                  (__this_20,(float)extraout_d2_03,(float)((ulonglong)extraout_d2_03 >> 0x20),
                   width_04,height_04,&uStack_390);
        if (__this_25 == (UISliderStorage *)0x0) break;
        pUStack_420 = (UISliderStorage *)uStack_388._4_4_;
        uStack_41c = 0;
        value_05.m_YMin = (float)extraout_s1_31;
        value_05.m_XMin = (float)extraout_s0_18;
        value_05.m_Width = (float)extraout_s2_23;
        value_05.m_Height = extraout_s3_24;
        UIImage::set_Rect((UIImage *)__this_25,value_05,(void *)uStack_390);
        if ((void *)pUVar14->m_FingerId == (void *)0x0) break;
        __this_25 = *(UISliderStorage **)(pUVar14->m_FingerId + 0x54);
        uStack_394 = 0;
        pvStack_398 = (void *)0x0;
        __this_00.y = extraout_s1_32;
        __this_00.x = extraout_s0_19;
        UnityEngine.Vector2::_ctor(__this_00,x_00,y_00,&pvStack_398);
        if (__this_25 == (UISliderStorage *)0x0) break;
        size.y = extraout_s1_33;
        size.x = extraout_s0_20;
        UIImage::SetSize((UIImage *)__this_25,size,pvStack_398);
        if ((void *)pUVar14->m_FingerId == (void *)0x0) break;
        __this_26 = *(UIControlVisible **)(pUVar14->m_FingerId + 0x54);
        pUVar14 = (UISliderStorage *)0x0;
        if (__this_26 == (UIControlVisible *)0x0) break;
        pUStack_420 = (UISliderStorage *)(pUVar16->m_showRect).m_Height;
        uStack_41c = 0;
        clip_rect.m_YMin = (float)extraout_s1_34;
        clip_rect.m_XMin = (float)extraout_s0_21;
        clip_rect.m_Width = (float)extraout_s2_24;
        clip_rect.m_Height = extraout_s3_25;
        UIControlVisible::SetClip(__this_26,clip_rect,(UIImage *)(pUVar16->m_showRect).m_XMin);
      }
      UVar1 = (UnityEngine_Vector2)FPToFixed(unaff_d15,0,0,3,0x20);
      uStack_39c = 0;
      uVar3 = FPToFixed(unaff_d14,0,0,3,0x20);
      pvStack_3a0 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UVar1,(float)uVar3,(float)(uVar3 >> 0x20),&pvStack_3a0);
      __this_29 = pUStack_3c8;
      size_00.y = extraout_s1_11;
      size_00.x = extraout_s0_00;
      UIImage::SetSize((UIImage *)pUStack_3c8,size_00,pvStack_3a0);
      UVar2 = (UnityEngine_Vector2)FixedToFP((uVar3 << 0x20) + (uVar3 & 0xffffffff),0,0,0,0x20);
      uVar39 = FixedToFP(((longlong)UVar1 << 0x20) + (ulonglong)(uint)UVar1.x,0,0,0,0x20);
      uStack_3a4 = 0;
      pvStack_3a8 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (UVar2,(float)uVar39,(float)((ulonglong)uVar39 >> 0x20),&pvStack_3a8);
      __this_22 = pUStack_3b4;
      size_01.y = extraout_s1_12;
      size_01.x = extraout_s0_01;
      UIImage::SetSize(pUStack_3b4,size_01,pvStack_3a8);
      uStack_3ac = 0;
      pvStack_3b0 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UStack_400,x,y,&pvStack_3b0);
      __this_21 = pUStack_3b8;
      pUStack_420 = (UISliderStorage *)0x0;
      size_02.y = extraout_s1_13;
      size_02.x = extraout_s0_02;
      UIControlVisible::SetSpriteSize((UIControlVisible *)pUStack_3b8,0,size_02,pvStack_3b0);
      pUStack_420 = (UISliderStorage *)(pUVar16->m_showRect).m_Height;
      uStack_41c = 0;
      clip_rect_00.m_YMin = (float)extraout_s1_14;
      clip_rect_00.m_XMin = (float)extraout_s0_03;
      clip_rect_00.m_Width = (float)extraout_s2_08;
      clip_rect_00.m_Height = extraout_s3_08;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_29,clip_rect_00,(UIImage *)(pUVar16->m_showRect).m_XMin)
      ;
      pUStack_420 = (UISliderStorage *)(pUVar16->m_showRect).m_Height;
      uStack_41c = 0;
      clip_rect_01.m_YMin = (float)extraout_s1_15;
      clip_rect_01.m_XMin = (float)extraout_s0_04;
      clip_rect_01.m_Width = (float)extraout_s2_09;
      clip_rect_01.m_Height = extraout_s3_09;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_22,clip_rect_01,(UIImage *)(pUVar16->m_showRect).m_XMin)
      ;
      pUStack_420 = (UISliderStorage *)(pUVar16->m_showRect).m_Height;
      uStack_41c = 0;
      clip_rect_02.m_YMin = (float)extraout_s1_16;
      clip_rect_02.m_XMin = (float)extraout_s0_05;
      clip_rect_02.m_Width = (float)extraout_s2_10;
      clip_rect_02.m_Height = extraout_s3_10;
      UIControlVisible::SetClip
                ((UIControlVisible *)pUStack_3bc,clip_rect_02,
                 (UIImage *)(pUVar16->m_showRect).m_XMin);
      pUStack_420 = (UISliderStorage *)(pUVar16->m_showRect).m_Height;
      uStack_41c = 0;
      clip_rect_03.m_YMin = (float)extraout_s1_17;
      clip_rect_03.m_XMin = (float)extraout_s0_06;
      clip_rect_03.m_Width = (float)extraout_s2_11;
      clip_rect_03.m_Height = extraout_s3_11;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_21,clip_rect_03,(UIImage *)(pUVar16->m_showRect).m_XMin)
      ;
      pUVar8 = (UISliderStorage *)((int)&pUStack_3c0->klass + 1);
    }
  }
  uVar39 = func_0x00e899f0();
  iVar13 = (int)((ulonglong)uVar39 >> 0x20);
  iVar12 = (int)uVar39;
  uStack_424 = 0x9b31d;
  _pvStack_448 = unaff_d8;
  pUStack_440 = __this_29;
  pUStack_43c = pUVar16;
  pUStack_438 = unaff_r11;
  pUStack_434 = __this_25;
  pUStack_430 = pUVar8;
  pUStack_42c = pUVar14;
  ppvStack_428 = &pvStack_2c8;
  if (*(int *)(iVar12 + 0x88) != 0) {
    func_0x00e97d5c(&uStack_450,0x14);
    iVar37 = (*(code *)*puStack_44c)(uStack_450);
    if (iVar37 == 0) {
      if (*(int *)(iVar12 + 0x88) != 0) {
        func_0x00e97d5c(&uStack_450,0x16);
        (*(code *)*puStack_44c)(uStack_450,iVar13);
        return;
      }
    }
    else {
      iVar37 = extraout_r2_00;
      if (iVar13 != 0) {
        iVar37 = *(int *)(iVar12 + 0x88);
      }
      if (iVar13 != 0 && iVar37 != 0) {
        unaff_d8._0_4_ = *(void **)(iVar13 + 0x40);
        func_0x00e97d5c(&uStack_450,0x14);
        __this_25 = (UISliderStorage *)(*(code *)*puStack_44c)(uStack_450);
        if (*(int *)(iVar12 + 0x88) != 0) {
          func_0x00e97d5c(&uStack_450,0x1f);
          iVar38 = (*(code *)*puStack_44c)(uStack_450,0);
          iVar37 = extraout_r2_01;
          if (iVar38 != 0) {
            iVar37 = *(int *)(iVar12 + 0x88);
          }
          if (iVar38 != 0 && iVar37 != 0) {
            if ((float)(void *)unaff_d8 <= *(float *)(iVar38 + 0x40)) {
              func_0x00e97d5c(&uStack_450,0x1d);
              __this_25 = (UISliderStorage *)0x0;
              pcVar22 = (code *)*puStack_44c;
              goto LAB_0009b47e;
            }
            __this_29 = (UISliderStorage *)((int)&__this_25[-1].m_selectPanel + 3);
            func_0x00e97d5c(&uStack_450,0x1f);
            iVar37 = (*(code *)*puStack_44c)(uStack_450,__this_29);
            if (iVar37 != 0) {
              if (*(float *)(iVar37 + 0x40) <= (float)(void *)unaff_d8) {
                if (*(int *)(iVar12 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_450,0x1d);
                  pcVar22 = (code *)*puStack_44c;
                  goto LAB_0009b47e;
                }
              }
              else {
                if ((int)__this_29 < 2) {
                  __this_25 = (UISliderStorage *)0x0;
                }
                else {
                  pUVar8 = (UISliderStorage *)0x0;
                  pUVar14 = __this_29;
                  do {
                    if (*(int *)(iVar12 + 0x88) == 0) goto LAB_0009b490;
                    __this_25 = (UISliderStorage *)((int)__this_29 / 2);
                    func_0x00e97d5c(&uStack_450,0x1f);
                    iVar37 = (*(code *)*puStack_44c)(uStack_450,__this_25);
                    if (iVar37 == 0) goto LAB_0009b490;
                    if ((float)(void *)unaff_d8 == *(float *)(iVar37 + 0x40)) break;
                    if (NAN((float)(void *)unaff_d8) || NAN(*(float *)(iVar37 + 0x40))) {
                      pUVar14 = __this_25;
                    }
                    else {
                      pUVar8 = __this_25;
                    }
                    __this_25 = pUVar8;
                    __this_29 = (UISliderStorage *)((int)&pUVar14->klass + (int)&__this_25->klass);
                    pUVar8 = __this_25;
                  } while (1 < (int)pUVar14 - (int)__this_25);
                }
                if (*(int *)(iVar12 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_450,0x1d);
                  __this_25 = (UISliderStorage *)((int)&__this_25->klass + 1);
                  pcVar22 = (code *)*puStack_44c;
LAB_0009b47e:
                  (*pcVar22)(uStack_450,__this_25,iVar13);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0009b490:
  uVar39 = func_0x00e899f0();
  uStack_518 = (undefined4)((ulonglong)uVar39 >> 0x20);
  iStack_454 = 0x9b495;
  ppppvStack_4c4 = &pppvStack_458;
  uStack_490 = in_q6._0_8_;
  uStack_488 = in_q6._8_8_;
  puStack_4bc = auStack_520;
  uVar10 = 0x141c7b8;
  uVar27 = (uint)bRam0141c7b8;
  puStack_4cc = PTR____gxx_personality_sj0_0127c070;
  puStack_4c8 = &UNK_012584a8;
  puStack_4c0 = &UNK_0009b5ff;
  uStack_4b0 = unaff_d8;
  UStack_4a8._0_8_ = unaff_d9;
  UStack_4a8._8_8_ = unaff_d10;
  uStack_498 = unaff_d11;
  auStack_480._0_8_ = unaff_d14;
  auStack_480._8_8_ = unaff_d15;
  pUStack_470 = __this_29;
  iStack_46c = iVar13;
  iStack_468 = iVar12;
  pUStack_464 = __this_25;
  pUStack_460 = pUVar8;
  pUStack_45c = pUVar14;
  pppvStack_458 = &ppvStack_428;
  func_0x00e0bfbc(auStack_4e4);
  if (uVar27 == 0) {
    uVar27 = 0xffffffff;
    uStack_4e0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar18;
    uStack_4e0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStack_4e0 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar18;
    uStack_4e0 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar18;
    uStack_4e0 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar18;
    bRam0141c7b8 = 1;
  }
  uStack_4f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4fc = 0;
  pvVar20 = *(void **)((int)uVar39 + 0x84);
  if (pvVar20 == (void *)0x0) {
    uStack_4e0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_4e0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_4fc,pvVar20);
    puStack_510 = (undefined4 *)PTR_DAT_0127d168;
    puStack_514 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_4e0 = 3;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_4fc,(void *)*puStack_510);
      if (!bVar6) break;
      uStack_4e0 = 4;
      pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_4fc,(void *)*puStack_514);
      if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_4e0 = 1;
        pUVar11 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_4e0 = 2;
      UIControl::set_Enable((UIControl *)pUVar11,SUB41(uStack_518,0),(void *)0x0);
    }
    __this_29 = (UISliderStorage *)0x0;
    uVar10 = 1;
    uVar27 = 0xffffffff;
    uStack_50c = uStack_4fc;
    uStack_508 = uStack_4f8;
    uStack_504 = uStack_4f4;
    uStack_500 = uStack_4f0;
    uStack_4e0 = 0xffffffff;
    iVar37 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar37 != 0) {
      uStack_4e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_4ec,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_4e0 = 0xffffffff;
      (*(code *)*puStack_4e8)(uStack_4ec);
      func_0x00e0bfa4(auStack_4e4);
      return;
    }
  }
  uStack_4e0 = uVar27;
  func_0x00e899f0();
  uStack_4e0 = 0xffffffff;
  func_0x00085808(__this_29);
  uStack_4e0 = 0xffffffff;
  func_0x00e0bfa0();
  pUStack_5b8 = (UIPanelX *)(iStack_454 << 8);
  uStack_524 = 0x9b6d1;
  pvStack_528 = pvStack_448;
  puStack_52c = puStack_44c;
  uStack_534 = uStack_450;
  ppvStack_594 = &pvStack_528;
  uStack_560 = in_q6._0_8_;
  uStack_558 = in_q6._8_8_;
  puStack_58c = (undefined1 *)&puStack_5f0;
  uVar18 = 0x141c7bc;
  piVar25 = (int *)(uint)bRam0141c7bc;
  puStack_59c = PTR____gxx_personality_sj0_0127c070;
  puStack_598 = &UNK_012584bc;
  puStack_590 = &UNK_0009b841;
  uStack_580 = unaff_d8;
  UStack_578._0_8_ = unaff_d9;
  UStack_578._8_8_ = unaff_d10;
  uStack_568 = unaff_d11;
  auStack_550._0_8_ = unaff_d14;
  auStack_550._8_8_ = unaff_d15;
  pUStack_540 = __this_29;
  iStack_53c = iVar13;
  iStack_538 = iVar12;
  uStack_530 = uVar10;
  func_0x00e0bfbc(auStack_5b4);
  if (piVar25 == (int *)0x0) {
    piVar25 = (int *)0xffffffff;
    puStack_5b0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar10;
    puStack_5b0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    puStack_5b0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar10;
    puStack_5b0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar10;
    puStack_5b0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar10;
    bRam0141c7bc = 1;
  }
  uStack_5cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puStack_5d0 = (undefined4 *)0x0;
  puVar24 = puStack_44c;
  if ((void *)pUStack_5b8[2].m_Id == (void *)0x0) {
LAB_0009b934:
    puStack_5b0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    puStack_5b0 = puVar24;
    func_0x00e899f0();
    puStack_5b0 = (undefined4 *)0xffffffff;
    func_0x00085808(__this_29);
  }
  else {
    puStack_5b0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&puStack_5d0,(void *)pUStack_5b8[2].m_Id)
    ;
    puStack_5e4 = (undefined4 *)PTR_DAT_0127d168;
    puStack_5e8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      puStack_5b0 = (undefined4 *)0x3;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&puStack_5d0,(void *)*puStack_5e4);
      if (!bVar6) break;
      puStack_5b0 = (undefined4 *)0x4;
      __this_27 = (UISliderStorage_UIDragPanel *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&puStack_5d0,(void *)*puStack_5e8);
      if (__this_27 == (UISliderStorage_UIDragPanel *)0x0) {
        puStack_5b0 = (undefined4 *)0x1;
        __this_27 = (UISliderStorage_UIDragPanel *)func_0x00e899f0();
      }
      puStack_5b0 = (undefined4 *)0x2;
      UISliderStorage.UIDragPanel::Clear(__this_27,(void *)0x2);
    }
    __this_29 = (UISliderStorage *)0x0;
    piVar25 = (int *)0x1;
    puVar24 = (undefined4 *)0xffffffff;
    puStack_5e0 = puStack_5d0;
    uStack_5dc = uStack_5cc;
    uStack_5d8 = uStack_5c8;
    uStack_5d4 = uStack_5c4;
    puStack_5b0 = (undefined4 *)0xffffffff;
    iVar37 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar37 == 0) goto LAB_0009b93e;
    puStack_5b0 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_5c0,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_5b0 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_5bc)(uStack_5c0);
    uVar18 = 1;
    if (pUStack_5b8[2].m_Rect.m_XMin == 0.0) goto LAB_0009b934;
    uVar18 = 0xffffffff;
    puStack_5b0 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_5c0,0x17);
    puStack_5b0 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_5bc)(uStack_5c0);
    if (pUStack_5b8[2].m_Id != 0) {
      puStack_5b0 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_5c0,0x17);
      puStack_5b0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_5bc)(uStack_5c0);
      puStack_5b0 = (undefined4 *)0xffffffff;
      UIPanelX::Clear(pUStack_5b8,method_00);
      func_0x00e0bfa4(auStack_5b4);
      return;
    }
  }
  puStack_5b0 = (undefined4 *)uVar18;
  func_0x00e899f0();
  puStack_5b0 = (undefined4 *)0xffffffff;
  pUStack_6ac = (UIPanelX *)func_0x00e0bfa0();
  puVar26 = puStack_5e0;
  pvVar20 = (void *)*piVar25;
  iStack_600 = piVar25[2];
  iStack_5f8 = piVar25[3];
  puVar23 = (undefined4 *)(piVar25[1] << 4);
  iStack_604 = piVar25[1] << 8;
  uStack_5f4 = 0x9b961;
  piStack_688 = &iStack_5f8;
  uStack_630 = in_q6._0_8_;
  uStack_628 = in_q6._8_8_;
  puStack_680 = auStackY_800 + 0x70;
  iStack_654 = *(int *)PTR____stack_chk_guard_0127c00c;
  puStack_658 = puStack_5e0;
  puStack_65c = puStack_5e4;
  puStack_668 = puStack_5f0;
  uStack_664 = uStack_5ec;
  puStack_660 = puStack_5e8;
  uVar10 = 0x141c7c0;
  pcVar22 = (code *)(uint)bRam0141c7c0;
  puStack_690 = PTR____gxx_personality_sj0_0127c070;
  puStack_68c = &UNK_012584d0;
  puStack_684 = &UNK_0009bf07;
  pvStack_674 = pvVar20;
  puStack_670 = extraout_r2_02;
  puStack_66c = puVar23;
  uStack_650 = unaff_d8;
  UStack_648._0_8_ = unaff_d9;
  UStack_648._8_8_ = unaff_d10;
  uStack_638 = unaff_d11;
  auStack_620._0_8_ = unaff_d14;
  auStack_620._8_8_ = unaff_d15;
  pUStack_610 = __this_29;
  iStack_60c = iVar13;
  iStack_608 = iVar12;
  puStack_5fc = puVar24;
  func_0x00e0bfbc(auStack_6a8);
  fVar32 = extraout_s0_22;
  fVar34 = extraout_s1_35;
  x_01 = extraout_s2_25;
  y_01 = extraout_s3_26;
  if (pcVar22 == (code *)0x0) {
    pcVar22 = (code *)0xffffffff;
    pcStack_6a4 = (code *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar18;
    pcStack_6a4 = (code *)0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    pcStack_6a4 = (code *)0xffffffff;
    uVar18 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar18;
    pcStack_6a4 = (code *)0xffffffff;
    uVar18 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar18;
    pcStack_6a4 = (code *)0xffffffff;
    uVar18 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar18;
    bRam0141c7c0 = 1;
    fVar32 = extraout_s0_23;
    fVar34 = extraout_s1_36;
    x_01 = extraout_s2_26;
    y_01 = extraout_s3_27;
  }
  uStack_708 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_704 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_700 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_6d8 = 0;
  uStack_6dc = 0;
  uStack_6ec = 0;
  uStack_6fc = 0;
  uStack_70c = 0;
  uStack_6f8 = uStack_708;
  uStack_6f4 = uStack_704;
  uStack_6f0 = uStack_700;
  uStack_6e8 = uStack_708;
  uStack_6e4 = uStack_704;
  uStack_6e0 = uStack_700;
  if (puVar26 == (undefined4 *)0x0) {
    puVar26 = (undefined4 *)0xffffffff;
    pcStack_6a4 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_6b4,4,pUStack_6ac);
    pcVar22 = *(code **)pcStack_6b0;
    pcStack_6a4 = (code *)0xffffffff;
    iVar12 = (*pcVar22)(uStack_6b4,extraout_r2_02,puVar23);
    if (iVar12 == 1) {
      pUStack_6ac[1].klass = pvVar20;
      pUStack_6ac[1].monitor = extraout_r2_02;
      pUStack_6ac[1].m_Parent = puVar23;
    }
  }
  else {
    if (pvVar20 != pUStack_6ac[1].klass) goto LAB_0009c0f6;
    if (puVar26 == (undefined4 *)0x3) {
      *(undefined1 *)&pUStack_6ac[2].m_Rect.m_YMin = 0;
      pUStack_6ac[1].klass = (void *)0xffffffff;
      pvStack_718 = (void *)0x0;
      pvStack_71c = (void *)0x0;
      pcStack_6a4 = (code *)0xffffffff;
      __this_01.y = fVar34;
      __this_01.x = fVar32;
      UnityEngine.Vector2::_ctor(__this_01,x_01,y_01,&pvStack_71c);
      pUStack_6ac[1].monitor = pvStack_71c;
      pUStack_6ac[1].m_Parent = pvStack_718;
    }
    else if ((puVar26 == (undefined4 *)0x1) && (*(char *)&pUStack_6ac[2].m_Rect.m_YMin == '\0')) {
      puVar26 = (undefined4 *)0xffffffff;
      pcStack_6a4 = (code *)0xffffffff;
      a.y = fVar34;
      a.x = fVar32;
      b.y = y_01;
      b.x = x_01;
      in_stack_fffff870 = extraout_r2_02;
      UVar1 = UnityEngine.Vector2::op_Subtraction(&uStack_714,a,b,(void *)0x0);
      uStack_6d8 = uStack_710;
      uStack_6dc = uStack_714;
      pcStack_6a4 = (code *)0xffffffff;
      UnityEngine.Vector2::get_sqrMagnitude(UVar1,&uStack_6dc);
      if (100.0 < extraout_r0_13) {
        uVar39 = FloatVectorAbsolute(CONCAT44(extraout_s1_37,uStack_6dc),4);
        uVar41 = FloatVectorAbsolute(CONCAT44(extraout_r0_13,uStack_6d8),4);
        if ((float)uVar39 <= (float)uVar41) {
          uVar28 = 2;
        }
        else {
          uVar28 = 1;
        }
        *(undefined1 *)&pUStack_6ac[2].m_Rect.m_YMin = uVar28;
      }
    }
  }
  cVar30 = *(char *)&pUStack_6ac[2].m_Rect.m_YMin;
  if (cVar30 == '\x02') {
    if ((void *)pUStack_6ac[2].m_Id != (void *)0x0) {
      pcStack_6a4 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_70c,(void *)pUStack_6ac[2].m_Id);
      puVar5 = PTR_DAT_0127d1b4;
      puVar21 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_6a4 = (code *)0x16;
          bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_70c,*(void **)puVar21);
          if (!bVar6) goto LAB_0009c12c;
          pcStack_6a4 = (code *)0x17;
          pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_70c,*(void **)puVar5);
          if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_6a4 = (code *)0x12;
            func_0x00e899f0();
            pUVar11 = extraout_r2_03;
          }
          pcStack_6a4 = (code *)0x13;
          bVar6 = UIControl::get_Enable((UIControl *)pUVar11,(void *)0x0);
        } while (!bVar6);
        pcStack_6a4 = (code *)0x14;
        func_0x00e97d5c(&uStack_6bc,8,pUVar11);
        puVar23 = puStack_668;
        pcStack_6a4 = (code *)0x15;
        in_stack_fffff870 = puStack_668;
        in_stack_fffff884 = pcStack_6b8;
        iVar12 = (**(code **)pcStack_6b8)(uStack_6bc,pvStack_674,puStack_670,puStack_66c);
      } while (iVar12 == 0);
      puVar26 = (undefined4 *)0x1;
      pcVar22 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_6a4 = (code *)0xffffffff;
    func_0x00e899f0();
    puVar24 = extraout_r2_02;
LAB_0009c176:
    pcStack_6a4 = (code *)puVar24;
    func_0x00e899f0();
    pcStack_6a4 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_6a4 = (code *)uVar10;
    func_0x00e899f0();
    pcStack_6a4 = (code *)0xffffffff;
    func_0x00085808(puVar24);
  }
  else {
    if (cVar30 != '\x01') {
      if (cVar30 != '\0') {
LAB_0009c0c2:
        do {
          touch.position.x = (float)puStack_670;
          touch.fingerId = (int)pvStack_674;
          touch.position.y = (float)puStack_66c;
          pcStack_6a4 = (code *)0xffffffff;
          touch.deltaPosition.y = (float)uStack_664;
          touch.deltaPosition.x = (float)puStack_668;
          touch.deltaTime = (float)puStack_660;
          touch.tapCount = (int)puStack_65c;
          touch.phase = (int)puStack_658;
          in_stack_fffff870 = puStack_668;
          UIPanelX::HandleInput(pUStack_6ac,touch,in_stack_fffff884);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_6a8);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_654) {
              return;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar22 = (code *)0x259;
            puVar26 = (undefined4 *)0x0;
LAB_0009c060:
            puVar24 = (undefined4 *)0x0;
            uVar10 = 0xffffffff;
            pcStack_6a4 = (code *)0xffffffff;
            iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar12 == 0) goto LAB_0009c188;
            pcStack_6a4 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_6b4,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_6a4 = (code *)0xffffffff;
            (**(code **)pcStack_6b0)(uStack_6b4);
            if (pcVar22 == (code *)0x259) break;
joined_r0x0009bfae:
          } while (pcVar22 == (code *)0x26e);
        } while( true );
      }
      if (pUStack_6ac[1].m_Id == 0) goto LAB_0009c16c;
      puVar24 = (undefined4 *)0xffffffff;
      pcStack_6a4 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_6b4,8);
      puVar23 = puStack_658;
      uVar10 = uStack_664;
      puVar26 = puStack_668;
      pcVar22 = pcStack_6b0;
      pcStack_6a4 = (code *)0xffffffff;
      in_stack_fffff870 = puStack_668;
      in_stack_fffff884 = pcStack_6b0;
      (**(code **)pcStack_6b0)(uStack_6b4,pvStack_674,puStack_670,puStack_66c);
      if ((void *)pUStack_6ac[2].m_Id == (void *)0x0) goto LAB_0009c176;
      pcStack_6a4 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_6ec,(void *)pUStack_6ac[2].m_Id);
      puVar5 = PTR_DAT_0127d1b4;
      puVar21 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_6a4 = (code *)0x5;
          bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_6ec,*(void **)puVar21);
          if (!bVar6) {
            pcVar22 = (code *)0x174;
            puVar26 = (undefined4 *)0x0;
            goto LAB_0009bf54;
          }
          pcStack_6a4 = (code *)0x6;
          pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_6ec,*(void **)puVar5);
          if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_6a4 = (code *)0x1;
            func_0x00e899f0();
            pUVar11 = extraout_r2_04;
          }
          pcStack_6a4 = (code *)0x2;
          bVar6 = UIControl::get_Enable((UIControl *)pUVar11,(void *)0x0);
        } while (!bVar6);
        pcStack_6a4 = (code *)0x3;
        func_0x00e97d5c(&uStack_6d4,8,pUVar11);
        puVar23 = puStack_668;
        pcStack_6a4 = (code *)0x4;
        in_stack_fffff870 = puStack_668;
        in_stack_fffff884 = pcStack_6d0;
        iVar12 = (**(code **)pcStack_6d0)(uStack_6d4,pvStack_674,puStack_670,puStack_66c);
      } while (iVar12 == 0);
      puVar26 = (undefined4 *)0x1;
      pcVar22 = (code *)0x26e;
LAB_0009bf54:
      puVar24 = (undefined4 *)0x0;
      uVar10 = 0xffffffff;
      uStack_72c = uStack_6ec;
      uStack_728 = uStack_6e8;
      uStack_724 = uStack_6e4;
      uStack_720 = uStack_6e0;
      pcStack_6a4 = (code *)0xffffffff;
      iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar12 != 0) {
        pcStack_6a4 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_6b4,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_6a4 = (code *)0xffffffff;
        (**(code **)pcStack_6b0)(uStack_6b4);
        if (pcVar22 != (code *)0x174) goto joined_r0x0009bfae;
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (pUStack_6ac[1].m_Id == 0) goto LAB_0009c16c;
    puVar24 = (undefined4 *)0xffffffff;
    pcStack_6a4 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_6b4,8);
    puVar23 = puStack_658;
    uVar10 = uStack_664;
    puVar26 = puStack_668;
    pcVar22 = pcStack_6b0;
    pcStack_6a4 = (code *)0xffffffff;
    in_stack_fffff870 = puStack_668;
    in_stack_fffff884 = pcStack_6b0;
    (**(code **)pcStack_6b0)(uStack_6b4,pvStack_674,puStack_670,puStack_66c);
    if ((void *)pUStack_6ac[2].m_Id == (void *)0x0) goto LAB_0009c176;
    puVar26 = &uStack_73c;
    pcStack_6a4 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar26,(void *)pUStack_6ac[2].m_Id);
    puVar5 = PTR_DAT_0127d1b4;
    puVar21 = PTR_DAT_0127d168;
    uStack_6fc = uStack_73c;
    uStack_6f8 = uStack_738;
    uStack_6f4 = uStack_734;
    uStack_6f0 = uStack_730;
    while( true ) {
      pcStack_6a4 = (code *)0x10;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_6fc,*(void **)puVar21);
      if (!bVar6) break;
      pcStack_6a4 = (code *)0x11;
      pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_6fc,*(void **)puVar5);
      if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
        pcStack_6a4 = (code *)0x7;
        pUVar11 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      __this_28 = (UIDragGrid *)pUVar11[1].minWidth;
      if (__this_28 == (UIDragGrid *)0x0) {
        pcStack_6a4 = (code *)0x8;
        __this_28 = (UIDragGrid *)func_0x00e899f0();
      }
      pcStack_6a4 = (code *)0x9;
      pvVar19 = UIDragGrid::GetElements(__this_28,(void *)0x0);
      if (pvVar19 == (void *)0x0) {
        pcStack_6a4 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_760 = 0;
      }
      while( true ) {
        pcStack_6a4 = (code *)0xe;
        func_0x00e97d5c(&uStack_6c4,0x14,pvVar19);
        pcStack_6a4 = (code *)0xf;
        iVar12 = (*(code *)*puStack_6c0)(uStack_6c4);
        if (iVar12 <= iStack_760) break;
        pcStack_6a4 = (code *)0xa;
        func_0x00e97d5c(&uStack_6cc,0x1f,pvVar19);
        pcStack_6a4 = (code *)0xb;
        iVar12 = (*(code *)*puStack_6c8)(uStack_6cc,iStack_760);
        if (iVar12 == 0) {
          pcStack_6a4 = (code *)0xc;
          iVar12 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar12 + 0x18) = 0;
        iStack_760 = iStack_760 + 1;
      }
    }
    puVar24 = (undefined4 *)0x0;
    uVar10 = 1;
    pcVar22 = (code *)0xffffffff;
    pcStack_6a4 = (code *)0xffffffff;
    iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar12 != 0) {
      pcStack_6a4 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_6b4,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_6a4 = (code *)0xffffffff;
      (**(code **)pcStack_6b0)(uStack_6b4);
      goto LAB_0009c0c2;
    }
  }
  pcStack_6a4 = pcVar22;
  pUVar8 = (UISliderStorage *)func_0x00e899f0();
  pUVar7 = (UIScroller *)*extraout_r2_05;
  uStackY_798 = extraout_r2_05[2];
  puVar31 = extraout_r2_05 + 3;
  iVar12 = extraout_r3_01 << 4;
  iStackY_79c = extraout_r3_01 << 0x17;
  uStackY_794 = 0x9c1a1;
  uVar18 = 0x141c7c4;
  uVar39 = CONCAT44(iVar12,iVar12);
  uStackY_7bc = unaff_d8;
  uStackY_7b4 = unaff_d10;
  puStackY_7ac = puVar24;
  puStackY_7a8 = puVar23;
  puStackY_7a4 = puVar26;
  uStackY_7a0 = uVar10;
  if (cRam0141c7c4 == '\0') {
    uVar10 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar10;
    cRam0141c7c4 = '\x01';
  }
  uVar41 = CONCAT44(SUB84(unaff_d8,4),in_stack_fffff870);
  puStackY_7cc = in_stack_fffff870;
  if (pUVar7 == pUVar8->m_scroller) {
    if (puVar31 == (undefined4 *)0x3) {
      if (pUVar8->m_PropsPanels != (void *)0x0) {
        func_0x00e97d5c(&uStackY_7c4,0x14);
        uVar10 = (*(code *)*puStackY_7c0)(uStackY_7c4);
        uVar42 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
        uVar18 = func_0x00e0bf50((int)uVar42,(int)((ulonglong)uVar42 >> 0x20),iVar12,(int)uVar42);
        if (pUVar8->m_Parent != (void *)0x0) {
          uVar39 = func_0x00e97d9c(&uStackY_7c4,1,*(undefined4 *)PTR_DAT_0127d394);
          puStackY_7c8 = puStackY_7c0;
          (*(code *)*puStackY_7c0)
                    ((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),uStackY_7c4,pUVar8,1,uVar18);
          SetAllEnable(pUVar8,false,method_02);
          uVar39 = FPToFixed(CONCAT44(uVar18,uVar18),0,0,3,0x20);
          SetEnable(pUVar8,(int)uVar39,true,method_04);
          pUVar8->m_selectPanel = (int)uVar39;
          return;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (puVar31 == (undefined4 *)0x3) {
      if (pUVar8->m_Parent == (void *)0x0) goto LAB_0009c420;
      iVar12 = pUVar8->m_selectPanel;
      func_0x00e97d9c(&uStackY_7c4,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar12 = iVar12 * 9;
      uVar10 = 2;
      uVar42 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      pcVar22 = (code *)*puStackY_7c0;
      puStackY_7c8 = puStackY_7c0;
      uVar39 = FloatVectorAdd(uVar42,uVar39,2);
      iVar12 = (int)uVar39;
      uVar39 = FloatVectorAdd(uVar42,uVar41,2);
      puStackY_7cc = (undefined4 *)uVar39;
    }
    else {
      switch(extraout_r2_05) {
      case (undefined4 *)0xfffffff4:
        if (pUVar8->m_Parent == (void *)0x0) {
LAB_0009c420:
          puVar24 = (undefined4 *)func_0x00e899f0();
          uStackY_7d0 = 0x9c425;
          uStackY_810 = in_q6._0_8_;
          uStackY_808 = in_q6._8_8_;
          puStackY_83c = auStackY_8b0;
          uVar27 = (uint)bRam0141c7c8;
          puStackY_84c = PTR____gxx_personality_sj0_0127c070;
          puStackY_848 = &UNK_0125850c;
          puStackY_840 = &UNK_0009c5eb;
          ppuStackY_844 = &puStackY_7d4;
          uStackY_830 = uVar41;
          UStackY_828._0_8_ = unaff_d9;
          UStackY_828._8_8_ = uVar39;
          uStackY_818 = unaff_d11;
          auStackY_800._0_8_ = unaff_d14;
          auStackY_800._8_8_ = unaff_d15;
          pUStackY_7ec = pUVar8;
          iStackY_7e8 = iVar12;
          pvStackY_7e4 = pvVar20;
          pUStackY_7e0 = pUVar7;
          uStackY_7dc = uVar18;
          puStackY_7d8 = puVar31;
          puStackY_7d4 = &uStackY_798;
          func_0x00e0bfbc(auStackY_864);
          if (uVar27 == 0) {
            uVar27 = 0xffffffff;
            uStackY_860 = 0xffffffff;
            uVar10 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar10;
            uStackY_860 = 0xffffffff;
            uVar10 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar10;
            uStackY_860 = 0xffffffff;
            uVar10 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar10;
            uStackY_860 = 0xffffffff;
            uVar10 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar10;
            uStackY_860 = 0xffffffff;
            uVar10 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar10;
            bRam0141c7c8 = 1;
          }
          uStackY_878 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStackY_874 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStackY_870 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar26 = &uStackY_87c;
          uStackY_87c = 0;
          puVar23 = puVar24 + 0x21;
          if ((void *)*puVar23 == (void *)0x0) {
            uStackY_860 = 0xffffffff;
            func_0x00e899f0();
            uStackY_860 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            puVar24 = &uStackY_88c;
            uStackY_860 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(puVar24,(void *)*puVar23);
            uStackY_87c = uStackY_88c;
            uStackY_878 = uStackY_888;
            uStackY_874 = uStackY_884;
            uStackY_870 = uStackY_880;
            puStackY_8a0 = (undefined4 *)PTR_DAT_0127d168;
            puStackY_8a8 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStackY_860 = 8;
              bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStackY_87c,(void *)*puStackY_8a0);
              if (!bVar6) break;
              uStackY_860 = 9;
              pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStackY_87c,(void *)*puStackY_8a8);
              if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
                uStackY_860 = 1;
                pUVar11 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
              }
              uVar39 = CONCAT44(pUVar11[1].minWidth,pUVar11);
              if (pUVar11[1].minWidth == 0.0) {
                uStackY_860 = 2;
                uVar39 = func_0x00e899f0();
              }
              iStackY_8a4 = (int)uVar39;
              pUVar9 = *(UIControl **)((int)((ulonglong)uVar39 >> 0x20) + 0x54);
              if (pUVar9 == (UIControl *)0x0) {
                uStackY_860 = 3;
                pUVar9 = (UIControl *)func_0x00e899f0();
              }
              uStackY_860 = 4;
              UIControl::set_Visible(pUVar9,false,(void *)0x0);
              iVar12 = *(int *)(iStackY_8a4 + 0x3c);
              if (iVar12 == 0) {
                uStackY_860 = 5;
                iVar12 = func_0x00e899f0();
              }
              pUVar9 = *(UIControl **)(iVar12 + 0x54);
              if (pUVar9 == (UIControl *)0x0) {
                uStackY_860 = 6;
                pUVar9 = (UIControl *)func_0x00e899f0();
              }
              uStackY_860 = 7;
              UIControl::set_Id(pUVar9,-1,(void *)0x0);
            }
            pUVar8 = (UISliderStorage *)0x0;
            puVar26 = (undefined4 *)0x1;
            uVar27 = 0xffffffff;
            uStackY_89c = uStackY_87c;
            uStackY_898 = uStackY_878;
            uStackY_894 = uStackY_874;
            uStackY_890 = uStackY_870;
            uStackY_860 = 0xffffffff;
            iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar12 != 0) {
              uStackY_860 = 0xffffffff;
              func_0x00e97d9c(&uStackY_86c,0,*(undefined4 *)PTR_DAT_0127c314);
              uStackY_860 = 0xffffffff;
              (*(code *)*puStackY_868)(uStackY_86c);
              func_0x00e0bfa4(auStackY_864);
              return;
            }
          }
          uStackY_860 = uVar27;
          func_0x00e899f0();
          uStackY_860 = 0xffffffff;
          uVar39 = func_0x00085808(pUVar8);
          pvVar20 = (void *)((ulonglong)uVar39 >> 0x20);
          puVar23 = (undefined4 *)uVar39;
          *puVar23 = puVar24;
          puVar23[1] = puVar26;
          puVar23[2] = &puStackY_7d4;
          iStackY_8bc = uVar27 << 5;
          uStackY_8b4 = 0x9c6c3;
          puStackY_8c4 = puVar24;
          puStackY_8c0 = puVar26;
          ppuStackY_8b8 = &puStackY_7d4;
          ClearSelected((UISliderStorage *)(puVar23 + 3),pvVar20);
          if (puVar23[0x24] != 0) {
            func_0x00e97d5c(&uStackY_8cc,0x1f);
            iVar12 = (*(code *)*puStackY_8c8)(uStackY_8cc,(int)pvVar20 / 9);
            if (iVar12 != 0) {
              iVar12 = *(int *)(iVar12 + 0x3c);
              pUVar9 = (UIControl *)0x0;
              if (iVar12 != 0) {
                pUVar9 = *(UIControl **)(iVar12 + 0x54);
              }
              if ((iVar12 != 0 && pUVar9 != (UIControl *)0x0) &&
                 (UIControl::set_Visible(pUVar9,true,(void *)0x0), puVar23[0x24] != 0)) {
                func_0x00e97d5c(&uStackY_8cc,0x1f);
                iVar12 = (*(code *)*puStackY_8c8)(uStackY_8cc,(int)pvVar20 / 9);
                if (iVar12 != 0) {
                  iVar12 = *(int *)(iVar12 + 0x3c);
                  pUVar9 = (UIControl *)0x0;
                  if (iVar12 != 0) {
                    pUVar9 = *(UIControl **)(iVar12 + 0x54);
                  }
                  if (iVar12 != 0 && pUVar9 != (UIControl *)0x0) {
                    UIControl::set_Id(pUVar9,(int)pvVar20 % 9,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
          pUVar9 = (UIControl *)func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar10 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar10 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar10;
            cRam0141c7cc = '\x01';
          }
          uVar39 = func_0x00e919f4(uVar10);
          UIScroller::_ctor((UIScroller *)uVar39,(void *)((ulonglong)uVar39 >> 0x20));
          pUVar9[1].m_Parent = (UIScroller *)uVar39;
          if (cRam0141c68c == '\x01') {
            uVar10 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar10 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar10;
            cRam0141c68c = '\x01';
          }
          __this_23 = (System_Collections_ArrayList *)func_0x00e919f4(uVar10);
          System.Collections.ArrayList::_ctor(__this_23,(void *)0x0);
          pUVar9[1].klass = __this_23;
          UIControl::_ctor(pUVar9,(void *)0x0);
          UIControl::set_Visible(pUVar9,false,(void *)0x0);
          pUVar9->m_Enable = false;
          return;
        }
        iVar12 = pUVar8->m_selectPanel;
        func_0x00e97d9c(&uStackY_7c4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar12 = iVar12 * 9;
        uVar10 = 6;
        uVar41 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
        pcVar22 = (code *)*puStackY_7c0;
        puStackY_7c8 = puStackY_7c0;
        uVar39 = FloatVectorAdd(uVar41,uVar39,2);
        iVar12 = (int)uVar39;
        break;
      case (undefined4 *)0xfffffff5:
        if (pUVar8->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar12 = pUVar8->m_selectPanel;
        func_0x00e97d9c(&uStackY_7c4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar12 = iVar12 * 9;
        uVar10 = 4;
        uVar41 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
        pcVar22 = (code *)*puStackY_7c0;
        puStackY_7c8 = puStackY_7c0;
        uVar39 = FloatVectorAdd(uVar41,uVar39,2);
        iVar12 = (int)uVar39;
        break;
      case (undefined4 *)0xfffffff6:
        if (pUVar8->m_Parent == (void *)0x0) goto LAB_0009c420;
        uVar39 = func_0x00e97d9c(&uStackY_7c4,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar10 = 5;
        pcVar22 = (code *)*puStackY_7c0;
        puStackY_7c8 = puStackY_7c0;
        break;
      default:
        goto LAB_0009c340;
      case (undefined4 *)0xfffffff8:
        if (pUVar8->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar12 = pUVar8->m_selectPanel;
        func_0x00e97d9c(&uStackY_7c4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar12 = iVar12 * 9;
        uVar10 = 3;
        uVar42 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
        pcVar22 = (code *)*puStackY_7c0;
        puStackY_7c8 = puStackY_7c0;
        uVar39 = FloatVectorAdd(uVar42,uVar39,2);
        iVar12 = (int)uVar39;
        uVar39 = FloatVectorAdd(uVar42,uVar41,2);
        puStackY_7cc = (undefined4 *)uVar39;
      }
    }
    (*pcVar22)((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),uStackY_7c4,pUVar8,uVar10,iVar12);
  }
LAB_0009c340:
  return;
}
