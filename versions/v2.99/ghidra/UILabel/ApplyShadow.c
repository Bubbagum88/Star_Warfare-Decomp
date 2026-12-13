// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabel__ApplyShadow (UILabel_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, int32_t start, int32_t end, float x, float y, const MethodInfo* method);
// RVA 0x40889c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::ApplyShadow
               (UILabel *__this,void *verts,void *uvs,void *cols,int start,int end,float x,float y,
               void *method)

{
  bool bVar1;
  float extraout_r0;
  UnityEngine_Color32 UVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  UIPanel *pUVar6;
  UIFont *__this_00;
  int iVar7;
  float fVar8;
  int iVar9;
  void *method_00;
  uint uVar10;
  int iVar11;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar12 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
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
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  float fVar13;
  float fVar14;
  float in_stack_0000000c;
  void *apvStack_58 [4];
  
  if (cRam00e72d7e == '\0') {
    func_0x00b9583c(0x2d17);
    cRam00e72d7e = '\x01';
  }
  method_00 = (void *)(__this->mEffectColor).r;
  UIWidget::get_alpha((UIWidget *)__this,(void *)0x0);
  pUVar6 = __this->mPanel;
  auVar12 = extraout_var;
  if (pUVar6 == (UIPanel *)0x0) {
    func_0x00bbf674();
    auVar12 = extraout_var_00;
  }
  __this_00 = __this->mFont;
  c.r = extraout_r0 * pUVar6->mAlpha;
  c.g = (float)auVar12._0_4_;
  c.b = (float)auVar12._4_4_;
  c.a = (float)auVar12._8_4_;
  if (__this_00 == (UIFont *)0x0) {
    c.r = (float)func_0x00bbf674();
    c.g = (float)extraout_var_01._0_4_;
    c.b = (float)extraout_var_01._4_4_;
    c.a = (float)extraout_var_01._8_4_;
  }
  bVar1 = UIFont::get_premultipliedAlpha(__this_00,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      c.r = (float)func_0x00ba83b8();
      c.g = (float)extraout_var_02._0_4_;
      c.b = (float)extraout_var_02._4_4_;
      c.a = (float)extraout_var_02._8_4_;
    }
    c = NGUITools::ApplyPMA(apvStack_58,c,(void *)0x0);
    method_00 = apvStack_58[0];
  }
  UVar2 = UnityEngine.Color32::op_Implicit((void *)0x0,c,method_00);
  if (start < end) {
    iVar11 = 0;
    iVar5 = start * 4 + 0x10;
    iVar9 = start * 0xc + 0x10;
    do {
      if (verts == (void *)0x0) {
        c.r = (float)func_0x00bbf674();
        c.g = (float)extraout_var_03._0_4_;
        c.b = (float)extraout_var_03._4_4_;
        c.a = (float)extraout_var_03._8_4_;
      }
      iVar7 = *(int *)((int)verts + 8);
      uVar10 = start + iVar11;
      if (iVar7 == 0) {
        c.r = (float)func_0x00bbf674();
        c.g = (float)extraout_var_04._0_4_;
        c.b = (float)extraout_var_04._4_4_;
        c.a = (float)extraout_var_04._8_4_;
      }
      if (*(uint *)(iVar7 + 0xc) <= uVar10) {
        uVar3 = func_0x00bc04b4();
        c.r = (float)func_0x00bbf534(uVar3,0);
        c.g = (float)extraout_var_05._0_4_;
        c.b = (float)extraout_var_05._4_4_;
        c.a = (float)extraout_var_05._8_4_;
      }
      BetterList<Vector3>::Add(verts,c._0_12_,*(void **)(iVar7 + iVar9));
      if (uvs == (void *)0x0) {
        c.r = (float)func_0x00bbf674();
        c.g = (float)extraout_var_06._0_4_;
        c.b = (float)extraout_var_06._4_4_;
        c.a = (float)extraout_var_06._8_4_;
      }
      iVar7 = *(int *)((int)uvs + 8);
      if (iVar7 == 0) {
        c.r = (float)func_0x00bbf674();
        c.g = (float)extraout_var_07._0_4_;
        c.b = (float)extraout_var_07._4_4_;
        c.a = (float)extraout_var_07._8_4_;
      }
      if (*(uint *)(iVar7 + 0xc) <= uVar10) {
        uVar3 = func_0x00bc04b4();
        c.r = (float)func_0x00bbf534(uVar3,0);
        c.g = (float)extraout_var_08._0_4_;
        c.b = (float)extraout_var_08._4_4_;
        c.a = (float)extraout_var_08._8_4_;
      }
      BetterList<Vector2>::Add(uvs,c._0_8_,*(void **)(iVar7 + start * 8 + iVar11 * 8 + 0x10));
      if (cols == (void *)0x0) {
        c.r = (float)func_0x00bbf674();
        c.g = (float)extraout_var_09._0_4_;
        c.b = (float)extraout_var_09._4_4_;
        c.a = (float)extraout_var_09._8_4_;
      }
      iVar7 = *(int *)((int)cols + 8);
      if (iVar7 == 0) {
        c.r = (float)func_0x00bbf674();
        c.g = (float)extraout_var_10._0_4_;
        c.b = (float)extraout_var_10._4_4_;
        c.a = (float)extraout_var_10._8_4_;
      }
      if (*(uint *)(iVar7 + 0xc) <= uVar10) {
        uVar3 = func_0x00bc04b4();
        c.r = (float)func_0x00bbf534(uVar3,0);
        c.g = (float)extraout_var_11._0_4_;
        c.b = (float)extraout_var_11._4_4_;
        c.a = (float)extraout_var_11._8_4_;
      }
      BetterList<Color32>::Add
                (cols,*(UnityEngine_Color32 *)(iVar7 + iVar5 + iVar11 * 4),_DAT_00e695d4);
      if (verts == (void *)0x0) {
        c.r = (float)func_0x00bbf674();
        c.g = (float)extraout_var_12._0_4_;
        c.b = (float)extraout_var_12._4_4_;
        c.a = (float)extraout_var_12._8_4_;
      }
      iVar7 = *(int *)((int)verts + 8);
      if (iVar7 == 0) {
        c.r = (float)func_0x00bbf674();
        c.g = (float)extraout_var_13._0_4_;
        c.b = (float)extraout_var_13._4_4_;
        c.a = (float)extraout_var_13._8_4_;
      }
      if (*(uint *)(iVar7 + 0xc) <= uVar10) {
        uVar3 = func_0x00bc04b4();
        c.r = (float)func_0x00bbf534(uVar3,0);
        c.g = (float)extraout_var_14._0_4_;
        c.b = (float)extraout_var_14._4_4_;
        c.a = (float)extraout_var_14._8_4_;
      }
      pfVar4 = (float *)(iVar7 + iVar9);
      fVar8 = pfVar4[2];
      fVar13 = pfVar4[1];
      fVar14 = *pfVar4;
      if (verts == (void *)0x0) {
        c.r = (float)func_0x00bbf674();
        c.g = (float)extraout_var_15._0_4_;
        c.b = (float)extraout_var_15._4_4_;
        c.a = (float)extraout_var_15._8_4_;
      }
      iVar7 = *(int *)((int)verts + 8);
      if (iVar7 == 0) {
        c.r = (float)func_0x00bbf674();
        c.g = (float)extraout_var_16._0_4_;
        c.b = (float)extraout_var_16._4_4_;
        c.a = (float)extraout_var_16._8_4_;
      }
      if (*(uint *)(iVar7 + 0xc) <= uVar10) {
        uVar3 = func_0x00bc04b4();
        c.r = (float)func_0x00bbf534(uVar3,0);
        c.g = (float)extraout_var_17._0_4_;
        c.b = (float)extraout_var_17._4_4_;
        c.a = (float)extraout_var_17._8_4_;
      }
      pfVar4 = (float *)(iVar7 + iVar9);
      pfVar4[2] = fVar8;
      *pfVar4 = fVar14 + (float)method;
      pfVar4[1] = fVar13 + in_stack_0000000c;
      if (cols == (void *)0x0) {
        c.r = (float)func_0x00bbf674();
        c.g = (float)extraout_var_18._0_4_;
        c.b = (float)extraout_var_18._4_4_;
        c.a = (float)extraout_var_18._8_4_;
      }
      iVar7 = *(int *)((int)cols + 8);
      if (iVar7 == 0) {
        c.r = (float)func_0x00bbf674();
        c.g = (float)extraout_var_19._0_4_;
        c.b = (float)extraout_var_19._4_4_;
        c.a = (float)extraout_var_19._8_4_;
      }
      if (*(uint *)(iVar7 + 0xc) <= uVar10) {
        uVar3 = func_0x00bc04b4();
        c.r = (float)func_0x00bbf534(uVar3,0);
        c.g = (float)extraout_var_20._0_4_;
        c.b = (float)extraout_var_20._4_4_;
        c.a = (float)extraout_var_20._8_4_;
      }
      iVar9 = iVar9 + 0xc;
      *(UnityEngine_Color32 *)(iVar7 + iVar5 + iVar11 * 4) = UVar2;
      iVar11 = iVar11 + 1;
    } while ((start - end) + iVar11 != 0);
  }
  return;
}
