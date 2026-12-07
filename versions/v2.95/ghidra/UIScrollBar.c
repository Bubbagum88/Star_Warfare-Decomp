// UIScrollBar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIScrollBar__set_alpha (UIScrollBar_o* __this, float value, const MethodInfo* method);
// RVA 0x31a40

float UIScrollBar::set_alpha(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int extraout_r2;
  int extraout_r2_00;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar11;
  float fVar12;
  undefined8 uVar13;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  int iStack_110;
  undefined4 *puStack_10c;
  int iStack_108;
  int iStack_104;
  float fStack_100;
  undefined4 *puStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined8 uStack_dc;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  
  if (cRam0141bf4c == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141bf4c = '\x01';
  }
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x14),0,0);
  if (iVar3 == 1) {
    iVar3 = *(int *)(param_1 + 0x14);
    if (iVar3 != 0) {
      UIWidget::set_color(extraout_s0,iVar3,*(undefined4 *)(iVar3 + 0x18),
                          *(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 0x20));
      if (*(int *)(param_1 + 0x14) != 0) {
        iVar3 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x14),0);
        if (*(int *)(param_1 + 0x14) != 0) {
          fVar12 = *(float *)(*(int *)(param_1 + 0x14) + 0x24);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (iVar3 != 0) {
            UnityEngine.GameObject::SetActive(iVar3,fRam00035b94 < fVar12,0);
            goto LAB_00035afc;
          }
        }
      }
    }
  }
  else {
LAB_00035afc:
    fVar12 = (float)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
    if (fVar12 != 1.4013e-45) {
      return fVar12;
    }
    iVar3 = *(int *)(param_1 + 0x10);
    if (iVar3 != 0) {
      UIWidget::set_color(extraout_s0_00,iVar3,*(undefined4 *)(iVar3 + 0x18),
                          *(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 0x20));
      if (*(int *)(param_1 + 0x10) != 0) {
        iVar3 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x10),0);
        if (*(int *)(param_1 + 0x10) != 0) {
          fVar12 = *(float *)(*(int *)(param_1 + 0x10) + 0x24);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (iVar3 != 0) {
            bVar1 = fRam00035b94 < fVar12;
            if (pcRam01423e94 == (code *)0x0) {
              pcRam01423e94 =
                   (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
            }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            fVar12 = (float)(*pcRam01423e94)(iVar3,bVar1);
            return fVar12;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar13 >> 0x20);
  iVar3 = (int)uVar13;
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fVar12 = 0.0;
  uStack_54 = 0;
  uStack_6c = 0;
  uStack_58 = 0;
  uStack_84 = 0;
  uStack_70 = 0;
  uStack_4c = 0;
  uStack_5c = 0;
  uStack_74 = 0;
  iVar10 = *(int *)(iVar3 + 0x60);
  uStack_68 = uStack_80;
  uStack_64 = uStack_7c;
  uStack_60 = uStack_78;
  UIDraggablePanel::get_bounds(&uStack_6c,iVar3,extraout_r2 + -0x83);
  UnityEngine.Bounds::get_min(&uStack_90,&uStack_6c,0);
  uStack_f0 = uStack_88;
  uStack_ec = 0;
  UnityEngine.Vector2::op_Implicit(&uStack_98,0,uStack_90,uStack_8c);
  UIDraggablePanel::get_bounds(&uStack_84,iVar3);
  UnityEngine.Bounds::get_max(&uStack_a4,&uStack_84,0);
  uStack_f0 = uStack_9c;
  uStack_ec = 0;
  UnityEngine.Vector2::op_Implicit(&uStack_ac,0,uStack_a4,uStack_a0);
  if (iVar10 == 0) goto LAB_00035ce0;
  uStack_f0 = uStack_ac;
  uStack_ec = uStack_a8;
  uStack_e8 = 0;
  UIPanel::CalculateConstrainOffset(&uStack_b8,iVar10,uStack_98,uStack_94);
  uStack_4c = uStack_b0;
  uStack_54 = uStack_b8;
  fVar4 = (float)UnityEngine.Vector3::get_magnitude(&uStack_54,0);
  if (fRam00035ce4 < fVar4) {
    if (iVar9 == 0) {
      fVar4 = *(float *)(iVar3 + 0x24);
    }
    if (iVar9 != 0 || fVar4 != 2.8026e-45) {
      UIDraggablePanel::MoveRelative(iVar3,(undefined4)uStack_54,uStack_54._4_4_,uStack_4c);
      UnityEngine.Vector3::get_zero(&uStack_dc,0,0);
      *(undefined4 *)(iVar3 + 0x8c) = uStack_d4;
      *(undefined8 *)(iVar3 + 0x84) = uStack_dc;
      *(undefined4 *)(iVar3 + 0x90) = 0;
    }
    else {
      if (*(int *)(iVar3 + 0x60) == 0) {
LAB_00035ce0:
        uVar13 = func_0x00e899f0();
        uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar5 = (int)uVar13;
        iStack_f8 = (int)fVar12 >> 9;
        uStack_f4 = 0x35ce5;
        iVar8 = *(int *)(iVar5 + 0x5c);
        iStack_110 = iVar9;
        puStack_10c = &uStack_84;
        iStack_108 = iVar10;
        iStack_104 = iVar3;
        fStack_100 = fVar12;
        puStack_fc = &uStack_6c;
        if (iVar8 != 0) {
          UnityEngine.Transform::get_localPosition(&uStack_11c,iVar8,0);
          UnityEngine.Vector3::op_Addition(&uStack_128,0,uStack_11c,uStack_118);
          UnityEngine.Transform::set_localPosition(iVar8,uStack_128,uStack_124,uStack_120);
          if (*(int *)(iVar5 + 0x60) != 0) {
            UIPanel::get_clipRange(&uStack_138,*(int *)(iVar5 + 0x60),0);
            if (*(int *)(iVar5 + 0x60) != 0) {
              uVar13 = FloatVectorSub(CONCAT44(extraout_s1,uStack_138),CONCAT44(uVar2,uVar2),2,0x20)
              ;
              uVar11 = FloatVectorSub(CONCAT44(extraout_s3,uStack_134),
                                      CONCAT44(extraout_r2_00 + -0x83,extraout_r2_00 + -0x83),2,0x20
                                     );
              UIPanel::set_clipRange(*(int *)(iVar5 + 0x60),(int)uVar13,(int)uVar11,uStack_130);
              fVar12 = (float)UIDraggablePanel::UpdateScrollbars(iVar5,0);
              return fVar12;
            }
          }
        }
        uVar2 = func_0x00e899f0();
        if (cRam0141beb0 == '\x01') {
          uVar7 = *(undefined4 *)PTR_DAT_0127c66c;
        }
        else {
          uVar7 = func_0x00e8e864(0x80000074);
          *(undefined4 *)PTR_DAT_0127c66c = uVar7;
          cRam0141beb0 = '\x01';
        }
        iVar3 = UnityEngine.Component::GetComponent<GUILayer>(uVar2,uVar7);
        fVar12 = (float)UnityEngine.Object::op_Inequality(0,iVar3,0,0);
        if (fVar12 != 1.4013e-45) {
          return fVar12;
        }
        if (iVar3 != 0) {
          if (pcRam01424934 == (code *)0x0) {
            pcRam01424934 =
                 (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          fVar12 = (float)(*pcRam01424934)(iVar3,0);
          return fVar12;
        }
        uVar13 = func_0x00e899f0();
        iVar3 = (int)uVar13;
        fVar12 = (float)UnityEngine.Mathf::Clamp01(0,(int)((ulonglong)uVar13 >> 0x20),0);
        if (*(float *)(iVar3 + 0x24) == fVar12) {
          return fVar12;
        }
        *(float *)(iVar3 + 0x24) = fVar12;
        *(undefined1 *)(iVar3 + 0x2c) = 1;
        iVar9 = *(int *)(iVar3 + 0x3c);
        if (iVar9 == 0) {
          return 0.0;
        }
        if (*(int *)(iVar9 + 0x2c) != 0) {
          UIScrollBar.OnScrollBarChange::Invoke(*(int *)(iVar9 + 0x2c),iVar3,0);
        }
        func_0x00e972ec(*(undefined4 *)(iVar9 + 0x14));
        uVar6 = func_0x00e90ab4(*(undefined4 *)(iVar9 + 0x14));
        iVar10 = *(int *)(iVar9 + 0x10);
        if ((iVar10 != 0) && (uVar6 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00039fb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          fVar12 = (float)(**(code **)(iVar9 + 8))(0,iVar10,iVar3,*(undefined4 *)(iVar9 + 0x14));
          return fVar12;
        }
        if ((iVar10 == 0 & uVar6) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00039fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          fVar12 = (float)(**(code **)(iVar9 + 8))(iVar10,iVar3,*(undefined4 *)(iVar9 + 0x14));
          return fVar12;
        }
                    /* WARNING: Could not recover jumptable at 0x00039fca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        fVar12 = (float)(**(code **)(iVar9 + 8))(iVar3,*(undefined4 *)(iVar9 + 0x14));
        return fVar12;
      }
      iVar9 = 0;
      fVar12 = (float)UnityEngine.Component::get_gameObject(*(int *)(iVar3 + 0x60),0);
      if (*(int *)(iVar3 + 0x5c) == 0) goto LAB_00035ce0;
      UnityEngine.Transform::get_localPosition(&uStack_c4,*(int *)(iVar3 + 0x5c),0);
      uStack_f0 = uStack_bc;
      uStack_ec = (undefined4)uStack_54;
      uStack_e8 = uStack_54._4_4_;
      uStack_e4 = uStack_4c;
      uStack_e0 = 0;
      UnityEngine.Vector3::op_Addition(&uStack_d0,0,uStack_c4,uStack_c0);
      uStack_f0 = uStack_c8;
      uStack_ec = 0x41500000;
      SpringPanel::Begin(uStack_c8,fVar12,uStack_d0,uStack_cc);
    }
    fVar12 = 1.4013e-45;
  }
  return fVar12;
}



// void UIScrollBar__set_barSize (UIScrollBar_o* __this, float value, const MethodInfo* method);
// RVA 0x31e08

void UIScrollBar::set_barSize(int param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  fVar1 = (float)UnityEngine.Mathf::Clamp01(0,param_2,0);
  if (*(float *)(param_1 + 0x24) == fVar1) {
    return;
  }
  *(float *)(param_1 + 0x24) = fVar1;
  *(undefined1 *)(param_1 + 0x2c) = 1;
  iVar2 = *(int *)(param_1 + 0x3c);
  if (iVar2 == 0) {
    return;
  }
  if (*(int *)(iVar2 + 0x2c) != 0) {
    UIScrollBar.OnScrollBarChange::Invoke(*(int *)(iVar2 + 0x2c),param_1,0);
  }
  func_0x00e972ec(*(undefined4 *)(iVar2 + 0x14));
  uVar3 = func_0x00e90ab4(*(undefined4 *)(iVar2 + 0x14));
  iVar4 = *(int *)(iVar2 + 0x10);
  if ((iVar4 != 0) && (uVar3 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00039fb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 8))(0,iVar4,param_1,*(undefined4 *)(iVar2 + 0x14));
    return;
  }
  if ((iVar4 == 0 & uVar3) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00039fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 8))(iVar4,param_1,*(undefined4 *)(iVar2 + 0x14));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00039fca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 8))(param_1,*(undefined4 *)(iVar2 + 0x14));
  return;
}



// void UIScrollBar__set_scrollValue (UIScrollBar_o* __this, float value, const MethodInfo* method);
// RVA 0x31e48

void UIScrollBar::set_scrollValue(int param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  fVar1 = (float)UnityEngine.Mathf::Clamp01(0,param_2,0);
  if (*(float *)(param_1 + 0x20) == fVar1) {
    return;
  }
  *(float *)(param_1 + 0x20) = fVar1;
  *(undefined1 *)(param_1 + 0x2c) = 1;
  iVar2 = *(int *)(param_1 + 0x3c);
  if (iVar2 == 0) {
    return;
  }
  if (*(int *)(iVar2 + 0x2c) != 0) {
    UIScrollBar.OnScrollBarChange::Invoke(*(int *)(iVar2 + 0x2c),param_1,0);
  }
  func_0x00e972ec(*(undefined4 *)(iVar2 + 0x14));
  uVar3 = func_0x00e90ab4(*(undefined4 *)(iVar2 + 0x14));
  iVar4 = *(int *)(iVar2 + 0x10);
  if ((iVar4 != 0) && (uVar3 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00039fb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 8))(0,iVar4,param_1,*(undefined4 *)(iVar2 + 0x14));
    return;
  }
  if ((iVar4 == 0 & uVar3) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00039fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 8))(iVar4,param_1,*(undefined4 *)(iVar2 + 0x14));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00039fca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 8))(param_1,*(undefined4 *)(iVar2 + 0x14));
  return;
}



// float UIScrollBar__get_scrollValue (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x321bc

undefined4 UIScrollBar::get_scrollValue(int param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}



// float UIScrollBar__get_alpha (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x32574

undefined4 UIScrollBar::get_alpha(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x14),0,0);
  if (iVar1 == 1) {
    iVar1 = *(int *)(param_1 + 0x14);
    if (iVar1 != 0) goto LAB_000365a6;
    func_0x00e899f0();
  }
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar1 != 1) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 == 0) {
    uVar2 = func_0x00e899f0();
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*pcRam014249f4)(uVar2);
    return uVar2;
  }
LAB_000365a6:
  return *(undefined4 *)(iVar1 + 0x24);
}



// void UIScrollBar___ctor (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x360b8

void UIScrollBar::_ctor(int param_1)

{
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  *(undefined4 *)(param_1 + 0x24) = 0x3f800000;
  UnityEngine.Vector2::get_zero(&uStack_14,0,0);
  *(undefined4 *)(param_1 + 0x34) = uStack_14;
  *(undefined4 *)(param_1 + 0x38) = uStack_10;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// UnityEngine_Transform_o* UIScrollBar__get_cachedTransform (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x360e4

undefined4 UIScrollBar::get_cachedTransform(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x28),0,0);
  if (iVar1 == 0) {
    return *(undefined4 *)(param_1 + 0x28);
  }
  uVar2 = UnityEngine.Component::get_transform(param_1,0);
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  return uVar2;
}



// UnityEngine_Camera_o* UIScrollBar__get_cachedCamera (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x3610c

int UIScrollBar::get_cachedCamera(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r1;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  if (cRam0141bf44 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    cRam0141bf44 = '\x01';
  }
  iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x30),0,0);
  if (iVar2 == 0) {
    return *(int *)(param_1 + 0x30);
  }
  iVar2 = UnityEngine.Component::get_gameObject(param_1,0);
  if (iVar2 != 0) {
    uVar1 = UnityEngine.GameObject::get_layer(iVar2,0);
    iVar2 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      iVar2 = func_0x00e97f1c();
    }
    iVar2 = NGUITools::FindCameraForLayer(iVar2,uVar1);
    *(int *)(param_1 + 0x30) = iVar2;
    return iVar2;
  }
  func_0x00e899f0();
  if (cRam0141c040 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    uVar1 = func_0x00e8e864(0x8000009e);
    *(undefined4 *)PTR_DAT_0127c7bc = uVar1;
    cRam0141c040 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = NGUITools::FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127c7bc);
  if (iVar2 == 0) {
LAB_0003a25e:
    iVar2 = func_0x00e899f0();
    return *(int *)(iVar2 + 0x10);
  }
  iVar6 = *(int *)(iVar2 + 0xc);
  if (0 < iVar6) {
    uVar5 = 0;
    do {
      if (*(uint *)(iVar2 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(iVar2 + 0x10 + uVar5 * 4);
      if (iVar4 == 0) goto LAB_0003a25e;
      uVar3 = UnityEngine.Camera::get_cullingMask(iVar4,0);
      if ((uVar3 & 1 << (extraout_r1 & 0x1f)) != 0) {
        return iVar4;
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < iVar6);
  }
  return 0;
}



// UISprite_o* UIScrollBar__get_background (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x36264

undefined4 UIScrollBar::get_background(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// void UIScrollBar__set_background (UIScrollBar_o* __this, UISprite_o* value, const MethodInfo* method);
// RVA 0x36268

void UIScrollBar::set_background(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),param_2,0);
  if (iVar1 == 1) {
    *(undefined4 *)(param_1 + 0x10) = param_2;
    *(undefined1 *)(param_1 + 0x2c) = 1;
  }
  return;
}



// UISprite_o* UIScrollBar__get_foreground (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x3628c

undefined4 UIScrollBar::get_foreground(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// void UIScrollBar__set_foreground (UIScrollBar_o* __this, UISprite_o* value, const MethodInfo* method);
// RVA 0x36290

void UIScrollBar::set_foreground(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x14),param_2,0);
  if (iVar1 == 1) {
    *(undefined4 *)(param_1 + 0x14) = param_2;
    *(undefined1 *)(param_1 + 0x2c) = 1;
  }
  return;
}



// int32_t UIScrollBar__get_direction (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x362b4

undefined4 UIScrollBar::get_direction(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



// void UIScrollBar__set_direction (UIScrollBar_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x362b8

uint UIScrollBar::set_direction(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s3;
  undefined8 uVar7;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s5;
  float fVar8;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar9;
  undefined8 unaff_d10;
  undefined8 uVar10;
  undefined8 unaff_d11;
  undefined8 uVar11;
  undefined8 unaff_d12;
  undefined8 uVar12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [4];
  undefined4 uStack_d4;
  undefined4 auStack_cc [3];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141bf48 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    cRam0141bf48 = '\x01';
  }
  if (*(uint *)(param_1 + 0x18) == param_2) {
    return *(uint *)(param_1 + 0x18);
  }
  *(uint *)(param_1 + 0x18) = param_2;
  *(undefined1 *)(param_1 + 0x2c) = 1;
  uVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (uVar2 != 1) {
    return uVar2;
  }
  if ((*(int *)(param_1 + 0x10) != 0) && (iVar3 = UIWidget::get_cachedTransform(), iVar3 != 0)) {
    UnityEngine.Transform::get_localScale(&fStack_20,iVar3,0);
    uVar2 = *(uint *)(param_1 + 0x18);
    if (uVar2 == 0) {
      if (fStack_1c <= fStack_20) {
        return 0;
      }
    }
    else {
      if (uVar2 != 1) {
        return uVar2;
      }
      if (fStack_20 <= fStack_1c) {
        return 1;
      }
    }
    UnityEngine.Transform::set_localScale(iVar3,fStack_1c,fStack_20,uStack_18);
    ForceUpdate(param_1);
    if (*(int *)(param_1 + 0x10) != 0) {
      uVar1 = UnityEngine.Component::get_collider(*(int *)(param_1 + 0x10),0);
      iVar3 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
      if (iVar3 == 1) {
        if (*(int *)(param_1 + 0x10) == 0) goto LAB_0003a412;
        uVar1 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x10),0);
        iVar3 = *(int *)PTR_DAT_0127c7d4;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          iVar3 = func_0x00e97f1c();
        }
        NGUITools::AddWidgetCollider(iVar3,uVar1);
      }
      if (*(int *)(param_1 + 0x14) != 0) {
        uVar1 = UnityEngine.Component::get_collider(*(int *)(param_1 + 0x14),0);
        uVar2 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
        if (uVar2 != 1) {
          return uVar2;
        }
        if (*(int *)(param_1 + 0x14) != 0) {
          uVar1 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x14),0);
          iVar3 = *(int *)PTR_DAT_0127c7d4;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            iVar3 = func_0x00e97f1c();
          }
          uVar2 = NGUITools::AddWidgetCollider(iVar3,uVar1);
          return uVar2;
        }
      }
    }
  }
LAB_0003a412:
  iVar3 = func_0x00e899f0();
  uStack_8c = 0;
  uStack_94 = 0;
  uStack_9c = 0;
  uStack_90 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  *(undefined1 *)(iVar3 + 0x2c) = 0;
  uVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x10),0,0);
  if (uVar2 != 1) {
    return uVar2;
  }
  uVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x14),0,0);
  if (uVar2 != 1) {
    return uVar2;
  }
  uVar1 = UnityEngine.Mathf::Clamp01(0,*(undefined4 *)(iVar3 + 0x24),0);
  *(undefined4 *)(iVar3 + 0x24) = uVar1;
  uVar1 = UnityEngine.Mathf::Clamp01(0,*(undefined4 *)(iVar3 + 0x20),0);
  *(undefined4 *)(iVar3 + 0x20) = uVar1;
  if (*(int *)(iVar3 + 0x10) != 0) {
    func_0x00e97d5c(&uStack_88,0xe);
    (*(code *)*puStack_84)(&uStack_b0,uStack_88);
    if (*(int *)(iVar3 + 0x14) != 0) {
      uVar7 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uStack_b0);
      uVar14 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uStack_ac);
      uVar1 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
      func_0x00e97d5c(&uStack_88,0xe);
      (*(code *)*puStack_84)(&uStack_c0,uStack_88);
      if (*(int *)(iVar3 + 0x10) != 0) {
        uVar12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),uStack_c0);
        uVar11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_bc);
        uVar10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_b8);
        uVar9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_b4);
        iVar4 = UIWidget::get_cachedTransform();
        if (iVar4 != 0) {
          UnityEngine.Transform::get_localScale(auStack_cc,iVar4,0);
          uVar13 = FloatVectorSub(CONCAT44(extraout_s1,auStack_cc[0]),uVar7,2,0x20);
          uVar13 = FloatVectorSub(uVar13,CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),uStack_a8),2,
                                  0x20);
          uVar5 = UnityEngine.Mathf::Max(0,0,(int)uVar13,0);
          if ((*(int *)(iVar3 + 0x10) != 0) && (iVar4 = UIWidget::get_cachedTransform(), iVar4 != 0)
             ) {
            UnityEngine.Transform::get_localScale(auStack_d8,iVar4,0);
            uVar13 = FloatVectorSub(CONCAT44(extraout_s1_00,uStack_d4),uVar14,2,0x20);
            uVar13 = FloatVectorSub(uVar13,CONCAT44(uVar1,uStack_a4),2,0x20);
            uVar6 = UnityEngine.Mathf::Max(0,0,(int)uVar13,0);
            UnityEngine.Vector2::_ctor(&uStack_90,uVar5,uVar6,0);
            uVar13 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar1,*(undefined4 *)(iVar3 + 0x20))
                                    ,2,0x20);
            fVar8 = (float)uVar13;
            if (*(int *)(iVar3 + 0x18) == 0) {
              uVar14 = FloatVectorMult(CONCAT44(extraout_s1_01,uStack_90),
                                       CONCAT44(extraout_s3,*(undefined4 *)(iVar3 + 0x24)),2,0x20);
              UnityEngine.Vector2::_ctor(&uStack_98,(int)uVar14,uStack_8c,0);
              if (*(int *)(iVar3 + 0x14) != 0) {
                UIWidget::set_pivot(*(int *)(iVar3 + 0x14),3);
                if ((*(int *)(iVar3 + 0x10) != 0) &&
                   (UIWidget::set_pivot(*(int *)(iVar3 + 0x10),3), *(int *)(iVar3 + 0x10) != 0)) {
                  iVar4 = UIWidget::get_cachedTransform();
                  UnityEngine.Vector3::get_zero(&uStack_e4,0,0);
                  if ((iVar4 != 0) &&
                     (UnityEngine.Transform::set_localPosition
                                (iVar4,uStack_e4,uStack_e0,uStack_dc,0), *(int *)(iVar3 + 0x14) != 0
                     )) {
                    iVar4 = UIWidget::get_cachedTransform();
                    uVar7 = FloatVectorSub(uVar7,uVar12,2,0x20);
                    uVar14 = FloatVectorSub(CONCAT44(extraout_s3_02,uStack_90),
                                            CONCAT44(extraout_s1_04,uStack_98),2,0x20);
                    uStack_ec = 0;
                    uStack_f0 = 0;
                    uStack_e8 = 0;
                    uVar14 = FloatVectorMult(uVar13,uVar14,2,0x20);
                    uVar14 = FloatVectorAdd(uVar7,uVar14,2);
                    UnityEngine.Vector3::_ctor(&uStack_f0,(int)uVar14,0,0,0);
                    if ((iVar4 != 0) &&
                       (UnityEngine.Transform::set_localPosition
                                  (iVar4,uStack_f0,uStack_ec,uStack_e8,0),
                       *(int *)(iVar3 + 0x14) != 0)) {
                      iVar4 = UIWidget::get_cachedTransform();
                      uVar14 = FloatVectorAdd(uVar12,CONCAT44(extraout_s1_05,uStack_98),2);
                      uVar7 = FloatVectorAdd(uVar11,CONCAT44(extraout_s3_03,uStack_94),2);
                      uStack_f8 = 0;
                      uStack_fc = 0;
                      uVar14 = FloatVectorAdd(uVar10,uVar14,2);
                      uStack_f4 = 0;
                      uVar7 = FloatVectorAdd(uVar9,uVar7,2);
                      UnityEngine.Vector3::_ctor(&uStack_fc,(int)uVar14,(int)uVar7,0x3f800000,0);
                      if (iVar4 != 0) {
                        uVar2 = UnityEngine.Transform::set_localScale
                                          (iVar4,uStack_fc,uStack_f8,uStack_f4,0);
                        if (fRam0003a7e0 <= fVar8) {
                          return uVar2;
                        }
                        if (fVar8 <= fRam0003a7e4) {
                          return uVar2;
                        }
                        if (*(int *)(iVar3 + 0x14) != 0) goto LAB_0003a7b6;
                        goto LAB_0003a7dc;
                      }
                    }
                  }
                }
              }
            }
            else {
              uVar7 = FloatVectorMult(CONCAT44(extraout_s3,uStack_8c),
                                      CONCAT44(extraout_s5,*(undefined4 *)(iVar3 + 0x24)),2,0x20);
              UnityEngine.Vector2::_ctor(&uStack_a0,uStack_90,(int)uVar7,0);
              if (*(int *)(iVar3 + 0x14) != 0) {
                UIWidget::set_pivot(*(int *)(iVar3 + 0x14),1);
                if ((*(int *)(iVar3 + 0x10) != 0) &&
                   (UIWidget::set_pivot(*(int *)(iVar3 + 0x10),1), *(int *)(iVar3 + 0x10) != 0)) {
                  iVar4 = UIWidget::get_cachedTransform();
                  UnityEngine.Vector3::get_zero(&uStack_108,0,0);
                  if ((iVar4 != 0) &&
                     (UnityEngine.Transform::set_localPosition
                                (iVar4,uStack_108,uStack_104,uStack_100,0),
                     *(int *)(iVar3 + 0x14) != 0)) {
                    iVar4 = UIWidget::get_cachedTransform();
                    uVar7 = FloatVectorSub(uVar11,uVar14,2,0x20);
                    uVar14 = FloatVectorSub(CONCAT44(extraout_s3_00,uStack_8c),
                                            CONCAT44(extraout_s1_02,uStack_9c),2,0x20);
                    uStack_110 = 0;
                    uStack_114 = 0;
                    uStack_10c = 0;
                    uVar14 = FloatVectorMult(uVar13,uVar14,2,0x20);
                    uVar14 = FloatVectorSub(uVar7,uVar14,2,0x20);
                    UnityEngine.Vector3::_ctor(&uStack_114,0,(int)uVar14,0,0);
                    if ((iVar4 != 0) &&
                       (UnityEngine.Transform::set_localPosition
                                  (iVar4,uStack_114,uStack_110,uStack_10c,0),
                       *(int *)(iVar3 + 0x14) != 0)) {
                      iVar4 = UIWidget::get_cachedTransform();
                      uVar14 = FloatVectorAdd(uVar12,CONCAT44(extraout_s1_03,uStack_a0),2);
                      uVar7 = FloatVectorAdd(uVar11,CONCAT44(extraout_s3_01,uStack_9c),2);
                      uStack_11c = 0;
                      uStack_120 = 0;
                      uVar14 = FloatVectorAdd(uVar10,uVar14,2);
                      uStack_118 = 0;
                      uVar7 = FloatVectorAdd(uVar9,uVar7,2);
                      UnityEngine.Vector3::_ctor(&uStack_120,(int)uVar14,(int)uVar7,0x3f800000,0);
                      if (iVar4 != 0) {
                        uVar2 = UnityEngine.Transform::set_localScale
                                          (iVar4,uStack_120,uStack_11c,uStack_118,0);
                        if (fRam0003a7e0 <= fVar8) {
                          return uVar2;
                        }
                        if (fVar8 <= fRam0003a7e4) {
                          return uVar2;
                        }
                        if (*(int *)(iVar3 + 0x14) != 0) {
LAB_0003a7b6:
                          func_0x00e97d5c(&uStack_88,0xb);
                          uVar2 = (*(code *)*puStack_84)(uStack_88);
                          return uVar2;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_0003a7dc:
  iVar3 = func_0x00e899f0();
  software_bkpt(0x77);
  return (uint)*(byte *)(iVar3 + 0x1c);
}



// void UIScrollBar__ForceUpdate (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x36418

uint UIScrollBar::ForceUpdate(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s3;
  undefined8 uVar6;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s5;
  float fVar7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar8;
  undefined8 unaff_d10;
  undefined8 uVar9;
  undefined8 unaff_d11;
  undefined8 uVar10;
  undefined8 unaff_d12;
  undefined8 uVar11;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [4];
  undefined4 uStack_b4;
  undefined4 auStack_ac [3];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  uStack_6c = 0;
  uStack_74 = 0;
  uStack_7c = 0;
  uStack_70 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  uVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (uVar1 != 1) {
    return uVar1;
  }
  uVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x14),0,0);
  if (uVar1 != 1) {
    return uVar1;
  }
  uVar2 = UnityEngine.Mathf::Clamp01(0,*(undefined4 *)(param_1 + 0x24),0);
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  uVar2 = UnityEngine.Mathf::Clamp01(0,*(undefined4 *)(param_1 + 0x20),0);
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  if (*(int *)(param_1 + 0x10) != 0) {
    func_0x00e97d5c(&uStack_68,0xe);
    (*(code *)*puStack_64)(&uStack_90,uStack_68);
    if (*(int *)(param_1 + 0x14) != 0) {
      uVar6 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uStack_90);
      uVar13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uStack_8c);
      uVar2 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
      func_0x00e97d5c(&uStack_68,0xe);
      (*(code *)*puStack_64)(&uStack_a0,uStack_68);
      if (*(int *)(param_1 + 0x10) != 0) {
        uVar11 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),uStack_a0);
        uVar10 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_9c);
        uVar9 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_98);
        uVar8 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_94);
        iVar3 = UIWidget::get_cachedTransform();
        if (iVar3 != 0) {
          UnityEngine.Transform::get_localScale(auStack_ac,iVar3,0);
          uVar12 = FloatVectorSub(CONCAT44(extraout_s1,auStack_ac[0]),uVar6,2,0x20);
          uVar12 = FloatVectorSub(uVar12,CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),uStack_88),2,
                                  0x20);
          uVar4 = UnityEngine.Mathf::Max(0,0,(int)uVar12,0);
          if ((*(int *)(param_1 + 0x10) != 0) &&
             (iVar3 = UIWidget::get_cachedTransform(), iVar3 != 0)) {
            UnityEngine.Transform::get_localScale(auStack_b8,iVar3,0);
            uVar12 = FloatVectorSub(CONCAT44(extraout_s1_00,uStack_b4),uVar13,2,0x20);
            uVar12 = FloatVectorSub(uVar12,CONCAT44(uVar2,uStack_84),2,0x20);
            uVar5 = UnityEngine.Mathf::Max(0,0,(int)uVar12,0);
            UnityEngine.Vector2::_ctor(&uStack_70,uVar4,uVar5,0);
            uVar12 = FloatVectorSub(0x3f8000003f800000,
                                    CONCAT44(uVar2,*(undefined4 *)(param_1 + 0x20)),2,0x20);
            fVar7 = (float)uVar12;
            if (*(int *)(param_1 + 0x18) == 0) {
              uVar13 = FloatVectorMult(CONCAT44(extraout_s1_01,uStack_70),
                                       CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x24)),2,0x20)
              ;
              UnityEngine.Vector2::_ctor(&uStack_78,(int)uVar13,uStack_6c,0);
              if (*(int *)(param_1 + 0x14) != 0) {
                UIWidget::set_pivot(*(int *)(param_1 + 0x14),3);
                if ((*(int *)(param_1 + 0x10) != 0) &&
                   (UIWidget::set_pivot(*(int *)(param_1 + 0x10),3), *(int *)(param_1 + 0x10) != 0))
                {
                  iVar3 = UIWidget::get_cachedTransform();
                  UnityEngine.Vector3::get_zero(&uStack_c4,0,0);
                  if ((iVar3 != 0) &&
                     (UnityEngine.Transform::set_localPosition
                                (iVar3,uStack_c4,uStack_c0,uStack_bc,0),
                     *(int *)(param_1 + 0x14) != 0)) {
                    iVar3 = UIWidget::get_cachedTransform();
                    uVar6 = FloatVectorSub(uVar6,uVar11,2,0x20);
                    uVar13 = FloatVectorSub(CONCAT44(extraout_s3_02,uStack_70),
                                            CONCAT44(extraout_s1_04,uStack_78),2,0x20);
                    uStack_cc = 0;
                    uStack_d0 = 0;
                    uStack_c8 = 0;
                    uVar13 = FloatVectorMult(uVar12,uVar13,2,0x20);
                    uVar13 = FloatVectorAdd(uVar6,uVar13,2);
                    UnityEngine.Vector3::_ctor(&uStack_d0,(int)uVar13,0,0,0);
                    if ((iVar3 != 0) &&
                       (UnityEngine.Transform::set_localPosition
                                  (iVar3,uStack_d0,uStack_cc,uStack_c8,0),
                       *(int *)(param_1 + 0x14) != 0)) {
                      iVar3 = UIWidget::get_cachedTransform();
                      uVar13 = FloatVectorAdd(uVar11,CONCAT44(extraout_s1_05,uStack_78),2);
                      uVar6 = FloatVectorAdd(uVar10,CONCAT44(extraout_s3_03,uStack_74),2);
                      uStack_d8 = 0;
                      uStack_dc = 0;
                      uVar13 = FloatVectorAdd(uVar9,uVar13,2);
                      uStack_d4 = 0;
                      uVar6 = FloatVectorAdd(uVar8,uVar6,2);
                      UnityEngine.Vector3::_ctor(&uStack_dc,(int)uVar13,(int)uVar6,0x3f800000,0);
                      if (iVar3 != 0) {
                        uVar1 = UnityEngine.Transform::set_localScale
                                          (iVar3,uStack_dc,uStack_d8,uStack_d4,0);
                        if (fRam0003a7e0 <= fVar7) {
                          return uVar1;
                        }
                        if (fVar7 <= fRam0003a7e4) {
                          return uVar1;
                        }
                        if (*(int *)(param_1 + 0x14) != 0) goto LAB_0003a7b6;
                        goto LAB_0003a7dc;
                      }
                    }
                  }
                }
              }
            }
            else {
              uVar6 = FloatVectorMult(CONCAT44(extraout_s3,uStack_6c),
                                      CONCAT44(extraout_s5,*(undefined4 *)(param_1 + 0x24)),2,0x20);
              UnityEngine.Vector2::_ctor(&uStack_80,uStack_70,(int)uVar6,0);
              if (*(int *)(param_1 + 0x14) != 0) {
                UIWidget::set_pivot(*(int *)(param_1 + 0x14),1);
                if ((*(int *)(param_1 + 0x10) != 0) &&
                   (UIWidget::set_pivot(*(int *)(param_1 + 0x10),1), *(int *)(param_1 + 0x10) != 0))
                {
                  iVar3 = UIWidget::get_cachedTransform();
                  UnityEngine.Vector3::get_zero(&uStack_e8,0,0);
                  if ((iVar3 != 0) &&
                     (UnityEngine.Transform::set_localPosition
                                (iVar3,uStack_e8,uStack_e4,uStack_e0,0),
                     *(int *)(param_1 + 0x14) != 0)) {
                    iVar3 = UIWidget::get_cachedTransform();
                    uVar6 = FloatVectorSub(uVar10,uVar13,2,0x20);
                    uVar13 = FloatVectorSub(CONCAT44(extraout_s3_00,uStack_6c),
                                            CONCAT44(extraout_s1_02,uStack_7c),2,0x20);
                    uStack_f0 = 0;
                    uStack_f4 = 0;
                    uStack_ec = 0;
                    uVar13 = FloatVectorMult(uVar12,uVar13,2,0x20);
                    uVar13 = FloatVectorSub(uVar6,uVar13,2,0x20);
                    UnityEngine.Vector3::_ctor(&uStack_f4,0,(int)uVar13,0,0);
                    if ((iVar3 != 0) &&
                       (UnityEngine.Transform::set_localPosition
                                  (iVar3,uStack_f4,uStack_f0,uStack_ec,0),
                       *(int *)(param_1 + 0x14) != 0)) {
                      iVar3 = UIWidget::get_cachedTransform();
                      uVar13 = FloatVectorAdd(uVar11,CONCAT44(extraout_s1_03,uStack_80),2);
                      uVar6 = FloatVectorAdd(uVar10,CONCAT44(extraout_s3_01,uStack_7c),2);
                      uStack_fc = 0;
                      uStack_100 = 0;
                      uVar13 = FloatVectorAdd(uVar9,uVar13,2);
                      uStack_f8 = 0;
                      uVar6 = FloatVectorAdd(uVar8,uVar6,2);
                      UnityEngine.Vector3::_ctor(&uStack_100,(int)uVar13,(int)uVar6,0x3f800000,0);
                      if (iVar3 != 0) {
                        uVar1 = UnityEngine.Transform::set_localScale
                                          (iVar3,uStack_100,uStack_fc,uStack_f8,0);
                        if (fRam0003a7e0 <= fVar7) {
                          return uVar1;
                        }
                        if (fVar7 <= fRam0003a7e4) {
                          return uVar1;
                        }
                        if (*(int *)(param_1 + 0x14) != 0) {
LAB_0003a7b6:
                          func_0x00e97d5c(&uStack_68,0xb);
                          uVar1 = (*(code *)*puStack_64)(uStack_68);
                          return uVar1;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_0003a7dc:
  iVar3 = func_0x00e899f0();
  software_bkpt(0x77);
  return (uint)*(byte *)(iVar3 + 0x1c);
}



// bool UIScrollBar__get_inverted (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x367e8

undefined1 UIScrollBar::get_inverted(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1c);
}



// void UIScrollBar__set_inverted (UIScrollBar_o* __this, bool value, const MethodInfo* method);
// RVA 0x367ec

void UIScrollBar::set_inverted(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x1c) != param_2) {
    *(char *)(param_1 + 0x1c) = (char)param_2;
    *(undefined1 *)(param_1 + 0x2c) = 1;
  }
  return;
}



// float UIScrollBar__get_barSize (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x367fc

undefined4 UIScrollBar::get_barSize(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}



// void UIScrollBar__CenterOnPos (UIScrollBar_o* __this, UnityEngine_Vector2_o localPos, const MethodInfo* method);
// RVA 0x36820

void UIScrollBar::CenterOnPos(int param_1,undefined4 param_2,longlong *param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  longlong *extraout_r3;
  undefined4 uVar8;
  longlong *plVar9;
  longlong *plVar10;
  undefined4 *puVar11;
  longlong *plVar12;
  undefined8 uVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar14;
  undefined8 unaff_d11;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  int **ppiVar18;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined8 uStack_344;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 *puStack_32c;
  longlong *plStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined8 uStack_2ec;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 *puStack_2d0;
  longlong *plStack_2cc;
  longlong *plStack_2c8;
  longlong *plStack_2c4;
  longlong *plStack_2c0;
  undefined4 *puStack_2bc;
  int *piStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  int iStack_298;
  undefined4 uStack_294;
  undefined4 *puStack_290;
  int iStack_28c;
  undefined8 uStack_288;
  undefined4 uStack_280;
  undefined8 uStack_27c;
  undefined4 uStack_274;
  undefined8 uStack_270;
  undefined4 uStack_268;
  undefined8 uStack_264;
  undefined4 uStack_25c;
  undefined8 uStack_258;
  undefined4 uStack_250;
  undefined8 uStack_24c;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined8 uStack_234;
  undefined4 uStack_22c;
  undefined8 uStack_228;
  undefined4 uStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float fStack_210;
  undefined1 auStack_20c [4];
  float fStack_208;
  float afStack_200 [3];
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  longlong *plStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined8 uStack_1d4;
  undefined4 uStack_1cc;
  uint uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  longlong lStack_1bc;
  undefined8 uStack_1b4;
  longlong lStack_1ac;
  undefined8 uStack_1a4;
  undefined4 uStack_19c;
  uint uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined8 uStack_184;
  undefined4 uStack_17c;
  longlong lStack_178;
  undefined8 uStack_170;
  undefined4 uStack_168;
  uint uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  longlong lStack_158;
  undefined8 uStack_150;
  longlong lStack_148;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  undefined8 uStack_130;
  undefined8 uStack_128;
  int aiStack_e8 [4];
  undefined1 auStack_d8 [4];
  undefined4 uStack_d4;
  undefined1 auStack_cc [4];
  undefined4 uStack_c8;
  undefined1 auStack_c0 [4];
  undefined4 uStack_bc;
  undefined4 auStack_b4 [3];
  undefined4 auStack_a8 [3];
  undefined4 auStack_9c [3];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_48 = 0;
  uStack_60 = 0;
  uStack_38 = 0;
  uStack_50 = 0;
  uStack_44 = uStack_5c;
  uStack_40 = uStack_58;
  uStack_3c = uStack_54;
  iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar4 != 0) {
    return;
  }
  iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x14),0,0);
  if (iVar4 != 0) {
    return;
  }
  uVar5 = get_cachedTransform(param_1);
  NGUIMath::CalculateRelativeInnerBounds(&uStack_78,uVar5,uVar5,*(undefined4 *)(param_1 + 0x10));
  uStack_48 = uStack_78;
  uStack_44 = uStack_74;
  uStack_40 = uStack_70;
  uStack_3c = uStack_6c;
  uStack_38 = uStack_68;
  uVar5 = get_cachedTransform(param_1);
  puVar11 = &uStack_90;
  NGUIMath::CalculateRelativeInnerBounds(puVar11,uVar5,uVar5,*(undefined4 *)(param_1 + 0x14));
  uStack_60 = uStack_90;
  uStack_5c = uStack_8c;
  uStack_58 = uStack_88;
  uStack_54 = uStack_84;
  uStack_50 = uStack_80;
  uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  uVar8 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  if (*(int *)(param_1 + 0x18) == 0) {
    UnityEngine.Bounds::get_size(auStack_9c,&uStack_48,0);
    uVar17 = CONCAT44(uVar5,auStack_9c[0]);
    UnityEngine.Bounds::get_size(auStack_a8,&uStack_60,0);
    uVar14 = CONCAT44(uVar8,auStack_a8[0]);
    UnityEngine.Bounds::get_center(auStack_b4,&uStack_48,0);
    uVar13 = FloatVectorSub(uVar17,uVar14,2,0x20);
    if ((float)uVar13 <= 0.0) goto LAB_0003a996;
    uVar15 = FloatVectorMult(uVar13,0xbf000000bf000000,2,0x20);
    uVar15 = FloatVectorAdd(CONCAT44(extraout_s3_00,auStack_b4[0]),uVar15,2);
    uVar15 = FloatVectorSub(CONCAT44(param_2,param_2),uVar15,2,0x20);
    uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),(float)uVar15 / (float)uVar13);
  }
  else {
    puVar11 = &uStack_48;
    UnityEngine.Bounds::get_size(auStack_c0,puVar11,0);
    uVar17 = CONCAT44(uVar5,uStack_bc);
    UnityEngine.Bounds::get_size(auStack_cc,&uStack_60,0);
    uVar14 = CONCAT44(uVar8,uStack_c8);
    UnityEngine.Bounds::get_center(auStack_d8,puVar11,0);
    uVar13 = FloatVectorSub(uVar17,uVar14,2,0x20);
    if ((float)uVar13 <= 0.0) {
      uVar13 = 0;
    }
    else {
      uVar15 = FloatVectorMult(uVar13,0xbf000000bf000000,2,0x20);
      uVar15 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_d4),uVar15,2);
      uVar15 = FloatVectorSub(CONCAT44(param_3,param_3),uVar15,2,0x20);
      uVar13 = FloatVectorSub(0x3f8000003f800000,
                              CONCAT44((int)((ulonglong)uVar13 >> 0x20),
                                       (float)uVar15 / (float)uVar13),2,0x20);
    }
    uVar13 = FloatVectorSub(0x3f8000003f800000,uVar13,2,0x20);
    uVar5 = (undefined4)uVar13;
    if (param_1 != 0) goto LAB_0003a9ac;
    func_0x00e899f0(*(undefined1 *)(param_1 + 0x1c));
LAB_0003a996:
    uVar13 = 0;
  }
  uVar13 = FloatVectorSub(0x3f8000003f800000,uVar13,2,0x20);
  uVar5 = (undefined4)uVar13;
  if (param_1 != 0) {
LAB_0003a9ac:
    set_scrollValue(param_1,uVar5);
    return;
  }
  puStack_290 = (undefined4 *)func_0x00e899f0(*(undefined1 *)(param_1 + 0x1c));
  aiStack_e8[1] = 0x3a9cd;
  plVar9 = &lStack_178;
  uStack_198 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_194 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_190 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  plVar12 = &lStack_148;
  lStack_148 = (ulonglong)uStack_198 << 0x20;
  uStack_140 = CONCAT44(uStack_190,uStack_194);
  lStack_158 = (ulonglong)uStack_198 << 0x20;
  uStack_150 = CONCAT44(uStack_190,uStack_194);
  uStack_168 = 0;
  uStack_184 = 0;
  uStack_19c = 0;
  uStack_188 = 0;
  lStack_178 = (ulonglong)uStack_198 << 0x20;
  uStack_170 = CONCAT44(uStack_190,uStack_194);
  uStack_17c = 0;
  uStack_18c = 0;
  plVar10 = &lStack_158;
  uStack_164 = uStack_198;
  uStack_160 = uStack_194;
  uStack_15c = uStack_190;
  uStack_130 = uVar17;
  uStack_128 = uVar14;
  aiStack_e8[0] = (int)register0x00000054 + -8;
  if (extraout_r3 != (longlong *)0x0) {
    iStack_28c = extraout_r2;
    func_0x00e97d5c(&uStack_1dc,0x14,extraout_r3);
    iVar4 = (*(code *)*puStack_1d8)(uStack_1dc);
    if (iVar4 != 1) {
      uVar5 = UIWidget::get_cachedTransform(extraout_r3);
      NGUIMath::CalculateRelativeWidgetBounds(puStack_290,uVar5,iStack_28c,uVar5);
      return;
    }
    puVar11 = &uStack_1dc;
    param_3 = extraout_r3;
    if (iStack_28c != 0) {
      UnityEngine.Transform::get_worldToLocalMatrix(&uStack_1dc,iStack_28c,0);
      lStack_178 = CONCAT44(puStack_1d8,uStack_1dc);
      lStack_148 = lStack_1ac;
      uStack_140 = uStack_1a4;
      lStack_158 = lStack_1bc;
      uStack_150 = uStack_1b4;
      uStack_168 = uStack_1cc;
      uStack_164 = uStack_1c8;
      uStack_160 = uStack_1c4;
      uStack_15c = uStack_1c0;
      uStack_170 = uStack_1d4;
      func_0x00e97d5c(&uStack_138,0xc,extraout_r3);
      (*(code *)*puStack_134)(&plStack_1e4,uStack_138);
      UIWidget::get_pivotOffset(&uStack_1ec,extraout_r3);
      uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
      iVar4 = UIWidget::get_cachedTransform(extraout_r3);
      uStack_2b0 = 0x3f000000;
      uStack_2ac = 0;
      UnityEngine.Vector2::op_Multiply(&uStack_1f4,0,plStack_1e4,puStack_1e0);
      uVar13 = FloatVectorAdd(CONCAT44(uVar5,uStack_1e8),0xbf000000bf000000,2);
      uVar17 = FloatVectorAdd(CONCAT44((int)((ulonglong)uVar17 >> 0x20),uStack_1ec),
                              0x3f0000003f000000,2);
      plVar12 = (longlong *)0x0;
      plVar9 = extraout_r3;
      plVar10 = plStack_1e4;
      puVar11 = puStack_1e0;
      if (iVar4 != 0) {
        uVar14 = FloatVectorMult(CONCAT44(puStack_1e0,puStack_1e0),uVar13,2,0x20);
        uVar13 = FloatVectorMult(CONCAT44(plStack_1e4,plStack_1e4),uVar17,2,0x20);
        UnityEngine.Transform::get_localScale(afStack_200,iVar4,0);
        UnityEngine.Transform::get_localScale(auStack_20c,iVar4,0);
        func_0x00e97d5c(&uStack_138,0xe,extraout_r3);
        (*(code *)*puStack_134)(&fStack_21c,uStack_138);
        if (afStack_200[0] != 0.0) {
          fStack_214 = fStack_214 / afStack_200[0];
          fStack_21c = fStack_21c / afStack_200[0];
        }
        if (fStack_208 != 0.0) {
          fStack_210 = fStack_210 / fStack_208;
          fStack_218 = fStack_218 / fStack_208;
        }
        uStack_2b0 = 0;
        uVar17 = FloatVectorSub(uVar13,CONCAT44(uStack_1f4,uStack_1f4),2,0x20);
        uVar16 = FloatVectorSub(uVar14,CONCAT44(uStack_1f0,uStack_1f0),2,0x20);
        uVar15 = FloatVectorAdd(uVar17,CONCAT44(extraout_s3_01,fStack_21c),2);
        uVar17 = FloatVectorAdd(uVar16,CONCAT44(extraout_s1,fStack_218),2);
        uStack_294 = (undefined4)uVar15;
        iStack_28c = (int)uVar17;
        UnityEngine.Vector3::_ctor(&uStack_184,uStack_294,iStack_28c,0);
        uStack_2b0 = uStack_17c;
        uStack_2ac = 0;
        UnityEngine.Transform::TransformPoint
                  (&uStack_228,iVar4,(undefined4)uStack_184,uStack_184._4_4_);
        uStack_17c = uStack_220;
        uStack_184 = uStack_228;
        uVar17 = uStack_184;
        uStack_184._0_4_ = (undefined4)uStack_228;
        uVar8 = (undefined4)uStack_184;
        uStack_184._4_4_ = (undefined4)((ulonglong)uStack_228 >> 0x20);
        uVar2 = uStack_184._4_4_;
        uStack_2b0 = uStack_220;
        uStack_2ac = 0;
        uStack_184 = uVar17;
        UnityEngine.Matrix4x4::MultiplyPoint3x4(&uStack_234,&lStack_178,uVar8,uVar2);
        uStack_17c = uStack_22c;
        uStack_184 = uStack_234;
        uVar17 = uStack_184;
        uStack_184._0_4_ = (undefined4)uStack_234;
        uVar8 = (undefined4)uStack_184;
        uStack_184._4_4_ = (undefined4)((ulonglong)uStack_234 >> 0x20);
        uVar2 = uStack_184._4_4_;
        iStack_298 = iVar4;
        uStack_184 = uVar17;
        UnityEngine.Vector3::get_zero(&uStack_240,0,0);
        uStack_2b0 = uStack_240;
        uStack_2ac = uStack_23c;
        uStack_2a8 = uStack_238;
        uStack_2a4 = 0;
        UnityEngine.Bounds::_ctor(&uStack_19c,uVar8,uVar2,uStack_22c);
        uVar17 = FloatVectorAdd(uVar14,CONCAT44(uStack_1f0,uStack_1f0),2);
        uStack_2b0 = 0;
        uVar14 = FloatVectorSub(uVar17,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fStack_210),2,
                                0x20);
        UnityEngine.Vector3::_ctor(&uStack_184,uStack_294,(int)uVar14,0);
        iVar4 = iStack_298;
        uStack_2b0 = uStack_17c;
        uStack_2ac = 0;
        UnityEngine.Transform::TransformPoint
                  (&uStack_24c,iStack_298,(undefined4)uStack_184,uStack_184._4_4_);
        uStack_17c = uStack_244;
        uStack_184 = uStack_24c;
        uVar17 = uStack_184;
        uStack_184._0_4_ = (undefined4)uStack_24c;
        uVar8 = (undefined4)uStack_184;
        uStack_184._4_4_ = (undefined4)((ulonglong)uStack_24c >> 0x20);
        uVar2 = uStack_184._4_4_;
        uStack_2b0 = uStack_244;
        uStack_2ac = 0;
        uStack_184 = uVar17;
        UnityEngine.Matrix4x4::MultiplyPoint3x4(&uStack_258,&lStack_178,uVar8,uVar2);
        uStack_17c = uStack_250;
        uStack_184 = uStack_258;
        uVar17 = uStack_184;
        uStack_184._0_4_ = (undefined4)uStack_258;
        uVar8 = (undefined4)uStack_184;
        uStack_184._4_4_ = (undefined4)((ulonglong)uStack_258 >> 0x20);
        uVar2 = uStack_184._4_4_;
        uStack_2b0 = 0;
        uStack_184 = uVar17;
        UnityEngine.Bounds::Encapsulate(&uStack_19c,uVar8,uVar2,uStack_250);
        uVar13 = FloatVectorAdd(uVar13,CONCAT44(uStack_1f4,uStack_1f4),2);
        uStack_2b0 = 0;
        uVar17 = FloatVectorSub(uVar13,CONCAT44(uVar5,fStack_214),2,0x20);
        UnityEngine.Vector3::_ctor(&uStack_184,(int)uVar17,(int)uVar14,0);
        uStack_2b0 = uStack_17c;
        uStack_2ac = 0;
        UnityEngine.Transform::TransformPoint
                  (&uStack_264,iVar4,(undefined4)uStack_184,uStack_184._4_4_);
        uStack_17c = uStack_25c;
        uStack_184 = uStack_264;
        uVar13 = uStack_184;
        uStack_184._0_4_ = (undefined4)uStack_264;
        uVar5 = (undefined4)uStack_184;
        uStack_184._4_4_ = (undefined4)((ulonglong)uStack_264 >> 0x20);
        uVar8 = uStack_184._4_4_;
        uStack_2b0 = uStack_25c;
        uStack_2ac = 0;
        uStack_184 = uVar13;
        UnityEngine.Matrix4x4::MultiplyPoint3x4(&uStack_270,&lStack_178,uVar5,uVar8);
        uStack_17c = uStack_268;
        uStack_184 = uStack_270;
        uVar13 = uStack_184;
        uStack_184._0_4_ = (undefined4)uStack_270;
        uVar5 = (undefined4)uStack_184;
        uStack_184._4_4_ = (undefined4)((ulonglong)uStack_270 >> 0x20);
        uVar8 = uStack_184._4_4_;
        uStack_2b0 = 0;
        uStack_184 = uVar13;
        UnityEngine.Bounds::Encapsulate(&uStack_19c,uVar5,uVar8,uStack_268);
        uStack_2b0 = 0;
        UnityEngine.Vector3::_ctor(&uStack_184,(int)uVar17,iStack_28c,0);
        uStack_2b0 = uStack_17c;
        uStack_2ac = 0;
        UnityEngine.Transform::TransformPoint
                  (&uStack_27c,iVar4,(undefined4)uStack_184,uStack_184._4_4_);
        uStack_17c = uStack_274;
        uStack_184 = uStack_27c;
        uVar13 = uStack_184;
        uStack_184._0_4_ = (undefined4)uStack_27c;
        uVar5 = (undefined4)uStack_184;
        uStack_184._4_4_ = (undefined4)((ulonglong)uStack_27c >> 0x20);
        uVar8 = uStack_184._4_4_;
        uStack_2b0 = uStack_274;
        uStack_2ac = 0;
        uStack_184 = uVar13;
        UnityEngine.Matrix4x4::MultiplyPoint3x4(&uStack_288,&lStack_178,uVar5,uVar8);
        uStack_17c = uStack_280;
        uStack_184 = uStack_288;
        uVar13 = uStack_184;
        uStack_184._0_4_ = (undefined4)uStack_288;
        uVar5 = (undefined4)uStack_184;
        uStack_184._4_4_ = (undefined4)((ulonglong)uStack_288 >> 0x20);
        uVar8 = uStack_184._4_4_;
        uStack_2b0 = 0;
        uStack_184 = uVar13;
        UnityEngine.Bounds::Encapsulate(&uStack_19c,uVar5,uVar8,uStack_280);
        *puStack_290 = uStack_19c;
        puStack_290[1] = uStack_198;
        puStack_290[2] = uStack_194;
        puStack_290[3] = uStack_190;
        *(ulonglong *)(puStack_290 + 4) = CONCAT44(uStack_188,uStack_18c);
        return;
      }
    }
  }
  uVar13 = func_0x00e899f0();
  uVar5 = (undefined4)uVar13;
  uStack_2b4 = 0x3ad89;
  ppiVar18 = &piStack_2b8;
  uStack_2f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2e0 = 0;
  uStack_2fc = 0;
  uStack_2e4 = 0;
  uStack_2ec = 0;
  uStack_2dc = uStack_2f8;
  uStack_2d8 = uStack_2f4;
  uStack_2d4 = uStack_2f0;
  puStack_2d0 = &uStack_168;
  plStack_2cc = param_3;
  plStack_2c8 = plVar12;
  plStack_2c4 = plVar9;
  plStack_2c0 = plVar10;
  puStack_2bc = puVar11;
  piStack_2b8 = aiStack_e8;
  iVar4 = get_cachedTransform(uVar5);
  if (iVar4 != 0) {
    UnityEngine.Transform::get_rotation(&uStack_30c,iVar4,0);
    UnityEngine.Vector3::get_back(&uStack_318,0,0);
    UnityEngine.Quaternion::op_Multiply
              (&uStack_324,0,uStack_30c,uStack_308,uStack_304,uStack_300,uStack_318,uStack_314,
               uStack_310,0);
    UnityEngine.Transform::get_position(&uStack_330,iVar4,0);
    UnityEngine.Plane::_ctor
              (&uStack_2e0,uStack_324,uStack_320,uStack_31c,uStack_330,puStack_32c,plStack_328,0);
    iVar6 = get_cachedCamera(uVar5);
    UnityEngine.Vector2::op_Implicit
              (&uStack_33c,0,(int)((ulonglong)uVar13 >> 0x20),extraout_r2_00,0);
    plVar9 = (longlong *)0x0;
    plVar10 = plStack_328;
    puVar11 = puStack_32c;
    if (iVar6 != 0) {
      UnityEngine.Camera::ScreenPointToRay(&uStack_354,iVar6,uStack_33c,uStack_338,uStack_334,0);
      uStack_2fc = uStack_354;
      uStack_2f8 = uStack_350;
      uStack_2f4 = uStack_34c;
      uStack_2f0 = uStack_348;
      uStack_2ec = uStack_344;
      uVar13 = uStack_2ec;
      uStack_2ec._0_4_ = (undefined4)uStack_344;
      uVar8 = (undefined4)uStack_2ec;
      uStack_2ec._4_4_ = (undefined4)((ulonglong)uStack_344 >> 0x20);
      uVar2 = uStack_2ec._4_4_;
      uStack_2ec = uVar13;
      iVar6 = UnityEngine.Plane::Raycast
                        (&uStack_2e0,uStack_354,uStack_350,uStack_34c,uStack_348,uVar8,uVar2,
                         &uStack_2e4,0);
      if (iVar6 == 1) {
        UnityEngine.Ray::GetPoint(&uStack_360,&uStack_2fc,uStack_2e4,0);
        UnityEngine.Transform::InverseTransformPoint
                  (&uStack_36c,iVar4,uStack_360,uStack_35c,uStack_358,0);
        UnityEngine.Vector2::op_Implicit(&uStack_374,0,uStack_36c,uStack_368,uStack_364,0);
        CenterOnPos(uVar5,uStack_374,uStack_370);
      }
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  uVar5 = 0x3aed5;
  if (cRam0141bf50 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar6 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar6;
    cRam0141bf50 = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)PTR_DAT_0127c7fc;
  }
  puVar1 = PTR_DAT_0127c7fc;
  *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x40);
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc);
  Reposition(iVar4,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8),uVar8,uVar8,plVar9,plVar10,
             puVar11,ppiVar18,uVar5);
  if (extraout_r2_01 != 0) {
    return;
  }
  iVar4 = *(int *)(iVar4 + 0x40);
  if (iVar4 == 0) {
    return;
  }
  if (*(int *)(iVar4 + 0x2c) != 0) {
    UIScrollBar.OnDragFinished::Invoke(*(int *)(iVar4 + 0x2c),0);
  }
  func_0x00e972ec(*(undefined4 *)(iVar4 + 0x14));
  iVar6 = func_0x00e90ab4(*(undefined4 *)(iVar4 + 0x14));
  iVar7 = *(int *)(iVar4 + 0x10);
  if (iVar7 == 0) {
    iVar3 = func_0x00e90ac4(*(undefined4 *)(iVar4 + 0x14));
    iVar7 = *(int *)(iVar4 + 0x10);
    if (iVar3 == 0 || iVar6 != 0) goto LAB_0003a074;
  }
  else if (iVar6 != 0) {
LAB_0003a074:
                    /* WARNING: Could not recover jumptable at 0x0003a080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar4 + 8))(iVar7,*(undefined4 *)(iVar4 + 0x14));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0003a08c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar4 + 8))(0,iVar7,*(undefined4 *)(iVar4 + 0x14));
  return;
}



// void UIScrollBar__Reposition (UIScrollBar_o* __this, UnityEngine_Vector2_o screenPos, const MethodInfo* method);
// RVA 0x36d88

void UIScrollBar::Reposition(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_r2;
  undefined4 uVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar6 = (int)register0x00000054 + -8;
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_30 = 0;
  uStack_4c = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_2c = uStack_48;
  uStack_28 = uStack_44;
  uStack_24 = uStack_40;
  iVar4 = get_cachedTransform(param_1);
  if (iVar4 != 0) {
    UnityEngine.Transform::get_rotation(&uStack_5c,iVar4,0);
    UnityEngine.Vector3::get_back(&uStack_68,0,0);
    UnityEngine.Quaternion::op_Multiply
              (&uStack_74,0,uStack_5c,uStack_58,uStack_54,uStack_50,uStack_68,uStack_64,uStack_60,0)
    ;
    UnityEngine.Transform::get_position(&uStack_80,iVar4,0);
    UnityEngine.Plane::_ctor
              (&uStack_30,uStack_74,uStack_70,uStack_6c,uStack_80,uStack_7c,uStack_78,0);
    iVar5 = get_cachedCamera(param_1);
    UnityEngine.Vector2::op_Implicit(&uStack_8c,0,param_2,param_3,0);
    unaff_r4 = 0;
    unaff_r5 = uStack_78;
    unaff_r6 = uStack_7c;
    if (iVar5 != 0) {
      UnityEngine.Camera::ScreenPointToRay(&uStack_a4,iVar5,uStack_8c,uStack_88,uStack_84,0);
      uStack_4c = uStack_a4;
      uStack_48 = uStack_a0;
      uStack_44 = uStack_9c;
      uStack_40 = uStack_98;
      uStack_3c = uStack_94;
      uVar2 = uStack_3c;
      uStack_3c._0_4_ = (undefined4)uStack_94;
      uVar8 = (undefined4)uStack_3c;
      uStack_3c._4_4_ = (undefined4)((ulonglong)uStack_94 >> 0x20);
      uVar7 = uStack_3c._4_4_;
      uStack_3c = uVar2;
      iVar6 = UnityEngine.Plane::Raycast
                        (&uStack_30,uStack_a4,uStack_a0,uStack_9c,uStack_98,uVar8,uVar7,&uStack_34,0
                        );
      if (iVar6 == 1) {
        UnityEngine.Ray::GetPoint(&uStack_b0,&uStack_4c,uStack_34,0);
        UnityEngine.Transform::InverseTransformPoint
                  (&uStack_bc,iVar4,uStack_b0,uStack_ac,uStack_a8,0);
        UnityEngine.Vector2::op_Implicit(&uStack_c4,0,uStack_bc,uStack_b8,uStack_b4,0);
        CenterOnPos(param_1,uStack_c4,uStack_c0);
      }
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  uVar8 = 0x3aed5;
  if (cRam0141bf50 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar5;
    cRam0141bf50 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)PTR_DAT_0127c7fc;
  }
  puVar1 = PTR_DAT_0127c7fc;
  *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x40);
  uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc);
  Reposition(iVar4,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8),uVar7,uVar7,unaff_r4,
             unaff_r5,unaff_r6,iVar6,uVar8);
  if (extraout_r2 != 0) {
    return;
  }
  iVar6 = *(int *)(iVar4 + 0x40);
  if (iVar6 == 0) {
    return;
  }
  if (*(int *)(iVar6 + 0x2c) != 0) {
    UIScrollBar.OnDragFinished::Invoke(*(int *)(iVar6 + 0x2c),0);
  }
  func_0x00e972ec(*(undefined4 *)(iVar6 + 0x14));
  iVar4 = func_0x00e90ab4(*(undefined4 *)(iVar6 + 0x14));
  iVar5 = *(int *)(iVar6 + 0x10);
  if (iVar5 == 0) {
    iVar3 = func_0x00e90ac4(*(undefined4 *)(iVar6 + 0x14));
    iVar5 = *(int *)(iVar6 + 0x10);
    if (iVar3 == 0 || iVar4 != 0) goto LAB_0003a074;
  }
  else if (iVar4 != 0) {
LAB_0003a074:
                    /* WARNING: Could not recover jumptable at 0x0003a080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar6 + 8))(iVar5,*(undefined4 *)(iVar6 + 0x14));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0003a08c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar6 + 8))(0,iVar5,*(undefined4 *)(iVar6 + 0x14));
  return;
}



// void UIScrollBar__OnPressBackground (UIScrollBar_o* __this, UnityEngine_GameObject_o* go, bool isPressed, const MethodInfo* method);
// RVA 0x36ed4

void UIScrollBar::OnPressBackground(int param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (cRam0141bf50 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar4;
    cRam0141bf50 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)PTR_DAT_0127c7fc;
  }
  puVar1 = PTR_DAT_0127c7fc;
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x40);
  Reposition(param_1,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8),
             *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc));
  if (param_3 != 0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x40);
  if (iVar4 == 0) {
    return;
  }
  if (*(int *)(iVar4 + 0x2c) != 0) {
    UIScrollBar.OnDragFinished::Invoke(*(int *)(iVar4 + 0x2c),0);
  }
  func_0x00e972ec(*(undefined4 *)(iVar4 + 0x14));
  iVar2 = func_0x00e90ab4(*(undefined4 *)(iVar4 + 0x14));
  iVar5 = *(int *)(iVar4 + 0x10);
  if (iVar5 == 0) {
    iVar3 = func_0x00e90ac4(*(undefined4 *)(iVar4 + 0x14));
    iVar5 = *(int *)(iVar4 + 0x10);
    if (iVar3 == 0 || iVar2 != 0) goto LAB_0003a074;
  }
  else if (iVar2 != 0) {
LAB_0003a074:
                    /* WARNING: Could not recover jumptable at 0x0003a080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar4 + 8))(iVar5,*(undefined4 *)(iVar4 + 0x14));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0003a08c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar4 + 8))(0,iVar5,*(undefined4 *)(iVar4 + 0x14));
  return;
}



// void UIScrollBar__OnDragBackground (UIScrollBar_o* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x36f70

void UIScrollBar::OnDragBackground(int param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_r2;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141bf54 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar6 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar6;
    cRam0141bf54 = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)PTR_DAT_0127c7fc;
  }
  puVar1 = PTR_DAT_0127c7fc;
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x40);
  uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8);
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc);
  iVar6 = (int)register0x00000054 + -8;
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_30 = 0;
  uStack_4c = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_2c = uStack_48;
  uStack_28 = uStack_44;
  uStack_24 = uStack_40;
  iVar4 = get_cachedTransform(param_1);
  if (iVar4 != 0) {
    UnityEngine.Transform::get_rotation(&uStack_5c,iVar4,0);
    UnityEngine.Vector3::get_back(&uStack_68,0,0);
    UnityEngine.Quaternion::op_Multiply
              (&uStack_74,0,uStack_5c,uStack_58,uStack_54,uStack_50,uStack_68,uStack_64,uStack_60,0)
    ;
    UnityEngine.Transform::get_position(&uStack_80,iVar4,0);
    UnityEngine.Plane::_ctor
              (&uStack_30,uStack_74,uStack_70,uStack_6c,uStack_80,uStack_7c,uStack_78,0);
    iVar5 = get_cachedCamera(param_1);
    UnityEngine.Vector2::op_Implicit(&uStack_8c,0,uVar7,uVar8,0);
    unaff_r4 = 0;
    unaff_r5 = uStack_78;
    unaff_r6 = uStack_7c;
    if (iVar5 != 0) {
      UnityEngine.Camera::ScreenPointToRay(&uStack_a4,iVar5,uStack_8c,uStack_88,uStack_84,0);
      uStack_4c = uStack_a4;
      uStack_48 = uStack_a0;
      uStack_44 = uStack_9c;
      uStack_40 = uStack_98;
      uStack_3c = uStack_94;
      uVar2 = uStack_3c;
      uStack_3c._0_4_ = (undefined4)uStack_94;
      uVar7 = (undefined4)uStack_3c;
      uStack_3c._4_4_ = (undefined4)((ulonglong)uStack_94 >> 0x20);
      uVar8 = uStack_3c._4_4_;
      uStack_3c = uVar2;
      iVar6 = UnityEngine.Plane::Raycast
                        (&uStack_30,uStack_a4,uStack_a0,uStack_9c,uStack_98,uVar7,uVar8,&uStack_34,0
                        );
      if (iVar6 == 1) {
        UnityEngine.Ray::GetPoint(&uStack_b0,&uStack_4c,uStack_34,0);
        UnityEngine.Transform::InverseTransformPoint
                  (&uStack_bc,iVar4,uStack_b0,uStack_ac,uStack_a8,0);
        UnityEngine.Vector2::op_Implicit(&uStack_c4,0,uStack_bc,uStack_b8,uStack_b4,0);
        CenterOnPos(param_1,uStack_c4,uStack_c0);
      }
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  uVar7 = 0x3aed5;
  if (cRam0141bf50 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar5;
    cRam0141bf50 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)PTR_DAT_0127c7fc;
  }
  puVar1 = PTR_DAT_0127c7fc;
  *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x40);
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc);
  Reposition(iVar4,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8),uVar8,uVar8,unaff_r4,
             unaff_r5,unaff_r6,iVar6,uVar7);
  if (extraout_r2 != 0) {
    return;
  }
  iVar6 = *(int *)(iVar4 + 0x40);
  if (iVar6 == 0) {
    return;
  }
  if (*(int *)(iVar6 + 0x2c) != 0) {
    UIScrollBar.OnDragFinished::Invoke(*(int *)(iVar6 + 0x2c),0);
  }
  func_0x00e972ec(*(undefined4 *)(iVar6 + 0x14));
  iVar4 = func_0x00e90ab4(*(undefined4 *)(iVar6 + 0x14));
  iVar5 = *(int *)(iVar6 + 0x10);
  if (iVar5 == 0) {
    iVar3 = func_0x00e90ac4(*(undefined4 *)(iVar6 + 0x14));
    iVar5 = *(int *)(iVar6 + 0x10);
    if (iVar3 == 0 || iVar4 != 0) goto LAB_0003a074;
  }
  else if (iVar4 != 0) {
LAB_0003a074:
                    /* WARNING: Could not recover jumptable at 0x0003a080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar6 + 8))(iVar5,*(undefined4 *)(iVar6 + 0x14));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0003a08c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar6 + 8))(0,iVar5,*(undefined4 *)(iVar6 + 0x14));
  return;
}



// void UIScrollBar__OnPressForeground (UIScrollBar_o* __this, UnityEngine_GameObject_o* go, bool isPressed, const MethodInfo* method);
// RVA 0x36ff8

uint UIScrollBar::OnPressForeground(int param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *extraout_r2;
  undefined4 *puVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s3;
  undefined8 uVar11;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s5;
  float fVar12;
  undefined8 unaff_d8;
  undefined8 uVar13;
  undefined8 unaff_d9;
  undefined8 uVar14;
  undefined8 unaff_d10;
  undefined8 uVar15;
  undefined8 unaff_d11;
  undefined8 uVar16;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [4];
  undefined4 uStack_144;
  undefined4 auStack_13c [3];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 *puStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined8 uStack_24;
  
  if (cRam0141bf58 == '\0') {
    uVar5 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
    cRam0141bf58 = '\x01';
  }
  puVar1 = PTR_DAT_0127c7fc;
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_34 = 0;
  uStack_24 = 0;
  if (param_3 != 1) {
    iVar6 = *(int *)(param_1 + 0x40);
    if (iVar6 == 0) {
      return 0;
    }
    if (*(int *)(iVar6 + 0x2c) != 0) {
      UIScrollBar.OnDragFinished::Invoke(*(int *)(iVar6 + 0x2c),0);
    }
    func_0x00e972ec(*(undefined4 *)(iVar6 + 0x14));
    iVar7 = func_0x00e90ab4(*(undefined4 *)(iVar6 + 0x14));
    iVar9 = *(int *)(iVar6 + 0x10);
    if (iVar9 == 0) {
      iVar2 = func_0x00e90ac4(*(undefined4 *)(iVar6 + 0x14));
      iVar9 = *(int *)(iVar6 + 0x10);
      if (iVar2 == 0 || iVar7 != 0) goto LAB_0003a074;
    }
    else if (iVar7 != 0) {
LAB_0003a074:
                    /* WARNING: Could not recover jumptable at 0x0003a080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar8 = (**(code **)(iVar6 + 8))(iVar9,*(undefined4 *)(iVar6 + 0x14));
      return uVar8;
    }
                    /* WARNING: Could not recover jumptable at 0x0003a08c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar8 = (**(code **)(iVar6 + 8))(0,iVar9,*(undefined4 *)(iVar6 + 0x14));
    return uVar8;
  }
  iVar6 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar1;
  }
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x40);
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar5 = UIWidget::get_cachedTransform();
    NGUIMath::CalculateAbsoluteWidgetBounds(&uStack_4c,uVar5,uVar5);
    uStack_34 = uStack_4c;
    uStack_30 = uStack_48;
    uStack_2c = uStack_44;
    uStack_28 = uStack_40;
    uStack_24 = uStack_3c;
    iVar6 = *(int *)(param_1 + 0x30);
    UnityEngine.Bounds::get_center(&uStack_58,&uStack_34,0);
    if (iVar6 != 0) {
      uStack_74 = uStack_50;
      uStack_70 = 0;
      UnityEngine.Camera::WorldToScreenPoint(&uStack_64,iVar6,uStack_58,uStack_54);
      uStack_74 = uStack_5c;
      uStack_70 = 0;
      UnityEngine.Vector2::op_Implicit(&uStack_6c,0,uStack_64,uStack_60);
      *(uint *)(param_1 + 0x34) = uStack_6c;
      *(undefined4 *)(param_1 + 0x38) = uStack_68;
      return uStack_6c;
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_78 = 0x3b0f5;
  iStack_84 = param_1;
  puStack_80 = &uStack_34;
  iStack_7c = (int)register0x00000054 + -8;
  if (cRam0141bf5c == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar7 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar7;
    cRam0141bf5c = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)PTR_DAT_0127c7fc;
  }
  puVar1 = PTR_DAT_0127c7fc;
  *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x40);
  if (*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48) != 0) {
    UnityEngine.Vector2::op_Addition
              (&uStack_8c,0,*(undefined4 *)(iVar6 + 0x34),*(undefined4 *)(iVar6 + 0x38));
    uVar8 = Reposition(iVar6,uStack_8c,uStack_88);
    return uVar8;
  }
  iVar6 = func_0x00e899f0();
  if (cRam0141bf60 == '\0') {
    uVar5 = func_0x00e8e7f8(0x5b);
    *(undefined4 *)PTR_DAT_0127c620 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5d);
    *(undefined4 *)PTR_DAT_0127c89c = uVar5;
    uVar5 = func_0x00e8e864(0x89);
    *(undefined4 *)PTR_DAT_0127c848 = uVar5;
    uVar5 = func_0x00e8e864(0x8a);
    *(undefined4 *)PTR_DAT_0127c840 = uVar5;
    uVar5 = func_0x00e8e864(0x8b);
    *(undefined4 *)PTR_DAT_0127c84c = uVar5;
    uVar5 = func_0x00e8e864(0x8c);
    *(undefined4 *)PTR_DAT_0127c844 = uVar5;
    cRam0141bf60 = '\x01';
  }
  iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x10),0,0);
  if (iVar7 == 1) {
    if (*(int *)(iVar6 + 0x10) == 0) goto LAB_0003b3ec;
    uVar5 = UnityEngine.Component::get_collider(*(int *)(iVar6 + 0x10),0);
    iVar7 = UnityEngine.Object::op_Inequality(0,uVar5,0,0);
    if (iVar7 == 1) {
      if (*(int *)(iVar6 + 0x10) == 0) goto LAB_0003b3ec;
      uVar5 = UnityEngine.Component::get_gameObject(*(int *)(iVar6 + 0x10),0);
      iVar7 = UIEventListener::Get(uVar5,uVar5);
      puVar1 = PTR_DAT_0127c620;
      if (iVar7 == 0) goto LAB_0003b3ec;
      uVar5 = *(undefined4 *)(iVar7 + 0x24);
      puVar10 = *(undefined4 **)PTR_DAT_0127c848;
      iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c620);
      *(undefined4 *)(iVar9 + 8) = *puVar10;
      *(int *)(iVar9 + 0x10) = iVar6;
      *(undefined4 **)(iVar9 + 0x14) = puVar10;
      uVar5 = System.Delegate::Combine(0,uVar5,iVar9,0);
      uVar5 = func_0x00031b08(uVar5,*(undefined4 *)puVar1);
      *(undefined4 *)(iVar7 + 0x24) = uVar5;
      puVar1 = PTR_DAT_0127c89c;
      uVar5 = *(undefined4 *)(iVar7 + 0x30);
      puVar10 = *(undefined4 **)PTR_DAT_0127c840;
      iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c89c);
      *(undefined4 *)(iVar9 + 8) = *puVar10;
      *(int *)(iVar9 + 0x10) = iVar6;
      *(undefined4 **)(iVar9 + 0x14) = puVar10;
      uVar5 = System.Delegate::Combine(0,uVar5,iVar9,0);
      uVar5 = func_0x00031b08(uVar5,*(undefined4 *)puVar1);
      *(undefined4 *)(iVar7 + 0x30) = uVar5;
    }
  }
  iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x14),0,0);
  if (iVar7 == 1) {
    if (*(int *)(iVar6 + 0x14) == 0) goto LAB_0003b3ec;
    uVar5 = UnityEngine.Component::get_collider(*(int *)(iVar6 + 0x14),0);
    iVar7 = UnityEngine.Object::op_Inequality(0,uVar5,0,0);
    if (iVar7 == 1) {
      if (*(int *)(iVar6 + 0x14) == 0) {
LAB_0003b3ec:
        uVar18 = func_0x00e899f0();
        uVar8 = (uint)uVar18;
        *(undefined4 *)(uVar8 + 8) = *extraout_r2;
        *(int *)(uVar8 + 0x10) = (int)((ulonglong)uVar18 >> 0x20);
        *(undefined4 **)(uVar8 + 0x14) = extraout_r2;
        return uVar8;
      }
      uVar5 = UnityEngine.Component::get_gameObject(*(int *)(iVar6 + 0x14),0);
      iVar7 = UIEventListener::Get(uVar5,uVar5);
      puVar1 = PTR_DAT_0127c620;
      if (iVar7 == 0) goto LAB_0003b3ec;
      uVar5 = *(undefined4 *)(iVar7 + 0x24);
      puVar10 = *(undefined4 **)PTR_DAT_0127c84c;
      iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c620);
      *(undefined4 *)(iVar9 + 8) = *puVar10;
      *(int *)(iVar9 + 0x10) = iVar6;
      *(undefined4 **)(iVar9 + 0x14) = puVar10;
      uVar5 = System.Delegate::Combine(0,uVar5,iVar9,0);
      uVar5 = func_0x00031b08(uVar5,*(undefined4 *)puVar1);
      *(undefined4 *)(iVar7 + 0x24) = uVar5;
      puVar1 = PTR_DAT_0127c89c;
      uVar5 = *(undefined4 *)(iVar7 + 0x30);
      puVar10 = *(undefined4 **)PTR_DAT_0127c844;
      iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c89c);
      *(undefined4 *)(iVar9 + 8) = *puVar10;
      *(int *)(iVar9 + 0x10) = iVar6;
      *(undefined4 **)(iVar9 + 0x14) = puVar10;
      uVar5 = System.Delegate::Combine(0,uVar5,iVar9,0);
      uVar5 = func_0x00031b08(uVar5,*(undefined4 *)puVar1);
      *(undefined4 *)(iVar7 + 0x30) = uVar5;
    }
  }
  uStack_fc = 0;
  uStack_104 = 0;
  uStack_10c = 0;
  uStack_100 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  *(undefined1 *)(iVar6 + 0x2c) = 0;
  uVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x10),0,0);
  if (uVar8 != 1) {
    return uVar8;
  }
  uVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x14),0,0);
  if (uVar8 != 1) {
    return uVar8;
  }
  uVar5 = UnityEngine.Mathf::Clamp01(0,*(undefined4 *)(iVar6 + 0x24),0);
  *(undefined4 *)(iVar6 + 0x24) = uVar5;
  uVar5 = UnityEngine.Mathf::Clamp01(0,*(undefined4 *)(iVar6 + 0x20),0);
  *(undefined4 *)(iVar6 + 0x20) = uVar5;
  if (*(int *)(iVar6 + 0x10) != 0) {
    func_0x00e97d5c(&uStack_f8,0xe);
    (*(code *)*puStack_f4)(&uStack_120,uStack_f8);
    if (*(int *)(iVar6 + 0x14) != 0) {
      uVar11 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uStack_120);
      uVar18 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uStack_11c);
      uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
      func_0x00e97d5c(&uStack_f8,0xe);
      (*(code *)*puStack_f4)(&uStack_130,uStack_f8);
      if (*(int *)(iVar6 + 0x10) != 0) {
        uVar16 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),uStack_130);
        uVar15 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_12c);
        uVar14 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_128);
        uVar13 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_124);
        iVar7 = UIWidget::get_cachedTransform();
        if (iVar7 != 0) {
          UnityEngine.Transform::get_localScale(auStack_13c,iVar7,0);
          uVar17 = FloatVectorSub(CONCAT44(extraout_s1,auStack_13c[0]),uVar11,2,0x20);
          uVar17 = FloatVectorSub(uVar17,CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),uStack_118),2,
                                  0x20);
          uVar3 = UnityEngine.Mathf::Max(0,0,(int)uVar17,0);
          if ((*(int *)(iVar6 + 0x10) != 0) && (iVar7 = UIWidget::get_cachedTransform(), iVar7 != 0)
             ) {
            UnityEngine.Transform::get_localScale(auStack_148,iVar7,0);
            uVar17 = FloatVectorSub(CONCAT44(extraout_s1_00,uStack_144),uVar18,2,0x20);
            uVar17 = FloatVectorSub(uVar17,CONCAT44(uVar5,uStack_114),2,0x20);
            uVar4 = UnityEngine.Mathf::Max(0,0,(int)uVar17,0);
            UnityEngine.Vector2::_ctor(&uStack_100,uVar3,uVar4,0);
            uVar17 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar5,*(undefined4 *)(iVar6 + 0x20))
                                    ,2,0x20);
            fVar12 = (float)uVar17;
            if (*(int *)(iVar6 + 0x18) == 0) {
              uVar18 = FloatVectorMult(CONCAT44(extraout_s1_01,uStack_100),
                                       CONCAT44(extraout_s3,*(undefined4 *)(iVar6 + 0x24)),2,0x20);
              UnityEngine.Vector2::_ctor(&uStack_108,(int)uVar18,uStack_fc,0);
              if (*(int *)(iVar6 + 0x14) != 0) {
                UIWidget::set_pivot(*(int *)(iVar6 + 0x14),3);
                if ((*(int *)(iVar6 + 0x10) != 0) &&
                   (UIWidget::set_pivot(*(int *)(iVar6 + 0x10),3), *(int *)(iVar6 + 0x10) != 0)) {
                  iVar7 = UIWidget::get_cachedTransform();
                  UnityEngine.Vector3::get_zero(&uStack_154,0,0);
                  if ((iVar7 != 0) &&
                     (UnityEngine.Transform::set_localPosition
                                (iVar7,uStack_154,uStack_150,uStack_14c,0),
                     *(int *)(iVar6 + 0x14) != 0)) {
                    iVar7 = UIWidget::get_cachedTransform();
                    uVar11 = FloatVectorSub(uVar11,uVar16,2,0x20);
                    uVar18 = FloatVectorSub(CONCAT44(extraout_s3_02,uStack_100),
                                            CONCAT44(extraout_s1_04,uStack_108),2,0x20);
                    uStack_15c = 0;
                    uStack_160 = 0;
                    uStack_158 = 0;
                    uVar18 = FloatVectorMult(uVar17,uVar18,2,0x20);
                    uVar18 = FloatVectorAdd(uVar11,uVar18,2);
                    UnityEngine.Vector3::_ctor(&uStack_160,(int)uVar18,0,0,0);
                    if ((iVar7 != 0) &&
                       (UnityEngine.Transform::set_localPosition
                                  (iVar7,uStack_160,uStack_15c,uStack_158,0),
                       *(int *)(iVar6 + 0x14) != 0)) {
                      iVar7 = UIWidget::get_cachedTransform();
                      uVar18 = FloatVectorAdd(uVar16,CONCAT44(extraout_s1_05,uStack_108),2);
                      uVar11 = FloatVectorAdd(uVar15,CONCAT44(extraout_s3_03,uStack_104),2);
                      uStack_168 = 0;
                      uStack_16c = 0;
                      uVar18 = FloatVectorAdd(uVar14,uVar18,2);
                      uStack_164 = 0;
                      uVar11 = FloatVectorAdd(uVar13,uVar11,2);
                      UnityEngine.Vector3::_ctor(&uStack_16c,(int)uVar18,(int)uVar11,0x3f800000,0);
                      if (iVar7 != 0) {
                        uVar8 = UnityEngine.Transform::set_localScale
                                          (iVar7,uStack_16c,uStack_168,uStack_164,0);
                        if (fRam0003a7e0 <= fVar12) {
                          return uVar8;
                        }
                        if (fVar12 <= fRam0003a7e4) {
                          return uVar8;
                        }
                        if (*(int *)(iVar6 + 0x14) != 0) goto LAB_0003a7b6;
                        goto LAB_0003a7dc;
                      }
                    }
                  }
                }
              }
            }
            else {
              uVar11 = FloatVectorMult(CONCAT44(extraout_s3,uStack_fc),
                                       CONCAT44(extraout_s5,*(undefined4 *)(iVar6 + 0x24)),2,0x20);
              UnityEngine.Vector2::_ctor(&uStack_110,uStack_100,(int)uVar11,0);
              if (*(int *)(iVar6 + 0x14) != 0) {
                UIWidget::set_pivot(*(int *)(iVar6 + 0x14),1);
                if ((*(int *)(iVar6 + 0x10) != 0) &&
                   (UIWidget::set_pivot(*(int *)(iVar6 + 0x10),1), *(int *)(iVar6 + 0x10) != 0)) {
                  iVar7 = UIWidget::get_cachedTransform();
                  UnityEngine.Vector3::get_zero(&uStack_178,0,0);
                  if ((iVar7 != 0) &&
                     (UnityEngine.Transform::set_localPosition
                                (iVar7,uStack_178,uStack_174,uStack_170,0),
                     *(int *)(iVar6 + 0x14) != 0)) {
                    iVar7 = UIWidget::get_cachedTransform();
                    uVar11 = FloatVectorSub(uVar15,uVar18,2,0x20);
                    uVar18 = FloatVectorSub(CONCAT44(extraout_s3_00,uStack_fc),
                                            CONCAT44(extraout_s1_02,uStack_10c),2,0x20);
                    uStack_180 = 0;
                    uStack_184 = 0;
                    uStack_17c = 0;
                    uVar18 = FloatVectorMult(uVar17,uVar18,2,0x20);
                    uVar18 = FloatVectorSub(uVar11,uVar18,2,0x20);
                    UnityEngine.Vector3::_ctor(&uStack_184,0,(int)uVar18,0,0);
                    if ((iVar7 != 0) &&
                       (UnityEngine.Transform::set_localPosition
                                  (iVar7,uStack_184,uStack_180,uStack_17c,0),
                       *(int *)(iVar6 + 0x14) != 0)) {
                      iVar7 = UIWidget::get_cachedTransform();
                      uVar18 = FloatVectorAdd(uVar16,CONCAT44(extraout_s1_03,uStack_110),2);
                      uVar11 = FloatVectorAdd(uVar15,CONCAT44(extraout_s3_01,uStack_10c),2);
                      uStack_18c = 0;
                      uStack_190 = 0;
                      uVar18 = FloatVectorAdd(uVar14,uVar18,2);
                      uStack_188 = 0;
                      uVar11 = FloatVectorAdd(uVar13,uVar11,2);
                      UnityEngine.Vector3::_ctor(&uStack_190,(int)uVar18,(int)uVar11,0x3f800000,0);
                      if (iVar7 != 0) {
                        uVar8 = UnityEngine.Transform::set_localScale
                                          (iVar7,uStack_190,uStack_18c,uStack_188,0);
                        if (fRam0003a7e0 <= fVar12) {
                          return uVar8;
                        }
                        if (fVar12 <= fRam0003a7e4) {
                          return uVar8;
                        }
                        if (*(int *)(iVar6 + 0x14) != 0) {
LAB_0003a7b6:
                          func_0x00e97d5c(&uStack_f8,0xb);
                          uVar8 = (*(code *)*puStack_f4)(uStack_f8);
                          return uVar8;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_0003a7dc:
  iVar6 = func_0x00e899f0();
  software_bkpt(0x77);
  return (uint)*(byte *)(iVar6 + 0x1c);
}



// void UIScrollBar__OnDragForeground (UIScrollBar_o* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x370f4

uint UIScrollBar::OnDragForeground(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *extraout_r2;
  undefined4 *puVar9;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s3;
  undefined8 uVar10;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s5;
  float fVar11;
  undefined8 unaff_d8;
  undefined8 uVar12;
  undefined8 unaff_d9;
  undefined8 uVar13;
  undefined8 unaff_d10;
  undefined8 uVar14;
  undefined8 unaff_d11;
  undefined8 uVar15;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [4];
  undefined4 uStack_d4;
  undefined4 auStack_cc [3];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141bf5c == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar4;
    cRam0141bf5c = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)PTR_DAT_0127c7fc;
  }
  puVar1 = PTR_DAT_0127c7fc;
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x40);
  if (*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48) != 0) {
    UnityEngine.Vector2::op_Addition
              (&uStack_18,0,*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38));
    uVar5 = Reposition(param_1,uStack_18,uStack_14);
    return uVar5;
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141bf60 == '\0') {
    uVar6 = func_0x00e8e7f8(0x5b);
    *(undefined4 *)PTR_DAT_0127c620 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5d);
    *(undefined4 *)PTR_DAT_0127c89c = uVar6;
    uVar6 = func_0x00e8e864(0x89);
    *(undefined4 *)PTR_DAT_0127c848 = uVar6;
    uVar6 = func_0x00e8e864(0x8a);
    *(undefined4 *)PTR_DAT_0127c840 = uVar6;
    uVar6 = func_0x00e8e864(0x8b);
    *(undefined4 *)PTR_DAT_0127c84c = uVar6;
    uVar6 = func_0x00e8e864(0x8c);
    *(undefined4 *)PTR_DAT_0127c844 = uVar6;
    cRam0141bf60 = '\x01';
  }
  iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x10),0,0);
  if (iVar7 == 1) {
    if (*(int *)(iVar4 + 0x10) == 0) goto LAB_0003b3ec;
    uVar6 = UnityEngine.Component::get_collider(*(int *)(iVar4 + 0x10),0);
    iVar7 = UnityEngine.Object::op_Inequality(0,uVar6,0,0);
    if (iVar7 == 1) {
      if (*(int *)(iVar4 + 0x10) == 0) goto LAB_0003b3ec;
      uVar6 = UnityEngine.Component::get_gameObject(*(int *)(iVar4 + 0x10),0);
      iVar7 = UIEventListener::Get(uVar6,uVar6);
      puVar1 = PTR_DAT_0127c620;
      if (iVar7 == 0) goto LAB_0003b3ec;
      uVar6 = *(undefined4 *)(iVar7 + 0x24);
      puVar9 = *(undefined4 **)PTR_DAT_0127c848;
      iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c620);
      *(undefined4 *)(iVar8 + 8) = *puVar9;
      *(int *)(iVar8 + 0x10) = iVar4;
      *(undefined4 **)(iVar8 + 0x14) = puVar9;
      uVar6 = System.Delegate::Combine(0,uVar6,iVar8,0);
      uVar6 = func_0x00031b08(uVar6,*(undefined4 *)puVar1);
      *(undefined4 *)(iVar7 + 0x24) = uVar6;
      puVar1 = PTR_DAT_0127c89c;
      uVar6 = *(undefined4 *)(iVar7 + 0x30);
      puVar9 = *(undefined4 **)PTR_DAT_0127c840;
      iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c89c);
      *(undefined4 *)(iVar8 + 8) = *puVar9;
      *(int *)(iVar8 + 0x10) = iVar4;
      *(undefined4 **)(iVar8 + 0x14) = puVar9;
      uVar6 = System.Delegate::Combine(0,uVar6,iVar8,0);
      uVar6 = func_0x00031b08(uVar6,*(undefined4 *)puVar1);
      *(undefined4 *)(iVar7 + 0x30) = uVar6;
    }
  }
  iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x14),0,0);
  if (iVar7 == 1) {
    if (*(int *)(iVar4 + 0x14) == 0) goto LAB_0003b3ec;
    uVar6 = UnityEngine.Component::get_collider(*(int *)(iVar4 + 0x14),0);
    iVar7 = UnityEngine.Object::op_Inequality(0,uVar6,0,0);
    if (iVar7 == 1) {
      if (*(int *)(iVar4 + 0x14) == 0) {
LAB_0003b3ec:
        uVar17 = func_0x00e899f0();
        uVar5 = (uint)uVar17;
        *(undefined4 *)(uVar5 + 8) = *extraout_r2;
        *(int *)(uVar5 + 0x10) = (int)((ulonglong)uVar17 >> 0x20);
        *(undefined4 **)(uVar5 + 0x14) = extraout_r2;
        return uVar5;
      }
      uVar6 = UnityEngine.Component::get_gameObject(*(int *)(iVar4 + 0x14),0);
      iVar7 = UIEventListener::Get(uVar6,uVar6);
      puVar1 = PTR_DAT_0127c620;
      if (iVar7 == 0) goto LAB_0003b3ec;
      uVar6 = *(undefined4 *)(iVar7 + 0x24);
      puVar9 = *(undefined4 **)PTR_DAT_0127c84c;
      iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c620);
      *(undefined4 *)(iVar8 + 8) = *puVar9;
      *(int *)(iVar8 + 0x10) = iVar4;
      *(undefined4 **)(iVar8 + 0x14) = puVar9;
      uVar6 = System.Delegate::Combine(0,uVar6,iVar8,0);
      uVar6 = func_0x00031b08(uVar6,*(undefined4 *)puVar1);
      *(undefined4 *)(iVar7 + 0x24) = uVar6;
      puVar1 = PTR_DAT_0127c89c;
      uVar6 = *(undefined4 *)(iVar7 + 0x30);
      puVar9 = *(undefined4 **)PTR_DAT_0127c844;
      iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c89c);
      *(undefined4 *)(iVar8 + 8) = *puVar9;
      *(int *)(iVar8 + 0x10) = iVar4;
      *(undefined4 **)(iVar8 + 0x14) = puVar9;
      uVar6 = System.Delegate::Combine(0,uVar6,iVar8,0);
      uVar6 = func_0x00031b08(uVar6,*(undefined4 *)puVar1);
      *(undefined4 *)(iVar7 + 0x30) = uVar6;
    }
  }
  uStack_8c = 0;
  uStack_94 = 0;
  uStack_9c = 0;
  uStack_90 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  *(undefined1 *)(iVar4 + 0x2c) = 0;
  uVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x10),0,0);
  if (uVar5 != 1) {
    return uVar5;
  }
  uVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x14),0,0);
  if (uVar5 != 1) {
    return uVar5;
  }
  uVar6 = UnityEngine.Mathf::Clamp01(0,*(undefined4 *)(iVar4 + 0x24),0);
  *(undefined4 *)(iVar4 + 0x24) = uVar6;
  uVar6 = UnityEngine.Mathf::Clamp01(0,*(undefined4 *)(iVar4 + 0x20),0);
  *(undefined4 *)(iVar4 + 0x20) = uVar6;
  if (*(int *)(iVar4 + 0x10) != 0) {
    func_0x00e97d5c(&uStack_88,0xe);
    (*(code *)*puStack_84)(&uStack_b0,uStack_88);
    if (*(int *)(iVar4 + 0x14) != 0) {
      uVar10 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uStack_b0);
      uVar17 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uStack_ac);
      uVar6 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
      func_0x00e97d5c(&uStack_88,0xe);
      (*(code *)*puStack_84)(&uStack_c0,uStack_88);
      if (*(int *)(iVar4 + 0x10) != 0) {
        uVar15 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),uStack_c0);
        uVar14 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_bc);
        uVar13 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_b8);
        uVar12 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_b4);
        iVar7 = UIWidget::get_cachedTransform();
        if (iVar7 != 0) {
          UnityEngine.Transform::get_localScale(auStack_cc,iVar7,0);
          uVar16 = FloatVectorSub(CONCAT44(extraout_s1,auStack_cc[0]),uVar10,2,0x20);
          uVar16 = FloatVectorSub(uVar16,CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),uStack_a8),2,
                                  0x20);
          uVar2 = UnityEngine.Mathf::Max(0,0,(int)uVar16,0);
          if ((*(int *)(iVar4 + 0x10) != 0) && (iVar7 = UIWidget::get_cachedTransform(), iVar7 != 0)
             ) {
            UnityEngine.Transform::get_localScale(auStack_d8,iVar7,0);
            uVar16 = FloatVectorSub(CONCAT44(extraout_s1_00,uStack_d4),uVar17,2,0x20);
            uVar16 = FloatVectorSub(uVar16,CONCAT44(uVar6,uStack_a4),2,0x20);
            uVar3 = UnityEngine.Mathf::Max(0,0,(int)uVar16,0);
            UnityEngine.Vector2::_ctor(&uStack_90,uVar2,uVar3,0);
            uVar16 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar6,*(undefined4 *)(iVar4 + 0x20))
                                    ,2,0x20);
            fVar11 = (float)uVar16;
            if (*(int *)(iVar4 + 0x18) == 0) {
              uVar17 = FloatVectorMult(CONCAT44(extraout_s1_01,uStack_90),
                                       CONCAT44(extraout_s3,*(undefined4 *)(iVar4 + 0x24)),2,0x20);
              UnityEngine.Vector2::_ctor(&uStack_98,(int)uVar17,uStack_8c,0);
              if (*(int *)(iVar4 + 0x14) != 0) {
                UIWidget::set_pivot(*(int *)(iVar4 + 0x14),3);
                if ((*(int *)(iVar4 + 0x10) != 0) &&
                   (UIWidget::set_pivot(*(int *)(iVar4 + 0x10),3), *(int *)(iVar4 + 0x10) != 0)) {
                  iVar7 = UIWidget::get_cachedTransform();
                  UnityEngine.Vector3::get_zero(&uStack_e4,0,0);
                  if ((iVar7 != 0) &&
                     (UnityEngine.Transform::set_localPosition
                                (iVar7,uStack_e4,uStack_e0,uStack_dc,0), *(int *)(iVar4 + 0x14) != 0
                     )) {
                    iVar7 = UIWidget::get_cachedTransform();
                    uVar10 = FloatVectorSub(uVar10,uVar15,2,0x20);
                    uVar17 = FloatVectorSub(CONCAT44(extraout_s3_02,uStack_90),
                                            CONCAT44(extraout_s1_04,uStack_98),2,0x20);
                    uStack_ec = 0;
                    uStack_f0 = 0;
                    uStack_e8 = 0;
                    uVar17 = FloatVectorMult(uVar16,uVar17,2,0x20);
                    uVar17 = FloatVectorAdd(uVar10,uVar17,2);
                    UnityEngine.Vector3::_ctor(&uStack_f0,(int)uVar17,0,0,0);
                    if ((iVar7 != 0) &&
                       (UnityEngine.Transform::set_localPosition
                                  (iVar7,uStack_f0,uStack_ec,uStack_e8,0),
                       *(int *)(iVar4 + 0x14) != 0)) {
                      iVar7 = UIWidget::get_cachedTransform();
                      uVar17 = FloatVectorAdd(uVar15,CONCAT44(extraout_s1_05,uStack_98),2);
                      uVar10 = FloatVectorAdd(uVar14,CONCAT44(extraout_s3_03,uStack_94),2);
                      uStack_f8 = 0;
                      uStack_fc = 0;
                      uVar17 = FloatVectorAdd(uVar13,uVar17,2);
                      uStack_f4 = 0;
                      uVar10 = FloatVectorAdd(uVar12,uVar10,2);
                      UnityEngine.Vector3::_ctor(&uStack_fc,(int)uVar17,(int)uVar10,0x3f800000,0);
                      if (iVar7 != 0) {
                        uVar5 = UnityEngine.Transform::set_localScale
                                          (iVar7,uStack_fc,uStack_f8,uStack_f4,0);
                        if (fRam0003a7e0 <= fVar11) {
                          return uVar5;
                        }
                        if (fVar11 <= fRam0003a7e4) {
                          return uVar5;
                        }
                        if (*(int *)(iVar4 + 0x14) != 0) goto LAB_0003a7b6;
                        goto LAB_0003a7dc;
                      }
                    }
                  }
                }
              }
            }
            else {
              uVar10 = FloatVectorMult(CONCAT44(extraout_s3,uStack_8c),
                                       CONCAT44(extraout_s5,*(undefined4 *)(iVar4 + 0x24)),2,0x20);
              UnityEngine.Vector2::_ctor(&uStack_a0,uStack_90,(int)uVar10,0);
              if (*(int *)(iVar4 + 0x14) != 0) {
                UIWidget::set_pivot(*(int *)(iVar4 + 0x14),1);
                if ((*(int *)(iVar4 + 0x10) != 0) &&
                   (UIWidget::set_pivot(*(int *)(iVar4 + 0x10),1), *(int *)(iVar4 + 0x10) != 0)) {
                  iVar7 = UIWidget::get_cachedTransform();
                  UnityEngine.Vector3::get_zero(&uStack_108,0,0);
                  if ((iVar7 != 0) &&
                     (UnityEngine.Transform::set_localPosition
                                (iVar7,uStack_108,uStack_104,uStack_100,0),
                     *(int *)(iVar4 + 0x14) != 0)) {
                    iVar7 = UIWidget::get_cachedTransform();
                    uVar10 = FloatVectorSub(uVar14,uVar17,2,0x20);
                    uVar17 = FloatVectorSub(CONCAT44(extraout_s3_00,uStack_8c),
                                            CONCAT44(extraout_s1_02,uStack_9c),2,0x20);
                    uStack_110 = 0;
                    uStack_114 = 0;
                    uStack_10c = 0;
                    uVar17 = FloatVectorMult(uVar16,uVar17,2,0x20);
                    uVar17 = FloatVectorSub(uVar10,uVar17,2,0x20);
                    UnityEngine.Vector3::_ctor(&uStack_114,0,(int)uVar17,0,0);
                    if ((iVar7 != 0) &&
                       (UnityEngine.Transform::set_localPosition
                                  (iVar7,uStack_114,uStack_110,uStack_10c,0),
                       *(int *)(iVar4 + 0x14) != 0)) {
                      iVar7 = UIWidget::get_cachedTransform();
                      uVar17 = FloatVectorAdd(uVar15,CONCAT44(extraout_s1_03,uStack_a0),2);
                      uVar10 = FloatVectorAdd(uVar14,CONCAT44(extraout_s3_01,uStack_9c),2);
                      uStack_11c = 0;
                      uStack_120 = 0;
                      uVar17 = FloatVectorAdd(uVar13,uVar17,2);
                      uStack_118 = 0;
                      uVar10 = FloatVectorAdd(uVar12,uVar10,2);
                      UnityEngine.Vector3::_ctor(&uStack_120,(int)uVar17,(int)uVar10,0x3f800000,0);
                      if (iVar7 != 0) {
                        uVar5 = UnityEngine.Transform::set_localScale
                                          (iVar7,uStack_120,uStack_11c,uStack_118,0);
                        if (fRam0003a7e0 <= fVar11) {
                          return uVar5;
                        }
                        if (fVar11 <= fRam0003a7e4) {
                          return uVar5;
                        }
                        if (*(int *)(iVar4 + 0x14) != 0) {
LAB_0003a7b6:
                          func_0x00e97d5c(&uStack_88,0xb);
                          uVar5 = (*(code *)*puStack_84)(uStack_88);
                          return uVar5;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_0003a7dc:
  iVar4 = func_0x00e899f0();
  software_bkpt(0x77);
  return (uint)*(byte *)(iVar4 + 0x1c);
}



// void UIScrollBar__Start (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x37198

uint UIScrollBar::Start(int param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *extraout_r2;
  undefined4 *puVar8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s3;
  undefined8 uVar9;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s5;
  float fVar10;
  undefined8 unaff_d8;
  undefined8 uVar11;
  undefined8 unaff_d9;
  undefined8 uVar12;
  undefined8 unaff_d10;
  undefined8 uVar13;
  undefined8 unaff_d11;
  undefined8 uVar14;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [4];
  undefined4 uStack_b4;
  undefined4 auStack_ac [3];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  if (cRam0141bf60 == '\0') {
    uVar5 = func_0x00e8e7f8(0x5b);
    *(undefined4 *)PTR_DAT_0127c620 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5d);
    *(undefined4 *)PTR_DAT_0127c89c = uVar5;
    uVar5 = func_0x00e8e864(0x89);
    *(undefined4 *)PTR_DAT_0127c848 = uVar5;
    uVar5 = func_0x00e8e864(0x8a);
    *(undefined4 *)PTR_DAT_0127c840 = uVar5;
    uVar5 = func_0x00e8e864(0x8b);
    *(undefined4 *)PTR_DAT_0127c84c = uVar5;
    uVar5 = func_0x00e8e864(0x8c);
    *(undefined4 *)PTR_DAT_0127c844 = uVar5;
    cRam0141bf60 = '\x01';
  }
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar6 == 1) {
    if (*(int *)(param_1 + 0x10) == 0) goto LAB_0003b3ec;
    uVar5 = UnityEngine.Component::get_collider(*(int *)(param_1 + 0x10),0);
    iVar6 = UnityEngine.Object::op_Inequality(0,uVar5,0,0);
    if (iVar6 == 1) {
      if (*(int *)(param_1 + 0x10) == 0) goto LAB_0003b3ec;
      uVar5 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x10),0);
      iVar6 = UIEventListener::Get(uVar5,uVar5);
      puVar1 = PTR_DAT_0127c620;
      if (iVar6 == 0) goto LAB_0003b3ec;
      uVar5 = *(undefined4 *)(iVar6 + 0x24);
      puVar8 = *(undefined4 **)PTR_DAT_0127c848;
      iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c620);
      *(undefined4 *)(iVar7 + 8) = *puVar8;
      *(int *)(iVar7 + 0x10) = param_1;
      *(undefined4 **)(iVar7 + 0x14) = puVar8;
      uVar5 = System.Delegate::Combine(0,uVar5,iVar7,0);
      uVar5 = func_0x00031b08(uVar5,*(undefined4 *)puVar1);
      *(undefined4 *)(iVar6 + 0x24) = uVar5;
      puVar1 = PTR_DAT_0127c89c;
      uVar5 = *(undefined4 *)(iVar6 + 0x30);
      puVar8 = *(undefined4 **)PTR_DAT_0127c840;
      iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c89c);
      *(undefined4 *)(iVar7 + 8) = *puVar8;
      *(int *)(iVar7 + 0x10) = param_1;
      *(undefined4 **)(iVar7 + 0x14) = puVar8;
      uVar5 = System.Delegate::Combine(0,uVar5,iVar7,0);
      uVar5 = func_0x00031b08(uVar5,*(undefined4 *)puVar1);
      *(undefined4 *)(iVar6 + 0x30) = uVar5;
    }
  }
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x14),0,0);
  if (iVar6 == 1) {
    if (*(int *)(param_1 + 0x14) == 0) goto LAB_0003b3ec;
    uVar5 = UnityEngine.Component::get_collider(*(int *)(param_1 + 0x14),0);
    iVar6 = UnityEngine.Object::op_Inequality(0,uVar5,0,0);
    if (iVar6 == 1) {
      if (*(int *)(param_1 + 0x14) == 0) {
LAB_0003b3ec:
        uVar16 = func_0x00e899f0();
        uVar2 = (uint)uVar16;
        *(undefined4 *)(uVar2 + 8) = *extraout_r2;
        *(int *)(uVar2 + 0x10) = (int)((ulonglong)uVar16 >> 0x20);
        *(undefined4 **)(uVar2 + 0x14) = extraout_r2;
        return uVar2;
      }
      uVar5 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x14),0);
      iVar6 = UIEventListener::Get(uVar5,uVar5);
      puVar1 = PTR_DAT_0127c620;
      if (iVar6 == 0) goto LAB_0003b3ec;
      uVar5 = *(undefined4 *)(iVar6 + 0x24);
      puVar8 = *(undefined4 **)PTR_DAT_0127c84c;
      iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c620);
      *(undefined4 *)(iVar7 + 8) = *puVar8;
      *(int *)(iVar7 + 0x10) = param_1;
      *(undefined4 **)(iVar7 + 0x14) = puVar8;
      uVar5 = System.Delegate::Combine(0,uVar5,iVar7,0);
      uVar5 = func_0x00031b08(uVar5,*(undefined4 *)puVar1);
      *(undefined4 *)(iVar6 + 0x24) = uVar5;
      puVar1 = PTR_DAT_0127c89c;
      uVar5 = *(undefined4 *)(iVar6 + 0x30);
      puVar8 = *(undefined4 **)PTR_DAT_0127c844;
      iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c89c);
      *(undefined4 *)(iVar7 + 8) = *puVar8;
      *(int *)(iVar7 + 0x10) = param_1;
      *(undefined4 **)(iVar7 + 0x14) = puVar8;
      uVar5 = System.Delegate::Combine(0,uVar5,iVar7,0);
      uVar5 = func_0x00031b08(uVar5,*(undefined4 *)puVar1);
      *(undefined4 *)(iVar6 + 0x30) = uVar5;
    }
  }
  uStack_6c = 0;
  uStack_74 = 0;
  uStack_7c = 0;
  uStack_70 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  uVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (uVar2 != 1) {
    return uVar2;
  }
  uVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x14),0,0);
  if (uVar2 != 1) {
    return uVar2;
  }
  uVar5 = UnityEngine.Mathf::Clamp01(0,*(undefined4 *)(param_1 + 0x24),0);
  *(undefined4 *)(param_1 + 0x24) = uVar5;
  uVar5 = UnityEngine.Mathf::Clamp01(0,*(undefined4 *)(param_1 + 0x20),0);
  *(undefined4 *)(param_1 + 0x20) = uVar5;
  if (*(int *)(param_1 + 0x10) != 0) {
    func_0x00e97d5c(&uStack_68,0xe);
    (*(code *)*puStack_64)(&uStack_90,uStack_68);
    if (*(int *)(param_1 + 0x14) != 0) {
      uVar9 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uStack_90);
      uVar16 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uStack_8c);
      uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
      func_0x00e97d5c(&uStack_68,0xe);
      (*(code *)*puStack_64)(&uStack_a0,uStack_68);
      if (*(int *)(param_1 + 0x10) != 0) {
        uVar14 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),uStack_a0);
        uVar13 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_9c);
        uVar12 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_98);
        uVar11 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_94);
        iVar6 = UIWidget::get_cachedTransform();
        if (iVar6 != 0) {
          UnityEngine.Transform::get_localScale(auStack_ac,iVar6,0);
          uVar15 = FloatVectorSub(CONCAT44(extraout_s1,auStack_ac[0]),uVar9,2,0x20);
          uVar15 = FloatVectorSub(uVar15,CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),uStack_88),2,
                                  0x20);
          uVar3 = UnityEngine.Mathf::Max(0,0,(int)uVar15,0);
          if ((*(int *)(param_1 + 0x10) != 0) &&
             (iVar6 = UIWidget::get_cachedTransform(), iVar6 != 0)) {
            UnityEngine.Transform::get_localScale(auStack_b8,iVar6,0);
            uVar15 = FloatVectorSub(CONCAT44(extraout_s1_00,uStack_b4),uVar16,2,0x20);
            uVar15 = FloatVectorSub(uVar15,CONCAT44(uVar5,uStack_84),2,0x20);
            uVar4 = UnityEngine.Mathf::Max(0,0,(int)uVar15,0);
            UnityEngine.Vector2::_ctor(&uStack_70,uVar3,uVar4,0);
            uVar15 = FloatVectorSub(0x3f8000003f800000,
                                    CONCAT44(uVar5,*(undefined4 *)(param_1 + 0x20)),2,0x20);
            fVar10 = (float)uVar15;
            if (*(int *)(param_1 + 0x18) == 0) {
              uVar16 = FloatVectorMult(CONCAT44(extraout_s1_01,uStack_70),
                                       CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x24)),2,0x20)
              ;
              UnityEngine.Vector2::_ctor(&uStack_78,(int)uVar16,uStack_6c,0);
              if (*(int *)(param_1 + 0x14) != 0) {
                UIWidget::set_pivot(*(int *)(param_1 + 0x14),3);
                if ((*(int *)(param_1 + 0x10) != 0) &&
                   (UIWidget::set_pivot(*(int *)(param_1 + 0x10),3), *(int *)(param_1 + 0x10) != 0))
                {
                  iVar6 = UIWidget::get_cachedTransform();
                  UnityEngine.Vector3::get_zero(&uStack_c4,0,0);
                  if ((iVar6 != 0) &&
                     (UnityEngine.Transform::set_localPosition
                                (iVar6,uStack_c4,uStack_c0,uStack_bc,0),
                     *(int *)(param_1 + 0x14) != 0)) {
                    iVar6 = UIWidget::get_cachedTransform();
                    uVar9 = FloatVectorSub(uVar9,uVar14,2,0x20);
                    uVar16 = FloatVectorSub(CONCAT44(extraout_s3_02,uStack_70),
                                            CONCAT44(extraout_s1_04,uStack_78),2,0x20);
                    uStack_cc = 0;
                    uStack_d0 = 0;
                    uStack_c8 = 0;
                    uVar16 = FloatVectorMult(uVar15,uVar16,2,0x20);
                    uVar16 = FloatVectorAdd(uVar9,uVar16,2);
                    UnityEngine.Vector3::_ctor(&uStack_d0,(int)uVar16,0,0,0);
                    if ((iVar6 != 0) &&
                       (UnityEngine.Transform::set_localPosition
                                  (iVar6,uStack_d0,uStack_cc,uStack_c8,0),
                       *(int *)(param_1 + 0x14) != 0)) {
                      iVar6 = UIWidget::get_cachedTransform();
                      uVar16 = FloatVectorAdd(uVar14,CONCAT44(extraout_s1_05,uStack_78),2);
                      uVar9 = FloatVectorAdd(uVar13,CONCAT44(extraout_s3_03,uStack_74),2);
                      uStack_d8 = 0;
                      uStack_dc = 0;
                      uVar16 = FloatVectorAdd(uVar12,uVar16,2);
                      uStack_d4 = 0;
                      uVar9 = FloatVectorAdd(uVar11,uVar9,2);
                      UnityEngine.Vector3::_ctor(&uStack_dc,(int)uVar16,(int)uVar9,0x3f800000,0);
                      if (iVar6 != 0) {
                        uVar2 = UnityEngine.Transform::set_localScale
                                          (iVar6,uStack_dc,uStack_d8,uStack_d4,0);
                        if (fRam0003a7e0 <= fVar10) {
                          return uVar2;
                        }
                        if (fVar10 <= fRam0003a7e4) {
                          return uVar2;
                        }
                        if (*(int *)(param_1 + 0x14) != 0) goto LAB_0003a7b6;
                        goto LAB_0003a7dc;
                      }
                    }
                  }
                }
              }
            }
            else {
              uVar9 = FloatVectorMult(CONCAT44(extraout_s3,uStack_6c),
                                      CONCAT44(extraout_s5,*(undefined4 *)(param_1 + 0x24)),2,0x20);
              UnityEngine.Vector2::_ctor(&uStack_80,uStack_70,(int)uVar9,0);
              if (*(int *)(param_1 + 0x14) != 0) {
                UIWidget::set_pivot(*(int *)(param_1 + 0x14),1);
                if ((*(int *)(param_1 + 0x10) != 0) &&
                   (UIWidget::set_pivot(*(int *)(param_1 + 0x10),1), *(int *)(param_1 + 0x10) != 0))
                {
                  iVar6 = UIWidget::get_cachedTransform();
                  UnityEngine.Vector3::get_zero(&uStack_e8,0,0);
                  if ((iVar6 != 0) &&
                     (UnityEngine.Transform::set_localPosition
                                (iVar6,uStack_e8,uStack_e4,uStack_e0,0),
                     *(int *)(param_1 + 0x14) != 0)) {
                    iVar6 = UIWidget::get_cachedTransform();
                    uVar9 = FloatVectorSub(uVar13,uVar16,2,0x20);
                    uVar16 = FloatVectorSub(CONCAT44(extraout_s3_00,uStack_6c),
                                            CONCAT44(extraout_s1_02,uStack_7c),2,0x20);
                    uStack_f0 = 0;
                    uStack_f4 = 0;
                    uStack_ec = 0;
                    uVar16 = FloatVectorMult(uVar15,uVar16,2,0x20);
                    uVar16 = FloatVectorSub(uVar9,uVar16,2,0x20);
                    UnityEngine.Vector3::_ctor(&uStack_f4,0,(int)uVar16,0,0);
                    if ((iVar6 != 0) &&
                       (UnityEngine.Transform::set_localPosition
                                  (iVar6,uStack_f4,uStack_f0,uStack_ec,0),
                       *(int *)(param_1 + 0x14) != 0)) {
                      iVar6 = UIWidget::get_cachedTransform();
                      uVar16 = FloatVectorAdd(uVar14,CONCAT44(extraout_s1_03,uStack_80),2);
                      uVar9 = FloatVectorAdd(uVar13,CONCAT44(extraout_s3_01,uStack_7c),2);
                      uStack_fc = 0;
                      uStack_100 = 0;
                      uVar16 = FloatVectorAdd(uVar12,uVar16,2);
                      uStack_f8 = 0;
                      uVar9 = FloatVectorAdd(uVar11,uVar9,2);
                      UnityEngine.Vector3::_ctor(&uStack_100,(int)uVar16,(int)uVar9,0x3f800000,0);
                      if (iVar6 != 0) {
                        uVar2 = UnityEngine.Transform::set_localScale
                                          (iVar6,uStack_100,uStack_fc,uStack_f8,0);
                        if (fRam0003a7e0 <= fVar10) {
                          return uVar2;
                        }
                        if (fVar10 <= fRam0003a7e4) {
                          return uVar2;
                        }
                        if (*(int *)(param_1 + 0x14) != 0) {
LAB_0003a7b6:
                          func_0x00e97d5c(&uStack_68,0xb);
                          uVar2 = (*(code *)*puStack_64)(uStack_68);
                          return uVar2;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_0003a7dc:
  iVar6 = func_0x00e899f0();
  software_bkpt(0x77);
  return (uint)*(byte *)(iVar6 + 0x1c);
}



// void UIScrollBar__Update (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x37400

uint UIScrollBar::Update(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s3;
  undefined8 uVar6;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s5;
  float fVar7;
  undefined8 unaff_d8;
  undefined8 uVar8;
  undefined8 unaff_d9;
  undefined8 uVar9;
  undefined8 unaff_d10;
  undefined8 uVar10;
  undefined8 unaff_d11;
  undefined8 uVar11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [4];
  undefined4 uStack_b4;
  undefined4 auStack_ac [3];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  if (*(char *)(param_1 + 0x2c) == '\0') {
    return param_1;
  }
  uStack_6c = 0;
  uStack_74 = 0;
  uStack_7c = 0;
  uStack_70 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  uVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (uVar1 != 1) {
    return uVar1;
  }
  uVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x14),0,0);
  if (uVar1 != 1) {
    return uVar1;
  }
  uVar2 = UnityEngine.Mathf::Clamp01(0,*(undefined4 *)(param_1 + 0x24),0);
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  uVar2 = UnityEngine.Mathf::Clamp01(0,*(undefined4 *)(param_1 + 0x20),0);
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  if (*(int *)(param_1 + 0x10) != 0) {
    func_0x00e97d5c(&uStack_68,0xe);
    (*(code *)*puStack_64)(&uStack_90,uStack_68);
    if (*(int *)(param_1 + 0x14) != 0) {
      uVar6 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uStack_90);
      uVar13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uStack_8c);
      uVar2 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
      func_0x00e97d5c(&uStack_68,0xe);
      (*(code *)*puStack_64)(&uStack_a0,uStack_68);
      if (*(int *)(param_1 + 0x10) != 0) {
        uVar11 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),uStack_a0);
        uVar10 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_9c);
        uVar9 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_98);
        uVar8 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_94);
        iVar3 = UIWidget::get_cachedTransform();
        if (iVar3 != 0) {
          UnityEngine.Transform::get_localScale(auStack_ac,iVar3,0);
          uVar12 = FloatVectorSub(CONCAT44(extraout_s1,auStack_ac[0]),uVar6,2,0x20);
          uVar12 = FloatVectorSub(uVar12,CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),uStack_88),2,
                                  0x20);
          uVar4 = UnityEngine.Mathf::Max(0,0,(int)uVar12,0);
          if ((*(int *)(param_1 + 0x10) != 0) &&
             (iVar3 = UIWidget::get_cachedTransform(), iVar3 != 0)) {
            UnityEngine.Transform::get_localScale(auStack_b8,iVar3,0);
            uVar12 = FloatVectorSub(CONCAT44(extraout_s1_00,uStack_b4),uVar13,2,0x20);
            uVar12 = FloatVectorSub(uVar12,CONCAT44(uVar2,uStack_84),2,0x20);
            uVar5 = UnityEngine.Mathf::Max(0,0,(int)uVar12,0);
            UnityEngine.Vector2::_ctor(&uStack_70,uVar4,uVar5,0);
            uVar12 = FloatVectorSub(0x3f8000003f800000,
                                    CONCAT44(uVar2,*(undefined4 *)(param_1 + 0x20)),2,0x20);
            fVar7 = (float)uVar12;
            if (*(int *)(param_1 + 0x18) == 0) {
              uVar13 = FloatVectorMult(CONCAT44(extraout_s1_01,uStack_70),
                                       CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x24)),2,0x20)
              ;
              UnityEngine.Vector2::_ctor(&uStack_78,(int)uVar13,uStack_6c,0);
              if (*(int *)(param_1 + 0x14) != 0) {
                UIWidget::set_pivot(*(int *)(param_1 + 0x14),3);
                if ((*(int *)(param_1 + 0x10) != 0) &&
                   (UIWidget::set_pivot(*(int *)(param_1 + 0x10),3), *(int *)(param_1 + 0x10) != 0))
                {
                  iVar3 = UIWidget::get_cachedTransform();
                  UnityEngine.Vector3::get_zero(&uStack_c4,0,0);
                  if ((iVar3 != 0) &&
                     (UnityEngine.Transform::set_localPosition
                                (iVar3,uStack_c4,uStack_c0,uStack_bc,0),
                     *(int *)(param_1 + 0x14) != 0)) {
                    iVar3 = UIWidget::get_cachedTransform();
                    uVar6 = FloatVectorSub(uVar6,uVar11,2,0x20);
                    uVar13 = FloatVectorSub(CONCAT44(extraout_s3_02,uStack_70),
                                            CONCAT44(extraout_s1_04,uStack_78),2,0x20);
                    uStack_cc = 0;
                    uStack_d0 = 0;
                    uStack_c8 = 0;
                    uVar13 = FloatVectorMult(uVar12,uVar13,2,0x20);
                    uVar13 = FloatVectorAdd(uVar6,uVar13,2);
                    UnityEngine.Vector3::_ctor(&uStack_d0,(int)uVar13,0,0,0);
                    if ((iVar3 != 0) &&
                       (UnityEngine.Transform::set_localPosition
                                  (iVar3,uStack_d0,uStack_cc,uStack_c8,0),
                       *(int *)(param_1 + 0x14) != 0)) {
                      iVar3 = UIWidget::get_cachedTransform();
                      uVar13 = FloatVectorAdd(uVar11,CONCAT44(extraout_s1_05,uStack_78),2);
                      uVar6 = FloatVectorAdd(uVar10,CONCAT44(extraout_s3_03,uStack_74),2);
                      uStack_d8 = 0;
                      uStack_dc = 0;
                      uVar13 = FloatVectorAdd(uVar9,uVar13,2);
                      uStack_d4 = 0;
                      uVar6 = FloatVectorAdd(uVar8,uVar6,2);
                      UnityEngine.Vector3::_ctor(&uStack_dc,(int)uVar13,(int)uVar6,0x3f800000,0);
                      if (iVar3 != 0) {
                        uVar1 = UnityEngine.Transform::set_localScale
                                          (iVar3,uStack_dc,uStack_d8,uStack_d4,0);
                        if (fRam0003a7e0 <= fVar7) {
                          return uVar1;
                        }
                        if (fVar7 <= fRam0003a7e4) {
                          return uVar1;
                        }
                        if (*(int *)(param_1 + 0x14) != 0) goto LAB_0003a7b6;
                        goto LAB_0003a7dc;
                      }
                    }
                  }
                }
              }
            }
            else {
              uVar6 = FloatVectorMult(CONCAT44(extraout_s3,uStack_6c),
                                      CONCAT44(extraout_s5,*(undefined4 *)(param_1 + 0x24)),2,0x20);
              UnityEngine.Vector2::_ctor(&uStack_80,uStack_70,(int)uVar6,0);
              if (*(int *)(param_1 + 0x14) != 0) {
                UIWidget::set_pivot(*(int *)(param_1 + 0x14),1);
                if ((*(int *)(param_1 + 0x10) != 0) &&
                   (UIWidget::set_pivot(*(int *)(param_1 + 0x10),1), *(int *)(param_1 + 0x10) != 0))
                {
                  iVar3 = UIWidget::get_cachedTransform();
                  UnityEngine.Vector3::get_zero(&uStack_e8,0,0);
                  if ((iVar3 != 0) &&
                     (UnityEngine.Transform::set_localPosition
                                (iVar3,uStack_e8,uStack_e4,uStack_e0,0),
                     *(int *)(param_1 + 0x14) != 0)) {
                    iVar3 = UIWidget::get_cachedTransform();
                    uVar6 = FloatVectorSub(uVar10,uVar13,2,0x20);
                    uVar13 = FloatVectorSub(CONCAT44(extraout_s3_00,uStack_6c),
                                            CONCAT44(extraout_s1_02,uStack_7c),2,0x20);
                    uStack_f0 = 0;
                    uStack_f4 = 0;
                    uStack_ec = 0;
                    uVar13 = FloatVectorMult(uVar12,uVar13,2,0x20);
                    uVar13 = FloatVectorSub(uVar6,uVar13,2,0x20);
                    UnityEngine.Vector3::_ctor(&uStack_f4,0,(int)uVar13,0,0);
                    if ((iVar3 != 0) &&
                       (UnityEngine.Transform::set_localPosition
                                  (iVar3,uStack_f4,uStack_f0,uStack_ec,0),
                       *(int *)(param_1 + 0x14) != 0)) {
                      iVar3 = UIWidget::get_cachedTransform();
                      uVar13 = FloatVectorAdd(uVar11,CONCAT44(extraout_s1_03,uStack_80),2);
                      uVar6 = FloatVectorAdd(uVar10,CONCAT44(extraout_s3_01,uStack_7c),2);
                      uStack_fc = 0;
                      uStack_100 = 0;
                      uVar13 = FloatVectorAdd(uVar9,uVar13,2);
                      uStack_f8 = 0;
                      uVar6 = FloatVectorAdd(uVar8,uVar6,2);
                      UnityEngine.Vector3::_ctor(&uStack_100,(int)uVar13,(int)uVar6,0x3f800000,0);
                      if (iVar3 != 0) {
                        uVar1 = UnityEngine.Transform::set_localScale
                                          (iVar3,uStack_100,uStack_fc,uStack_f8,0);
                        if (fRam0003a7e0 <= fVar7) {
                          return uVar1;
                        }
                        if (fVar7 <= fRam0003a7e4) {
                          return uVar1;
                        }
                        if (*(int *)(param_1 + 0x14) != 0) {
LAB_0003a7b6:
                          func_0x00e97d5c(&uStack_68,0xb);
                          uVar1 = (*(code *)*puStack_64)(uStack_68);
                          return uVar1;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_0003a7dc:
  iVar3 = func_0x00e899f0();
  software_bkpt(0x77);
  return (uint)*(byte *)(iVar3 + 0x1c);
}



