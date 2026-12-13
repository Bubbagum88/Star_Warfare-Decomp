// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISprite__SimpleFill (UISprite_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x5131a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::SimpleFill(UISprite *__this,void *verts,void *uvs,void *cols,void *method)

{
  float method_00;
  UIGeometry *method_01;
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float extraout_r0;
  UnityEngine_Color32 item;
  UnityEngine_Rect *pUVar4;
  UIPanel *__this_00;
  UIAtlas *__this_01;
  void *method_02;
  UnityEngine_Vector2 UVar5;
  UnityEngine_Vector3 UVar6;
  undefined1 extraout_var [12];
  undefined1 auVar7 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar8 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar9 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar12 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Color c;
  UIWidget UStack_a0;
  undefined4 uStack_34;
  
  if (cRam00e73164 == '\0') {
    func_0x00b9583c(0x2eb4);
    cRam00e73164 = '\x01';
  }
  pUVar4 = &__this->mOuterUV;
  uStack_34 = 0;
  UStack_a0.mVisibleFlag = 0;
  UStack_a0.mGeom = (UIGeometry *)0x0;
  UStack_a0.mDiffScale.z = 0.0;
  uVar2 = func_0x00ae9204(pUVar4,0);
  uVar3 = func_0x00ae920c(pUVar4,0);
  func_0x00ae916c(&UStack_a0.mGeom,uVar2,uVar3,0);
  uVar2 = func_0x00ae924c(pUVar4,0);
  uVar3 = func_0x00ae9260(pUVar4,0);
  func_0x00ae916c(&UStack_a0.mDiffScale.z,uVar2,uVar3,0);
  UStack_a0.mDiffScale.x = 0.0;
  UStack_a0.mDiffRot.w = 0.0;
  UStack_a0.mDiffRot.z = 0.0;
  auVar7._0_4_ = func_0x00ae7d38(&UStack_a0.mDiffRot.z,0x3f800000,0,0,0);
  auVar7._4_12_ = extraout_var;
  UVar6 = auVar7._0_12_;
  if (verts == (void *)0x0) {
    auVar8._0_4_ = func_0x00bbf674();
    auVar8._4_12_ = extraout_var_00;
    UVar6 = auVar8._0_12_;
  }
  BetterList<Vector3>::Add(verts,UVar6,(void *)UStack_a0.mDiffRot.z);
  UStack_a0.mDiffRot.x = 0.0;
  UStack_a0.mDiffPos.z = 0.0;
  UStack_a0.mDiffPos.y = 0.0;
  auVar9._0_4_ = func_0x00ae7d38(&UStack_a0.mDiffPos.y,0x3f800000,0xbf800000,0,0);
  auVar9._4_12_ = extraout_var_01;
  UVar6 = auVar9._0_12_;
  if (verts == (void *)0x0) {
    auVar10._0_4_ = func_0x00bbf674();
    auVar10._4_12_ = extraout_var_02;
    UVar6 = auVar10._0_12_;
  }
  BetterList<Vector3>::Add(verts,UVar6,(void *)UStack_a0.mDiffPos.y);
  UStack_a0.mGo = (UnityEngine_GameObject *)0x0;
  UStack_a0.mChanged = false;
  UStack_a0.mPlayMode = false;
  UStack_a0._54_2_ = 0;
  UStack_a0.mPanel = (UIPanel *)0x0;
  auVar11._0_4_ = func_0x00ae7d38(&UStack_a0.mPanel,0,0xbf800000,0,0);
  auVar11._4_12_ = extraout_var_03;
  UVar6 = auVar11._0_12_;
  if (verts == (void *)0x0) {
    auVar12._0_4_ = func_0x00bbf674();
    auVar12._4_12_ = extraout_var_04;
    UVar6 = auVar12._0_12_;
  }
  BetterList<Vector3>::Add(verts,UVar6,UStack_a0.mPanel);
  UStack_a0.mDepth = 0;
  UStack_a0.mPivot = 0;
  UStack_a0.mColor.a = 0.0;
  auVar13._0_4_ = func_0x00ae7d38(&UStack_a0.mColor.a,0,0,0,0);
  auVar13._4_12_ = extraout_var_05;
  if (verts == (void *)0x0) {
    auVar13._0_4_ = func_0x00bbf674();
    auVar13._4_12_ = extraout_var_06;
  }
  uVar2 = _DAT_00e695d8;
  BetterList<Vector3>::Add(verts,auVar13._0_12_,(void *)UStack_a0.mColor.a);
  method_00 = UStack_a0.mDiffScale.z;
  UVar5 = auVar13._0_8_;
  if (uvs == (void *)0x0) {
    auVar14._0_4_ = func_0x00bbf674();
    auVar14._4_12_ = extraout_var_07;
    UVar5 = auVar14._0_8_;
  }
  BetterList<Vector2>::Add(uvs,UVar5,(void *)method_00);
  UStack_a0.mColor.b = 0.0;
  UStack_a0.mColor.g = 0.0;
  auVar15._0_4_ = func_0x00ae916c(&UStack_a0.mColor.g,UStack_a0.mDiffScale.z,uStack_34,0,uVar2);
  auVar15._4_12_ = extraout_var_08;
  if (uvs == (void *)0x0) {
    auVar15._0_4_ = func_0x00bbf674();
    auVar15._4_12_ = extraout_var_09;
  }
  BetterList<Vector2>::Add(uvs,auVar15._0_8_,(void *)UStack_a0.mColor.g);
  method_01 = UStack_a0.mGeom;
  UVar5 = auVar15._0_8_;
  if (uvs == (void *)0x0) {
    auVar16._0_4_ = func_0x00bbf674();
    auVar16._4_12_ = extraout_var_10;
    UVar5 = auVar16._0_8_;
  }
  BetterList<Vector2>::Add(uvs,UVar5,method_01);
  UStack_a0.mColor.r = 0.0;
  UStack_a0.mTex = (UnityEngine_Texture *)0x0;
  auVar17._0_4_ = func_0x00ae916c(&UStack_a0.mTex,UStack_a0.mGeom,UStack_a0.mVisibleFlag,0);
  auVar17._4_12_ = extraout_var_11;
  UVar5 = auVar17._0_8_;
  if (uvs == (void *)0x0) {
    auVar18._0_4_ = func_0x00bbf674();
    auVar18._4_12_ = extraout_var_12;
    UVar5 = auVar18._0_8_;
  }
  BetterList<Vector2>::Add(uvs,UVar5,UStack_a0.mTex);
  UIWidget::get_color(&UStack_a0,__this);
  method_02 = UStack_a0.klass;
  __this_00 = __this->mPanel;
  if (__this_00 == (UIPanel *)0x0) {
    func_0x00bbf674();
  }
  UIPanel::get_alpha(__this_00,(void *)0x0);
  c.g = (float)extraout_var_13._0_4_;
  c.b = (float)extraout_var_13._4_4_;
  c.a = (float)extraout_var_13._8_4_;
  c.r = extraout_r0;
  __this_01 = __this->mAtlas;
  if (__this_01 == (UIAtlas *)0x0) {
    c.r = (float)func_0x00bbf674();
    c.g = (float)extraout_var_14._0_4_;
    c.b = (float)extraout_var_14._4_4_;
    c.a = (float)extraout_var_14._8_4_;
  }
  bVar1 = UIAtlas::get_premultipliedAlpha(__this_01,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      c.r = (float)func_0x00ba83b8();
      c.g = (float)extraout_var_15._0_4_;
      c.b = (float)extraout_var_15._4_4_;
      c.a = (float)extraout_var_15._8_4_;
    }
    c = NGUITools::ApplyPMA(&UStack_a0,c,(void *)0x0);
    method_02 = UStack_a0.klass;
  }
  item = UnityEngine.Color32::op_Implicit((void *)0x0,c,method_02);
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
  return;
}
