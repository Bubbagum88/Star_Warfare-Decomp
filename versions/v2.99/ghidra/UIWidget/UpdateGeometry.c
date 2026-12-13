// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIWidget__UpdateGeometry (UIWidget_o* __this, UIPanel_o* p, UnityEngine_Matrix4x4_o* worldToPanel, bool parentMoved, bool generateNormals, const MethodInfo* method);
// RVA 0x2aedf8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002bf670) */
/* WARNING: Removing unreachable block (ram,0x002bf674) */
/* WARNING: Removing unreachable block (ram,0x002bf678) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIWidget::UpdateGeometry
               (UIWidget *__this,UIPanel *p,UnityEngine_Matrix4x4 *worldToPanel,bool parentMoved,
               bool generateNormals,void *method)

{
  UnityEngine_Matrix4x4 widgetToPanel;
  UnityEngine_Matrix4x4 rhs;
  UnityEngine_Matrix4x4 rhs_00;
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  UnityEngine_Object *x;
  uint uVar4;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  void *method_00;
  void *method_01;
  code *pcVar7;
  UnityEngine_GameObject *go;
  UIGeometry *pUVar8;
  void *pvVar9;
  UIGeometry *pUVar10;
  uint unaff_r10;
  undefined1 *puVar11;
  uint extraout_r12;
  byte bVar12;
  byte bVar13;
  UnityEngine_Vector2 v;
  undefined8 extraout_var;
  undefined1 auVar14 [12];
  undefined8 extraout_var_00;
  undefined1 auVar15 [12];
  undefined1 auVar16 [12];
  undefined1 auVar17 [12];
  UnityEngine_Vector3 pivotOffset;
  undefined8 extraout_var_01;
  undefined4 uVar18;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  UnityEngine_Matrix4x4 UStack_d8;
  UnityEngine_Matrix4x4 UStack_98;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined1 auStack_44 [12];
  
  puVar11 = auStack_44 + 0x3c;
  if (cRam00e7283c == '\0') {
    func_0x00b9583c(0x2f32);
    cRam00e7283c = '\x01';
  }
  x = (UnityEngine_Object *)
      (**(code **)((int)__this->klass + 0xd4))(__this,*(undefined4 *)((int)__this->klass + 0xd8));
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    return false;
  }
  uVar4 = (**(code **)((int)__this->klass + 0x144))
                    (__this,*(undefined4 *)((int)__this->klass + 0x148));
  bVar1 = uVar4 == 0;
  if (bVar1) {
    uVar4 = (uint)__this->mChanged;
  }
  if (bVar1 && uVar4 == 0) {
    pUVar8 = __this->mGeom;
    if (pUVar8 == (UIGeometry *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = UIGeometry::get_hasVertices(pUVar8,(void *)0x0);
    if (!bVar1 || !parentMoved) {
      return false;
    }
    pUVar8 = __this->mGeom;
    pUVar5 = get_cachedTransform(__this,method_00);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localToWorldMatrix(&UStack_98,pUVar5,(void *)0x0);
    if (((*(byte *)(_DAT_00e64438 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64438 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    rhs.m10 = UStack_98.m10;
    rhs.m00 = UStack_98.m00;
    rhs.m20 = UStack_98.m20;
    rhs.m30 = UStack_98.m30;
    rhs.m01 = UStack_98.m01;
    rhs.m11 = UStack_98.m11;
    rhs.m21 = UStack_98.m21;
    rhs.m31 = UStack_98.m31;
    rhs.m02 = UStack_98.m02;
    rhs.m12 = UStack_98.m12;
    rhs.m22 = UStack_98.m22;
    rhs.m32 = UStack_98.m32;
    rhs.m03 = UStack_98.m03;
    rhs.m13 = UStack_98.m13;
    rhs.m23 = UStack_98.m23;
    rhs.m33 = UStack_98.m33;
    UnityEngine.Matrix4x4::op_Multiply(&UStack_d8,(void *)0x0,*worldToPanel,rhs,(void *)0x0);
    if (pUVar8 == (UIGeometry *)0x0) {
      func_0x00bbf674();
    }
    fStack_e0 = UStack_d8.m00;
    fStack_e4 = UStack_d8.m10;
    fStack_e8 = UStack_d8.m20;
    fStack_ec = UStack_d8.m30;
    fStack_f0 = UStack_d8.m01;
    bVar1 = false;
    goto LAB_002bf608;
  }
  __this->mChanged = false;
  go = __this->mGo;
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
  if (!bVar1) {
    pUVar8 = __this->mGeom;
    if (pUVar8 == (UIGeometry *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = UIGeometry::get_hasVertices(pUVar8,(void *)0x0);
    if (!bVar1) {
      return false;
    }
    pUVar8 = __this->mGeom;
    if (pUVar8 == (UIGeometry *)0x0) {
      func_0x00bbf674();
    }
    UIGeometry::Clear(pUVar8,(void *)0x0);
    return true;
  }
  __this->mPanel = p;
  pUVar8 = __this->mGeom;
  if (pUVar8 == (UIGeometry *)0x0) {
    func_0x00bbf674();
  }
  UIGeometry::Clear(pUVar8,(void *)0x0);
  pUVar8 = __this->mGeom;
  if (pUVar8 == (UIGeometry *)0x0) {
    func_0x00bbf674();
    pvVar9 = pvRam00000008;
    pUVar10 = __this->mGeom;
    pUVar8 = pUVar10;
    if (pUVar10 != (UIGeometry *)0x0) goto LAB_002bf270;
    func_0x00bbf674();
    pUVar8 = __this->mGeom;
    bVar1 = pUVar8 == (UIGeometry *)0x0;
    bVar12 = 1;
    if (bVar1) {
      iVar6 = func_0x00bbf674();
      bVar2 = false;
      bVar13 = bVar12;
      if (bVar1) {
        uVar4 = (int)worldToPanel << (unaff_r10 & 0xff);
        bVar13 = CARRY4((uint)puVar11,uVar4) || CARRY4((uint)(puVar11 + uVar4),(uint)bVar12);
        bVar2 = puVar11 + bVar12 + uVar4 == (undefined1 *)0x0;
      }
      bVar1 = false;
      bVar12 = bVar13;
      if (bVar2) {
        uVar4 = iVar6 >> 0x13;
        bVar12 = CARRY4((uint)p,uVar4) || CARRY4((int)&p->klass + uVar4,(uint)bVar13);
        bVar1 = (int)&p->klass + bVar13 + uVar4 == 0;
      }
      bVar2 = false;
      bVar13 = bVar12;
      if (bVar1) {
        uVar4 = extraout_r12 >> 0x13 | extraout_r12 << 0xd;
        bVar13 = CARRY4((uint)puVar11,uVar4) || CARRY4((uint)(puVar11 + uVar4),(uint)bVar12);
        bVar2 = puVar11 + bVar12 + uVar4 == (undefined1 *)0x0;
      }
                    /* WARNING: Could not recover jumptable at 0x002bf66c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      if (!bVar2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar3 = (*(code *)((int)&p->klass + (uint)bVar13 + ((int)pvVar9 >> 0x1e)))();
      return (bool)uVar3;
    }
  }
  else {
    pvVar9 = pUVar8->verts;
LAB_002bf270:
    pUVar10 = pUVar8;
  }
  (**(code **)((int)__this->klass + 0x14c))
            (__this,pvVar9,pUVar10->uvs,pUVar8->cols,*(undefined4 *)((int)__this->klass + 0x150));
  pUVar8 = __this->mGeom;
  if (pUVar8 == (UIGeometry *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = UIGeometry::get_hasVertices(pUVar8,(void *)0x0);
  bVar1 = true;
  if (!bVar2) {
    return true;
  }
  v = get_pivotOffset((UIWidget *)auStack_44,__this);
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    auVar14._0_4_ = func_0x00ba83b8();
    auVar14._4_8_ = extraout_var;
    v = auVar14._0_8_;
  }
  uVar18 = 0;
  UnityEngine.Vector2::op_Implicit(&fStack_50,v,(void *)0x0);
  pcVar7 = *(code **)((int)__this->klass + 0x114);
  (*pcVar7)(&fStack_58,__this,*(undefined4 *)((int)__this->klass + 0x118),pcVar7,uVar18);
  auVar15._4_8_ = extraout_var_00;
  auVar15._0_4_ = fStack_58;
  auVar16._0_8_ = auVar15._0_8_;
  auVar16._8_4_ = fStack_54;
  auVar17._4_8_ = auVar16._4_8_;
  auVar17._0_4_ = (void *)(fStack_50 * fStack_58);
  pUVar8 = __this->mGeom;
  pivotOffset._0_8_ = auVar17._0_8_;
  pivotOffset.z = fStack_4c * fStack_54;
  if (pUVar8 == (UIGeometry *)0x0) {
    pivotOffset.x = (float)func_0x00bbf674();
    pivotOffset.y = (float)(int)extraout_var_01;
    pivotOffset.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  UIGeometry::ApplyOffset(pUVar8,pivotOffset,auVar17._0_4_);
  pUVar8 = __this->mGeom;
  pUVar5 = get_cachedTransform(__this,method_01);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localToWorldMatrix(&UStack_98,pUVar5,(void *)0x0);
  if (((*(byte *)(_DAT_00e64438 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64438 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  rhs_00.m10 = UStack_98.m10;
  rhs_00.m00 = UStack_98.m00;
  rhs_00.m20 = UStack_98.m20;
  rhs_00.m30 = UStack_98.m30;
  rhs_00.m01 = UStack_98.m01;
  rhs_00.m11 = UStack_98.m11;
  rhs_00.m21 = UStack_98.m21;
  rhs_00.m31 = UStack_98.m31;
  rhs_00.m02 = UStack_98.m02;
  rhs_00.m12 = UStack_98.m12;
  rhs_00.m22 = UStack_98.m22;
  rhs_00.m32 = UStack_98.m32;
  rhs_00.m03 = UStack_98.m03;
  rhs_00.m13 = UStack_98.m13;
  rhs_00.m23 = UStack_98.m23;
  rhs_00.m33 = UStack_98.m33;
  UnityEngine.Matrix4x4::op_Multiply(&UStack_d8,(void *)0x0,*worldToPanel,rhs_00,(void *)0x0);
  if (pUVar8 == (UIGeometry *)0x0) {
    func_0x00bbf674();
  }
  fStack_e0 = UStack_d8.m00;
  fStack_e4 = UStack_d8.m10;
  fStack_e8 = UStack_d8.m20;
  fStack_ec = UStack_d8.m30;
  fStack_f0 = UStack_d8.m01;
LAB_002bf608:
  widgetToPanel.m01 = fStack_f0;
  widgetToPanel.m30 = fStack_ec;
  widgetToPanel.m11 = UStack_d8.m11;
  widgetToPanel.m21 = UStack_d8.m21;
  widgetToPanel.m31 = UStack_d8.m31;
  widgetToPanel.m02 = UStack_d8.m02;
  widgetToPanel.m12 = UStack_d8.m12;
  widgetToPanel.m22 = UStack_d8.m22;
  widgetToPanel.m32 = UStack_d8.m32;
  widgetToPanel.m03 = UStack_d8.m03;
  widgetToPanel.m13 = UStack_d8.m13;
  widgetToPanel.m23 = UStack_d8.m23;
  widgetToPanel.m33 = UStack_d8.m33;
  widgetToPanel.m10 = fStack_e4;
  widgetToPanel.m00 = fStack_e0;
  widgetToPanel.m20 = fStack_e8;
  UIGeometry::ApplyTransform(pUVar8,widgetToPanel,generateNormals,(void *)0x0);
  return bVar1;
}
