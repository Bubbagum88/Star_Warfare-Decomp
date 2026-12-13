// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISprite__TiledFill (UISprite_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x516c94

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::TiledFill(UISprite *__this,void *verts,void *uvs,void *cols,void *method)

{
  void *pvVar1;
  void *method_00;
  bool bVar2;
  UnityEngine_Material *__this_00;
  UnityEngine_Texture *x;
  int iVar3;
  UnityEngine_Transform *method_01;
  float extraout_r0;
  float fVar4;
  float fVar5;
  UnityEngine_GameObject *obj;
  System_String *pSVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  float extraout_r0_00;
  UnityEngine_Color32 item;
  UIAtlas *pUVar10;
  UIPanel *__this_01;
  void *pvVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  UnityEngine_Vector2 UVar14;
  UnityEngine_Vector3 UVar15;
  undefined1 extraout_var [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_00 [12];
  undefined1 auVar16 [16];
  float fVar33;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_04 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar23 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_13 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_14 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_15 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_16 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_17 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_18 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_19 [12];
  undefined1 auVar32 [16];
  float fVar34;
  float fVar35;
  float fVar36;
  float fStack_12c;
  UnityEngine_Texture *pUStack_ec;
  void *pvStack_e8;
  undefined4 uStack_e4;
  void *pvStack_e0;
  undefined4 uStack_dc;
  void *pvStack_d8;
  undefined4 uStack_d4;
  void *pvStack_d0;
  undefined4 uStack_cc;
  void *pvStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  void *pvStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  void *pvStack_a8;
  float fStack_a4;
  undefined4 uStack_a0;
  UnityEngine_Transform UStack_98;
  UnityEngine_Material *pUStack_8c;
  UnityEngine_Texture *pUStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  void *pvStack_70;
  UnityEngine_Transform *pUStack_6c;
  
  if (cRam00e73168 == '\0') {
    func_0x00b9583c(0x2eb6);
    cRam00e73168 = '\x01';
  }
  pUStack_6c = (UnityEngine_Transform *)0x0;
  pvStack_70 = (void *)0x0;
  pvStack_74 = (void *)0x0;
  fStack_7c = 0.0;
  fStack_84 = 0.0;
  pvStack_78 = (void *)0x0;
  fStack_80 = 0.0;
  pUStack_88 = (UnityEngine_Texture *)0x0;
  __this_00 = (UnityEngine_Material *)
              (**(code **)((int)__this->klass + 0xd4))
                        (__this,*(undefined4 *)((int)__this->klass + 0xd8));
  if (__this_00 == (UnityEngine_Material *)0x0) {
    func_0x00bbf674();
  }
  x = UnityEngine.Material::get_mainTexture(__this_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    return;
  }
  pvStack_78 = (void *)(__this->mInner).m_XMin;
  pvStack_74 = (void *)(__this->mInner).m_YMin;
  pvStack_70 = (void *)(__this->mInner).m_Width;
  pUStack_6c = (UnityEngine_Transform *)(__this->mInner).m_Height;
  pUVar10 = __this->mAtlas;
  if (pUVar10 == (UIAtlas *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = UIAtlas::get_coordinates(pUVar10,(void *)0x0);
  method_00 = pvStack_70;
  pvVar1 = pvStack_74;
  pvVar11 = pvStack_78;
  if (iVar3 == 1) {
    if (x == (UnityEngine_Texture *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)x->klass + 0xd4))(x,*(undefined4 *)((int)x->klass + 0xd8));
    if (x == (UnityEngine_Texture *)0x0) {
      func_0x00bbf674();
    }
    rect.m_XMin = (float)(**(code **)((int)x->klass + 0xdc))
                                   (x,*(undefined4 *)((int)x->klass + 0xe0));
    rect.m_YMin = (float)extraout_var._0_4_;
    rect.m_Width = (float)extraout_var._4_4_;
    rect.m_Height = (float)extraout_var._8_4_;
    NGUIMath::ConvertToPixels(&UStack_98,rect,0,(int)pvVar11,SUB41(pvVar1,0),method_00);
    pvStack_78 = UStack_98.klass;
    pvStack_74 = UStack_98.monitor;
    pvStack_70 = UStack_98.m_CachedPtr;
    pUStack_6c = (UnityEngine_Transform *)pUStack_8c;
  }
  method_01 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
  if (method_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar15 = UnityEngine.Transform::get_localScale(&UStack_98,method_01);
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    auVar16._0_4_ = func_0x00ba83b8();
    auVar16._4_12_ = extraout_var_00;
    UVar15 = auVar16._0_12_;
  }
  UnityEngine.Vector2::op_Implicit(&pvStack_a8,UVar15,(void *)0x0);
  fVar35 = fStack_a4;
  pvVar11 = pvStack_a8;
  pUVar10 = __this->mAtlas;
  if (pUVar10 == (UIAtlas *)0x0) {
    func_0x00bbf674();
  }
  UIAtlas::get_pixelSize(pUVar10,(void *)0x0);
  fVar4 = (float)func_0x00ae9298(&pvStack_78,0);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar5 = (float)func_0x00ae92b8(&pvStack_78,0);
  fVar4 = extraout_r0 * ABS(fVar4 / (float)pvVar11);
  in_fpscr = in_fpscr & 0xfffffff;
  if ((fVar4 < 0.01) || (fVar35 = extraout_r0 * ABS(fVar5 / fVar35), fVar35 < 0.01)) {
    obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = NGUITools::GetHierarchy((void *)0x0,obj,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = System.String::Concat((void *)0x0,_DAT_00e72130,pSVar6,_DAT_00e72134,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::LogWarning((void *)0x0,pSVar6,(void *)0x0);
    fVar4 = 0.01;
    fVar35 = 0.01;
  }
  fVar5 = (float)func_0x00ae9204(&pvStack_78,0);
  if (x == (UnityEngine_Texture *)0x0) {
    func_0x00bbf674();
  }
  uVar7 = (**(code **)((int)x->klass + 0xd4))(x,*(undefined4 *)((int)x->klass + 0xd8));
  fVar8 = (float)func_0x00ae920c(&pvStack_78,0);
  if (x == (UnityEngine_Texture *)0x0) {
    func_0x00bbf674();
  }
  uVar9 = (**(code **)((int)x->klass + 0xdc))(x,*(undefined4 *)((int)x->klass + 0xe0));
  fVar12 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
  fVar33 = (float)VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
  func_0x00ae916c(&fStack_80,fVar5 / fVar12,fVar8 / fVar33,0);
  fVar5 = (float)func_0x00ae924c(&pvStack_78,0);
  if (x == (UnityEngine_Texture *)0x0) {
    func_0x00bbf674();
  }
  uVar7 = (**(code **)((int)x->klass + 0xd4))(x,*(undefined4 *)((int)x->klass + 0xd8));
  fVar8 = (float)func_0x00ae9260(&pvStack_78,0);
  if (x == (UnityEngine_Texture *)0x0) {
    func_0x00bbf674();
  }
  uVar9 = (**(code **)((int)x->klass + 0xdc))(x,*(undefined4 *)((int)x->klass + 0xe0));
  fVar12 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
  fVar33 = (float)VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
  func_0x00ae916c(&pUStack_88,fVar5 / fVar12,fVar8 / fVar33,0);
  fStack_12c = fStack_84;
  UIWidget::get_color((UIWidget *)&UStack_98,__this);
  pvVar11 = UStack_98.klass;
  __this_01 = __this->mPanel;
  if (__this_01 == (UIPanel *)0x0) {
    func_0x00bbf674();
  }
  UIPanel::get_alpha(__this_01,(void *)0x0);
  c.g = (float)extraout_var_01._0_4_;
  c.b = (float)extraout_var_01._4_4_;
  c.a = (float)extraout_var_01._8_4_;
  c.r = extraout_r0_00;
  pUVar10 = __this->mAtlas;
  if (pUVar10 == (UIAtlas *)0x0) {
    c.r = (float)func_0x00bbf674();
    c.g = (float)extraout_var_02._0_4_;
    c.b = (float)extraout_var_02._4_4_;
    c.a = (float)extraout_var_02._8_4_;
  }
  bVar2 = UIAtlas::get_premultipliedAlpha(pUVar10,(void *)0x0);
  if (bVar2) {
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      c.r = (float)func_0x00ba83b8();
      c.g = (float)extraout_var_03._0_4_;
      c.b = (float)extraout_var_03._4_4_;
      c.a = (float)extraout_var_03._8_4_;
    }
    c = NGUITools::ApplyPMA(&UStack_98,c,(void *)0x0);
    pvVar11 = UStack_98.klass;
  }
  uVar7 = 0;
  item = UnityEngine.Color32::op_Implicit((void *)0x0,c,pvVar11);
  fVar5 = 0.0;
  do {
    fVar12 = fVar35 + fVar5;
    pUStack_ec = pUStack_88;
    fVar8 = fVar12;
    if (1.0 < fVar12) {
      fStack_12c = fStack_7c + ((1.0 - fVar5) * (fStack_84 - fStack_7c)) / (fVar12 - fVar5);
      fVar8 = 1.0;
    }
    fVar36 = 1.0 - fStack_12c;
    fVar33 = 0.0;
    do {
      fVar34 = fVar4 + fVar33;
      fVar13 = fVar34;
      if (1.0 < fVar34) {
        pUStack_ec = (UnityEngine_Texture *)
                     (fStack_80 +
                     ((1.0 - fVar33) * ((float)pUStack_88 - fStack_80)) / (fVar34 - fVar33));
        fVar13 = 1.0;
      }
      UStack_98.m_CachedPtr = (void *)0x0;
      UStack_98.monitor = (void *)0x0;
      UStack_98.klass = (void *)0x0;
      auVar17._0_4_ = func_0x00ae7d38(&UStack_98,fVar13,-fVar5,0,0,uVar7);
      auVar17._4_12_ = extraout_var_04;
      UVar15 = auVar17._0_12_;
      if (verts == (void *)0x0) {
        auVar18._0_4_ = func_0x00bbf674();
        auVar18._4_12_ = extraout_var_05;
        UVar15 = auVar18._0_12_;
      }
      BetterList<Vector3>::Add(verts,UVar15,UStack_98.klass);
      uStack_a0 = 0;
      fStack_a4 = 0.0;
      pvStack_a8 = (void *)0x0;
      auVar19._0_4_ = func_0x00ae7d38(&pvStack_a8,fVar13,-fVar8,0,0);
      auVar19._4_12_ = extraout_var_06;
      UVar15 = auVar19._0_12_;
      if (verts == (void *)0x0) {
        auVar20._0_4_ = func_0x00bbf674();
        auVar20._4_12_ = extraout_var_07;
        UVar15 = auVar20._0_12_;
      }
      BetterList<Vector3>::Add(verts,UVar15,pvStack_a8);
      uStack_b0 = 0;
      uStack_b4 = 0;
      pvStack_b8 = (void *)0x0;
      auVar21._0_4_ = func_0x00ae7d38(&pvStack_b8,fVar33,-fVar8,0,0);
      auVar21._4_12_ = extraout_var_08;
      UVar15 = auVar21._0_12_;
      if (verts == (void *)0x0) {
        auVar22._0_4_ = func_0x00bbf674();
        auVar22._4_12_ = extraout_var_09;
        UVar15 = auVar22._0_12_;
      }
      BetterList<Vector3>::Add(verts,UVar15,pvStack_b8);
      uStack_c0 = 0;
      uStack_c4 = 0;
      pvStack_c8 = (void *)0x0;
      auVar23._0_4_ = func_0x00ae7d38(&pvStack_c8,fVar33,-fVar5,0,0);
      auVar23._4_12_ = extraout_var_10;
      UVar15 = auVar23._0_12_;
      if (verts == (void *)0x0) {
        auVar24._0_4_ = func_0x00bbf674();
        auVar24._4_12_ = extraout_var_11;
        UVar15 = auVar24._0_12_;
      }
      uVar9 = _DAT_00e695d8;
      BetterList<Vector3>::Add(verts,UVar15,pvStack_c8);
      uStack_cc = 0;
      pvStack_d0 = (void *)0x0;
      auVar25._0_4_ = func_0x00ae916c(&pvStack_d0,pUStack_ec,1.0 - fStack_7c,0,uVar9);
      auVar25._4_12_ = extraout_var_12;
      if (uvs == (void *)0x0) {
        auVar27._0_4_ = func_0x00bbf674();
        auVar27._4_12_ = extraout_var_14;
        BetterList<Vector2>::Add((void *)0x0,auVar27._0_8_,pvStack_d0);
        uStack_d4 = 0;
        pvStack_d8 = (void *)0x0;
        func_0x00ae916c(&pvStack_d8,pUStack_ec,fVar36,0,uVar9);
        auVar28._0_4_ = func_0x00bbf674();
        auVar28._4_12_ = extraout_var_15;
        UVar14 = auVar28._0_8_;
      }
      else {
        BetterList<Vector2>::Add(uvs,auVar25._0_8_,pvStack_d0);
        uStack_d4 = 0;
        pvStack_d8 = (void *)0x0;
        auVar26._0_4_ = func_0x00ae916c(&pvStack_d8,pUStack_ec,fVar36,0,uVar9);
        auVar26._4_12_ = extraout_var_13;
        UVar14 = auVar26._0_8_;
      }
      BetterList<Vector2>::Add(uvs,UVar14,pvStack_d8);
      uStack_dc = 0;
      pvStack_e0 = (void *)0x0;
      auVar29._0_4_ = func_0x00ae916c(&pvStack_e0,fStack_80,fVar36,0);
      auVar29._4_12_ = extraout_var_16;
      UVar14 = auVar29._0_8_;
      if (uvs == (void *)0x0) {
        auVar30._0_4_ = func_0x00bbf674();
        auVar30._4_12_ = extraout_var_17;
        UVar14 = auVar30._0_8_;
      }
      BetterList<Vector2>::Add(uvs,UVar14,pvStack_e0);
      uStack_e4 = 0;
      pvStack_e8 = (void *)0x0;
      auVar31._0_4_ = func_0x00ae916c(&pvStack_e8,fStack_80,1.0 - fStack_7c,0);
      auVar31._4_12_ = extraout_var_18;
      UVar14 = auVar31._0_8_;
      if (uvs == (void *)0x0) {
        auVar32._0_4_ = func_0x00bbf674();
        auVar32._4_12_ = extraout_var_19;
        UVar14 = auVar32._0_8_;
      }
      BetterList<Vector2>::Add(uvs,UVar14,pvStack_e8);
      if (cols == (void *)0x0) {
        func_0x00bbf674();
        BetterList<Color32>::Add((void *)0x0,item,_DAT_00e695d4);
        func_0x00bbf674();
        BetterList<Color32>::Add((void *)0x0,item,_DAT_00e695d4);
        func_0x00bbf674();
        BetterList<Color32>::Add((void *)0x0,item,_DAT_00e695d4);
        func_0x00bbf674();
      }
      else {
        BetterList<Color32>::Add(cols,item,_DAT_00e695d4);
        BetterList<Color32>::Add(cols,item,_DAT_00e695d4);
        BetterList<Color32>::Add(cols,item,_DAT_00e695d4);
      }
      BetterList<Color32>::Add(cols,item,_DAT_00e695d4);
      fVar33 = fVar34;
    } while (fVar34 < 1.0);
    fVar5 = fVar12;
  } while (fVar12 < 1.0);
  return;
}
