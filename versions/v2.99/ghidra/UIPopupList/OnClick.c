// UIPopupList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPopupList__OnClick (UIPopupList_o* __this, const MethodInfo* method);
// RVA 0x41eb78

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::OnClick(UIPopupList *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  bool bVar4;
  bool bVar5;
  int iVar6;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_GameObject *pUVar9;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *pUVar10;
  UISprite *pUVar11;
  UIAtlas_Sprite *pUVar12;
  float fVar13;
  float extraout_r0;
  UILabel *__this_01;
  Localization *pLVar14;
  System_String *pSVar15;
  void *extraout_r0_00;
  UIEventListener *pUVar16;
  UIEventListener_BoolDelegate *pUVar17;
  float extraout_r0_01;
  UnityEngine_Component *__this_02;
  UnityEngine_BoxCollider *__this_03;
  float fVar18;
  UICamera *__this_04;
  UnityEngine_Camera *method_00;
  UIPopupList *__this_05;
  UIPopupList *pUVar19;
  UIPopupList *pUVar20;
  UIPopupList *__this_06;
  UIPopupList *extraout_r0_02;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_01;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  void *method_02;
  void *extraout_r2_13;
  void *extraout_r3;
  void *extraout_r3_00;
  code *pcVar21;
  void *method_03;
  void *method_04;
  UnityEngine_Object *x;
  UIAtlas *pUVar22;
  UIFont *pUVar23;
  void *pvVar24;
  UIPanel *pUVar25;
  float fVar26;
  void *pvVar27;
  void *pvVar28;
  System_String *pSVar29;
  int iVar30;
  UIPopupList *index;
  uint in_fpscr;
  float extraout_s0;
  UnityEngine_Vector3 UVar31;
  undefined1 extraout_var [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar33 [16];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_01 [12];
  float extraout_s3;
  UnityEngine_Color value_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Color value_01;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  UnityEngine_Color value_02;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  UnityEngine_Color value_03;
  undefined1 extraout_var_21 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_22 [12];
  undefined1 auVar38 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar39 [16];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  undefined4 extraout_s3_01;
  undefined1 auVar41 [16];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_35 [12];
  undefined1 auVar43 [16];
  undefined1 extraout_var_36 [12];
  undefined1 auVar44 [16];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 auVar45 [16];
  undefined4 extraout_s3_02;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 extraout_var_43 [12];
  undefined1 extraout_var_44 [12];
  undefined1 extraout_var_45 [12];
  undefined1 auVar50 [16];
  undefined1 extraout_var_46 [12];
  undefined1 auVar51 [16];
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  undefined4 uVar57;
  UILabel *pUStack_110;
  void *pvStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  float fStack_fc;
  float fStack_f8;
  undefined4 uStack_f4;
  void *apvStack_ec [3];
  UnityEngine_Camera UStack_e0;
  void *pvStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  UnityEngine_Bounds UStack_c0;
  void *pvStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  void *pvStack_98;
  undefined4 uStack_94;
  float fStack_90;
  void *pvStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  
  if (cRam00e72df4 == '\0') {
    func_0x00b9583c(0x2dd7);
    cRam00e72df4 = '\x01';
  }
  func_0x00112de0(&pvStack_88,0x18);
  fStack_90 = 0.0;
  uStack_94 = 0;
  uStack_a0 = 0;
  uStack_a4 = 0;
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  x = (UnityEngine_Object *)__this->mChild;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar4 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  pvVar24 = extraout_r2;
  if (bVar4) {
    pUVar22 = __this->atlas;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar22,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    pvVar24 = extraout_r2_00;
    if (bVar4) {
      pUVar23 = __this->font;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar23,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      pvVar24 = extraout_r2_01;
      if (bVar4) {
        pvVar24 = __this->items;
        if (pvVar24 == (void *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar24,_DAT_00e66e0c);
        pvVar24 = extraout_r2_02;
        if (0 < iVar6) {
          pvVar24 = __this->mLabelList;
          if (pvVar24 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar24,_DAT_00e69720);
          set_handleEvents(__this,true,method_01);
          pUVar25 = __this->mPanel;
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar4 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)pUVar25,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar4) {
            pUVar7 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this,(void *)0x0);
            pvVar24 = _DAT_00e65c44;
            pvVar27 = extraout_r3;
            if (((*(byte *)((int)_DAT_00e65c44 + 0xb2) & 1) != 0) &&
               (*(int *)((int)_DAT_00e65c44 + 0x60) == 0)) {
              pvVar24 = (void *)func_0x00ba83b8();
              pvVar27 = extraout_r3_00;
            }
            pUVar25 = UIPanel::Find(pvVar24,pUVar7,true,pvVar27);
            __this->mPanel = pUVar25;
          }
          pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0)
          ;
          if (pUVar7 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          pUVar8 = UnityEngine.Transform::get_parent(pUVar7,(void *)0x0);
          NGUIMath::CalculateRelativeWidgetBounds(&UStack_c0,(void *)0x0,pUVar8,pUVar7,(void *)0x0);
          pvStack_88 = (void *)UStack_c0.m_Center.x;
          fStack_84 = UStack_c0.m_Center.y;
          fStack_80 = UStack_c0.m_Center.z;
          fStack_7c = UStack_c0.m_Extents.x;
          fStack_78 = UStack_c0.m_Extents.y;
          fStack_74 = UStack_c0.m_Extents.z;
          pUVar9 = (UnityEngine_GameObject *)func_0x00bcd2dc(_DAT_00e64608);
          UnityEngine.GameObject::_ctor(pUVar9,_DAT_00e7210c,(void *)0x0);
          __this->mChild = pUVar9;
          __this_00 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this,(void *)0x0);
          if (__this_00 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          iVar6 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.GameObject::set_layer(pUVar9,iVar6,(void *)0x0);
          pUVar9 = __this->mChild;
          if (pUVar9 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar8 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
          if (pUVar7 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          pUVar10 = UnityEngine.Transform::get_parent(pUVar7,(void *)0x0);
          if (pUVar8 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::set_parent(pUVar8,pUVar10,(void *)0x0);
          auVar32._0_4_ = func_0x00919df0(&pvStack_d0,&pvStack_88,0);
          auVar32._4_12_ = extraout_var;
          UVar31 = auVar32._0_12_;
          if (pUVar8 == (UnityEngine_Transform *)0x0) {
            auVar33._0_4_ = func_0x00bbf674();
            auVar33._4_12_ = extraout_var_00;
            UVar31 = auVar33._0_12_;
          }
          UnityEngine.Transform::set_localPosition(pUVar8,UVar31,pvStack_d0);
          if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          value = UnityEngine.Quaternion::get_identity(&UStack_e0,(void *)0x0);
          if (pUVar8 == (UnityEngine_Transform *)0x0) {
            value.x = (float)func_0x00bbf674();
            value.y = (float)extraout_var_01._0_4_;
            value.z = (float)extraout_var_01._4_4_;
            value.w = (float)extraout_var_01._8_4_;
          }
          UnityEngine.Transform::set_localRotation(pUVar8,value,UStack_e0.klass);
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          value_00._0_12_ = UnityEngine.Vector3::get_one(apvStack_ec,(void *)0x0);
          value_00.a = extraout_s3;
          if (pUVar8 == (UnityEngine_Transform *)0x0) {
            value_00.r = (float)func_0x00bbf674();
            value_00.g = (float)extraout_var_02._0_4_;
            value_00.b = (float)extraout_var_02._4_4_;
            value_00.a = (float)extraout_var_02._8_4_;
          }
          UnityEngine.Transform::set_localScale(pUVar8,value_00._0_12_,apvStack_ec[0]);
          pUVar22 = __this->atlas;
          pSVar29 = __this->backgroundSprite;
          pUVar9 = __this->mChild;
          if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0))
          {
            value_00.r = (float)func_0x00ba83b8();
            value_00.g = (float)extraout_var_03._0_4_;
            value_00.b = (float)extraout_var_03._4_4_;
            value_00.a = (float)extraout_var_03._8_4_;
          }
          pUVar11 = NGUITools::AddSprite((void *)0x0,pUVar9,pUVar22,pSVar29,(void *)0x0);
          __this->mBackground = pUVar11;
          if (pUVar11 == (UISprite *)0x0) {
            value_00.r = (float)func_0x00bbf674();
            value_00.g = (float)extraout_var_04._0_4_;
            value_00.b = (float)extraout_var_04._4_4_;
            value_00.a = (float)extraout_var_04._8_4_;
          }
          UIWidget::set_pivot((UIWidget *)pUVar11,0,(void *)0x0);
          pUVar25 = __this->mPanel;
          pUVar11 = __this->mBackground;
          if (pUVar25 == (UIPanel *)0x0) {
            value_00.r = (float)func_0x00bbf674();
            value_00.g = (float)extraout_var_05._0_4_;
            value_00.b = (float)extraout_var_05._4_4_;
            value_00.a = (float)extraout_var_05._8_4_;
          }
          pUVar9 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar25,(void *)0x0);
          iVar6 = NGUITools::CalculateNextDepth((void *)0x0,pUVar9,(void *)0x0);
          if (pUVar11 == (UISprite *)0x0) {
            value_00.r = (float)func_0x00bbf674();
            value_00.g = (float)extraout_var_06._0_4_;
            value_00.b = (float)extraout_var_06._4_4_;
            value_00.a = (float)extraout_var_06._8_4_;
          }
          UIWidget::set_depth((UIWidget *)pUVar11,iVar6,(void *)0x0);
          fVar26 = (__this->backgroundColor).a;
          pvVar24 = (void *)(__this->backgroundColor).r;
          pUVar11 = __this->mBackground;
          if (pUVar11 == (UISprite *)0x0) {
            value_00.r = (float)func_0x00bbf674();
            value_00.g = (float)extraout_var_07._0_4_;
            value_00.b = (float)extraout_var_07._4_4_;
            value_00.a = (float)extraout_var_07._8_4_;
          }
          uVar57 = 0;
          UIWidget::set_color((UIWidget *)pUVar11,value_00,pvVar24);
          pUVar11 = __this->mBackground;
          if (pUVar11 == (UISprite *)0x0) {
            func_0x00bbf674();
          }
          pcVar21 = *(code **)((int)pUVar11->klass + 0x124);
          (*pcVar21)(&fStack_fc,pUVar11,*(undefined4 *)((int)pUVar11->klass + 0x128),pcVar21,fVar26,
                     uVar57);
          __this->mBgBorder = fStack_f8;
          pUVar11 = __this->mBackground;
          if (pUVar11 == (UISprite *)0x0) {
            func_0x00bbf674();
          }
          pUVar10 = UIWidget::get_cachedTransform((UIWidget *)pUVar11,(void *)0x0);
          uStack_100 = 0;
          uStack_104 = 0;
          pvStack_108 = (void *)0x0;
          value_01.r = (float)func_0x00ae7d38(&pvStack_108,0,fStack_f8,0,0);
          value_01.g = (float)extraout_var_08._0_4_;
          value_01.b = (float)extraout_var_08._4_4_;
          value_01.a = (float)extraout_var_08._8_4_;
          if (pUVar10 == (UnityEngine_Transform *)0x0) {
            value_01.r = (float)func_0x00bbf674();
            value_01.g = (float)extraout_var_09._0_4_;
            value_01.b = (float)extraout_var_09._4_4_;
            value_01.a = (float)extraout_var_09._8_4_;
          }
          UnityEngine.Transform::set_localPosition(pUVar10,value_01._0_12_,pvStack_108);
          pUVar11 = NGUITools::AddSprite
                              ((void *)0x0,__this->mChild,__this->atlas,__this->highlightSprite,
                               (void *)0x0);
          __this->mHighlight = pUVar11;
          if (pUVar11 == (UISprite *)0x0) {
            value_01.r = (float)func_0x00bbf674();
            value_01.g = (float)extraout_var_10._0_4_;
            value_01.b = (float)extraout_var_10._4_4_;
            value_01.a = (float)extraout_var_10._8_4_;
          }
          UIWidget::set_pivot((UIWidget *)pUVar11,0,(void *)0x0);
          pvVar24 = (void *)(__this->highlightColor).r;
          pUVar11 = __this->mHighlight;
          if (pUVar11 == (UISprite *)0x0) {
            value_01.r = (float)func_0x00bbf674();
            value_01.g = (float)extraout_var_11._0_4_;
            value_01.b = (float)extraout_var_11._4_4_;
            value_01.a = (float)extraout_var_11._8_4_;
          }
          UIWidget::set_color((UIWidget *)pUVar11,value_01,pvVar24);
          pUVar11 = __this->mHighlight;
          if (pUVar11 == (UISprite *)0x0) {
            func_0x00bbf674();
          }
          pUVar12 = UISprite::GetAtlasSprite(pUVar11,(void *)0x0);
          if (pUVar12 == (UIAtlas_Sprite *)0x0) {
            return;
          }
          fVar26 = (float)func_0x00ae920c(&pUVar12->inner,0);
          fVar13 = (float)func_0x00ae920c(&pUVar12->outer,0);
          pUVar23 = __this->font;
          if (pUVar23 == (UIFont *)0x0) {
            func_0x00bbf674();
          }
          iVar6 = UIFont::get_size(pUVar23,(void *)0x0);
          pUVar23 = __this->font;
          if (pUVar23 == (UIFont *)0x0) {
            func_0x00bbf674();
          }
          UIFont::get_pixelSize(pUVar23,(void *)0x0);
          fVar53 = (__this->padding).y;
          fVar54 = __this->textScale;
          pvVar24 = (void *)func_0x00bcd2dc(_DAT_00e65cec);
          auVar34._12_4_ = 0;
          auVar34._0_12_ = extraout_var_12;
          auVar34 = auVar34 << 0x20;
          System.Collections.Generic.List<Renderer>::_ctor(pvVar24,_DAT_00e69704);
          auVar35._4_12_ = auVar34._4_12_;
          auVar35._0_4_ = iVar6;
          auVar36._12_4_ = auVar34._12_4_;
          auVar36._0_8_ = auVar35._0_8_;
          auVar36._8_4_ = extraout_r0;
          value_02._4_12_ = auVar36._4_12_;
          value_02.r = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
          pvVar27 = __this->items;
          fVar55 = value_02.r * extraout_r0;
          if (pvVar27 == (void *)0x0) {
            value_02.r = (float)func_0x00bbf674();
            value_02.g = (float)extraout_var_13._0_4_;
            value_02.b = (float)extraout_var_13._4_4_;
            value_02.a = (float)extraout_var_13._8_4_;
          }
          fVar53 = -fVar53;
          fVar55 = fVar55 * fVar54;
          iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                            (pvVar27,_DAT_00e66e0c);
          pvVar27 = (void *)0x0;
          if (0 < iVar6) {
            iVar30 = 0;
            do {
              pvVar28 = __this->items;
              if (pvVar28 == (void *)0x0) {
                value_02.r = (float)func_0x00bbf674();
                value_02.g = (float)extraout_var_14._0_4_;
                value_02.b = (float)extraout_var_14._4_4_;
                value_02.a = (float)extraout_var_14._8_4_;
              }
              pSVar29 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                  (pvVar28,iVar30,_DAT_00e67824);
              pUVar9 = __this->mChild;
              if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
                value_02.r = (float)func_0x00ba83b8();
                value_02.g = (float)extraout_var_15._0_4_;
                value_02.b = (float)extraout_var_15._4_4_;
                value_02.a = (float)extraout_var_15._8_4_;
              }
              __this_01 = NGUITools::AddWidget<UILabel>((void *)0x0,pUVar9,_DAT_00e69728);
              if (__this_01 == (UILabel *)0x0) {
                func_0x00bbf674();
                pUStack_110 = (UILabel *)0x0;
                UIWidget::set_pivot((UIWidget *)0x0,0,(void *)0x0);
                pUVar23 = __this->font;
                value_02.r = (float)func_0x00bbf674();
                value_02.g = (float)extraout_var_16._0_4_;
                value_02.b = (float)extraout_var_16._4_4_;
                value_02.a = (float)extraout_var_16._8_4_;
                pvVar28 = extraout_r2_04;
              }
              else {
                UIWidget::set_pivot((UIWidget *)__this_01,0,(void *)0x0);
                pUVar23 = __this->font;
                pvVar28 = extraout_r2_03;
                pUStack_110 = __this_01;
              }
              UILabel::set_font(__this_01,pUVar23,pvVar28);
              pvVar28 = extraout_r2_05;
              pSVar15 = pSVar29;
              if (__this->isLocalized != false) {
                pLVar14 = Localization::get_instance((void *)0x0,(void *)0x0);
                if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
                  value_02.r = (float)func_0x00ba83b8();
                  value_02.g = (float)extraout_var_17._0_4_;
                  value_02.b = (float)extraout_var_17._4_4_;
                  value_02.a = (float)extraout_var_17._8_4_;
                }
                bVar4 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)pLVar14,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                pvVar28 = extraout_r2_06;
                if (bVar4) {
                  pLVar14 = Localization::get_instance((void *)0x0,(void *)0x0);
                  if (pLVar14 == (Localization *)0x0) {
                    value_02.r = (float)func_0x00bbf674();
                    value_02.g = (float)extraout_var_18._0_4_;
                    value_02.b = (float)extraout_var_18._4_4_;
                    value_02.a = (float)extraout_var_18._8_4_;
                  }
                  pSVar15 = Localization::Get(pLVar14,pSVar29,(void *)0x0);
                  pvVar28 = extraout_r2_07;
                }
              }
              if (__this_01 == (UILabel *)0x0) {
                value_02.r = (float)func_0x00bbf674();
                value_02.g = (float)extraout_var_19._0_4_;
                value_02.b = (float)extraout_var_19._4_4_;
                value_02.a = (float)extraout_var_19._8_4_;
                pvVar28 = extraout_r2_08;
              }
              UILabel::set_text(__this_01,pSVar15,pvVar28);
              pvVar28 = (void *)(__this->textColor).r;
              if (__this_01 == (UILabel *)0x0) {
                value_03.r = (float)func_0x00bbf674();
                value_03.g = (float)extraout_var_20._0_4_;
                value_03.b = (float)extraout_var_20._4_4_;
                value_03.a = (float)extraout_var_20._8_4_;
                uVar57 = 0;
                UIWidget::set_color((UIWidget *)pUStack_110,value_03,pvVar28);
                func_0x00bbf674();
              }
              else {
                uVar57 = 0;
                UIWidget::set_color((UIWidget *)pUStack_110,value_02,pvVar28);
              }
              pUVar10 = UIWidget::get_cachedTransform((UIWidget *)pUStack_110,(void *)0x0);
              UStack_c0.m_Center.z = 0.0;
              UStack_c0.m_Center.y = 0.0;
              UStack_c0.m_Center.x = 0.0;
              auVar37._0_4_ =
                   func_0x00ae7d38(&UStack_c0,fStack_fc + (__this->padding).x,fVar53,0xbc23d70a,0,
                                   uVar57);
              auVar37._4_12_ = extraout_var_21;
              UVar31 = auVar37._0_12_;
              if (pUVar10 == (UnityEngine_Transform *)0x0) {
                auVar38._0_4_ = func_0x00bbf674();
                auVar38._4_12_ = extraout_var_22;
                UVar31 = auVar38._0_12_;
              }
              UnityEngine.Transform::set_localPosition(pUVar10,UVar31,(void *)UStack_c0.m_Center.x);
              if (__this_01 == (UILabel *)0x0) {
                func_0x00bbf674();
              }
              (**(code **)((int)__this_01->klass + 0x10c))
                        (__this_01,*(undefined4 *)((int)__this_01->klass + 0x110));
              if (__this->textScale != 1.0) {
                pUVar10 = UIWidget::get_cachedTransform((UIWidget *)pUStack_110,(void *)0x0);
                if (pUVar10 == (UnityEngine_Transform *)0x0) {
                  func_0x00bbf674();
                }
                auVar39._0_12_ =
                     UnityEngine.Transform::get_localScale
                               ((UnityEngine_Transform *)&UStack_c0,pUVar10);
                auVar39._12_4_ = extraout_s3_00;
                pUVar10 = UIWidget::get_cachedTransform((UIWidget *)pUStack_110,(void *)0x0);
                if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
                  auVar39._0_4_ = func_0x00ba83b8();
                  auVar39._4_12_ = extraout_var_23;
                }
                UVar31 = UnityEngine.Vector3::op_Multiply
                                   (&UStack_e0,auVar39._0_12_,auVar39._12_4_,(void *)0x0);
                if (pUVar10 == (UnityEngine_Transform *)0x0) {
                  auVar40._0_4_ = func_0x00bbf674();
                  auVar40._4_12_ = extraout_var_24;
                  UVar31 = auVar40._0_12_;
                }
                UnityEngine.Transform::set_localScale(pUVar10,UVar31,UStack_e0.klass);
              }
              if (pvVar24 == (void *)0x0) {
                func_0x00bbf674();
              }
              System.Collections.Generic.List<Renderer>::Add
                        (pvVar24,(UnityEngine_Renderer *)__this_01,_DAT_00e6972c);
              fVar54 = (__this->padding).y;
              if (__this_01 == (UILabel *)0x0) {
                func_0x00bbf674();
              }
              (**(code **)((int)__this_01->klass + 0x114))
                        (&UStack_c0,__this_01,*(undefined4 *)((int)__this_01->klass + 0x118));
              fVar18 = UStack_c0.m_Center.x;
              fVar56 = extraout_var_25._0_4_;
              if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
                func_0x00ba83b8();
                fVar56 = extraout_var_26._0_4_;
              }
              UnityEngine.Mathf::Max((void *)0x0,fVar55 * fVar18,fVar56,pvVar27);
              pUVar9 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)__this_01,(void *)0x0);
              pUVar16 = UIEventListener::Get((void *)0x0,pUVar9,(void *)0x0);
              pvVar27 = _DAT_00e69730;
              pUVar17 = (UIEventListener_BoolDelegate *)func_0x00bcd2dc(_DAT_00e65114);
              UIEventListener.BoolDelegate::_ctor(pUVar17,__this,pvVar27,(void *)0x0);
              if (pUVar16 == (UIEventListener *)0x0) {
                func_0x00bbf674();
              }
              pUVar16->onHover = pUVar17;
              pvVar27 = _DAT_00e69734;
              pUVar17 = (UIEventListener_BoolDelegate *)func_0x00bcd2dc(_DAT_00e65114);
              value_02.g = (float)extraout_var_27._0_4_;
              value_02.b = (float)extraout_var_27._4_4_;
              value_02.a = (float)extraout_var_27._8_4_;
              value_02.r = extraout_s0;
              UIEventListener.BoolDelegate::_ctor(pUVar17,__this,pvVar27,(void *)0x0);
              if (pUVar16 == (UIEventListener *)0x0) {
                func_0x00bbf674();
                pURam00000020 = pUVar17;
                value_02.r = (float)func_0x00bbf674();
                value_02.g = (float)extraout_var_28._0_4_;
                value_02.b = (float)extraout_var_28._4_4_;
                value_02.a = (float)extraout_var_28._8_4_;
              }
              else {
                pUVar16->onPress = pUVar17;
              }
              pUVar16->parameter = pSVar29;
              pSVar15 = __this->mSelectedItem;
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                value_02.r = (float)func_0x00ba83b8();
                value_02.g = (float)extraout_var_29._0_4_;
                value_02.b = (float)extraout_var_29._4_4_;
                value_02.a = (float)extraout_var_29._8_4_;
              }
              bVar4 = System.String::op_Equality((void *)0x0,pSVar15,pSVar29,(void *)0x0);
              if (bVar4) {
                Highlight(__this,__this_01,true,method_03);
              }
              pvVar27 = __this->mLabelList;
              if (pvVar27 == (void *)0x0) {
                value_02.r = (float)func_0x00bbf674();
                value_02.g = (float)extraout_var_30._0_4_;
                value_02.b = (float)extraout_var_30._4_4_;
                value_02.a = (float)extraout_var_30._8_4_;
              }
              fVar53 = (fVar53 - fVar55) - fVar54;
              System.Collections.Generic.List<Renderer>::Add
                        (pvVar27,(UnityEngine_Renderer *)__this_01,_DAT_00e6972c);
              iVar30 = iVar30 + 1;
              pvVar27 = extraout_r0_00;
            } while (iVar6 != iVar30);
          }
          func_0x00919c04(&UStack_c0,&pvStack_88,0);
          fVar54 = UStack_c0.m_Center.x;
          fVar18 = extraout_var_31._0_4_;
          fVar56 = (__this->padding).x;
          if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0))
          {
            func_0x00ba83b8();
            fVar18 = extraout_var_32._0_4_;
          }
          UnityEngine.Mathf::Max((void *)0x0,fVar54 + (fStack_fc + fVar56) * -2.0,fVar18,pvVar27);
          func_0x00ae7d38(&pvStack_98,(extraout_r0_01 * 0.5) / fVar55,0xbf000000,0,0);
          func_0x00ae7d38(&pvStack_a8,extraout_r0_01 / fVar55,
                          (fVar55 + (__this->padding).y) / fVar55,0x3f800000,0);
          if (pvVar24 == (void *)0x0) {
            func_0x00bbf674();
          }
          iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                            (pvVar24,_DAT_00e6971c);
          if (0 < iVar6) {
            iVar30 = 0;
            do {
              if (pvVar24 == (void *)0x0) {
                func_0x00bbf674();
              }
              __this_02 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                    (pvVar24,iVar30,_DAT_00e69718);
              if (__this_02 == (UnityEngine_Component *)0x0) {
                func_0x00bbf674();
              }
              pUVar9 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
              if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              __this_03 = NGUITools::AddWidgetCollider((void *)0x0,pUVar9,(void *)0x0);
              if (__this_03 == (UnityEngine_BoxCollider *)0x0) {
                func_0x00bbf674();
              }
              auVar41._0_12_ =
                   UnityEngine.BoxCollider::get_center
                             ((UnityEngine_BoxCollider *)&UStack_c0,__this_03);
              pvVar27 = pvStack_98;
              auVar41._12_4_ = extraout_s3_01;
              fStack_90 = UStack_c0.m_Center.z;
              if (__this_03 == (UnityEngine_BoxCollider *)0x0) {
                auVar41._0_4_ = func_0x00bbf674();
                auVar41._4_12_ = extraout_var_33;
              }
              UnityEngine.BoxCollider::set_center(__this_03,auVar41._0_12_,pvVar27);
              pvVar27 = pvStack_a8;
              UVar31 = auVar41._0_12_;
              if (__this_03 == (UnityEngine_BoxCollider *)0x0) {
                auVar42._0_4_ = func_0x00bbf674();
                auVar42._4_12_ = extraout_var_34;
                UVar31 = auVar42._0_12_;
              }
              UnityEngine.BoxCollider::set_size(__this_03,UVar31,pvVar27);
              iVar30 = iVar30 + 1;
            } while (iVar6 != iVar30);
          }
          fVar53 = fVar53 - fStack_f8;
          pUVar11 = __this->mBackground;
          fVar54 = fStack_fc + (__this->padding).x;
          fVar54 = extraout_r0_01 + fVar54 + fVar54;
          if (pUVar11 == (UISprite *)0x0) {
            func_0x00bbf674();
          }
          pUVar10 = UIWidget::get_cachedTransform((UIWidget *)pUVar11,(void *)0x0);
          UStack_c0.m_Center.z = 0.0;
          UStack_c0.m_Center.y = 0.0;
          UStack_c0.m_Center.x = 0.0;
          auVar43._0_4_ = func_0x00ae7d38(&UStack_c0,fVar54,fStack_f8 - fVar53,0x3f800000,0);
          auVar43._4_12_ = extraout_var_35;
          UVar31 = auVar43._0_12_;
          if (pUVar10 == (UnityEngine_Transform *)0x0) {
            auVar44._0_4_ = func_0x00bbf674();
            auVar44._4_12_ = extraout_var_36;
            UVar31 = auVar44._0_12_;
          }
          UnityEngine.Transform::set_localScale(pUVar10,UVar31,(void *)UStack_c0.m_Center.x);
          pUVar11 = __this->mHighlight;
          if (pUVar11 == (UISprite *)0x0) {
            func_0x00bbf674();
          }
          pUVar10 = UIWidget::get_cachedTransform((UIWidget *)pUVar11,(void *)0x0);
          fVar52 = (__this->padding).x;
          fVar18 = (float)func_0x00ae9204(&pUVar12->inner,0);
          fVar56 = (float)func_0x00ae9204(&pUVar12->outer,0);
          UStack_e0.m_CachedPtr = (void *)0x0;
          UStack_e0.monitor = (void *)0x0;
          UStack_e0.klass = (void *)0x0;
          auVar47._0_4_ =
               func_0x00ae7d38(&UStack_e0,
                               fVar54 + (fStack_fc + fVar52) * -2.0 +
                               (fVar18 - fVar56) + (fVar18 - fVar56),
                               (fVar26 - fVar13) + (fVar26 - fVar13) + fVar55,0x3f800000,0);
          auVar47._4_12_ = extraout_var_37;
          if (pUVar10 == (UnityEngine_Transform *)0x0) {
            auVar47._0_4_ = func_0x00bbf674();
            auVar47._4_12_ = extraout_var_38;
          }
          UnityEngine.Transform::set_localScale(pUVar10,auVar47._0_12_,UStack_e0.klass);
          bVar4 = __this->position == 1;
          pvVar27 = extraout_r2_09;
          if (__this->position == 0) {
            pUVar9 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)__this,(void *)0x0);
            if (pUVar9 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
              auVar1._12_4_ = 0;
              auVar1._0_12_ = extraout_var_39;
              auVar47 = auVar1 << 0x20;
            }
            iVar6 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
            if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
              func_0x00ba83b8();
              auVar2._12_4_ = 0;
              auVar2._0_12_ = extraout_var_40;
              auVar47 = auVar2 << 0x20;
            }
            __this_04 = UICamera::FindCameraForLayer((void *)0x0,iVar6,(void *)0x0);
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              func_0x00ba83b8();
              auVar3._12_4_ = 0;
              auVar3._0_12_ = extraout_var_41;
              auVar47 = auVar3 << 0x20;
            }
            bVar5 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)__this_04,(UnityEngine_Object *)0x0
                               ,(void *)0x0);
            pvVar27 = extraout_r2_10;
            if (bVar5) {
              if (__this_04 == (UICamera *)0x0) {
                func_0x00bbf674();
              }
              method_00 = UICamera::get_cachedCamera(__this_04,(void *)0x0);
              if (pUVar7 == (UnityEngine_Transform *)0x0) {
                func_0x00bbf674();
              }
              bVar4 = false;
              UVar31 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)&UStack_c0,pUVar7);
              if (method_00 == (UnityEngine_Camera *)0x0) {
                auVar45._0_4_ = func_0x00bbf674();
                auVar45._4_12_ = extraout_var_42;
                UVar31 = auVar45._0_12_;
              }
              auVar46._0_12_ = UnityEngine.Camera::WorldToViewportPoint(&UStack_e0,UVar31,method_00)
              ;
              auVar46._12_4_ = extraout_s3_02;
              auVar47._4_12_ = auVar46._4_12_;
              auVar47._0_4_ = UStack_e0.monitor;
              pvVar27 = extraout_r2_11;
              if ((float)UStack_e0.monitor < 0.5) {
                bVar4 = true;
              }
            }
          }
          if ((UIPopupList *)(uint)__this->isAnimated != (UIPopupList *)0x0) {
            pUVar11 = __this->mHighlight;
            AnimateColor((UIPopupList *)(uint)__this->isAnimated,(UIWidget *)pUVar11,pvVar27);
            auVar48._4_12_ = auVar47._4_12_;
            auVar48._0_4_ = (void *)(fVar55 + fVar53);
            auVar49 = auVar48;
            AnimatePosition(__this_05,(UIWidget *)pUVar11,bVar4,(float)auVar48._0_4_,auVar48._0_4_);
            if (pvVar24 == (void *)0x0) {
              auVar49._0_4_ = func_0x00bbf674();
              auVar49._4_12_ = extraout_var_43;
            }
            pUVar19 = (UIPopupList *)
                      System.Collections.Generic.List<IEventSystemHandler>::get_Count
                                (pvVar24,_DAT_00e6971c);
            pUVar20 = pUVar19;
            pvVar27 = extraout_r2_12;
            if (0 < (int)pUVar19) {
              index = (UIPopupList *)0x0;
              do {
                if (pvVar24 == (void *)0x0) {
                  auVar49._0_4_ = func_0x00bbf674();
                  auVar49._4_12_ = extraout_var_44;
                }
                pUVar20 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                    (pvVar24,(int)index,_DAT_00e69718);
                AnimateColor(pUVar20,(UIWidget *)pUVar20,method_02);
                AnimatePosition(__this_06,(UIWidget *)pUVar20,bVar4,auVar49._0_4_,auVar48._0_4_);
                index = (UIPopupList *)((int)&index->klass + 1);
                pUVar20 = extraout_r0_02;
                pvVar27 = extraout_r2_13;
              } while (pUVar19 != index);
            }
            AnimateColor(pUVar20,(UIWidget *)__this->mBackground,pvVar27);
            AnimateScale(__this,(UIWidget *)__this->mBackground,bVar4,auVar49._0_4_,method_04);
          }
          if (!bVar4) {
            return;
          }
          func_0x00919df0(&UStack_c0,&pvStack_88,0);
          fVar26 = UStack_c0.m_Center.x;
          func_0x00919f38(&UStack_e0,&pvStack_88,0);
          pvVar24 = UStack_e0.monitor;
          func_0x00919df0(&fStack_fc,&pvStack_88,0);
          uStack_c8 = 0;
          uStack_cc = 0;
          pvStack_d0 = (void *)0x0;
          auVar50._0_4_ =
               func_0x00ae7d38(&pvStack_d0,fVar26,((float)pvVar24 - fVar53) - fStack_f8,uStack_f4,0)
          ;
          auVar50._4_12_ = extraout_var_45;
          UVar31 = auVar50._0_12_;
          if (pUVar8 == (UnityEngine_Transform *)0x0) {
            auVar51._0_4_ = func_0x00bbf674();
            auVar51._4_12_ = extraout_var_46;
            UVar31 = auVar51._0_12_;
          }
          UnityEngine.Transform::set_localPosition(pUVar8,UVar31,pvStack_d0);
          return;
        }
      }
    }
  }
  OnSelect(__this,false,pvVar24);
  return;
}
