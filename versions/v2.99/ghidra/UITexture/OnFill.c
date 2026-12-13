// UITexture - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITexture__OnFill (UITexture_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x524fb4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::OnFill(UITexture *__this,void *verts,void *uvs,void *cols,void *method)

{
  bool bVar1;
  float extraout_r0;
  UnityEngine_Color32 item;
  undefined4 uVar2;
  undefined4 uVar3;
  void *method_00;
  UnityEngine_Rect *pUVar4;
  void *method_01;
  UIPanel *__this_00;
  UnityEngine_Vector2 UVar5;
  UnityEngine_Vector3 UVar6;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_01 [12];
  undefined1 auVar7 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar8 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar9 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar12 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_13 [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_14 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_15 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_16 [12];
  undefined1 auVar22 [16];
  undefined4 uVar23;
  void *pvStack_90;
  undefined4 uStack_8c;
  void *pvStack_88;
  undefined4 uStack_84;
  void *pvStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  void *pvStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  void *pvStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  void *pvStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  UnityEngine_Material *pUStack_34;
  
  if (cRam00e731b1 == '\0') {
    func_0x00b9583c(0x2f00);
    cRam00e731b1 = '\x01';
  }
  UIWidget::get_color((UIWidget *)&pvStack_40,__this);
  method_01 = pvStack_40;
  __this_00 = __this->mPanel;
  if (__this_00 == (UIPanel *)0x0) {
    func_0x00bbf674();
  }
  UIPanel::get_alpha(__this_00,(void *)0x0);
  c.r = (float)pUStack_34 * extraout_r0;
  c.g = (float)extraout_var._0_4_;
  c.b = (float)extraout_var._4_4_;
  c.a = (float)extraout_var._8_4_;
  bVar1 = get_premultipliedAlpha(__this,method_00);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      c.r = (float)func_0x00ba83b8();
      c.g = (float)extraout_var_00._0_4_;
      c.b = (float)extraout_var_00._4_4_;
      c.a = (float)extraout_var_00._8_4_;
    }
    c = NGUITools::ApplyPMA(&pvStack_40,c,(void *)0x0);
    method_01 = pvStack_40;
  }
  uVar23 = 0;
  item = UnityEngine.Color32::op_Implicit((void *)0x0,c,method_01);
  pvStack_38 = (void *)0x0;
  pvStack_3c = (void *)0x0;
  pvStack_40 = (void *)0x0;
  auVar7._0_4_ = func_0x00ae7d38(&pvStack_40,0x3f800000,0,0,0,uVar23);
  auVar7._4_12_ = extraout_var_01;
  UVar6 = auVar7._0_12_;
  if (verts == (void *)0x0) {
    auVar8._0_4_ = func_0x00bbf674();
    auVar8._4_12_ = extraout_var_02;
    UVar6 = auVar8._0_12_;
  }
  BetterList<Vector3>::Add(verts,UVar6,pvStack_40);
  uStack_48 = 0;
  uStack_4c = 0;
  pvStack_50 = (void *)0x0;
  auVar9._0_4_ = func_0x00ae7d38(&pvStack_50,0x3f800000,0xbf800000,0,0,uVar23);
  auVar9._4_12_ = extraout_var_03;
  UVar6 = auVar9._0_12_;
  if (verts == (void *)0x0) {
    auVar10._0_4_ = func_0x00bbf674();
    auVar10._4_12_ = extraout_var_04;
    UVar6 = auVar10._0_12_;
  }
  BetterList<Vector3>::Add(verts,UVar6,pvStack_50);
  uStack_58 = 0;
  uStack_5c = 0;
  pvStack_60 = (void *)0x0;
  auVar11._0_4_ = func_0x00ae7d38(&pvStack_60,0,0xbf800000,0,0);
  auVar11._4_12_ = extraout_var_05;
  UVar6 = auVar11._0_12_;
  if (verts == (void *)0x0) {
    auVar12._0_4_ = func_0x00bbf674();
    auVar12._4_12_ = extraout_var_06;
    UVar6 = auVar12._0_12_;
  }
  BetterList<Vector3>::Add(verts,UVar6,pvStack_60);
  uStack_68 = 0;
  uStack_6c = 0;
  pvStack_70 = (void *)0x0;
  auVar13._0_4_ = func_0x00ae7d38(&pvStack_70,0,0,0,0);
  auVar13._4_12_ = extraout_var_07;
  UVar6 = auVar13._0_12_;
  if (verts == (void *)0x0) {
    auVar14._0_4_ = func_0x00bbf674();
    auVar14._4_12_ = extraout_var_08;
    UVar6 = auVar14._0_12_;
  }
  uVar23 = _DAT_00e695d8;
  BetterList<Vector3>::Add(verts,UVar6,pvStack_70);
  pUVar4 = &__this->mRect;
  uVar2 = func_0x00ae924c(pUVar4,0);
  uVar3 = func_0x00ae9260(pUVar4,0);
  uStack_74 = 0;
  pvStack_78 = (void *)0x0;
  auVar15._0_4_ = func_0x00ae916c(&pvStack_78,uVar2,uVar3,0,uVar23);
  auVar15._4_12_ = extraout_var_09;
  UVar5 = auVar15._0_8_;
  if (uvs == (void *)0x0) {
    auVar16._0_4_ = func_0x00bbf674();
    auVar16._4_12_ = extraout_var_10;
    UVar5 = auVar16._0_8_;
  }
  BetterList<Vector2>::Add(uvs,UVar5,pvStack_78);
  uVar23 = func_0x00ae924c(pUVar4,0);
  uVar2 = func_0x00ae920c(pUVar4,0);
  uStack_7c = 0;
  pvStack_80 = (void *)0x0;
  auVar17._0_4_ = func_0x00ae916c(&pvStack_80,uVar23,uVar2,0);
  auVar17._4_12_ = extraout_var_11;
  UVar5 = auVar17._0_8_;
  if (uvs == (void *)0x0) {
    auVar18._0_4_ = func_0x00bbf674();
    auVar18._4_12_ = extraout_var_12;
    UVar5 = auVar18._0_8_;
  }
  BetterList<Vector2>::Add(uvs,UVar5,pvStack_80);
  uVar23 = func_0x00ae9204(pUVar4,0);
  uVar2 = func_0x00ae920c(pUVar4,0);
  uStack_84 = 0;
  pvStack_88 = (void *)0x0;
  auVar19._0_4_ = func_0x00ae916c(&pvStack_88,uVar23,uVar2,0);
  auVar19._4_12_ = extraout_var_13;
  UVar5 = auVar19._0_8_;
  if (uvs == (void *)0x0) {
    auVar20._0_4_ = func_0x00bbf674();
    auVar20._4_12_ = extraout_var_14;
    UVar5 = auVar20._0_8_;
  }
  BetterList<Vector2>::Add(uvs,UVar5,pvStack_88);
  uVar23 = func_0x00ae9204(pUVar4,0);
  uVar2 = func_0x00ae9260(pUVar4,0);
  uStack_8c = 0;
  pvStack_90 = (void *)0x0;
  auVar21._0_4_ = func_0x00ae916c(&pvStack_90,uVar23,uVar2,0);
  auVar21._4_12_ = extraout_var_15;
  UVar5 = auVar21._0_8_;
  if (uvs == (void *)0x0) {
    auVar22._0_4_ = func_0x00bbf674();
    auVar22._4_12_ = extraout_var_16;
    UVar5 = auVar22._0_8_;
  }
  BetterList<Vector2>::Add(uvs,UVar5,pvStack_90);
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
