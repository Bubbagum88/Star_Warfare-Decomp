// UILabel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UILabel__ApplyShadow (UILabel_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, int32_t start, int32_t end, float x, float y, const MethodInfo* method);
// RVA 0x50394

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::ApplyShadow
               (UILabel *__this,void *verts,void *uvs,void *cols,int start,int end,float x,float y,
               void *method)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined4 uVar3;
  UIFont *extraout_r0;
  UIFont *__this_00;
  undefined4 *puVar4;
  UIPanel *method_00;
  int iVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  float fVar12;
  undefined1 extraout_var [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_00 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar15 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar16;
  undefined8 in_d16;
  undefined8 in_d18;
  undefined8 uVar17;
  undefined4 in_stack_0000000c;
  undefined4 uStack_64;
  undefined1 auStack_60 [12];
  int iStack_54;
  
  if (cRam0141c298 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar3;
    uVar3 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar3;
    uVar3 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar3;
    cRam0141c298 = '\x01';
  }
  fVar6 = (__this->mEffectColor).a;
  fVar12 = UIWidget::get_alpha((UIWidget *)__this,(void *)0x0);
  method_00 = __this->mPanel;
  bVar11 = method_00 != (UIPanel *)0x0;
  if (bVar11) {
    in_d18 = CONCAT44(extraout_r0,extraout_r0);
    fVar12 = method_00->mAlpha;
  }
  auVar13._4_12_ = extraout_var;
  auVar13._0_4_ = fVar12;
  if (bVar11) {
    in_d16 = CONCAT44(fVar6,fVar6);
  }
  uVar17 = FloatVectorMult(in_d18,auVar13._0_8_,2,0x20);
  __this_00 = extraout_r0;
  if (bVar11) {
    __this_00 = __this->mFont;
  }
  if (bVar11 && __this_00 != (UIFont *)0x0) {
    c._8_8_ = extraout_var._4_8_;
    c._0_8_ = FloatVectorMult(in_d16,uVar17,2,0x20);
    iVar7 = (int)c._0_8_;
    bVar11 = UIFont::get_premultipliedAlpha(__this_00,method_00);
    if (bVar11) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        c.r = (float)func_0x00e97f1c();
        c.g = (float)extraout_var_00._0_4_;
        c.b = (float)extraout_var_00._4_4_;
        c.a = (float)extraout_var_00._8_4_;
      }
      c = NGUITools::ApplyPMA(auStack_60,c,(void *)0x0);
      iVar7 = iStack_54;
    }
    UnityEngine.Color32::op_Implicit(&uStack_64,c,(void *)0x0);
    puVar2 = PTR_DAT_0127c5d0;
    if (start < end) {
      iVar5 = start * 4 + 0x10;
      iVar9 = start * 0xc + 0x18;
      iVar10 = 0;
      do {
        if (verts != (void *)0x0) {
          iVar7 = *(int *)((int)verts + 8);
        }
        if (verts == (void *)0x0 || iVar7 == 0) goto LAB_0005467a;
        uVar8 = start + iVar10;
        if (*(uint *)(iVar7 + 0xc) <= uVar8) {
          func_0x00e89b48();
          c.r = (float)func_0x00e89944();
          c.g = (float)extraout_var_01._0_4_;
          c.b = (float)extraout_var_01._4_4_;
          c.a = (float)extraout_var_01._8_4_;
        }
        BetterList<Vector3>::Add(verts,c._0_12_,*(void **)(iVar7 + iVar9 + -8));
        if (uvs != (void *)0x0) {
          iVar7 = *(int *)((int)uvs + 8);
        }
        if (uvs == (void *)0x0 || iVar7 == 0) goto LAB_0005467a;
        if (*(uint *)(iVar7 + 0xc) <= uVar8) {
          func_0x00e89b48();
          c.r = (float)func_0x00e89944();
          c.g = (float)extraout_var_02._0_4_;
          c.b = (float)extraout_var_02._4_4_;
          c.a = (float)extraout_var_02._8_4_;
        }
        BetterList<Vector2>::Add(uvs,c._0_8_,*(void **)(start * 8 + iVar7 + iVar10 * 8 + 0x10));
        if (cols != (void *)0x0) {
          iVar7 = *(int *)((int)cols + 8);
        }
        if (cols == (void *)0x0 || iVar7 == 0) goto LAB_0005467a;
        if (*(uint *)(iVar7 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
          auVar1._12_4_ = 0;
          auVar1._0_12_ = extraout_var_03;
          c = (UnityEngine_Color)(auVar1 << 0x20);
        }
        BetterList<Color32>::Add
                  (cols,*(UnityEngine_Color32 *)(iVar5 + iVar7 + iVar10 * 4),*(void **)puVar2);
        auVar15 = c._4_12_;
        iVar7 = *(int *)((int)verts + 8);
        if (iVar7 == 0) goto LAB_0005467a;
        if (*(uint *)(iVar7 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
          auVar15 = extraout_var_04;
        }
        puVar4 = (undefined4 *)(iVar7 + iVar9);
        iVar7 = *(int *)((int)verts + 8);
        auVar14._0_4_ = puVar4[-2];
        auVar14._4_12_ = auVar15;
        c.a = auVar15._8_4_;
        c._0_8_ = auVar14._0_8_;
        c.b = (float)puVar4[-1];
        if (iVar7 == 0) goto LAB_0005467a;
        uVar17 = FloatVectorAdd(c._8_8_,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                 in_stack_0000000c),2);
        uVar3 = *puVar4;
        uVar16 = FloatVectorAdd(c._0_8_,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),method),2);
        if (*(uint *)(iVar7 + 0xc) <= uVar8) {
          func_0x00e89b48();
          c.r = (float)func_0x00e89944();
          c.g = (float)extraout_var_05._0_4_;
          c.b = (float)extraout_var_05._4_4_;
          c.a = (float)extraout_var_05._8_4_;
        }
        puVar4 = (undefined4 *)(iVar7 + iVar9);
        puVar4[-2] = (int)uVar16;
        puVar4[-1] = (int)uVar17;
        *puVar4 = uVar3;
        iVar7 = *(int *)((int)cols + 8);
        if (iVar7 == 0) goto LAB_0005467a;
        if (*(uint *)(iVar7 + 0xc) <= uVar8) {
          func_0x00e89b48();
          c.r = (float)func_0x00e89944();
          c.g = (float)extraout_var_06._0_4_;
          c.b = (float)extraout_var_06._4_4_;
          c.a = (float)extraout_var_06._8_4_;
        }
        iVar9 = iVar9 + 0xc;
        *(undefined4 *)(iVar5 + iVar7 + iVar10 * 4) = uStack_64;
        iVar10 = iVar10 + 1;
      } while (start + iVar10 < end);
    }
    return;
  }
LAB_0005467a:
  func_0x00e899f0();
  return;
}
