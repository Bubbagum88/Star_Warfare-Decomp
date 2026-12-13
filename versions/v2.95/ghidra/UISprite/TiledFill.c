// UISprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISprite__TiledFill (UISprite_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x57d8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::TiledFill(UISprite *__this,void *verts,void *uvs,void *cols,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  void *height;
  void *pvVar7;
  bool bVar8;
  undefined4 uVar9;
  UnityEngine_Material *__this_00;
  int iVar10;
  UnityEngine_Transform *method_00;
  UISprite *extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  UnityEngine_GameObject *obj;
  System_String *message;
  float extraout_r0_02;
  float x;
  undefined4 uVar11;
  void *extraout_r0_03;
  UIPanel *pUVar12;
  UIAtlas *__this_01;
  undefined4 extraout_r0_04;
  undefined4 *puVar13;
  float fVar14;
  uint uVar15;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  int iVar16;
  void *method_01;
  void *method_02;
  void *method_03;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  float method_04;
  void **method_05;
  UISprite *unaff_r5;
  UISprite *method_06;
  void *pvVar17;
  UnityEngine_Texture *unaff_r10;
  float extraout_s0;
  float fVar18;
  undefined1 auVar19 [12];
  float extraout_s1;
  undefined1 extraout_var [12];
  UnityEngine_Rect rect;
  UnityEngine_Vector3 v;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_05;
  undefined1 auVar23 [16];
  UnityEngine_Rect __this_06;
  float extraout_s0_00;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_07;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  UnityEngine_Color UVar27;
  undefined1 auVar28 [16];
  undefined1 extraout_var_07 [12];
  UnityEngine_Color c;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar43 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar46 [16];
  undefined1 extraout_var_13 [12];
  undefined1 auVar47 [16];
  undefined1 extraout_var_14 [12];
  undefined1 auVar48 [16];
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float fVar65;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  undefined1 extraout_var_15 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_16 [12];
  undefined1 auVar50 [16];
  undefined1 extraout_var_17 [12];
  undefined1 auVar51 [16];
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  undefined1 extraout_var_18 [12];
  undefined1 auVar52 [16];
  undefined1 extraout_var_19 [12];
  undefined1 auVar53 [16];
  undefined1 extraout_var_20 [12];
  undefined1 auVar54 [16];
  undefined1 extraout_var_21 [12];
  undefined1 auVar55 [16];
  undefined1 extraout_var_22 [12];
  undefined1 auVar56 [16];
  undefined1 extraout_var_23 [12];
  undefined1 auVar57 [16];
  undefined1 extraout_var_24 [12];
  undefined1 auVar58 [16];
  undefined1 extraout_var_25 [12];
  undefined1 auVar59 [16];
  undefined1 extraout_var_26 [12];
  undefined1 auVar60 [16];
  float extraout_s1_11;
  float extraout_s1_12;
  float extraout_s1_13;
  float extraout_s1_14;
  float extraout_s1_15;
  float extraout_s1_16;
  float extraout_s1_17;
  float extraout_s1_18;
  float extraout_s2_11;
  float extraout_s2_12;
  float extraout_s2_13;
  float extraout_s2_14;
  float extraout_s2_15;
  float extraout_s2_16;
  float extraout_s2_17;
  float extraout_s2_18;
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 auVar63 [16];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 extraout_var_43 [12];
  undefined1 auVar64 [16];
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 uVar66;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  ulonglong uVar67;
  undefined8 uVar68;
  undefined8 uVar69;
  undefined8 uVar70;
  undefined8 uVar71;
  undefined4 uStackY_1e8;
  undefined4 uStackY_1e4;
  undefined8 uStackY_1e0;
  undefined4 *puStackY_1d4;
  int iStackY_1d0;
  undefined4 uStackY_1cc;
  int *piStackY_1c8;
  undefined4 uStackY_1c4;
  undefined4 uStackY_1c0;
  undefined8 uStackY_1b0;
  undefined8 uStackY_1a8;
  undefined8 uStackY_1a0;
  void *pvStackY_18c;
  UnityEngine_Texture *pUStackY_188;
  void **ppvStackY_184;
  UISprite *pUStackY_180;
  UISprite *pUStackY_17c;
  int aiStackY_178 [2];
  void **in_stack_fffffe90;
  void **method_07;
  undefined8 uStack_158;
  undefined8 uStack_150;
  void *pvStack_120;
  undefined4 uStack_11c;
  void *pvStack_118;
  undefined4 uStack_114;
  void *pvStack_110;
  undefined4 uStack_10c;
  void *pvStack_108;
  undefined4 uStack_104;
  void *pvStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  void *pvStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  void *pvStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  void *pvStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  UnityEngine_Color32 UStack_d0;
  UnityEngine_Texture *apUStack_cc [2];
  UISprite *pUStack_c4;
  UnityEngine_Texture *apUStack_bc [2];
  UISprite *pUStack_b4;
  void *pvStack_b0;
  UnityEngine_Material *pUStack_ac;
  UnityEngine_Texture *pUStack_a8;
  UnityEngine_Transform UStack_a4;
  void *pvStack_94;
  void **ppvStack_90;
  UnityEngine_Transform *pUStack_8c;
  UIPanel *pUStack_88;
  undefined4 uStack_84;
  UnityEngine_GameObject *pUStack_80;
  float fStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  void **ppvStack_70;
  UnityEngine_Transform *pUStack_6c;
  UnityEngine_Material *pUStack_68;
  undefined4 uStack_64;
  
  if (cRam0141c34c == '\0') {
    uVar9 = func_0x00e8e7f8(0x37);
    unaff_r5 = (UISprite *)0x1;
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar9;
    uVar9 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar9;
    uVar9 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar9;
    uVar9 = func_0x00e8f1d0(0xb3);
    *(undefined4 *)PTR_DAT_0127cd8c = uVar9;
    uVar9 = func_0x00e8f1d0(0xb4);
    cRam0141c34c = '\x01';
    *(undefined4 *)PTR_DAT_0127cd90 = uVar9;
  }
  pvStack_74 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  ppvStack_70 = *(void ***)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_6c = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_7c = 0.0;
  uStack_84._0_1_ = false;
  uStack_84._1_1_ = false;
  uStack_84._2_2_ = 0;
  pUStack_80 = (UnityEngine_GameObject *)0x0;
  pUStack_88 = (UIPanel *)0x0;
  pvStack_78 = (void *)0x0;
  func_0x00e97d5c(&pUStack_68,4,__this);
  __this_00 = (UnityEngine_Material *)(*uStack_64->klass)(pUStack_68);
  method_05 = &pvStack_78;
  method_06 = __this;
  pvVar17 = uvs;
  if (__this_00 != (UnityEngine_Material *)0x0) {
    unaff_r10 = UnityEngine.Material::get_mainTexture(__this_00,(void *)0x0);
    bVar8 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)unaff_r10,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar8) {
      return;
    }
    pvStack_78 = (void *)(__this->mInner).m_XMin;
    pvStack_74 = (void *)(__this->mInner).m_YMin;
    ppvStack_70 = (void **)(__this->mInner).m_Width;
    pUStack_6c = (UnityEngine_Transform *)(__this->mInner).m_Height;
    if (__this->mAtlas != (UIAtlas *)0x0) {
      iVar10 = UIAtlas::get_coordinates(__this->mAtlas,method_01);
      method_07 = ppvStack_70;
      pvVar7 = pvStack_74;
      height = pvStack_78;
      if (iVar10 == 1) {
        if (unaff_r10 == (UnityEngine_Texture *)0x0) goto LAB_0005c474;
        func_0x00e97d5c(&pUStack_68,4,unaff_r10);
        (*uStack_64->klass)(pUStack_68);
        func_0x00e97d5c(&pUStack_68,5,unaff_r10);
        rect.m_XMin = (float)(*uStack_64->klass)(pUStack_68);
        rect.m_YMin = (float)extraout_var._0_4_;
        rect.m_Width = (float)extraout_var._4_4_;
        rect.m_Height = (float)extraout_var._8_4_;
        NGUIMath::ConvertToPixels
                  (&UStack_a4.m_UnityRuntimeReferenceData.cachedPtr,rect,0,(int)height,
                   SUB41(pvVar7,0),method_07);
        pvStack_78 = UStack_a4.m_UnityRuntimeReferenceData.cachedPtr;
        pvStack_74 = pvStack_94;
        ppvStack_70 = ppvStack_90;
        pUStack_6c = pUStack_8c;
        in_stack_fffffe90 = method_07;
      }
      method_00 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      unaff_r5 = (UISprite *)0x0;
      if (method_00 != (UnityEngine_Transform *)0x0) {
        v = UnityEngine.Transform::get_localScale(&UStack_a4,method_00);
        in_stack_fffffe90 = (void **)UStack_a4.m_UnityRuntimeReferenceData.instanceID;
        UnityEngine.Vector2::op_Implicit(&pUStack_ac,v,(void *)0x0);
        method_05 = (void **)UStack_a4.m_UnityRuntimeReferenceData.instanceID;
        if (__this->mAtlas != (UIAtlas *)0x0) {
          uVar9 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
          __this_02.m_XMin = UIAtlas::get_pixelSize(__this->mAtlas,method_02);
          __this_02.m_YMin = (float)extraout_var_00._0_4_;
          __this_02.m_Width = (float)extraout_var_00._4_4_;
          __this_02.m_Height = (float)extraout_var_00._8_4_;
          method_05 = &pvStack_78;
          __this_03.m_XMin = UnityEngine.Rect::get_width(__this_02,method_05);
          __this_03.m_YMin = (float)extraout_var_01._0_4_;
          __this_03.m_Width = (float)extraout_var_01._4_4_;
          __this_03.m_Height = (float)extraout_var_01._8_4_;
          unaff_d9 = CONCAT44(extraout_r0_00,extraout_r0_00);
          UnityEngine.Rect::get_height(__this_03,method_05);
          auVar20._0_8_ = extraout_var_02._0_8_ << 0x20;
          auVar20._12_4_ = extraout_var_02._8_4_;
          auVar20._8_4_ = extraout_r0_00 / (float)pUStack_ac;
          auVar21._8_8_ = auVar20._8_8_;
          uVar69 = FloatVectorAbsolute(auVar21._8_8_,4);
          auVar21._4_4_ = extraout_r0_01;
          auVar21._0_4_ = extraout_r0_01;
          auVar22._4_12_ = auVar21._4_12_;
          auVar22._0_4_ = extraout_r0_01 / (float)pUStack_a8;
          unaff_d8 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar69,2,0x20);
          unaff_d10 = CONCAT44(uVar9,0x3c23d70a);
          uVar69 = FloatVectorAbsolute(auVar22._0_8_,4);
          __this_04._0_8_ = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar69,2,0x20);
          __this_04.m_Width = auVar20._8_4_;
          __this_04.m_Height = (float)auVar20._12_4_;
          unaff_r5 = extraout_r0;
          uStack_158 = __this_04._0_8_;
          if ((float)__this_04._0_8_ < 0.01) {
            obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0)
            ;
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar1._12_4_ = 0;
              auVar1._0_12_ = extraout_var_03;
              __this_04 = (UnityEngine_Rect)(auVar1 << 0x20);
            }
            method_05 = (void **)0x0;
            unaff_r5 = (UISprite *)NGUITools::GetHierarchy((void *)0x0,obj,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar2._12_4_ = 0;
              auVar2._0_12_ = extraout_var_04;
              __this_04 = (UnityEngine_Rect)(auVar2 << 0x20);
            }
            in_stack_fffffe90 = (void **)0x0;
            message = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127cd8c,
                                 (System_String *)unaff_r5,*(System_String **)PTR_DAT_0127cd90,
                                 (void *)0x0);
            UnityEngine.Debug::LogWarning((void *)0x0,message,(void *)0x0);
            __this_04.m_XMin = 0.01;
            __this_04.m_YMin = (float)uVar9;
            unaff_d8 = unaff_d10;
            uStack_158 = unaff_d10;
          }
          UnityEngine.Rect::get_xMin(__this_04,&pvStack_78);
          if (unaff_r10 != (UnityEngine_Texture *)0x0) {
            unaff_d9 = CONCAT44(extraout_r0_02,extraout_r0_02);
            func_0x00e97d5c(&pUStack_68,4,unaff_r10);
            uVar9 = (*uStack_64->klass)(pUStack_68);
            __this_05.m_YMin = (float)extraout_var_05._0_4_;
            __this_05.m_Width = (float)extraout_var_05._4_4_;
            __this_05.m_Height = (float)extraout_var_05._8_4_;
            __this_05.m_XMin = extraout_s0;
            method_06 = (UISprite *)&pvStack_78;
            UnityEngine.Rect::get_yMin(__this_05,method_06);
            func_0x00e97d5c(&pUStack_68,5,unaff_r10);
            uVar11 = (*uStack_64->klass)(pUStack_68);
            auVar23._0_8_ = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
            FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
            auVar23._12_4_ = x;
            auVar23._8_4_ = x;
            __this_06._4_12_ = auVar23._4_12_;
            __this_06.m_XMin = extraout_r0_02 / (float)auVar23._0_8_;
            UnityEngine.Vector2::_ctor(__this_06._0_8_,x,x,&pUStack_80);
            UnityEngine.Rect::get_xMax(__this_06,method_06);
            func_0x00e97d5c(&pUStack_68,4,unaff_r10);
            method_05 = (void **)(*uStack_64->klass)(pUStack_68);
            __this_07.m_YMin = (float)extraout_var_06._0_4_;
            __this_07.m_Width = (float)extraout_var_06._4_4_;
            __this_07.m_Height = (float)extraout_var_06._8_4_;
            __this_07.m_XMin = extraout_s0_00;
            UnityEngine.Rect::get_yMax(__this_07,method_06);
            func_0x00e97d5c(&pUStack_68,5,unaff_r10);
            uVar9 = (*uStack_64->klass)(pUStack_68);
            auVar24._8_8_ = FixedToFP(CONCAT44(method_05,method_05),0,0,0,0x20);
            FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
            auVar24._4_4_ = extraout_r0_03;
            auVar24._0_4_ = extraout_r0_03;
            auVar25._4_12_ = auVar24._4_12_;
            auVar25._0_4_ = (float)extraout_r0_03 / (float)auVar24._8_8_;
            UnityEngine.Vector2::_ctor
                      (auVar25._0_8_,(float)auVar24._8_8_,(float)((ulonglong)auVar24._8_8_ >> 0x20),
                       &pUStack_88);
            auVar26._4_12_ = auVar25._4_12_;
            auVar26[0] = uStack_84._0_1_;
            auVar26[1] = uStack_84._1_1_;
            auVar26._2_2_ = uStack_84._2_2_;
            uStack_150 = auVar26._0_8_;
            UVar27 = UIWidget::get_color((UIWidget *)apUStack_bc,__this);
            pUVar12 = __this->mPanel;
            __this_01 = (UIAtlas *)0x0;
            if (pUVar12 != (UIPanel *)0x0) {
              auVar28._4_12_ = UVar27._4_12_;
              auVar28._0_4_ = pvStack_b0;
              UVar27._0_8_ = auVar28._0_8_;
              UVar27.b = pUVar12->mAlpha;
              __this_01 = __this->mAtlas;
            }
            unaff_r5 = __this;
            pvVar17 = extraout_r0_03;
            if (pUVar12 != (UIPanel *)0x0 && __this_01 != (UIAtlas *)0x0) {
              c._8_8_ = UVar27._8_8_;
              c._0_8_ = FloatVectorMult(UVar27._0_8_,c._8_8_,2,0x20);
              bVar8 = UIAtlas::get_premultipliedAlpha(__this_01,method_03);
              if (bVar8) {
                if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                  c.r = (float)func_0x00e97f1c();
                  c.g = (float)extraout_var_07._0_4_;
                  c.b = (float)extraout_var_07._4_4_;
                  c.a = (float)extraout_var_07._8_4_;
                }
                c = NGUITools::ApplyPMA(apUStack_cc,c,(void *)0x0);
                pUStack_b4 = pUStack_c4;
                apUStack_bc[0] = apUStack_cc[0];
              }
              UnityEngine.Color32::op_Implicit(&UStack_d0,c,(void *)0x0);
              puVar6 = PTR_DAT_0127c5d0;
              puVar5 = PTR_DAT_0127c5cc;
              puVar4 = PTR_DAT_0127c5c8;
              auVar3._8_8_ = 0;
              auVar3._0_8_ = c._8_8_;
              auVar29 = auVar3 << 0x40;
              uVar69 = extraout_d2;
              do {
                auVar38._0_8_ = auVar29._0_8_;
                uVar66 = FloatVectorAdd(uStack_158,auVar38._0_8_,2);
                uVar67 = ZEXT48(pUStack_88);
                uVar68 = uVar66;
                if (1.0 < (float)uVar66) {
                  auVar30._12_4_ = (undefined4)((ulonglong)uVar66 >> 0x20);
                  auVar30._8_4_ = fStack_7c;
                  auVar30._0_8_ = auVar38._0_8_;
                  uVar70 = FloatVectorSub(0x3f8000003f800000,auVar38._0_8_,2,0x20);
                  uVar68 = FloatVectorSub(CONCAT44((int)((ulonglong)uVar69 >> 0x20),uStack_84),
                                          auVar30._8_8_,2,0x20);
                  uVar69 = FloatVectorSub(uVar66,auVar38._0_8_,2,0x20);
                  uVar68 = FloatVectorMult(uVar70,uVar68,2,0x20);
                  uVar69 = CONCAT44((int)((ulonglong)uVar69 >> 0x20),(float)uVar68 / (float)uVar69);
                  uStack_150 = FloatVectorAdd(auVar30._8_8_,uVar69,2);
                  uVar68 = 0x3f8000003f800000;
                }
                auVar38._8_8_ = uVar68;
                FloatVectorSub(0x3f8000003f800000,uStack_150,2,0x20);
                FloatVectorNeg(uVar68,2,2);
                unaff_d9 = FloatVectorNeg(auVar38._0_8_,2,2);
                method_06 = pUStack_b4;
                unaff_r10 = apUStack_bc[0];
                unaff_d10 = 0;
                do {
                  pvVar17 = (void *)0x0;
                  uVar68 = FloatVectorAdd(unaff_d8,unaff_d10,2);
                  auVar31._4_12_ = auVar38._4_12_;
                  fVar14 = (float)uVar68;
                  auVar31._0_4_ = fVar14;
                  if (1.0 < fVar14) {
                    auVar32._4_12_ = auVar31._4_12_;
                    auVar32._0_4_ = pUStack_80;
                    uVar71 = FloatVectorSub(0x3f8000003f800000,unaff_d10,2,0x20);
                    auVar33._12_4_ = auVar38._12_4_;
                    auVar33._0_8_ = auVar32._0_8_;
                    auVar33._8_4_ = pUStack_88;
                    uVar69 = FloatVectorSub(auVar33._8_8_,auVar33._0_8_,2,0x20);
                    uVar70 = FloatVectorSub(uVar68,unaff_d10,2,0x20);
                    uVar69 = FloatVectorMult(uVar71,uVar69,2,0x20);
                    auVar34._12_4_ = (undefined4)((ulonglong)uVar70 >> 0x20);
                    auVar34._8_4_ = (float)uVar69 / (float)uVar70;
                    auVar34._0_8_ = auVar33._0_8_;
                    uVar67 = FloatVectorAdd(auVar33._0_8_,auVar34._8_8_,2);
                    auVar31._4_12_ = auVar34._4_12_;
                    auVar31._0_4_ = 0x3f800000;
                  }
                  uStack_d8 = 0;
                  pvStack_dc = (void *)0x0;
                  uStack_d4 = 0;
                  in_stack_fffffe90 = (void **)0x0;
                  UnityEngine.Vector3::_ctor
                            (auVar31._0_12_,auVar31._12_4_,(float)uVar69,
                             (float)((ulonglong)uVar69 >> 0x20),&pvStack_dc);
                  unaff_r5 = (UISprite *)0x0;
                  method_05 = (void **)unaff_d9;
                  if (verts == (void *)0x0) goto LAB_0005c474;
                  BetterList<Vector3>::Add(verts,auVar31._0_12_,pvStack_dc);
                  method_06 = (UISprite *)0x0;
                  uStack_e4 = 0;
                  pvStack_e8 = (void *)0x0;
                  uStack_e0 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar31._0_12_,auVar31._12_4_,(float)extraout_d2_00,
                             (float)((ulonglong)extraout_d2_00 >> 0x20),&pvStack_e8);
                  BetterList<Vector3>::Add(verts,auVar31._0_12_,pvStack_e8);
                  uStack_f0 = 0;
                  pvStack_f4 = (void *)0x0;
                  pvVar17 = (void *)0x0;
                  uStack_ec = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar31._0_12_,auVar31._12_4_,(float)extraout_d2_01,
                             (float)((ulonglong)extraout_d2_01 >> 0x20),&pvStack_f4);
                  BetterList<Vector3>::Add(verts,auVar31._0_12_,pvStack_f4);
                  uStack_fc = 0;
                  pvStack_100 = (void *)0x0;
                  uStack_f8 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar31._0_12_,auVar31._12_4_,(float)extraout_d2_02,
                             (float)((ulonglong)extraout_d2_02 >> 0x20),&pvStack_100);
                  in_stack_fffffe90 = *(void ***)puVar4;
                  BetterList<Vector3>::Add(verts,auVar31._0_12_,pvStack_100);
                  auVar35._4_12_ = auVar31._4_12_;
                  auVar35._0_4_ = fStack_7c;
                  unaff_r5 = (UISprite *)uVar67;
                  auVar36._8_8_ = auVar31._8_8_;
                  auVar36._0_8_ =
                       (UnityEngine_Vector2)FloatVectorSub(0x3f8000003f800000,auVar35._0_8_,2,0x20);
                  uStack_104 = 0;
                  pvStack_108 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar36._0_8_,auVar31._8_4_,auVar31._12_4_,&pvStack_108);
                  method_05 = (void **)puVar4;
                  unaff_r10 = uvs;
                  if (uvs == (void *)0x0) goto LAB_0005c474;
                  BetterList<Vector2>::Add(uvs,auVar36._0_8_,pvStack_108);
                  uStack_10c = 0;
                  pvStack_110 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar36._0_8_,auVar36._8_4_,auVar36._12_4_,&pvStack_110);
                  BetterList<Vector2>::Add(uvs,auVar36._0_8_,pvStack_110);
                  uStack_114 = 0;
                  pvStack_118 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar36._0_8_,auVar36._8_4_,auVar36._12_4_,&pvStack_118);
                  BetterList<Vector2>::Add(uvs,auVar36._0_8_,pvStack_118);
                  auVar37._4_12_ = auVar36._4_12_;
                  auVar37._0_4_ = fStack_7c;
                  auVar38._8_8_ = auVar36._8_8_;
                  auVar38._0_8_ =
                       (UnityEngine_Vector2)FloatVectorSub(0x3f8000003f800000,auVar37._0_8_,2,0x20);
                  uStack_11c = 0;
                  pvStack_120 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar38._0_8_,auVar36._8_4_,auVar36._12_4_,&pvStack_120);
                  BetterList<Vector2>::Add(uvs,auVar38._0_8_,pvStack_120);
                  unaff_r5 = (UISprite *)0x0;
                  method_05 = (void **)puVar5;
                  if (cols == (void *)0x0) goto LAB_0005c474;
                  BetterList<Color32>::Add(cols,UStack_d0,*(void **)puVar6);
                  BetterList<Color32>::Add(cols,UStack_d0,*(void **)puVar6);
                  BetterList<Color32>::Add(cols,UStack_d0,*(void **)puVar6);
                  BetterList<Color32>::Add(cols,UStack_d0,*(void **)puVar6);
                  method_06 = (UISprite *)puVar6;
                  uVar69 = extraout_d2_03;
                  unaff_d10 = uVar68;
                } while (fVar14 < 1.0);
                auVar29._8_8_ = auVar38._8_8_;
                auVar29._0_8_ = uVar66;
                pUStack_b4 = (UISprite *)puVar6;
                apUStack_bc[0] = uvs;
                if (1.0 <= (float)uVar66) {
                  return;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_0005c474:
  func_0x00e899f0();
  aiStackY_178[1] = 0x5c479;
  if (method_04 < 0.001) {
    return;
  }
  if ((0.999 < method_04) && (in_stack_fffffe90 != (void **)0x1)) {
    return;
  }
  uStackY_1b0 = unaff_d8;
  uStackY_1a8 = unaff_d9;
  uStackY_1a0 = unaff_d10;
  pvStackY_18c = pvVar17;
  pUStackY_188 = unaff_r10;
  ppvStackY_184 = method_05;
  pUStackY_180 = unaff_r5;
  pUStackY_17c = method_06;
  aiStackY_178[0] = (int)register0x00000054 + -8;
  UnityEngine.Mathf::Clamp01((void *)0x0,method_04,(void *)method_04);
  auVar39._4_12_ = extraout_var_08;
  auVar39._0_4_ = 0x3fc90fdb;
  uVar69 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
  uVar69 = FloatVectorMult(uVar69,auVar39._0_8_,2,0x20);
  uVar9 = (undefined4)uVar69;
  puVar13 = (undefined4 *)func_0x00e0c250(uVar9);
  fVar14 = (float)func_0x00e0c258(uVar9);
  auVar40._0_8_ = CONCAT44(fVar14,fVar14);
  auVar40._8_8_ = CONCAT44(puVar13,puVar13);
  auVar19 = auVar40._0_12_;
  if ((float)puVar13 <= fVar14) {
    uVar69 = 0x3f8000003f800000;
    if (fVar14 <= (float)puVar13) {
      uVar68 = uVar69;
    }
    else {
      auVar45._4_12_ = auVar40._4_12_;
      auVar45._0_4_ = 1.0 / fVar14;
      auVar19 = auVar45._0_12_;
      uVar68 = FloatVectorMult(auVar40._8_8_,auVar45._0_8_,2,0x20);
      if (in_stack_fffffe90 == (void **)0x1) {
        if (extraout_r1 == 0) goto LAB_0005c8b2;
        uVar15 = *(uint *)(extraout_r1 + 0xc);
        if (uVar15 == 0) {
          func_0x00e89b48();
          auVar46._0_4_ = func_0x00e89944();
          auVar46._4_12_ = extraout_var_12;
          auVar19 = auVar46._0_12_;
          uVar15 = *(uint *)(extraout_r1 + 0xc);
        }
        if (uVar15 < 3) {
          func_0x00e89b48();
          auVar47._0_4_ = func_0x00e89944();
          auVar47._4_12_ = extraout_var_13;
          auVar19 = auVar47._0_12_;
          pvVar17 = *(void **)(extraout_r1 + 0x20);
          if (*(int *)(extraout_r1 + 0xc) == 0) {
            func_0x00e89b48();
            auVar48._0_4_ = func_0x00e89944();
            auVar48._4_12_ = extraout_var_14;
            auVar19 = auVar48._0_12_;
          }
        }
        else {
          pvVar17 = *(void **)(extraout_r1 + 0x20);
        }
        puVar13 = (undefined4 *)(extraout_r1 + 0x10);
        uVar9 = (undefined4)uVar68;
        uStackY_1c0 = 0;
        fVar18 = UnityEngine.Mathf::Lerp
                           ((void *)0x0,auVar19._0_4_,auVar19._4_4_,auVar19._8_4_,pvVar17);
        *puVar13 = extraout_r0_07;
        fVar14 = extraout_s1_05;
        fVar65 = extraout_s2_05;
        if (*(uint *)(extraout_r1 + 0xc) < 2) {
          func_0x00e89b48();
          fVar18 = (float)func_0x00e89944();
          fVar14 = extraout_s1_06;
          fVar65 = extraout_s2_06;
          if (*(int *)(extraout_r1 + 0xc) == 0) {
            func_0x00e89b48();
            fVar18 = (float)func_0x00e89944();
            fVar14 = extraout_s1_07;
            fVar65 = extraout_s2_07;
          }
        }
        *(undefined4 *)(extraout_r1 + 0x18) = *puVar13;
        if (extraout_r2 == 0) goto LAB_0005c8b2;
        uVar15 = *(uint *)(extraout_r2 + 0xc);
        if (uVar15 == 0) {
          func_0x00e89b48();
          fVar18 = (float)func_0x00e89944();
          uVar15 = *(uint *)(extraout_r2 + 0xc);
          fVar14 = extraout_s1_08;
          fVar65 = extraout_s2_08;
        }
        if (uVar15 < 3) {
          func_0x00e89b48();
          fVar18 = (float)func_0x00e89944();
          pvVar17 = *(void **)(extraout_r2 + 0x20);
          fVar14 = extraout_s1_09;
          fVar65 = extraout_s2_09;
          if (*(int *)(extraout_r2 + 0xc) == 0) {
            func_0x00e89b48();
            fVar18 = (float)func_0x00e89944();
            fVar14 = extraout_s1_10;
            fVar65 = extraout_s2_10;
          }
        }
        else {
          pvVar17 = *(void **)(extraout_r2 + 0x20);
        }
        puVar13 = (undefined4 *)(extraout_r2 + 0x10);
        uStackY_1c0 = 0;
        auVar52._0_4_ = UnityEngine.Mathf::Lerp((void *)0x0,fVar18,fVar14,fVar65,pvVar17);
        auVar52._4_12_ = extraout_var_18;
        auVar19 = auVar52._0_12_;
        *puVar13 = extraout_r0_08;
        if (*(uint *)(extraout_r2 + 0xc) < 2) {
          func_0x00e89b48();
          auVar53._0_4_ = func_0x00e89944();
          auVar53._4_12_ = extraout_var_19;
          auVar19 = auVar53._0_12_;
          if (*(int *)(extraout_r2 + 0xc) == 0) {
            func_0x00e89b48();
            auVar54._0_4_ = func_0x00e89944();
            auVar54._4_12_ = extraout_var_20;
            auVar19 = auVar54._0_12_;
          }
        }
        uVar69 = 0x3f8000003f800000;
        *(undefined4 *)(extraout_r2 + 0x18) = *puVar13;
      }
    }
  }
  else {
    uVar68 = 0x3f8000003f800000;
    auVar19._8_4_ = 1.0 / (float)puVar13;
    auVar19._0_8_ = auVar40._0_8_;
    auVar41._12_4_ = puVar13;
    auVar41._0_12_ = auVar19;
    uVar69 = FloatVectorMult(auVar40._0_8_,auVar41._8_8_,2,0x20);
    if (in_stack_fffffe90 == (void **)0x0) {
      if (extraout_r1 == 0) goto LAB_0005c8b2;
      uVar15 = *(uint *)(extraout_r1 + 0xc);
      if (uVar15 == 0) {
        func_0x00e89b48();
        auVar42._0_4_ = func_0x00e89944();
        auVar42._4_12_ = extraout_var_09;
        auVar19 = auVar42._0_12_;
        uVar15 = *(uint *)(extraout_r1 + 0xc);
      }
      if (uVar15 < 3) {
        func_0x00e89b48();
        auVar43._0_4_ = func_0x00e89944();
        auVar43._4_12_ = extraout_var_10;
        auVar19 = auVar43._0_12_;
        uVar68 = CONCAT44(0x3f800000,*(undefined4 *)(extraout_r1 + 0x24));
        if (*(int *)(extraout_r1 + 0xc) == 0) {
          func_0x00e89b48();
          auVar44._0_4_ = func_0x00e89944();
          auVar44._4_12_ = extraout_var_11;
          auVar19 = auVar44._0_12_;
        }
      }
      else {
        uVar68 = CONCAT44(0x3f800000,*(undefined4 *)(extraout_r1 + 0x24));
      }
      uVar9 = (undefined4)uVar69;
      uStackY_1c0 = 0;
      fVar18 = UnityEngine.Mathf::Lerp
                         ((void *)0x0,auVar19._0_4_,auVar19._4_4_,auVar19._8_4_,(void *)uVar68);
      *(undefined4 *)(extraout_r1 + 0x14) = extraout_r0_05;
      fVar14 = extraout_s1;
      fVar65 = extraout_s2;
      if (*(uint *)(extraout_r1 + 0xc) < 4) {
        func_0x00e89b48();
        fVar18 = (float)func_0x00e89944();
        fVar14 = extraout_s1_00;
        fVar65 = extraout_s2_00;
        if (*(int *)(extraout_r1 + 0xc) == 0) {
          func_0x00e89b48();
          fVar18 = (float)func_0x00e89944();
          fVar14 = extraout_s1_01;
          fVar65 = extraout_s2_01;
        }
      }
      *(undefined4 *)(extraout_r1 + 0x2c) = *(undefined4 *)(extraout_r1 + 0x14);
      if (extraout_r2 == 0) goto LAB_0005c8b2;
      uVar15 = *(uint *)(extraout_r2 + 0xc);
      if (uVar15 == 0) {
        func_0x00e89b48();
        fVar18 = (float)func_0x00e89944();
        uVar15 = *(uint *)(extraout_r2 + 0xc);
        fVar14 = extraout_s1_02;
        fVar65 = extraout_s2_02;
      }
      if (uVar15 < 3) {
        func_0x00e89b48();
        fVar18 = (float)func_0x00e89944();
        pvVar17 = *(void **)(extraout_r2 + 0x24);
        fVar14 = extraout_s1_03;
        fVar65 = extraout_s2_03;
        if (*(int *)(extraout_r2 + 0xc) == 0) {
          func_0x00e89b48();
          fVar18 = (float)func_0x00e89944();
          fVar14 = extraout_s1_04;
          fVar65 = extraout_s2_04;
        }
      }
      else {
        pvVar17 = *(void **)(extraout_r2 + 0x24);
      }
      uStackY_1c0 = 0;
      auVar49._0_4_ = UnityEngine.Mathf::Lerp((void *)0x0,fVar18,fVar14,fVar65,pvVar17);
      auVar49._4_12_ = extraout_var_15;
      auVar19 = auVar49._0_12_;
      *(undefined4 *)(extraout_r2 + 0x14) = extraout_r0_06;
      if (*(uint *)(extraout_r2 + 0xc) < 4) {
        func_0x00e89b48();
        auVar50._0_4_ = func_0x00e89944();
        auVar50._4_12_ = extraout_var_16;
        auVar19 = auVar50._0_12_;
        if (*(int *)(extraout_r2 + 0xc) == 0) {
          func_0x00e89b48();
          auVar51._0_4_ = func_0x00e89944();
          auVar51._4_12_ = extraout_var_17;
          auVar19 = auVar51._0_12_;
        }
      }
      *(undefined4 *)(extraout_r2 + 0x2c) = *(undefined4 *)(extraout_r2 + 0x14);
      uVar68 = 0x3f8000003f800000;
    }
  }
  if (extraout_r1 == 0) goto LAB_0005c8b2;
  if (in_stack_fffffe90 == (void **)0x1) {
    if (*(uint *)(extraout_r1 + 0xc) < 2) {
      func_0x00e89b48();
      auVar55._0_4_ = func_0x00e89944();
      auVar55._4_12_ = extraout_var_21;
      auVar19 = auVar55._0_12_;
    }
    uVar9 = (undefined4)((ulonglong)uVar68 >> 0x20);
    if (*(uint *)(extraout_r1 + 0xc) < 3) {
      func_0x00e89b48();
      auVar56._0_4_ = func_0x00e89944();
      auVar56._4_12_ = extraout_var_22;
      auVar19 = auVar56._0_12_;
      uVar68 = CONCAT44(uVar9,*(undefined4 *)(extraout_r1 + 0x24));
      if (*(int *)(extraout_r1 + 0xc) == 0) {
        func_0x00e89b48();
        auVar57._0_4_ = func_0x00e89944();
        auVar57._4_12_ = extraout_var_23;
        auVar19 = auVar57._0_12_;
      }
    }
    else {
      uVar68 = CONCAT44(uVar9,*(undefined4 *)(extraout_r1 + 0x24));
    }
    uVar9 = (undefined4)uVar69;
    uStackY_1c0 = 0;
    fVar14 = UnityEngine.Mathf::Lerp
                       ((void *)0x0,auVar19._0_4_,auVar19._4_4_,auVar19._8_4_,(void *)uVar68);
    *(undefined4 *)(extraout_r1 + 0x1c) = extraout_r0_11;
    if (extraout_r2 != 0) {
      uVar15 = *(uint *)(extraout_r2 + 0xc);
      fVar65 = extraout_s1_15;
      fVar18 = extraout_s2_15;
      if (uVar15 < 2) {
        func_0x00e89b48();
        fVar14 = (float)func_0x00e89944();
        uVar15 = *(uint *)(extraout_r2 + 0xc);
        fVar65 = extraout_s1_16;
        fVar18 = extraout_s2_16;
      }
      if (uVar15 < 3) {
        func_0x00e89b48();
        fVar14 = (float)func_0x00e89944();
        pvVar17 = *(void **)(extraout_r2 + 0x24);
        fVar65 = extraout_s1_17;
        fVar18 = extraout_s2_17;
        if (*(int *)(extraout_r2 + 0xc) == 0) {
          func_0x00e89b48();
          fVar14 = (float)func_0x00e89944();
          fVar65 = extraout_s1_18;
          fVar18 = extraout_s2_18;
        }
      }
      else {
        pvVar17 = *(void **)(extraout_r2 + 0x24);
      }
      uStackY_1c0 = 0;
      UnityEngine.Mathf::Lerp((void *)0x0,fVar14,fVar65,fVar18,pvVar17);
      *(undefined4 *)(extraout_r2 + 0x1c) = extraout_r0_12;
      return;
    }
    goto LAB_0005c8b2;
  }
  if (*(uint *)(extraout_r1 + 0xc) < 4) {
    func_0x00e89b48();
    auVar58._0_4_ = func_0x00e89944();
    auVar58._4_12_ = extraout_var_24;
    auVar19 = auVar58._0_12_;
    if (2 < *(uint *)(extraout_r1 + 0xc)) goto LAB_0005c79c;
    func_0x00e89b48();
    auVar59._0_4_ = func_0x00e89944();
    auVar59._4_12_ = extraout_var_25;
    auVar19 = auVar59._0_12_;
    pvVar17 = *(void **)(extraout_r1 + 0x20);
    if (*(int *)(extraout_r1 + 0xc) == 0) {
      func_0x00e89b48();
      auVar60._0_4_ = func_0x00e89944();
      auVar60._4_12_ = extraout_var_26;
      auVar19 = auVar60._0_12_;
    }
  }
  else {
LAB_0005c79c:
    pvVar17 = *(void **)(extraout_r1 + 0x20);
  }
  puVar13 = (undefined4 *)(extraout_r1 + 0x10);
  uVar9 = (undefined4)uVar68;
  uStackY_1c0 = 0;
  fVar14 = UnityEngine.Mathf::Lerp((void *)0x0,auVar19._0_4_,auVar19._4_4_,auVar19._8_4_,pvVar17);
  *(undefined4 *)(extraout_r1 + 0x28) = extraout_r0_09;
  if (extraout_r2 == 0) {
LAB_0005c8b2:
    auVar62._0_4_ = func_0x00e899f0();
    auVar62._4_12_ = extraout_var_27;
    uStackY_1c4 = 0x5c8b7;
    uStackY_1e4 = 0;
    uStackY_1e8 = 0;
    if (0 < extraout_r2_00) {
      iVar10 = 0;
      uStackY_1e0 = uVar68;
      puStackY_1d4 = puVar13;
      iStackY_1d0 = extraout_r1;
      uStackY_1cc = uVar9;
      piStackY_1c8 = aiStackY_178;
      do {
        if (extraout_r1_00 == 0) {
          iVar10 = func_0x00e899f0();
          if (cRam0141c350 == '\0') {
            uVar9 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar9;
            uVar9 = func_0x00e8e7f8(0x54);
            *(undefined4 *)PTR_DAT_0127c784 = uVar9;
            uVar9 = func_0x00e8e864(0x8000007c);
            cRam0141c350 = '\x01';
            *(undefined4 *)PTR_DAT_0127c770 = uVar9;
          }
          puVar4 = PTR_DAT_0127c380;
          *(undefined4 *)(iVar10 + 0x10) = 0x1e;
          iVar16 = *(int *)puVar4;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar4;
          }
          puVar4 = PTR_DAT_0127c784;
          *(undefined4 *)(iVar10 + 0x14) = **(undefined4 **)(iVar16 + 0x50);
          *(undefined1 *)(iVar10 + 0x18) = 1;
          *(undefined1 *)(iVar10 + 0x28) = 1;
          pvVar17 = (void *)func_0x00e919f4(*(undefined4 *)puVar4);
          System.Collections.Generic.List<Cookie>::_ctor(pvVar17,*(void **)PTR_DAT_0127c770);
          *(void **)(iVar10 + 0x2c) = pvVar17;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar10);
          return;
        }
        if (*(uint *)(extraout_r1_00 + 0xc) < 4) {
          func_0x00e89b48();
          auVar62._0_4_ = func_0x00e89944();
          auVar62._4_12_ = extraout_var_29;
          if (*(uint *)(extraout_r1_00 + 0xc) < 4) {
            func_0x00e89b48();
            auVar62._0_4_ = func_0x00e89944();
            auVar62._4_12_ = extraout_var_30;
          }
        }
        UnityEngine.Vector2::_ctor(auVar62._0_8_,auVar62._8_4_,auVar62._12_4_,&uStackY_1e8);
        uVar15 = *(uint *)(extraout_r1_00 + 0xc);
        if (uVar15 < 4) {
          func_0x00e89b48();
          auVar62._0_4_ = func_0x00e89944();
          auVar62._4_12_ = extraout_var_31;
          uVar15 = *(uint *)(extraout_r1_00 + 0xc);
          if (uVar15 < 3) {
            func_0x00e89b48();
            auVar62._0_4_ = func_0x00e89944();
            auVar62._4_12_ = extraout_var_32;
            uVar15 = *(uint *)(extraout_r1_00 + 0xc);
          }
          *(undefined4 *)(extraout_r1_00 + 0x28) = *(undefined4 *)(extraout_r1_00 + 0x24);
          if (3 < uVar15) goto LAB_0005c98e;
          func_0x00e89b48();
          auVar62._0_4_ = func_0x00e89944();
          auVar62._4_12_ = extraout_var_33;
          uVar15 = *(uint *)(extraout_r1_00 + 0xc);
          if (2 < uVar15) goto LAB_0005c98e;
          func_0x00e89b48();
          func_0x00e89944();
          uVar15 = *(uint *)(extraout_r1_00 + 0xc);
          auVar61._0_4_ = *(undefined4 *)(extraout_r1_00 + 0x20);
          auVar61._4_12_ = extraout_var_34;
          *(undefined4 *)(extraout_r1_00 + 0x2c) = auVar61._0_4_;
          auVar62._0_8_ = auVar61._0_8_;
          auVar62._8_8_ = extraout_var_34._4_8_;
          if (uVar15 < 3) {
            func_0x00e89b48();
            auVar62._0_4_ = func_0x00e89944();
            auVar62._4_12_ = extraout_var_35;
            uVar15 = *(uint *)(extraout_r1_00 + 0xc);
            if (uVar15 < 2) {
              func_0x00e89b48();
              auVar62._0_4_ = func_0x00e89944();
              auVar62._4_12_ = extraout_var_36;
              uVar15 = *(uint *)(extraout_r1_00 + 0xc);
            }
            goto LAB_0005c992;
          }
          *(undefined4 *)(extraout_r1_00 + 0x20) = *(undefined4 *)(extraout_r1_00 + 0x1c);
LAB_0005c9e4:
          *(undefined4 *)(extraout_r1_00 + 0x24) = *(undefined4 *)(extraout_r1_00 + 0x18);
LAB_0005c9e8:
          *(undefined4 *)(extraout_r1_00 + 0x18) = *(undefined4 *)(extraout_r1_00 + 0x14);
          if (1 < uVar15) goto LAB_0005c9fc;
          func_0x00e89b48();
          auVar62._0_4_ = func_0x00e89944();
          auVar62._4_12_ = extraout_var_41;
          uVar15 = *(uint *)(extraout_r1_00 + 0xc);
          if (uVar15 != 0) goto LAB_0005c9fc;
          func_0x00e89b48();
          func_0x00e89944();
          auVar64._0_4_ = *(undefined4 *)(extraout_r1_00 + 0x10);
          auVar64._4_12_ = extraout_var_43;
          *(undefined4 *)(extraout_r1_00 + 0x1c) = auVar64._0_4_;
          auVar62._0_8_ = auVar64._0_8_;
          auVar62._8_8_ = extraout_var_43._4_8_;
          if (*(int *)(extraout_r1_00 + 0xc) == 0) {
            func_0x00e89b48();
            auVar62._0_4_ = func_0x00e89944();
            auVar62._4_12_ = extraout_var_28;
            uVar15 = *(uint *)(extraout_r1_00 + 0xc);
            goto LAB_0005ca00;
          }
          *(undefined4 *)(extraout_r1_00 + 0x10) = uStackY_1e4;
        }
        else {
          *(undefined4 *)(extraout_r1_00 + 0x28) = *(undefined4 *)(extraout_r1_00 + 0x24);
LAB_0005c98e:
          *(undefined4 *)(extraout_r1_00 + 0x2c) = *(undefined4 *)(extraout_r1_00 + 0x20);
LAB_0005c992:
          *(undefined4 *)(extraout_r1_00 + 0x20) = *(undefined4 *)(extraout_r1_00 + 0x1c);
          if (2 < uVar15) goto LAB_0005c9e4;
          func_0x00e89b48();
          auVar62._0_4_ = func_0x00e89944();
          auVar62._4_12_ = extraout_var_37;
          uVar15 = *(uint *)(extraout_r1_00 + 0xc);
          if (1 < uVar15) goto LAB_0005c9e4;
          func_0x00e89b48();
          func_0x00e89944();
          uVar15 = *(uint *)(extraout_r1_00 + 0xc);
          auVar63._0_4_ = *(undefined4 *)(extraout_r1_00 + 0x18);
          auVar63._4_12_ = extraout_var_38;
          *(undefined4 *)(extraout_r1_00 + 0x24) = auVar63._0_4_;
          auVar62._0_8_ = auVar63._0_8_;
          auVar62._8_8_ = extraout_var_38._4_8_;
          if (uVar15 < 2) {
            func_0x00e89b48();
            auVar62._0_4_ = func_0x00e89944();
            auVar62._4_12_ = extraout_var_39;
            uVar15 = *(uint *)(extraout_r1_00 + 0xc);
            if (uVar15 == 0) {
              func_0x00e89b48();
              auVar62._0_4_ = func_0x00e89944();
              auVar62._4_12_ = extraout_var_40;
              uVar15 = *(uint *)(extraout_r1_00 + 0xc);
            }
            goto LAB_0005c9e8;
          }
          *(undefined4 *)(extraout_r1_00 + 0x18) = *(undefined4 *)(extraout_r1_00 + 0x14);
LAB_0005c9fc:
          *(undefined4 *)(extraout_r1_00 + 0x1c) = *(undefined4 *)(extraout_r1_00 + 0x10);
LAB_0005ca00:
          *(undefined4 *)(extraout_r1_00 + 0x10) = uStackY_1e4;
          if (uVar15 == 0) {
            func_0x00e89b48();
            auVar62._0_4_ = func_0x00e89944();
            auVar62._4_12_ = extraout_var_42;
          }
        }
        iVar10 = iVar10 + 1;
        *(undefined4 *)(extraout_r1_00 + 0x14) = uStackY_1e8;
      } while (iVar10 < extraout_r2_00);
    }
    return;
  }
  fVar65 = extraout_s1_11;
  fVar18 = extraout_s2_11;
  if (*(uint *)(extraout_r2 + 0xc) < 4) {
    func_0x00e89b48();
    fVar14 = (float)func_0x00e89944();
    fVar65 = extraout_s1_12;
    fVar18 = extraout_s2_12;
    if (*(uint *)(extraout_r2 + 0xc) < 3) {
      func_0x00e89b48();
      fVar14 = (float)func_0x00e89944();
      pvVar17 = *(void **)(extraout_r2 + 0x20);
      fVar65 = extraout_s1_13;
      fVar18 = extraout_s2_13;
      if (*(int *)(extraout_r2 + 0xc) == 0) {
        func_0x00e89b48();
        fVar14 = (float)func_0x00e89944();
        fVar65 = extraout_s1_14;
        fVar18 = extraout_s2_14;
      }
      goto LAB_0005c804;
    }
  }
  pvVar17 = *(void **)(extraout_r2 + 0x20);
LAB_0005c804:
  uStackY_1c0 = 0;
  UnityEngine.Mathf::Lerp((void *)0x0,fVar14,fVar65,fVar18,pvVar17);
  *(undefined4 *)(extraout_r2 + 0x28) = extraout_r0_10;
  return;
}
