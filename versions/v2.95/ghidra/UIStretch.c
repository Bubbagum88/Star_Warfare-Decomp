// UIStretch - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIStretch___ctor (UIStretch_o* __this, const MethodInfo* method);
// RVA 0x58f20

void UIStretch::_ctor(int param_1)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  UnityEngine.Vector2::get_one(&uStack_14,0,0);
  *(undefined4 *)(param_1 + 0x20) = uStack_14;
  *(undefined4 *)(param_1 + 0x24) = uStack_10;
  UnityEngine.Vector2::get_one(&uStack_1c,0,0);
  *(undefined4 *)(param_1 + 0x28) = uStack_1c;
  *(undefined4 *)(param_1 + 0x2c) = uStack_18;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// void UIStretch__Awake (UIStretch_o* __this, const MethodInfo* method);
// RVA 0x58f58

void UIStretch::Awake(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141c35c == '\0') {
    uVar1 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar1;
    cRam0141c35c = '\x01';
  }
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_24 = 0;
  uVar1 = UnityEngine.Component::get_animation(param_1,0);
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
    uStack_24 = 0;
  }
  else {
    func_0x00e0c254(&uStack_24,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
  }
  *(undefined4 *)(param_1 + 0x3c) = uStack_24;
  *(undefined4 *)(param_1 + 0x40) = uStack_20;
  *(undefined4 *)(param_1 + 0x44) = uStack_1c;
  *(undefined4 *)(param_1 + 0x48) = uStack_18;
  uVar1 = UnityEngine.Component::get_transform(param_1,0);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  return;
}



// void UIStretch__Start (UIStretch_o* __this, const MethodInfo* method);
// RVA 0x58fe0

void UIStretch::Start(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar9;
  uint extraout_s1_01;
  longlong lVar10;
  undefined4 extraout_s3;
  undefined4 uVar11;
  undefined8 unaff_d8;
  undefined4 uVar12;
  undefined8 unaff_d9;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined8 unaff_d10;
  undefined4 uVar16;
  undefined8 uVar15;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar17;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [4];
  undefined4 uStack_c4;
  undefined4 auStack_c0 [2];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  
  if (cRam0141c360 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e864(0x80000070);
    *(undefined4 *)PTR_DAT_0127c7cc = uVar2;
    cRam0141c360 = '\x01';
  }
  iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar3 != 1) {
LAB_0005d076:
    uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = NGUITools::FindInParents<UIInput>(0,uVar2,*(undefined4 *)PTR_DAT_0127c7cc);
    *(undefined4 *)(param_1 + 0x34) = uVar2;
    return;
  }
  iVar3 = UnityEngine.Component::get_gameObject(param_1,0);
  if (iVar3 != 0) {
    uVar2 = UnityEngine.GameObject::get_layer(iVar3,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = NGUITools::FindCameraForLayer(0,uVar2,0);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    goto LAB_0005d076;
  }
  iVar3 = func_0x00e899f0();
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x38),0,0);
  if (iVar4 == 1) {
    if (*(int *)(iVar3 + 0x38) == 0) goto LAB_0005d50a;
    iVar4 = UnityEngine.Animation::get_isPlaying(*(int *)(iVar3 + 0x38),0);
    if (iVar4 != 0) {
      return;
    }
  }
  if (*(int *)(iVar3 + 0x1c) == 0) {
    return;
  }
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x18),0,0);
  uVar11 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar16 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
  uVar2 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (iVar4 == 1) {
    iVar4 = *(int *)(iVar3 + 0x18);
    if (iVar4 == 0) goto LAB_0005d50a;
    if (*(int *)(iVar4 + 0x1c) != 0) {
      uVar12 = *(undefined4 *)(iVar4 + 0x28);
      iVar7 = iVar3 + 0x3c;
      uVar14 = *(undefined4 *)(iVar4 + 0x24);
      uVar17 = FloatVectorMult(CONCAT44(uVar11,uVar12),0x3f0000003f000000,2,0x20);
      uVar11 = *(undefined4 *)(iVar4 + 0x2c);
      uVar17 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 0x20)),uVar17,2,0x20);
      UnityEngine.Rect::set_x(iVar7,(int)uVar17,0);
      uVar17 = FloatVectorMult(CONCAT44(uVar2,uVar11),0x3f0000003f000000,2,0x20);
      uVar17 = FloatVectorSub(CONCAT44(uVar16,uVar14),uVar17,2,0x20);
      UnityEngine.Rect::set_y(iVar7,(int)uVar17,0);
      UnityEngine.Rect::set_width(iVar7,uVar12,0);
      goto LAB_0005d2be;
    }
    bVar1 = false;
    iVar4 = UnityEngine.Screen::get_width(0,0);
    iVar7 = iVar3 + 0x3c;
    uVar17 = FixedToFP(CONCAT44(-iVar4,-iVar4),0,0,0,0x20);
    uVar17 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
    UnityEngine.Rect::set_xMin(iVar7,(int)uVar17,0);
    iVar4 = UnityEngine.Screen::get_height(0,0);
    uVar17 = FixedToFP(CONCAT44(-iVar4,-iVar4),0,0,0,0x20);
    uVar17 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
    UnityEngine.Rect::set_yMin(iVar7,(int)uVar17,0);
    uVar5 = UnityEngine.Rect::get_xMin(iVar7,0);
    UnityEngine.Rect::set_xMax(iVar7,uVar5 ^ 0x80000000,0);
    uVar5 = UnityEngine.Rect::get_yMin(iVar7,0);
    UnityEngine.Rect::set_yMax(iVar7,uVar5 ^ 0x80000000,0);
  }
  else {
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x14),0,0);
    if (iVar4 == 1) {
      if ((*(int *)(iVar3 + 0x14) == 0) ||
         (iVar4 = UIWidget::get_cachedTransform(*(int *)(iVar3 + 0x14),0), iVar4 == 0))
      goto LAB_0005d50a;
      UnityEngine.Transform::get_localScale(&uStack_84,iVar4,0);
      uVar13 = CONCAT44(uVar11,uStack_84);
      uVar17 = CONCAT44(uVar2,uStack_80);
      UnityEngine.Transform::get_localPosition(&uStack_90,iVar4,0);
      if (*(int *)(iVar3 + 0x14) == 0) goto LAB_0005d50a;
      uVar2 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
      func_0x00e97d5c(&uStack_78,0xc);
      (*(code *)*puStack_74)(&uStack_98,uStack_78);
      UnityEngine.Vector2::op_Implicit(&uStack_a4,0,uStack_98,uStack_94,0);
      if (*(int *)(iVar3 + 0x14) == 0) goto LAB_0005d50a;
      UIWidget::get_pivotOffset(&uStack_ac,*(int *)(iVar3 + 0x14),0);
      UnityEngine.Vector2::op_Implicit(&uStack_b8,0,uStack_ac,uStack_a8,0);
      if (*(int *)(iVar3 + 0x14) == 0) goto LAB_0005d50a;
      func_0x00e97d5c(&uStack_78,0xc);
      (*(code *)*puStack_74)(auStack_c0,uStack_78);
      if (*(int *)(iVar3 + 0x14) == 0) goto LAB_0005d50a;
      uVar15 = FloatVectorAdd(CONCAT44(uVar16,uStack_b4),0xbf800000bf800000,2);
      func_0x00e97d5c(&uStack_78,0xc);
      (*(code *)*puStack_74)(auStack_c8,uStack_78);
      uVar9 = FloatVectorMult(uVar13,CONCAT44(0xbf800000,auStack_c0[0]),2,0x20);
      iVar4 = iVar3 + 0x3c;
      uVar9 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uStack_b8),uVar9,2,0x20);
      uVar9 = FloatVectorAdd(CONCAT44(uVar2,uStack_90),uVar9,2);
      UnityEngine.Rect::set_x(iVar4,(int)uVar9,0);
      uVar9 = FloatVectorMult(uVar17,CONCAT44(uVar2,uStack_c4),2,0x20);
      uVar9 = FloatVectorMult(uVar15,uVar9,2,0x20);
      uVar9 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_8c),uVar9,2);
      UnityEngine.Rect::set_y(iVar4,(int)uVar9,0);
      uVar13 = FloatVectorMult(uVar13,CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uStack_a4),2,0x20
                              );
      UnityEngine.Rect::set_width(iVar4,(int)uVar13,0);
      uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s1_00,uStack_a0),2,0x20);
      uVar11 = (undefined4)uVar17;
LAB_0005d2be:
      bVar1 = false;
      UnityEngine.Rect::set_height(iVar3 + 0x3c,uVar11,0);
    }
    else {
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x10),0,0);
      if (iVar4 != 1) {
        return;
      }
      if (*(int *)(iVar3 + 0x10) == 0) goto LAB_0005d50a;
      bVar1 = false;
      UnityEngine.Camera::get_pixelRect(&uStack_d8,*(int *)(iVar3 + 0x10),0);
      *(undefined8 *)(iVar3 + 0x3c) = uStack_d8;
      *(undefined8 *)(iVar3 + 0x44) = uStack_d0;
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x34),0,0);
      if (iVar4 == 1) {
        iVar4 = *(int *)(iVar3 + 0x34);
        if (iVar4 == 0) goto LAB_0005d50a;
        uVar2 = UnityEngine.Screen::get_height(0,0);
        fVar6 = (float)UIRoot::GetPixelSizeAdjustment(iVar4,uVar2);
        bVar1 = fVar6 != 1.0;
      }
    }
  }
  uVar2 = UnityEngine.Rect::get_width(iVar3 + 0x3c,0);
  uVar13 = CONCAT44(uVar2,uVar2);
  fVar6 = (float)UnityEngine.Rect::get_height(iVar3 + 0x3c,0);
  uVar17 = CONCAT44(fVar6,fVar6);
  if ((bVar1) && (1.0 < fVar6)) {
    if (*(int *)(iVar3 + 0x34) == 0) goto LAB_0005d50a;
    uVar2 = UIRoot::get_activeHeight();
    uVar9 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
    uVar9 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),(float)uVar9 / fVar6);
    uVar17 = FloatVectorMult(uVar17,uVar9,2,0x20);
    uVar13 = FloatVectorMult(uVar13,uVar9,2,0x20);
  }
  if (*(int *)(iVar3 + 0x30) == 0) goto LAB_0005d50a;
  UnityEngine.Transform::get_localScale(&fStack_e4,*(int *)(iVar3 + 0x30),0);
  lVar10 = (ulonglong)extraout_s1_01 << 0x20;
  fVar6 = (float)uVar17;
  fVar8 = (float)uVar13;
  switch(*(uint *)(iVar3 + 0x1c)) {
  case 1:
  case 3:
    lVar10 = FloatVectorMult(uVar13,CONCAT44(extraout_s1_01,*(undefined4 *)(iVar3 + 0x20)),2,0x20);
    fStack_e4 = (float)lVar10;
  default:
    fVar8 = fStack_e4;
    fVar6 = fStack_e0;
    if ((*(uint *)(iVar3 + 0x1c) & 0xfffffffe) == 2) {
      uVar17 = FloatVectorMult(uVar17,CONCAT44((int)((ulonglong)lVar10 >> 0x20),
                                               *(undefined4 *)(iVar3 + 0x24)),2,0x20);
      fVar6 = (float)uVar17;
    }
    break;
  case 4:
    uVar13 = FloatVectorMult(uVar17,CONCAT44(extraout_s1_01,*(undefined4 *)(iVar3 + 0x20)),2,0x20);
    uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s3,*(undefined4 *)(iVar3 + 0x24)),2,0x20);
    fVar8 = (float)uVar13;
    fVar6 = (float)uVar17;
    break;
  case 5:
    uVar17 = CONCAT44(extraout_s1_01,*(float *)(iVar3 + 0x28));
    uVar13 = CONCAT44(extraout_s3,*(float *)(iVar3 + 0x2c));
    if (*(float *)(iVar3 + 0x28) / *(float *)(iVar3 + 0x2c) < fVar8 / fVar6) goto code_r0x0005d498;
code_r0x0005d4f8:
    uVar17 = FloatVectorMult(uVar17,CONCAT44((int)((ulonglong)uVar13 >> 0x20),fVar6 / (float)uVar13)
                             ,2,0x20);
    fVar8 = (float)uVar17;
    break;
  case 6:
    uVar17 = CONCAT44(extraout_s1_01,*(float *)(iVar3 + 0x28));
    uVar13 = CONCAT44(extraout_s3,*(float *)(iVar3 + 0x2c));
    if (*(float *)(iVar3 + 0x28) / *(float *)(iVar3 + 0x2c) <= fVar8 / fVar6) goto code_r0x0005d4f8;
code_r0x0005d498:
    uVar17 = FloatVectorMult(uVar13,CONCAT44((int)((ulonglong)uVar17 >> 0x20),fVar8 / (float)uVar17)
                             ,2,0x20);
    fVar6 = (float)uVar17;
  }
  if (*(int *)(iVar3 + 0x30) == 0) {
LAB_0005d50a:
    func_0x00e899f0();
    return;
  }
  UnityEngine.Transform::get_localScale(&uStack_f0,*(int *)(iVar3 + 0x30),0);
  iVar4 = UnityEngine.Vector3::op_Inequality
                    (0,uStack_f0,uStack_ec,uStack_e8,fVar8,fVar6,uStack_dc,0);
  if (iVar4 == 1) {
    if (*(int *)(iVar3 + 0x30) == 0) goto LAB_0005d50a;
    UnityEngine.Transform::set_localScale(*(int *)(iVar3 + 0x30),fVar8,fVar6,uStack_dc,0);
  }
  return;
}



// void UIStretch__Update (UIStretch_o* __this, const MethodInfo* method);
// RVA 0x590c0

void UIStretch::Update(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar8;
  uint extraout_s1_01;
  longlong lVar9;
  undefined4 extraout_s3;
  undefined4 uVar10;
  undefined8 unaff_d8;
  undefined4 uVar11;
  undefined8 unaff_d9;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined8 unaff_d10;
  undefined4 uVar15;
  undefined8 uVar14;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar16;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  float fStack_d4;
  float fStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [4];
  undefined4 uStack_b4;
  undefined4 auStack_b0 [2];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x38),0,0);
  if (iVar2 == 1) {
    if (*(int *)(param_1 + 0x38) == 0) goto LAB_0005d50a;
    iVar2 = UnityEngine.Animation::get_isPlaying(*(int *)(param_1 + 0x38),0);
    if (iVar2 != 0) {
      return;
    }
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    return;
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x18),0,0);
  uVar10 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar15 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
  uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (iVar2 == 1) {
    iVar2 = *(int *)(param_1 + 0x18);
    if (iVar2 == 0) goto LAB_0005d50a;
    if (*(int *)(iVar2 + 0x1c) != 0) {
      uVar11 = *(undefined4 *)(iVar2 + 0x28);
      iVar6 = param_1 + 0x3c;
      uVar13 = *(undefined4 *)(iVar2 + 0x24);
      uVar16 = FloatVectorMult(CONCAT44(uVar10,uVar11),0x3f0000003f000000,2,0x20);
      uVar10 = *(undefined4 *)(iVar2 + 0x2c);
      uVar16 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar2 + 0x20)),uVar16,2,0x20);
      UnityEngine.Rect::set_x(iVar6,(int)uVar16,0);
      uVar16 = FloatVectorMult(CONCAT44(uVar4,uVar10),0x3f0000003f000000,2,0x20);
      uVar16 = FloatVectorSub(CONCAT44(uVar15,uVar13),uVar16,2,0x20);
      UnityEngine.Rect::set_y(iVar6,(int)uVar16,0);
      UnityEngine.Rect::set_width(iVar6,uVar11,0);
      goto LAB_0005d2be;
    }
    bVar1 = false;
    iVar2 = UnityEngine.Screen::get_width(0,0);
    iVar6 = param_1 + 0x3c;
    uVar16 = FixedToFP(CONCAT44(-iVar2,-iVar2),0,0,0,0x20);
    uVar16 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
    UnityEngine.Rect::set_xMin(iVar6,(int)uVar16,0);
    iVar2 = UnityEngine.Screen::get_height(0,0);
    uVar16 = FixedToFP(CONCAT44(-iVar2,-iVar2),0,0,0,0x20);
    uVar16 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
    UnityEngine.Rect::set_yMin(iVar6,(int)uVar16,0);
    uVar3 = UnityEngine.Rect::get_xMin(iVar6,0);
    UnityEngine.Rect::set_xMax(iVar6,uVar3 ^ 0x80000000,0);
    uVar3 = UnityEngine.Rect::get_yMin(iVar6,0);
    UnityEngine.Rect::set_yMax(iVar6,uVar3 ^ 0x80000000,0);
  }
  else {
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x14),0,0);
    if (iVar2 == 1) {
      if ((*(int *)(param_1 + 0x14) == 0) ||
         (iVar2 = UIWidget::get_cachedTransform(*(int *)(param_1 + 0x14),0), iVar2 == 0))
      goto LAB_0005d50a;
      UnityEngine.Transform::get_localScale(&uStack_74,iVar2,0);
      uVar12 = CONCAT44(uVar10,uStack_74);
      uVar16 = CONCAT44(uVar4,uStack_70);
      UnityEngine.Transform::get_localPosition(&uStack_80,iVar2,0);
      if (*(int *)(param_1 + 0x14) == 0) goto LAB_0005d50a;
      uVar4 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
      func_0x00e97d5c(&uStack_68,0xc);
      (*(code *)*puStack_64)(&uStack_88,uStack_68);
      UnityEngine.Vector2::op_Implicit(&uStack_94,0,uStack_88,uStack_84,0);
      if (*(int *)(param_1 + 0x14) == 0) goto LAB_0005d50a;
      UIWidget::get_pivotOffset(&uStack_9c,*(int *)(param_1 + 0x14),0);
      UnityEngine.Vector2::op_Implicit(&uStack_a8,0,uStack_9c,uStack_98,0);
      if (*(int *)(param_1 + 0x14) == 0) goto LAB_0005d50a;
      func_0x00e97d5c(&uStack_68,0xc);
      (*(code *)*puStack_64)(auStack_b0,uStack_68);
      if (*(int *)(param_1 + 0x14) == 0) goto LAB_0005d50a;
      uVar14 = FloatVectorAdd(CONCAT44(uVar15,uStack_a4),0xbf800000bf800000,2);
      func_0x00e97d5c(&uStack_68,0xc);
      (*(code *)*puStack_64)(auStack_b8,uStack_68);
      uVar8 = FloatVectorMult(uVar12,CONCAT44(0xbf800000,auStack_b0[0]),2,0x20);
      iVar2 = param_1 + 0x3c;
      uVar8 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uStack_a8),uVar8,2,0x20);
      uVar8 = FloatVectorAdd(CONCAT44(uVar4,uStack_80),uVar8,2);
      UnityEngine.Rect::set_x(iVar2,(int)uVar8,0);
      uVar8 = FloatVectorMult(uVar16,CONCAT44(uVar4,uStack_b4),2,0x20);
      uVar8 = FloatVectorMult(uVar14,uVar8,2,0x20);
      uVar8 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_7c),uVar8,2);
      UnityEngine.Rect::set_y(iVar2,(int)uVar8,0);
      uVar12 = FloatVectorMult(uVar12,CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uStack_94),2,0x20
                              );
      UnityEngine.Rect::set_width(iVar2,(int)uVar12,0);
      uVar16 = FloatVectorMult(uVar16,CONCAT44(extraout_s1_00,uStack_90),2,0x20);
      uVar10 = (undefined4)uVar16;
LAB_0005d2be:
      bVar1 = false;
      UnityEngine.Rect::set_height(param_1 + 0x3c,uVar10,0);
    }
    else {
      iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
      if (iVar2 != 1) {
        return;
      }
      if (*(int *)(param_1 + 0x10) == 0) goto LAB_0005d50a;
      bVar1 = false;
      UnityEngine.Camera::get_pixelRect(&uStack_c8,*(int *)(param_1 + 0x10),0);
      *(undefined8 *)(param_1 + 0x3c) = uStack_c8;
      *(undefined8 *)(param_1 + 0x44) = uStack_c0;
      iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
      if (iVar2 == 1) {
        iVar2 = *(int *)(param_1 + 0x34);
        if (iVar2 == 0) goto LAB_0005d50a;
        uVar4 = UnityEngine.Screen::get_height(0,0);
        fVar5 = (float)UIRoot::GetPixelSizeAdjustment(iVar2,uVar4);
        bVar1 = fVar5 != 1.0;
      }
    }
  }
  uVar4 = UnityEngine.Rect::get_width(param_1 + 0x3c,0);
  uVar12 = CONCAT44(uVar4,uVar4);
  fVar5 = (float)UnityEngine.Rect::get_height(param_1 + 0x3c,0);
  uVar16 = CONCAT44(fVar5,fVar5);
  if ((bVar1) && (1.0 < fVar5)) {
    if (*(int *)(param_1 + 0x34) == 0) goto LAB_0005d50a;
    uVar4 = UIRoot::get_activeHeight();
    uVar8 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),(float)uVar8 / fVar5);
    uVar16 = FloatVectorMult(uVar16,uVar8,2,0x20);
    uVar12 = FloatVectorMult(uVar12,uVar8,2,0x20);
  }
  if (*(int *)(param_1 + 0x30) == 0) goto LAB_0005d50a;
  UnityEngine.Transform::get_localScale(&fStack_d4,*(int *)(param_1 + 0x30),0);
  lVar9 = (ulonglong)extraout_s1_01 << 0x20;
  fVar5 = (float)uVar16;
  fVar7 = (float)uVar12;
  switch(*(uint *)(param_1 + 0x1c)) {
  case 1:
  case 3:
    lVar9 = FloatVectorMult(uVar12,CONCAT44(extraout_s1_01,*(undefined4 *)(param_1 + 0x20)),2,0x20);
    fStack_d4 = (float)lVar9;
  default:
    fVar7 = fStack_d4;
    fVar5 = fStack_d0;
    if ((*(uint *)(param_1 + 0x1c) & 0xfffffffe) == 2) {
      uVar16 = FloatVectorMult(uVar16,CONCAT44((int)((ulonglong)lVar9 >> 0x20),
                                               *(undefined4 *)(param_1 + 0x24)),2,0x20);
      fVar5 = (float)uVar16;
    }
    break;
  case 4:
    uVar12 = FloatVectorMult(uVar16,CONCAT44(extraout_s1_01,*(undefined4 *)(param_1 + 0x20)),2,0x20)
    ;
    uVar16 = FloatVectorMult(uVar16,CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x24)),2,0x20);
    fVar7 = (float)uVar12;
    fVar5 = (float)uVar16;
    break;
  case 5:
    uVar16 = CONCAT44(extraout_s1_01,*(float *)(param_1 + 0x28));
    uVar12 = CONCAT44(extraout_s3,*(float *)(param_1 + 0x2c));
    if (*(float *)(param_1 + 0x28) / *(float *)(param_1 + 0x2c) < fVar7 / fVar5)
    goto code_r0x0005d498;
code_r0x0005d4f8:
    uVar16 = FloatVectorMult(uVar16,CONCAT44((int)((ulonglong)uVar12 >> 0x20),fVar5 / (float)uVar12)
                             ,2,0x20);
    fVar7 = (float)uVar16;
    break;
  case 6:
    uVar16 = CONCAT44(extraout_s1_01,*(float *)(param_1 + 0x28));
    uVar12 = CONCAT44(extraout_s3,*(float *)(param_1 + 0x2c));
    if (*(float *)(param_1 + 0x28) / *(float *)(param_1 + 0x2c) <= fVar7 / fVar5)
    goto code_r0x0005d4f8;
code_r0x0005d498:
    uVar16 = FloatVectorMult(uVar12,CONCAT44((int)((ulonglong)uVar16 >> 0x20),fVar7 / (float)uVar16)
                             ,2,0x20);
    fVar5 = (float)uVar16;
  }
  if (*(int *)(param_1 + 0x30) == 0) {
LAB_0005d50a:
    func_0x00e899f0();
    return;
  }
  UnityEngine.Transform::get_localScale(&uStack_e0,*(int *)(param_1 + 0x30),0);
  iVar2 = UnityEngine.Vector3::op_Inequality
                    (0,uStack_e0,uStack_dc,uStack_d8,fVar7,fVar5,uStack_cc,0);
  if (iVar2 == 1) {
    if (*(int *)(param_1 + 0x30) == 0) goto LAB_0005d50a;
    UnityEngine.Transform::set_localScale(*(int *)(param_1 + 0x30),fVar7,fVar5,uStack_cc,0);
  }
  return;
}



