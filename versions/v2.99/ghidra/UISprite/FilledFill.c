// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISprite__FilledFill (UISprite_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x514af0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::FilledFill(UISprite *__this,void *verts,void *uvs,void *cols,void *method)

{
  undefined4 uVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  void *xy;
  void *uv;
  undefined4 uVar7;
  float extraout_r0;
  UnityEngine_Color32 item;
  int iVar8;
  System_Array *array;
  void *pvVar9;
  void *pvVar10;
  UISprite *extraout_r0_00;
  UISprite *extraout_r0_01;
  int iVar11;
  void *pvVar12;
  undefined4 extraout_r0_02;
  uint uVar13;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  UISprite *pUVar14;
  UISprite *__this_00;
  UISprite *__this_01;
  undefined4 extraout_r0_14;
  undefined4 extraout_r0_15;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  undefined4 extraout_r0_20;
  undefined4 extraout_r0_21;
  undefined4 extraout_r0_22;
  undefined4 extraout_r0_23;
  undefined4 extraout_r0_24;
  undefined4 extraout_r0_25;
  char cVar15;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *method_00;
  void *method_01;
  UnityEngine_Rect *pUVar16;
  int *piVar17;
  uint uVar18;
  undefined4 *puVar19;
  UIPanel *__this_02;
  UIAtlas *__this_03;
  undefined4 *puVar20;
  undefined4 *puVar21;
  uint in_fpscr;
  float fVar22;
  UnityEngine_Vector2 v;
  undefined1 auVar23 [12];
  float fVar78;
  float fVar79;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar32 [16];
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  undefined1 extraout_var_12 [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_13 [12];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 extraout_var_14 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_15 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_16 [12];
  undefined1 auVar41 [16];
  undefined1 extraout_var_17 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_18 [12];
  undefined1 auVar43 [16];
  undefined1 extraout_var_19 [12];
  undefined1 auVar44 [16];
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  float extraout_s1_13;
  float extraout_s1_14;
  float extraout_s1_15;
  float extraout_s1_16;
  float extraout_s1_17;
  float extraout_s1_18;
  float extraout_s1_19;
  float extraout_s1_20;
  float extraout_s1_21;
  float extraout_s1_22;
  float extraout_s1_23;
  float extraout_s1_24;
  float extraout_s1_25;
  float extraout_s1_26;
  UnityEngine_Vector3 UVar24;
  float extraout_s2_09;
  float extraout_s2_10;
  float extraout_s2_11;
  float extraout_s2_12;
  float extraout_s2_13;
  float extraout_s2_14;
  float extraout_s2_15;
  float extraout_s2_16;
  float extraout_s2_17;
  float extraout_s2_18;
  float extraout_s2_19;
  float extraout_s2_20;
  float extraout_s2_21;
  float extraout_s2_22;
  float extraout_s2_23;
  float extraout_s2_24;
  float extraout_s2_25;
  float extraout_s2_26;
  undefined1 extraout_var_20 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_21 [12];
  undefined1 auVar46 [16];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 auVar47 [16];
  undefined1 extraout_var_26 [12];
  undefined1 auVar48 [16];
  undefined1 extraout_var_27 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_28 [12];
  undefined1 auVar50 [16];
  undefined1 extraout_var_29 [12];
  undefined1 auVar51 [16];
  undefined1 extraout_var_30 [12];
  undefined1 auVar52 [16];
  float extraout_s1_27;
  float extraout_s1_28;
  float extraout_s1_29;
  float extraout_s1_30;
  float extraout_s1_31;
  float extraout_s1_32;
  float extraout_s1_33;
  float extraout_s1_34;
  float extraout_s1_35;
  float extraout_s1_36;
  float extraout_s1_37;
  float extraout_s1_38;
  float extraout_s1_39;
  float extraout_s1_40;
  float extraout_s1_41;
  float extraout_s1_42;
  float extraout_s1_43;
  float extraout_s1_44;
  float extraout_s2_27;
  float extraout_s2_28;
  float extraout_s2_29;
  float extraout_s2_30;
  float extraout_s2_31;
  float extraout_s2_32;
  float extraout_s2_33;
  float extraout_s2_34;
  float extraout_s2_35;
  float extraout_s2_36;
  float extraout_s2_37;
  float extraout_s2_38;
  float extraout_s2_39;
  float extraout_s2_40;
  float extraout_s2_41;
  float extraout_s2_42;
  float extraout_s2_43;
  float extraout_s2_44;
  undefined1 extraout_var_31 [12];
  undefined1 auVar53 [16];
  undefined1 extraout_var_32 [12];
  undefined1 auVar54 [16];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 auVar55 [16];
  undefined1 extraout_var_37 [12];
  undefined1 auVar56 [16];
  undefined1 extraout_var_38 [12];
  undefined1 auVar57 [16];
  float extraout_s1_45;
  float extraout_s1_46;
  float extraout_s1_47;
  float extraout_s1_48;
  float extraout_s1_49;
  float extraout_s1_50;
  float extraout_s1_51;
  float extraout_s1_52;
  float extraout_s1_53;
  float extraout_s1_54;
  float extraout_s1_55;
  float extraout_s1_56;
  float extraout_s1_57;
  float extraout_s1_58;
  float extraout_s1_59;
  float extraout_s3;
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 extraout_var_43 [12];
  float extraout_s2_45;
  float extraout_s2_46;
  float extraout_s2_47;
  float extraout_s2_48;
  float extraout_s2_49;
  float extraout_s2_50;
  float extraout_s2_51;
  float extraout_s2_52;
  float extraout_s2_53;
  float extraout_s2_54;
  float extraout_s2_55;
  float extraout_s2_56;
  float extraout_s2_57;
  float extraout_s2_58;
  float extraout_s2_59;
  undefined1 extraout_var_44 [12];
  undefined1 extraout_var_45 [12];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 extraout_var_46 [12];
  undefined1 auVar62 [16];
  undefined1 extraout_var_47 [12];
  undefined1 auVar63 [16];
  undefined1 extraout_var_48 [12];
  undefined1 auVar64 [16];
  undefined1 extraout_var_49 [12];
  undefined1 auVar65 [16];
  undefined1 extraout_var_50 [12];
  undefined1 auVar66 [16];
  undefined1 extraout_var_51 [12];
  undefined1 auVar67 [16];
  float extraout_s1_60;
  float extraout_s1_61;
  float extraout_s1_62;
  float extraout_s1_63;
  float extraout_s1_64;
  float extraout_s1_65;
  float extraout_s1_66;
  float extraout_s1_67;
  float extraout_s1_68;
  float extraout_s1_69;
  float extraout_s1_70;
  float extraout_s1_71;
  float extraout_s1_72;
  float extraout_s1_73;
  float extraout_s1_74;
  float extraout_s1_75;
  float extraout_s1_76;
  float extraout_s1_77;
  float extraout_s2_60;
  float extraout_s2_61;
  float extraout_s2_62;
  float extraout_s2_63;
  float extraout_s2_64;
  float extraout_s2_65;
  float extraout_s2_66;
  float extraout_s2_67;
  float extraout_s2_68;
  float extraout_s2_69;
  float extraout_s2_70;
  float extraout_s2_71;
  float extraout_s2_72;
  float extraout_s2_73;
  float extraout_s2_74;
  float extraout_s2_75;
  float extraout_s2_76;
  float extraout_s2_77;
  undefined1 extraout_var_52 [12];
  undefined1 auVar68 [16];
  undefined1 extraout_var_53 [12];
  undefined1 auVar69 [16];
  undefined1 extraout_var_54 [12];
  undefined1 extraout_var_55 [12];
  undefined1 extraout_var_56 [12];
  undefined1 extraout_var_57 [12];
  undefined1 auVar70 [16];
  undefined1 extraout_var_58 [12];
  undefined1 auVar71 [16];
  undefined1 extraout_var_59 [12];
  undefined1 auVar72 [16];
  undefined1 extraout_var_60 [12];
  undefined1 auVar73 [16];
  undefined1 extraout_var_61 [12];
  undefined1 auVar74 [16];
  undefined1 extraout_var_62 [12];
  undefined1 auVar75 [16];
  float extraout_s1_78;
  float extraout_s1_79;
  float extraout_s1_80;
  float extraout_s1_81;
  float extraout_s1_82;
  float extraout_s1_83;
  float extraout_s1_84;
  float extraout_s1_85;
  float extraout_s1_86;
  float extraout_s1_87;
  float extraout_s1_88;
  float extraout_s1_89;
  float extraout_s1_90;
  float extraout_s1_91;
  float extraout_s1_92;
  float extraout_s1_93;
  float extraout_s1_94;
  float extraout_s1_95;
  float extraout_s2_78;
  float extraout_s2_79;
  float extraout_s2_80;
  float extraout_s2_81;
  float extraout_s2_82;
  float extraout_s2_83;
  float extraout_s2_84;
  float extraout_s2_85;
  float extraout_s2_86;
  float extraout_s2_87;
  float extraout_s2_88;
  float extraout_s2_89;
  float extraout_s2_90;
  float extraout_s2_91;
  float extraout_s2_92;
  float extraout_s2_93;
  float extraout_s2_94;
  float extraout_s2_95;
  undefined1 extraout_var_63 [12];
  undefined1 auVar76 [16];
  undefined1 extraout_var_64 [12];
  undefined1 auVar77 [16];
  undefined1 extraout_var_65 [12];
  undefined1 extraout_var_66 [12];
  undefined1 extraout_var_67 [12];
  void *method_02;
  void *pvVar80;
  void *method_03;
  float fVar81;
  float fVar82;
  float fVar83;
  void *pvStack_b8;
  void *pvStack_b4;
  void *pvStack_b0;
  UnityEngine_Texture *pUStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  int iStack_94;
  int iStack_90;
  UnityEngine_Transform *pUStack_8c;
  UIPanel *pUStack_88;
  undefined4 uStack_84;
  UnityEngine_GameObject *pUStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  void *pvStack_70;
  float fStack_6c;
  
  if (cRam00e73167 == '\0') {
    func_0x00b9583c(0x2eaa);
    cRam00e73167 = '\x01';
  }
  pUVar16 = &__this->mOuterUV;
  fVar3 = (float)func_0x00ae9204(pUVar16,0);
  fVar83 = 0.0;
  fVar82 = 1.0;
  fVar81 = -1.0;
  fVar4 = (float)func_0x00ae920c(pUVar16,0);
  fVar5 = (float)func_0x00ae924c(pUVar16,0);
  fVar6 = (float)func_0x00ae9260(pUVar16,0);
  uVar7 = _DAT_00e64e10;
  fVar22 = fVar83;
  if (__this->mFillDirection == 1) {
    fVar78 = __this->mFillAmount;
    fVar79 = (fVar6 - fVar4) * fVar78;
    if (__this->mInvert == false) {
      fVar82 = 1.0;
      fVar6 = fVar4 + fVar79;
      fVar22 = -(1.0 - fVar78);
    }
    else {
      fVar4 = fVar6 - fVar79;
      fVar81 = -fVar78;
    }
  }
  else if (__this->mFillDirection == 0) {
    fVar82 = __this->mFillAmount;
    fVar78 = (fVar5 - fVar3) * fVar82;
    if (__this->mInvert != false) {
      fVar3 = fVar5 - fVar78;
      fVar83 = 1.0 - fVar82;
      fVar82 = 1.0;
      goto LAB_00524c28;
    }
    fVar5 = fVar3 + fVar78;
  }
LAB_00524c28:
  func_0x00b89484(_DAT_00e64e10);
  xy = (void *)func_0x00bd28a4(uVar7,4);
  uVar7 = _DAT_00e64e10;
  func_0x00b89484(_DAT_00e64e10);
  uv = (void *)func_0x00bd28a4(uVar7,4);
  if (xy == (void *)0x0) {
    func_0x00bbf674();
  }
  fStack_6c = 0.0;
  pvStack_70 = (void *)0x0;
  func_0x00ae916c(&pvStack_70,fVar82,fVar22,0);
  if (*(int *)((int)xy + 0xc) == 0) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  puVar19 = (undefined4 *)((int)xy + 0x10);
  *puVar19 = pvStack_70;
  *(float *)((int)xy + 0x14) = fStack_6c;
  fStack_74 = 0.0;
  fStack_78 = 0.0;
  func_0x00ae916c(&fStack_78,fVar82,fVar81,0);
  if (*(uint *)((int)xy + 0xc) < 2) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  *(float *)((int)xy + 0x18) = fStack_78;
  *(float *)((int)xy + 0x1c) = fStack_74;
  fStack_7c = 0.0;
  pUStack_80 = (UnityEngine_GameObject *)0x0;
  func_0x00ae916c(&pUStack_80,fVar83,fVar81,0);
  if (*(uint *)((int)xy + 0xc) < 3) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  *(UnityEngine_GameObject **)((int)xy + 0x20) = pUStack_80;
  *(float *)((int)xy + 0x24) = fStack_7c;
  uStack_84._0_1_ = false;
  uStack_84._1_1_ = false;
  uStack_84._2_2_ = 0;
  pUStack_88 = (UIPanel *)0x0;
  func_0x00ae916c(&pUStack_88,fVar83,fVar22,0);
  if (*(uint *)((int)xy + 0xc) < 4) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  *(UIPanel **)((int)xy + 0x28) = pUStack_88;
  *(undefined4 *)((int)xy + 0x2c) = uStack_84;
  if (uv == (void *)0x0) {
    func_0x00bbf674();
  }
  pUStack_8c = (UnityEngine_Transform *)0x0;
  iStack_90 = 0;
  func_0x00ae916c(&iStack_90,fVar5,fVar6,0);
  if (*(int *)((int)uv + 0xc) == 0) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  piVar17 = (int *)((int)uv + 0x10);
  *piVar17 = iStack_90;
  *(UnityEngine_Transform **)((int)uv + 0x14) = pUStack_8c;
  iStack_94 = 0;
  fStack_98 = 0.0;
  func_0x00ae916c(&fStack_98,fVar5,fVar4,0);
  if (*(uint *)((int)uv + 0xc) < 2) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  *(float *)((int)uv + 0x18) = fStack_98;
  *(int *)((int)uv + 0x1c) = iStack_94;
  fStack_9c = 0.0;
  fStack_a0 = 0.0;
  func_0x00ae916c(&fStack_a0,fVar3,fVar4,0);
  if (*(uint *)((int)uv + 0xc) < 3) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  *(float *)((int)uv + 0x20) = fStack_a0;
  *(float *)((int)uv + 0x24) = fStack_9c;
  fStack_a4 = 0.0;
  pUStack_a8 = (UnityEngine_Texture *)0x0;
  func_0x00ae916c(&pUStack_a8,fVar3,fVar6,0);
  if (*(uint *)((int)uv + 0xc) < 4) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  *(UnityEngine_Texture **)((int)uv + 0x28) = pUStack_a8;
  *(float *)((int)uv + 0x2c) = fStack_a4;
  UIWidget::get_color((UIWidget *)&pvStack_b8,__this);
  pvVar9 = pvStack_b8;
  __this_02 = __this->mPanel;
  if (__this_02 == (UIPanel *)0x0) {
    func_0x00bbf674();
  }
  UIPanel::get_alpha(__this_02,(void *)0x0);
  c.g = (float)extraout_var._0_4_;
  c.b = (float)extraout_var._4_4_;
  c.a = (float)extraout_var._8_4_;
  c.r = extraout_r0;
  __this_03 = __this->mAtlas;
  if (__this_03 == (UIAtlas *)0x0) {
    c.r = (float)func_0x00bbf674();
    c.g = (float)extraout_var_00._0_4_;
    c.b = (float)extraout_var_00._4_4_;
    c.a = (float)extraout_var_00._8_4_;
  }
  bVar2 = UIAtlas::get_premultipliedAlpha(__this_03,(void *)0x0);
  if (bVar2) {
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      c.r = (float)func_0x00ba83b8();
      c.g = (float)extraout_var_01._0_4_;
      c.b = (float)extraout_var_01._4_4_;
      c.a = (float)extraout_var_01._8_4_;
    }
    c = NGUITools::ApplyPMA(&pvStack_b8,c,(void *)0x0);
    pvVar9 = pvStack_b8;
  }
  item = UnityEngine.Color32::op_Implicit((void *)0x0,c,pvVar9);
  uVar1 = _DAT_00e64e10;
  uVar7 = _DAT_00e63cb8;
  iVar8 = __this->mFillDirection;
  if (iVar8 == 2) {
    bVar2 = AdjustRadial((UISprite *)(uint)__this->mInvert,xy,uv,c.r,SUB41(__this->mFillAmount,0),
                         (UISprite *)(uint)__this->mInvert);
    if (!bVar2) {
      return;
    }
  }
  else {
    if (iVar8 == 3) {
      func_0x00b89484(_DAT_00e64e10);
      pvVar9 = (void *)func_0x00bd28a4(uVar1,4);
      uVar7 = _DAT_00e64e10;
      func_0x00b89484(_DAT_00e64e10);
      pvVar10 = (void *)func_0x00bd28a4(uVar7,4);
      iVar8 = 0;
      do {
        if (pvVar9 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvStack_b4 = (void *)0x0;
        pvStack_b8 = (void *)0x0;
        func_0x00ae916c(&pvStack_b8,0,0,0);
        if (*(int *)((int)pvVar9 + 0xc) == 0) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        *(void **)((int)pvVar9 + 0x10) = pvStack_b8;
        *(void **)((int)pvVar9 + 0x14) = pvStack_b4;
        fStack_6c = 0.0;
        pvStack_70 = (void *)0x0;
        func_0x00ae916c(&pvStack_70,0,0x3f800000,0);
        if (*(uint *)((int)pvVar9 + 0xc) < 2) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        *(void **)((int)pvVar9 + 0x18) = pvStack_70;
        *(float *)((int)pvVar9 + 0x1c) = fStack_6c;
        fStack_74 = 0.0;
        fStack_78 = 0.0;
        func_0x00ae916c(&fStack_78,0x3f800000,0x3f800000,0);
        if (*(uint *)((int)pvVar9 + 0xc) < 3) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        *(float *)((int)pvVar9 + 0x20) = fStack_78;
        *(float *)((int)pvVar9 + 0x24) = fStack_74;
        fStack_7c = 0.0;
        pUStack_80 = (UnityEngine_GameObject *)0x0;
        func_0x00ae916c(&pUStack_80,0x3f800000,0,0);
        if (*(uint *)((int)pvVar9 + 0xc) < 4) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        *(UnityEngine_GameObject **)((int)pvVar9 + 0x28) = pUStack_80;
        *(float *)((int)pvVar9 + 0x2c) = fStack_7c;
        if (pvVar10 == (void *)0x0) {
          func_0x00bbf674();
        }
        uStack_84._0_1_ = false;
        uStack_84._1_1_ = false;
        uStack_84._2_2_ = 0;
        pUStack_88 = (UIPanel *)0x0;
        func_0x00ae916c(&pUStack_88,0,0,0);
        if (*(int *)((int)pvVar10 + 0xc) == 0) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        *(UIPanel **)((int)pvVar10 + 0x10) = pUStack_88;
        *(undefined4 *)((int)pvVar10 + 0x14) = uStack_84;
        pUStack_8c = (UnityEngine_Transform *)0x0;
        iStack_90 = 0;
        func_0x00ae916c(&iStack_90,0,0x3f800000,0);
        if (*(uint *)((int)pvVar10 + 0xc) < 2) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        *(int *)((int)pvVar10 + 0x18) = iStack_90;
        *(UnityEngine_Transform **)((int)pvVar10 + 0x1c) = pUStack_8c;
        iStack_94 = 0;
        fStack_98 = 0.0;
        func_0x00ae916c(&fStack_98,0x3f800000,0x3f800000,0);
        if (*(uint *)((int)pvVar10 + 0xc) < 3) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        *(float *)((int)pvVar10 + 0x20) = fStack_98;
        *(int *)((int)pvVar10 + 0x24) = iStack_94;
        fStack_9c = 0.0;
        fStack_a0 = 0.0;
        fVar22 = (float)func_0x00ae916c(&fStack_a0,0x3f800000,0,0);
        pvVar80 = extraout_r3_03;
        fVar82 = extraout_s1_45;
        fVar83 = extraout_s2_45;
        if (*(uint *)((int)pvVar10 + 0xc) < 4) {
          uVar7 = func_0x00bc04b4();
          fVar22 = (float)func_0x00bbf534(uVar7,0);
          pvVar80 = extraout_r3_04;
          fVar82 = extraout_s1_46;
          fVar83 = extraout_s2_46;
        }
        *(float *)((int)pvVar10 + 0x28) = fStack_a0;
        *(float *)((int)pvVar10 + 0x2c) = fStack_9c;
        pUVar14 = (UISprite *)(uint)__this->mInvert;
        if (pUVar14 == (UISprite *)0x0) {
          cVar15 = '\0';
          if (0 < iVar8) goto LAB_0052630c;
          Rotate((UISprite *)0x0,pvVar9,1 - iVar8,pvVar80);
          Rotate(__this_01,pvVar10,1 - iVar8,method_01);
          pUVar14 = (UISprite *)(uint)__this->mInvert;
LAB_00526368:
          bVar2 = false;
          if (pUVar14 != (UISprite *)0x0) {
            bVar2 = true;
          }
LAB_00526370:
          pvVar80 = (void *)0x3f000000;
          if (bVar2) {
            pvVar80 = (void *)0x3f800000;
          }
        }
        else {
          if (iVar8 < 1) goto LAB_00526368;
          Rotate(pUVar14,pvVar9,iVar8,pvVar80);
          Rotate(__this_00,pvVar10,iVar8,method_00);
          cVar15 = __this->mInvert;
LAB_0052630c:
          bVar2 = cVar15 != '\0';
          if (iVar8 != 1) goto LAB_00526370;
          pvVar80 = (void *)0x3f800000;
          if (cVar15 != '\0') {
            pvVar80 = (void *)0x3f000000;
          }
        }
        if (pvVar9 == (void *)0x0) {
          func_0x00bbf674();
          fVar22 = (float)func_0x00bbf674();
          fVar82 = extraout_s1_47;
          fVar83 = extraout_s2_47;
        }
        if (*(uint *)((int)pvVar9 + 0xc) < 2) {
          uVar7 = func_0x00bc04b4();
          fVar22 = (float)func_0x00bbf534(uVar7,0);
          fVar82 = extraout_s1_48;
          fVar83 = extraout_s2_48;
        }
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          fVar22 = (float)func_0x00ba83b8();
          fVar82 = extraout_s1_49;
          fVar83 = extraout_s2_49;
        }
        fVar22 = UnityEngine.Mathf::Lerp((void *)0x0,fVar22,fVar82,fVar83,pvVar80);
        uVar18 = *(uint *)((int)pvVar9 + 0xc);
        fVar82 = extraout_s1_50;
        fVar83 = extraout_s2_50;
        if (uVar18 < 2) {
          uVar7 = func_0x00bc04b4();
          fVar22 = (float)func_0x00bbf534(uVar7,0);
          uVar18 = *(uint *)((int)pvVar9 + 0xc);
          fVar82 = extraout_s1_51;
          fVar83 = extraout_s2_51;
        }
        *(undefined4 *)((int)pvVar9 + 0x1c) = extraout_r0_14;
        if (uVar18 < 3) {
          uVar7 = func_0x00bc04b4();
          fVar22 = (float)func_0x00bbf534(uVar7,0);
          fVar82 = extraout_s1_52;
          fVar83 = extraout_s2_52;
        }
        fVar22 = UnityEngine.Mathf::Lerp((void *)0x0,fVar22,fVar82,fVar83,pvVar80);
        fVar82 = extraout_s1_53;
        fVar83 = extraout_s2_53;
        if (*(uint *)((int)pvVar9 + 0xc) < 3) {
          uVar7 = func_0x00bc04b4();
          fVar22 = (float)func_0x00bbf534(uVar7,0);
          fVar82 = extraout_s1_54;
          fVar83 = extraout_s2_54;
        }
        *(undefined4 *)((int)pvVar9 + 0x24) = extraout_r0_15;
        if (pvVar10 == (void *)0x0) {
          func_0x00bbf674();
          fVar22 = (float)func_0x00bbf674();
          fVar82 = extraout_s1_55;
          fVar83 = extraout_s2_55;
        }
        if (*(uint *)((int)pvVar10 + 0xc) < 2) {
          uVar7 = func_0x00bc04b4();
          fVar22 = (float)func_0x00bbf534(uVar7,0);
          fVar82 = extraout_s1_56;
          fVar83 = extraout_s2_56;
        }
        fVar22 = UnityEngine.Mathf::Lerp((void *)0x0,fVar22,fVar82,fVar83,pvVar80);
        uVar18 = *(uint *)((int)pvVar10 + 0xc);
        fVar82 = extraout_s1_57;
        fVar83 = extraout_s2_57;
        if (uVar18 < 2) {
          uVar7 = func_0x00bc04b4();
          fVar22 = (float)func_0x00bbf534(uVar7,0);
          uVar18 = *(uint *)((int)pvVar10 + 0xc);
          fVar82 = extraout_s1_58;
          fVar83 = extraout_s2_58;
        }
        *(undefined4 *)((int)pvVar10 + 0x1c) = extraout_r0_16;
        if (uVar18 < 3) {
          uVar7 = func_0x00bc04b4();
          fVar22 = (float)func_0x00bbf534(uVar7,0);
          fVar82 = extraout_s1_59;
          fVar83 = extraout_s2_59;
        }
        UnityEngine.Mathf::Lerp((void *)0x0,fVar22,fVar82,fVar83,pvVar80);
        auVar23 = extraout_var_44;
        if (*(uint *)((int)pvVar10 + 0xc) < 3) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
          auVar23 = extraout_var_45;
        }
        auVar58._0_8_ = auVar23._0_8_ << 0x20;
        auVar58._12_4_ = auVar23._8_4_;
        auVar58._8_4_ = iVar8;
        *(undefined4 *)((int)pvVar10 + 0x24) = extraout_r0_17;
        auVar59._4_12_ = auVar58._4_12_;
        auVar59._0_4_ = __this->mFillAmount;
        auVar60._0_8_ = auVar59._0_8_;
        auVar60._8_4_ = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
        auVar60._12_4_ = auVar58._12_4_;
        auVar61._4_12_ = auVar60._4_12_;
        auVar61._0_4_ = (auVar59._0_4_ + auVar59._0_4_) - auVar60._8_4_;
        bVar2 = AdjustRadial(__this,pvVar9,pvVar10,auVar61._0_4_,SUB41(auVar61._0_4_,0),
                             (void *)(uint)(iVar8 != 1));
        if (bVar2) {
          uVar18 = 4;
          uVar13 = 0;
          pvVar80 = (void *)(uint)(iVar8 == 1);
          if (__this->mInvert != false) {
            pvVar80 = (void *)(uint)(iVar8 != 1);
          }
          if (pvVar80 == (void *)0x0) {
            do {
              auVar23 = auVar61._0_12_;
              if (xy == (void *)0x0) {
                auVar70._0_4_ = func_0x00bbf674();
                auVar70._4_12_ = extraout_var_57;
                auVar23 = auVar70._0_12_;
              }
              uVar13 = *(uint *)((int)xy + 0xc);
              if (uVar13 == 0) {
                uVar7 = func_0x00bc04b4();
                auVar71._0_4_ = func_0x00bbf534(uVar7,0);
                auVar71._4_12_ = extraout_var_58;
                auVar23 = auVar71._0_12_;
                uVar13 = *(uint *)((int)xy + 0xc);
              }
              pvVar80 = (void *)*puVar19;
              if (uVar13 < 3) {
                uVar7 = func_0x00bc04b4();
                auVar72._0_4_ = func_0x00bbf534(uVar7,0);
                auVar72._4_12_ = extraout_var_59;
                auVar23 = auVar72._0_12_;
              }
              uVar18 = uVar18 - 1;
              if (pvVar9 == (void *)0x0) {
                auVar73._0_4_ = func_0x00bbf674();
                auVar73._4_12_ = extraout_var_60;
                auVar23 = auVar73._0_12_;
              }
              if (*(uint *)((int)pvVar9 + 0xc) <= uVar18) {
                uVar7 = func_0x00bc04b4();
                auVar74._0_4_ = func_0x00bbf534(uVar7,0);
                auVar74._4_12_ = extraout_var_61;
                auVar23 = auVar74._0_12_;
              }
              if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
                auVar75._0_4_ = func_0x00ba83b8();
                auVar75._4_12_ = extraout_var_62;
                auVar23 = auVar75._0_12_;
              }
              fVar22 = UnityEngine.Mathf::Lerp
                                 ((void *)0x0,auVar23._0_4_,auVar23._4_4_,auVar23._8_4_,pvVar80);
              fVar82 = extraout_s1_78;
              fVar83 = extraout_s2_78;
              if (xy == (void *)0x0) {
                fVar22 = (float)func_0x00bbf674();
                fVar82 = extraout_s1_79;
                fVar83 = extraout_s2_79;
              }
              uVar13 = *(uint *)((int)xy + 0xc);
              if (uVar13 == 0) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                uVar13 = *(uint *)((int)xy + 0xc);
                fVar82 = extraout_s1_80;
                fVar83 = extraout_s2_80;
              }
              pvVar80 = *(void **)((int)xy + 0x14);
              if (uVar13 < 3) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                fVar82 = extraout_s1_81;
                fVar83 = extraout_s2_81;
              }
              if (pvVar9 == (void *)0x0) {
                fVar22 = (float)func_0x00bbf674();
                fVar82 = extraout_s1_82;
                fVar83 = extraout_s2_82;
              }
              if (*(uint *)((int)pvVar9 + 0xc) <= uVar18) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                fVar82 = extraout_s1_83;
                fVar83 = extraout_s2_83;
              }
              fVar22 = UnityEngine.Mathf::Lerp((void *)0x0,fVar22,fVar82,fVar83,pvVar80);
              fVar82 = extraout_s1_84;
              fVar83 = extraout_s2_84;
              if (uv == (void *)0x0) {
                fVar22 = (float)func_0x00bbf674();
                fVar82 = extraout_s1_85;
                fVar83 = extraout_s2_85;
              }
              uVar13 = *(uint *)((int)uv + 0xc);
              if (uVar13 == 0) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                uVar13 = *(uint *)((int)uv + 0xc);
                fVar82 = extraout_s1_86;
                fVar83 = extraout_s2_86;
              }
              pvVar80 = (void *)*piVar17;
              if (uVar13 < 3) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                fVar82 = extraout_s1_87;
                fVar83 = extraout_s2_87;
              }
              if (pvVar10 == (void *)0x0) {
                fVar22 = (float)func_0x00bbf674();
                fVar82 = extraout_s1_88;
                fVar83 = extraout_s2_88;
              }
              if (*(uint *)((int)pvVar10 + 0xc) <= uVar18) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                fVar82 = extraout_s1_89;
                fVar83 = extraout_s2_89;
              }
              fVar22 = UnityEngine.Mathf::Lerp((void *)0x0,fVar22,fVar82,fVar83,pvVar80);
              fVar82 = extraout_s1_90;
              fVar83 = extraout_s2_90;
              if (uv == (void *)0x0) {
                fVar22 = (float)func_0x00bbf674();
                fVar82 = extraout_s1_91;
                fVar83 = extraout_s2_91;
              }
              uVar13 = *(uint *)((int)uv + 0xc);
              if (uVar13 == 0) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                uVar13 = *(uint *)((int)uv + 0xc);
                fVar82 = extraout_s1_92;
                fVar83 = extraout_s2_92;
              }
              pvVar80 = *(void **)((int)uv + 0x14);
              if (uVar13 < 3) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                fVar82 = extraout_s1_93;
                fVar83 = extraout_s2_93;
              }
              if (pvVar10 == (void *)0x0) {
                fVar22 = (float)func_0x00bbf674();
                fVar82 = extraout_s1_94;
                fVar83 = extraout_s2_94;
              }
              if (*(uint *)((int)pvVar10 + 0xc) <= uVar18) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                fVar82 = extraout_s1_95;
                fVar83 = extraout_s2_95;
              }
              UnityEngine.Mathf::Lerp((void *)0x0,fVar22,fVar82,fVar83,pvVar80);
              pvStack_b0 = (void *)0x0;
              pvStack_b4 = (void *)0x0;
              pvStack_b8 = (void *)0x0;
              auVar76._0_4_ = func_0x00ae7d38(&pvStack_b8,extraout_r0_22,extraout_r0_23,0,0);
              auVar76._4_12_ = extraout_var_63;
              UVar24 = auVar76._0_12_;
              if (verts == (void *)0x0) {
                auVar77._0_4_ = func_0x00bbf674();
                auVar77._4_12_ = extraout_var_64;
                UVar24 = auVar77._0_12_;
              }
              uVar7 = _DAT_00e695d8;
              BetterList<Vector3>::Add(verts,UVar24,pvStack_b8);
              fStack_6c = 0.0;
              pvStack_70 = (void *)0x0;
              auVar61._0_4_ =
                   (float)func_0x00ae916c(&pvStack_70,extraout_r0_24,extraout_r0_25,0,uVar7);
              auVar61._4_12_ = extraout_var_65;
              if (uvs == (void *)0x0) {
                auVar61._0_4_ = (float)func_0x00bbf674();
                auVar61._4_12_ = extraout_var_66;
              }
              BetterList<Vector2>::Add(uvs,auVar61._0_8_,pvStack_70);
              if (cols == (void *)0x0) {
                auVar61._0_4_ = (float)func_0x00bbf674();
                auVar61._4_12_ = extraout_var_67;
              }
              BetterList<Color32>::Add(cols,item,_DAT_00e695d4);
            } while (0 < (int)uVar18);
          }
          else {
            do {
              auVar23 = auVar61._0_12_;
              if (xy == (void *)0x0) {
                auVar62._0_4_ = func_0x00bbf674();
                auVar62._4_12_ = extraout_var_46;
                auVar23 = auVar62._0_12_;
              }
              uVar18 = *(uint *)((int)xy + 0xc);
              if (uVar18 == 0) {
                uVar7 = func_0x00bc04b4();
                auVar63._0_4_ = func_0x00bbf534(uVar7,0);
                auVar63._4_12_ = extraout_var_47;
                auVar23 = auVar63._0_12_;
                uVar18 = *(uint *)((int)xy + 0xc);
              }
              pvVar80 = (void *)*puVar19;
              if (uVar18 < 3) {
                uVar7 = func_0x00bc04b4();
                auVar64._0_4_ = func_0x00bbf534(uVar7,0);
                auVar64._4_12_ = extraout_var_48;
                auVar23 = auVar64._0_12_;
              }
              if (pvVar9 == (void *)0x0) {
                auVar65._0_4_ = func_0x00bbf674();
                auVar65._4_12_ = extraout_var_49;
                auVar23 = auVar65._0_12_;
              }
              if (*(uint *)((int)pvVar9 + 0xc) <= uVar13) {
                uVar7 = func_0x00bc04b4();
                auVar66._0_4_ = func_0x00bbf534(uVar7,0);
                auVar66._4_12_ = extraout_var_50;
                auVar23 = auVar66._0_12_;
              }
              if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
                auVar67._0_4_ = func_0x00ba83b8();
                auVar67._4_12_ = extraout_var_51;
                auVar23 = auVar67._0_12_;
              }
              fVar22 = UnityEngine.Mathf::Lerp
                                 ((void *)0x0,auVar23._0_4_,auVar23._4_4_,auVar23._8_4_,pvVar80);
              fVar82 = extraout_s1_60;
              fVar83 = extraout_s2_60;
              if (xy == (void *)0x0) {
                fVar22 = (float)func_0x00bbf674();
                fVar82 = extraout_s1_61;
                fVar83 = extraout_s2_61;
              }
              uVar18 = *(uint *)((int)xy + 0xc);
              if (uVar18 == 0) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                uVar18 = *(uint *)((int)xy + 0xc);
                fVar82 = extraout_s1_62;
                fVar83 = extraout_s2_62;
              }
              pvVar80 = *(void **)((int)xy + 0x14);
              if (uVar18 < 3) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                fVar82 = extraout_s1_63;
                fVar83 = extraout_s2_63;
              }
              if (pvVar9 == (void *)0x0) {
                fVar22 = (float)func_0x00bbf674();
                fVar82 = extraout_s1_64;
                fVar83 = extraout_s2_64;
              }
              if (*(uint *)((int)pvVar9 + 0xc) <= uVar13) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                fVar82 = extraout_s1_65;
                fVar83 = extraout_s2_65;
              }
              fVar22 = UnityEngine.Mathf::Lerp((void *)0x0,fVar22,fVar82,fVar83,pvVar80);
              fVar82 = extraout_s1_66;
              fVar83 = extraout_s2_66;
              if (uv == (void *)0x0) {
                fVar22 = (float)func_0x00bbf674();
                fVar82 = extraout_s1_67;
                fVar83 = extraout_s2_67;
              }
              uVar18 = *(uint *)((int)uv + 0xc);
              if (uVar18 == 0) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                uVar18 = *(uint *)((int)uv + 0xc);
                fVar82 = extraout_s1_68;
                fVar83 = extraout_s2_68;
              }
              pvVar80 = (void *)*piVar17;
              if (uVar18 < 3) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                fVar82 = extraout_s1_69;
                fVar83 = extraout_s2_69;
              }
              if (pvVar10 == (void *)0x0) {
                fVar22 = (float)func_0x00bbf674();
                fVar82 = extraout_s1_70;
                fVar83 = extraout_s2_70;
              }
              if (*(uint *)((int)pvVar10 + 0xc) <= uVar13) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                fVar82 = extraout_s1_71;
                fVar83 = extraout_s2_71;
              }
              fVar22 = UnityEngine.Mathf::Lerp((void *)0x0,fVar22,fVar82,fVar83,pvVar80);
              fVar82 = extraout_s1_72;
              fVar83 = extraout_s2_72;
              if (uv == (void *)0x0) {
                fVar22 = (float)func_0x00bbf674();
                fVar82 = extraout_s1_73;
                fVar83 = extraout_s2_73;
              }
              uVar18 = *(uint *)((int)uv + 0xc);
              if (uVar18 == 0) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                uVar18 = *(uint *)((int)uv + 0xc);
                fVar82 = extraout_s1_74;
                fVar83 = extraout_s2_74;
              }
              pvVar80 = *(void **)((int)uv + 0x14);
              if (uVar18 < 3) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                fVar82 = extraout_s1_75;
                fVar83 = extraout_s2_75;
              }
              if (pvVar10 == (void *)0x0) {
                fVar22 = (float)func_0x00bbf674();
                fVar82 = extraout_s1_76;
                fVar83 = extraout_s2_76;
              }
              if (*(uint *)((int)pvVar10 + 0xc) <= uVar13) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                fVar82 = extraout_s1_77;
                fVar83 = extraout_s2_77;
              }
              UnityEngine.Mathf::Lerp((void *)0x0,fVar22,fVar82,fVar83,pvVar80);
              pvStack_b0 = (void *)0x0;
              pvStack_b4 = (void *)0x0;
              pvStack_b8 = (void *)0x0;
              auVar68._0_4_ = func_0x00ae7d38(&pvStack_b8,extraout_r0_18,extraout_r0_19,0,0);
              auVar68._4_12_ = extraout_var_52;
              UVar24 = auVar68._0_12_;
              if (verts == (void *)0x0) {
                auVar69._0_4_ = func_0x00bbf674();
                auVar69._4_12_ = extraout_var_53;
                UVar24 = auVar69._0_12_;
              }
              uVar7 = _DAT_00e695d8;
              BetterList<Vector3>::Add(verts,UVar24,pvStack_b8);
              fStack_6c = 0.0;
              pvStack_70 = (void *)0x0;
              auVar61._0_4_ =
                   (float)func_0x00ae916c(&pvStack_70,extraout_r0_20,extraout_r0_21,0,uVar7);
              auVar61._4_12_ = extraout_var_54;
              if (uvs == (void *)0x0) {
                auVar61._0_4_ = (float)func_0x00bbf674();
                auVar61._4_12_ = extraout_var_55;
              }
              BetterList<Vector2>::Add(uvs,auVar61._0_8_,pvStack_70);
              if (cols == (void *)0x0) {
                auVar61._0_4_ = (float)func_0x00bbf674();
                auVar61._4_12_ = extraout_var_56;
              }
              BetterList<Color32>::Add(cols,item,_DAT_00e695d4);
              uVar13 = uVar13 + 1;
            } while (uVar13 != 4);
          }
        }
        iVar8 = iVar8 + 1;
        if (iVar8 == 2) {
          return;
        }
      } while( true );
    }
    if (iVar8 == 4) {
      func_0x00b89484(_DAT_00e63cb8);
      array = (System_Array *)func_0x00bd28a4(uVar7,0x10);
      System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                ((void *)0x0,array,_DAT_00e6bc00,(void *)0x0);
      uVar7 = _DAT_00e64e10;
      func_0x00b89484(_DAT_00e64e10);
      pvVar9 = (void *)func_0x00bd28a4(uVar7,4);
      uVar7 = _DAT_00e64e10;
      func_0x00b89484(_DAT_00e64e10);
      pvVar10 = (void *)func_0x00bd28a4(uVar7,4);
      iVar8 = 0;
      do {
        if (pvVar9 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvStack_b4 = (void *)0x0;
        pvStack_b8 = (void *)0x0;
        func_0x00ae916c(&pvStack_b8,0,0,0);
        if (*(int *)((int)pvVar9 + 0xc) == 0) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        *(undefined4 *)((int)pvVar9 + 0x10) = pvStack_b8;
        *(void **)((int)pvVar9 + 0x14) = pvStack_b4;
        fStack_6c = 0.0;
        pvStack_70 = (void *)0x0;
        func_0x00ae916c(&pvStack_70,0,0x3f800000,0);
        if (*(uint *)((int)pvVar9 + 0xc) < 2) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        *(void **)((int)pvVar9 + 0x18) = pvStack_70;
        *(float *)((int)pvVar9 + 0x1c) = fStack_6c;
        fStack_74 = 0.0;
        fStack_78 = 0.0;
        func_0x00ae916c(&fStack_78,0x3f800000,0x3f800000,0);
        if (*(uint *)((int)pvVar9 + 0xc) < 3) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        *(float *)((int)pvVar9 + 0x20) = fStack_78;
        *(float *)((int)pvVar9 + 0x24) = fStack_74;
        fStack_7c = 0.0;
        pUStack_80 = (UnityEngine_GameObject *)0x0;
        func_0x00ae916c(&pUStack_80,0x3f800000,0,0);
        if (*(uint *)((int)pvVar9 + 0xc) < 4) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        *(UnityEngine_GameObject **)((int)pvVar9 + 0x28) = pUStack_80;
        *(float *)((int)pvVar9 + 0x2c) = fStack_7c;
        if (pvVar10 == (void *)0x0) {
          func_0x00bbf674();
        }
        uStack_84._0_1_ = false;
        uStack_84._1_1_ = false;
        uStack_84._2_2_ = 0;
        pUStack_88 = (UIPanel *)0x0;
        func_0x00ae916c(&pUStack_88,0,0,0);
        if (*(int *)((int)pvVar10 + 0xc) == 0) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        *(undefined4 *)((int)pvVar10 + 0x10) = pUStack_88;
        *(undefined4 *)((int)pvVar10 + 0x14) = uStack_84;
        pUStack_8c = (UnityEngine_Transform *)0x0;
        iStack_90 = 0;
        func_0x00ae916c(&iStack_90,0,0x3f800000,0);
        if (*(uint *)((int)pvVar10 + 0xc) < 2) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        *(int *)((int)pvVar10 + 0x18) = iStack_90;
        *(UnityEngine_Transform **)((int)pvVar10 + 0x1c) = pUStack_8c;
        iStack_94 = 0;
        fStack_98 = 0.0;
        func_0x00ae916c(&fStack_98,0x3f800000,0x3f800000,0);
        if (*(uint *)((int)pvVar10 + 0xc) < 3) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        *(float *)((int)pvVar10 + 0x20) = fStack_98;
        *(int *)((int)pvVar10 + 0x24) = iStack_94;
        fStack_9c = 0.0;
        fStack_a0 = 0.0;
        auVar33._0_4_ = (float)func_0x00ae916c(&fStack_a0,0x3f800000,0,0);
        auVar33._4_12_ = extraout_var_02;
        pvVar80 = extraout_r3;
        if (*(uint *)((int)pvVar10 + 0xc) < 4) {
          uVar7 = func_0x00bc04b4();
          auVar33._0_4_ = (float)func_0x00bbf534(uVar7,0);
          auVar33._4_12_ = extraout_var_03;
          pvVar80 = extraout_r3_00;
        }
        *(float *)((int)pvVar10 + 0x28) = fStack_a0;
        *(float *)((int)pvVar10 + 0x2c) = fStack_9c;
        if ((UISprite *)(uint)__this->mInvert == (UISprite *)0x0) {
          if (iVar8 < 3) {
            iVar11 = 3 - iVar8;
            Rotate((UISprite *)0x0,pvVar9,iVar11,pvVar80);
            pUVar14 = extraout_r0_01;
            pvVar80 = extraout_r3_02;
            goto LAB_005253f8;
          }
        }
        else if (0 < iVar8) {
          Rotate((UISprite *)(uint)__this->mInvert,pvVar9,iVar8,pvVar80);
          pUVar14 = extraout_r0_00;
          iVar11 = iVar8;
          pvVar80 = extraout_r3_01;
LAB_005253f8:
          Rotate(pUVar14,pvVar10,iVar11,pvVar80);
        }
        uVar18 = 0;
        puVar20 = (undefined4 *)((int)pvVar10 + 0x10);
        puVar21 = (undefined4 *)((int)pvVar9 + 0x10);
        do {
          auVar23 = auVar33._0_12_;
          iVar11 = iVar8;
          if (__this->mInvert != false) {
            iVar11 = 3 - iVar8;
          }
          pvVar80 = (void *)(iVar11 * 4);
          if (array == (System_Array *)0x0) {
            auVar25._0_4_ = func_0x00bbf674();
            auVar25._4_12_ = extraout_var_04;
            auVar23 = auVar25._0_12_;
          }
          pvVar12 = array[1].monitor;
          if (pvVar12 <= pvVar80) {
            uVar7 = func_0x00bc04b4();
            auVar26._0_4_ = func_0x00bbf534(uVar7,0);
            auVar26._4_12_ = extraout_var_05;
            auVar23 = auVar26._0_12_;
            pvVar12 = array[1].monitor;
          }
          method_03 = array[iVar11 * 2 + 2].klass;
          if (pvVar12 <= (void *)((uint)pvVar80 | 1)) {
            uVar7 = func_0x00bc04b4();
            auVar27._0_4_ = func_0x00bbf534(uVar7,0);
            auVar27._4_12_ = extraout_var_06;
            auVar23 = auVar27._0_12_;
            pvVar12 = array[1].monitor;
          }
          if (pvVar12 <= (void *)((uint)pvVar80 | 2)) {
            uVar7 = func_0x00bc04b4();
            auVar28._0_4_ = func_0x00bbf534(uVar7,0);
            auVar28._4_12_ = extraout_var_07;
            auVar23 = auVar28._0_12_;
            pvVar12 = array[1].monitor;
          }
          method_02 = (&array[2].klass)[(int)((uint)pvVar80 | 2)];
          if (pvVar12 <= (void *)((uint)pvVar80 | 3)) {
            uVar7 = func_0x00bc04b4();
            auVar29._0_4_ = func_0x00bbf534(uVar7,0);
            auVar29._4_12_ = extraout_var_08;
            auVar23 = auVar29._0_12_;
          }
          if (pvVar9 == (void *)0x0) {
            func_0x00bbf674();
            auVar30._0_4_ = func_0x00bbf674();
            auVar30._4_12_ = extraout_var_09;
            auVar23 = auVar30._0_12_;
          }
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar18) {
            uVar7 = func_0x00bc04b4();
            auVar31._0_4_ = func_0x00bbf534(uVar7,0);
            auVar31._4_12_ = extraout_var_10;
            auVar23 = auVar31._0_12_;
          }
          if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0))
          {
            auVar32._0_4_ = func_0x00ba83b8();
            auVar32._4_12_ = extraout_var_11;
            auVar23 = auVar32._0_12_;
          }
          fVar22 = UnityEngine.Mathf::Lerp
                             ((void *)0x0,auVar23._0_4_,auVar23._4_4_,auVar23._8_4_,method_03);
          uVar13 = *(uint *)((int)pvVar9 + 0xc);
          fVar82 = extraout_s1;
          fVar83 = extraout_s2;
          if (uVar13 <= uVar18) {
            uVar7 = func_0x00bc04b4();
            fVar22 = (float)func_0x00bbf534(uVar7,0);
            uVar13 = *(uint *)((int)pvVar9 + 0xc);
            fVar82 = extraout_s1_00;
            fVar83 = extraout_s2_00;
          }
          *puVar21 = extraout_r0_02;
          if (uVar13 <= uVar18) {
            uVar7 = func_0x00bc04b4();
            fVar22 = (float)func_0x00bbf534(uVar7,0);
            fVar82 = extraout_s1_01;
            fVar83 = extraout_s2_01;
          }
          fVar22 = UnityEngine.Mathf::Lerp((void *)0x0,fVar22,fVar82,fVar83,method_02);
          fVar82 = extraout_s1_02;
          fVar83 = extraout_s2_02;
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar18) {
            uVar7 = func_0x00bc04b4();
            fVar22 = (float)func_0x00bbf534(uVar7,0);
            fVar82 = extraout_s1_03;
            fVar83 = extraout_s2_03;
          }
          puVar21[1] = extraout_r0_03;
          if (pvVar10 == (void *)0x0) {
            func_0x00bbf674();
            fVar22 = (float)func_0x00bbf674();
            fVar82 = extraout_s1_04;
            fVar83 = extraout_s2_04;
          }
          if (*(uint *)((int)pvVar10 + 0xc) <= uVar18) {
            uVar7 = func_0x00bc04b4();
            fVar22 = (float)func_0x00bbf534(uVar7,0);
            fVar82 = extraout_s1_05;
            fVar83 = extraout_s2_05;
          }
          fVar22 = UnityEngine.Mathf::Lerp((void *)0x0,fVar22,fVar82,fVar83,method_03);
          uVar13 = *(uint *)((int)pvVar10 + 0xc);
          fVar82 = extraout_s1_06;
          fVar83 = extraout_s2_06;
          if (uVar13 <= uVar18) {
            uVar7 = func_0x00bc04b4();
            fVar22 = (float)func_0x00bbf534(uVar7,0);
            uVar13 = *(uint *)((int)pvVar10 + 0xc);
            fVar82 = extraout_s1_07;
            fVar83 = extraout_s2_07;
          }
          *puVar20 = extraout_r0_04;
          if (uVar13 <= uVar18) {
            uVar7 = func_0x00bc04b4();
            fVar22 = (float)func_0x00bbf534(uVar7,0);
            fVar82 = extraout_s1_08;
            fVar83 = extraout_s2_08;
          }
          auVar33._0_4_ = UnityEngine.Mathf::Lerp((void *)0x0,fVar22,fVar82,fVar83,method_02);
          auVar33._4_12_ = extraout_var_12;
          if (*(uint *)((int)pvVar10 + 0xc) <= uVar18) {
            uVar7 = func_0x00bc04b4();
            auVar33._0_4_ = (float)func_0x00bbf534(uVar7,0);
            auVar33._4_12_ = extraout_var_13;
          }
          uVar18 = uVar18 + 1;
          puVar20[1] = extraout_r0_05;
          puVar20 = puVar20 + 2;
          puVar21 = puVar21 + 2;
        } while (uVar18 != 4);
        auVar34._4_12_ = auVar33._4_12_;
        auVar34._0_4_ = __this->mFillAmount;
        auVar35._12_4_ = auVar33._12_4_;
        auVar35._0_8_ = auVar34._0_8_;
        auVar35._8_4_ = iVar8;
        auVar36._4_12_ = auVar35._4_12_;
        auVar36._0_4_ = auVar34._0_4_ * 4.0;
        auVar37._0_8_ = auVar36._0_8_;
        auVar37._8_4_ = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
        auVar37._12_4_ = auVar35._12_4_;
        pvVar80 = (void *)(uint)(iVar8 % 2 != 1);
        auVar38._4_12_ = auVar37._4_12_;
        auVar38._0_4_ = auVar36._0_4_ - auVar37._8_4_;
        bVar2 = AdjustRadial((UISprite *)(iVar8 - (iVar8 >> 0x1f) & 0xfffffffe),pvVar9,pvVar10,
                             auVar38._0_4_,SUB41(auVar38._0_4_,0),pvVar80);
        if (bVar2) {
          uVar18 = 4;
          pvVar12 = (void *)(uint)(iVar8 % 2 == 1);
          if (__this->mInvert != false) {
            pvVar12 = pvVar80;
          }
          uVar13 = 0;
          if (pvVar12 == (void *)0x0) {
            do {
              auVar23 = auVar38._0_12_;
              if (xy == (void *)0x0) {
                auVar47._0_4_ = func_0x00bbf674();
                auVar47._4_12_ = extraout_var_25;
                auVar23 = auVar47._0_12_;
              }
              uVar13 = *(uint *)((int)xy + 0xc);
              if (uVar13 == 0) {
                uVar7 = func_0x00bc04b4();
                auVar48._0_4_ = func_0x00bbf534(uVar7,0);
                auVar48._4_12_ = extraout_var_26;
                auVar23 = auVar48._0_12_;
                uVar13 = *(uint *)((int)xy + 0xc);
              }
              pvVar80 = (void *)*puVar19;
              if (uVar13 < 3) {
                uVar7 = func_0x00bc04b4();
                auVar49._0_4_ = func_0x00bbf534(uVar7,0);
                auVar49._4_12_ = extraout_var_27;
                auVar23 = auVar49._0_12_;
              }
              uVar18 = uVar18 - 1;
              if (pvVar9 == (void *)0x0) {
                auVar50._0_4_ = func_0x00bbf674();
                auVar50._4_12_ = extraout_var_28;
                auVar23 = auVar50._0_12_;
              }
              if (*(uint *)((int)pvVar9 + 0xc) <= uVar18) {
                uVar7 = func_0x00bc04b4();
                auVar51._0_4_ = func_0x00bbf534(uVar7,0);
                auVar51._4_12_ = extraout_var_29;
                auVar23 = auVar51._0_12_;
              }
              if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
                auVar52._0_4_ = func_0x00ba83b8();
                auVar52._4_12_ = extraout_var_30;
                auVar23 = auVar52._0_12_;
              }
              fVar22 = UnityEngine.Mathf::Lerp
                                 ((void *)0x0,auVar23._0_4_,auVar23._4_4_,auVar23._8_4_,pvVar80);
              fVar82 = extraout_s1_27;
              fVar83 = extraout_s2_27;
              if (xy == (void *)0x0) {
                fVar22 = (float)func_0x00bbf674();
                fVar82 = extraout_s1_28;
                fVar83 = extraout_s2_28;
              }
              uVar13 = *(uint *)((int)xy + 0xc);
              if (uVar13 == 0) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                uVar13 = *(uint *)((int)xy + 0xc);
                fVar82 = extraout_s1_29;
                fVar83 = extraout_s2_29;
              }
              pvVar80 = *(void **)((int)xy + 0x14);
              if (uVar13 < 3) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                fVar82 = extraout_s1_30;
                fVar83 = extraout_s2_30;
              }
              if (pvVar9 == (void *)0x0) {
                fVar22 = (float)func_0x00bbf674();
                fVar82 = extraout_s1_31;
                fVar83 = extraout_s2_31;
              }
              if (*(uint *)((int)pvVar9 + 0xc) <= uVar18) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                fVar82 = extraout_s1_32;
                fVar83 = extraout_s2_32;
              }
              fVar22 = UnityEngine.Mathf::Lerp((void *)0x0,fVar22,fVar82,fVar83,pvVar80);
              fVar82 = extraout_s1_33;
              fVar83 = extraout_s2_33;
              if (uv == (void *)0x0) {
                fVar22 = (float)func_0x00bbf674();
                fVar82 = extraout_s1_34;
                fVar83 = extraout_s2_34;
              }
              uVar13 = *(uint *)((int)uv + 0xc);
              if (uVar13 == 0) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                uVar13 = *(uint *)((int)uv + 0xc);
                fVar82 = extraout_s1_35;
                fVar83 = extraout_s2_35;
              }
              pvVar80 = (void *)*piVar17;
              if (uVar13 < 3) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                fVar82 = extraout_s1_36;
                fVar83 = extraout_s2_36;
              }
              if (pvVar10 == (void *)0x0) {
                fVar22 = (float)func_0x00bbf674();
                fVar82 = extraout_s1_37;
                fVar83 = extraout_s2_37;
              }
              if (*(uint *)((int)pvVar10 + 0xc) <= uVar18) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                fVar82 = extraout_s1_38;
                fVar83 = extraout_s2_38;
              }
              fVar22 = UnityEngine.Mathf::Lerp((void *)0x0,fVar22,fVar82,fVar83,pvVar80);
              fVar82 = extraout_s1_39;
              fVar83 = extraout_s2_39;
              if (uv == (void *)0x0) {
                fVar22 = (float)func_0x00bbf674();
                fVar82 = extraout_s1_40;
                fVar83 = extraout_s2_40;
              }
              uVar13 = *(uint *)((int)uv + 0xc);
              if (uVar13 == 0) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                uVar13 = *(uint *)((int)uv + 0xc);
                fVar82 = extraout_s1_41;
                fVar83 = extraout_s2_41;
              }
              pvVar80 = *(void **)((int)uv + 0x14);
              if (uVar13 < 3) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                fVar82 = extraout_s1_42;
                fVar83 = extraout_s2_42;
              }
              if (pvVar10 == (void *)0x0) {
                fVar22 = (float)func_0x00bbf674();
                fVar82 = extraout_s1_43;
                fVar83 = extraout_s2_43;
              }
              if (*(uint *)((int)pvVar10 + 0xc) <= uVar18) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                fVar82 = extraout_s1_44;
                fVar83 = extraout_s2_44;
              }
              UnityEngine.Mathf::Lerp((void *)0x0,fVar22,fVar82,fVar83,pvVar80);
              pvStack_b0 = (void *)0x0;
              pvStack_b4 = (void *)0x0;
              pvStack_b8 = (void *)0x0;
              auVar53._0_4_ = func_0x00ae7d38(&pvStack_b8,extraout_r0_10,extraout_r0_11,0,0);
              auVar53._4_12_ = extraout_var_31;
              UVar24 = auVar53._0_12_;
              if (verts == (void *)0x0) {
                auVar54._0_4_ = func_0x00bbf674();
                auVar54._4_12_ = extraout_var_32;
                UVar24 = auVar54._0_12_;
              }
              uVar7 = _DAT_00e695d8;
              BetterList<Vector3>::Add(verts,UVar24,pvStack_b8);
              fStack_6c = 0.0;
              pvStack_70 = (void *)0x0;
              auVar38._0_4_ =
                   (float)func_0x00ae916c(&pvStack_70,extraout_r0_12,extraout_r0_13,0,uVar7);
              auVar38._4_12_ = extraout_var_33;
              if (uvs == (void *)0x0) {
                auVar38._0_4_ = (float)func_0x00bbf674();
                auVar38._4_12_ = extraout_var_34;
              }
              BetterList<Vector2>::Add(uvs,auVar38._0_8_,pvStack_70);
              if (cols == (void *)0x0) {
                auVar38._0_4_ = (float)func_0x00bbf674();
                auVar38._4_12_ = extraout_var_35;
              }
              BetterList<Color32>::Add(cols,item,_DAT_00e695d4);
            } while (0 < (int)uVar18);
          }
          else {
            do {
              auVar23 = auVar38._0_12_;
              if (xy == (void *)0x0) {
                auVar39._0_4_ = func_0x00bbf674();
                auVar39._4_12_ = extraout_var_14;
                auVar23 = auVar39._0_12_;
              }
              uVar18 = *(uint *)((int)xy + 0xc);
              if (uVar18 == 0) {
                uVar7 = func_0x00bc04b4();
                auVar40._0_4_ = func_0x00bbf534(uVar7,0);
                auVar40._4_12_ = extraout_var_15;
                auVar23 = auVar40._0_12_;
                uVar18 = *(uint *)((int)xy + 0xc);
              }
              pvVar80 = (void *)*puVar19;
              if (uVar18 < 3) {
                uVar7 = func_0x00bc04b4();
                auVar41._0_4_ = func_0x00bbf534(uVar7,0);
                auVar41._4_12_ = extraout_var_16;
                auVar23 = auVar41._0_12_;
              }
              if (pvVar9 == (void *)0x0) {
                auVar42._0_4_ = func_0x00bbf674();
                auVar42._4_12_ = extraout_var_17;
                auVar23 = auVar42._0_12_;
              }
              if (*(uint *)((int)pvVar9 + 0xc) <= uVar13) {
                uVar7 = func_0x00bc04b4();
                auVar43._0_4_ = func_0x00bbf534(uVar7,0);
                auVar43._4_12_ = extraout_var_18;
                auVar23 = auVar43._0_12_;
              }
              if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
                auVar44._0_4_ = func_0x00ba83b8();
                auVar44._4_12_ = extraout_var_19;
                auVar23 = auVar44._0_12_;
              }
              fVar22 = UnityEngine.Mathf::Lerp
                                 ((void *)0x0,auVar23._0_4_,auVar23._4_4_,auVar23._8_4_,pvVar80);
              fVar82 = extraout_s1_09;
              fVar83 = extraout_s2_09;
              if (xy == (void *)0x0) {
                fVar22 = (float)func_0x00bbf674();
                fVar82 = extraout_s1_10;
                fVar83 = extraout_s2_10;
              }
              uVar18 = *(uint *)((int)xy + 0xc);
              if (uVar18 == 0) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                uVar18 = *(uint *)((int)xy + 0xc);
                fVar82 = extraout_s1_11;
                fVar83 = extraout_s2_11;
              }
              pvVar80 = *(void **)((int)xy + 0x14);
              if (uVar18 < 3) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                fVar82 = extraout_s1_12;
                fVar83 = extraout_s2_12;
              }
              if (pvVar9 == (void *)0x0) {
                fVar22 = (float)func_0x00bbf674();
                fVar82 = extraout_s1_13;
                fVar83 = extraout_s2_13;
              }
              if (*(uint *)((int)pvVar9 + 0xc) <= uVar13) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                fVar82 = extraout_s1_14;
                fVar83 = extraout_s2_14;
              }
              fVar22 = UnityEngine.Mathf::Lerp((void *)0x0,fVar22,fVar82,fVar83,pvVar80);
              fVar82 = extraout_s1_15;
              fVar83 = extraout_s2_15;
              if (uv == (void *)0x0) {
                fVar22 = (float)func_0x00bbf674();
                fVar82 = extraout_s1_16;
                fVar83 = extraout_s2_16;
              }
              uVar18 = *(uint *)((int)uv + 0xc);
              if (uVar18 == 0) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                uVar18 = *(uint *)((int)uv + 0xc);
                fVar82 = extraout_s1_17;
                fVar83 = extraout_s2_17;
              }
              pvVar80 = (void *)*piVar17;
              if (uVar18 < 3) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                fVar82 = extraout_s1_18;
                fVar83 = extraout_s2_18;
              }
              if (pvVar10 == (void *)0x0) {
                fVar22 = (float)func_0x00bbf674();
                fVar82 = extraout_s1_19;
                fVar83 = extraout_s2_19;
              }
              if (*(uint *)((int)pvVar10 + 0xc) <= uVar13) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                fVar82 = extraout_s1_20;
                fVar83 = extraout_s2_20;
              }
              fVar22 = UnityEngine.Mathf::Lerp((void *)0x0,fVar22,fVar82,fVar83,pvVar80);
              fVar82 = extraout_s1_21;
              fVar83 = extraout_s2_21;
              if (uv == (void *)0x0) {
                fVar22 = (float)func_0x00bbf674();
                fVar82 = extraout_s1_22;
                fVar83 = extraout_s2_22;
              }
              uVar18 = *(uint *)((int)uv + 0xc);
              if (uVar18 == 0) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                uVar18 = *(uint *)((int)uv + 0xc);
                fVar82 = extraout_s1_23;
                fVar83 = extraout_s2_23;
              }
              pvVar80 = *(void **)((int)uv + 0x14);
              if (uVar18 < 3) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                fVar82 = extraout_s1_24;
                fVar83 = extraout_s2_24;
              }
              if (pvVar10 == (void *)0x0) {
                fVar22 = (float)func_0x00bbf674();
                fVar82 = extraout_s1_25;
                fVar83 = extraout_s2_25;
              }
              if (*(uint *)((int)pvVar10 + 0xc) <= uVar13) {
                uVar7 = func_0x00bc04b4();
                fVar22 = (float)func_0x00bbf534(uVar7,0);
                fVar82 = extraout_s1_26;
                fVar83 = extraout_s2_26;
              }
              UnityEngine.Mathf::Lerp((void *)0x0,fVar22,fVar82,fVar83,pvVar80);
              pvStack_b0 = (void *)0x0;
              pvStack_b4 = (void *)0x0;
              pvStack_b8 = (void *)0x0;
              auVar45._0_4_ = func_0x00ae7d38(&pvStack_b8,extraout_r0_06,extraout_r0_07,0,0);
              auVar45._4_12_ = extraout_var_20;
              UVar24 = auVar45._0_12_;
              if (verts == (void *)0x0) {
                auVar46._0_4_ = func_0x00bbf674();
                auVar46._4_12_ = extraout_var_21;
                UVar24 = auVar46._0_12_;
              }
              uVar7 = _DAT_00e695d8;
              BetterList<Vector3>::Add(verts,UVar24,pvStack_b8);
              fStack_6c = 0.0;
              pvStack_70 = (void *)0x0;
              auVar38._0_4_ =
                   (float)func_0x00ae916c(&pvStack_70,extraout_r0_08,extraout_r0_09,0,uVar7);
              auVar38._4_12_ = extraout_var_22;
              if (uvs == (void *)0x0) {
                auVar38._0_4_ = (float)func_0x00bbf674();
                auVar38._4_12_ = extraout_var_23;
              }
              BetterList<Vector2>::Add(uvs,auVar38._0_8_,pvStack_70);
              if (cols == (void *)0x0) {
                auVar38._0_4_ = (float)func_0x00bbf674();
                auVar38._4_12_ = extraout_var_24;
              }
              BetterList<Color32>::Add(cols,item,_DAT_00e695d4);
              uVar13 = uVar13 + 1;
            } while (uVar13 != 4);
          }
        }
        iVar8 = iVar8 + 1;
        if (iVar8 == 4) {
          return;
        }
      } while( true );
    }
  }
  iVar8 = 0;
  uVar18 = 0;
  do {
    v = c._0_8_;
    if (xy == (void *)0x0) {
      auVar55._0_4_ = func_0x00bbf674();
      auVar55._4_12_ = extraout_var_36;
      v = auVar55._0_8_;
    }
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      auVar56._0_4_ = func_0x00ba83b8();
      auVar56._4_12_ = extraout_var_37;
      v = auVar56._0_8_;
    }
    if (*(uint *)((int)xy + 0xc) <= uVar18) {
      uVar7 = func_0x00bc04b4();
      auVar57._0_4_ = func_0x00bbf534(uVar7,0);
      auVar57._4_12_ = extraout_var_38;
      v = auVar57._0_8_;
    }
    c._0_12_ = UnityEngine.Vector2::op_Implicit(&pvStack_b8,v,(void *)0x0);
    c.a = extraout_s3;
    if (verts == (void *)0x0) {
      c.r = (float)func_0x00bbf674();
      c.g = (float)extraout_var_39._0_4_;
      c.b = (float)extraout_var_39._4_4_;
      c.a = (float)extraout_var_39._8_4_;
    }
    BetterList<Vector3>::Add(verts,c._0_12_,pvStack_b8);
    if (uv == (void *)0x0) {
      c.r = (float)func_0x00bbf674();
      c.g = (float)extraout_var_40._0_4_;
      c.b = (float)extraout_var_40._4_4_;
      c.a = (float)extraout_var_40._8_4_;
    }
    if (uvs == (void *)0x0) {
      c.r = (float)func_0x00bbf674();
      c.g = (float)extraout_var_41._0_4_;
      c.b = (float)extraout_var_41._4_4_;
      c.a = (float)extraout_var_41._8_4_;
    }
    if (*(uint *)((int)uv + 0xc) <= uVar18) {
      uVar7 = func_0x00bc04b4();
      c.r = (float)func_0x00bbf534(uVar7,0);
      c.g = (float)extraout_var_42._0_4_;
      c.b = (float)extraout_var_42._4_4_;
      c.a = (float)extraout_var_42._8_4_;
    }
    BetterList<Vector2>::Add(uvs,c._0_8_,*(void **)((int)uv + iVar8 + 0x10));
    if (cols == (void *)0x0) {
      c.r = (float)func_0x00bbf674();
      c.g = (float)extraout_var_43._0_4_;
      c.b = (float)extraout_var_43._4_4_;
      c.a = (float)extraout_var_43._8_4_;
    }
    BetterList<Color32>::Add(cols,item,_DAT_00e695d4);
    iVar8 = iVar8 + 8;
    uVar18 = uVar18 + 1;
  } while (iVar8 != 0x20);
  return;
}
