// UIGeometry - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIGeometry___ctor (UIGeometry_o* __this, const MethodInfo* method);
// RVA 0x3fe5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGeometry::_ctor(UIGeometry *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  
  if (cRam0141c0c4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x85);
    *(undefined4 *)PTR_DAT_0127c610 = uVar3;
    uVar3 = func_0x00e8e7f8(0x86);
    *(undefined4 *)PTR_DAT_0127c614 = uVar3;
    uVar3 = func_0x00e8e7f8(0x87);
    *(undefined4 *)PTR_DAT_0127c618 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ad);
    *(undefined4 *)PTR_DAT_0127c5fc = uVar3;
    uVar3 = func_0x00e8e864(0x800000ae);
    *(undefined4 *)PTR_DAT_0127c600 = uVar3;
    uVar3 = func_0x00e8e864(0x800000af);
    method = PTR_DAT_0127c604;
    *(undefined4 *)PTR_DAT_0127c604 = uVar3;
    cRam0141c0c4 = '\x01';
  }
  puVar2 = PTR_DAT_0127c610;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c610,method);
  puVar1 = PTR_DAT_0127c5fc;
  BetterList<Vector3>::_ctor(pvVar4,*(void **)PTR_DAT_0127c5fc);
  __this->verts = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c614);
  BetterList<Vector2>::_ctor(pvVar4,*(void **)PTR_DAT_0127c600);
  __this->uvs = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c618);
  BetterList<Color32>::_ctor(pvVar4,*(void **)PTR_DAT_0127c604);
  __this->cols = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  BetterList<Vector3>::_ctor(pvVar4,*(void **)puVar1);
  __this->mRtpVerts = pvVar4;
  return;
}



// bool UIGeometry__get_hasVertices (UIGeometry_o* __this, const MethodInfo* method);
// RVA 0x3ffa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIGeometry::get_hasVertices(UIGeometry *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float extraout_s0;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar6;
  float extraout_s5;
  float extraout_s5_00;
  float fVar7;
  UnityEngine_Vector3 b;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  
  if (__this->verts != (void *)0x0) {
    return 0 < *(int *)((int)__this->verts + 0xc);
  }
  iVar1 = func_0x00e899f0();
  if ((*(int *)(iVar1 + 0x14) == 0) || (iVar3 = *(int *)(*(int *)(iVar1 + 0x14) + 0xc), iVar3 < 1))
  {
    return false;
  }
  if (*(int *)(iVar1 + 8) != 0) {
    return iVar3 == *(int *)(*(int *)(iVar1 + 8) + 0xc);
  }
  iVar1 = func_0x00e899f0();
  if (cRam0141c0c8 == '\0') {
    uVar2 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar2;
    uVar2 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar2;
    uVar2 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar2;
    cRam0141c0c8 = '\x01';
  }
  if (*(void **)(iVar1 + 8) != (void *)0x0) {
    BetterList<Vector3>::Clear(*(void **)(iVar1 + 8),*(void **)PTR_DAT_0127c5dc);
    if (*(void **)(iVar1 + 0xc) != (void *)0x0) {
      BetterList<Vector2>::Clear(*(void **)(iVar1 + 0xc),*(void **)PTR_DAT_0127c5e0);
      if (*(void **)(iVar1 + 0x10) != (void *)0x0) {
        BetterList<Color32>::Clear(*(void **)(iVar1 + 0x10),*(void **)PTR_DAT_0127c5e4);
        iVar1 = *(int *)(iVar1 + 0x14);
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 0xc) = 0;
          return SUB41(iVar1,0);
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  a.y = (float)(int)extraout_var;
  a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  a.x = extraout_s0;
  iVar3 = *(int *)(iVar1 + 8);
  if (iVar3 != 0) {
    iVar5 = 0;
    uVar4 = 0;
    uVar2 = extraout_s3;
    uVar6 = extraout_s4;
    fVar7 = extraout_s5;
    do {
      if (*(int *)(iVar3 + 0xc) <= (int)uVar4) goto LAB_0004411a;
      iVar3 = *(int *)(iVar3 + 8);
      if (iVar3 == 0) break;
      if (*(uint *)(iVar3 + 0xc) <= uVar4) {
        func_0x00e89b48();
        a.x = (float)func_0x00e89944();
        a.y = (float)(int)extraout_var_00;
        a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
        uVar2 = extraout_s3_00;
        uVar6 = extraout_s4_00;
        fVar7 = extraout_s5_00;
      }
      iVar3 = iVar3 + iVar5;
      b.y = (float)uVar6;
      b.x = (float)uVar2;
      b.z = fVar7;
      a = UnityEngine.Vector3::op_Addition(&uStack_4c,a,b,(void *)0x0);
      iVar5 = iVar5 + 0xc;
      uVar4 = uVar4 + 1;
      *(undefined4 *)(iVar3 + 0x18) = uStack_44;
      *(undefined8 *)(iVar3 + 0x10) = uStack_4c;
      iVar3 = *(int *)(iVar1 + 8);
      uVar2 = extraout_s3_01;
      uVar6 = b.y;
      fVar7 = b.z;
    } while (iVar3 != 0);
  }
  iVar3 = func_0x00e899f0();
LAB_0004411a:
  return SUB41(iVar3,0);
}



// bool UIGeometry__get_hasTransformed (UIGeometry_o* __this, const MethodInfo* method);
// RVA 0x3ffbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIGeometry::get_hasTransformed(UIGeometry *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float extraout_s0;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar6;
  float extraout_s5;
  float extraout_s5_00;
  float fVar7;
  UnityEngine_Vector3 b;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  
  if ((__this->mRtpVerts == (void *)0x0) ||
     (iVar3 = *(int *)((int)__this->mRtpVerts + 0xc), iVar3 < 1)) {
    return false;
  }
  if (__this->verts != (void *)0x0) {
    return iVar3 == *(int *)((int)__this->verts + 0xc);
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141c0c8 == '\0') {
    uVar1 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar1;
    uVar1 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar1;
    uVar1 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar1;
    cRam0141c0c8 = '\x01';
  }
  if (*(void **)(iVar3 + 8) != (void *)0x0) {
    BetterList<Vector3>::Clear(*(void **)(iVar3 + 8),*(void **)PTR_DAT_0127c5dc);
    if (*(void **)(iVar3 + 0xc) != (void *)0x0) {
      BetterList<Vector2>::Clear(*(void **)(iVar3 + 0xc),*(void **)PTR_DAT_0127c5e0);
      if (*(void **)(iVar3 + 0x10) != (void *)0x0) {
        BetterList<Color32>::Clear(*(void **)(iVar3 + 0x10),*(void **)PTR_DAT_0127c5e4);
        iVar3 = *(int *)(iVar3 + 0x14);
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0xc) = 0;
          return SUB41(iVar3,0);
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  a.y = (float)(int)extraout_var;
  a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  a.x = extraout_s0;
  iVar2 = *(int *)(iVar3 + 8);
  if (iVar2 != 0) {
    iVar5 = 0;
    uVar4 = 0;
    uVar1 = extraout_s3;
    uVar6 = extraout_s4;
    fVar7 = extraout_s5;
    do {
      if (*(int *)(iVar2 + 0xc) <= (int)uVar4) goto LAB_0004411a;
      iVar2 = *(int *)(iVar2 + 8);
      if (iVar2 == 0) break;
      if (*(uint *)(iVar2 + 0xc) <= uVar4) {
        func_0x00e89b48();
        a.x = (float)func_0x00e89944();
        a.y = (float)(int)extraout_var_00;
        a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
        uVar1 = extraout_s3_00;
        uVar6 = extraout_s4_00;
        fVar7 = extraout_s5_00;
      }
      iVar2 = iVar2 + iVar5;
      b.y = (float)uVar6;
      b.x = (float)uVar1;
      b.z = fVar7;
      a = UnityEngine.Vector3::op_Addition(&uStack_44,a,b,(void *)0x0);
      iVar5 = iVar5 + 0xc;
      uVar4 = uVar4 + 1;
      *(undefined4 *)(iVar2 + 0x18) = uStack_3c;
      *(undefined8 *)(iVar2 + 0x10) = uStack_44;
      iVar2 = *(int *)(iVar3 + 8);
      uVar1 = extraout_s3_01;
      uVar6 = b.y;
      fVar7 = b.z;
    } while (iVar2 != 0);
  }
  iVar2 = func_0x00e899f0();
LAB_0004411a:
  return SUB41(iVar2,0);
}



// void UIGeometry__Clear (UIGeometry_o* __this, const MethodInfo* method);
// RVA 0x3ffe4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGeometry::Clear(UIGeometry *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float extraout_s0;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar6;
  float extraout_s5;
  float extraout_s5_00;
  float fVar7;
  UnityEngine_Vector3 b;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  
  if (cRam0141c0c8 == '\0') {
    uVar1 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar1;
    uVar1 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar1;
    uVar1 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar1;
    cRam0141c0c8 = '\x01';
  }
  if (__this->verts != (void *)0x0) {
    BetterList<Vector3>::Clear(__this->verts,*(void **)PTR_DAT_0127c5dc);
    if (__this->uvs != (void *)0x0) {
      BetterList<Vector2>::Clear(__this->uvs,*(void **)PTR_DAT_0127c5e0);
      if (__this->cols != (void *)0x0) {
        BetterList<Color32>::Clear(__this->cols,*(void **)PTR_DAT_0127c5e4);
        if (__this->mRtpVerts != (void *)0x0) {
          *(undefined4 *)((int)__this->mRtpVerts + 0xc) = 0;
          return;
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  a.y = (float)(int)extraout_var;
  a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  a.x = extraout_s0;
  iVar3 = *(int *)(iVar2 + 8);
  if (iVar3 != 0) {
    iVar5 = 0;
    uVar4 = 0;
    uVar1 = extraout_s3;
    uVar6 = extraout_s4;
    fVar7 = extraout_s5;
    do {
      if (*(int *)(iVar3 + 0xc) <= (int)uVar4) {
        return;
      }
      iVar3 = *(int *)(iVar3 + 8);
      if (iVar3 == 0) break;
      if (*(uint *)(iVar3 + 0xc) <= uVar4) {
        func_0x00e89b48();
        a.x = (float)func_0x00e89944();
        a.y = (float)(int)extraout_var_00;
        a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
        uVar1 = extraout_s3_00;
        uVar6 = extraout_s4_00;
        fVar7 = extraout_s5_00;
      }
      iVar3 = iVar3 + iVar5;
      b.y = (float)uVar6;
      b.x = (float)uVar1;
      b.z = fVar7;
      a = UnityEngine.Vector3::op_Addition(&uStack_3c,a,b,(void *)0x0);
      iVar5 = iVar5 + 0xc;
      uVar4 = uVar4 + 1;
      *(undefined4 *)(iVar3 + 0x18) = uStack_34;
      *(undefined8 *)(iVar3 + 0x10) = uStack_3c;
      iVar3 = *(int *)(iVar2 + 8);
      uVar1 = extraout_s3_01;
      uVar6 = b.y;
      fVar7 = b.z;
    } while (iVar3 != 0);
  }
  func_0x00e899f0();
  return;
}



// void UIGeometry__ApplyOffset (UIGeometry_o* __this, UnityEngine_Vector3_o pivotOffset, const MethodInfo* method);
// RVA 0x4009c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGeometry::ApplyOffset(UIGeometry *__this,UnityEngine_Vector3 pivotOffset,void *method)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 extraout_var;
  undefined4 in_s3;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 in_s4;
  undefined4 extraout_s4;
  float in_s5;
  float extraout_s5;
  UnityEngine_Vector3 b;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  pvVar1 = __this->verts;
  if (pvVar1 != (void *)0x0) {
    iVar4 = 0;
    uVar3 = 0;
    do {
      if (*(int *)((int)pvVar1 + 0xc) <= (int)uVar3) {
        return;
      }
      iVar2 = *(int *)((int)pvVar1 + 8);
      if (iVar2 == 0) break;
      if (*(uint *)(iVar2 + 0xc) <= uVar3) {
        func_0x00e89b48();
        pivotOffset.x = (float)func_0x00e89944();
        pivotOffset.y = (float)(int)extraout_var;
        pivotOffset.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        in_s3 = extraout_s3;
        in_s4 = extraout_s4;
        in_s5 = extraout_s5;
      }
      iVar2 = iVar2 + iVar4;
      b.y = (float)in_s4;
      b.x = (float)in_s3;
      b.z = in_s5;
      pivotOffset = UnityEngine.Vector3::op_Addition(&uStack_2c,pivotOffset,b,(void *)0x0);
      iVar4 = iVar4 + 0xc;
      uVar3 = uVar3 + 1;
      *(undefined4 *)(iVar2 + 0x18) = uStack_24;
      *(undefined8 *)(iVar2 + 0x10) = uStack_2c;
      pvVar1 = __this->verts;
      in_s3 = extraout_s3_00;
      in_s4 = b.y;
      in_s5 = b.z;
    } while (pvVar1 != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}



// void UIGeometry__ApplyTransform (UIGeometry_o* __this, UnityEngine_Matrix4x4_o widgetToPanel, bool normals, const MethodInfo* method);
// RVA 0x40124

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGeometry::ApplyTransform
               (UIGeometry *__this,UnityEngine_Matrix4x4 widgetToPanel,bool normals,void *method)

{
  UnityEngine_Matrix4x4 __this_00;
  UnityEngine_Matrix4x4 __this_01;
  UnityEngine_Matrix4x4 __this_02;
  UnityEngine_Vector3 item;
  UnityEngine_Vector3 item_00;
  UnityEngine_Vector4 item_01;
  UnityEngine_Vector4 __this_03;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;
  void *pvVar7;
  void *__this_04;
  int iVar8;
  int extraout_r1;
  void *__this_05;
  void *__this_06;
  int iVar9;
  void *__this_07;
  uint uVar10;
  int iVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined8 uVar12;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1_02;
  UnityEngine_Vector2 item_02;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  UnityEngine_Vector2 extraout_d0_03;
  float extraout_s1_05;
  UnityEngine_Vector2 item_03;
  undefined8 extraout_d0_04;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float fVar13;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s3;
  float extraout_s3_00;
  float x;
  float y;
  float z;
  float w;
  undefined1 auStackY_170 [128];
  void *in_stack_ffffff10;
  void *in_stack_ffffff14;
  undefined4 in_stack_ffffff18;
  float fVar14;
  undefined4 in_stack_ffffff1c;
  undefined4 in_stack_ffffff20;
  float fVar15;
  undefined4 in_stack_ffffff24;
  float fVar16;
  undefined1 in_stack_ffffff28 [12];
  undefined8 in_stack_ffffff34;
  undefined4 in_stack_ffffff3c;
  void *in_stack_ffffff40;
  undefined4 uStack_bc;
  void *pvStack_b8;
  undefined8 uStack_b4;
  float fStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined8 uStack_9c;
  uint uStack_94;
  void *apvStack_90 [3];
  undefined8 uStack_84;
  void *pvStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  undefined4 uStack_64;
  undefined1 auStack_60 [12];
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  fStack_50 = widgetToPanel.m01;
  fStack_4c = widgetToPanel.m11;
  fStack_48 = widgetToPanel.m21;
  fStack_44 = widgetToPanel.m31;
  fStack_40 = widgetToPanel.m02;
  fStack_3c = widgetToPanel.m12;
  fStack_54 = widgetToPanel.m30;
  fStack_30 = widgetToPanel.m03;
  fStack_38 = widgetToPanel.m22;
  fStack_34 = widgetToPanel.m32;
  fStack_2c = widgetToPanel.m13;
  fStack_28 = widgetToPanel.m23;
  fStack_24 = widgetToPanel.m33;
  if (cRam0141c0cc == '\0') {
    uVar4 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar4;
    uVar4 = func_0x00e8e864(0x800000b3);
    *(undefined4 *)PTR_DAT_0127c60c = uVar4;
    uVar4 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar4;
    cRam0141c0cc = '\x01';
  }
  pvVar5 = (void *)0x0;
  uStack_6c = 0;
  uStack_78 = 0;
  uStack_64 = 0;
  uStack_70 = 0;
  pvVar7 = __this->verts;
  if (pvVar7 != (void *)0x0) {
    pvVar5 = __this->mRtpVerts;
  }
  if (pvVar7 != (void *)0x0 && pvVar5 != (void *)0x0) {
    iVar9 = *(int *)((int)pvVar7 + 0xc);
    BetterList<Vector3>::Clear(pvVar5,*(void **)PTR_DAT_0127c5dc);
    puVar2 = PTR_DAT_0127c5c8;
    if (iVar9 < 1) {
      return;
    }
    pvVar5 = __this->verts;
    if (pvVar5 != (void *)0x0) {
      iVar9 = *(int *)((int)pvVar5 + 0xc);
      if (iVar9 < 1) {
LAB_0004427a:
        UVar1 = UnityEngine.Vector3::get_back(&uStack_9c,(void *)0x0);
        __this_01.m11 = 0.0;
        __this_01.m01 = (float)uStack_94;
        __this_01.m21 = (float)in_stack_ffffff18;
        __this_01.m31 = (float)in_stack_ffffff1c;
        __this_01.m02 = (float)in_stack_ffffff20;
        __this_01.m12 = (float)in_stack_ffffff24;
        __this_01.m22 = (float)in_stack_ffffff28._0_4_;
        __this_01.m32 = (float)in_stack_ffffff28._4_4_;
        __this_01.m03 = (float)in_stack_ffffff28._8_4_;
        __this_01.m13 = (float)(int)in_stack_ffffff34;
        __this_01.m23 = (float)(int)((ulonglong)in_stack_ffffff34 >> 0x20);
        __this_01.m33 = (float)in_stack_ffffff3c;
        __this_01.m10 = (float)auStack_60;
        __this_01.m00 = (float)&uStack_a8;
        __this_01.m20 = (float)(undefined4)uStack_9c;
        __this_01.m30 = (float)uStack_9c._4_4_;
        UVar1 = UnityEngine.Matrix4x4::MultiplyVector(__this_01,UVar1,in_stack_ffffff40);
        uStack_64 = uStack_a0;
        uStack_6c = uStack_a8;
        UnityEngine.Vector3::get_normalized(UVar1,&uStack_b4);
        (__this->mRtpNormal).z = fStack_ac;
        (__this->mRtpNormal).x = (float)(undefined4)uStack_b4;
        (__this->mRtpNormal).y = (float)uStack_b4._4_4_;
        UVar1 = UnityEngine.Vector3::get_right(apvStack_90 + -0xc,(void *)0x0);
        __this_02.m30 = (float)uStack_bc;
        __this_02.m20 = (float)in_stack_ffffff40;
        __this_02.m11 = 0.0;
        __this_02.m01 = (float)pvStack_b8;
        __this_02.m21 = (float)in_stack_ffffff18;
        __this_02.m31 = (float)in_stack_ffffff1c;
        __this_02.m02 = (float)in_stack_ffffff20;
        __this_02.m12 = (float)in_stack_ffffff24;
        __this_02.m22 = (float)in_stack_ffffff28._0_4_;
        __this_02.m32 = (float)in_stack_ffffff28._4_4_;
        __this_02.m03 = (float)in_stack_ffffff28._8_4_;
        __this_02.m13 = (float)(int)in_stack_ffffff34;
        __this_02.m23 = (float)(int)((ulonglong)in_stack_ffffff34 >> 0x20);
        __this_02.m33 = (float)in_stack_ffffff3c;
        __this_02.m10 = (float)auStack_60;
        __this_02.m00 = (float)(auStackY_170 + 0xa4);
        UVar1 = UnityEngine.Matrix4x4::MultiplyVector(__this_02,UVar1,in_stack_ffffff40);
        UVar1 = UnityEngine.Vector3::get_normalized(UVar1,auStackY_170 + 0x98);
        fVar13 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        fVar15 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        fVar16 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        fVar14 = 0.0;
        __this_03.w = extraout_s3;
        __this_03.x = UVar1.x;
        __this_03.y = UVar1.y;
        __this_03.z = UVar1.z;
        UnityEngine.Vector4::_ctor(__this_03,x,y,z,w,auStackY_170 + 0x88);
        (__this->mRtpTan).x = fVar14;
        (__this->mRtpTan).y = fVar13;
        (__this->mRtpTan).z = fVar15;
        (__this->mRtpTan).w = fVar16;
        return;
      }
      pvVar7 = (void *)0x0;
      while (pvVar5 != (void *)0x0) {
        __this_07 = __this->mRtpVerts;
        UVar1 = BetterList<Vector3>::get_Item(&uStack_84,(int)pvVar5,pvVar7);
        in_stack_ffffff14 = (void *)0x0;
        __this_00.m11 = 0.0;
        __this_00.m01 = (float)pvStack_7c;
        __this_00.m21 = (float)in_stack_ffffff18;
        __this_00.m31 = (float)in_stack_ffffff1c;
        __this_00.m02 = (float)in_stack_ffffff20;
        __this_00.m12 = (float)in_stack_ffffff24;
        __this_00.m22 = (float)in_stack_ffffff28._0_4_;
        __this_00.m32 = (float)in_stack_ffffff28._4_4_;
        __this_00.m03 = (float)in_stack_ffffff28._8_4_;
        __this_00.m13 = (float)(int)in_stack_ffffff34;
        __this_00.m23 = (float)(int)((ulonglong)in_stack_ffffff34 >> 0x20);
        __this_00.m33 = (float)in_stack_ffffff3c;
        __this_00.m10 = (float)auStack_60;
        __this_00.m00 = (float)apvStack_90;
        __this_00.m20 = (float)(undefined4)uStack_84;
        __this_00.m30 = (float)uStack_84._4_4_;
        in_stack_ffffff10 = pvStack_7c;
        UVar1 = UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_00,UVar1,in_stack_ffffff40);
        if (__this_07 == (void *)0x0) break;
        in_stack_ffffff10 = *(void **)puVar2;
        BetterList<Vector3>::Add(__this_07,UVar1,apvStack_90[0]);
        pvVar7 = (void *)((int)pvVar7 + 1);
        if (iVar9 <= (int)pvVar7) goto LAB_0004427a;
        pvVar5 = __this->verts;
      }
    }
  }
  iVar9 = func_0x00e899f0();
  uVar12 = CONCAT44(extraout_s1,extraout_s0);
  fVar13 = extraout_s2;
  if (cRam0141c0d0 == '\0') {
    uVar4 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar4;
    uVar4 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b7);
    uVar12 = CONCAT44(extraout_s1_00,extraout_s0_00);
    *(undefined4 *)PTR_DAT_0127c5d4 = uVar4;
    cRam0141c0d0 = '\x01';
    fVar13 = extraout_s2_00;
  }
  puVar3 = PTR_DAT_0127c5d0;
  puVar2 = PTR_DAT_0127c5c8;
  iVar6 = *(int *)(iVar9 + 0x14);
  if ((iVar6 != 0) && (iVar8 = *(int *)(iVar6 + 0xc), 0 < iVar8)) {
    iVar11 = 0;
    if (in_stack_ffffff10 == (void *)0x0) {
LAB_000444f4:
      puVar3 = PTR_DAT_0127c5d0;
      puVar2 = PTR_DAT_0127c5c8;
      for (uVar10 = 0; (int)uVar10 < iVar8; uVar10 = uVar10 + 1) {
        iVar6 = *(int *)(iVar6 + 8);
        if (iVar6 == 0) {
LAB_000445d2:
          func_0x00e899f0();
          return;
        }
        if (*(uint *)(iVar6 + 0xc) <= uVar10) {
          func_0x00e89b48();
          uVar4 = func_0x00e89944();
          uVar12 = CONCAT44(extraout_s1_04,uVar4);
          fVar13 = extraout_s2_06;
        }
        if (__this_04 == (void *)0x0) goto LAB_000445d2;
        iVar8 = *(int *)puVar2;
        item_00.z = fVar13;
        item_00.x = (float)(int)uVar12;
        item_00.y = (float)(int)((ulonglong)uVar12 >> 0x20);
        BetterList<Vector3>::Add(__this_04,item_00,*(void **)(iVar6 + iVar11 * 3 + 0x10));
        iVar6 = *(int *)(iVar9 + 0xc);
        if (iVar6 != 0) {
          iVar8 = *(int *)(iVar6 + 8);
        }
        if (iVar6 == 0 || iVar8 == 0) goto LAB_000445d2;
        item_03 = extraout_d0_03;
        if (*(uint *)(iVar8 + 0xc) <= uVar10) {
          func_0x00e89b48();
          item_03.x = (float)func_0x00e89944();
          item_03.y = extraout_s1_05;
        }
        if (__this_05 == (void *)0x0) goto LAB_000445d2;
        BetterList<Vector2>::Add(__this_05,item_03,*(void **)(iVar8 + iVar11 * 2 + 0x10));
        iVar6 = *(int *)(iVar9 + 0x10);
        if (iVar6 != 0) {
          iVar8 = *(int *)(iVar6 + 8);
        }
        if (iVar6 == 0 || iVar8 == 0) goto LAB_000445d2;
        if (*(uint *)(iVar8 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (__this_06 == (void *)0x0) goto LAB_000445d2;
        BetterList<Color32>::Add
                  (__this_06,*(UnityEngine_Color32 *)(iVar8 + iVar11 + 0x10),*(void **)puVar3);
        iVar6 = *(int *)(iVar9 + 0x14);
        if (iVar6 == 0) goto LAB_000445d2;
        iVar8 = *(int *)(iVar6 + 0xc);
        iVar11 = iVar11 + 4;
        uVar12 = extraout_d0_04;
        fVar13 = extraout_s2_07;
      }
    }
    else {
      for (uVar10 = 0; (int)uVar10 < iVar8; uVar10 = uVar10 + 1) {
        iVar6 = *(int *)(iVar6 + 8);
        if (iVar6 == 0) goto LAB_000445d2;
        if (*(uint *)(iVar6 + 0xc) <= uVar10) {
          func_0x00e89b48();
          uVar4 = func_0x00e89944();
          uVar12 = CONCAT44(extraout_s1_01,uVar4);
          fVar13 = extraout_s2_01;
        }
        if (__this_04 == (void *)0x0) goto LAB_000445d2;
        iVar8 = *(int *)puVar2;
        UVar1.z = fVar13;
        UVar1.x = (float)(int)uVar12;
        UVar1.y = (float)(int)((ulonglong)uVar12 >> 0x20);
        BetterList<Vector3>::Add(__this_04,UVar1,*(void **)(iVar6 + iVar11 * 3 + 0x10));
        iVar6 = *(int *)(iVar9 + 0xc);
        if (iVar6 != 0) {
          iVar8 = *(int *)(iVar6 + 8);
        }
        if (iVar6 == 0 || iVar8 == 0) goto LAB_000445d2;
        item_02 = extraout_d0;
        if (*(uint *)(iVar8 + 0xc) <= uVar10) {
          func_0x00e89b48();
          item_02.x = (float)func_0x00e89944();
          item_02.y = extraout_s1_02;
        }
        if (__this_05 == (void *)0x0) goto LAB_000445d2;
        BetterList<Vector2>::Add(__this_05,item_02,*(void **)(iVar8 + iVar11 * 2 + 0x10));
        iVar6 = *(int *)(iVar9 + 0x10);
        if (iVar6 != 0) {
          iVar8 = *(int *)(iVar6 + 8);
        }
        if (iVar6 == 0 || iVar8 == 0) goto LAB_000445d2;
        if (*(uint *)(iVar8 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (__this_06 == (void *)0x0) goto LAB_000445d2;
        BetterList<Color32>::Add
                  (__this_06,*(UnityEngine_Color32 *)(iVar8 + iVar11 + 0x10),*(void **)puVar3);
        item.z = extraout_s2_02;
        item.x = (float)(int)extraout_d0_00;
        item.y = (float)(int)((ulonglong)extraout_d0_00 >> 0x20);
        BetterList<Vector3>::Add(in_stack_ffffff10,item,*(void **)(iVar9 + 0x18));
        if (in_stack_ffffff14 == (void *)0x0) goto LAB_000445d2;
        item_01.z = (float)extraout_s2_03;
        item_01.x = (float)(int)extraout_d0_01;
        item_01.y = (float)(int)((ulonglong)extraout_d0_01 >> 0x20);
        item_01.w = extraout_s3_00;
        BetterList<Vector4>::Add(in_stack_ffffff14,item_01,*(void **)(iVar9 + 0x24));
        iVar6 = *(int *)(iVar9 + 0x14);
        if (iVar6 == 0) {
          iVar6 = func_0x00e899f0();
          uVar12 = CONCAT44(extraout_s1_03,extraout_s0_01);
          iVar8 = extraout_r1;
          fVar13 = extraout_s2_05;
          goto LAB_000444f4;
        }
        iVar11 = iVar11 + 4;
        iVar8 = *(int *)(iVar6 + 0xc);
        uVar12 = extraout_d0_02;
        fVar13 = extraout_s2_04;
      }
    }
  }
  return;
}



// void UIGeometry__WriteToBuffers (UIGeometry_o* __this, BetterList_Vector3__o* v, BetterList_Vector2__o* u, BetterList_Color32__o* c, BetterList_Vector3__o* n, BetterList_Vector4__o* t, const MethodInfo* method);
// RVA 0x4032c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGeometry::WriteToBuffers
               (UIGeometry *__this,void *v,void *u,void *c,void *n,void *t,void *method)

{
  UnityEngine_Vector3 item;
  UnityEngine_Vector3 item_00;
  UnityEngine_Vector3 item_01;
  UnityEngine_Vector4 item_02;
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  int extraout_r1;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1_01;
  UnityEngine_Vector2 item_03;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  UnityEngine_Vector2 extraout_d0_03;
  float extraout_s1_04;
  UnityEngine_Vector2 item_04;
  undefined8 extraout_d0_04;
  float in_s2;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s3;
  
  if (cRam0141c0d0 == '\0') {
    uVar3 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar3;
    uVar3 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar3;
    uVar3 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar3;
    uVar3 = func_0x00e8e864(0x800000b7);
    in_d0 = CONCAT44(extraout_s1,extraout_s0);
    *(undefined4 *)PTR_DAT_0127c5d4 = uVar3;
    cRam0141c0d0 = '\x01';
    in_s2 = extraout_s2;
  }
  puVar2 = PTR_DAT_0127c5d0;
  puVar1 = PTR_DAT_0127c5c8;
  pvVar4 = __this->mRtpVerts;
  if ((pvVar4 != (void *)0x0) && (iVar5 = *(int *)((int)pvVar4 + 0xc), 0 < iVar5)) {
    iVar8 = 0;
    if (n == (void *)0x0) {
LAB_000444f4:
      puVar2 = PTR_DAT_0127c5d0;
      puVar1 = PTR_DAT_0127c5c8;
      for (uVar7 = 0; (int)uVar7 < iVar5; uVar7 = uVar7 + 1) {
        iVar5 = *(int *)((int)pvVar4 + 8);
        if (iVar5 == 0) {
LAB_000445d2:
          func_0x00e899f0();
          return;
        }
        if (*(uint *)(iVar5 + 0xc) <= uVar7) {
          func_0x00e89b48();
          uVar3 = func_0x00e89944();
          in_d0 = CONCAT44(extraout_s1_03,uVar3);
          in_s2 = extraout_s2_05;
        }
        if (v == (void *)0x0) goto LAB_000445d2;
        iVar6 = *(int *)puVar1;
        item_01.z = in_s2;
        item_01.x = (float)(int)in_d0;
        item_01.y = (float)(int)((ulonglong)in_d0 >> 0x20);
        BetterList<Vector3>::Add(v,item_01,*(void **)(iVar5 + iVar8 * 3 + 0x10));
        pvVar4 = __this->uvs;
        if (pvVar4 != (void *)0x0) {
          iVar6 = *(int *)((int)pvVar4 + 8);
        }
        if (pvVar4 == (void *)0x0 || iVar6 == 0) goto LAB_000445d2;
        item_04 = extraout_d0_03;
        if (*(uint *)(iVar6 + 0xc) <= uVar7) {
          func_0x00e89b48();
          item_04.x = (float)func_0x00e89944();
          item_04.y = extraout_s1_04;
        }
        if (u == (void *)0x0) goto LAB_000445d2;
        BetterList<Vector2>::Add(u,item_04,*(void **)(iVar6 + iVar8 * 2 + 0x10));
        pvVar4 = __this->cols;
        if (pvVar4 != (void *)0x0) {
          iVar6 = *(int *)((int)pvVar4 + 8);
        }
        if (pvVar4 == (void *)0x0 || iVar6 == 0) goto LAB_000445d2;
        if (*(uint *)(iVar6 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (c == (void *)0x0) goto LAB_000445d2;
        BetterList<Color32>::Add(c,*(UnityEngine_Color32 *)(iVar6 + iVar8 + 0x10),*(void **)puVar2);
        pvVar4 = __this->mRtpVerts;
        if (pvVar4 == (void *)0x0) goto LAB_000445d2;
        iVar5 = *(int *)((int)pvVar4 + 0xc);
        iVar8 = iVar8 + 4;
        in_d0 = extraout_d0_04;
        in_s2 = extraout_s2_06;
      }
    }
    else {
      for (uVar7 = 0; (int)uVar7 < iVar5; uVar7 = uVar7 + 1) {
        iVar5 = *(int *)((int)pvVar4 + 8);
        if (iVar5 == 0) goto LAB_000445d2;
        if (*(uint *)(iVar5 + 0xc) <= uVar7) {
          func_0x00e89b48();
          uVar3 = func_0x00e89944();
          in_d0 = CONCAT44(extraout_s1_00,uVar3);
          in_s2 = extraout_s2_00;
        }
        if (v == (void *)0x0) goto LAB_000445d2;
        iVar6 = *(int *)puVar1;
        item.z = in_s2;
        item.x = (float)(int)in_d0;
        item.y = (float)(int)((ulonglong)in_d0 >> 0x20);
        BetterList<Vector3>::Add(v,item,*(void **)(iVar5 + iVar8 * 3 + 0x10));
        pvVar4 = __this->uvs;
        if (pvVar4 != (void *)0x0) {
          iVar6 = *(int *)((int)pvVar4 + 8);
        }
        if (pvVar4 == (void *)0x0 || iVar6 == 0) goto LAB_000445d2;
        item_03 = extraout_d0;
        if (*(uint *)(iVar6 + 0xc) <= uVar7) {
          func_0x00e89b48();
          item_03.x = (float)func_0x00e89944();
          item_03.y = extraout_s1_01;
        }
        if (u == (void *)0x0) goto LAB_000445d2;
        BetterList<Vector2>::Add(u,item_03,*(void **)(iVar6 + iVar8 * 2 + 0x10));
        pvVar4 = __this->cols;
        if (pvVar4 != (void *)0x0) {
          iVar6 = *(int *)((int)pvVar4 + 8);
        }
        if (pvVar4 == (void *)0x0 || iVar6 == 0) goto LAB_000445d2;
        if (*(uint *)(iVar6 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (c == (void *)0x0) goto LAB_000445d2;
        BetterList<Color32>::Add(c,*(UnityEngine_Color32 *)(iVar6 + iVar8 + 0x10),*(void **)puVar2);
        item_00.z = extraout_s2_01;
        item_00.x = (float)(int)extraout_d0_00;
        item_00.y = (float)(int)((ulonglong)extraout_d0_00 >> 0x20);
        BetterList<Vector3>::Add(n,item_00,(void *)(__this->mRtpNormal).x);
        if (t == (void *)0x0) goto LAB_000445d2;
        item_02.z = (float)extraout_s2_02;
        item_02.x = (float)(int)extraout_d0_01;
        item_02.y = (float)(int)((ulonglong)extraout_d0_01 >> 0x20);
        item_02.w = extraout_s3;
        BetterList<Vector4>::Add(t,item_02,(void *)(__this->mRtpTan).x);
        pvVar4 = __this->mRtpVerts;
        if (pvVar4 == (void *)0x0) {
          pvVar4 = (void *)func_0x00e899f0();
          in_d0 = CONCAT44(extraout_s1_02,extraout_s0_00);
          iVar5 = extraout_r1;
          in_s2 = extraout_s2_04;
          goto LAB_000444f4;
        }
        iVar8 = iVar8 + 4;
        iVar5 = *(int *)((int)pvVar4 + 0xc);
        in_d0 = extraout_d0_02;
        in_s2 = extraout_s2_03;
      }
    }
  }
  return;
}



