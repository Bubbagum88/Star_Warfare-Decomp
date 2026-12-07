// UIAnchor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIAnchor___ctor (UIAnchor_o* __this, const MethodInfo* method);
// RVA 0x440fc

void UIAnchor::_ctor(int param_1)

{
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  *(undefined4 *)(param_1 + 0x20) = 8;
  *(undefined1 *)(param_1 + 0x24) = 1;
  UnityEngine.Vector2::get_zero(&uStack_14,0,0);
  *(undefined4 *)(param_1 + 0x28) = uStack_14;
  *(undefined4 *)(param_1 + 0x2c) = uStack_10;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// void UIAnchor__Awake (UIAnchor_o* __this, const MethodInfo* method);
// RVA 0x4412c

void UIAnchor::Awake(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141c170 == '\0') {
    uVar1 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar1;
    cRam0141c170 = '\x01';
  }
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_24 = 0;
  uVar1 = UnityEngine.Component::get_transform(param_1,0);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  uVar1 = UnityEngine.Component::get_animation(param_1,0);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
    uStack_24 = 0;
  }
  else {
    func_0x00e0c254(&uStack_24,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
  }
  *(undefined4 *)(param_1 + 0x38) = uStack_24;
  *(undefined4 *)(param_1 + 0x3c) = uStack_20;
  *(undefined4 *)(param_1 + 0x40) = uStack_1c;
  *(undefined4 *)(param_1 + 0x44) = uStack_18;
  return;
}



// void UIAnchor__Start (UIAnchor_o* __this, const MethodInfo* method);
// RVA 0x441b4

int UIAnchor::Start(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_r4;
  undefined8 *puVar8;
  uint unaff_r5;
  uint uVar9;
  int iVar10;
  undefined *unaff_r6;
  undefined *puVar11;
  undefined1 *unaff_r7;
  undefined1 *puVar12;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined8 *puVar13;
  undefined4 unaff_r11;
  undefined1 *puVar14;
  undefined4 unaff_lr;
  bool bVar15;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  uint extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  ulonglong uVar16;
  undefined4 extraout_s1_09;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float fVar17;
  undefined8 unaff_d8;
  double dVar18;
  undefined4 uVar19;
  undefined8 unaff_d9;
  undefined4 uVar20;
  undefined8 unaff_d10;
  undefined8 uVar21;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined4 uVar22;
  undefined8 unaff_d13;
  undefined4 uVar23;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar24;
  undefined8 uVar25;
  double dVar26;
  undefined8 uVar27;
  undefined1 auStack_94 [128];
  
  puVar14 = auStack_94 + 0x80;
  puVar12 = auStack_94 + 0x8c;
  if (cRam0141c174 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e864(0x80000070);
    *(undefined4 *)PTR_DAT_0127c7cc = uVar2;
    cRam0141c174 = '\x01';
  }
  uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
  puVar11 = PTR_DAT_0127c7d4;
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = NGUITools::FindInParents<UIInput>(0,uVar2,*(undefined4 *)PTR_DAT_0127c7cc);
  *(undefined4 *)(param_1 + 0x48) = uVar2;
  iVar3 = UnityEngine.Application::get_platform(0,0);
  if (((iVar3 == 2) || (iVar3 = UnityEngine.Application::get_platform(0,0), iVar3 == 10)) ||
     (iVar3 = UnityEngine.Application::get_platform(0,0), iVar3 == 5)) {
    uVar9 = 1;
  }
  else {
    iVar3 = UnityEngine.Application::get_platform(0,0);
    uVar9 = (uint)(iVar3 == 7);
  }
  if (param_1 == 0) {
LAB_000482dc:
    unaff_r5 = uVar9;
    unaff_lr = 0x482e1;
    iVar3 = func_0x00e899f0();
  }
  else {
    *(char *)(param_1 + 0x10) = (char)uVar9;
    if (uVar9 != 0) {
      iVar3 = UnityEngine.SystemInfo::get_graphicsShaderLevel(0,0);
      uVar9 = (uint)(iVar3 < 0x28);
      *(bool *)(param_1 + 0x10) = iVar3 < 0x28;
    }
    iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x14),0,0);
    if (iVar3 == 1) {
      iVar3 = UnityEngine.Component::get_gameObject(param_1,0);
      if (iVar3 == 0) goto LAB_000482dc;
      uVar2 = UnityEngine.GameObject::get_layer(iVar3,0);
      if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar11 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      uVar2 = NGUITools::FindCameraForLayer(0,uVar2,0);
      *(undefined4 *)(param_1 + 0x14) = uVar2;
    }
    iVar3 = param_1;
    param_1 = unaff_r4;
    puVar11 = unaff_r6;
    puVar12 = unaff_r7;
    puVar14 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar14 + -4) = unaff_lr;
  *(undefined1 **)(puVar14 + -8) = puVar12;
  *(undefined **)(puVar14 + -0xc) = puVar11;
  *(uint *)(puVar14 + -0x10) = unaff_r5;
  *(int *)(puVar14 + -0x14) = param_1;
  *(undefined4 *)(puVar14 + -0x18) = unaff_r11;
  *(undefined4 *)(puVar14 + -0x1c) = unaff_r10;
  *(undefined4 *)(puVar14 + -0x20) = unaff_r8;
  puVar8 = (undefined8 *)((uint)(puVar14 + -0x60) & 0xfffffff0);
  *puVar8 = unaff_d8;
  puVar8[1] = unaff_d9;
  puVar8[2] = unaff_d10;
  puVar8[3] = unaff_d11;
  puVar8[4] = unaff_d12;
  puVar8[5] = unaff_d13;
  puVar8[6] = unaff_d14;
  puVar8[7] = unaff_d15;
  *(undefined4 *)(puVar8 + -2) = 0;
  *(undefined4 *)((int)puVar8 - 0x14) = 0;
  *(undefined4 *)((int)puVar8 - 0xc) = 0;
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x34),0,0);
  if (iVar4 == 1) {
    uVar2 = extraout_s0;
    if (*(int *)(iVar3 + 0x34) == 0) goto LAB_00048ba8;
    iVar4 = UnityEngine.Behaviour::get_enabled(*(int *)(iVar3 + 0x34),0);
    if (iVar4 == 1) {
      uVar2 = extraout_s0_00;
      if (*(int *)(iVar3 + 0x34) == 0) goto LAB_00048ba8;
      iVar4 = UnityEngine.Animation::get_isPlaying(*(int *)(iVar3 + 0x34),0);
      if (iVar4 != 0) {
        return iVar4;
      }
    }
  }
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x1c),0,0);
  uVar6 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar7 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
  uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (iVar4 == 1) {
    iVar4 = *(int *)(iVar3 + 0x1c);
    uVar2 = extraout_s0_01;
    if (iVar4 == 0) goto LAB_00048ba8;
    if (*(int *)(iVar4 + 0x1c) != 0) {
      uVar19 = *(undefined4 *)(iVar4 + 0x28);
      iVar10 = iVar3 + 0x38;
      uVar20 = *(undefined4 *)(iVar4 + 0x24);
      uVar24 = FloatVectorMult(CONCAT44(uVar6,uVar19),0x3f0000003f000000,2,0x20);
      uVar2 = *(undefined4 *)(iVar4 + 0x2c);
      uVar24 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 0x20)),uVar24,2,0x20);
      UnityEngine.Rect::set_x(iVar10,(int)uVar24,0);
      uVar24 = FloatVectorMult(CONCAT44(uVar5,uVar2),0x3f0000003f000000,2,0x20);
      uVar24 = FloatVectorSub(CONCAT44(uVar7,uVar20),uVar24,2,0x20);
      UnityEngine.Rect::set_y(iVar10,(int)uVar24,0);
      UnityEngine.Rect::set_width(iVar10,uVar19,0);
      goto LAB_00048506;
    }
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x48),0,0);
    if (iVar4 == 1) {
      uVar2 = extraout_s0_05;
      if (*(int *)(iVar3 + 0x48) == 0) goto LAB_00048ba8;
      uVar2 = UIRoot::get_activeHeight();
      uVar5 = UnityEngine.Screen::get_height(0,0);
      uVar27 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
      uVar24 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
      uVar24 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar24 >> 0x20),
                                        (float)uVar24 / (float)uVar27),0x3f0000003f000000,2,0x20);
    }
    else {
      uVar24 = 0x3f0000003f000000;
    }
    bVar15 = false;
    iVar4 = UnityEngine.Screen::get_width(0,0);
    iVar10 = iVar3 + 0x38;
    uVar27 = FixedToFP(CONCAT44(-iVar4,-iVar4),0,0,0,0x20);
    uVar27 = FloatVectorMult(uVar24,uVar27,2,0x20);
    UnityEngine.Rect::set_xMin(iVar10,(int)uVar27,0);
    iVar4 = UnityEngine.Screen::get_height(0,0);
    uVar27 = FixedToFP(CONCAT44(-iVar4,-iVar4),0,0,0,0x20);
    uVar24 = FloatVectorMult(uVar24,uVar27,2,0x20);
    UnityEngine.Rect::set_yMin(iVar10,(int)uVar24,0);
    uVar9 = UnityEngine.Rect::get_xMin(iVar10,0);
    UnityEngine.Rect::set_xMax(iVar10,uVar9 ^ 0x80000000,0);
    uVar9 = UnityEngine.Rect::get_yMin(iVar10,0);
    UnityEngine.Rect::set_yMax(iVar10,uVar9 ^ 0x80000000,0);
  }
  else {
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x18),0,0);
    if (iVar4 == 1) {
      uVar2 = extraout_s0_02;
      if (*(int *)(iVar3 + 0x18) == 0) goto LAB_00048ba8;
      iVar4 = UIWidget::get_cachedTransform(*(int *)(iVar3 + 0x18),0);
      uVar2 = extraout_s0_03;
      if (iVar4 == 0) goto LAB_00048ba8;
      UnityEngine.Transform::get_localScale(puVar8 + -4,iVar4,0);
      uVar27 = CONCAT44(uVar6,*(undefined4 *)(puVar8 + -4));
      uVar24 = CONCAT44(uVar5,*(undefined4 *)((int)puVar8 - 0x1c));
      uVar2 = UnityEngine.Transform::get_localPosition((int)puVar8 - 0x2c,iVar4,0);
      if (*(int *)(iVar3 + 0x18) == 0) goto LAB_00048ba8;
      uVar19 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
      uVar6 = *(undefined4 *)((int)puVar8 - 0x2c);
      uVar5 = *(undefined4 *)(puVar8 + -5);
      func_0x00e97d5c(puVar8 + -1,0xc);
      (*(code *)**(undefined4 **)((int)puVar8 - 4))((int)puVar8 - 0x34,*(undefined4 *)(puVar8 + -1))
      ;
      uVar2 = *(undefined4 *)((int)puVar8 - 0x34);
      *(undefined4 *)(puVar8 + -0x1c) = 0;
      uVar2 = UnityEngine.Vector2::op_Implicit(puVar8 + -8,0,uVar2,*(undefined4 *)(puVar8 + -6));
      iVar4 = *(int *)(iVar3 + 0x18);
      if (iVar4 == 0) goto LAB_00048ba8;
      uVar22 = *(undefined4 *)(puVar8 + -8);
      puVar8[-0x1a] = CONCAT44(extraout_s1_00,*(undefined4 *)((int)puVar8 - 0x3c));
      UIWidget::get_pivotOffset(puVar8 + -9,iVar4,0);
      uVar2 = *(undefined4 *)((int)puVar8 - 0x44);
      *(undefined4 *)(puVar8 + -0x1c) = 0;
      uVar2 = UnityEngine.Vector2::op_Implicit
                        ((int)puVar8 - 0x54,0,*(undefined4 *)(puVar8 + -9),uVar2);
      uVar20 = *(undefined4 *)(puVar8 + -10);
      if (*(int *)(iVar3 + 0x18) == 0) goto LAB_00048ba8;
      uVar23 = *(undefined4 *)((int)puVar8 - 0x54);
      func_0x00e97d5c(puVar8 + -1,0xc);
      uVar2 = (*(code *)**(undefined4 **)((int)puVar8 - 4))
                        ((int)puVar8 - 0x5c,*(undefined4 *)(puVar8 + -1));
      if (*(int *)(iVar3 + 0x18) == 0) goto LAB_00048ba8;
      uVar21 = FloatVectorAdd(CONCAT44(uVar7,uVar20),0xbf800000bf800000,2);
      uVar2 = *(undefined4 *)((int)puVar8 - 0x5c);
      func_0x00e97d5c(puVar8 + -1,0xc);
      (*(code *)**(undefined4 **)((int)puVar8 - 4))((int)puVar8 - 100,*(undefined4 *)(puVar8 + -1));
      uVar25 = FloatVectorMult(uVar27,CONCAT44(0xbf800000,uVar2),2,0x20);
      iVar4 = iVar3 + 0x38;
      uVar25 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uVar23),uVar25,2,0x20);
      uVar25 = FloatVectorAdd(CONCAT44(uVar19,uVar6),uVar25,2);
      uVar2 = *(undefined4 *)(puVar8 + -0xc);
      UnityEngine.Rect::set_x(iVar4,(int)uVar25,0);
      uVar25 = FloatVectorMult(uVar24,CONCAT44(uVar19,uVar2),2,0x20);
      uVar25 = FloatVectorMult(uVar21,uVar25,2,0x20);
      uVar25 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar5),uVar25,2);
      UnityEngine.Rect::set_y(iVar4,(int)uVar25,0);
      uVar27 = FloatVectorMult(uVar27,CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uVar22),2,0x20);
      UnityEngine.Rect::set_width(iVar4,(int)uVar27,0);
      uVar24 = FloatVectorMult(uVar24,puVar8[-0x1a],2,0x20);
      uVar2 = (undefined4)uVar24;
LAB_00048506:
      bVar15 = false;
      UnityEngine.Rect::set_height(iVar3 + 0x38,uVar2,0);
    }
    else {
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x14),0,0);
      if (iVar4 != 1) {
        return iVar4;
      }
      uVar2 = extraout_s0_04;
      if (*(int *)(iVar3 + 0x14) == 0) goto LAB_00048ba8;
      UnityEngine.Camera::get_pixelRect
                ((undefined8 *)((int)puVar8 - 0x74U),*(int *)(iVar3 + 0x14),0);
      uVar24 = *(undefined8 *)((int)puVar8 - 0x6c);
      bVar15 = true;
      *(undefined8 *)(iVar3 + 0x38) = *(undefined8 *)((int)puVar8 - 0x74U);
      *(undefined8 *)(iVar3 + 0x40) = uVar24;
    }
  }
  iVar4 = iVar3 + 0x38;
  uVar2 = UnityEngine.Rect::get_xMin(iVar4,0);
  uVar5 = UnityEngine.Rect::get_xMax(iVar4,0);
  uVar6 = UnityEngine.Rect::get_yMin(iVar4,0);
  uVar7 = UnityEngine.Rect::get_yMax(iVar4,0);
  *(undefined4 *)(puVar8 + -0x1c) = 0;
  uVar27 = FloatVectorAdd(CONCAT44(uVar2,uVar2),CONCAT44(uVar5,uVar5),2);
  uVar24 = FloatVectorAdd(CONCAT44(uVar6,uVar6),CONCAT44(uVar7,uVar7),2);
  uVar27 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
  uVar24 = FloatVectorMult(uVar24,0x3f0000003f000000,2,0x20);
  uVar2 = UnityEngine.Vector3::_ctor((int)puVar8 - 0x14,(int)uVar27,(int)uVar24,0);
  switch(*(undefined4 *)(iVar3 + 0x20)) {
  case 3:
    goto code_r0x000486a4;
  case 4:
    break;
  case 5:
    break;
  case 6:
    break;
  case 7:
code_r0x000486a4:
    *(int *)((int)puVar8 - 0x14) = (int)uVar27;
    goto LAB_000486ac;
  case 8:
    goto LAB_000486e4;
  default:
    uVar5 = UnityEngine.Rect::get_xMin(iVar4,0);
    uVar2 = extraout_s0_06;
    goto LAB_000486a0;
  }
  uVar5 = UnityEngine.Rect::get_xMax(iVar4,0);
  uVar2 = extraout_s0_07;
LAB_000486a0:
  *(undefined4 *)((int)puVar8 - 0x14) = uVar5;
LAB_000486ac:
  if (*(uint *)(iVar3 + 0x20) < 9) {
    uVar9 = 1 << (*(uint *)(iVar3 + 0x20) & 0xff);
    if ((uVar9 & 0x122) == 0) {
      if ((uVar9 & 0x1c) == 0) goto LAB_000486da;
      uVar5 = UnityEngine.Rect::get_yMax(iVar4,0);
      uVar2 = extraout_s0_08;
      goto LAB_000486e2;
    }
    *(int *)(puVar8 + -2) = (int)uVar24;
  }
  else {
LAB_000486da:
    uVar5 = UnityEngine.Rect::get_yMin(iVar4,0);
    uVar2 = extraout_s0_09;
LAB_000486e2:
    *(undefined4 *)(puVar8 + -2) = uVar5;
  }
LAB_000486e4:
  puVar13 = puVar8 + -2;
  uVar2 = UnityEngine.Rect::get_width(uVar2,iVar4,0);
  uVar5 = UnityEngine.Rect::get_height(iVar4,0);
  uVar24 = FloatVectorMult(CONCAT44(uVar2,uVar2),
                           CONCAT44(extraout_s1_01,*(undefined4 *)(iVar3 + 0x28)),2,0x20);
  dVar18 = (double)FloatVectorAdd(CONCAT44(extraout_s1_01,*(undefined4 *)((int)puVar8 - 0x14)),
                                  uVar24,2);
  fVar17 = SUB84(dVar18,0);
  *(float *)((int)puVar8 - 0x14) = fVar17;
  uVar24 = FloatVectorMult(CONCAT44(uVar5,uVar5),
                           CONCAT44(extraout_s1_01,*(undefined4 *)(iVar3 + 0x2c)),2,0x20);
  uVar24 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(puVar8 + -2)),uVar24,2);
  uVar2 = (undefined4)uVar24;
  *(undefined4 *)(puVar8 + -2) = uVar2;
  if (bVar15) {
    if (*(int *)(iVar3 + 0x14) == 0) goto LAB_00048ba8;
    iVar4 = UnityEngine.Camera::get_orthographic(*(int *)(iVar3 + 0x14),0);
    uVar16 = (ulonglong)extraout_s0_10;
    if (iVar4 == 1) {
      fVar17 = *(float *)((int)puVar8 - 0x14);
      dVar18 = (double)CONCAT44((int)((ulonglong)dVar18 >> 0x20),fVar17);
      dVar26 = (double)func_0x00e0c234(SUB84((double)fVar17,0),
                                       (int)((ulonglong)(double)fVar17 >> 0x20),puVar8 + -1);
      if (0.0 <= fVar17) {
        if (dVar26 == 0.5) {
          dVar18 = (double)puVar8[-1];
          func_0x00e0c230(SUB84(dVar18,0),(int)((ulonglong)dVar18 >> 0x20));
          uVar24 = FloatVectorAdd(CONCAT44(extraout_s1_05,(float)dVar18),0x3f8000003f800000,2);
          uVar2 = (undefined4)uVar24;
        }
        else {
          uVar24 = FloatVectorAdd(dVar18,0x3f0000003f000000,2);
          uVar2 = func_0x00e0c228((int)uVar24);
        }
      }
      else if (dVar26 == -0.5) {
        dVar18 = (double)puVar8[-1];
        func_0x00e0c230(SUB84(dVar18,0),(int)((ulonglong)dVar18 >> 0x20));
        uVar24 = FloatVectorAdd(CONCAT44(extraout_s1_02,(float)dVar18),0xbf800000bf800000,2);
        uVar2 = (undefined4)uVar24;
      }
      else {
        uVar24 = FloatVectorAdd(dVar18,0xbf000000bf000000,2);
        uVar2 = func_0x00e0c22c((int)uVar24);
      }
      *(undefined4 *)((int)puVar8 - 0x14) = uVar2;
      fVar17 = *(float *)(puVar8 + -2);
      uVar24 = CONCAT44((int)((ulonglong)dVar18 >> 0x20),fVar17);
      dVar18 = (double)func_0x00e0c234(uVar2,SUB84((double)fVar17,0),
                                       (int)((ulonglong)(double)fVar17 >> 0x20),puVar8 + -1);
      if (0.0 <= fVar17) {
        if (dVar18 != 0.5) {
          uVar24 = FloatVectorAdd(uVar24,0x3f0000003f000000,2);
          uVar5 = func_0x00e0c228((int)uVar24);
          uVar2 = extraout_s3_03;
          goto LAB_00048aa8;
        }
        dVar18 = (double)puVar8[-1];
        func_0x00e0c230(SUB84(dVar18,0),(int)((ulonglong)dVar18 >> 0x20));
        uVar16 = FloatVectorAdd(CONCAT44(extraout_s1_09,(float)dVar18),0x3f8000003f800000,2);
        uVar2 = extraout_s3_01;
      }
      else if (dVar18 == -0.5) {
        dVar18 = (double)puVar8[-1];
        func_0x00e0c230(SUB84(dVar18,0),(int)((ulonglong)dVar18 >> 0x20));
        uVar16 = FloatVectorAdd(CONCAT44(extraout_s1_08,(float)dVar18),0xbf800000bf800000,2);
        uVar2 = extraout_s3_00;
      }
      else {
        uVar24 = FloatVectorAdd(uVar24,0xbf000000bf000000,2);
        uVar5 = func_0x00e0c22c((int)uVar24);
        uVar2 = extraout_s3_02;
LAB_00048aa8:
        uVar16 = CONCAT44(uVar5,uVar5);
      }
      *(int *)(puVar8 + -2) = (int)uVar16;
      bVar15 = *(char *)(iVar3 + 0x24) != '\0';
      cVar1 = '\0';
      if (bVar15) {
        cVar1 = *(char *)(iVar3 + 0x10);
      }
      if (bVar15 && cVar1 != '\0') {
        uVar16 = FloatVectorAdd(uVar16,0x3f0000003f000000,2);
        uVar24 = FloatVectorAdd(CONCAT44(uVar2,*(undefined4 *)((int)puVar8 - 0x14)),
                                0xbf000000bf000000,2);
        *(int *)((int)puVar8 - 0x14) = (int)uVar24;
        *(int *)(puVar8 + -2) = (int)uVar16;
      }
    }
    uVar2 = (undefined4)uVar16;
    if (*(int *)(iVar3 + 0x30) == 0) goto LAB_00048ba8;
    iVar4 = *(int *)(iVar3 + 0x14);
    uVar2 = UnityEngine.Transform::get_position(puVar8 + -0x10,*(int *)(iVar3 + 0x30),0);
    if (iVar4 == 0) goto LAB_00048ba8;
    uVar2 = *(undefined4 *)(puVar8 + -0x10);
    uVar5 = *(undefined4 *)((int)puVar8 - 0x7c);
    *(undefined4 *)(puVar8 + -0x1c) = *(undefined4 *)(puVar8 + -0xf);
    *(undefined4 *)((int)puVar8 - 0xdc) = 0;
    UnityEngine.Camera::WorldToScreenPoint((int)puVar8 - 0x8c,iVar4,uVar2,uVar5);
    uVar2 = *(undefined4 *)((int)puVar8 - 0x84);
    *(undefined4 *)((int)puVar8 - 0xc) = uVar2;
    iVar4 = *(int *)(iVar3 + 0x14);
    if (iVar4 == 0) goto LAB_00048ba8;
    uVar5 = *(undefined4 *)((int)puVar8 - 0x14);
    uVar6 = *(undefined4 *)puVar13;
    *(undefined4 *)((int)puVar8 - 0xdc) = 0;
    *(undefined4 *)(puVar8 + -0x1c) = uVar2;
    uVar2 = UnityEngine.Camera::ScreenToWorldPoint(uVar2,puVar8 + -0x13,iVar4,uVar5,uVar6);
    uVar24 = puVar8[-0x13];
    *(undefined4 *)((int)puVar8 - 0xc) = *(undefined4 *)(puVar8 + -0x12);
    *(undefined8 *)((int)puVar8 - 0x14) = uVar24;
  }
  else {
    dVar26 = (double)func_0x00e0c234(SUB84((double)fVar17,0),
                                     (int)((ulonglong)(double)fVar17 >> 0x20),puVar8 + -1);
    if (0.0 <= fVar17) {
      if (dVar26 == 0.5) {
        dVar18 = (double)puVar8[-1];
        func_0x00e0c230(SUB84(dVar18,0),(int)((ulonglong)dVar18 >> 0x20));
        uVar24 = FloatVectorAdd(CONCAT44(extraout_s1_04,(float)dVar18),0x3f8000003f800000,2);
        uVar2 = (undefined4)uVar24;
      }
      else {
        uVar24 = FloatVectorAdd(dVar18,0x3f0000003f000000,2);
        uVar2 = func_0x00e0c228((int)uVar24);
      }
    }
    else if (dVar26 == -0.5) {
      dVar18 = (double)puVar8[-1];
      func_0x00e0c230(SUB84(dVar18,0),(int)((ulonglong)dVar18 >> 0x20));
      uVar24 = FloatVectorAdd(CONCAT44(extraout_s1_03,(float)dVar18),0xbf800000bf800000,2);
      uVar2 = (undefined4)uVar24;
    }
    else {
      uVar24 = FloatVectorAdd(dVar18,0xbf000000bf000000,2);
      uVar2 = func_0x00e0c22c((int)uVar24);
    }
    *(undefined4 *)((int)puVar8 - 0x14) = uVar2;
    fVar17 = *(float *)(puVar8 + -2);
    uVar24 = CONCAT44((int)((ulonglong)dVar18 >> 0x20),fVar17);
    dVar18 = (double)func_0x00e0c234(uVar2,SUB84((double)fVar17,0),
                                     (int)((ulonglong)(double)fVar17 >> 0x20),puVar8 + -1);
    if (0.0 <= fVar17) {
      if (dVar18 == 0.5) {
        dVar18 = (double)puVar8[-1];
        func_0x00e0c230(SUB84(dVar18,0),(int)((ulonglong)dVar18 >> 0x20));
        uVar24 = FloatVectorAdd(CONCAT44(extraout_s1_07,(float)dVar18),0x3f8000003f800000,2);
        uVar2 = (undefined4)uVar24;
      }
      else {
        uVar24 = FloatVectorAdd(uVar24,0x3f0000003f000000,2);
        uVar2 = func_0x00e0c228((int)uVar24);
      }
    }
    else if (dVar18 == -0.5) {
      dVar18 = (double)puVar8[-1];
      func_0x00e0c230(SUB84(dVar18,0),(int)((ulonglong)dVar18 >> 0x20));
      uVar24 = FloatVectorAdd(CONCAT44(extraout_s1_06,(float)dVar18),0xbf800000bf800000,2);
      uVar2 = (undefined4)uVar24;
    }
    else {
      uVar24 = FloatVectorAdd(uVar24,0xbf000000bf000000,2);
      uVar2 = func_0x00e0c22c((int)uVar24);
    }
    *(undefined4 *)(puVar8 + -2) = uVar2;
    iVar4 = UnityEngine.Object::op_Inequality(uVar2,0,*(undefined4 *)(iVar3 + 0x1c),0,0);
    if (iVar4 == 1) {
      uVar2 = extraout_s0_11;
      if (*(int *)(iVar3 + 0x1c) == 0) goto LAB_00048ba8;
      iVar4 = UIPanel::get_cachedTransform();
      uVar2 = extraout_s0_12;
      if (iVar4 == 0) goto LAB_00048ba8;
      uVar2 = *(undefined4 *)((int)puVar8 - 0x14);
      uVar5 = *(undefined4 *)puVar13;
      *(undefined4 *)(puVar8 + -0x1c) = *(undefined4 *)((int)puVar8 - 0xc);
      *(undefined4 *)((int)puVar8 - 0xdc) = 0;
      uVar2 = UnityEngine.Transform::TransformPoint((int)puVar8 - 0xa4,iVar4,uVar2,uVar5);
      uVar24 = *(undefined8 *)((int)puVar8 - 0xa4);
      uVar5 = *(undefined4 *)((int)puVar8 - 0x9c);
LAB_000489be:
      *(undefined4 *)((int)puVar8 - 0xc) = uVar5;
      *(undefined8 *)((int)puVar8 - 0x14) = uVar24;
    }
    else {
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x18),0,0);
      uVar2 = extraout_s0_13;
      if (iVar4 == 1) {
        if (*(int *)(iVar3 + 0x18) == 0) goto LAB_00048ba8;
        iVar4 = UIWidget::get_cachedTransform(*(int *)(iVar3 + 0x18),0);
        uVar2 = extraout_s0_14;
        if (iVar4 == 0) goto LAB_00048ba8;
        iVar4 = UnityEngine.Transform::get_parent(iVar4,0);
        iVar10 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
        uVar2 = extraout_s0_15;
        if (iVar10 == 1) {
          if (iVar4 == 0) goto LAB_00048ba8;
          uVar2 = *(undefined4 *)((int)puVar8 - 0x14);
          uVar5 = *(undefined4 *)puVar13;
          *(undefined4 *)(puVar8 + -0x1c) = *(undefined4 *)((int)puVar8 - 0xc);
          *(undefined4 *)((int)puVar8 - 0xdc) = 0;
          uVar2 = UnityEngine.Transform::TransformPoint(puVar8 + -0x16,iVar4,uVar2,uVar5);
          uVar5 = *(undefined4 *)(puVar8 + -0x15);
          uVar24 = puVar8[-0x16];
          goto LAB_000489be;
        }
      }
    }
    if (*(int *)(iVar3 + 0x30) == 0) goto LAB_00048ba8;
    uVar2 = UnityEngine.Transform::get_position((int)puVar8 - 0xbc,*(int *)(iVar3 + 0x30),0);
    *(undefined4 *)((int)puVar8 - 0xc) = *(undefined4 *)((int)puVar8 - 0xb4);
  }
  if (*(int *)(iVar3 + 0x30) == 0) {
LAB_00048ba8:
    iVar3 = func_0x00e899f0(uVar2);
    return *(int *)(iVar3 + 0x1c);
  }
  UnityEngine.Transform::get_position(puVar8 + -0x19,*(int *)(iVar3 + 0x30),0);
  uVar2 = *(undefined4 *)(puVar8 + -0x19);
  uVar5 = *(undefined4 *)((int)puVar8 - 0xc4);
  uVar6 = *(undefined4 *)(puVar8 + -0x18);
  uVar7 = *(undefined4 *)((int)puVar8 - 0xc);
  *(undefined4 *)(puVar8 + -0x1c) = *(undefined4 *)((int)puVar8 - 0x14);
  *(undefined4 *)((int)puVar8 - 0xdc) = *(undefined4 *)puVar13;
  *(undefined4 *)(puVar8 + -0x1b) = uVar7;
  *(undefined4 *)((int)puVar8 - 0xd4) = 0;
  iVar4 = UnityEngine.Vector3::op_Inequality(0,uVar2,uVar5,uVar6);
  if (iVar4 == 1) {
    iVar3 = *(int *)(iVar3 + 0x30);
    uVar2 = extraout_s0_16;
    if (iVar3 == 0) goto LAB_00048ba8;
    uVar2 = *(undefined4 *)((int)puVar8 - 0x14);
    uVar5 = *(undefined4 *)((int)puVar8 - 0xc);
    *(undefined4 *)(puVar8 + -0x1c) = 0;
    iVar4 = UnityEngine.Transform::set_position(iVar3,uVar2,*(undefined4 *)puVar13,uVar5);
  }
  return iVar4;
}



// void UIAnchor__Update (UIAnchor_o* __this, const MethodInfo* method);
// RVA 0x442e0

int UIAnchor::Update(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  uint extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  ulonglong uVar9;
  undefined4 extraout_s1_09;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 uVar10;
  float fVar11;
  undefined8 unaff_d8;
  double dVar12;
  undefined4 uVar13;
  undefined8 unaff_d9;
  undefined4 uVar14;
  undefined8 unaff_d10;
  undefined8 uVar15;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar16;
  undefined8 uVar17;
  double dVar18;
  undefined8 uVar19;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [8];
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined8 uStack_104;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined1 auStack_ec [8];
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined8 uStack_d4;
  undefined8 uStack_cc;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined4 auStack_bc [2];
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_74;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  uStack_74 = 0;
  uStack_6c = 0;
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
  if (iVar2 == 1) {
    uVar10 = extraout_s0;
    if (*(int *)(param_1 + 0x34) == 0) goto LAB_00048ba8;
    iVar2 = UnityEngine.Behaviour::get_enabled(*(int *)(param_1 + 0x34),0);
    if (iVar2 == 1) {
      uVar10 = extraout_s0_00;
      if (*(int *)(param_1 + 0x34) == 0) goto LAB_00048ba8;
      iVar2 = UnityEngine.Animation::get_isPlaying(*(int *)(param_1 + 0x34),0);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x1c),0,0);
  uVar4 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar5 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
  uVar3 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (iVar2 == 1) {
    iVar2 = *(int *)(param_1 + 0x1c);
    uVar10 = extraout_s0_01;
    if (iVar2 == 0) goto LAB_00048ba8;
    if (*(int *)(iVar2 + 0x1c) != 0) {
      uVar13 = *(undefined4 *)(iVar2 + 0x28);
      iVar7 = param_1 + 0x38;
      uVar14 = *(undefined4 *)(iVar2 + 0x24);
      uVar16 = FloatVectorMult(CONCAT44(uVar4,uVar13),0x3f0000003f000000,2,0x20);
      uVar10 = *(undefined4 *)(iVar2 + 0x2c);
      uVar16 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar2 + 0x20)),uVar16,2,0x20);
      UnityEngine.Rect::set_x(iVar7,(int)uVar16,0);
      uVar16 = FloatVectorMult(CONCAT44(uVar3,uVar10),0x3f0000003f000000,2,0x20);
      uVar16 = FloatVectorSub(CONCAT44(uVar5,uVar14),uVar16,2,0x20);
      UnityEngine.Rect::set_y(iVar7,(int)uVar16,0);
      UnityEngine.Rect::set_width(iVar7,uVar13,0);
      goto LAB_00048506;
    }
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x48),0,0);
    if (iVar2 == 1) {
      uVar10 = extraout_s0_05;
      if (*(int *)(param_1 + 0x48) == 0) goto LAB_00048ba8;
      uVar10 = UIRoot::get_activeHeight();
      uVar3 = UnityEngine.Screen::get_height(0,0);
      uVar19 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      uVar16 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
      uVar16 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar16 >> 0x20),
                                        (float)uVar16 / (float)uVar19),0x3f0000003f000000,2,0x20);
    }
    else {
      uVar16 = 0x3f0000003f000000;
    }
    bVar8 = false;
    iVar2 = UnityEngine.Screen::get_width(0,0);
    iVar7 = param_1 + 0x38;
    uVar19 = FixedToFP(CONCAT44(-iVar2,-iVar2),0,0,0,0x20);
    uVar19 = FloatVectorMult(uVar16,uVar19,2,0x20);
    UnityEngine.Rect::set_xMin(iVar7,(int)uVar19,0);
    iVar2 = UnityEngine.Screen::get_height(0,0);
    uVar19 = FixedToFP(CONCAT44(-iVar2,-iVar2),0,0,0,0x20);
    uVar16 = FloatVectorMult(uVar16,uVar19,2,0x20);
    UnityEngine.Rect::set_yMin(iVar7,(int)uVar16,0);
    uVar6 = UnityEngine.Rect::get_xMin(iVar7,0);
    UnityEngine.Rect::set_xMax(iVar7,uVar6 ^ 0x80000000,0);
    uVar6 = UnityEngine.Rect::get_yMin(iVar7,0);
    UnityEngine.Rect::set_yMax(iVar7,uVar6 ^ 0x80000000,0);
  }
  else {
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x18),0,0);
    if (iVar2 == 1) {
      uVar10 = extraout_s0_02;
      if (*(int *)(param_1 + 0x18) == 0) goto LAB_00048ba8;
      iVar2 = UIWidget::get_cachedTransform(*(int *)(param_1 + 0x18),0);
      uVar10 = extraout_s0_03;
      if (iVar2 == 0) goto LAB_00048ba8;
      UnityEngine.Transform::get_localScale(&uStack_80,iVar2,0);
      uVar19 = CONCAT44(uVar4,uStack_80);
      uVar16 = CONCAT44(uVar3,uStack_7c);
      uVar10 = UnityEngine.Transform::get_localPosition(&uStack_8c,iVar2,0);
      if (*(int *)(param_1 + 0x18) == 0) goto LAB_00048ba8;
      uVar3 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
      func_0x00e97d5c(&uStack_68,0xc);
      (*(code *)*puStack_64)(&uStack_94,uStack_68);
      uVar10 = UnityEngine.Vector2::op_Implicit(&uStack_a0,0,uStack_94,uStack_90,0);
      if (*(int *)(param_1 + 0x18) == 0) goto LAB_00048ba8;
      UIWidget::get_pivotOffset(&uStack_a8,*(int *)(param_1 + 0x18),0);
      uVar10 = UnityEngine.Vector2::op_Implicit(&uStack_b4,0,uStack_a8,uStack_a4,0);
      if (*(int *)(param_1 + 0x18) == 0) goto LAB_00048ba8;
      func_0x00e97d5c(&uStack_68,0xc);
      uVar10 = (*(code *)*puStack_64)(auStack_bc,uStack_68);
      if (*(int *)(param_1 + 0x18) == 0) goto LAB_00048ba8;
      uVar15 = FloatVectorAdd(CONCAT44(uVar5,uStack_b0),0xbf800000bf800000,2);
      func_0x00e97d5c(&uStack_68,0xc);
      (*(code *)*puStack_64)(auStack_c4,uStack_68);
      uVar17 = FloatVectorMult(uVar19,CONCAT44(0xbf800000,auStack_bc[0]),2,0x20);
      iVar2 = param_1 + 0x38;
      uVar17 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uStack_b4),uVar17,2,0x20
                              );
      uVar17 = FloatVectorAdd(CONCAT44(uVar3,uStack_8c),uVar17,2);
      UnityEngine.Rect::set_x(iVar2,(int)uVar17,0);
      uVar17 = FloatVectorMult(uVar16,CONCAT44(uVar3,uStack_c0),2,0x20);
      uVar17 = FloatVectorMult(uVar15,uVar17,2,0x20);
      uVar17 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_88),uVar17,2);
      UnityEngine.Rect::set_y(iVar2,(int)uVar17,0);
      uVar19 = FloatVectorMult(uVar19,CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uStack_a0),2,0x20
                              );
      UnityEngine.Rect::set_width(iVar2,(int)uVar19,0);
      uVar16 = FloatVectorMult(uVar16,CONCAT44(extraout_s1_00,uStack_9c),2,0x20);
      uVar10 = (undefined4)uVar16;
LAB_00048506:
      bVar8 = false;
      UnityEngine.Rect::set_height(param_1 + 0x38,uVar10,0);
    }
    else {
      iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x14),0,0);
      if (iVar2 != 1) {
        return iVar2;
      }
      uVar10 = extraout_s0_04;
      if (*(int *)(param_1 + 0x14) == 0) goto LAB_00048ba8;
      UnityEngine.Camera::get_pixelRect(&uStack_d4,*(int *)(param_1 + 0x14),0);
      bVar8 = true;
      *(undefined8 *)(param_1 + 0x38) = uStack_d4;
      *(undefined8 *)(param_1 + 0x40) = uStack_cc;
    }
  }
  iVar2 = param_1 + 0x38;
  uVar10 = UnityEngine.Rect::get_xMin(iVar2,0);
  uVar3 = UnityEngine.Rect::get_xMax(iVar2,0);
  uVar4 = UnityEngine.Rect::get_yMin(iVar2,0);
  uVar5 = UnityEngine.Rect::get_yMax(iVar2,0);
  uVar19 = FloatVectorAdd(CONCAT44(uVar10,uVar10),CONCAT44(uVar3,uVar3),2);
  uVar16 = FloatVectorAdd(CONCAT44(uVar4,uVar4),CONCAT44(uVar5,uVar5),2);
  uVar19 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
  uVar16 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
  uVar10 = UnityEngine.Vector3::_ctor(&uStack_74,(int)uVar19,(int)uVar16,0,0);
  switch(*(undefined4 *)(param_1 + 0x20)) {
  case 3:
    goto code_r0x000486a4;
  case 4:
    break;
  case 5:
    break;
  case 6:
    break;
  case 7:
code_r0x000486a4:
    uStack_74 = CONCAT44(uStack_74._4_4_,(int)uVar19);
    goto LAB_000486ac;
  case 8:
    goto LAB_000486e4;
  default:
    uVar3 = UnityEngine.Rect::get_xMin(iVar2,0);
    uVar10 = extraout_s0_06;
    goto LAB_000486a0;
  }
  uVar3 = UnityEngine.Rect::get_xMax(iVar2,0);
  uVar10 = extraout_s0_07;
LAB_000486a0:
  uStack_74 = CONCAT44(uStack_74._4_4_,uVar3);
LAB_000486ac:
  if (*(uint *)(param_1 + 0x20) < 9) {
    uVar6 = 1 << (*(uint *)(param_1 + 0x20) & 0xff);
    if ((uVar6 & 0x122) == 0) {
      if ((uVar6 & 0x1c) == 0) goto LAB_000486da;
      uVar3 = UnityEngine.Rect::get_yMax(iVar2,0);
      uVar10 = extraout_s0_08;
      goto LAB_000486e2;
    }
    uStack_74 = CONCAT44((int)uVar16,(float)uStack_74);
  }
  else {
LAB_000486da:
    uVar3 = UnityEngine.Rect::get_yMin(iVar2,0);
    uVar10 = extraout_s0_09;
LAB_000486e2:
    uStack_74 = CONCAT44(uVar3,(float)uStack_74);
  }
LAB_000486e4:
  uVar10 = UnityEngine.Rect::get_width(uVar10,iVar2,0);
  uVar3 = UnityEngine.Rect::get_height(iVar2,0);
  uVar16 = FloatVectorMult(CONCAT44(uVar10,uVar10),
                           CONCAT44(extraout_s1_01,*(undefined4 *)(param_1 + 0x28)),2,0x20);
  dVar12 = (double)FloatVectorAdd(CONCAT44(extraout_s1_01,(float)uStack_74),uVar16,2);
  fVar11 = SUB84(dVar12,0);
  uVar16 = FloatVectorMult(CONCAT44(uVar3,uVar3),
                           CONCAT44(extraout_s1_01,*(undefined4 *)(param_1 + 0x2c)),2,0x20);
  uVar16 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_74._4_4_),uVar16,2);
  uStack_74 = CONCAT44((int)uVar16,fVar11);
  if (bVar8) {
    uVar10 = (int)uVar16;
    if (*(int *)(param_1 + 0x14) == 0) goto LAB_00048ba8;
    iVar2 = UnityEngine.Camera::get_orthographic(*(int *)(param_1 + 0x14),0);
    uVar9 = (ulonglong)extraout_s0_10;
    if (iVar2 == 1) {
      fVar11 = (float)uStack_74;
      dVar12 = (double)CONCAT44((int)((ulonglong)dVar12 >> 0x20),(float)uStack_74);
      dVar18 = (double)func_0x00e0c234(SUB84((double)(float)uStack_74,0),
                                       (int)((ulonglong)(double)(float)uStack_74 >> 0x20),&uStack_68
                                      );
      if (0.0 <= fVar11) {
        if (dVar18 == 0.5) {
          dVar12 = (double)CONCAT44(puStack_64,uStack_68);
          func_0x00e0c230(uStack_68,puStack_64);
          uVar16 = FloatVectorAdd(CONCAT44(extraout_s1_05,(float)dVar12),0x3f8000003f800000,2);
          uVar10 = (undefined4)uVar16;
        }
        else {
          uVar16 = FloatVectorAdd(dVar12,0x3f0000003f000000,2);
          uVar10 = func_0x00e0c228((int)uVar16);
        }
      }
      else if (dVar18 == -0.5) {
        dVar12 = (double)CONCAT44(puStack_64,uStack_68);
        func_0x00e0c230(uStack_68,puStack_64);
        uVar16 = FloatVectorAdd(CONCAT44(extraout_s1_02,(float)dVar12),0xbf800000bf800000,2);
        uVar10 = (undefined4)uVar16;
      }
      else {
        uVar16 = FloatVectorAdd(dVar12,0xbf000000bf000000,2);
        uVar10 = func_0x00e0c22c((int)uVar16);
      }
      fVar11 = uStack_74._4_4_;
      uStack_74 = CONCAT44(uStack_74._4_4_,uVar10);
      uVar16 = CONCAT44((int)((ulonglong)dVar12 >> 0x20),uStack_74._4_4_);
      dVar12 = (double)func_0x00e0c234(uVar10,SUB84((double)uStack_74._4_4_,0),
                                       (int)((ulonglong)(double)uStack_74._4_4_ >> 0x20),&uStack_68)
      ;
      if (0.0 <= fVar11) {
        if (dVar12 != 0.5) {
          uVar16 = FloatVectorAdd(uVar16,0x3f0000003f000000,2);
          uVar3 = func_0x00e0c228((int)uVar16);
          uVar10 = extraout_s3_03;
          goto LAB_00048aa8;
        }
        func_0x00e0c230(uStack_68,puStack_64);
        uVar9 = FloatVectorAdd(CONCAT44(extraout_s1_09,(float)(double)CONCAT44(puStack_64,uStack_68)
                                       ),0x3f8000003f800000,2);
        uVar10 = extraout_s3_01;
      }
      else if (dVar12 == -0.5) {
        func_0x00e0c230(uStack_68,puStack_64);
        uVar9 = FloatVectorAdd(CONCAT44(extraout_s1_08,(float)(double)CONCAT44(puStack_64,uStack_68)
                                       ),0xbf800000bf800000,2);
        uVar10 = extraout_s3_00;
      }
      else {
        uVar16 = FloatVectorAdd(uVar16,0xbf000000bf000000,2);
        uVar3 = func_0x00e0c22c((int)uVar16);
        uVar10 = extraout_s3_02;
LAB_00048aa8:
        uVar9 = CONCAT44(uVar3,uVar3);
      }
      uStack_74 = CONCAT44((int)uVar9,(float)uStack_74);
      bVar8 = *(char *)(param_1 + 0x24) != '\0';
      cVar1 = '\0';
      if (bVar8) {
        cVar1 = *(char *)(param_1 + 0x10);
      }
      if (bVar8 && cVar1 != '\0') {
        uVar9 = FloatVectorAdd(uVar9,0x3f0000003f000000,2);
        uVar16 = FloatVectorAdd(CONCAT44(uVar10,(float)uStack_74),0xbf000000bf000000,2);
        uStack_74 = CONCAT44((int)uVar9,(int)uVar16);
      }
    }
    uVar10 = (int)uVar9;
    if (*(int *)(param_1 + 0x30) == 0) goto LAB_00048ba8;
    iVar2 = *(int *)(param_1 + 0x14);
    uVar10 = UnityEngine.Transform::get_position(&uStack_e0,*(int *)(param_1 + 0x30),0);
    if (iVar2 == 0) goto LAB_00048ba8;
    UnityEngine.Camera::WorldToScreenPoint(auStack_ec,iVar2,uStack_e0,uStack_dc,uStack_d8,0);
    uStack_6c = uStack_e4;
    uVar10 = uStack_e4;
    if (*(int *)(param_1 + 0x14) == 0) goto LAB_00048ba8;
    uVar10 = UnityEngine.Camera::ScreenToWorldPoint
                       (uStack_e4,&uStack_f8,*(int *)(param_1 + 0x14),(float)uStack_74,
                        uStack_74._4_4_,uStack_e4,0);
    uStack_6c = uStack_f0;
    uStack_74 = uStack_f8;
  }
  else {
    dVar18 = (double)func_0x00e0c234(SUB84((double)fVar11,0),
                                     (int)((ulonglong)(double)fVar11 >> 0x20),&uStack_68);
    if (0.0 <= fVar11) {
      if (dVar18 == 0.5) {
        dVar12 = (double)CONCAT44(puStack_64,uStack_68);
        func_0x00e0c230(uStack_68,puStack_64);
        uVar16 = FloatVectorAdd(CONCAT44(extraout_s1_04,(float)dVar12),0x3f8000003f800000,2);
        uVar10 = (undefined4)uVar16;
      }
      else {
        uVar16 = FloatVectorAdd(dVar12,0x3f0000003f000000,2);
        uVar10 = func_0x00e0c228((int)uVar16);
      }
    }
    else if (dVar18 == -0.5) {
      dVar12 = (double)CONCAT44(puStack_64,uStack_68);
      func_0x00e0c230(uStack_68,puStack_64);
      uVar16 = FloatVectorAdd(CONCAT44(extraout_s1_03,(float)dVar12),0xbf800000bf800000,2);
      uVar10 = (undefined4)uVar16;
    }
    else {
      uVar16 = FloatVectorAdd(dVar12,0xbf000000bf000000,2);
      uVar10 = func_0x00e0c22c((int)uVar16);
    }
    fVar11 = uStack_74._4_4_;
    uStack_74 = CONCAT44(uStack_74._4_4_,uVar10);
    uVar16 = CONCAT44((int)((ulonglong)dVar12 >> 0x20),uStack_74._4_4_);
    dVar12 = (double)func_0x00e0c234(uVar10,SUB84((double)uStack_74._4_4_,0),
                                     (int)((ulonglong)(double)uStack_74._4_4_ >> 0x20),&uStack_68);
    if (0.0 <= fVar11) {
      if (dVar12 == 0.5) {
        func_0x00e0c230(uStack_68,puStack_64);
        uVar16 = FloatVectorAdd(CONCAT44(extraout_s1_07,
                                         (float)(double)CONCAT44(puStack_64,uStack_68)),
                                0x3f8000003f800000,2);
        uVar10 = (undefined4)uVar16;
      }
      else {
        uVar16 = FloatVectorAdd(uVar16,0x3f0000003f000000,2);
        uVar10 = func_0x00e0c228((int)uVar16);
      }
    }
    else if (dVar12 == -0.5) {
      func_0x00e0c230(uStack_68,puStack_64);
      uVar16 = FloatVectorAdd(CONCAT44(extraout_s1_06,(float)(double)CONCAT44(puStack_64,uStack_68))
                              ,0xbf800000bf800000,2);
      uVar10 = (undefined4)uVar16;
    }
    else {
      uVar16 = FloatVectorAdd(uVar16,0xbf000000bf000000,2);
      uVar10 = func_0x00e0c22c((int)uVar16);
    }
    uStack_74 = CONCAT44(uVar10,(float)uStack_74);
    iVar2 = UnityEngine.Object::op_Inequality(uVar10,0,*(undefined4 *)(param_1 + 0x1c),0,0);
    if (iVar2 == 1) {
      uVar10 = extraout_s0_11;
      if (*(int *)(param_1 + 0x1c) == 0) goto LAB_00048ba8;
      iVar2 = UIPanel::get_cachedTransform();
      uVar10 = extraout_s0_12;
      if (iVar2 == 0) goto LAB_00048ba8;
      uVar10 = UnityEngine.Transform::TransformPoint
                         (&uStack_104,iVar2,(float)uStack_74,uStack_74._4_4_,uStack_6c,0);
LAB_000489be:
      uStack_74 = uStack_104;
      uStack_6c = uStack_fc;
    }
    else {
      iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x18),0,0);
      uVar10 = extraout_s0_13;
      if (iVar2 == 1) {
        if (*(int *)(param_1 + 0x18) == 0) goto LAB_00048ba8;
        iVar2 = UIWidget::get_cachedTransform(*(int *)(param_1 + 0x18),0);
        uVar10 = extraout_s0_14;
        if (iVar2 == 0) goto LAB_00048ba8;
        iVar2 = UnityEngine.Transform::get_parent(iVar2,0);
        iVar7 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
        uVar10 = extraout_s0_15;
        if (iVar7 == 1) {
          if (iVar2 == 0) goto LAB_00048ba8;
          uVar10 = UnityEngine.Transform::TransformPoint
                             (&uStack_110,iVar2,(float)uStack_74,uStack_74._4_4_,uStack_6c,0);
          uStack_fc = uStack_108;
          uStack_104 = uStack_110;
          goto LAB_000489be;
        }
      }
    }
    if (*(int *)(param_1 + 0x30) == 0) goto LAB_00048ba8;
    uVar10 = UnityEngine.Transform::get_position(auStack_11c,*(int *)(param_1 + 0x30),0);
    uStack_6c = uStack_114;
  }
  if (*(int *)(param_1 + 0x30) == 0) {
LAB_00048ba8:
    iVar2 = func_0x00e899f0(uVar10);
    return *(int *)(iVar2 + 0x1c);
  }
  UnityEngine.Transform::get_position(&uStack_128,*(int *)(param_1 + 0x30),0);
  iVar2 = UnityEngine.Vector3::op_Inequality
                    (0,uStack_128,uStack_124,uStack_120,(float)uStack_74,uStack_74._4_4_,uStack_6c,0
                    );
  if (iVar2 == 1) {
    uVar10 = extraout_s0_16;
    if (*(int *)(param_1 + 0x30) == 0) goto LAB_00048ba8;
    iVar2 = UnityEngine.Transform::set_position
                      (*(int *)(param_1 + 0x30),(float)uStack_74,uStack_74._4_4_,uStack_6c,0);
  }
  return iVar2;
}



