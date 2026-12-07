// UIWidget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// UnityEngine_Color_o UIWidget__get_color (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x2a204

void UIWidget::get_color(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x20);
  *param_1 = *(undefined8 *)(param_2 + 0x18);
  param_1[1] = uVar1;
  return;
}



// void UIWidget__set_alpha (UIWidget_o* __this, float value, const MethodInfo* method);
// RVA 0x2d8d8

void UIWidget::set_alpha(int param_1,undefined4 param_2)

{
  set_color(param_1,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
            *(undefined4 *)(param_1 + 0x20),param_2);
  return;
}



// UnityEngine_Transform_o* UIWidget__get_cachedTransform (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x33cf0

undefined4 UIWidget::get_cachedTransform(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x30),0,0);
  if (iVar1 == 0) {
    return *(undefined4 *)(param_1 + 0x30);
  }
  uVar2 = UnityEngine.Component::get_transform(param_1,0);
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  return uVar2;
}



// void UIWidget__set_color (UIWidget_o* __this, UnityEngine_Color_o value, const MethodInfo* method);
// RVA 0x343c8

void UIWidget::set_color(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                        undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141c0dc == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c648;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x61);
    *(undefined4 *)PTR_DAT_0127c648 = uVar1;
    cRam0141c0dc = '\x01';
  }
  uStack_24 = param_5;
  uStack_30 = param_2;
  uStack_2c = param_3;
  uStack_28 = param_4;
  uVar1 = func_0x00e91990(uVar1,&uStack_30);
  iVar2 = UnityEngine.Color::Equals(param_1 + 0x18,uVar1,0);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x18) = param_2;
    *(undefined4 *)(param_1 + 0x1c) = param_3;
    *(undefined4 *)(param_1 + 0x20) = param_4;
    *(undefined4 *)(param_1 + 0x24) = param_5;
    *(undefined1 *)(param_1 + 0x38) = 1;
  }
  return;
}



// void UIWidget__set_pivot (UIWidget_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x35304

int UIWidget::set_pivot(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  int iVar5;
  int extraout_r1_00;
  undefined4 *extraout_r2;
  undefined1 *puVar6;
  uint uVar7;
  undefined4 unaff_r8;
  int iVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined8 unaff_d9;
  undefined4 uVar11;
  undefined8 unaff_d10;
  undefined4 uVar12;
  undefined8 unaff_d11;
  undefined4 uVar13;
  undefined8 unaff_d12;
  undefined8 uVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  undefined1 ***pppuVar18;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined1 **ppuStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 *puStack_94;
  int iStack_90;
  int iStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  float fStack_78;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  int iStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  
  puVar6 = auStack_70 + 0x20;
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 == param_2) {
    return iVar1;
  }
  iVar1 = NGUIMath::CalculateWidgetCorners(iVar1,param_1);
  puStack_94 = puVar6;
  if (iVar1 == 0) goto LAB_00039574;
  if (*(int *)(iVar1 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar4 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar10 = *(undefined4 *)(iVar1 + 0x10);
  uVar11 = *(undefined4 *)(iVar1 + 0x14);
  *(int *)(param_1 + 0x28) = param_2;
  *(undefined1 *)(param_1 + 0x38) = 1;
  param_2 = NGUIMath::CalculateWidgetCorners(1,param_1);
  if (param_2 == 0) goto LAB_00039574;
  if (*(int *)(param_2 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar12 = *(undefined4 *)(param_2 + 0x10);
  uVar13 = *(undefined4 *)(param_2 + 0x14);
  iVar1 = get_cachedTransform(param_1);
  if (iVar1 == 0) goto LAB_00039574;
  unaff_r8 = 0;
  UnityEngine.Transform::get_position(&iStack_64,iVar1,0);
  UnityEngine.Transform::get_localPosition(auStack_70,iVar1,0);
  iVar2 = get_cachedTransform(param_1);
  puStack_94 = puStack_60;
  param_2 = iStack_64;
  if (iVar2 == 0) goto LAB_00039574;
  uVar14 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar11),
                          CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),uVar13),2,0x20);
  uVar17 = FloatVectorSub(CONCAT44(uVar4,uVar10),
                          CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar12),2,0x20);
  uStack_80 = 0;
  uVar9 = FloatVectorAdd(uVar14,CONCAT44(puStack_60,puStack_60),2);
  uVar14 = FloatVectorAdd(uVar17,CONCAT44(iStack_64,iStack_64),2);
  UnityEngine.Transform::set_position(iVar2,(int)uVar14,(int)uVar9,uStack_5c);
  iVar2 = get_cachedTransform(param_1);
  if (iVar2 == 0) goto LAB_00039574;
  UnityEngine.Transform::get_localPosition(&fStack_7c,iVar2,0);
  dVar15 = (double)func_0x00e0c234(SUB84((double)fStack_7c,0),
                                   (int)((ulonglong)(double)fStack_7c >> 0x20),&uStack_58);
  dVar16 = uStack_58;
  uVar10 = (undefined4)((ulonglong)uStack_58 >> 0x20);
  if (0.0 <= fStack_7c) {
    if (dVar15 != 0.5) {
      uVar14 = FloatVectorAdd(CONCAT44(uVar4,fStack_7c),0x3f0000003f000000,2);
      uVar10 = func_0x00e0c228((int)uVar14);
      goto LAB_0003949a;
    }
    func_0x00e0c230(SUB84(uStack_58,0),uVar10);
    uVar14 = FloatVectorAdd(CONCAT44(uVar4,(float)dVar16),0x3f8000003f800000,2);
  }
  else if (dVar15 == -0.5) {
    func_0x00e0c230(SUB84(uStack_58,0),uVar10);
    uVar14 = FloatVectorAdd(CONCAT44(uVar4,(float)dVar16),0xbf800000bf800000,2);
  }
  else {
    uVar14 = FloatVectorAdd(CONCAT44(uVar4,fStack_7c),0xbf000000bf000000,2);
    uVar10 = func_0x00e0c22c((int)uVar14);
LAB_0003949a:
    uVar14 = CONCAT44(uVar10,uVar10);
  }
  dVar16 = (double)func_0x00e0c234(SUB84((double)fStack_78,0),
                                   (int)((ulonglong)(double)fStack_78 >> 0x20),&uStack_58);
  param_2 = (int)uVar14;
  uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar10 = (undefined4)((ulonglong)uStack_58 >> 0x20);
  if (0.0 <= fStack_78) {
    if (dVar16 == 0.5) {
      func_0x00e0c230(SUB84(uStack_58,0),uVar10);
      uVar14 = FloatVectorAdd(CONCAT44(uVar4,(float)uStack_58),0x3f8000003f800000,2);
      uVar10 = (undefined4)uVar14;
    }
    else {
      uVar14 = FloatVectorAdd(CONCAT44(fStack_78,fStack_78),0x3f0000003f000000,2);
      uVar10 = func_0x00e0c228((int)uVar14);
    }
  }
  else if (dVar16 == -0.5) {
    func_0x00e0c230(SUB84(uStack_58,0),uVar10);
    uVar14 = FloatVectorAdd(CONCAT44(uVar4,(float)uStack_58),0xbf800000bf800000,2);
    uVar10 = (undefined4)uVar14;
  }
  else {
    uVar14 = FloatVectorAdd(CONCAT44(fStack_78,fStack_78),0xbf000000bf000000,2);
    uVar10 = func_0x00e0c22c((int)uVar14);
  }
  iVar2 = get_cachedTransform(param_1);
  if (iVar2 != 0) {
    uStack_80 = 0;
    iVar1 = UnityEngine.Transform::set_localPosition(iVar2,param_2,uVar10,uStack_68);
    return iVar1;
  }
LAB_00039574:
  func_0x00e899f0();
  uStack_84 = 0x39579;
  iVar2 = 0x141c050;
  uStack_9c = unaff_r8;
  iStack_90 = param_2;
  iStack_8c = iVar1;
  puStack_88 = auStack_70 + 0x68;
  if (cRam0141c050 == '\0') {
    uVar10 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar10;
    cRam0141c050 = '\x01';
  }
  iVar1 = 0;
  if ((extraout_r1 != 0) &&
     (iVar1 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                        (extraout_r1,*(undefined4 *)PTR_DAT_0127c744), iVar1 != 0)) {
    iVar8 = *(int *)(iVar1 + 0xc);
    if (iVar8 < 1) {
      iVar2 = 0;
    }
    else {
      uVar7 = 0;
      iVar2 = -1;
      do {
        if (*(uint *)(iVar1 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar1 + 0x10 + uVar7 * 4);
        if (iVar3 == 0) goto LAB_0003960e;
        iVar2 = UnityEngine.Mathf::Max(0,iVar2,*(undefined4 *)(iVar3 + 0x2c),0);
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < iVar8);
      iVar2 = iVar2 + 1;
    }
    return iVar2;
  }
LAB_0003960e:
  uVar14 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar14 >> 0x20);
  iVar8 = (int)uVar14;
  uStack_a0 = 0x39613;
  pppuVar18 = &ppuStack_a4;
  iVar3 = *(int *)(iVar8 + 0x2c);
  if (iVar3 != iVar5) {
    *(int *)(iVar8 + 0x2c) = iVar5;
    iStack_ac = iVar1;
    iStack_a8 = iVar2;
    ppuStack_a4 = &puStack_88;
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar8 + 0x34),0,0);
    if (iVar3 == 1) {
      iVar1 = *(int *)(iVar8 + 0x34);
      func_0x00e97d5c(&uStack_b4,4,iVar8);
      uVar10 = (*(code *)*puStack_b0)(uStack_b4);
      if (iVar1 == 0) {
        func_0x00e899f0(uVar10,uVar10);
        uVar10 = 0x3965f;
        if (cRam0141c0c0 == '\0') {
          uVar4 = func_0x00e8e864(0x80000080);
          *(undefined4 *)PTR_DAT_0127c728 = uVar4;
          uVar4 = func_0x00e8e864(0x800000ac);
          *(undefined4 *)PTR_DAT_0127c708 = uVar4;
          cRam0141c0c0 = '\x01';
        }
        if (extraout_r1_00 == 0) {
          uVar14 = func_0x00e899f0();
          iVar1 = (int)uVar14;
          *(undefined4 *)(iVar1 + 8) = *extraout_r2;
          *(int *)(iVar1 + 0x10) = (int)((ulonglong)uVar14 >> 0x20);
          *(undefined4 **)(iVar1 + 0x14) = extraout_r2;
          return iVar1;
        }
        iVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (extraout_r1_00,*(undefined4 *)PTR_DAT_0127c728);
        iVar1 = UnityEngine.Object::op_Equality(0,iVar2,0,0,iVar8,iVar1,pppuVar18,uVar10);
        if (iVar1 == 1) {
          iVar2 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                            (extraout_r1_00,*(undefined4 *)PTR_DAT_0127c708);
        }
        return iVar2;
      }
      iVar3 = UIPanel::MarkMaterialAsChanged(iVar1,uVar10,1,0);
    }
  }
  return iVar3;
}



// void UIWidget__set_depth (UIWidget_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x35614

int UIWidget::set_depth(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  undefined4 *extraout_r2;
  undefined8 uVar6;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar5 = (int)register0x00000054 + -8;
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 != param_2) {
    *(int *)(param_1 + 0x2c) = param_2;
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar1 == 1) {
      iVar1 = *(int *)(param_1 + 0x34);
      func_0x00e97d5c(&uStack_18,4,param_1);
      uVar2 = (*(code *)*uStack_14)(uStack_18);
      if (iVar1 == 0) {
        func_0x00e899f0(uVar2,uVar2);
        uVar2 = 0x3965f;
        if (cRam0141c0c0 == '\0') {
          uVar3 = func_0x00e8e864(0x80000080);
          *(undefined4 *)PTR_DAT_0127c728 = uVar3;
          uVar3 = func_0x00e8e864(0x800000ac);
          *(undefined4 *)PTR_DAT_0127c708 = uVar3;
          cRam0141c0c0 = '\x01';
        }
        if (extraout_r1 == 0) {
          uVar6 = func_0x00e899f0();
          iVar5 = (int)uVar6;
          *(undefined4 *)(iVar5 + 8) = *extraout_r2;
          *(int *)(iVar5 + 0x10) = (int)((ulonglong)uVar6 >> 0x20);
          *(undefined4 **)(iVar5 + 0x14) = extraout_r2;
          return iVar5;
        }
        iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (extraout_r1,*(undefined4 *)PTR_DAT_0127c728);
        iVar5 = UnityEngine.Object::op_Equality(0,iVar4,0,0,param_1,iVar1,iVar5,uVar2);
        if (iVar5 == 1) {
          iVar4 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                            (extraout_r1,*(undefined4 *)PTR_DAT_0127c708);
        }
        return iVar4;
      }
      iVar1 = UIPanel::MarkMaterialAsChanged(iVar1,uVar2,1,0);
    }
  }
  return iVar1;
}



// float UIWidget__get_alpha (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x36800

undefined4 UIWidget::get_alpha(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}



// UnityEngine_Vector2_o UIWidget__get_pivotOffset (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x3c0bc

undefined4 UIWidget::get_pivotOffset(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined4 extraout_s1;
  undefined4 uVar2;
  undefined4 extraout_s3;
  undefined8 uVar3;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined8 uVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  UnityEngine.Vector2::get_zero(auStack_20,0,0);
  func_0x00e97d5c(&uStack_18,0xd,param_2);
  (*(code *)*puStack_14)(&uStack_30,uStack_18);
  uVar1 = *(uint *)(param_2 + 0x28);
  uVar4 = CONCAT44(extraout_s1,uStack_30);
  if (uVar1 < 9) {
    if ((1 << (uVar1 & 0xff) & 0x92U) == 0) {
      uVar4 = FloatVectorSub(0xbf800000bf800000,CONCAT44(extraout_s7,uStack_28),2,0x20);
    }
    else {
      uVar4 = FloatVectorSub(uVar4,CONCAT44(extraout_s7,uStack_28),2,0x20);
      uVar4 = FloatVectorAdd(uVar4,0xbf800000bf800000,2);
      uVar4 = FloatVectorMult(uVar4,0x3f0000003f000000,2,0x20);
    }
  }
  if (uVar1 - 6 < 3) {
    uVar3 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_24),0x3f8000003f800000,2);
    uVar2 = (undefined4)uVar3;
  }
  else if (uVar1 - 3 < 3) {
    uVar3 = FloatVectorSub(CONCAT44(extraout_s3,uStack_24),CONCAT44(extraout_s5,uStack_2c),2,0x20);
    uVar3 = FloatVectorAdd(uVar3,0x3f8000003f800000,2);
    uVar3 = FloatVectorMult(uVar3,0x3f0000003f000000,2,0x20);
    uVar2 = (undefined4)uVar3;
  }
  else {
    uVar3 = FloatVectorNeg(CONCAT44(extraout_s5,uStack_2c),2,2);
    uVar2 = (undefined4)uVar3;
  }
  *param_1 = (int)uVar4;
  param_1[1] = uVar2;
  return (int)uVar4;
}



// int32_t UIWidget__get_depth (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x3d048

undefined4 UIWidget::get_depth(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2c);
}



// void UIWidget__ParentHasChanged (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x3df04

int UIWidget::ParentHasChanged(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r5;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int iStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
  if (iVar2 == 1) {
    iVar2 = get_cachedTransform(param_1);
    if (iVar2 == 0) {
LAB_00041fcc:
      func_0x00e899f0();
      uStack_1c = 0x41fd1;
      iStack_2c = param_1;
      iStack_28 = unaff_r5;
      piStack_20 = (int *)((int)register0x00000054 + -8);
      if (cRam0141c088 == '\0') {
        uVar4 = func_0x00e8e844(0x7b);
        *(undefined4 *)PTR_DAT_0127c6d0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
        uVar4 = func_0x00e8e7f8(0x17);
        *(undefined4 *)PTR_DAT_0127c388 = uVar4;
        uVar4 = func_0x00e8f1d0(0x91);
        *(undefined4 *)PTR_DAT_0127c944 = uVar4;
        cRam0141c088 = '\x01';
      }
      puVar1 = PTR_DAT_0127c7d4;
      iVar2 = *(int *)PTR_DAT_0127c7d4;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar2 + 0x50) + 0x1c) == 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c6d0,0);
        if (iVar2 == 0) {
          func_0x00e899f0();
          uStack_38 = 0x420ff;
          puStack_40 = puVar1;
          uStack_44 = 0x141c088;
          ppiStack_3c = &piStack_20;
          if (cRam0141c08c == '\0') {
            uVar4 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
            uVar4 = func_0x00e8e7f8(1);
            cRam0141c08c = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar4;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar2 = NGUITools::GetSystemCopyBufferProperty();
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            func_0x00e97d5c(&uStack_4c,0x17);
            uVar4 = (*(code *)*puStack_48)(uStack_4c,0,0);
            iVar2 = func_0x00031b08(uVar4,*(undefined4 *)PTR_DAT_0127c380);
          }
          return iVar2;
        }
        uVar4 = *(undefined4 *)PTR_DAT_0127c944;
        func_0x00e97d5c(&uStack_34,0x39);
        uVar4 = (*(code *)*puStack_30)(uStack_34,uVar4,0x28);
        iVar2 = *(int *)puVar1;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar2 = *(int *)puVar1;
        }
        *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x1c) = uVar4;
        iVar2 = *(int *)puVar1;
      }
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar1;
      }
      return *(int *)(*(int *)(iVar2 + 0x50) + 0x1c);
    }
    unaff_r5 = UnityEngine.Transform::get_parent(iVar2,0);
    iVar3 = UnityEngine.Object::op_Inequality(0,unaff_r5,0,0);
    iVar2 = 0;
    if (iVar3 != 0) {
      do {
        if (*(int *)(param_1 + 0x34) == 0) goto LAB_00041fcc;
        uVar4 = UIPanel::get_cachedTransform(*(int *)(param_1 + 0x34),0);
        iVar2 = UnityEngine.Object::op_Equality(0,unaff_r5,uVar4,0);
        if (iVar2 != 0) {
          return iVar2;
        }
        if (*(int *)(param_1 + 0x34) == 0) goto LAB_00041fcc;
        iVar2 = UIPanel::WatchesTransform(*(int *)(param_1 + 0x34),unaff_r5,0);
        if (iVar2 != 1) {
          func_0x00e97d5c(&iStack_18,0xf,param_1);
          iVar2 = (*(code *)*puStack_14)(iStack_18);
          if ((iVar2 != 1) || (iVar2 = UnityEngine.Application::get_isPlaying(0,0), iVar2 == 1)) {
            func_0x00e97d5c(&iStack_18,5,param_1);
            (*(code *)*puStack_14)(iStack_18,0);
          }
          *(undefined4 *)(param_1 + 0x34) = 0;
          iVar2 = CreatePanel(param_1);
          return iVar2;
        }
        if (unaff_r5 == 0) goto LAB_00041fcc;
        unaff_r5 = UnityEngine.Transform::get_parent(unaff_r5,0);
        iVar2 = UnityEngine.Object::op_Inequality(0,unaff_r5,0,0);
      } while (iVar2 == 1);
    }
  }
  return iVar2;
}



// int32_t UIWidget__get_visibleFlag (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40684

undefined4 UIWidget::get_visibleFlag(int param_1)

{
  return *(undefined4 *)(param_1 + 0x68);
}



// void UIWidget__set_visibleFlag (UIWidget_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x406b4

void UIWidget::set_visibleFlag(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x68) = param_2;
  return;
}



// bool UIWidget__get_isVisible (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40814

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool UIWidget::get_isVisible(void)

{
  float fVar1;
  
  fVar1 = (float)get_finalAlpha();
  return _UNK_00044834 < fVar1;
}



// float UIWidget__get_finalAlpha (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40838

undefined4 UIWidget::get_finalAlpha(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 unaff_d8;
  undefined8 uVar4;
  undefined8 uStack_34;
  undefined8 uStack_2c;
  int iStack_24;
  
  iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x34),0,0);
  if (iVar2 == 1) {
    CreatePanel(param_1);
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
  uVar4 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0x24));
  if (iVar2 == 1) {
    if (*(int *)(param_1 + 0x34) == 0) {
      iVar2 = func_0x00e899f0();
      iStack_24 = param_1;
      if (cRam0141c0d8 == '\0') {
        uVar3 = func_0x00e8e7f8(0x88);
        *(undefined4 *)PTR_DAT_0127c818 = uVar3;
        cRam0141c0d8 = '\x01';
      }
      UnityEngine.Color::get_white(&uStack_34,0,0);
      *(undefined8 *)(iVar2 + 0x18) = uStack_34;
      *(undefined8 *)(iVar2 + 0x20) = uStack_2c;
      puVar1 = PTR_DAT_0127c818;
      *(undefined4 *)(iVar2 + 0x28) = 4;
      *(undefined1 *)(iVar2 + 0x38) = 1;
      *(undefined1 *)(iVar2 + 0x39) = 1;
      *(undefined4 *)(iVar2 + 0x68) = 0xffffffff;
      uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
      UIGeometry::_ctor();
      *(undefined4 *)(iVar2 + 0x6c) = uVar3;
      uVar3 = UnityEngine.MonoBehaviour::_ctor(iVar2,0);
      return uVar3;
    }
    uVar3 = UIPanel::get_alpha(*(int *)(param_1 + 0x34),0);
    uVar4 = FloatVectorMult(uVar4,CONCAT44(uVar3,uVar3),2,0x20);
  }
  return (int)uVar4;
}



// void UIWidget___ctor (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x4088c

void UIWidget::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (cRam0141c0d8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x88);
    *(undefined4 *)PTR_DAT_0127c818 = uVar2;
    cRam0141c0d8 = '\x01';
  }
  UnityEngine.Color::get_white(&uStack_20,0,0);
  *(undefined8 *)(param_1 + 0x18) = uStack_20;
  *(undefined8 *)(param_1 + 0x20) = uStack_18;
  puVar1 = PTR_DAT_0127c818;
  *(undefined4 *)(param_1 + 0x28) = 4;
  *(undefined1 *)(param_1 + 0x38) = 1;
  *(undefined1 *)(param_1 + 0x39) = 1;
  *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIGeometry::_ctor();
  *(undefined4 *)(param_1 + 0x6c) = uVar2;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// void UIWidget__CreatePanel (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x4090c

int UIWidget::CreatePanel(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141c0e4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    uVar1 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar1;
    cRam0141c0e4 = '\x01';
  }
  iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x34),0,0);
  if ((iVar2 == 1) && (iVar2 = UnityEngine.Behaviour::get_enabled(param_1,0), iVar2 == 1)) {
    uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
    iVar2 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      iVar2 = func_0x00e97f1c();
    }
    iVar2 = NGUITools::GetActive(iVar2,uVar1);
    if (iVar2 == 1) {
      func_0x00e97d5c(&uStack_18,4,param_1);
      uVar1 = (*(code *)*puStack_14)(uStack_18);
      iVar2 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
      if (iVar2 == 1) {
        uVar1 = get_cachedTransform(param_1);
        if (((*(byte *)(*(int *)PTR_DAT_0127c824 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c824 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar1 = UIPanel::Find(0,uVar1,0);
        *(undefined4 *)(param_1 + 0x34) = uVar1;
        iVar2 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
        if (iVar2 == 1) {
          CheckLayer(param_1);
          if (*(int *)(param_1 + 0x34) == 0) {
            iVar2 = func_0x00e899f0();
            return *(int *)(iVar2 + 0x28);
          }
          UIPanel::AddWidget(*(int *)(param_1 + 0x34),param_1,0);
          iVar2 = 1;
          *(undefined1 *)(param_1 + 0x38) = 1;
        }
      }
    }
  }
  return iVar2;
}



// int32_t UIWidget__get_pivot (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40a28

undefined4 UIWidget::get_pivot(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}



// UnityEngine_Material_o* UIWidget__get_material (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40a2c

undefined4 UIWidget::get_material(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// void UIWidget__set_material (UIWidget_o* __this, UnityEngine_Material_o* value, const MethodInfo* method);
// RVA 0x40a30

int UIWidget::set_material(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *unaff_r4;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int iStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),param_2,0);
  if (iVar2 != 1) {
    return iVar2;
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if ((iVar2 != 1) ||
     (iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0), iVar2 != 1))
  {
LAB_00044a78:
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x10) = param_2;
    *(undefined4 *)(param_1 + 0x14) = 0;
    iVar2 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
    if (iVar2 != 1) {
      return iVar2;
    }
    if (cRam0141c0e4 == '\0') {
      uVar1 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
      uVar1 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar1;
      cRam0141c0e4 = '\x01';
    }
    iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if ((iVar2 == 1) && (iVar2 = UnityEngine.Behaviour::get_enabled(param_1,0), iVar2 == 1)) {
      uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
      iVar2 = *(int *)PTR_DAT_0127c7d4;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        iVar2 = func_0x00e97f1c();
      }
      iVar2 = NGUITools::GetActive(iVar2,uVar1);
      if (iVar2 == 1) {
        func_0x00e97d5c(&uStack_18,4,param_1);
        uVar1 = (*(code *)*unaff_r4)(uStack_18);
        iVar2 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
        if (iVar2 == 1) {
          uVar1 = get_cachedTransform(param_1);
          if (((*(byte *)(*(int *)PTR_DAT_0127c824 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c824 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar1 = UIPanel::Find(0,uVar1,0);
          *(undefined4 *)(param_1 + 0x34) = uVar1;
          iVar2 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
          if (iVar2 == 1) {
            CheckLayer(param_1);
            if (*(int *)(param_1 + 0x34) == 0) {
              iVar2 = func_0x00e899f0();
              return *(int *)(iVar2 + 0x28);
            }
            UIPanel::AddWidget(*(int *)(param_1 + 0x34),param_1,0);
            iVar2 = 1;
            *(undefined1 *)(param_1 + 0x38) = 1;
          }
        }
      }
    }
    return iVar2;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    UIPanel::RemoveWidget(*(int *)(param_1 + 0x34),param_1,0);
    goto LAB_00044a78;
  }
  iVar2 = func_0x00e899f0();
  uStack_18 = 0x44a9f;
  uStack_20 = 0;
  iStack_28 = param_1;
  uStack_24 = param_2;
  iStack_1c = (int)register0x00000054 + -8;
  func_0x00e97d5c(&uStack_30,4,iVar2);
  iVar3 = (*(code *)*puStack_2c)(uStack_30);
  iVar4 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
  if (iVar4 == 0) goto LAB_00044b4e;
  puVar6 = (undefined4 *)0x0;
  if (iVar3 != 0) {
    uVar1 = UnityEngine.Material::get_mainTexture(iVar3,0);
    iVar4 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
    if (iVar4 == 1) {
      uVar1 = UnityEngine.Material::get_mainTexture(iVar3,0);
      *(undefined4 *)(iVar2 + 0x14) = uVar1;
      goto LAB_00044b4e;
    }
    puVar6 = (undefined4 *)(iVar2 + 0x14);
    iVar3 = UnityEngine.Object::op_Inequality(0,*puVar6,0,0);
    if (iVar3 != 1) goto LAB_00044b4e;
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x34),0,0);
    if (iVar3 == 1) {
      if (*(int *)(iVar2 + 0x34) == 0) goto LAB_00044b54;
      UIPanel::RemoveWidget(*(int *)(iVar2 + 0x34),iVar2,0);
    }
    *(undefined4 *)(iVar2 + 0x34) = 0;
    if (*(int *)(iVar2 + 0x10) != 0) {
      UnityEngine.Material::set_mainTexture(*(int *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14),0);
      iVar3 = UnityEngine.Behaviour::get_enabled(iVar2,0);
      if (iVar3 == 1) {
        CreatePanel(iVar2);
      }
LAB_00044b4e:
      return *(int *)(iVar2 + 0x14);
    }
  }
LAB_00044b54:
  uVar7 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20);
  iVar3 = (int)uVar7;
  uStack_34 = 0x44b59;
  uStack_3c = 0;
  iStack_44 = iVar2;
  puStack_40 = puVar6;
  piStack_38 = &iStack_1c;
  func_0x00e97d5c(&uStack_4c,4,iVar3);
  iVar2 = (*(code *)*puStack_48)(uStack_4c);
  iVar4 = UnityEngine.Object::op_Equality(0,iVar2,0,0);
  if (iVar4 == 0) {
    if (iVar2 == 0) goto LAB_00044c08;
    uVar5 = UnityEngine.Material::get_mainTexture(iVar2,0);
    iVar2 = UnityEngine.Object::op_Inequality(0,uVar5,uVar1,0);
    if (iVar2 != 1) {
      return iVar2;
    }
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x34),0,0);
  if (iVar2 == 1) {
    if (*(int *)(iVar3 + 0x34) == 0) goto LAB_00044c08;
    UIPanel::RemoveWidget(*(int *)(iVar3 + 0x34),iVar3,0);
  }
  *(undefined4 *)(iVar3 + 0x34) = 0;
  *(undefined4 *)(iVar3 + 0x14) = uVar1;
  func_0x00e97d5c(&uStack_4c,4,iVar3);
  iVar2 = (*(code *)*puStack_48)(uStack_4c);
  iVar4 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
  if (iVar4 == 1) {
    if (iVar2 == 0) {
LAB_00044c08:
      iVar2 = func_0x00e899f0();
      iVar3 = UnityEngine.Object::op_Equality
                        (0,*(undefined4 *)(iVar2 + 0x34),0,0,iVar3,&piStack_38,0x44c0d);
      if (iVar3 == 1) {
        CreatePanel(iVar2);
      }
      return *(int *)(iVar2 + 0x34);
    }
    UnityEngine.Material::set_mainTexture(iVar2,uVar1,0);
    iVar4 = UnityEngine.Behaviour::get_enabled(iVar3,0);
    if (iVar4 == 1) {
      iVar4 = CreatePanel(iVar3);
    }
  }
  return iVar4;
}



// UnityEngine_Texture_o* UIWidget__get_mainTexture (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40aa0

int UIWidget::get_mainTexture(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 unaff_r6;
  undefined8 uVar7;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  func_0x00e97d5c(&iStack_1c,4,param_1);
  iVar1 = (*(code *)*puStack_18)(iStack_1c);
  iVar2 = UnityEngine.Object::op_Inequality(0,iVar1,0,0);
  if (iVar2 == 0) goto LAB_00044b4e;
  puVar6 = (undefined4 *)0x0;
  if (iVar1 != 0) {
    uVar3 = UnityEngine.Material::get_mainTexture(iVar1,0);
    iVar2 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
    if (iVar2 == 1) {
      uVar3 = UnityEngine.Material::get_mainTexture(iVar1,0);
      *(undefined4 *)(param_1 + 0x14) = uVar3;
      goto LAB_00044b4e;
    }
    puVar6 = (undefined4 *)(param_1 + 0x14);
    iVar1 = UnityEngine.Object::op_Inequality(0,*puVar6,0,0);
    if (iVar1 != 1) goto LAB_00044b4e;
    unaff_r6 = 0;
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
    if (iVar1 == 1) {
      if (*(int *)(param_1 + 0x34) == 0) goto LAB_00044b54;
      UIPanel::RemoveWidget(*(int *)(param_1 + 0x34),param_1,0);
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      UnityEngine.Material::set_mainTexture
                (*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),0);
      iVar1 = UnityEngine.Behaviour::get_enabled(param_1,0);
      if (iVar1 == 1) {
        CreatePanel(param_1);
      }
LAB_00044b4e:
      return *(int *)(param_1 + 0x14);
    }
  }
LAB_00044b54:
  uVar7 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
  iVar1 = (int)uVar7;
  uStack_20 = 0x44b59;
  iStack_30 = param_1;
  puStack_2c = puVar6;
  uStack_28 = unaff_r6;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  func_0x00e97d5c(&uStack_38,4,iVar1);
  iVar2 = (*(code *)*puStack_34)(uStack_38);
  iVar4 = UnityEngine.Object::op_Equality(0,iVar2,0,0);
  if (iVar4 == 0) {
    if (iVar2 == 0) goto LAB_00044c08;
    uVar5 = UnityEngine.Material::get_mainTexture(iVar2,0);
    iVar2 = UnityEngine.Object::op_Inequality(0,uVar5,uVar3,0);
    if (iVar2 != 1) {
      return iVar2;
    }
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x34),0,0);
  if (iVar2 == 1) {
    if (*(int *)(iVar1 + 0x34) == 0) goto LAB_00044c08;
    UIPanel::RemoveWidget(*(int *)(iVar1 + 0x34),iVar1,0);
  }
  *(undefined4 *)(iVar1 + 0x34) = 0;
  *(undefined4 *)(iVar1 + 0x14) = uVar3;
  func_0x00e97d5c(&uStack_38,4,iVar1);
  iVar2 = (*(code *)*puStack_34)(uStack_38);
  iVar4 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
  if (iVar4 == 1) {
    if (iVar2 == 0) {
LAB_00044c08:
      iVar2 = func_0x00e899f0();
      iVar1 = UnityEngine.Object::op_Equality
                        (0,*(undefined4 *)(iVar2 + 0x34),0,0,iVar1,&piStack_24,0x44c0d);
      if (iVar1 == 1) {
        CreatePanel(iVar2);
      }
      return *(int *)(iVar2 + 0x34);
    }
    UnityEngine.Material::set_mainTexture(iVar2,uVar3,0);
    iVar4 = UnityEngine.Behaviour::get_enabled(iVar1,0);
    if (iVar4 == 1) {
      iVar4 = CreatePanel(iVar1);
    }
  }
  return iVar4;
}



// void UIWidget__set_mainTexture (UIWidget_o* __this, UnityEngine_Texture_o* value, const MethodInfo* method);
// RVA 0x40b58

int UIWidget::set_mainTexture(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  func_0x00e97d5c(&uStack_1c,4,param_1);
  iVar1 = (*(code *)*uStack_18)(uStack_1c);
  iVar2 = UnityEngine.Object::op_Equality(0,iVar1,0,0);
  if (iVar2 == 0) {
    if (iVar1 == 0) goto LAB_00044c08;
    uVar3 = UnityEngine.Material::get_mainTexture(iVar1,0);
    iVar1 = UnityEngine.Object::op_Inequality(0,uVar3,param_2,0);
    if (iVar1 != 1) {
      return iVar1;
    }
  }
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
  if (iVar1 == 1) {
    if (*(int *)(param_1 + 0x34) == 0) goto LAB_00044c08;
    UIPanel::RemoveWidget(*(int *)(param_1 + 0x34),param_1,0);
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x14) = param_2;
  func_0x00e97d5c(&uStack_1c,4,param_1);
  iVar1 = (*(code *)*uStack_18)(uStack_1c);
  iVar2 = UnityEngine.Object::op_Inequality(0,iVar1,0,0);
  if (iVar2 == 1) {
    if (iVar1 == 0) {
LAB_00044c08:
      iVar1 = func_0x00e899f0();
      iVar2 = UnityEngine.Object::op_Equality
                        (0,*(undefined4 *)(iVar1 + 0x34),0,0,param_1,(int)register0x00000054 + -8,
                         0x44c0d);
      if (iVar2 == 1) {
        CreatePanel(iVar1);
      }
      return *(int *)(iVar1 + 0x34);
    }
    UnityEngine.Material::set_mainTexture(iVar1,param_2,0);
    iVar2 = UnityEngine.Behaviour::get_enabled(param_1,0);
    if (iVar2 == 1) {
      iVar2 = CreatePanel(param_1);
    }
  }
  return iVar2;
}



// UIPanel_o* UIWidget__get_panel (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40c0c

undefined4 UIWidget::get_panel(int param_1)

{
  int iVar1;
  
  iVar1 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x34),0,0);
  if (iVar1 == 1) {
    CreatePanel(param_1);
  }
  return *(undefined4 *)(param_1 + 0x34);
}



// void UIWidget__set_panel (UIWidget_o* __this, UIPanel_o* value, const MethodInfo* method);
// RVA 0x40c2c

void UIWidget::set_panel(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  return;
}



// int32_t UIWidget__CompareFunc (Il2CppObject* __this, UIWidget_o* left, UIWidget_o* right, const MethodInfo* method);
// RVA 0x40c30

int UIWidget::CompareFunc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == 0 || param_3 == 0) {
    iVar1 = func_0x00e899f0();
    *(undefined1 *)(iVar1 + 0x38) = 1;
    return iVar1;
  }
  if (*(int *)(param_3 + 0x2c) < *(int *)(param_2 + 0x2c)) {
    return 1;
  }
  iVar1 = 0;
  if (*(int *)(param_2 + 0x2c) < *(int *)(param_3 + 0x2c)) {
    iVar1 = -1;
  }
  return iVar1;
}



// void UIWidget__MarkAsChangedLite (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40c58

void UIWidget::MarkAsChangedLite(int param_1)

{
  *(undefined1 *)(param_1 + 0x38) = 1;
  return;
}



// void UIWidget__MarkAsChanged (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40c60

void UIWidget::MarkAsChanged(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141c0e0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    cRam0141c0e0 = '\x01';
  }
  *(undefined1 *)(param_1 + 0x38) = 1;
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
  if ((iVar2 == 1) && (iVar2 = UnityEngine.Behaviour::get_enabled(param_1,0), iVar2 == 1)) {
    uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
    iVar2 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      iVar2 = func_0x00e97f1c();
    }
    iVar2 = NGUITools::GetActive(iVar2,uVar1);
    if ((iVar2 == 1) && (iVar2 = UnityEngine.Application::get_isPlaying(0,0), iVar2 == 0)) {
      func_0x00e97d5c(&uStack_18,4,param_1);
      uVar1 = (*(code *)*puStack_14)(uStack_18);
      iVar2 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
      if (iVar2 == 1) {
        if (*(int *)(param_1 + 0x34) == 0) {
          iVar2 = func_0x00e899f0();
          if (cRam0141c0e8 == '\0') {
            uVar1 = func_0x00e8f1d0(0x9a);
            *(undefined4 *)PTR_DAT_0127c968 = uVar1;
            cRam0141c0e8 = '\x01';
          }
          iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x34),0,0);
          if (iVar3 == 1) {
            if ((*(int *)(iVar2 + 0x34) != 0) &&
               (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(iVar2 + 0x34),0), iVar3 != 0)
               ) {
              iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
              iVar4 = UnityEngine.Component::get_gameObject(iVar2,0);
              if (iVar4 != 0) {
                iVar4 = UnityEngine.GameObject::get_layer(iVar4,0);
                if (iVar3 == iVar4) {
                  return;
                }
                UnityEngine.Debug::LogWarning(0,*(undefined4 *)PTR_DAT_0127c968,iVar2,0);
                iVar3 = UnityEngine.Component::get_gameObject(iVar2,0);
                if (((*(int *)(iVar2 + 0x34) != 0) &&
                    (iVar2 = UnityEngine.Component::get_gameObject(*(int *)(iVar2 + 0x34),0),
                    iVar2 != 0)) && (uVar1 = UnityEngine.GameObject::get_layer(iVar2,0), iVar3 != 0)
                   ) {
                  if (pcRam01423e88 == (code *)0x0) {
                    pcRam01423e88 =
                         (code *)func_0x00e8c184("UnityEngine.GameObject::set_layer(System.Int32)");
                  }
                    /* WARNING: Could not recover jumptable at 0x004f10b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam01423e88)(iVar3,uVar1);
                  return;
                }
              }
            }
            func_0x00e899f0();
          }
          return;
        }
        UIPanel::AddWidget(*(int *)(param_1 + 0x34),param_1,0);
        CheckLayer(param_1);
      }
    }
  }
  return;
}



// void UIWidget__CheckLayer (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40d2c

void UIWidget::CheckLayer(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (cRam0141c0e8 == '\0') {
    uVar1 = func_0x00e8f1d0(0x9a);
    *(undefined4 *)PTR_DAT_0127c968 = uVar1;
    cRam0141c0e8 = '\x01';
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
  if (iVar2 == 1) {
    if ((*(int *)(param_1 + 0x34) != 0) &&
       (iVar2 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x34),0), iVar2 != 0)) {
      iVar2 = UnityEngine.GameObject::get_layer(iVar2,0);
      iVar3 = UnityEngine.Component::get_gameObject(param_1,0);
      if (iVar3 != 0) {
        iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
        if (iVar2 == iVar3) {
          return;
        }
        UnityEngine.Debug::LogWarning(0,*(undefined4 *)PTR_DAT_0127c968,param_1,0);
        iVar2 = UnityEngine.Component::get_gameObject(param_1,0);
        if (((*(int *)(param_1 + 0x34) != 0) &&
            (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x34),0), iVar3 != 0))
           && (uVar1 = UnityEngine.GameObject::get_layer(iVar3,0), iVar2 != 0)) {
          if (pcRam01423e88 == (code *)0x0) {
            pcRam01423e88 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::set_layer(System.Int32)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f10b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e88)(iVar2,uVar1);
          return;
        }
      }
    }
    func_0x00e899f0();
  }
  return;
}



// void UIWidget__CheckParent (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40de0

int UIWidget::CheckParent(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r5;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int iStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
  if (iVar2 == 1) {
    iVar2 = get_cachedTransform(param_1);
    if (iVar2 == 0) {
LAB_00041fcc:
      func_0x00e899f0();
      uStack_1c = 0x41fd1;
      iStack_2c = param_1;
      iStack_28 = unaff_r5;
      piStack_20 = (int *)((int)register0x00000054 + -8);
      if (cRam0141c088 == '\0') {
        uVar4 = func_0x00e8e844(0x7b);
        *(undefined4 *)PTR_DAT_0127c6d0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
        uVar4 = func_0x00e8e7f8(0x17);
        *(undefined4 *)PTR_DAT_0127c388 = uVar4;
        uVar4 = func_0x00e8f1d0(0x91);
        *(undefined4 *)PTR_DAT_0127c944 = uVar4;
        cRam0141c088 = '\x01';
      }
      puVar1 = PTR_DAT_0127c7d4;
      iVar2 = *(int *)PTR_DAT_0127c7d4;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar2 + 0x50) + 0x1c) == 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c6d0,0);
        if (iVar2 == 0) {
          func_0x00e899f0();
          uStack_38 = 0x420ff;
          puStack_40 = puVar1;
          uStack_44 = 0x141c088;
          ppiStack_3c = &piStack_20;
          if (cRam0141c08c == '\0') {
            uVar4 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
            uVar4 = func_0x00e8e7f8(1);
            cRam0141c08c = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar4;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar2 = NGUITools::GetSystemCopyBufferProperty();
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            func_0x00e97d5c(&uStack_4c,0x17);
            uVar4 = (*(code *)*puStack_48)(uStack_4c,0,0);
            iVar2 = func_0x00031b08(uVar4,*(undefined4 *)PTR_DAT_0127c380);
          }
          return iVar2;
        }
        uVar4 = *(undefined4 *)PTR_DAT_0127c944;
        func_0x00e97d5c(&uStack_34,0x39);
        uVar4 = (*(code *)*puStack_30)(uStack_34,uVar4,0x28);
        iVar2 = *(int *)puVar1;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar2 = *(int *)puVar1;
        }
        *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x1c) = uVar4;
        iVar2 = *(int *)puVar1;
      }
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar1;
      }
      return *(int *)(*(int *)(iVar2 + 0x50) + 0x1c);
    }
    unaff_r5 = UnityEngine.Transform::get_parent(iVar2,0);
    iVar3 = UnityEngine.Object::op_Inequality(0,unaff_r5,0,0);
    iVar2 = 0;
    if (iVar3 != 0) {
      do {
        if (*(int *)(param_1 + 0x34) == 0) goto LAB_00041fcc;
        uVar4 = UIPanel::get_cachedTransform(*(int *)(param_1 + 0x34),0);
        iVar2 = UnityEngine.Object::op_Equality(0,unaff_r5,uVar4,0);
        if (iVar2 != 0) {
          return iVar2;
        }
        if (*(int *)(param_1 + 0x34) == 0) goto LAB_00041fcc;
        iVar2 = UIPanel::WatchesTransform(*(int *)(param_1 + 0x34),unaff_r5,0);
        if (iVar2 != 1) {
          func_0x00e97d5c(&iStack_18,0xf,param_1);
          iVar2 = (*(code *)*puStack_14)(iStack_18);
          if ((iVar2 != 1) || (iVar2 = UnityEngine.Application::get_isPlaying(0,0), iVar2 == 1)) {
            func_0x00e97d5c(&iStack_18,5,param_1);
            (*(code *)*puStack_14)(iStack_18,0);
          }
          *(undefined4 *)(param_1 + 0x34) = 0;
          iVar2 = CreatePanel(param_1);
          return iVar2;
        }
        if (unaff_r5 == 0) goto LAB_00041fcc;
        unaff_r5 = UnityEngine.Transform::get_parent(unaff_r5,0);
        iVar2 = UnityEngine.Object::op_Inequality(0,unaff_r5,0,0);
      } while (iVar2 == 1);
    }
  }
  return iVar2;
}



// void UIWidget__Awake (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40de4

void UIWidget::Awake(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  uVar1 = UnityEngine.Application::get_isPlaying(0,0);
  *(undefined1 *)(param_1 + 0x39) = uVar1;
  return;
}



// void UIWidget__OnEnable (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40e00

void UIWidget::OnEnable(int param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  *(undefined1 *)(param_1 + 0x38) = 1;
  func_0x00e97d5c(&uStack_14,0xf,param_1);
  (*(code *)*puStack_10)(uStack_14);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}



// void UIWidget__Start (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40e38

void UIWidget::Start(undefined4 param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x11,param_1);
  (*(code *)*puStack_10)(uStack_14);
  CreatePanel(param_1);
  return;
}



// void UIWidget__Update (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40e5c

int UIWidget::Update(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *extraout_r2;
  int extraout_r3;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  undefined4 extraout_s1;
  ulonglong uVar10;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 uVar11;
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  float fStack_238;
  float fStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  double dStack_220;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float fStack_10;
  
  CheckLayer();
  iVar1 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x34),0,0);
  if (iVar1 == 1) {
    CreatePanel(param_1);
  }
  iVar1 = get_cachedTransform(param_1);
  if (iVar1 != 0) {
    iVar1 = UnityEngine.Transform::get_localScale(&uStack_18,iVar1,0);
    if (fStack_10 == 1.0) {
      return iVar1;
    }
    if (*(int *)(param_1 + 0x30) != 0) {
      iVar1 = UnityEngine.Transform::set_localScale
                        (*(int *)(param_1 + 0x30),uStack_18,uStack_14,0x3f800000);
      return iVar1;
    }
  }
  iVar1 = func_0x00e899f0();
  iStack_2c = param_1;
  func_0x00e97d5c(&uStack_34,0xf,iVar1);
  iVar2 = (*(code *)*puStack_30)(uStack_34);
  if (iVar2 == 0) {
    func_0x00e97d5c(&uStack_34,5,iVar1);
    (*(code *)*puStack_30)(uStack_34,0);
LAB_00044f18:
    *(undefined4 *)(iVar1 + 0x34) = 0;
    return 0;
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(int *)(iVar1 + 0x34),0,0);
  if (iVar2 != 1) goto LAB_00044f18;
  iVar2 = *(int *)(iVar1 + 0x34);
  if (iVar2 != 0) {
    UIPanel::RemoveWidget(iVar2,iVar1,0);
    goto LAB_00044f18;
  }
  iVar1 = func_0x00e899f0();
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x34),0,0);
  if (iVar2 != 1) {
    return iVar2;
  }
  if (*(int *)(iVar1 + 0x34) != 0) {
    iVar2 = UIPanel::RemoveWidget(*(int *)(iVar1 + 0x34),iVar1,0);
    *(undefined4 *)(iVar1 + 0x34) = 0;
    return iVar2;
  }
  uVar15 = func_0x00e899f0();
  iVar1 = (int)uVar15;
  if (cRam0141c0ec == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141c0ec = '\x01';
  }
  func_0x00e97d5c(&uStack_c0,4,iVar1);
  uVar3 = (*(code *)*puStack_bc)(uStack_c0);
  iVar2 = UnityEngine.Object::op_Equality(0,uVar3,0,0);
  if (iVar2 != 0) {
    return 0;
  }
  func_0x00e97d5c(&uStack_c0,0x12,iVar1);
  uVar4 = (*(code *)*puStack_bc)(uStack_c0);
  bVar9 = uVar4 == 0;
  if (bVar9) {
    uVar4 = (uint)*(byte *)(iVar1 + 0x38);
  }
  if (bVar9 && uVar4 == 0) {
    iVar2 = *(int *)(iVar1 + 0x6c);
    if (iVar2 != 0) {
      uVar4 = *(uint *)(iVar2 + 8);
    }
    if (iVar2 != 0 && uVar4 != 0) {
      if (*(int *)(uVar4 + 0xc) < 1) {
        return 0;
      }
      if (extraout_r3 != 1) {
        return 0;
      }
      iVar1 = get_cachedTransform(iVar1);
      if (iVar1 != 0) {
        UnityEngine.Transform::get_localToWorldMatrix(&uStack_c0,iVar1,0);
        UnityEngine.Matrix4x4::op_Multiply(&uStack_100,0,*extraout_r2,extraout_r2[1]);
        UIGeometry::ApplyTransform(iVar2,uStack_100,uStack_fc,uStack_f8);
        return 0;
      }
    }
  }
  else {
    *(undefined1 *)(iVar1 + 0x38) = 0;
    uVar3 = *(undefined4 *)(iVar1 + 0x3c);
    iVar2 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      iVar2 = func_0x00e97f1c();
    }
    uVar16 = NGUITools::GetActive(iVar2,uVar3);
    iVar2 = (int)((ulonglong)uVar16 >> 0x20);
    if ((int)uVar16 == 1) {
      *(int *)(iVar1 + 0x34) = (int)((ulonglong)uVar15 >> 0x20);
      if (*(int *)(iVar1 + 0x6c) != 0) {
        UIGeometry::Clear();
        iVar2 = *(int *)(iVar1 + 0x6c);
        if (iVar2 != 0) {
          uVar8 = *(undefined4 *)(iVar2 + 8);
          uVar3 = *(undefined4 *)(iVar2 + 0xc);
          uVar7 = *(undefined4 *)(iVar2 + 0x10);
          func_0x00e97d5c(&uStack_c0,0x13,iVar1);
          (*(code *)*puStack_bc)(uStack_c0,uVar8,uVar3,uVar7);
          iVar5 = *(int *)(iVar1 + 0x6c);
          iVar2 = 0;
          if (iVar5 != 0) {
            iVar2 = *(int *)(iVar5 + 8);
          }
          if (iVar5 != 0 && iVar2 != 0) {
            if (*(int *)(iVar2 + 0xc) < 1) {
              return 1;
            }
            get_pivotOffset(&uStack_6c,iVar1);
            UnityEngine.Vector2::op_Implicit(&uStack_78,0,uStack_6c,uStack_68);
            func_0x00e97d5c(&uStack_c0,0xc,iVar1);
            (*(code *)*puStack_bc)(&uStack_80,uStack_c0);
            if (*(int *)(iVar1 + 0x6c) != 0) {
              uVar15 = FloatVectorMult(CONCAT44(uStack_78,uStack_78),CONCAT44(extraout_s1,uStack_80)
                                       ,2,0x20);
              uVar16 = FloatVectorMult(CONCAT44(uStack_74,uStack_74),CONCAT44(extraout_s3,uStack_7c)
                                       ,2,0x20);
              UIGeometry::ApplyOffset(*(int *)(iVar1 + 0x6c),(int)uVar15,(int)uVar16,uStack_70);
              iVar2 = *(int *)(iVar1 + 0x6c);
              iVar1 = get_cachedTransform(iVar1);
              if (iVar1 != 0) {
                UnityEngine.Transform::get_localToWorldMatrix(&uStack_c0,iVar1,0);
                UnityEngine.Matrix4x4::op_Multiply(&uStack_100,0,*extraout_r2,extraout_r2[1]);
                if (iVar2 != 0) {
                  UIGeometry::ApplyTransform(iVar2,uStack_100,uStack_fc,uStack_f8);
                  return 1;
                }
              }
            }
          }
        }
      }
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x6c);
      if (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 8);
      }
      if (iVar1 != 0 && iVar2 != 0) {
        if (*(int *)(iVar2 + 0xc) < 1) {
          return 0;
        }
        UIGeometry::Clear();
        return 1;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x6c) != 0) {
    iVar1 = UIGeometry::WriteToBuffers();
    return iVar1;
  }
  iVar1 = func_0x00e899f0();
  iVar2 = get_cachedTransform();
  if (iVar2 == 0) goto LAB_00045698;
  UnityEngine.Transform::get_localScale(&uStack_22c,iVar2,0);
  iVar2 = UnityEngine.Mathf::RoundToInt(0,uStack_22c,0);
  iVar5 = UnityEngine.Mathf::RoundToInt(0,uStack_228,0);
  iVar6 = get_cachedTransform(iVar1);
  if (iVar6 == 0) goto LAB_00045698;
  uVar15 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  uVar11 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
  UnityEngine.Transform::get_localPosition(&fStack_238,iVar6,0);
  uVar3 = UnityEngine.Mathf::RoundToInt(0,uStack_230,0);
  uVar16 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  if (((iVar2 % 2 == 1) && (*(uint *)(iVar1 + 0x28) < 8)) &&
     ((1 << (*(uint *)(iVar1 + 0x28) & 0xff) & 0x92U) != 0)) {
    uVar3 = func_0x00e0c228(fStack_238);
    uVar10 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0x3f0000003f000000,2);
  }
  else {
    dVar13 = (double)func_0x00e0c234(SUB84((double)fStack_238,0),
                                     (int)((ulonglong)(double)fStack_238 >> 0x20),&dStack_220);
    dVar14 = dStack_220;
    uVar3 = (undefined4)((ulonglong)dStack_220 >> 0x20);
    if (0.0 <= fStack_238) {
      if (dVar13 != 0.5) {
        uVar12 = FloatVectorAdd(CONCAT44(fStack_238,fStack_238),0x3f0000003f000000,2);
        uVar4 = func_0x00e0c228((int)uVar12);
        goto LAB_0004557e;
      }
      uVar4 = func_0x00e0c230(SUB84(dStack_220,0),uVar3);
      uVar10 = CONCAT44(extraout_s1_01,(float)dVar14);
      if ((uVar4 & 1) != 0) {
        uVar12 = 0x3f8000003f800000;
        goto LAB_0004554e;
      }
    }
    else if (dVar13 == -0.5) {
      uVar4 = func_0x00e0c230(SUB84(dStack_220,0),uVar3);
      uVar10 = CONCAT44(extraout_s1_00,(float)dVar14);
      if ((uVar4 & 1) != 0) {
        uVar12 = 0xbf800000bf800000;
LAB_0004554e:
        uVar10 = FloatVectorAdd(uVar10,uVar12,2);
      }
    }
    else {
      uVar12 = FloatVectorAdd(CONCAT44(fStack_238,fStack_238),0xbf000000bf000000,2);
      uVar4 = func_0x00e0c22c((int)uVar12);
LAB_0004557e:
      uVar10 = (ulonglong)uVar4;
    }
  }
  if ((iVar5 % 2 == 1) && (*(int *)(iVar1 + 0x28) - 3U < 3)) {
    uVar3 = func_0x00e0c22c();
    uVar12 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0xbf000000bf000000,2);
    uVar3 = (undefined4)uVar12;
  }
  else {
    dVar14 = (double)func_0x00e0c234(SUB84((double)fStack_234,0),
                                     (int)((ulonglong)(double)fStack_234 >> 0x20),&dStack_220);
    uVar3 = (undefined4)((ulonglong)dStack_220 >> 0x20);
    if (0.0 <= fStack_234) {
      if (dVar14 == 0.5) {
        func_0x00e0c230(SUB84(dStack_220,0),uVar3);
        uVar12 = FloatVectorAdd(CONCAT44(uVar3,(float)dStack_220),0x3f8000003f800000,2);
        uVar3 = (undefined4)uVar12;
      }
      else {
        uVar12 = FloatVectorAdd(CONCAT44(fStack_234,fStack_234),0x3f0000003f000000,2);
        uVar3 = func_0x00e0c228((int)uVar12);
      }
    }
    else if (dVar14 == -0.5) {
      func_0x00e0c230(SUB84(dStack_220,0),uVar3);
      uVar12 = FloatVectorAdd(CONCAT44(uVar3,(float)dStack_220),0xbf800000bf800000,2);
      uVar3 = (undefined4)uVar12;
    }
    else {
      uVar12 = FloatVectorAdd(CONCAT44(fStack_234,fStack_234),0xbf000000bf000000,2);
      uVar3 = func_0x00e0c22c((int)uVar12);
    }
  }
  iVar2 = get_cachedTransform(iVar1);
  if (iVar2 != 0) {
    UnityEngine.Transform::set_localPosition(iVar2,(int)uVar10,uVar3,(int)uVar16,0);
    iVar1 = get_cachedTransform(iVar1);
    if (iVar1 != 0) {
      iVar1 = UnityEngine.Transform::set_localScale(iVar1,(int)uVar15,(int)uVar11,0x3f800000,0);
      return iVar1;
    }
  }
LAB_00045698:
  uVar3 = func_0x00e899f0();
  iVar1 = UnityEngine.Vector2::get_one(uVar3,0,0);
  return iVar1;
}



// void UIWidget__OnDisable (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40ec0

int UIWidget::OnDisable(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *extraout_r2;
  int extraout_r3;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  undefined4 extraout_s1;
  ulonglong uVar10;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 uVar11;
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  float fStack_220;
  float fStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  double dStack_208;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  func_0x00e97d5c(&uStack_18,0xf,param_1);
  iVar1 = (*(code *)*puStack_14)(uStack_18);
  if (iVar1 == 0) {
    func_0x00e97d5c(&uStack_18,5,param_1);
    (*(code *)*puStack_14)(uStack_18,0);
LAB_00044f18:
    *(undefined4 *)(param_1 + 0x34) = 0;
    return 0;
  }
  iVar1 = UnityEngine.Object::op_Inequality(0,*(int *)(param_1 + 0x34),0,0);
  if (iVar1 != 1) goto LAB_00044f18;
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != 0) {
    UIPanel::RemoveWidget(iVar1,param_1,0);
    goto LAB_00044f18;
  }
  iVar1 = func_0x00e899f0();
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x34),0,0);
  if (iVar2 != 1) {
    return iVar2;
  }
  if (*(int *)(iVar1 + 0x34) != 0) {
    iVar2 = UIPanel::RemoveWidget(*(int *)(iVar1 + 0x34),iVar1,0);
    *(undefined4 *)(iVar1 + 0x34) = 0;
    return iVar2;
  }
  uVar15 = func_0x00e899f0();
  iVar1 = (int)uVar15;
  if (cRam0141c0ec == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141c0ec = '\x01';
  }
  func_0x00e97d5c(&uStack_a4,4,iVar1);
  uVar3 = (*(code *)*puStack_a0)(uStack_a4);
  iVar2 = UnityEngine.Object::op_Equality(0,uVar3,0,0);
  if (iVar2 != 0) {
    return 0;
  }
  func_0x00e97d5c(&uStack_a4,0x12,iVar1);
  uVar4 = (*(code *)*puStack_a0)(uStack_a4);
  bVar9 = uVar4 == 0;
  if (bVar9) {
    uVar4 = (uint)*(byte *)(iVar1 + 0x38);
  }
  if (bVar9 && uVar4 == 0) {
    iVar2 = *(int *)(iVar1 + 0x6c);
    if (iVar2 != 0) {
      uVar4 = *(uint *)(iVar2 + 8);
    }
    if (iVar2 != 0 && uVar4 != 0) {
      if (*(int *)(uVar4 + 0xc) < 1) {
        return 0;
      }
      if (extraout_r3 != 1) {
        return 0;
      }
      iVar1 = get_cachedTransform(iVar1);
      if (iVar1 != 0) {
        UnityEngine.Transform::get_localToWorldMatrix(&uStack_a4,iVar1,0);
        UnityEngine.Matrix4x4::op_Multiply(&uStack_e4,0,*extraout_r2,extraout_r2[1]);
        UIGeometry::ApplyTransform(iVar2,uStack_e4,uStack_e0,uStack_dc);
        return 0;
      }
    }
  }
  else {
    *(undefined1 *)(iVar1 + 0x38) = 0;
    uVar3 = *(undefined4 *)(iVar1 + 0x3c);
    iVar2 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      iVar2 = func_0x00e97f1c();
    }
    uVar16 = NGUITools::GetActive(iVar2,uVar3);
    iVar2 = (int)((ulonglong)uVar16 >> 0x20);
    if ((int)uVar16 == 1) {
      *(int *)(iVar1 + 0x34) = (int)((ulonglong)uVar15 >> 0x20);
      if (*(int *)(iVar1 + 0x6c) != 0) {
        UIGeometry::Clear();
        iVar2 = *(int *)(iVar1 + 0x6c);
        if (iVar2 != 0) {
          uVar8 = *(undefined4 *)(iVar2 + 8);
          uVar3 = *(undefined4 *)(iVar2 + 0xc);
          uVar7 = *(undefined4 *)(iVar2 + 0x10);
          func_0x00e97d5c(&uStack_a4,0x13,iVar1);
          (*(code *)*puStack_a0)(uStack_a4,uVar8,uVar3,uVar7);
          iVar5 = *(int *)(iVar1 + 0x6c);
          iVar2 = 0;
          if (iVar5 != 0) {
            iVar2 = *(int *)(iVar5 + 8);
          }
          if (iVar5 != 0 && iVar2 != 0) {
            if (*(int *)(iVar2 + 0xc) < 1) {
              return 1;
            }
            get_pivotOffset(&uStack_50,iVar1);
            UnityEngine.Vector2::op_Implicit(&uStack_5c,0,uStack_50,uStack_4c);
            func_0x00e97d5c(&uStack_a4,0xc,iVar1);
            (*(code *)*puStack_a0)(&uStack_64,uStack_a4);
            if (*(int *)(iVar1 + 0x6c) != 0) {
              uVar15 = FloatVectorMult(CONCAT44(uStack_5c,uStack_5c),CONCAT44(extraout_s1,uStack_64)
                                       ,2,0x20);
              uVar16 = FloatVectorMult(CONCAT44(uStack_58,uStack_58),CONCAT44(extraout_s3,uStack_60)
                                       ,2,0x20);
              UIGeometry::ApplyOffset(*(int *)(iVar1 + 0x6c),(int)uVar15,(int)uVar16,uStack_54);
              iVar2 = *(int *)(iVar1 + 0x6c);
              iVar1 = get_cachedTransform(iVar1);
              if (iVar1 != 0) {
                UnityEngine.Transform::get_localToWorldMatrix(&uStack_a4,iVar1,0);
                UnityEngine.Matrix4x4::op_Multiply(&uStack_e4,0,*extraout_r2,extraout_r2[1]);
                if (iVar2 != 0) {
                  UIGeometry::ApplyTransform(iVar2,uStack_e4,uStack_e0,uStack_dc);
                  return 1;
                }
              }
            }
          }
        }
      }
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x6c);
      if (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 8);
      }
      if (iVar1 != 0 && iVar2 != 0) {
        if (*(int *)(iVar2 + 0xc) < 1) {
          return 0;
        }
        UIGeometry::Clear();
        return 1;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x6c) != 0) {
    iVar1 = UIGeometry::WriteToBuffers();
    return iVar1;
  }
  iVar1 = func_0x00e899f0();
  iVar2 = get_cachedTransform();
  if (iVar2 == 0) goto LAB_00045698;
  UnityEngine.Transform::get_localScale(&uStack_214,iVar2,0);
  iVar2 = UnityEngine.Mathf::RoundToInt(0,uStack_214,0);
  iVar5 = UnityEngine.Mathf::RoundToInt(0,uStack_210,0);
  iVar6 = get_cachedTransform(iVar1);
  if (iVar6 == 0) goto LAB_00045698;
  uVar15 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  uVar11 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
  UnityEngine.Transform::get_localPosition(&fStack_220,iVar6,0);
  uVar3 = UnityEngine.Mathf::RoundToInt(0,uStack_218,0);
  uVar16 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  if (((iVar2 % 2 == 1) && (*(uint *)(iVar1 + 0x28) < 8)) &&
     ((1 << (*(uint *)(iVar1 + 0x28) & 0xff) & 0x92U) != 0)) {
    uVar3 = func_0x00e0c228(fStack_220);
    uVar10 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0x3f0000003f000000,2);
  }
  else {
    dVar13 = (double)func_0x00e0c234(SUB84((double)fStack_220,0),
                                     (int)((ulonglong)(double)fStack_220 >> 0x20),&dStack_208);
    dVar14 = dStack_208;
    uVar3 = (undefined4)((ulonglong)dStack_208 >> 0x20);
    if (0.0 <= fStack_220) {
      if (dVar13 != 0.5) {
        uVar12 = FloatVectorAdd(CONCAT44(fStack_220,fStack_220),0x3f0000003f000000,2);
        uVar4 = func_0x00e0c228((int)uVar12);
        goto LAB_0004557e;
      }
      uVar4 = func_0x00e0c230(SUB84(dStack_208,0),uVar3);
      uVar10 = CONCAT44(extraout_s1_01,(float)dVar14);
      if ((uVar4 & 1) != 0) {
        uVar12 = 0x3f8000003f800000;
        goto LAB_0004554e;
      }
    }
    else if (dVar13 == -0.5) {
      uVar4 = func_0x00e0c230(SUB84(dStack_208,0),uVar3);
      uVar10 = CONCAT44(extraout_s1_00,(float)dVar14);
      if ((uVar4 & 1) != 0) {
        uVar12 = 0xbf800000bf800000;
LAB_0004554e:
        uVar10 = FloatVectorAdd(uVar10,uVar12,2);
      }
    }
    else {
      uVar12 = FloatVectorAdd(CONCAT44(fStack_220,fStack_220),0xbf000000bf000000,2);
      uVar4 = func_0x00e0c22c((int)uVar12);
LAB_0004557e:
      uVar10 = (ulonglong)uVar4;
    }
  }
  if ((iVar5 % 2 == 1) && (*(int *)(iVar1 + 0x28) - 3U < 3)) {
    uVar3 = func_0x00e0c22c();
    uVar12 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0xbf000000bf000000,2);
    uVar3 = (undefined4)uVar12;
  }
  else {
    dVar14 = (double)func_0x00e0c234(SUB84((double)fStack_21c,0),
                                     (int)((ulonglong)(double)fStack_21c >> 0x20),&dStack_208);
    uVar3 = (undefined4)((ulonglong)dStack_208 >> 0x20);
    if (0.0 <= fStack_21c) {
      if (dVar14 == 0.5) {
        func_0x00e0c230(SUB84(dStack_208,0),uVar3);
        uVar12 = FloatVectorAdd(CONCAT44(uVar3,(float)dStack_208),0x3f8000003f800000,2);
        uVar3 = (undefined4)uVar12;
      }
      else {
        uVar12 = FloatVectorAdd(CONCAT44(fStack_21c,fStack_21c),0x3f0000003f000000,2);
        uVar3 = func_0x00e0c228((int)uVar12);
      }
    }
    else if (dVar14 == -0.5) {
      func_0x00e0c230(SUB84(dStack_208,0),uVar3);
      uVar12 = FloatVectorAdd(CONCAT44(uVar3,(float)dStack_208),0xbf800000bf800000,2);
      uVar3 = (undefined4)uVar12;
    }
    else {
      uVar12 = FloatVectorAdd(CONCAT44(fStack_21c,fStack_21c),0xbf000000bf000000,2);
      uVar3 = func_0x00e0c22c((int)uVar12);
    }
  }
  iVar2 = get_cachedTransform(iVar1);
  if (iVar2 != 0) {
    UnityEngine.Transform::set_localPosition(iVar2,(int)uVar10,uVar3,(int)uVar16,0);
    iVar1 = get_cachedTransform(iVar1);
    if (iVar1 != 0) {
      iVar1 = UnityEngine.Transform::set_localScale(iVar1,(int)uVar15,(int)uVar11,0x3f800000,0);
      return iVar1;
    }
  }
LAB_00045698:
  uVar3 = func_0x00e899f0();
  iVar1 = UnityEngine.Vector2::get_one(uVar3,0,0);
  return iVar1;
}



// void UIWidget__OnDestroy (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40f24

int UIWidget::OnDestroy(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *extraout_r2;
  int extraout_r3;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  undefined4 extraout_s1;
  ulonglong uVar10;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 uVar11;
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  float fStack_208;
  float fStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  double dStack_1f0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
  if (iVar1 != 1) {
    return iVar1;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    iVar1 = UIPanel::RemoveWidget(*(int *)(param_1 + 0x34),param_1,0);
    *(undefined4 *)(param_1 + 0x34) = 0;
    return iVar1;
  }
  uVar15 = func_0x00e899f0();
  iVar1 = (int)uVar15;
  if (cRam0141c0ec == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141c0ec = '\x01';
  }
  func_0x00e97d5c(&uStack_8c,4,iVar1);
  uVar2 = (*(code *)*puStack_88)(uStack_8c);
  iVar3 = UnityEngine.Object::op_Equality(0,uVar2,0,0);
  if (iVar3 != 0) {
    return 0;
  }
  func_0x00e97d5c(&uStack_8c,0x12,iVar1);
  uVar4 = (*(code *)*puStack_88)(uStack_8c);
  bVar9 = uVar4 == 0;
  if (bVar9) {
    uVar4 = (uint)*(byte *)(iVar1 + 0x38);
  }
  if (bVar9 && uVar4 == 0) {
    iVar3 = *(int *)(iVar1 + 0x6c);
    if (iVar3 != 0) {
      uVar4 = *(uint *)(iVar3 + 8);
    }
    if (iVar3 != 0 && uVar4 != 0) {
      if (*(int *)(uVar4 + 0xc) < 1) {
        return 0;
      }
      if (extraout_r3 != 1) {
        return 0;
      }
      iVar1 = get_cachedTransform(iVar1);
      if (iVar1 != 0) {
        UnityEngine.Transform::get_localToWorldMatrix(&uStack_8c,iVar1,0);
        UnityEngine.Matrix4x4::op_Multiply(&uStack_cc,0,*extraout_r2,extraout_r2[1]);
        UIGeometry::ApplyTransform(iVar3,uStack_cc,uStack_c8,uStack_c4);
        return 0;
      }
    }
  }
  else {
    *(undefined1 *)(iVar1 + 0x38) = 0;
    uVar2 = *(undefined4 *)(iVar1 + 0x3c);
    iVar3 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      iVar3 = func_0x00e97f1c();
    }
    uVar16 = NGUITools::GetActive(iVar3,uVar2);
    iVar3 = (int)((ulonglong)uVar16 >> 0x20);
    if ((int)uVar16 == 1) {
      *(int *)(iVar1 + 0x34) = (int)((ulonglong)uVar15 >> 0x20);
      if (*(int *)(iVar1 + 0x6c) != 0) {
        UIGeometry::Clear();
        iVar3 = *(int *)(iVar1 + 0x6c);
        if (iVar3 != 0) {
          uVar8 = *(undefined4 *)(iVar3 + 8);
          uVar2 = *(undefined4 *)(iVar3 + 0xc);
          uVar7 = *(undefined4 *)(iVar3 + 0x10);
          func_0x00e97d5c(&uStack_8c,0x13,iVar1);
          (*(code *)*puStack_88)(uStack_8c,uVar8,uVar2,uVar7);
          iVar5 = *(int *)(iVar1 + 0x6c);
          iVar3 = 0;
          if (iVar5 != 0) {
            iVar3 = *(int *)(iVar5 + 8);
          }
          if (iVar5 != 0 && iVar3 != 0) {
            if (*(int *)(iVar3 + 0xc) < 1) {
              return 1;
            }
            get_pivotOffset(&uStack_38,iVar1);
            UnityEngine.Vector2::op_Implicit(&uStack_44,0,uStack_38,uStack_34);
            func_0x00e97d5c(&uStack_8c,0xc,iVar1);
            (*(code *)*puStack_88)(&uStack_4c,uStack_8c);
            if (*(int *)(iVar1 + 0x6c) != 0) {
              uVar15 = FloatVectorMult(CONCAT44(uStack_44,uStack_44),CONCAT44(extraout_s1,uStack_4c)
                                       ,2,0x20);
              uVar16 = FloatVectorMult(CONCAT44(uStack_40,uStack_40),CONCAT44(extraout_s3,uStack_48)
                                       ,2,0x20);
              UIGeometry::ApplyOffset(*(int *)(iVar1 + 0x6c),(int)uVar15,(int)uVar16,uStack_3c);
              iVar3 = *(int *)(iVar1 + 0x6c);
              iVar1 = get_cachedTransform(iVar1);
              if (iVar1 != 0) {
                UnityEngine.Transform::get_localToWorldMatrix(&uStack_8c,iVar1,0);
                UnityEngine.Matrix4x4::op_Multiply(&uStack_cc,0,*extraout_r2,extraout_r2[1]);
                if (iVar3 != 0) {
                  UIGeometry::ApplyTransform(iVar3,uStack_cc,uStack_c8,uStack_c4);
                  return 1;
                }
              }
            }
          }
        }
      }
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x6c);
      if (iVar1 != 0) {
        iVar3 = *(int *)(iVar1 + 8);
      }
      if (iVar1 != 0 && iVar3 != 0) {
        if (*(int *)(iVar3 + 0xc) < 1) {
          return 0;
        }
        UIGeometry::Clear();
        return 1;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x6c) != 0) {
    iVar1 = UIGeometry::WriteToBuffers();
    return iVar1;
  }
  iVar1 = func_0x00e899f0();
  iVar3 = get_cachedTransform();
  if (iVar3 == 0) goto LAB_00045698;
  UnityEngine.Transform::get_localScale(&uStack_1fc,iVar3,0);
  iVar3 = UnityEngine.Mathf::RoundToInt(0,uStack_1fc,0);
  iVar5 = UnityEngine.Mathf::RoundToInt(0,uStack_1f8,0);
  iVar6 = get_cachedTransform(iVar1);
  if (iVar6 == 0) goto LAB_00045698;
  uVar15 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  uVar11 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
  UnityEngine.Transform::get_localPosition(&fStack_208,iVar6,0);
  uVar2 = UnityEngine.Mathf::RoundToInt(0,uStack_200,0);
  uVar16 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
  if (((iVar3 % 2 == 1) && (*(uint *)(iVar1 + 0x28) < 8)) &&
     ((1 << (*(uint *)(iVar1 + 0x28) & 0xff) & 0x92U) != 0)) {
    uVar2 = func_0x00e0c228(fStack_208);
    uVar10 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2);
  }
  else {
    dVar13 = (double)func_0x00e0c234(SUB84((double)fStack_208,0),
                                     (int)((ulonglong)(double)fStack_208 >> 0x20),&dStack_1f0);
    dVar14 = dStack_1f0;
    uVar2 = (undefined4)((ulonglong)dStack_1f0 >> 0x20);
    if (0.0 <= fStack_208) {
      if (dVar13 != 0.5) {
        uVar12 = FloatVectorAdd(CONCAT44(fStack_208,fStack_208),0x3f0000003f000000,2);
        uVar4 = func_0x00e0c228((int)uVar12);
        goto LAB_0004557e;
      }
      uVar4 = func_0x00e0c230(SUB84(dStack_1f0,0),uVar2);
      uVar10 = CONCAT44(extraout_s1_01,(float)dVar14);
      if ((uVar4 & 1) != 0) {
        uVar12 = 0x3f8000003f800000;
        goto LAB_0004554e;
      }
    }
    else if (dVar13 == -0.5) {
      uVar4 = func_0x00e0c230(SUB84(dStack_1f0,0),uVar2);
      uVar10 = CONCAT44(extraout_s1_00,(float)dVar14);
      if ((uVar4 & 1) != 0) {
        uVar12 = 0xbf800000bf800000;
LAB_0004554e:
        uVar10 = FloatVectorAdd(uVar10,uVar12,2);
      }
    }
    else {
      uVar12 = FloatVectorAdd(CONCAT44(fStack_208,fStack_208),0xbf000000bf000000,2);
      uVar4 = func_0x00e0c22c((int)uVar12);
LAB_0004557e:
      uVar10 = (ulonglong)uVar4;
    }
  }
  if ((iVar5 % 2 == 1) && (*(int *)(iVar1 + 0x28) - 3U < 3)) {
    uVar2 = func_0x00e0c22c();
    uVar12 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0xbf000000bf000000,2);
    uVar2 = (undefined4)uVar12;
  }
  else {
    dVar14 = (double)func_0x00e0c234(SUB84((double)fStack_204,0),
                                     (int)((ulonglong)(double)fStack_204 >> 0x20),&dStack_1f0);
    uVar2 = (undefined4)((ulonglong)dStack_1f0 >> 0x20);
    if (0.0 <= fStack_204) {
      if (dVar14 == 0.5) {
        func_0x00e0c230(SUB84(dStack_1f0,0),uVar2);
        uVar12 = FloatVectorAdd(CONCAT44(uVar2,(float)dStack_1f0),0x3f8000003f800000,2);
        uVar2 = (undefined4)uVar12;
      }
      else {
        uVar12 = FloatVectorAdd(CONCAT44(fStack_204,fStack_204),0x3f0000003f000000,2);
        uVar2 = func_0x00e0c228((int)uVar12);
      }
    }
    else if (dVar14 == -0.5) {
      func_0x00e0c230(SUB84(dStack_1f0,0),uVar2);
      uVar12 = FloatVectorAdd(CONCAT44(uVar2,(float)dStack_1f0),0xbf800000bf800000,2);
      uVar2 = (undefined4)uVar12;
    }
    else {
      uVar12 = FloatVectorAdd(CONCAT44(fStack_204,fStack_204),0xbf000000bf000000,2);
      uVar2 = func_0x00e0c22c((int)uVar12);
    }
  }
  iVar3 = get_cachedTransform(iVar1);
  if (iVar3 != 0) {
    UnityEngine.Transform::set_localPosition(iVar3,(int)uVar10,uVar2,(int)uVar16,0);
    iVar1 = get_cachedTransform(iVar1);
    if (iVar1 != 0) {
      iVar1 = UnityEngine.Transform::set_localScale(iVar1,(int)uVar15,(int)uVar11,0x3f800000,0);
      return iVar1;
    }
  }
LAB_00045698:
  uVar2 = func_0x00e899f0();
  iVar1 = UnityEngine.Vector2::get_one(uVar2,0,0);
  return iVar1;
}



// bool UIWidget__UpdateGeometry (UIWidget_o* __this, UIPanel_o* p, UnityEngine_Matrix4x4_o* worldToPanel, bool parentMoved, bool generateNormals, const MethodInfo* method);
// RVA 0x40f54

undefined4 UIWidget::UpdateGeometry(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  undefined4 extraout_s1;
  ulonglong uVar10;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  double dVar14;
  double dVar15;
  undefined8 uVar16;
  float fStack_1f8;
  float fStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  double dStack_1e0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141c0ec == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    cRam0141c0ec = '\x01';
  }
  func_0x00e97d5c(&uStack_7c,4,param_1);
  uVar1 = (*(code *)*puStack_78)(uStack_7c);
  iVar2 = UnityEngine.Object::op_Equality(0,uVar1,0,0);
  if (iVar2 != 0) {
    return 0;
  }
  func_0x00e97d5c(&uStack_7c,0x12,param_1);
  uVar3 = (*(code *)*puStack_78)(uStack_7c);
  bVar9 = uVar3 == 0;
  if (bVar9) {
    uVar3 = (uint)*(byte *)(param_1 + 0x38);
  }
  if (bVar9 && uVar3 == 0) {
    iVar2 = *(int *)(param_1 + 0x6c);
    if (iVar2 != 0) {
      uVar3 = *(uint *)(iVar2 + 8);
    }
    if (iVar2 != 0 && uVar3 != 0) {
      if (*(int *)(uVar3 + 0xc) < 1) {
        return 0;
      }
      if (param_4 != 1) {
        return 0;
      }
      iVar4 = get_cachedTransform(param_1);
      if (iVar4 != 0) {
        UnityEngine.Transform::get_localToWorldMatrix(&uStack_7c,iVar4,0);
        UnityEngine.Matrix4x4::op_Multiply(&uStack_bc,0,*param_3,param_3[1]);
        UIGeometry::ApplyTransform(iVar2,uStack_bc,uStack_b8,uStack_b4);
        return 0;
      }
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x38) = 0;
    uVar1 = *(undefined4 *)(param_1 + 0x3c);
    iVar2 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      iVar2 = func_0x00e97f1c();
    }
    uVar16 = NGUITools::GetActive(iVar2,uVar1);
    iVar2 = (int)((ulonglong)uVar16 >> 0x20);
    if ((int)uVar16 == 1) {
      *(undefined4 *)(param_1 + 0x34) = param_2;
      if (*(int *)(param_1 + 0x6c) != 0) {
        UIGeometry::Clear();
        iVar2 = *(int *)(param_1 + 0x6c);
        if (iVar2 != 0) {
          uVar8 = *(undefined4 *)(iVar2 + 8);
          uVar1 = *(undefined4 *)(iVar2 + 0xc);
          uVar7 = *(undefined4 *)(iVar2 + 0x10);
          func_0x00e97d5c(&uStack_7c,0x13,param_1);
          (*(code *)*puStack_78)(uStack_7c,uVar8,uVar1,uVar7);
          iVar4 = *(int *)(param_1 + 0x6c);
          iVar2 = 0;
          if (iVar4 != 0) {
            iVar2 = *(int *)(iVar4 + 8);
          }
          if (iVar4 != 0 && iVar2 != 0) {
            if (*(int *)(iVar2 + 0xc) < 1) {
              return 1;
            }
            get_pivotOffset(&uStack_28,param_1);
            UnityEngine.Vector2::op_Implicit(&uStack_34,0,uStack_28,uStack_24);
            func_0x00e97d5c(&uStack_7c,0xc,param_1);
            (*(code *)*puStack_78)(&uStack_3c,uStack_7c);
            if (*(int *)(param_1 + 0x6c) != 0) {
              uVar16 = FloatVectorMult(CONCAT44(uStack_34,uStack_34),CONCAT44(extraout_s1,uStack_3c)
                                       ,2,0x20);
              uVar11 = FloatVectorMult(CONCAT44(uStack_30,uStack_30),CONCAT44(extraout_s3,uStack_38)
                                       ,2,0x20);
              UIGeometry::ApplyOffset(*(int *)(param_1 + 0x6c),(int)uVar16,(int)uVar11,uStack_2c);
              iVar2 = *(int *)(param_1 + 0x6c);
              iVar4 = get_cachedTransform(param_1);
              if (iVar4 != 0) {
                UnityEngine.Transform::get_localToWorldMatrix(&uStack_7c,iVar4,0);
                UnityEngine.Matrix4x4::op_Multiply(&uStack_bc,0,*param_3,param_3[1]);
                if (iVar2 != 0) {
                  UIGeometry::ApplyTransform(iVar2,uStack_bc,uStack_b8,uStack_b4);
                  return 1;
                }
              }
            }
          }
        }
      }
    }
    else {
      iVar4 = *(int *)(param_1 + 0x6c);
      if (iVar4 != 0) {
        iVar2 = *(int *)(iVar4 + 8);
      }
      if (iVar4 != 0 && iVar2 != 0) {
        if (*(int *)(iVar2 + 0xc) < 1) {
          return 0;
        }
        UIGeometry::Clear();
        return 1;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  if (*(int *)(iVar2 + 0x6c) != 0) {
    uVar1 = UIGeometry::WriteToBuffers();
    return uVar1;
  }
  iVar2 = func_0x00e899f0();
  iVar4 = get_cachedTransform();
  if (iVar4 == 0) goto LAB_00045698;
  UnityEngine.Transform::get_localScale(&uStack_1ec,iVar4,0);
  iVar4 = UnityEngine.Mathf::RoundToInt(0,uStack_1ec,0);
  iVar5 = UnityEngine.Mathf::RoundToInt(0,uStack_1e8,0);
  iVar6 = get_cachedTransform(iVar2);
  if (iVar6 == 0) goto LAB_00045698;
  uVar16 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
  uVar12 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
  UnityEngine.Transform::get_localPosition(&fStack_1f8,iVar6,0);
  uVar1 = UnityEngine.Mathf::RoundToInt(0,uStack_1f0,0);
  uVar11 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
  if (((iVar4 % 2 == 1) && (*(uint *)(iVar2 + 0x28) < 8)) &&
     ((1 << (*(uint *)(iVar2 + 0x28) & 0xff) & 0x92U) != 0)) {
    uVar1 = func_0x00e0c228(fStack_1f8);
    uVar10 = FloatVectorAdd(CONCAT44(uVar1,uVar1),0x3f0000003f000000,2);
  }
  else {
    dVar14 = (double)func_0x00e0c234(SUB84((double)fStack_1f8,0),
                                     (int)((ulonglong)(double)fStack_1f8 >> 0x20),&dStack_1e0);
    dVar15 = dStack_1e0;
    uVar1 = (undefined4)((ulonglong)dStack_1e0 >> 0x20);
    if (0.0 <= fStack_1f8) {
      if (dVar14 != 0.5) {
        uVar13 = FloatVectorAdd(CONCAT44(fStack_1f8,fStack_1f8),0x3f0000003f000000,2);
        uVar3 = func_0x00e0c228((int)uVar13);
        goto LAB_0004557e;
      }
      uVar3 = func_0x00e0c230(SUB84(dStack_1e0,0),uVar1);
      uVar10 = CONCAT44(extraout_s1_01,(float)dVar15);
      if ((uVar3 & 1) != 0) {
        uVar13 = 0x3f8000003f800000;
        goto LAB_0004554e;
      }
    }
    else if (dVar14 == -0.5) {
      uVar3 = func_0x00e0c230(SUB84(dStack_1e0,0),uVar1);
      uVar10 = CONCAT44(extraout_s1_00,(float)dVar15);
      if ((uVar3 & 1) != 0) {
        uVar13 = 0xbf800000bf800000;
LAB_0004554e:
        uVar10 = FloatVectorAdd(uVar10,uVar13,2);
      }
    }
    else {
      uVar13 = FloatVectorAdd(CONCAT44(fStack_1f8,fStack_1f8),0xbf000000bf000000,2);
      uVar3 = func_0x00e0c22c((int)uVar13);
LAB_0004557e:
      uVar10 = (ulonglong)uVar3;
    }
  }
  if ((iVar5 % 2 == 1) && (*(int *)(iVar2 + 0x28) - 3U < 3)) {
    uVar1 = func_0x00e0c22c();
    uVar13 = FloatVectorAdd(CONCAT44(uVar1,uVar1),0xbf000000bf000000,2);
    uVar1 = (undefined4)uVar13;
  }
  else {
    dVar15 = (double)func_0x00e0c234(SUB84((double)fStack_1f4,0),
                                     (int)((ulonglong)(double)fStack_1f4 >> 0x20),&dStack_1e0);
    uVar1 = (undefined4)((ulonglong)dStack_1e0 >> 0x20);
    if (0.0 <= fStack_1f4) {
      if (dVar15 == 0.5) {
        func_0x00e0c230(SUB84(dStack_1e0,0),uVar1);
        uVar13 = FloatVectorAdd(CONCAT44(uVar1,(float)dStack_1e0),0x3f8000003f800000,2);
        uVar1 = (undefined4)uVar13;
      }
      else {
        uVar13 = FloatVectorAdd(CONCAT44(fStack_1f4,fStack_1f4),0x3f0000003f000000,2);
        uVar1 = func_0x00e0c228((int)uVar13);
      }
    }
    else if (dVar15 == -0.5) {
      func_0x00e0c230(SUB84(dStack_1e0,0),uVar1);
      uVar13 = FloatVectorAdd(CONCAT44(uVar1,(float)dStack_1e0),0xbf800000bf800000,2);
      uVar1 = (undefined4)uVar13;
    }
    else {
      uVar13 = FloatVectorAdd(CONCAT44(fStack_1f4,fStack_1f4),0xbf000000bf000000,2);
      uVar1 = func_0x00e0c22c((int)uVar13);
    }
  }
  iVar4 = get_cachedTransform(iVar2);
  if (iVar4 != 0) {
    UnityEngine.Transform::set_localPosition(iVar4,(int)uVar10,uVar1,(int)uVar11,0);
    iVar2 = get_cachedTransform(iVar2);
    if (iVar2 != 0) {
      uVar1 = UnityEngine.Transform::set_localScale(iVar2,(int)uVar16,(int)uVar12,0x3f800000,0);
      return uVar1;
    }
  }
LAB_00045698:
  uVar1 = func_0x00e899f0();
  uVar1 = UnityEngine.Vector2::get_one(uVar1,0,0);
  return uVar1;
}



// void UIWidget__WriteToBuffers (UIWidget_o* __this, BetterList_Vector3__o* v, BetterList_Vector2__o* u, BetterList_Color32__o* c, BetterList_Vector3__o* n, BetterList_Vector4__o* t, const MethodInfo* method);
// RVA 0x413d8

void UIWidget::WriteToBuffers(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar10;
  undefined8 uVar11;
  double dVar12;
  double dVar13;
  float fStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  double dStack_50;
  
  if (*(int *)(param_1 + 0x6c) != 0) {
    UIGeometry::WriteToBuffers();
    return;
  }
  iVar1 = func_0x00e899f0();
  iVar2 = get_cachedTransform();
  if (iVar2 == 0) goto LAB_00045698;
  UnityEngine.Transform::get_localScale(&uStack_5c,iVar2,0);
  iVar2 = UnityEngine.Mathf::RoundToInt(0,uStack_5c,0);
  iVar3 = UnityEngine.Mathf::RoundToInt(0,uStack_58,0);
  iVar4 = get_cachedTransform(iVar1);
  if (iVar4 == 0) goto LAB_00045698;
  uVar7 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  uVar10 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  UnityEngine.Transform::get_localPosition(&fStack_68,iVar4,0);
  uVar5 = UnityEngine.Mathf::RoundToInt(0,uStack_60,0);
  uVar8 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
  if (((iVar2 % 2 == 1) && (*(uint *)(iVar1 + 0x28) < 8)) &&
     ((1 << (*(uint *)(iVar1 + 0x28) & 0xff) & 0x92U) != 0)) {
    uVar5 = func_0x00e0c228(fStack_68);
    uVar9 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0x3f0000003f000000,2);
  }
  else {
    dVar12 = (double)func_0x00e0c234(SUB84((double)fStack_68,0),
                                     (int)((ulonglong)(double)fStack_68 >> 0x20),&dStack_50);
    dVar13 = dStack_50;
    uVar5 = (undefined4)((ulonglong)dStack_50 >> 0x20);
    if (0.0 <= fStack_68) {
      if (dVar12 != 0.5) {
        uVar11 = FloatVectorAdd(CONCAT44(fStack_68,fStack_68),0x3f0000003f000000,2);
        uVar6 = func_0x00e0c228((int)uVar11);
        goto LAB_0004557e;
      }
      uVar6 = func_0x00e0c230(SUB84(dStack_50,0),uVar5);
      uVar9 = CONCAT44(extraout_s1_00,(float)dVar13);
      if ((uVar6 & 1) != 0) {
        uVar11 = 0x3f8000003f800000;
        goto LAB_0004554e;
      }
    }
    else if (dVar12 == -0.5) {
      uVar6 = func_0x00e0c230(SUB84(dStack_50,0),uVar5);
      uVar9 = CONCAT44(extraout_s1,(float)dVar13);
      if ((uVar6 & 1) != 0) {
        uVar11 = 0xbf800000bf800000;
LAB_0004554e:
        uVar9 = FloatVectorAdd(uVar9,uVar11,2);
      }
    }
    else {
      uVar11 = FloatVectorAdd(CONCAT44(fStack_68,fStack_68),0xbf000000bf000000,2);
      uVar6 = func_0x00e0c22c((int)uVar11);
LAB_0004557e:
      uVar9 = (ulonglong)uVar6;
    }
  }
  if ((iVar3 % 2 == 1) && (*(int *)(iVar1 + 0x28) - 3U < 3)) {
    uVar5 = func_0x00e0c22c();
    uVar11 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0xbf000000bf000000,2);
    uVar5 = (undefined4)uVar11;
  }
  else {
    dVar13 = (double)func_0x00e0c234(SUB84((double)fStack_64,0),
                                     (int)((ulonglong)(double)fStack_64 >> 0x20),&dStack_50);
    uVar5 = (undefined4)((ulonglong)dStack_50 >> 0x20);
    if (0.0 <= fStack_64) {
      if (dVar13 == 0.5) {
        func_0x00e0c230(SUB84(dStack_50,0),uVar5);
        uVar11 = FloatVectorAdd(CONCAT44(uVar5,(float)dStack_50),0x3f8000003f800000,2);
        uVar5 = (undefined4)uVar11;
      }
      else {
        uVar11 = FloatVectorAdd(CONCAT44(fStack_64,fStack_64),0x3f0000003f000000,2);
        uVar5 = func_0x00e0c228((int)uVar11);
      }
    }
    else if (dVar13 == -0.5) {
      func_0x00e0c230(SUB84(dStack_50,0),uVar5);
      uVar11 = FloatVectorAdd(CONCAT44(uVar5,(float)dStack_50),0xbf800000bf800000,2);
      uVar5 = (undefined4)uVar11;
    }
    else {
      uVar11 = FloatVectorAdd(CONCAT44(fStack_64,fStack_64),0xbf000000bf000000,2);
      uVar5 = func_0x00e0c22c((int)uVar11);
    }
  }
  iVar2 = get_cachedTransform(iVar1);
  if (iVar2 != 0) {
    UnityEngine.Transform::set_localPosition(iVar2,(int)uVar9,uVar5,(int)uVar8,0);
    iVar1 = get_cachedTransform(iVar1);
    if (iVar1 != 0) {
      UnityEngine.Transform::set_localScale(iVar1,(int)uVar7,(int)uVar10,0x3f800000,0);
      return;
    }
  }
LAB_00045698:
  uVar5 = func_0x00e899f0();
  UnityEngine.Vector2::get_one(uVar5,0,0);
  return;
}



// void UIWidget__MakePixelPerfect (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x41404

void UIWidget::MakePixelPerfect(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar9;
  undefined8 uVar10;
  double dVar11;
  double dVar12;
  float fStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  double dStack_38;
  
  iVar1 = get_cachedTransform();
  if (iVar1 == 0) goto LAB_00045698;
  UnityEngine.Transform::get_localScale(&uStack_44,iVar1,0);
  iVar1 = UnityEngine.Mathf::RoundToInt(0,uStack_44,0);
  iVar2 = UnityEngine.Mathf::RoundToInt(0,uStack_40,0);
  iVar3 = get_cachedTransform(param_1);
  if (iVar3 == 0) goto LAB_00045698;
  uVar6 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
  uVar9 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  UnityEngine.Transform::get_localPosition(&fStack_50,iVar3,0);
  uVar4 = UnityEngine.Mathf::RoundToInt(0,uStack_48,0);
  uVar7 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
  if (((iVar1 % 2 == 1) && (*(uint *)(param_1 + 0x28) < 8)) &&
     ((1 << (*(uint *)(param_1 + 0x28) & 0xff) & 0x92U) != 0)) {
    uVar4 = func_0x00e0c228(fStack_50);
    uVar8 = FloatVectorAdd(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2);
  }
  else {
    dVar11 = (double)func_0x00e0c234(SUB84((double)fStack_50,0),
                                     (int)((ulonglong)(double)fStack_50 >> 0x20),&dStack_38);
    dVar12 = dStack_38;
    uVar4 = (undefined4)((ulonglong)dStack_38 >> 0x20);
    if (0.0 <= fStack_50) {
      if (dVar11 != 0.5) {
        uVar10 = FloatVectorAdd(CONCAT44(fStack_50,fStack_50),0x3f0000003f000000,2);
        uVar5 = func_0x00e0c228((int)uVar10);
        goto LAB_0004557e;
      }
      uVar5 = func_0x00e0c230(SUB84(dStack_38,0),uVar4);
      uVar8 = CONCAT44(extraout_s1_00,(float)dVar12);
      if ((uVar5 & 1) != 0) {
        uVar10 = 0x3f8000003f800000;
        goto LAB_0004554e;
      }
    }
    else if (dVar11 == -0.5) {
      uVar5 = func_0x00e0c230(SUB84(dStack_38,0),uVar4);
      uVar8 = CONCAT44(extraout_s1,(float)dVar12);
      if ((uVar5 & 1) != 0) {
        uVar10 = 0xbf800000bf800000;
LAB_0004554e:
        uVar8 = FloatVectorAdd(uVar8,uVar10,2);
      }
    }
    else {
      uVar10 = FloatVectorAdd(CONCAT44(fStack_50,fStack_50),0xbf000000bf000000,2);
      uVar5 = func_0x00e0c22c((int)uVar10);
LAB_0004557e:
      uVar8 = (ulonglong)uVar5;
    }
  }
  if ((iVar2 % 2 == 1) && (*(int *)(param_1 + 0x28) - 3U < 3)) {
    uVar4 = func_0x00e0c22c();
    uVar10 = FloatVectorAdd(CONCAT44(uVar4,uVar4),0xbf000000bf000000,2);
    uVar4 = (undefined4)uVar10;
  }
  else {
    dVar12 = (double)func_0x00e0c234(SUB84((double)fStack_4c,0),
                                     (int)((ulonglong)(double)fStack_4c >> 0x20),&dStack_38);
    uVar4 = (undefined4)((ulonglong)dStack_38 >> 0x20);
    if (0.0 <= fStack_4c) {
      if (dVar12 == 0.5) {
        func_0x00e0c230(SUB84(dStack_38,0),uVar4);
        uVar10 = FloatVectorAdd(CONCAT44(uVar4,(float)dStack_38),0x3f8000003f800000,2);
        uVar4 = (undefined4)uVar10;
      }
      else {
        uVar10 = FloatVectorAdd(CONCAT44(fStack_4c,fStack_4c),0x3f0000003f000000,2);
        uVar4 = func_0x00e0c228((int)uVar10);
      }
    }
    else if (dVar12 == -0.5) {
      func_0x00e0c230(SUB84(dStack_38,0),uVar4);
      uVar10 = FloatVectorAdd(CONCAT44(uVar4,(float)dStack_38),0xbf800000bf800000,2);
      uVar4 = (undefined4)uVar10;
    }
    else {
      uVar10 = FloatVectorAdd(CONCAT44(fStack_4c,fStack_4c),0xbf000000bf000000,2);
      uVar4 = func_0x00e0c22c((int)uVar10);
    }
  }
  iVar1 = get_cachedTransform(param_1);
  if (iVar1 != 0) {
    UnityEngine.Transform::set_localPosition(iVar1,(int)uVar8,uVar4,(int)uVar7,0);
    iVar1 = get_cachedTransform(param_1);
    if (iVar1 != 0) {
      UnityEngine.Transform::set_localScale(iVar1,(int)uVar6,(int)uVar9,0x3f800000,0);
      return;
    }
  }
LAB_00045698:
  uVar4 = func_0x00e899f0();
  UnityEngine.Vector2::get_one(uVar4,0,0);
  return;
}



// UnityEngine_Vector2_o UIWidget__get_relativeSize (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x4169c

void UIWidget::get_relativeSize(undefined4 param_1)

{
  UnityEngine.Vector2::get_one(param_1,0,0);
  return;
}



// UnityEngine_Vector4_o UIWidget__get_relativePadding (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x416ac

void UIWidget::get_relativePadding(undefined4 param_1)

{
  UnityEngine.Vector4::get_zero(param_1,0,0);
  return;
}



// UnityEngine_Vector4_o UIWidget__get_border (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x416bc

void UIWidget::get_border(undefined4 param_1)

{
  UnityEngine.Vector4::get_zero(param_1,0,0);
  return;
}



// bool UIWidget__get_keepMaterial (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x416cc

undefined4 UIWidget::get_keepMaterial(void)

{
  return 0;
}



// bool UIWidget__get_pixelPerfectAfterResize (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x416d0

undefined4 UIWidget::get_pixelPerfectAfterResize(void)

{
  return 0;
}



// void UIWidget__OnStart (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x416d4

void UIWidget::OnStart(void)

{
  return;
}



// bool UIWidget__OnUpdate (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x416d8

undefined4 UIWidget::OnUpdate(void)

{
  return 0;
}



// void UIWidget__OnFill (UIWidget_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x416dc

void UIWidget::OnFill(void)

{
  return;
}



