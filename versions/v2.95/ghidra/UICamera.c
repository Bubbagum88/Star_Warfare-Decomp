// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UICamera___ctor (UICamera_o* __this, const MethodInfo* method);
// RVA 0x4608c

void UICamera::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141c198 == '\0') {
    uVar3 = func_0x00e8f1d0(0xa0);
    *(undefined4 *)PTR_DAT_0127cd40 = uVar3;
    uVar3 = func_0x00e8f1d0(0xa1);
    *(undefined4 *)PTR_DAT_0127cd44 = uVar3;
    uVar3 = func_0x00e8f1d0(0xa2);
    *(undefined4 *)PTR_DAT_0127cd48 = uVar3;
    cRam0141c198 = '\x01';
  }
  *(undefined2 *)(param_1 + 0x15) = 0x101;
  *(undefined **)(param_1 + 0x11) = &UNK_01010101;
  uVar3 = UnityEngine.LayerMask::op_Implicit(0,0xffffffff,0);
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x28) = 0x40800000;
  *(undefined4 *)(param_1 + 0x2c) = 0x41200000;
  puVar1 = PTR_DAT_0127cd40;
  *(undefined4 *)(param_1 + 0x30) = 0x42200000;
  *(undefined4 *)(param_1 + 0x34) = 0x42200000;
  puVar2 = PTR_DAT_0127cd44;
  *(undefined4 *)(param_1 + 0x38) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)puVar1;
  puVar1 = PTR_DAT_0127cd48;
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)puVar2;
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)puVar1;
  *(undefined4 *)(param_1 + 0x48) = 0xd;
  *(undefined4 *)(param_1 + 0x4c) = 0x14a;
  *(undefined4 *)(param_1 + 0x50) = 0x1b;
  *(undefined4 *)(param_1 + 0x54) = 0x14b;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UICamera___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x4617c

void UICamera::_cctor(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar7 = (int)register0x00000054 + -8;
  if (cRam0141c19c == '\0') {
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    uVar3 = func_0x00e8e7f8(0xa2);
    *(undefined4 *)PTR_DAT_0127cbbc = uVar3;
    uVar3 = func_0x00e8e7f8(0xa3);
    *(undefined4 *)PTR_DAT_0127cbc0 = uVar3;
    uVar3 = func_0x00e8e7f8(0xa4);
    *(undefined4 *)PTR_DAT_0127cbec = uVar3;
    uVar3 = func_0x00e8e7f8(0xa1);
    *(undefined4 *)PTR_DAT_0127cbf0 = uVar3;
    uVar3 = func_0x00e8e7f8(0xa5);
    *(undefined4 *)PTR_DAT_0127cab0 = uVar3;
    uVar3 = func_0x00e8e864(0x800000d4);
    *(undefined4 *)PTR_DAT_0127cb90 = uVar3;
    uVar3 = func_0x00e8e864(0x800000d5);
    *(undefined4 *)PTR_DAT_0127cb94 = uVar3;
    uVar3 = func_0x00e8e864(0x800000d6);
    *(undefined4 *)PTR_DAT_0127caa4 = uVar3;
    cRam0141c19c = '\x01';
  }
  puVar1 = PTR_DAT_0127c7fc;
  *(undefined1 *)(*(int *)(*(int *)PTR_DAT_0127c7fc + 0x50) + 4) = 1;
  UnityEngine.Vector2::get_zero(&uStack_24,0,0);
  iVar4 = *(int *)(*(int *)puVar1 + 0x50);
  *(undefined4 *)(iVar4 + 8) = uStack_24;
  *(undefined4 *)(iVar4 + 0xc) = uStack_20;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x3c) = 0;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x40) = 0;
  iVar4 = *(int *)(*(int *)puVar1 + 0x50);
  *(undefined4 *)(iVar4 + 0x44) = 0xffffffff;
  *(undefined4 *)(iVar4 + 0x48) = 0;
  puVar2 = PTR_DAT_0127cbbc;
  *(undefined1 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x4c) = 0;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127cb90);
  puVar2 = PTR_DAT_0127cbc0;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x58) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127cb94);
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x5c) = uVar3;
  puVar2 = PTR_DAT_0127cbec;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x60) = 0;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  piVar5 = (int *)func_0x00e860a0(uVar3,3);
  puVar2 = PTR_DAT_0127cbf0;
  puVar6 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbf0);
  puVar6[0xd] = 1;
  *(undefined1 *)(puVar6 + 0xe) = 1;
  System.Object::_ctor(puVar6,0);
  if (piVar5 != (int *)0x0) {
    if (piVar5[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar6 == (undefined4 *)0x0) ||
       (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar5 + 0x18),*puVar6), iVar4 != 0)) {
      piVar5[4] = (int)puVar6;
      puVar6 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar2);
      puVar6[0xd] = 1;
      *(undefined1 *)(puVar6 + 0xe) = 1;
      System.Object::_ctor(puVar6,0);
      if ((uint)piVar5[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar6 == (undefined4 *)0x0) ||
         (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar5 + 0x18),*puVar6), iVar4 != 0)) {
        piVar5[5] = (int)puVar6;
        puVar6 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar2);
        puVar6[0xd] = 1;
        *(undefined1 *)(puVar6 + 0xe) = 1;
        System.Object::_ctor(puVar6,0);
        if ((uint)piVar5[3] < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar6 == (undefined4 *)0x0) ||
           (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar5 + 0x18),*puVar6), iVar4 != 0)) {
          piVar5[6] = (int)puVar6;
          *(int **)(*(int *)(*(int *)puVar1 + 0x50) + 100) = piVar5;
          iVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
          *(undefined4 *)(iVar7 + 0x34) = 1;
          *(undefined1 *)(iVar7 + 0x38) = 1;
          System.Object::_ctor(iVar7,0);
          *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x6c) = iVar7;
          puVar2 = PTR_DAT_0127cab0;
          *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x70) = 0;
          uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
          System.Collections.Generic.Dictionary<int,_GUILayoutUtility.LayoutCache>::_ctor
                    (uVar3,*(undefined4 *)PTR_DAT_0127caa4);
          *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x74) = uVar3;
          *(undefined1 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x78) = 0;
          return;
        }
      }
    }
    func_0x00e89c8c();
    func_0x00047c54();
  }
  uVar3 = func_0x00e899f0();
  uVar9 = 0x4a45f;
  if (cRam0141c1a0 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar4;
    cRam0141c1a0 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar8 = get_eventHandler();
  if (pcRam01424a58 == (code *)0x0) {
    pcRam01424a58 =
         (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                 ,uVar8,0,0,piVar5,puVar6,puVar1,iVar7,uVar9);
  }
                    /* WARNING: Could not recover jumptable at 0x0050a740. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a58)(uVar8,uVar3);
  return;
}



// bool UICamera__get_handlesEvents (UICamera_o* __this, const MethodInfo* method);
// RVA 0x46460

void UICamera::get_handlesEvents(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  if (cRam0141c1a0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar1;
    cRam0141c1a0 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = get_eventHandler();
  if (pcRam01424a58 == (code *)0x0) {
    pcRam01424a58 =
         (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                 ,uVar2,0,0,unaff_r4,unaff_r5);
  }
                    /* WARNING: Could not recover jumptable at 0x0050a740. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a58)(uVar2,param_1);
  return;
}



// UICamera_o* UICamera__get_eventHandler (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x464c8

int UICamera::get_eventHandler(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141c1b8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141c1b8 = '\x01';
  }
  puVar2 = PTR_DAT_0127c7fc;
  puVar1 = PTR_DAT_0127c7d4;
  iVar6 = 0;
  while( true ) {
    iVar4 = *(int *)puVar2;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
    }
    if (*(int *)(*(int *)(iVar4 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&uStack_28,0x14);
    iVar4 = (*(code *)*uStack_24)(uStack_28);
    if (iVar4 <= iVar6) {
      return 0;
    }
    iVar4 = *(int *)puVar2;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
    }
    if (*(int *)(*(int *)(iVar4 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&uStack_28,0x1f);
    iVar4 = (*(code *)*uStack_24)(uStack_28,iVar6);
    iVar5 = UnityEngine.Object::op_Equality(0,iVar4,0,0);
    if (iVar5 == 0) {
      if (iVar4 == 0) break;
      iVar5 = UnityEngine.Behaviour::get_enabled(iVar4,0);
      if (iVar5 == 1) {
        uVar3 = UnityEngine.Component::get_gameObject(iVar4,0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar5 = NGUITools::GetActive(0,uVar3,0);
        if (iVar5 != 0) {
          return iVar4;
        }
      }
    }
    iVar6 = iVar6 + 1;
  }
  iVar4 = func_0x00e899f0();
  iVar6 = UnityEngine.Object::op_Equality
                    (0,*(undefined4 *)(iVar4 + 0x5c),0,0,iVar6,(int)register0x00000054 + -8,0x4a5f1)
  ;
  if (iVar6 == 0) {
    return *(int *)(iVar4 + 0x5c);
  }
  iVar6 = UnityEngine.Component::get_camera(iVar4,0);
  *(int *)(iVar4 + 0x5c) = iVar6;
  return iVar6;
}



// UnityEngine_Camera_o* UICamera__get_cachedCamera (UICamera_o* __this, const MethodInfo* method);
// RVA 0x465f0

undefined4 UICamera::get_cachedCamera(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x5c),0,0);
  if (iVar1 == 0) {
    return *(undefined4 *)(param_1 + 0x5c);
  }
  uVar2 = UnityEngine.Component::get_camera(param_1,0);
  *(undefined4 *)(param_1 + 0x5c) = uVar2;
  return uVar2;
}



// UnityEngine_GameObject_o* UICamera__get_selectedObject (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x46618

undefined4 UICamera::get_selectedObject(void)

{
  int iVar1;
  
  if (cRam0141c1a4 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar1;
    cRam0141c1a4 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c7fc;
  }
  return *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x60);
}



// void UICamera__set_selectedObject (Il2CppObject* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0x4667c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * UICamera::set_selectedObject(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  uint uVar7;
  float fVar8;
  undefined4 *puVar9;
  uint extraout_r1;
  int extraout_r1_00;
  undefined *extraout_r1_01;
  undefined1 *puVar10;
  int extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined *extraout_r2;
  undefined4 *extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar11;
  undefined *puVar12;
  undefined8 *puVar13;
  undefined4 unaff_r8;
  undefined4 *puVar14;
  uint uVar15;
  undefined8 *puVar16;
  undefined8 unaff_d8;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  float fStack_1f4;
  float fStack_1f0;
  undefined4 *puStack_1e8;
  undefined *puStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined8 *puStack_1d8;
  undefined4 *******pppppppuStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  int iStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 *******pppppppuStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined8 *puStack_1a0;
  undefined8 *puStack_19c;
  undefined8 *puStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  undefined4 *puStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  int iStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  int iStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  float fStack_140;
  float fStack_13c;
  undefined4 uStack_134;
  undefined4 *puStack_130;
  undefined8 uStack_12c;
  undefined4 *******pppppppuStack_104;
  undefined4 uStack_100;
  undefined8 *puVar22;
  int ******ppppppiStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 ******ppppppuStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined *puStack_cc;
  undefined1 *****pppppuStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined *puStack_b4;
  int iStack_b0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  undefined1 ****ppppuStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  uint uStack_84;
  undefined *puStack_80;
  undefined *puStack_7c;
  int iStack_74;
  undefined1 ***pppuStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 *puStack_64;
  int iStack_60;
  int iStack_5c;
  undefined *puStack_58;
  undefined1 **ppuStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  
  if (cRam0141c1a8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
    uVar1 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x74);
    *(undefined4 *)PTR_DAT_0127c8d0 = uVar1;
    cRam0141c1a8 = '\x01';
  }
  puVar6 = PTR_DAT_0127c7fc;
  iVar2 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)puVar6;
  }
  puVar3 = (undefined *)
           UnityEngine.Object::op_Inequality
                     (0,*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x60),param_2,0);
  if (puVar3 == (undefined *)0x1) {
    iVar2 = *(int *)puVar6;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar6;
    }
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x60),0,0);
    if (iVar2 == 1) {
      iVar2 = *(int *)puVar6;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar6;
      }
      iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 0x60);
      if (iVar2 == 0) goto LAB_0004a92c;
      uVar1 = UnityEngine.GameObject::get_layer(iVar2,0);
      iVar2 = FindCameraForLayer(uVar1,uVar1);
      iVar4 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
      if (iVar4 == 1) {
        iVar4 = *(int *)puVar6;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar6;
        }
        *(int *)(*(int *)(iVar4 + 0x50) + 0x3c) = iVar2;
        if (iVar2 == 0) goto LAB_0004a92c;
        *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x40) = *(undefined4 *)(iVar2 + 0x5c);
        unaff_r8 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x60);
        auStack_1c[0] = 0;
        uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_1c);
        Notify(uVar1,unaff_r8,*(undefined4 *)PTR_DAT_0127c8d0,uVar1);
        if ((*(char *)(iVar2 + 0x15) != '\0') || (*(char *)(iVar2 + 0x14) != '\0')) {
          iVar2 = *(int *)puVar6;
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar2 = *(int *)puVar6;
          }
          Highlight(*(int *)(iVar2 + 0x50),*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x60),0);
        }
        iVar2 = *(int *)puVar6;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar2 = *(int *)puVar6;
        }
        *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x3c) = 0;
      }
    }
    iVar2 = *(int *)puVar6;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar6;
    }
    *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x60) = param_2;
    puVar3 = (undefined *)
             UnityEngine.Object::op_Inequality
                       (0,*(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x60),0,0);
    if (puVar3 == (undefined *)0x1) {
      iVar2 = *(int *)puVar6;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar6;
      }
      iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 0x60);
      if (iVar2 == 0) {
LAB_0004a92c:
        func_0x00e899f0();
        uStack_28 = 0x4a931;
        iVar2 = 0x141c1c4;
        uStack_44 = unaff_r8;
        puStack_2c = auStack_1c + 0x14;
        if (cRam0141c1c4 == '\0') {
          uVar1 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
          cRam0141c1c4 = '\x01';
        }
        puVar3 = PTR_DAT_0127c7fc;
        iVar4 = 0;
        uVar15 = 1 << (extraout_r1 & 0x1f);
        while( true ) {
          iVar5 = *(int *)puVar3;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar3;
          }
          if (*(int *)(*(int *)(iVar5 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(&uStack_4c,0x14);
          iVar5 = (*(code *)*puStack_48)(uStack_4c);
          if (iVar5 <= iVar4) {
            return (undefined *)0x0;
          }
          iVar5 = *(int *)puVar3;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar3;
          }
          if (*(int *)(*(int *)(iVar5 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(&uStack_4c,0x1f);
          puVar6 = (undefined *)(*(code *)*puStack_48)(uStack_4c,iVar4);
          if (puVar6 == (undefined *)0x0) break;
          iVar2 = get_cachedCamera(puVar6);
          iVar5 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
          if (iVar5 == 1) {
            if (iVar2 == 0) break;
            uVar7 = UnityEngine.Camera::get_cullingMask(iVar2,0);
            if ((uVar7 & uVar15) != 0) {
              return puVar6;
            }
          }
          iVar4 = iVar4 + 1;
        }
        func_0x00e899f0();
        uStack_50 = 0x4aa29;
        puVar12 = (undefined *)0x141c1dc;
        puStack_64 = (undefined1 *)&uStack_4c;
        iStack_60 = iVar4;
        iStack_5c = iVar2;
        puStack_58 = puVar6;
        ppuStack_54 = &puStack_2c;
        if (cRam0141c1dc == '\0') {
          puStack_64 = (undefined1 *)&uStack_4c;
          uVar1 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
          cRam0141c1dc = '\x01';
        }
        puVar6 = (undefined *)UnityEngine.Object::op_Inequality(0,extraout_r1_00,0,0);
        if (puVar6 != (undefined *)0x1) {
          return puVar6;
        }
        if (extraout_r1_00 != 0) {
          uStack_68 = 0;
          UnityEngine.GameObject::SendMessage(extraout_r1_00,extraout_r2,extraout_r3,1);
          puVar12 = PTR_DAT_0127c7fc;
          iVar2 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar2 = *(int *)puVar12;
          }
          puVar6 = (undefined *)
                   UnityEngine.Object::op_Inequality
                             (0,*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x50),0,0);
          if (puVar6 != (undefined *)0x1) {
            return puVar6;
          }
          iVar2 = *(int *)puVar12;
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar2 = *(int *)puVar12;
          }
          puVar6 = (undefined *)
                   UnityEngine.Object::op_Inequality
                             (0,*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x50),extraout_r1_00,0);
          if (puVar6 != (undefined *)0x1) {
            return puVar6;
          }
          iVar2 = *(int *)puVar12;
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar2 = *(int *)puVar12;
          }
          iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 0x50);
          if (iVar2 != 0) {
            uStack_68 = 0;
            puVar6 = (undefined *)
                     UnityEngine.GameObject::SendMessage(iVar2,extraout_r2,extraout_r3,1);
            return puVar6;
          }
        }
        func_0x00e899f0();
        uStack_6c = 0x4ab15;
        puStack_80 = puVar3;
        iVar2 = 0x141c1d8;
        uStack_84 = uVar15;
        puStack_7c = puVar12;
        iStack_74 = extraout_r1_00;
        pppuStack_70 = &ppuStack_54;
        if (cRam0141c1d8 == '\0') {
          uVar1 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
          uVar1 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar1;
          uVar1 = func_0x00e8e7f8(0xa0);
          *(undefined4 *)PTR_DAT_0127cb54 = uVar1;
          uVar1 = func_0x00e8f1d0(0x72);
          *(undefined4 *)PTR_DAT_0127c8c8 = uVar1;
          cRam0141c1d8 = '\x01';
        }
        puVar6 = (undefined *)UnityEngine.Object::op_Inequality(0,extraout_r1_01,0,0);
        puVar13 = (undefined8 *)PTR_DAT_0127c7fc;
        if (puVar6 != (undefined *)0x1) {
          return puVar6;
        }
        iVar4 = *(int *)PTR_DAT_0127c7fc;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar13;
        }
        puVar6 = extraout_r2;
        if (*(int *)(*(int *)(iVar4 + 0x50) + 0x5c) != 0) {
          func_0x00e97d5c(&uStack_90,0x14);
          puVar3 = (undefined *)(*(code *)*puStack_8c)(uStack_90);
          puVar6 = puVar3;
          if (0 < (int)puVar3) {
            do {
              iVar4 = *(int *)puVar13;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar4 = *(int *)puVar13;
              }
              if (*(int *)(*(int *)(iVar4 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
              puVar6 = puVar6 + -1;
              func_0x00e97d5c(&uStack_90,0x1f);
              iVar2 = (*(code *)*puStack_8c)(uStack_90,puVar6);
              if ((iVar2 == 0) ||
                 (iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 8),0,0),
                 iVar4 == 1)) {
                iVar4 = *(int *)puVar13;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *(int *)puVar13;
                }
                if (*(int *)(*(int *)(iVar4 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
                func_0x00e97d5c(&uStack_90,0x1e);
                puVar3 = (undefined *)(*(code *)*puStack_8c)(uStack_90,puVar6);
              }
              else {
                puVar3 = (undefined *)
                         UnityEngine.Object::op_Equality
                                   (0,*(undefined4 *)(iVar2 + 8),extraout_r1_01,0);
                if (puVar3 == (undefined *)0x1) {
                  if (extraout_r2_00 == (undefined4 *)0x1) {
                    puVar6 = (undefined *)(*(int *)(iVar2 + 0xc) + 1);
                    *(undefined **)(iVar2 + 0xc) = puVar6;
                    return puVar6;
                  }
                  puVar3 = (undefined *)(*(int *)(iVar2 + 0xc) + -1);
                  *(undefined **)(iVar2 + 0xc) = puVar3;
                  if (0 < (int)puVar3) {
                    return puVar3;
                  }
                  iVar4 = *(int *)puVar13;
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar4 = *(int *)puVar13;
                  }
                  if (*(int *)(*(int *)(iVar4 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
                  func_0x00e97d5c(&uStack_90,0x1a);
                  (*(code *)*puStack_8c)(uStack_90,iVar2);
                  auStack_94[0] = 0;
                  puVar10 = auStack_94;
                  uVar1 = *(undefined4 *)PTR_DAT_0127c1e8;
                  goto LAB_0004acde;
                }
              }
            } while (0 < (int)puVar6);
          }
          if (extraout_r2_00 != (undefined4 *)0x1) {
            return puVar3;
          }
          iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb54);
          System.Object::_ctor(iVar2,0);
          if (iVar2 != 0) {
            *(undefined **)(iVar2 + 8) = extraout_r1_01;
            *(undefined4 *)(iVar2 + 0xc) = 1;
            iVar4 = *(int *)puVar13;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar13;
            }
            if (*(int *)(*(int *)(iVar4 + 0x50) + 0x5c) != 0) {
              func_0x00e97d5c(&uStack_90,0x16);
              (*(code *)*puStack_8c)(uStack_90,iVar2);
              auStack_98[0] = 1;
              puVar10 = auStack_98;
              uVar1 = *(undefined4 *)PTR_DAT_0127c1e8;
LAB_0004acde:
              uVar1 = func_0x00e91990(uVar1,puVar10);
              puVar6 = (undefined *)
                       Notify(uVar1,extraout_r1_01,*(undefined4 *)PTR_DAT_0127c8c8,uVar1);
              return puVar6;
            }
          }
        }
LAB_0004ad5c:
        func_0x00e899f0();
        uStack_a0 = 0x4ad61;
        puStack_a8 = (undefined *)puVar13;
        puVar3 = (undefined *)0x141c1ac;
        puStack_b4 = extraout_r1_01;
        iStack_b0 = iVar2;
        puStack_ac = puVar6;
        ppppuStack_a4 = &pppuStack_70;
        if (cRam0141c1ac == '\x01') {
          iVar2 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar2 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar2;
          cRam0141c1ac = '\x01';
        }
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar2 = *(int *)PTR_DAT_0127c7fc;
        }
        puVar14 = extraout_r2_00;
        puVar6 = extraout_r1_01;
        if (*(int *)(*(int *)(iVar2 + 0x50) + 0x74) != 0) {
          func_0x00e97d5c(&uStack_c0,10);
          puVar3 = (undefined *)(*(code *)*puStack_bc)(uStack_c0);
          puVar6 = PTR_DAT_0127c7fc;
          puVar13 = (undefined8 *)0x0;
          puVar14 = (undefined4 *)&UNK_0000ffff;
          while( true ) {
            iVar2 = *(int *)puVar6;
            if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar2 = *(int *)puVar6;
            }
            iVar4 = *(int *)(iVar2 + 0x50);
            iVar5 = *(int *)(iVar4 + 100);
            if (iVar5 == 0) goto LAB_0004ae9e;
            if (*(int *)(iVar5 + 0xc) <= (int)puVar13) break;
            if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)(*(int *)(*(int *)puVar6 + 0x50) + 100);
            }
            if (iVar5 == 0) goto LAB_0004ae9e;
            if (*(undefined8 **)(iVar5 + 0xc) <= puVar13) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar2 = *(int *)(iVar5 + (int)puVar13 * 4 + 0x10);
            if (iVar2 == 0) goto LAB_0004ae9e;
            iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x28),0,0);
            puVar13 = (undefined8 *)((int)puVar13 + 1);
            if (iVar2 != 0) {
              puVar3 = puVar3 + 1;
            }
          }
          if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)(*(int *)puVar6 + 0x50);
          }
          if (*(int *)(iVar4 + 0x6c) != 0) {
            iVar2 = UnityEngine.Object::op_Inequality
                              (0,*(undefined4 *)(*(int *)(iVar4 + 0x6c) + 0x28),0,0);
            if (iVar2 != 0) {
              puVar3 = puVar3 + 1;
            }
            return puVar3;
          }
        }
LAB_0004ae9e:
        func_0x00e899f0();
        uStack_c4 = 0x4aea3;
        puStack_cc = puVar3;
        pppppuStack_c8 = &ppppuStack_a4;
        if (cRam0141c1b0 == '\x01') {
          iVar2 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar2 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar2;
          cRam0141c1b0 = '\x01';
        }
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar2 = *(int *)PTR_DAT_0127c7fc;
        }
        if (*(int *)(*(int *)(iVar2 + 0x50) + 0x5c) != 0) {
          func_0x00e97d5c(&uStack_d4,0x17);
          puVar6 = (undefined *)(*(code *)*puStack_d0)(uStack_d4);
          return puVar6;
        }
        func_0x00e899f0();
        uStack_d8 = 0x4af21;
        uStack_e0 = 0x141c1b0;
        ppppppuStack_dc = &pppppuStack_c8;
        if (cRam0141c1b4 == '\x01') {
          iVar2 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar2 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar2;
          cRam0141c1b4 = '\x01';
        }
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar2 = get_eventHandler();
        iVar4 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
        if (iVar4 != 1) {
          return (undefined *)0x0;
        }
        if (iVar2 != 0) {
          iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 0x5c),0,0);
          if (iVar4 == 0) {
            return *(undefined **)(iVar2 + 0x5c);
          }
          puVar6 = (undefined *)UnityEngine.Component::get_camera(iVar2,0);
          *(undefined **)(iVar2 + 0x5c) = puVar6;
          return puVar6;
        }
        func_0x00e899f0();
        uStack_e4 = 0x4af9d;
        uVar17 = unaff_d8;
        ppppppiStack_e8 = (int ******)&ppppppuStack_dc;
        if ((((extraout_r1_02 != 0) && (iVar2 = get_cachedCamera(extraout_r1_02), iVar2 != 0)) &&
            (puVar13 = (undefined8 *)UnityEngine.Camera::get_depth(iVar2,0), extraout_r2_01 != 0))
           && (iVar2 = get_cachedCamera(extraout_r2_01), iVar2 != 0)) {
          uVar17 = CONCAT44(puVar13,puVar13);
          fVar8 = (float)UnityEngine.Camera::get_depth(iVar2,0);
          if ((float)puVar13 < fVar8) {
            return (undefined *)0x1;
          }
          iVar2 = get_cachedCamera(extraout_r1_02);
          if (iVar2 != 0) {
            puVar13 = (undefined8 *)UnityEngine.Camera::get_depth(iVar2,0);
            iVar2 = get_cachedCamera(extraout_r2_01);
            if (iVar2 != 0) {
              fVar8 = (float)UnityEngine.Camera::get_depth(iVar2,0);
              if (fVar8 < (float)puVar13) {
                return (undefined *)0xffffffff;
              }
              return (undefined *)0x0;
            }
          }
        }
        func_0x00e899f0();
        uStack_100 = 0x4b027;
        uStack_16c = extraout_r1_03;
        uStack_168 = extraout_r2_02;
        uStack_164 = extraout_r3_00;
        uStack_12c = uVar17;
        pppppppuStack_104 = &ppppppiStack_e8;
        if (cRam0141c1bc == '\0') {
          uVar1 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
          uVar1 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
          uVar1 = func_0x00e8e7f8(0xa7);
          *(undefined4 *)PTR_DAT_0127ca60 = uVar1;
          uVar1 = func_0x00e8e864(0xd7);
          *(undefined4 *)PTR_DAT_0127ccd4 = uVar1;
          uVar1 = func_0x00e8e864(0x800000d8);
          *(undefined4 *)PTR_DAT_0127ca4c = uVar1;
          uVar1 = func_0x00e8e864(0x800000d9);
          *(undefined4 *)PTR_DAT_0127c990 = uVar1;
          cRam0141c1bc = '\x01';
        }
        puVar3 = PTR_DAT_0127c7fc;
        iVar2 = 0;
        piStack_15c = (int *)PTR_DAT_0127c7d4;
        puStack_188 = (undefined4 *)PTR_DAT_0127ccd4;
        puStack_18c = (undefined4 *)PTR_DAT_0127ca60;
        puStack_190 = (undefined4 *)PTR_DAT_0127ca4c;
        puStack_184 = (undefined4 *)PTR_DAT_0127c990;
        while( true ) {
          iVar4 = *(int *)puVar3;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar3;
          }
          puVar9 = &uStack_134;
          if (*(int *)(*(int *)(iVar4 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(&uStack_134,0x14);
          iVar4 = (*(code *)*puStack_130)(uStack_134);
          if (iVar4 <= iVar2) {
            return (undefined *)0x0;
          }
          iVar4 = *(int *)puVar3;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar3;
          }
          if (*(int *)(*(int *)(iVar4 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(&uStack_134,0x1f);
          puVar6 = (undefined *)(*(code *)*puStack_130)(uStack_134,iVar2);
          puVar14 = &uStack_134;
          if (puVar6 == (undefined *)0x0) break;
          iVar4 = UnityEngine.Behaviour::get_enabled(puVar6,0);
          if (iVar4 == 1) {
            uVar1 = UnityEngine.Component::get_gameObject(puVar6,0);
            if (((*(byte *)(*piStack_15c + 0xad) & 1) != 0) && (*(int *)(*piStack_15c + 0x60) == 0))
            {
              func_0x00e97f1c();
            }
            iVar4 = NGUITools::GetActive(0,uVar1,0);
            if (iVar4 == 1) {
              puVar9 = (undefined4 *)get_cachedCamera(puVar6);
              iVar4 = *(int *)puVar3;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar4 = *(int *)puVar3;
              }
              *(undefined4 **)(*(int *)(iVar4 + 0x50) + 0x40) = puVar9;
              iVar4 = *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
              if (iVar4 == 0) break;
              uStack_1ac = uStack_164;
              uStack_1a8 = 0;
              UnityEngine.Camera::ScreenToViewportPoint(&fStack_140,iVar4,uStack_16c,uStack_168);
              if ((((0.0 <= fStack_140) && (fStack_140 <= 1.0)) && (0.0 <= fStack_13c)) &&
                 (fStack_13c <= 1.0)) {
                iVar4 = *(int *)puVar3;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *(int *)puVar3;
                }
                iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x40);
                if (iVar4 == 0) break;
                uStack_1ac = uStack_164;
                uStack_1a8 = 0;
                UnityEngine.Camera::ScreenPointToRay(&uStack_158,iVar4,uStack_16c,uStack_168);
                iVar4 = *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
                if (iVar4 == 0) break;
                uStack_174 = uStack_158;
                uStack_170 = uStack_154;
                iStack_160 = iStack_150;
                uStack_17c = uStack_14c;
                uStack_178 = uStack_144;
                uStack_180 = uStack_148;
                puVar13 = (undefined8 *)UnityEngine.Camera::get_cullingMask(iVar4,0);
                puVar9 = (undefined4 *)
                         UnityEngine.LayerMask::op_Implicit(0,*(undefined4 *)(puVar6 + 0x18),0);
                puVar16 = *(undefined8 **)(puVar6 + 0x38);
                if ((float)puVar16 <= 0.0) {
                  iVar4 = *(int *)puVar3;
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar4 = *(int *)puVar3;
                  }
                  iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x40);
                  if (iVar4 == 0) break;
                  uVar1 = UnityEngine.Camera::get_farClipPlane(iVar4,0);
                  iVar4 = *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
                  if (iVar4 == 0) break;
                  uVar11 = UnityEngine.Camera::get_nearClipPlane(iVar4,0);
                  uVar17 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(uVar11,uVar11),2,0x20);
                  puVar16 = (undefined8 *)uVar17;
                }
                puVar22 = (undefined8 *)unaff_d8;
                if (puVar6[0x1c] == '\0') {
                  uStack_194 = 0;
                  uStack_1ac = uStack_17c;
                  uStack_1a8 = uStack_180;
                  uStack_1a4 = uStack_178;
                  puStack_1a0 = puVar22;
                  puStack_19c = puVar16;
                  puStack_198 = (undefined8 *)((uint)puVar9 & (uint)puVar13);
                  iVar4 = UnityEngine.Physics::Raycast(puVar16,0,uStack_174,uStack_170,iStack_160);
                  if (iVar4 != 0) {
                    return (undefined *)0x1;
                  }
                }
                else {
                  puStack_198 = (undefined8 *)0x0;
                  uStack_1ac = uStack_17c;
                  uStack_1a8 = uStack_180;
                  uStack_1a4 = uStack_178;
                  puStack_1a0 = puVar16;
                  puStack_19c = (undefined8 *)((uint)puVar9 & (uint)puVar13);
                  puVar12 = (undefined *)
                            UnityEngine.Physics::RaycastAll
                                      (puVar16,0,uStack_174,uStack_170,iStack_160);
                  puVar9 = (undefined4 *)0x0;
                  if (puVar12 == (undefined *)0x0) break;
                  if (*(int *)(puVar12 + 0xc) < 2) {
                    if (*(int *)(puVar12 + 0xc) == 1) {
                      iVar4 = *(int *)puVar3;
                      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                        iVar4 = func_0x00e97f1c();
                      }
                      puVar13 = (undefined8 *)(puVar12 + 0x10);
                      iVar4 = IsVisible(iVar4,puVar13);
                      if (iVar4 == 1) {
                        if (*(int *)(puVar12 + 0xc) == 0) {
LAB_0004b4c6:
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
LAB_0004b4ce:
                        uVar17 = puVar13[1];
                        uVar18 = *(undefined8 *)((int)puVar13 + 0x1c);
                        uVar19 = *(undefined8 *)((int)puVar13 + 0x24);
                        uVar20 = puVar13[2];
                        uVar21 = puVar13[3];
                        *puVar22 = *puVar13;
                        puVar22[1] = uVar17;
                        *(undefined8 *)((int)puVar22 + 0x1c) = uVar18;
                        *(undefined8 *)((int)puVar22 + 0x24) = uVar19;
                        puVar22[2] = uVar20;
                        puVar22[3] = uVar21;
                        return (undefined *)0x1;
                      }
                    }
                  }
                  else {
                    iVar4 = *(int *)puVar3;
                    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar4 = *(int *)puVar3;
                    }
                    if (*(int *)(*(int *)(iVar4 + 0x50) + 0x80) == 0) {
                      puVar13 = (undefined8 *)*puStack_188;
                      uVar1 = func_0x00e919f4(*puStack_18c);
                      System.Comparison<RaycastHit>::_ctor(uVar1,0,puVar13,*puStack_190);
                      iVar4 = *(int *)puVar3;
                      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar4 = *(int *)puVar3;
                      }
                      *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x80) = uVar1;
                      iVar4 = *(int *)puVar3;
                    }
                    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar4 = *(int *)puVar3;
                    }
                    System.Array::Sort<RaycastHit>
                              (0,puVar12,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x80),*puStack_184
                              );
                    iStack_160 = *(int *)(puVar12 + 0xc);
                    puVar6 = puVar12;
                    if (0 < iStack_160) {
                      puVar13 = (undefined8 *)(puVar12 + 0x10);
                      uVar15 = 0;
                      do {
                        if (*(uint *)(puVar12 + 0xc) <= uVar15) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar4 = *(int *)puVar3;
                        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                          iVar4 = func_0x00e97f1c();
                        }
                        iVar4 = IsVisible(iVar4,puVar13);
                        if (iVar4 == 1) {
                          if (*(uint *)(puVar12 + 0xc) <= uVar15) goto LAB_0004b4c6;
                          goto LAB_0004b4ce;
                        }
                        uVar15 = uVar15 + 1;
                        puVar13 = (undefined8 *)((int)puVar13 + 0x2c);
                      } while ((int)uVar15 < iStack_160);
                    }
                  }
                }
              }
            }
          }
          iVar2 = iVar2 + 1;
        }
        func_0x00e899f0();
        uStack_1b0 = 0x4b511;
        uVar1 = 0x141c1c0;
        iStack_1bc = iVar2;
        puStack_1b8 = puVar9;
        pppppppuStack_1b4 = &pppppppuStack_104;
        if (cRam0141c1c0 == '\0') {
          uVar11 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
          uVar11 = func_0x00e8e864(0x80000069);
          *(undefined4 *)PTR_DAT_0127c7c8 = uVar11;
          cRam0141c1c0 = '\x01';
        }
        iVar2 = UnityEngine.RaycastHit::get_collider(extraout_r1_04,0);
        if (iVar2 != 0) {
          uVar1 = UnityEngine.Component::get_gameObject(iVar2,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar2 = NGUITools::FindInParents<UIInput>(0,uVar1,*(undefined4 *)PTR_DAT_0127c7c8);
          iVar4 = UnityEngine.Object::op_Equality(0,iVar2,0,0);
          if (iVar4 != 0) {
            return (undefined *)0x1;
          }
          UnityEngine.RaycastHit::get_point(&uStack_1c8,extraout_r1_04,0);
          uVar1 = 0;
          if (iVar2 != 0) {
            puVar6 = (undefined *)UIPanel::IsVisible(iVar2,uStack_1c8,uStack_1c4,uStack_1c0);
            return puVar6;
          }
        }
        uVar17 = func_0x00e899f0();
        iVar2 = (int)uVar17;
        uStack_1d0 = 0x4b5d7;
        if (_UNK_0004b674 <= *(float *)(iVar2 + 0x14)) {
          if (*(int *)(iVar2 + 0x1c) == 0) {
            return (undefined *)0x1;
          }
          puStack_1e8 = puVar14;
          puStack_1e4 = puVar6;
          uStack_1e0 = extraout_r1_04;
          uStack_1dc = uVar1;
          puStack_1d8 = puVar13;
          pppppppuStack_1d4 = &pppppppuStack_1b4;
          UIPanel::UpdateTransformMatrix(iVar2);
          UnityEngine.Matrix4x4::MultiplyPoint3x4
                    (&fStack_1f4,iVar2 + 0x74,(int)((ulonglong)uVar17 >> 0x20),extraout_r2_03);
          if (fStack_1f4 < *(float *)(iVar2 + 0xb4)) {
            return (undefined *)0x0;
          }
          if (*(float *)(iVar2 + 0xb8) <= fStack_1f0) {
            if (*(float *)(iVar2 + 0xbc) < fStack_1f4) {
              return (undefined *)0x0;
            }
            if (fStack_1f0 <= *(float *)(iVar2 + 0xc0)) {
              return (undefined *)0x1;
            }
            return (undefined *)0x0;
          }
        }
        return (undefined *)0x0;
      }
      uVar1 = UnityEngine.GameObject::get_layer(iVar2,0);
      iVar2 = FindCameraForLayer(uVar1,uVar1);
      puVar3 = (undefined *)UnityEngine.Object::op_Inequality(0,iVar2,0,0);
      if (puVar3 == (undefined *)0x1) {
        iVar4 = *(int *)puVar6;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar6;
        }
        *(int *)(*(int *)(iVar4 + 0x50) + 0x3c) = iVar2;
        if (iVar2 == 0) goto LAB_0004a92c;
        *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x40) = *(undefined4 *)(iVar2 + 0x5c);
        if ((*(char *)(iVar2 + 0x15) != '\0') || (*(char *)(iVar2 + 0x14) != '\0')) {
          iVar2 = *(int *)puVar6;
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar2 = *(int *)puVar6;
          }
          Highlight(*(int *)(iVar2 + 0x50),*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x60),1);
        }
        iVar2 = *(int *)puVar6;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar2 = *(int *)puVar6;
        }
        uVar11 = *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x60);
        auStack_20[0] = 1;
        uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_20);
        Notify(uVar1,uVar11,*(undefined4 *)PTR_DAT_0127c8d0,uVar1);
        puVar3 = *(undefined **)(*(int *)puVar6 + 0x50);
        *(undefined4 *)(puVar3 + 0x3c) = 0;
      }
    }
  }
  return puVar3;
}



// UICamera_o* UICamera__FindCameraForLayer (Il2CppObject* __this, int32_t layer, const MethodInfo* method);
// RVA 0x46930

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UICamera::FindCameraForLayer(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined *puVar8;
  int extraout_r1;
  undefined *extraout_r1_00;
  undefined1 *puVar9;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r2;
  undefined4 *extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar10;
  undefined *puVar11;
  int iVar12;
  int iVar13;
  int unaff_r6;
  undefined8 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined8 *puVar17;
  undefined8 unaff_d8;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  float fStack_1d0;
  float fStack_1cc;
  undefined4 *puStack_1c4;
  undefined *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined8 *puStack_1b4;
  undefined4 *******pppppppuStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  int iStack_198;
  undefined4 *puStack_194;
  undefined4 *******pppppppuStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined8 *puStack_17c;
  undefined8 *puStack_178;
  undefined8 *puStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  undefined4 *puStack_168;
  undefined4 *puStack_164;
  undefined4 *puStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  int *piStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  float fStack_11c;
  float fStack_118;
  undefined4 uStack_110;
  undefined4 *puStack_10c;
  undefined8 uStack_108;
  int ******ppppppiStack_e0;
  undefined4 uStack_dc;
  undefined8 *puVar23;
  int ******ppppppiStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int *****pppppiStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  int ****ppppiStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined *puStack_90;
  int iStack_8c;
  int iStack_88;
  undefined *puStack_84;
  int ***pppiStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  uint uStack_60;
  undefined *puStack_5c;
  undefined *puStack_58;
  int iStack_50;
  int **ppiStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  
  iVar12 = 0x141c1c4;
  if (cRam0141c1c4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
    cRam0141c1c4 = '\x01';
  }
  puVar5 = PTR_DAT_0127c7fc;
  iVar10 = 0;
  uVar16 = 1 << (param_2 & 0x1f);
  while( true ) {
    iVar2 = *(int *)puVar5;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar5;
    }
    if (*(int *)(*(int *)(iVar2 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&iStack_28,0x14);
    iVar2 = (*(code *)*puStack_24)(iStack_28);
    if (iVar2 <= iVar10) {
      return 0;
    }
    iVar2 = *(int *)puVar5;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar5;
    }
    if (*(int *)(*(int *)(iVar2 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&iStack_28,0x1f);
    unaff_r6 = (*(code *)*puStack_24)(iStack_28,iVar10);
    if (unaff_r6 == 0) break;
    iVar12 = get_cachedCamera(unaff_r6);
    iVar2 = UnityEngine.Object::op_Inequality(0,iVar12,0,0);
    if (iVar2 == 1) {
      if (iVar12 == 0) break;
      uVar3 = UnityEngine.Camera::get_cullingMask(iVar12,0);
      if ((uVar3 & uVar16) != 0) {
        return unaff_r6;
      }
    }
    iVar10 = iVar10 + 1;
  }
  func_0x00e899f0();
  uStack_2c = 0x4aa29;
  puVar11 = (undefined *)0x141c1dc;
  piStack_40 = &iStack_28;
  iStack_3c = iVar10;
  iStack_38 = iVar12;
  iStack_34 = unaff_r6;
  piStack_30 = (int *)(auStack_70 + 0x68);
  if (cRam0141c1dc == '\0') {
    piStack_40 = &iStack_28;
    uVar1 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
    cRam0141c1dc = '\x01';
  }
  iVar12 = UnityEngine.Object::op_Inequality(0,extraout_r1,0,0);
  if (iVar12 != 1) {
    return iVar12;
  }
  if (extraout_r1 != 0) {
    uStack_44 = 0;
    UnityEngine.GameObject::SendMessage(extraout_r1,extraout_r2,extraout_r3,1);
    puVar11 = PTR_DAT_0127c7fc;
    iVar12 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *(int *)puVar11;
    }
    iVar12 = UnityEngine.Object::op_Inequality
                       (0,*(undefined4 *)(*(int *)(iVar12 + 0x50) + 0x50),0,0);
    if (iVar12 != 1) {
      return iVar12;
    }
    iVar12 = *(int *)puVar11;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *(int *)puVar11;
    }
    iVar12 = UnityEngine.Object::op_Inequality
                       (0,*(undefined4 *)(*(int *)(iVar12 + 0x50) + 0x50),extraout_r1,0);
    if (iVar12 != 1) {
      return iVar12;
    }
    iVar12 = *(int *)puVar11;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *(int *)puVar11;
    }
    iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0x50);
    if (iVar12 != 0) {
      uStack_44 = 0;
      iVar12 = UnityEngine.GameObject::SendMessage(iVar12,extraout_r2,extraout_r3,1);
      return iVar12;
    }
  }
  func_0x00e899f0();
  uStack_48 = 0x4ab15;
  puStack_5c = puVar5;
  iVar12 = 0x141c1d8;
  uStack_60 = uVar16;
  puStack_58 = puVar11;
  iStack_50 = extraout_r1;
  ppiStack_4c = &piStack_30;
  if (cRam0141c1d8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
    uVar1 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar1;
    uVar1 = func_0x00e8e7f8(0xa0);
    *(undefined4 *)PTR_DAT_0127cb54 = uVar1;
    uVar1 = func_0x00e8f1d0(0x72);
    *(undefined4 *)PTR_DAT_0127c8c8 = uVar1;
    cRam0141c1d8 = '\x01';
  }
  iVar10 = UnityEngine.Object::op_Inequality(0,extraout_r1_00,0,0);
  puVar14 = (undefined8 *)PTR_DAT_0127c7fc;
  if (iVar10 != 1) {
    return iVar10;
  }
  iVar10 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar14;
  }
  iVar2 = extraout_r2;
  if (*(int *)(*(int *)(iVar10 + 0x50) + 0x5c) != 0) {
    func_0x00e97d5c(&uStack_6c,0x14);
    iVar10 = (*(code *)*puStack_68)(uStack_6c);
    iVar2 = iVar10;
    if (0 < iVar10) {
      do {
        iVar10 = *(int *)puVar14;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar14;
        }
        if (*(int *)(*(int *)(iVar10 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
        iVar2 = iVar2 + -1;
        func_0x00e97d5c(&uStack_6c,0x1f);
        iVar12 = (*(code *)*puStack_68)(uStack_6c,iVar2);
        if ((iVar12 == 0) ||
           (iVar10 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar12 + 8),0,0), iVar10 == 1
           )) {
          iVar10 = *(int *)puVar14;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar14;
          }
          if (*(int *)(*(int *)(iVar10 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
          func_0x00e97d5c(&uStack_6c,0x1e);
          iVar10 = (*(code *)*puStack_68)(uStack_6c,iVar2);
        }
        else {
          iVar10 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar12 + 8),extraout_r1_00,0);
          if (iVar10 == 1) {
            if (extraout_r2_00 == (undefined4 *)0x1) {
              iVar10 = *(int *)(iVar12 + 0xc) + 1;
              *(int *)(iVar12 + 0xc) = iVar10;
              return iVar10;
            }
            iVar10 = *(int *)(iVar12 + 0xc) + -1;
            *(int *)(iVar12 + 0xc) = iVar10;
            if (0 < iVar10) {
              return iVar10;
            }
            iVar10 = *(int *)puVar14;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)puVar14;
            }
            if (*(int *)(*(int *)(iVar10 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
            func_0x00e97d5c(&uStack_6c,0x1a);
            (*(code *)*puStack_68)(uStack_6c,iVar12);
            auStack_70[0] = 0;
            puVar9 = auStack_70;
            uVar1 = *(undefined4 *)PTR_DAT_0127c1e8;
            goto LAB_0004acde;
          }
        }
      } while (0 < iVar2);
    }
    if (extraout_r2_00 != (undefined4 *)0x1) {
      return iVar10;
    }
    iVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb54);
    System.Object::_ctor(iVar12,0);
    if (iVar12 != 0) {
      *(undefined **)(iVar12 + 8) = extraout_r1_00;
      *(undefined4 *)(iVar12 + 0xc) = 1;
      iVar10 = *(int *)puVar14;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar14;
      }
      if (*(int *)(*(int *)(iVar10 + 0x50) + 0x5c) != 0) {
        func_0x00e97d5c(&uStack_6c,0x16);
        (*(code *)*puStack_68)(uStack_6c,iVar12);
        auStack_74[0] = 1;
        puVar9 = auStack_74;
        uVar1 = *(undefined4 *)PTR_DAT_0127c1e8;
LAB_0004acde:
        uVar1 = func_0x00e91990(uVar1,puVar9);
        iVar12 = Notify(uVar1,extraout_r1_00,*(undefined4 *)PTR_DAT_0127c8c8,uVar1);
        return iVar12;
      }
    }
  }
LAB_0004ad5c:
  func_0x00e899f0();
  uStack_7c = 0x4ad61;
  puStack_84 = (undefined *)puVar14;
  iVar10 = 0x141c1ac;
  puStack_90 = extraout_r1_00;
  iStack_8c = iVar12;
  iStack_88 = iVar2;
  pppiStack_80 = &ppiStack_4c;
  if (cRam0141c1ac == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar12 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar12;
    cRam0141c1ac = '\x01';
  }
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)PTR_DAT_0127c7fc;
  }
  puVar15 = extraout_r2_00;
  puVar5 = extraout_r1_00;
  if (*(int *)(*(int *)(iVar12 + 0x50) + 0x74) != 0) {
    func_0x00e97d5c(&uStack_9c,10);
    iVar10 = (*(code *)*puStack_98)(uStack_9c);
    puVar5 = PTR_DAT_0127c7fc;
    puVar14 = (undefined8 *)0x0;
    puVar15 = (undefined4 *)&UNK_0000ffff;
    while( true ) {
      iVar12 = *(int *)puVar5;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)puVar5;
      }
      iVar2 = *(int *)(iVar12 + 0x50);
      iVar13 = *(int *)(iVar2 + 100);
      if (iVar13 == 0) goto LAB_0004ae9e;
      if (*(int *)(iVar13 + 0xc) <= (int)puVar14) break;
      if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 100);
      }
      if (iVar13 == 0) goto LAB_0004ae9e;
      if (*(undefined8 **)(iVar13 + 0xc) <= puVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar12 = *(int *)(iVar13 + (int)puVar14 * 4 + 0x10);
      if (iVar12 == 0) goto LAB_0004ae9e;
      iVar12 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar12 + 0x28),0,0);
      puVar14 = (undefined8 *)((int)puVar14 + 1);
      if (iVar12 != 0) {
        iVar10 = iVar10 + 1;
      }
    }
    if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)(*(int *)puVar5 + 0x50);
    }
    if (*(int *)(iVar2 + 0x6c) != 0) {
      iVar12 = UnityEngine.Object::op_Inequality
                         (0,*(undefined4 *)(*(int *)(iVar2 + 0x6c) + 0x28),0,0);
      if (iVar12 != 0) {
        iVar10 = iVar10 + 1;
      }
      return iVar10;
    }
  }
LAB_0004ae9e:
  func_0x00e899f0();
  uStack_a0 = 0x4aea3;
  iStack_a8 = iVar10;
  ppppiStack_a4 = &pppiStack_80;
  if (cRam0141c1b0 == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar12 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar12;
    cRam0141c1b0 = '\x01';
  }
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar12 + 0x50) + 0x5c) != 0) {
    func_0x00e97d5c(&uStack_b0,0x17);
    iVar12 = (*(code *)*puStack_ac)(uStack_b0);
    return iVar12;
  }
  func_0x00e899f0();
  uStack_b4 = 0x4af21;
  uStack_bc = 0x141c1b0;
  pppppiStack_b8 = &ppppiStack_a4;
  if (cRam0141c1b4 == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar12 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar12;
    cRam0141c1b4 = '\x01';
  }
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar12 = get_eventHandler();
  iVar10 = UnityEngine.Object::op_Inequality(0,iVar12,0,0);
  if (iVar10 != 1) {
    return 0;
  }
  if (iVar12 != 0) {
    iVar10 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar12 + 0x5c),0,0);
    if (iVar10 == 0) {
      return *(int *)(iVar12 + 0x5c);
    }
    iVar10 = UnityEngine.Component::get_camera(iVar12,0);
    *(int *)(iVar12 + 0x5c) = iVar10;
    return iVar10;
  }
  func_0x00e899f0();
  uStack_c0 = 0x4af9d;
  uVar18 = unaff_d8;
  ppppppiStack_c4 = &pppppiStack_b8;
  if ((((extraout_r1_01 != 0) && (iVar12 = get_cachedCamera(extraout_r1_01), iVar12 != 0)) &&
      (puVar14 = (undefined8 *)UnityEngine.Camera::get_depth(iVar12,0), extraout_r2_01 != 0)) &&
     (iVar12 = get_cachedCamera(extraout_r2_01), iVar12 != 0)) {
    uVar18 = CONCAT44(puVar14,puVar14);
    fVar4 = (float)UnityEngine.Camera::get_depth(iVar12,0);
    if ((float)puVar14 < fVar4) {
      return 1;
    }
    iVar12 = get_cachedCamera(extraout_r1_01);
    if (iVar12 != 0) {
      puVar14 = (undefined8 *)UnityEngine.Camera::get_depth(iVar12,0);
      iVar12 = get_cachedCamera(extraout_r2_01);
      if (iVar12 != 0) {
        fVar4 = (float)UnityEngine.Camera::get_depth(iVar12,0);
        if (fVar4 < (float)puVar14) {
          return -1;
        }
        return 0;
      }
    }
  }
  func_0x00e899f0();
  uStack_dc = 0x4b027;
  uStack_148 = extraout_r1_02;
  uStack_144 = extraout_r2_02;
  uStack_140 = extraout_r3_00;
  uStack_108 = uVar18;
  ppppppiStack_e0 = (int ******)&ppppppiStack_c4;
  if (cRam0141c1bc == '\0') {
    uVar1 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    uVar1 = func_0x00e8e7f8(0xa7);
    *(undefined4 *)PTR_DAT_0127ca60 = uVar1;
    uVar1 = func_0x00e8e864(0xd7);
    *(undefined4 *)PTR_DAT_0127ccd4 = uVar1;
    uVar1 = func_0x00e8e864(0x800000d8);
    *(undefined4 *)PTR_DAT_0127ca4c = uVar1;
    uVar1 = func_0x00e8e864(0x800000d9);
    *(undefined4 *)PTR_DAT_0127c990 = uVar1;
    cRam0141c1bc = '\x01';
  }
  puVar11 = PTR_DAT_0127c7fc;
  iVar12 = 0;
  piStack_138 = (int *)PTR_DAT_0127c7d4;
  puStack_164 = (undefined4 *)PTR_DAT_0127ccd4;
  puStack_168 = (undefined4 *)PTR_DAT_0127ca60;
  puStack_16c = (undefined4 *)PTR_DAT_0127ca4c;
  puStack_160 = (undefined4 *)PTR_DAT_0127c990;
  while( true ) {
    iVar10 = *(int *)puVar11;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar11;
    }
    puVar6 = &uStack_110;
    if (*(int *)(*(int *)(iVar10 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&uStack_110,0x14);
    iVar10 = (*(code *)*puStack_10c)(uStack_110);
    if (iVar10 <= iVar12) {
      return 0;
    }
    iVar10 = *(int *)puVar11;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar11;
    }
    if (*(int *)(*(int *)(iVar10 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&uStack_110,0x1f);
    puVar5 = (undefined *)(*(code *)*puStack_10c)(uStack_110,iVar12);
    puVar15 = &uStack_110;
    if (puVar5 == (undefined *)0x0) break;
    iVar10 = UnityEngine.Behaviour::get_enabled(puVar5,0);
    if (iVar10 == 1) {
      uVar1 = UnityEngine.Component::get_gameObject(puVar5,0);
      if (((*(byte *)(*piStack_138 + 0xad) & 1) != 0) && (*(int *)(*piStack_138 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = NGUITools::GetActive(0,uVar1,0);
      if (iVar10 == 1) {
        puVar6 = (undefined4 *)get_cachedCamera(puVar5);
        iVar10 = *(int *)puVar11;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar11;
        }
        *(undefined4 **)(*(int *)(iVar10 + 0x50) + 0x40) = puVar6;
        iVar10 = *(int *)(*(int *)(*(int *)puVar11 + 0x50) + 0x40);
        if (iVar10 == 0) break;
        uStack_188 = uStack_140;
        uStack_184 = 0;
        UnityEngine.Camera::ScreenToViewportPoint(&fStack_11c,iVar10,uStack_148,uStack_144);
        if ((((0.0 <= fStack_11c) && (fStack_11c <= 1.0)) && (0.0 <= fStack_118)) &&
           (fStack_118 <= 1.0)) {
          iVar10 = *(int *)puVar11;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar11;
          }
          iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x40);
          if (iVar10 == 0) break;
          uStack_188 = uStack_140;
          uStack_184 = 0;
          UnityEngine.Camera::ScreenPointToRay(&uStack_134,iVar10,uStack_148,uStack_144);
          iVar10 = *(int *)(*(int *)(*(int *)puVar11 + 0x50) + 0x40);
          if (iVar10 == 0) break;
          uStack_150 = uStack_134;
          uStack_14c = uStack_130;
          iStack_13c = iStack_12c;
          uStack_158 = uStack_128;
          uStack_154 = uStack_120;
          uStack_15c = uStack_124;
          puVar14 = (undefined8 *)UnityEngine.Camera::get_cullingMask(iVar10,0);
          puVar6 = (undefined4 *)
                   UnityEngine.LayerMask::op_Implicit(0,*(undefined4 *)(puVar5 + 0x18),0);
          puVar17 = *(undefined8 **)(puVar5 + 0x38);
          if ((float)puVar17 <= 0.0) {
            iVar10 = *(int *)puVar11;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)puVar11;
            }
            iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x40);
            if (iVar10 == 0) break;
            uVar1 = UnityEngine.Camera::get_farClipPlane(iVar10,0);
            iVar10 = *(int *)(*(int *)(*(int *)puVar11 + 0x50) + 0x40);
            if (iVar10 == 0) break;
            uVar7 = UnityEngine.Camera::get_nearClipPlane(iVar10,0);
            uVar18 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(uVar7,uVar7),2,0x20);
            puVar17 = (undefined8 *)uVar18;
          }
          puVar23 = (undefined8 *)unaff_d8;
          if (puVar5[0x1c] == '\0') {
            uStack_170 = 0;
            uStack_188 = uStack_158;
            uStack_184 = uStack_15c;
            uStack_180 = uStack_154;
            puStack_17c = puVar23;
            puStack_178 = puVar17;
            puStack_174 = (undefined8 *)((uint)puVar6 & (uint)puVar14);
            iVar10 = UnityEngine.Physics::Raycast(puVar17,0,uStack_150,uStack_14c,iStack_13c);
            if (iVar10 != 0) {
              return 1;
            }
          }
          else {
            puStack_174 = (undefined8 *)0x0;
            uStack_188 = uStack_158;
            uStack_184 = uStack_15c;
            uStack_180 = uStack_154;
            puStack_17c = puVar17;
            puStack_178 = (undefined8 *)((uint)puVar6 & (uint)puVar14);
            puVar8 = (undefined *)
                     UnityEngine.Physics::RaycastAll(puVar17,0,uStack_150,uStack_14c,iStack_13c);
            puVar6 = (undefined4 *)0x0;
            if (puVar8 == (undefined *)0x0) break;
            if (*(int *)(puVar8 + 0xc) < 2) {
              if (*(int *)(puVar8 + 0xc) == 1) {
                iVar10 = *(int *)puVar11;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  iVar10 = func_0x00e97f1c();
                }
                puVar14 = (undefined8 *)(puVar8 + 0x10);
                iVar10 = IsVisible(iVar10,puVar14);
                if (iVar10 == 1) {
                  if (*(int *)(puVar8 + 0xc) == 0) {
LAB_0004b4c6:
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
LAB_0004b4ce:
                  uVar18 = puVar14[1];
                  uVar19 = *(undefined8 *)((int)puVar14 + 0x1c);
                  uVar20 = *(undefined8 *)((int)puVar14 + 0x24);
                  uVar21 = puVar14[2];
                  uVar22 = puVar14[3];
                  *puVar23 = *puVar14;
                  puVar23[1] = uVar18;
                  *(undefined8 *)((int)puVar23 + 0x1c) = uVar19;
                  *(undefined8 *)((int)puVar23 + 0x24) = uVar20;
                  puVar23[2] = uVar21;
                  puVar23[3] = uVar22;
                  return 1;
                }
              }
            }
            else {
              iVar10 = *(int *)puVar11;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)puVar11;
              }
              if (*(int *)(*(int *)(iVar10 + 0x50) + 0x80) == 0) {
                puVar14 = (undefined8 *)*puStack_164;
                uVar1 = func_0x00e919f4(*puStack_168);
                System.Comparison<RaycastHit>::_ctor(uVar1,0,puVar14,*puStack_16c);
                iVar10 = *(int *)puVar11;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *(int *)puVar11;
                }
                *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x80) = uVar1;
                iVar10 = *(int *)puVar11;
              }
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)puVar11;
              }
              System.Array::Sort<RaycastHit>
                        (0,puVar8,*(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x80),*puStack_160);
              iStack_13c = *(int *)(puVar8 + 0xc);
              puVar5 = puVar8;
              if (0 < iStack_13c) {
                puVar14 = (undefined8 *)(puVar8 + 0x10);
                uVar16 = 0;
                do {
                  if (*(uint *)(puVar8 + 0xc) <= uVar16) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar10 = *(int *)puVar11;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    iVar10 = func_0x00e97f1c();
                  }
                  iVar10 = IsVisible(iVar10,puVar14);
                  if (iVar10 == 1) {
                    if (*(uint *)(puVar8 + 0xc) <= uVar16) goto LAB_0004b4c6;
                    goto LAB_0004b4ce;
                  }
                  uVar16 = uVar16 + 1;
                  puVar14 = (undefined8 *)((int)puVar14 + 0x2c);
                } while ((int)uVar16 < iStack_13c);
              }
            }
          }
        }
      }
    }
    iVar12 = iVar12 + 1;
  }
  func_0x00e899f0();
  uStack_18c = 0x4b511;
  uVar1 = 0x141c1c0;
  iStack_198 = iVar12;
  puStack_194 = puVar6;
  pppppppuStack_190 = &ppppppiStack_e0;
  if (cRam0141c1c0 == '\0') {
    uVar7 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
    uVar7 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar7;
    cRam0141c1c0 = '\x01';
  }
  iVar12 = UnityEngine.RaycastHit::get_collider(extraout_r1_03,0);
  if (iVar12 != 0) {
    uVar1 = UnityEngine.Component::get_gameObject(iVar12,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar12 = NGUITools::FindInParents<UIInput>(0,uVar1,*(undefined4 *)PTR_DAT_0127c7c8);
    iVar10 = UnityEngine.Object::op_Equality(0,iVar12,0,0);
    if (iVar10 != 0) {
      return 1;
    }
    UnityEngine.RaycastHit::get_point(&uStack_1a4,extraout_r1_03,0);
    uVar1 = 0;
    if (iVar12 != 0) {
      iVar12 = UIPanel::IsVisible(iVar12,uStack_1a4,uStack_1a0,uStack_19c);
      return iVar12;
    }
  }
  uVar18 = func_0x00e899f0();
  iVar12 = (int)uVar18;
  uStack_1ac = 0x4b5d7;
  if (_UNK_0004b674 <= *(float *)(iVar12 + 0x14)) {
    if (*(int *)(iVar12 + 0x1c) == 0) {
      return 1;
    }
    puStack_1c4 = puVar15;
    puStack_1c0 = puVar5;
    uStack_1bc = extraout_r1_03;
    uStack_1b8 = uVar1;
    puStack_1b4 = puVar14;
    pppppppuStack_1b0 = &pppppppuStack_190;
    UIPanel::UpdateTransformMatrix(iVar12);
    UnityEngine.Matrix4x4::MultiplyPoint3x4
              (&fStack_1d0,iVar12 + 0x74,(int)((ulonglong)uVar18 >> 0x20),extraout_r2_03);
    if (fStack_1d0 < *(float *)(iVar12 + 0xb4)) {
      return 0;
    }
    if (*(float *)(iVar12 + 0xb8) <= fStack_1cc) {
      if (*(float *)(iVar12 + 0xbc) < fStack_1d0) {
        return 0;
      }
      if (fStack_1cc <= *(float *)(iVar12 + 0xc0)) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}



// void UICamera__Notify (Il2CppObject* __this, UnityEngine_GameObject_o* go, System_String_o* funcName, Il2CppObject* obj, const MethodInfo* method);
// RVA 0x46a28

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UICamera::Notify(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined *puVar9;
  undefined *extraout_r1;
  undefined1 *puVar10;
  int iVar11;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 *extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  int iVar12;
  uint uVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  undefined8 unaff_d8;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  float fStack_1a8;
  float fStack_1a4;
  undefined4 *puStack_19c;
  undefined *puStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined8 *puStack_18c;
  undefined4 *******pppppppuStack_188;
  undefined4 uStack_184;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  int iStack_170;
  undefined4 *puStack_16c;
  int ******ppppppiStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined8 *puStack_154;
  undefined8 *puStack_150;
  undefined8 *puStack_14c;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  undefined4 *puStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  int *piStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined8 uStack_e0;
  int ******ppppppiStack_b8;
  undefined4 uStack_b4;
  undefined8 *puVar22;
  int *****pppppiStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int ****ppppiStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  int iStack_80;
  int ***pppiStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined *puStack_68;
  int iStack_64;
  int iStack_60;
  undefined *puStack_5c;
  int **ppiStack_58;
  undefined4 uStack_54;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (cRam0141c1dc == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141c1dc = '\x01';
  }
  iVar3 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
  if (iVar3 != 1) {
    return iVar3;
  }
  if (param_2 != 0) {
    iStack_1c = 0;
    UnityEngine.GameObject::SendMessage(param_2,param_3,param_4,1);
    puVar6 = PTR_DAT_0127c7fc;
    iVar3 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar6;
    }
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x50),0,0);
    if (iVar3 != 1) {
      return iVar3;
    }
    iVar3 = *(int *)puVar6;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar6;
    }
    iVar3 = UnityEngine.Object::op_Inequality
                      (0,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x50),param_2,0);
    if (iVar3 != 1) {
      return iVar3;
    }
    iVar3 = *(int *)puVar6;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar6;
    }
    iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x50);
    if (iVar3 != 0) {
      iStack_1c = 0;
      iVar3 = UnityEngine.GameObject::SendMessage(iVar3,param_3,param_4,1);
      return iVar3;
    }
  }
  func_0x00e899f0();
  uStack_20 = 0x4ab15;
  iVar3 = 0x141c1d8;
  uStack_3c = param_4;
  piStack_24 = (int *)(auStack_48 + 0x40);
  if (cRam0141c1d8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    uVar2 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar2;
    uVar2 = func_0x00e8e7f8(0xa0);
    *(undefined4 *)PTR_DAT_0127cb54 = uVar2;
    uVar2 = func_0x00e8f1d0(0x72);
    *(undefined4 *)PTR_DAT_0127c8c8 = uVar2;
    cRam0141c1d8 = '\x01';
  }
  iVar4 = UnityEngine.Object::op_Inequality(0,extraout_r1,0,0);
  puVar14 = (undefined8 *)PTR_DAT_0127c7fc;
  if (iVar4 != 1) {
    return iVar4;
  }
  iVar4 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar14;
  }
  if (*(int *)(*(int *)(iVar4 + 0x50) + 0x5c) != 0) {
    func_0x00e97d5c(&uStack_44,0x14);
    iVar4 = (*(code *)*puStack_40)(uStack_44);
    param_3 = iVar4;
    if (0 < iVar4) {
      do {
        iVar4 = *(int *)puVar14;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar14;
        }
        if (*(int *)(*(int *)(iVar4 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
        param_3 = param_3 + -1;
        func_0x00e97d5c(&uStack_44,0x1f);
        iVar3 = (*(code *)*puStack_40)(uStack_44,param_3);
        if ((iVar3 == 0) ||
           (iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar3 + 8),0,0), iVar4 == 1))
        {
          iVar4 = *(int *)puVar14;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar14;
          }
          if (*(int *)(*(int *)(iVar4 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
          func_0x00e97d5c(&uStack_44,0x1e);
          iVar4 = (*(code *)*puStack_40)(uStack_44,param_3);
        }
        else {
          iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar3 + 8),extraout_r1,0);
          if (iVar4 == 1) {
            if (extraout_r2 == (undefined4 *)0x1) {
              iVar4 = *(int *)(iVar3 + 0xc) + 1;
              *(int *)(iVar3 + 0xc) = iVar4;
              return iVar4;
            }
            iVar4 = *(int *)(iVar3 + 0xc) + -1;
            *(int *)(iVar3 + 0xc) = iVar4;
            if (0 < iVar4) {
              return iVar4;
            }
            iVar4 = *(int *)puVar14;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar14;
            }
            if (*(int *)(*(int *)(iVar4 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
            func_0x00e97d5c(&uStack_44,0x1a);
            (*(code *)*puStack_40)(uStack_44,iVar3);
            auStack_48[0] = 0;
            puVar10 = auStack_48;
            uVar2 = *(undefined4 *)PTR_DAT_0127c1e8;
            goto LAB_0004acde;
          }
        }
      } while (0 < param_3);
    }
    if (extraout_r2 != (undefined4 *)0x1) {
      return iVar4;
    }
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb54);
    System.Object::_ctor(iVar3,0);
    if (iVar3 != 0) {
      *(undefined **)(iVar3 + 8) = extraout_r1;
      *(undefined4 *)(iVar3 + 0xc) = 1;
      iVar4 = *(int *)puVar14;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar14;
      }
      if (*(int *)(*(int *)(iVar4 + 0x50) + 0x5c) != 0) {
        func_0x00e97d5c(&uStack_44,0x16);
        (*(code *)*puStack_40)(uStack_44,iVar3);
        auStack_4c[0] = 1;
        puVar10 = auStack_4c;
        uVar2 = *(undefined4 *)PTR_DAT_0127c1e8;
LAB_0004acde:
        uVar2 = func_0x00e91990(uVar2,puVar10);
        iVar3 = Notify(uVar2,extraout_r1,*(undefined4 *)PTR_DAT_0127c8c8,uVar2);
        return iVar3;
      }
    }
  }
LAB_0004ad5c:
  func_0x00e899f0();
  uStack_54 = 0x4ad61;
  puStack_5c = (undefined *)puVar14;
  iVar4 = 0x141c1ac;
  puStack_68 = extraout_r1;
  iStack_64 = iVar3;
  iStack_60 = param_3;
  ppiStack_58 = &piStack_24;
  if (cRam0141c1ac == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar3;
    cRam0141c1ac = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127c7fc;
  }
  puVar15 = extraout_r2;
  puVar6 = extraout_r1;
  if (*(int *)(*(int *)(iVar3 + 0x50) + 0x74) != 0) {
    func_0x00e97d5c(&uStack_74,10);
    iVar4 = (*(code *)*puStack_70)(uStack_74);
    puVar6 = PTR_DAT_0127c7fc;
    puVar14 = (undefined8 *)0x0;
    puVar15 = (undefined4 *)&UNK_0000ffff;
    while( true ) {
      iVar3 = *(int *)puVar6;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar6;
      }
      iVar11 = *(int *)(iVar3 + 0x50);
      iVar12 = *(int *)(iVar11 + 100);
      if (iVar12 == 0) goto LAB_0004ae9e;
      if (*(int *)(iVar12 + 0xc) <= (int)puVar14) break;
      if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)(*(int *)(*(int *)puVar6 + 0x50) + 100);
      }
      if (iVar12 == 0) goto LAB_0004ae9e;
      if (*(undefined8 **)(iVar12 + 0xc) <= puVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar3 = *(int *)(iVar12 + (int)puVar14 * 4 + 0x10);
      if (iVar3 == 0) goto LAB_0004ae9e;
      iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x28),0,0);
      puVar14 = (undefined8 *)((int)puVar14 + 1);
      if (iVar3 != 0) {
        iVar4 = iVar4 + 1;
      }
    }
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)(*(int *)puVar6 + 0x50);
    }
    if (*(int *)(iVar11 + 0x6c) != 0) {
      iVar3 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(*(int *)(iVar11 + 0x6c) + 0x28),0,0);
      if (iVar3 != 0) {
        iVar4 = iVar4 + 1;
      }
      return iVar4;
    }
  }
LAB_0004ae9e:
  func_0x00e899f0();
  uStack_78 = 0x4aea3;
  iStack_80 = iVar4;
  pppiStack_7c = &ppiStack_58;
  if (cRam0141c1b0 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar3;
    cRam0141c1b0 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar3 + 0x50) + 0x5c) != 0) {
    func_0x00e97d5c(&uStack_88,0x17);
    iVar3 = (*(code *)*puStack_84)(uStack_88);
    return iVar3;
  }
  func_0x00e899f0();
  uStack_8c = 0x4af21;
  uStack_94 = 0x141c1b0;
  ppppiStack_90 = &pppiStack_7c;
  if (cRam0141c1b4 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar3;
    cRam0141c1b4 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = get_eventHandler();
  iVar4 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
  if (iVar4 != 1) {
    return 0;
  }
  if (iVar3 != 0) {
    iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar3 + 0x5c),0,0);
    if (iVar4 == 0) {
      return *(int *)(iVar3 + 0x5c);
    }
    iVar4 = UnityEngine.Component::get_camera(iVar3,0);
    *(int *)(iVar3 + 0x5c) = iVar4;
    return iVar4;
  }
  func_0x00e899f0();
  uStack_98 = 0x4af9d;
  uVar17 = unaff_d8;
  pppppiStack_9c = &ppppiStack_90;
  if ((((extraout_r1_00 != 0) && (iVar3 = get_cachedCamera(extraout_r1_00), iVar3 != 0)) &&
      (puVar14 = (undefined8 *)UnityEngine.Camera::get_depth(iVar3,0), extraout_r2_00 != 0)) &&
     (iVar3 = get_cachedCamera(extraout_r2_00), iVar3 != 0)) {
    uVar17 = CONCAT44(puVar14,puVar14);
    fVar5 = (float)UnityEngine.Camera::get_depth(iVar3,0);
    if ((float)puVar14 < fVar5) {
      return 1;
    }
    iVar3 = get_cachedCamera(extraout_r1_00);
    if (iVar3 != 0) {
      puVar14 = (undefined8 *)UnityEngine.Camera::get_depth(iVar3,0);
      iVar3 = get_cachedCamera(extraout_r2_00);
      if (iVar3 != 0) {
        fVar5 = (float)UnityEngine.Camera::get_depth(iVar3,0);
        if (fVar5 < (float)puVar14) {
          return -1;
        }
        return 0;
      }
    }
  }
  func_0x00e899f0();
  uStack_b4 = 0x4b027;
  uStack_120 = extraout_r1_01;
  uStack_11c = extraout_r2_01;
  uStack_118 = extraout_r3;
  uStack_e0 = uVar17;
  ppppppiStack_b8 = &pppppiStack_9c;
  if (cRam0141c1bc == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xa7);
    *(undefined4 *)PTR_DAT_0127ca60 = uVar2;
    uVar2 = func_0x00e8e864(0xd7);
    *(undefined4 *)PTR_DAT_0127ccd4 = uVar2;
    uVar2 = func_0x00e8e864(0x800000d8);
    *(undefined4 *)PTR_DAT_0127ca4c = uVar2;
    uVar2 = func_0x00e8e864(0x800000d9);
    *(undefined4 *)PTR_DAT_0127c990 = uVar2;
    cRam0141c1bc = '\x01';
  }
  puVar1 = PTR_DAT_0127c7fc;
  iVar3 = 0;
  piStack_110 = (int *)PTR_DAT_0127c7d4;
  puStack_13c = (undefined4 *)PTR_DAT_0127ccd4;
  puStack_140 = (undefined4 *)PTR_DAT_0127ca60;
  puStack_144 = (undefined4 *)PTR_DAT_0127ca4c;
  puStack_138 = (undefined4 *)PTR_DAT_0127c990;
  while( true ) {
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    puVar7 = &uStack_e8;
    if (*(int *)(*(int *)(iVar4 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&uStack_e8,0x14);
    iVar4 = (*(code *)*puStack_e4)(uStack_e8);
    if (iVar4 <= iVar3) {
      return 0;
    }
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar4 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&uStack_e8,0x1f);
    puVar6 = (undefined *)(*(code *)*puStack_e4)(uStack_e8,iVar3);
    puVar15 = &uStack_e8;
    if (puVar6 == (undefined *)0x0) break;
    iVar4 = UnityEngine.Behaviour::get_enabled(puVar6,0);
    if (iVar4 == 1) {
      uVar2 = UnityEngine.Component::get_gameObject(puVar6,0);
      if (((*(byte *)(*piStack_110 + 0xad) & 1) != 0) && (*(int *)(*piStack_110 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = NGUITools::GetActive(0,uVar2,0);
      if (iVar4 == 1) {
        puVar7 = (undefined4 *)get_cachedCamera(puVar6);
        iVar4 = *(int *)puVar1;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        *(undefined4 **)(*(int *)(iVar4 + 0x50) + 0x40) = puVar7;
        iVar4 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x40);
        if (iVar4 == 0) break;
        uStack_160 = uStack_118;
        uStack_15c = 0;
        UnityEngine.Camera::ScreenToViewportPoint(&fStack_f4,iVar4,uStack_120,uStack_11c);
        if ((((0.0 <= fStack_f4) && (fStack_f4 <= 1.0)) && (0.0 <= fStack_f0)) && (fStack_f0 <= 1.0)
           ) {
          iVar4 = *(int *)puVar1;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar1;
          }
          iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x40);
          if (iVar4 == 0) break;
          uStack_160 = uStack_118;
          uStack_15c = 0;
          UnityEngine.Camera::ScreenPointToRay(&uStack_10c,iVar4,uStack_120,uStack_11c);
          iVar4 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x40);
          if (iVar4 == 0) break;
          uStack_128 = uStack_10c;
          uStack_124 = uStack_108;
          iStack_114 = iStack_104;
          uStack_130 = uStack_100;
          uStack_12c = uStack_f8;
          uStack_134 = uStack_fc;
          puVar14 = (undefined8 *)UnityEngine.Camera::get_cullingMask(iVar4,0);
          puVar7 = (undefined4 *)
                   UnityEngine.LayerMask::op_Implicit(0,*(undefined4 *)(puVar6 + 0x18),0);
          puVar16 = *(undefined8 **)(puVar6 + 0x38);
          if ((float)puVar16 <= 0.0) {
            iVar4 = *(int *)puVar1;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar1;
            }
            iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x40);
            if (iVar4 == 0) break;
            uVar2 = UnityEngine.Camera::get_farClipPlane(iVar4,0);
            iVar4 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x40);
            if (iVar4 == 0) break;
            uVar8 = UnityEngine.Camera::get_nearClipPlane(iVar4,0);
            uVar17 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(uVar8,uVar8),2,0x20);
            puVar16 = (undefined8 *)uVar17;
          }
          puVar22 = (undefined8 *)unaff_d8;
          if (puVar6[0x1c] == '\0') {
            uStack_148 = 0;
            uStack_160 = uStack_130;
            uStack_15c = uStack_134;
            uStack_158 = uStack_12c;
            puStack_154 = puVar22;
            puStack_150 = puVar16;
            puStack_14c = (undefined8 *)((uint)puVar7 & (uint)puVar14);
            iVar4 = UnityEngine.Physics::Raycast(puVar16,0,uStack_128,uStack_124,iStack_114);
            if (iVar4 != 0) {
              return 1;
            }
          }
          else {
            puStack_14c = (undefined8 *)0x0;
            uStack_160 = uStack_130;
            uStack_15c = uStack_134;
            uStack_158 = uStack_12c;
            puStack_154 = puVar16;
            puStack_150 = (undefined8 *)((uint)puVar7 & (uint)puVar14);
            puVar9 = (undefined *)
                     UnityEngine.Physics::RaycastAll(puVar16,0,uStack_128,uStack_124,iStack_114);
            puVar7 = (undefined4 *)0x0;
            if (puVar9 == (undefined *)0x0) break;
            if (*(int *)(puVar9 + 0xc) < 2) {
              if (*(int *)(puVar9 + 0xc) == 1) {
                iVar4 = *(int *)puVar1;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  iVar4 = func_0x00e97f1c();
                }
                puVar14 = (undefined8 *)(puVar9 + 0x10);
                iVar4 = IsVisible(iVar4,puVar14);
                if (iVar4 == 1) {
                  if (*(int *)(puVar9 + 0xc) == 0) {
LAB_0004b4c6:
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
LAB_0004b4ce:
                  uVar17 = puVar14[1];
                  uVar18 = *(undefined8 *)((int)puVar14 + 0x1c);
                  uVar19 = *(undefined8 *)((int)puVar14 + 0x24);
                  uVar20 = puVar14[2];
                  uVar21 = puVar14[3];
                  *puVar22 = *puVar14;
                  puVar22[1] = uVar17;
                  *(undefined8 *)((int)puVar22 + 0x1c) = uVar18;
                  *(undefined8 *)((int)puVar22 + 0x24) = uVar19;
                  puVar22[2] = uVar20;
                  puVar22[3] = uVar21;
                  return 1;
                }
              }
            }
            else {
              iVar4 = *(int *)puVar1;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar4 = *(int *)puVar1;
              }
              if (*(int *)(*(int *)(iVar4 + 0x50) + 0x80) == 0) {
                puVar14 = (undefined8 *)*puStack_13c;
                uVar2 = func_0x00e919f4(*puStack_140);
                System.Comparison<RaycastHit>::_ctor(uVar2,0,puVar14,*puStack_144);
                iVar4 = *(int *)puVar1;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *(int *)puVar1;
                }
                *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x80) = uVar2;
                iVar4 = *(int *)puVar1;
              }
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar4 = *(int *)puVar1;
              }
              System.Array::Sort<RaycastHit>
                        (0,puVar9,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x80),*puStack_138);
              iStack_114 = *(int *)(puVar9 + 0xc);
              puVar6 = puVar9;
              if (0 < iStack_114) {
                puVar14 = (undefined8 *)(puVar9 + 0x10);
                uVar13 = 0;
                do {
                  if (*(uint *)(puVar9 + 0xc) <= uVar13) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar4 = *(int *)puVar1;
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    iVar4 = func_0x00e97f1c();
                  }
                  iVar4 = IsVisible(iVar4,puVar14);
                  if (iVar4 == 1) {
                    if (*(uint *)(puVar9 + 0xc) <= uVar13) goto LAB_0004b4c6;
                    goto LAB_0004b4ce;
                  }
                  uVar13 = uVar13 + 1;
                  puVar14 = (undefined8 *)((int)puVar14 + 0x2c);
                } while ((int)uVar13 < iStack_114);
              }
            }
          }
        }
      }
    }
    iVar3 = iVar3 + 1;
  }
  func_0x00e899f0();
  uStack_164 = 0x4b511;
  uVar2 = 0x141c1c0;
  iStack_170 = iVar3;
  puStack_16c = puVar7;
  ppppppiStack_168 = (int ******)&ppppppiStack_b8;
  if (cRam0141c1c0 == '\0') {
    uVar8 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar8;
    uVar8 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar8;
    cRam0141c1c0 = '\x01';
  }
  iVar3 = UnityEngine.RaycastHit::get_collider(extraout_r1_02,0);
  if (iVar3 != 0) {
    uVar2 = UnityEngine.Component::get_gameObject(iVar3,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = NGUITools::FindInParents<UIInput>(0,uVar2,*(undefined4 *)PTR_DAT_0127c7c8);
    iVar4 = UnityEngine.Object::op_Equality(0,iVar3,0,0);
    if (iVar4 != 0) {
      return 1;
    }
    UnityEngine.RaycastHit::get_point(&uStack_17c,extraout_r1_02,0);
    uVar2 = 0;
    if (iVar3 != 0) {
      iVar3 = UIPanel::IsVisible(iVar3,uStack_17c,uStack_178,uStack_174);
      return iVar3;
    }
  }
  uVar17 = func_0x00e899f0();
  iVar3 = (int)uVar17;
  uStack_184 = 0x4b5d7;
  if (_UNK_0004b674 <= *(float *)(iVar3 + 0x14)) {
    if (*(int *)(iVar3 + 0x1c) == 0) {
      return 1;
    }
    puStack_19c = puVar15;
    puStack_198 = puVar6;
    uStack_194 = extraout_r1_02;
    uStack_190 = uVar2;
    puStack_18c = puVar14;
    pppppppuStack_188 = &ppppppiStack_168;
    UIPanel::UpdateTransformMatrix(iVar3);
    UnityEngine.Matrix4x4::MultiplyPoint3x4
              (&fStack_1a8,iVar3 + 0x74,(int)((ulonglong)uVar17 >> 0x20),extraout_r2_02);
    if (fStack_1a8 < *(float *)(iVar3 + 0xb4)) {
      return 0;
    }
    if (*(float *)(iVar3 + 0xb8) <= fStack_1a4) {
      if (*(float *)(iVar3 + 0xbc) < fStack_1a8) {
        return 0;
      }
      if (fStack_1a4 <= *(float *)(iVar3 + 0xc0)) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}



// void UICamera__Highlight (Il2CppObject* __this, UnityEngine_GameObject_o* go, bool highlighted, const MethodInfo* method);
// RVA 0x46b14

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UICamera::Highlight(undefined4 param_1,undefined *param_2,undefined4 *param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined *puVar7;
  undefined1 *puVar8;
  int iVar9;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  int iVar10;
  int unaff_r5;
  int iVar11;
  uint uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 unaff_d8;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float fStack_18c;
  float fStack_188;
  undefined4 *puStack_180;
  undefined *puStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 *puStack_170;
  int ******ppppppiStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  undefined4 *puStack_150;
  undefined1 ******ppppppuStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 *puStack_138;
  undefined8 *puStack_134;
  undefined8 *puStack_130;
  undefined4 uStack_12c;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  undefined4 *puStack_120;
  undefined4 *puStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  float fStack_d8;
  float fStack_d4;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined8 uStack_c4;
  undefined1 *****pppppuStack_9c;
  undefined4 uStack_98;
  undefined8 *puVar20;
  undefined1 ****ppppuStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 ***pppuStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  int iStack_64;
  undefined1 **ppuStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  undefined *puStack_4c;
  int iStack_48;
  int iStack_44;
  undefined *puStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar10 = 0x141c1d8;
  if (cRam0141c1d8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    uVar2 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar2;
    uVar2 = func_0x00e8e7f8(0xa0);
    *(undefined4 *)PTR_DAT_0127cb54 = uVar2;
    uVar2 = func_0x00e8f1d0(0x72);
    *(undefined4 *)PTR_DAT_0127c8c8 = uVar2;
    cRam0141c1d8 = '\x01';
  }
  iVar3 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
  puVar13 = (undefined8 *)PTR_DAT_0127c7fc;
  if (iVar3 != 1) {
    return iVar3;
  }
  iVar3 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar13;
  }
  if (*(int *)(*(int *)(iVar3 + 0x50) + 0x5c) != 0) {
    func_0x00e97d5c(&uStack_28,0x14);
    iVar3 = (*(code *)*uStack_24)(uStack_28);
    unaff_r5 = iVar3;
    if (0 < iVar3) {
      do {
        iVar3 = *(int *)puVar13;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar13;
        }
        if (*(int *)(*(int *)(iVar3 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
        unaff_r5 = unaff_r5 + -1;
        func_0x00e97d5c(&uStack_28,0x1f);
        iVar10 = (*(code *)*uStack_24)(uStack_28,unaff_r5);
        if ((iVar10 == 0) ||
           (iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar10 + 8),0,0), iVar3 == 1))
        {
          iVar3 = *(int *)puVar13;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *(int *)puVar13;
          }
          if (*(int *)(*(int *)(iVar3 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
          func_0x00e97d5c(&uStack_28,0x1e);
          iVar3 = (*(code *)*uStack_24)(uStack_28,unaff_r5);
        }
        else {
          iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar10 + 8),param_2,0);
          if (iVar3 == 1) {
            if (param_3 == (undefined4 *)0x1) {
              iVar3 = *(int *)(iVar10 + 0xc) + 1;
              *(int *)(iVar10 + 0xc) = iVar3;
              return iVar3;
            }
            iVar3 = *(int *)(iVar10 + 0xc) + -1;
            *(int *)(iVar10 + 0xc) = iVar3;
            if (0 < iVar3) {
              return iVar3;
            }
            iVar3 = *(int *)puVar13;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *(int *)puVar13;
            }
            if (*(int *)(*(int *)(iVar3 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
            func_0x00e97d5c(&uStack_28,0x1a);
            (*(code *)*uStack_24)(uStack_28,iVar10);
            auStack_2c[0] = 0;
            puVar8 = auStack_2c;
            uVar2 = *(undefined4 *)PTR_DAT_0127c1e8;
            goto LAB_0004acde;
          }
        }
      } while (0 < unaff_r5);
    }
    if (param_3 != (undefined4 *)0x1) {
      return iVar3;
    }
    iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb54);
    System.Object::_ctor(iVar10,0);
    if (iVar10 != 0) {
      *(undefined **)(iVar10 + 8) = param_2;
      *(undefined4 *)(iVar10 + 0xc) = 1;
      iVar3 = *(int *)puVar13;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar13;
      }
      if (*(int *)(*(int *)(iVar3 + 0x50) + 0x5c) != 0) {
        func_0x00e97d5c(&uStack_28,0x16);
        (*(code *)*uStack_24)(uStack_28,iVar10);
        auStack_30[0] = 1;
        puVar8 = auStack_30;
        uVar2 = *(undefined4 *)PTR_DAT_0127c1e8;
LAB_0004acde:
        uVar2 = func_0x00e91990(uVar2,puVar8);
        iVar10 = Notify(uVar2,param_2,*(undefined4 *)PTR_DAT_0127c8c8,uVar2);
        return iVar10;
      }
    }
  }
LAB_0004ad5c:
  func_0x00e899f0();
  uStack_38 = 0x4ad61;
  puStack_40 = (undefined *)puVar13;
  iVar3 = 0x141c1ac;
  puStack_50 = param_3;
  puStack_4c = param_2;
  iStack_48 = iVar10;
  iStack_44 = unaff_r5;
  puStack_3c = auStack_2c + 0x24;
  if (cRam0141c1ac == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar10 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar10;
    cRam0141c1ac = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar10 + 0x50) + 0x74) != 0) {
    func_0x00e97d5c(&uStack_58,10);
    iVar3 = (*(code *)*puStack_54)(uStack_58);
    param_2 = PTR_DAT_0127c7fc;
    puVar13 = (undefined8 *)0x0;
    param_3 = (undefined4 *)&UNK_0000ffff;
    while( true ) {
      iVar10 = *(int *)param_2;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)param_2;
      }
      iVar9 = *(int *)(iVar10 + 0x50);
      iVar11 = *(int *)(iVar9 + 100);
      if (iVar11 == 0) goto LAB_0004ae9e;
      if (*(int *)(iVar11 + 0xc) <= (int)puVar13) break;
      if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)(*(int *)(*(int *)param_2 + 0x50) + 100);
      }
      if (iVar11 == 0) goto LAB_0004ae9e;
      if (*(undefined8 **)(iVar11 + 0xc) <= puVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar11 + (int)puVar13 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_0004ae9e;
      iVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar10 + 0x28),0,0);
      puVar13 = (undefined8 *)((int)puVar13 + 1);
      if (iVar10 != 0) {
        iVar3 = iVar3 + 1;
      }
    }
    if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)(*(int *)param_2 + 0x50);
    }
    if (*(int *)(iVar9 + 0x6c) != 0) {
      iVar10 = UnityEngine.Object::op_Inequality
                         (0,*(undefined4 *)(*(int *)(iVar9 + 0x6c) + 0x28),0,0);
      if (iVar10 != 0) {
        iVar3 = iVar3 + 1;
      }
      return iVar3;
    }
  }
LAB_0004ae9e:
  func_0x00e899f0();
  uStack_5c = 0x4aea3;
  iStack_64 = iVar3;
  ppuStack_60 = &puStack_3c;
  if (cRam0141c1b0 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar10 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar10;
    cRam0141c1b0 = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar10 + 0x50) + 0x5c) != 0) {
    func_0x00e97d5c(&uStack_6c,0x17);
    iVar10 = (*(code *)*puStack_68)(uStack_6c);
    return iVar10;
  }
  func_0x00e899f0();
  uStack_70 = 0x4af21;
  uStack_78 = 0x141c1b0;
  pppuStack_74 = &ppuStack_60;
  if (cRam0141c1b4 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar10 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar10;
    cRam0141c1b4 = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = get_eventHandler();
  iVar3 = UnityEngine.Object::op_Inequality(0,iVar10,0,0);
  if (iVar3 != 1) {
    return 0;
  }
  if (iVar10 != 0) {
    iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar10 + 0x5c),0,0);
    if (iVar3 == 0) {
      return *(int *)(iVar10 + 0x5c);
    }
    iVar3 = UnityEngine.Component::get_camera(iVar10,0);
    *(int *)(iVar10 + 0x5c) = iVar3;
    return iVar3;
  }
  func_0x00e899f0();
  uStack_7c = 0x4af9d;
  uVar15 = unaff_d8;
  ppppuStack_80 = &pppuStack_74;
  if ((((extraout_r1 != 0) && (iVar10 = get_cachedCamera(extraout_r1), iVar10 != 0)) &&
      (puVar13 = (undefined8 *)UnityEngine.Camera::get_depth(iVar10,0), extraout_r2 != 0)) &&
     (iVar10 = get_cachedCamera(extraout_r2), iVar10 != 0)) {
    uVar15 = CONCAT44(puVar13,puVar13);
    fVar4 = (float)UnityEngine.Camera::get_depth(iVar10,0);
    if ((float)puVar13 < fVar4) {
      return 1;
    }
    iVar10 = get_cachedCamera(extraout_r1);
    if (iVar10 != 0) {
      puVar13 = (undefined8 *)UnityEngine.Camera::get_depth(iVar10,0);
      iVar10 = get_cachedCamera(extraout_r2);
      if (iVar10 != 0) {
        fVar4 = (float)UnityEngine.Camera::get_depth(iVar10,0);
        if (fVar4 < (float)puVar13) {
          return -1;
        }
        return 0;
      }
    }
  }
  func_0x00e899f0();
  uStack_98 = 0x4b027;
  uStack_104 = extraout_r1_00;
  uStack_100 = extraout_r2_00;
  uStack_fc = extraout_r3;
  uStack_c4 = uVar15;
  pppppuStack_9c = &ppppuStack_80;
  if (cRam0141c1bc == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xa7);
    *(undefined4 *)PTR_DAT_0127ca60 = uVar2;
    uVar2 = func_0x00e8e864(0xd7);
    *(undefined4 *)PTR_DAT_0127ccd4 = uVar2;
    uVar2 = func_0x00e8e864(0x800000d8);
    *(undefined4 *)PTR_DAT_0127ca4c = uVar2;
    uVar2 = func_0x00e8e864(0x800000d9);
    *(undefined4 *)PTR_DAT_0127c990 = uVar2;
    cRam0141c1bc = '\x01';
  }
  puVar1 = PTR_DAT_0127c7fc;
  iVar10 = 0;
  piStack_f4 = (int *)PTR_DAT_0127c7d4;
  puStack_120 = (undefined4 *)PTR_DAT_0127ccd4;
  puStack_124 = (undefined4 *)PTR_DAT_0127ca60;
  puStack_128 = (undefined4 *)PTR_DAT_0127ca4c;
  puStack_11c = (undefined4 *)PTR_DAT_0127c990;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    puVar5 = &uStack_cc;
    if (*(int *)(*(int *)(iVar3 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&uStack_cc,0x14);
    iVar3 = (*(code *)*puStack_c8)(uStack_cc);
    if (iVar3 <= iVar10) {
      return 0;
    }
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&uStack_cc,0x1f);
    param_2 = (undefined *)(*(code *)*puStack_c8)(uStack_cc,iVar10);
    param_3 = &uStack_cc;
    if (param_2 == (undefined *)0x0) break;
    iVar3 = UnityEngine.Behaviour::get_enabled(param_2,0);
    if (iVar3 == 1) {
      uVar2 = UnityEngine.Component::get_gameObject(param_2,0);
      if (((*(byte *)(*piStack_f4 + 0xad) & 1) != 0) && (*(int *)(*piStack_f4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = NGUITools::GetActive(0,uVar2,0);
      if (iVar3 == 1) {
        puVar5 = (undefined4 *)get_cachedCamera(param_2);
        iVar3 = *(int *)puVar1;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar1;
        }
        *(undefined4 **)(*(int *)(iVar3 + 0x50) + 0x40) = puVar5;
        iVar3 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x40);
        if (iVar3 == 0) break;
        uStack_144 = uStack_fc;
        uStack_140 = 0;
        UnityEngine.Camera::ScreenToViewportPoint(&fStack_d8,iVar3,uStack_104,uStack_100);
        if ((((0.0 <= fStack_d8) && (fStack_d8 <= 1.0)) && (0.0 <= fStack_d4)) && (fStack_d4 <= 1.0)
           ) {
          iVar3 = *(int *)puVar1;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *(int *)puVar1;
          }
          iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x40);
          if (iVar3 == 0) break;
          uStack_144 = uStack_fc;
          uStack_140 = 0;
          UnityEngine.Camera::ScreenPointToRay(&uStack_f0,iVar3,uStack_104,uStack_100);
          iVar3 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x40);
          if (iVar3 == 0) break;
          uStack_10c = uStack_f0;
          uStack_108 = uStack_ec;
          iStack_f8 = iStack_e8;
          uStack_114 = uStack_e4;
          uStack_110 = uStack_dc;
          uStack_118 = uStack_e0;
          puVar13 = (undefined8 *)UnityEngine.Camera::get_cullingMask(iVar3,0);
          puVar5 = (undefined4 *)
                   UnityEngine.LayerMask::op_Implicit(0,*(undefined4 *)(param_2 + 0x18),0);
          puVar14 = *(undefined8 **)(param_2 + 0x38);
          if ((float)puVar14 <= 0.0) {
            iVar3 = *(int *)puVar1;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *(int *)puVar1;
            }
            iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x40);
            if (iVar3 == 0) break;
            uVar2 = UnityEngine.Camera::get_farClipPlane(iVar3,0);
            iVar3 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x40);
            if (iVar3 == 0) break;
            uVar6 = UnityEngine.Camera::get_nearClipPlane(iVar3,0);
            uVar15 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(uVar6,uVar6),2,0x20);
            puVar14 = (undefined8 *)uVar15;
          }
          puVar20 = (undefined8 *)unaff_d8;
          if (param_2[0x1c] == '\0') {
            uStack_12c = 0;
            uStack_144 = uStack_114;
            uStack_140 = uStack_118;
            uStack_13c = uStack_110;
            puStack_138 = puVar20;
            puStack_134 = puVar14;
            puStack_130 = (undefined8 *)((uint)puVar5 & (uint)puVar13);
            iVar3 = UnityEngine.Physics::Raycast(puVar14,0,uStack_10c,uStack_108,iStack_f8);
            if (iVar3 != 0) {
              return 1;
            }
          }
          else {
            puStack_130 = (undefined8 *)0x0;
            uStack_144 = uStack_114;
            uStack_140 = uStack_118;
            uStack_13c = uStack_110;
            puStack_138 = puVar14;
            puStack_134 = (undefined8 *)((uint)puVar5 & (uint)puVar13);
            puVar7 = (undefined *)
                     UnityEngine.Physics::RaycastAll(puVar14,0,uStack_10c,uStack_108,iStack_f8);
            puVar5 = (undefined4 *)0x0;
            if (puVar7 == (undefined *)0x0) break;
            if (*(int *)(puVar7 + 0xc) < 2) {
              if (*(int *)(puVar7 + 0xc) == 1) {
                iVar3 = *(int *)puVar1;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  iVar3 = func_0x00e97f1c();
                }
                puVar13 = (undefined8 *)(puVar7 + 0x10);
                iVar3 = IsVisible(iVar3,puVar13);
                if (iVar3 == 1) {
                  if (*(int *)(puVar7 + 0xc) == 0) {
LAB_0004b4c6:
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
LAB_0004b4ce:
                  uVar15 = puVar13[1];
                  uVar16 = *(undefined8 *)((int)puVar13 + 0x1c);
                  uVar17 = *(undefined8 *)((int)puVar13 + 0x24);
                  uVar18 = puVar13[2];
                  uVar19 = puVar13[3];
                  *puVar20 = *puVar13;
                  puVar20[1] = uVar15;
                  *(undefined8 *)((int)puVar20 + 0x1c) = uVar16;
                  *(undefined8 *)((int)puVar20 + 0x24) = uVar17;
                  puVar20[2] = uVar18;
                  puVar20[3] = uVar19;
                  return 1;
                }
              }
            }
            else {
              iVar3 = *(int *)puVar1;
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar3 = *(int *)puVar1;
              }
              if (*(int *)(*(int *)(iVar3 + 0x50) + 0x80) == 0) {
                puVar13 = (undefined8 *)*puStack_120;
                uVar2 = func_0x00e919f4(*puStack_124);
                System.Comparison<RaycastHit>::_ctor(uVar2,0,puVar13,*puStack_128);
                iVar3 = *(int *)puVar1;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar3 = *(int *)puVar1;
                }
                *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x80) = uVar2;
                iVar3 = *(int *)puVar1;
              }
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar3 = *(int *)puVar1;
              }
              System.Array::Sort<RaycastHit>
                        (0,puVar7,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x80),*puStack_11c);
              iStack_f8 = *(int *)(puVar7 + 0xc);
              param_2 = puVar7;
              if (0 < iStack_f8) {
                puVar13 = (undefined8 *)(puVar7 + 0x10);
                uVar12 = 0;
                do {
                  if (*(uint *)(puVar7 + 0xc) <= uVar12) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar3 = *(int *)puVar1;
                  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                    iVar3 = func_0x00e97f1c();
                  }
                  iVar3 = IsVisible(iVar3,puVar13);
                  if (iVar3 == 1) {
                    if (*(uint *)(puVar7 + 0xc) <= uVar12) goto LAB_0004b4c6;
                    goto LAB_0004b4ce;
                  }
                  uVar12 = uVar12 + 1;
                  puVar13 = (undefined8 *)((int)puVar13 + 0x2c);
                } while ((int)uVar12 < iStack_f8);
              }
            }
          }
        }
      }
    }
    iVar10 = iVar10 + 1;
  }
  func_0x00e899f0();
  uStack_148 = 0x4b511;
  uVar2 = 0x141c1c0;
  iStack_154 = iVar10;
  puStack_150 = puVar5;
  ppppppuStack_14c = &pppppuStack_9c;
  if (cRam0141c1c0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    uVar6 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar6;
    cRam0141c1c0 = '\x01';
  }
  iVar10 = UnityEngine.RaycastHit::get_collider(extraout_r1_01,0);
  if (iVar10 != 0) {
    uVar2 = UnityEngine.Component::get_gameObject(iVar10,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = NGUITools::FindInParents<UIInput>(0,uVar2,*(undefined4 *)PTR_DAT_0127c7c8);
    iVar3 = UnityEngine.Object::op_Equality(0,iVar10,0,0);
    if (iVar3 != 0) {
      return 1;
    }
    UnityEngine.RaycastHit::get_point(&uStack_160,extraout_r1_01,0);
    uVar2 = 0;
    if (iVar10 != 0) {
      iVar10 = UIPanel::IsVisible(iVar10,uStack_160,uStack_15c,uStack_158);
      return iVar10;
    }
  }
  uVar15 = func_0x00e899f0();
  iVar10 = (int)uVar15;
  uStack_168 = 0x4b5d7;
  if (_UNK_0004b674 <= *(float *)(iVar10 + 0x14)) {
    if (*(int *)(iVar10 + 0x1c) == 0) {
      return 1;
    }
    puStack_180 = param_3;
    puStack_17c = param_2;
    uStack_178 = extraout_r1_01;
    uStack_174 = uVar2;
    puStack_170 = puVar13;
    ppppppiStack_16c = (int ******)&ppppppuStack_14c;
    UIPanel::UpdateTransformMatrix(iVar10);
    UnityEngine.Matrix4x4::MultiplyPoint3x4
              (&fStack_18c,iVar10 + 0x74,(int)((ulonglong)uVar15 >> 0x20),extraout_r2_01);
    if (fStack_18c < *(float *)(iVar10 + 0xb4)) {
      return 0;
    }
    if (*(float *)(iVar10 + 0xb8) <= fStack_188) {
      if (*(float *)(iVar10 + 0xbc) < fStack_18c) {
        return 0;
      }
      if (fStack_188 <= *(float *)(iVar10 + 0xc0)) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}



// int32_t UICamera__get_touchCount (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x46d60

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UICamera::get_touchCount(void)

{
  undefined *puVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined *puVar7;
  int iVar8;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined8 *unaff_r6;
  undefined4 *unaff_r8;
  undefined *unaff_r10;
  undefined8 *puVar12;
  undefined8 unaff_d8;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  float fStack_158;
  float fStack_154;
  undefined4 *puStack_14c;
  undefined *puStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined8 *puStack_13c;
  int ******ppppppiStack_138;
  undefined4 uStack_134;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  int iStack_120;
  undefined4 *puStack_11c;
  int *****pppppiStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined8 *puStack_104;
  undefined8 *puStack_100;
  undefined8 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  int *piStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 uStack_98;
  undefined4 *puStack_94;
  undefined8 uStack_90;
  int ****ppppiStack_68;
  undefined4 uStack_64;
  undefined8 *puVar18;
  int ***pppiStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  
  iVar9 = 0x141c1ac;
  if (cRam0141c1ac == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar2;
    cRam0141c1ac = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar2 + 0x50) + 0x74) != 0) {
    func_0x00e97d5c(&iStack_24,10);
    iVar9 = (*(code *)*puStack_20)(iStack_24);
    unaff_r10 = PTR_DAT_0127c7fc;
    unaff_r6 = (undefined8 *)0x0;
    unaff_r8 = (undefined4 *)&UNK_0000ffff;
    while( true ) {
      iVar2 = *(int *)unaff_r10;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)unaff_r10;
      }
      iVar8 = *(int *)(iVar2 + 0x50);
      iVar10 = *(int *)(iVar8 + 100);
      if (iVar10 == 0) goto LAB_0004ae9e;
      if (*(int *)(iVar10 + 0xc) <= (int)unaff_r6) break;
      if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)(*(int *)(*(int *)unaff_r10 + 0x50) + 100);
      }
      if (iVar10 == 0) goto LAB_0004ae9e;
      if (*(undefined8 **)(iVar10 + 0xc) <= unaff_r6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar2 = *(int *)(iVar10 + (int)unaff_r6 * 4 + 0x10);
      if (iVar2 == 0) goto LAB_0004ae9e;
      iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x28),0,0);
      unaff_r6 = (undefined8 *)((int)unaff_r6 + 1);
      if (iVar2 != 0) {
        iVar9 = iVar9 + 1;
      }
    }
    if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)(*(int *)unaff_r10 + 0x50);
    }
    if (*(int *)(iVar8 + 0x6c) != 0) {
      iVar2 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(*(int *)(iVar8 + 0x6c) + 0x28),0,0);
      if (iVar2 != 0) {
        iVar9 = iVar9 + 1;
      }
      return iVar9;
    }
  }
LAB_0004ae9e:
  func_0x00e899f0();
  uStack_28 = 0x4aea3;
  iStack_30 = iVar9;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141c1b0 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar9 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar9;
    cRam0141c1b0 = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar9 + 0x50) + 0x5c) != 0) {
    func_0x00e97d5c(&uStack_38,0x17);
    iVar9 = (*(code *)*puStack_34)(uStack_38);
    return iVar9;
  }
  func_0x00e899f0();
  uStack_3c = 0x4af21;
  uStack_44 = 0x141c1b0;
  ppiStack_40 = &piStack_2c;
  if (cRam0141c1b4 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar9 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar9;
    cRam0141c1b4 = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = get_eventHandler();
  iVar2 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
  if (iVar2 != 1) {
    return 0;
  }
  if (iVar9 != 0) {
    iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar9 + 0x5c),0,0);
    if (iVar2 == 0) {
      return *(int *)(iVar9 + 0x5c);
    }
    iVar2 = UnityEngine.Component::get_camera(iVar9,0);
    *(int *)(iVar9 + 0x5c) = iVar2;
    return iVar2;
  }
  func_0x00e899f0();
  uStack_48 = 0x4af9d;
  uVar13 = unaff_d8;
  pppiStack_4c = &ppiStack_40;
  if ((((extraout_r1 != 0) && (iVar9 = get_cachedCamera(extraout_r1), iVar9 != 0)) &&
      (unaff_r6 = (undefined8 *)UnityEngine.Camera::get_depth(iVar9,0), extraout_r2 != 0)) &&
     (iVar9 = get_cachedCamera(extraout_r2), iVar9 != 0)) {
    uVar13 = CONCAT44(unaff_r6,unaff_r6);
    fVar3 = (float)UnityEngine.Camera::get_depth(iVar9,0);
    if ((float)unaff_r6 < fVar3) {
      return 1;
    }
    iVar9 = get_cachedCamera(extraout_r1);
    if (iVar9 != 0) {
      unaff_r6 = (undefined8 *)UnityEngine.Camera::get_depth(iVar9,0);
      iVar9 = get_cachedCamera(extraout_r2);
      if (iVar9 != 0) {
        fVar3 = (float)UnityEngine.Camera::get_depth(iVar9,0);
        if (fVar3 < (float)unaff_r6) {
          return -1;
        }
        return 0;
      }
    }
  }
  func_0x00e899f0();
  uStack_64 = 0x4b027;
  uStack_d0 = extraout_r1_00;
  uStack_cc = extraout_r2_00;
  uStack_c8 = extraout_r3;
  uStack_90 = uVar13;
  ppppiStack_68 = &pppiStack_4c;
  if (cRam0141c1bc == '\0') {
    uVar4 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar4;
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xa7);
    *(undefined4 *)PTR_DAT_0127ca60 = uVar4;
    uVar4 = func_0x00e8e864(0xd7);
    *(undefined4 *)PTR_DAT_0127ccd4 = uVar4;
    uVar4 = func_0x00e8e864(0x800000d8);
    *(undefined4 *)PTR_DAT_0127ca4c = uVar4;
    uVar4 = func_0x00e8e864(0x800000d9);
    *(undefined4 *)PTR_DAT_0127c990 = uVar4;
    cRam0141c1bc = '\x01';
  }
  puVar1 = PTR_DAT_0127c7fc;
  iVar9 = 0;
  piStack_c0 = (int *)PTR_DAT_0127c7d4;
  puStack_ec = (undefined4 *)PTR_DAT_0127ccd4;
  puStack_f0 = (undefined4 *)PTR_DAT_0127ca60;
  puStack_f4 = (undefined4 *)PTR_DAT_0127ca4c;
  puStack_e8 = (undefined4 *)PTR_DAT_0127c990;
  while( true ) {
    iVar2 = *(int *)puVar1;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar1;
    }
    puVar5 = &uStack_98;
    if (*(int *)(*(int *)(iVar2 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&uStack_98,0x14);
    iVar2 = (*(code *)*puStack_94)(uStack_98);
    if (iVar2 <= iVar9) {
      return 0;
    }
    iVar2 = *(int *)puVar1;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar2 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&uStack_98,0x1f);
    unaff_r10 = (undefined *)(*(code *)*puStack_94)(uStack_98,iVar9);
    unaff_r8 = &uStack_98;
    if (unaff_r10 == (undefined *)0x0) break;
    iVar2 = UnityEngine.Behaviour::get_enabled(unaff_r10,0);
    if (iVar2 == 1) {
      uVar4 = UnityEngine.Component::get_gameObject(unaff_r10,0);
      if (((*(byte *)(*piStack_c0 + 0xad) & 1) != 0) && (*(int *)(*piStack_c0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = NGUITools::GetActive(0,uVar4,0);
      if (iVar2 == 1) {
        puVar5 = (undefined4 *)get_cachedCamera(unaff_r10);
        iVar2 = *(int *)puVar1;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar2 = *(int *)puVar1;
        }
        *(undefined4 **)(*(int *)(iVar2 + 0x50) + 0x40) = puVar5;
        iVar2 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x40);
        if (iVar2 == 0) break;
        uStack_110 = uStack_c8;
        uStack_10c = 0;
        UnityEngine.Camera::ScreenToViewportPoint(&fStack_a4,iVar2,uStack_d0,uStack_cc);
        if ((((0.0 <= fStack_a4) && (fStack_a4 <= 1.0)) && (0.0 <= fStack_a0)) && (fStack_a0 <= 1.0)
           ) {
          iVar2 = *(int *)puVar1;
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar2 = *(int *)puVar1;
          }
          iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 0x40);
          if (iVar2 == 0) break;
          uStack_110 = uStack_c8;
          uStack_10c = 0;
          UnityEngine.Camera::ScreenPointToRay(&uStack_bc,iVar2,uStack_d0,uStack_cc);
          iVar2 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x40);
          if (iVar2 == 0) break;
          uStack_d8 = uStack_bc;
          uStack_d4 = uStack_b8;
          iStack_c4 = iStack_b4;
          uStack_e0 = uStack_b0;
          uStack_dc = uStack_a8;
          uStack_e4 = uStack_ac;
          unaff_r6 = (undefined8 *)UnityEngine.Camera::get_cullingMask(iVar2,0);
          puVar5 = (undefined4 *)
                   UnityEngine.LayerMask::op_Implicit(0,*(undefined4 *)(unaff_r10 + 0x18),0);
          puVar12 = *(undefined8 **)(unaff_r10 + 0x38);
          if ((float)puVar12 <= 0.0) {
            iVar2 = *(int *)puVar1;
            if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar2 = *(int *)puVar1;
            }
            iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 0x40);
            if (iVar2 == 0) break;
            uVar4 = UnityEngine.Camera::get_farClipPlane(iVar2,0);
            iVar2 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x40);
            if (iVar2 == 0) break;
            uVar6 = UnityEngine.Camera::get_nearClipPlane(iVar2,0);
            uVar13 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar6,uVar6),2,0x20);
            puVar12 = (undefined8 *)uVar13;
          }
          puVar18 = (undefined8 *)unaff_d8;
          if (unaff_r10[0x1c] == '\0') {
            uStack_f8 = 0;
            uStack_110 = uStack_e0;
            uStack_10c = uStack_e4;
            uStack_108 = uStack_dc;
            puStack_104 = puVar18;
            puStack_100 = puVar12;
            puStack_fc = (undefined8 *)((uint)puVar5 & (uint)unaff_r6);
            iVar2 = UnityEngine.Physics::Raycast(puVar12,0,uStack_d8,uStack_d4,iStack_c4);
            if (iVar2 != 0) {
              return 1;
            }
          }
          else {
            puStack_fc = (undefined8 *)0x0;
            uStack_110 = uStack_e0;
            uStack_10c = uStack_e4;
            uStack_108 = uStack_dc;
            puStack_104 = puVar12;
            puStack_100 = (undefined8 *)((uint)puVar5 & (uint)unaff_r6);
            puVar7 = (undefined *)
                     UnityEngine.Physics::RaycastAll(puVar12,0,uStack_d8,uStack_d4,iStack_c4);
            puVar5 = (undefined4 *)0x0;
            if (puVar7 == (undefined *)0x0) break;
            if (*(int *)(puVar7 + 0xc) < 2) {
              if (*(int *)(puVar7 + 0xc) == 1) {
                iVar2 = *(int *)puVar1;
                if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                  iVar2 = func_0x00e97f1c();
                }
                unaff_r6 = (undefined8 *)(puVar7 + 0x10);
                iVar2 = IsVisible(iVar2,unaff_r6);
                if (iVar2 == 1) {
                  if (*(int *)(puVar7 + 0xc) == 0) {
LAB_0004b4c6:
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
LAB_0004b4ce:
                  uVar13 = unaff_r6[1];
                  uVar14 = *(undefined8 *)((int)unaff_r6 + 0x1c);
                  uVar15 = *(undefined8 *)((int)unaff_r6 + 0x24);
                  uVar16 = unaff_r6[2];
                  uVar17 = unaff_r6[3];
                  *puVar18 = *unaff_r6;
                  puVar18[1] = uVar13;
                  *(undefined8 *)((int)puVar18 + 0x1c) = uVar14;
                  *(undefined8 *)((int)puVar18 + 0x24) = uVar15;
                  puVar18[2] = uVar16;
                  puVar18[3] = uVar17;
                  return 1;
                }
              }
            }
            else {
              iVar2 = *(int *)puVar1;
              if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar2 = *(int *)puVar1;
              }
              if (*(int *)(*(int *)(iVar2 + 0x50) + 0x80) == 0) {
                unaff_r6 = (undefined8 *)*puStack_ec;
                uVar4 = func_0x00e919f4(*puStack_f0);
                System.Comparison<RaycastHit>::_ctor(uVar4,0,unaff_r6,*puStack_f4);
                iVar2 = *(int *)puVar1;
                if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar2 = *(int *)puVar1;
                }
                *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x80) = uVar4;
                iVar2 = *(int *)puVar1;
              }
              if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar2 = *(int *)puVar1;
              }
              System.Array::Sort<RaycastHit>
                        (0,puVar7,*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x80),*puStack_e8);
              iStack_c4 = *(int *)(puVar7 + 0xc);
              unaff_r10 = puVar7;
              if (0 < iStack_c4) {
                unaff_r6 = (undefined8 *)(puVar7 + 0x10);
                uVar11 = 0;
                do {
                  if (*(uint *)(puVar7 + 0xc) <= uVar11) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar2 = *(int *)puVar1;
                  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                    iVar2 = func_0x00e97f1c();
                  }
                  iVar2 = IsVisible(iVar2,unaff_r6);
                  if (iVar2 == 1) {
                    if (*(uint *)(puVar7 + 0xc) <= uVar11) goto LAB_0004b4c6;
                    goto LAB_0004b4ce;
                  }
                  uVar11 = uVar11 + 1;
                  unaff_r6 = (undefined8 *)((int)unaff_r6 + 0x2c);
                } while ((int)uVar11 < iStack_c4);
              }
            }
          }
        }
      }
    }
    iVar9 = iVar9 + 1;
  }
  func_0x00e899f0();
  uStack_114 = 0x4b511;
  uVar4 = 0x141c1c0;
  iStack_120 = iVar9;
  puStack_11c = puVar5;
  pppppiStack_118 = &ppppiStack_68;
  if (cRam0141c1c0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    uVar6 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar6;
    cRam0141c1c0 = '\x01';
  }
  iVar9 = UnityEngine.RaycastHit::get_collider(extraout_r1_01,0);
  if (iVar9 != 0) {
    uVar4 = UnityEngine.Component::get_gameObject(iVar9,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = NGUITools::FindInParents<UIInput>(0,uVar4,*(undefined4 *)PTR_DAT_0127c7c8);
    iVar2 = UnityEngine.Object::op_Equality(0,iVar9,0,0);
    if (iVar2 != 0) {
      return 1;
    }
    UnityEngine.RaycastHit::get_point(&uStack_12c,extraout_r1_01,0);
    uVar4 = 0;
    if (iVar9 != 0) {
      iVar9 = UIPanel::IsVisible(iVar9,uStack_12c,uStack_128,uStack_124);
      return iVar9;
    }
  }
  uVar13 = func_0x00e899f0();
  iVar9 = (int)uVar13;
  uStack_134 = 0x4b5d7;
  if (_UNK_0004b674 <= *(float *)(iVar9 + 0x14)) {
    if (*(int *)(iVar9 + 0x1c) == 0) {
      return 1;
    }
    puStack_14c = unaff_r8;
    puStack_148 = unaff_r10;
    uStack_144 = extraout_r1_01;
    uStack_140 = uVar4;
    puStack_13c = unaff_r6;
    ppppppiStack_138 = &pppppiStack_118;
    UIPanel::UpdateTransformMatrix(iVar9);
    UnityEngine.Matrix4x4::MultiplyPoint3x4
              (&fStack_158,iVar9 + 0x74,(int)((ulonglong)uVar13 >> 0x20),extraout_r2_01);
    if (fStack_158 < *(float *)(iVar9 + 0xb4)) {
      return 0;
    }
    if (*(float *)(iVar9 + 0xb8) <= fStack_154) {
      if (*(float *)(iVar9 + 0xbc) < fStack_158) {
        return 0;
      }
      if (fStack_154 <= *(float *)(iVar9 + 0xc0)) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}



// void UICamera__OnApplicationQuit (UICamera_o* __this, const MethodInfo* method);
// RVA 0x46ea4

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 UICamera::OnApplicationQuit(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  uint uVar9;
  undefined8 *unaff_r6;
  undefined4 *unaff_r8;
  int unaff_r10;
  undefined8 *puVar10;
  undefined8 unaff_d8;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float fStack_134;
  float fStack_130;
  undefined4 *puStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 *puStack_118;
  int *****pppppiStack_114;
  undefined4 uStack_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 *puStack_f8;
  int ****ppppiStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 *puStack_e0;
  undefined8 *puStack_dc;
  undefined8 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  float *pfStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined8 uStack_6c;
  int ***pppiStack_44;
  undefined4 uStack_40;
  undefined8 *puVar16;
  int **ppiStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (cRam0141c1b0 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar2;
    cRam0141c1b0 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar2 + 0x50) + 0x5c) != 0) {
    func_0x00e97d5c(&iStack_14,0x17);
    uVar3 = (*(code *)*puStack_10)(iStack_14);
    return uVar3;
  }
  func_0x00e899f0();
  uStack_18 = 0x4af21;
  uStack_20 = 0x141c1b0;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141c1b4 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar2;
    cRam0141c1b4 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = get_eventHandler();
  iVar4 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
  if (iVar4 != 1) {
    return 0;
  }
  if (iVar2 != 0) {
    iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 0x5c),0,0);
    if (iVar4 == 0) {
      return *(undefined4 *)(iVar2 + 0x5c);
    }
    uVar3 = UnityEngine.Component::get_camera(iVar2,0);
    *(undefined4 *)(iVar2 + 0x5c) = uVar3;
    return uVar3;
  }
  func_0x00e899f0();
  uStack_24 = 0x4af9d;
  uVar11 = unaff_d8;
  ppiStack_28 = &piStack_1c;
  if ((((extraout_r1 != 0) && (iVar2 = get_cachedCamera(extraout_r1), iVar2 != 0)) &&
      (unaff_r6 = (undefined8 *)UnityEngine.Camera::get_depth(iVar2,0), extraout_r2 != 0)) &&
     (iVar2 = get_cachedCamera(extraout_r2), iVar2 != 0)) {
    uVar11 = CONCAT44(unaff_r6,unaff_r6);
    fVar5 = (float)UnityEngine.Camera::get_depth(iVar2,0);
    if ((float)unaff_r6 < fVar5) {
      return 1;
    }
    iVar2 = get_cachedCamera(extraout_r1);
    if (iVar2 != 0) {
      unaff_r6 = (undefined8 *)UnityEngine.Camera::get_depth(iVar2,0);
      iVar2 = get_cachedCamera(extraout_r2);
      if (iVar2 != 0) {
        fVar5 = (float)UnityEngine.Camera::get_depth(iVar2,0);
        if (fVar5 < (float)unaff_r6) {
          return 0xffffffff;
        }
        return 0;
      }
    }
  }
  func_0x00e899f0();
  uStack_40 = 0x4b027;
  uStack_ac = extraout_r1_00;
  uStack_a8 = extraout_r2_00;
  uStack_a4 = extraout_r3;
  uStack_6c = uVar11;
  pppiStack_44 = &ppiStack_28;
  if (cRam0141c1bc == '\0') {
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xa7);
    *(undefined4 *)PTR_DAT_0127ca60 = uVar3;
    uVar3 = func_0x00e8e864(0xd7);
    *(undefined4 *)PTR_DAT_0127ccd4 = uVar3;
    uVar3 = func_0x00e8e864(0x800000d8);
    *(undefined4 *)PTR_DAT_0127ca4c = uVar3;
    uVar3 = func_0x00e8e864(0x800000d9);
    *(undefined4 *)PTR_DAT_0127c990 = uVar3;
    cRam0141c1bc = '\x01';
  }
  puVar1 = PTR_DAT_0127c7fc;
  iVar2 = 0;
  piStack_9c = (int *)PTR_DAT_0127c7d4;
  pfStack_c8 = (float *)PTR_DAT_0127ccd4;
  puStack_cc = (undefined4 *)PTR_DAT_0127ca60;
  puStack_d0 = (undefined4 *)PTR_DAT_0127ca4c;
  puStack_c4 = (undefined4 *)PTR_DAT_0127c990;
  while( true ) {
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    puVar6 = &uStack_74;
    if (*(int *)(*(int *)(iVar4 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&uStack_74,0x14);
    iVar4 = (*(code *)*puStack_70)(uStack_74);
    if (iVar4 <= iVar2) {
      return 0;
    }
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar4 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&uStack_74,0x1f);
    unaff_r10 = (*(code *)*puStack_70)(uStack_74,iVar2);
    unaff_r8 = &uStack_74;
    if (unaff_r10 == 0) break;
    iVar4 = UnityEngine.Behaviour::get_enabled(unaff_r10,0);
    if (iVar4 == 1) {
      uVar3 = UnityEngine.Component::get_gameObject(unaff_r10,0);
      if (((*(byte *)(*piStack_9c + 0xad) & 1) != 0) && (*(int *)(*piStack_9c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = NGUITools::GetActive(0,uVar3,0);
      if (iVar4 == 1) {
        puVar6 = (undefined4 *)get_cachedCamera(unaff_r10);
        iVar4 = *(int *)puVar1;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        *(undefined4 **)(*(int *)(iVar4 + 0x50) + 0x40) = puVar6;
        iVar4 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x40);
        if (iVar4 == 0) break;
        uStack_ec = uStack_a4;
        uStack_e8 = 0;
        UnityEngine.Camera::ScreenToViewportPoint(&fStack_80,iVar4,uStack_ac,uStack_a8);
        if ((((0.0 <= fStack_80) && (fStack_80 <= 1.0)) && (0.0 <= fStack_7c)) && (fStack_7c <= 1.0)
           ) {
          iVar4 = *(int *)puVar1;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar1;
          }
          iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x40);
          if (iVar4 == 0) break;
          uStack_ec = uStack_a4;
          uStack_e8 = 0;
          UnityEngine.Camera::ScreenPointToRay(&uStack_98,iVar4,uStack_ac,uStack_a8);
          iVar4 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x40);
          if (iVar4 == 0) break;
          uStack_b4 = uStack_98;
          uStack_b0 = uStack_94;
          iStack_a0 = iStack_90;
          uStack_bc = uStack_8c;
          uStack_b8 = uStack_84;
          uStack_c0 = uStack_88;
          unaff_r6 = (undefined8 *)UnityEngine.Camera::get_cullingMask(iVar4,0);
          puVar6 = (undefined4 *)
                   UnityEngine.LayerMask::op_Implicit(0,*(undefined4 *)(unaff_r10 + 0x18),0);
          puVar10 = *(undefined8 **)(unaff_r10 + 0x38);
          if ((float)puVar10 <= 0.0) {
            iVar4 = *(int *)puVar1;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar1;
            }
            iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x40);
            if (iVar4 == 0) break;
            uVar3 = UnityEngine.Camera::get_farClipPlane(iVar4,0);
            iVar4 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x40);
            if (iVar4 == 0) break;
            uVar7 = UnityEngine.Camera::get_nearClipPlane(iVar4,0);
            uVar11 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar7,uVar7),2,0x20);
            puVar10 = (undefined8 *)uVar11;
          }
          puVar16 = (undefined8 *)unaff_d8;
          if (*(char *)(unaff_r10 + 0x1c) == '\0') {
            uStack_d4 = 0;
            uStack_ec = uStack_bc;
            uStack_e8 = uStack_c0;
            uStack_e4 = uStack_b8;
            puStack_e0 = puVar16;
            puStack_dc = puVar10;
            puStack_d8 = (undefined8 *)((uint)puVar6 & (uint)unaff_r6);
            iVar4 = UnityEngine.Physics::Raycast(puVar10,0,uStack_b4,uStack_b0,iStack_a0);
            if (iVar4 != 0) {
              return 1;
            }
          }
          else {
            puStack_d8 = (undefined8 *)0x0;
            uStack_ec = uStack_bc;
            uStack_e8 = uStack_c0;
            uStack_e4 = uStack_b8;
            puStack_e0 = puVar10;
            puStack_dc = (undefined8 *)((uint)puVar6 & (uint)unaff_r6);
            iVar4 = UnityEngine.Physics::RaycastAll(puVar10,0,uStack_b4,uStack_b0,iStack_a0);
            puVar6 = (undefined4 *)0x0;
            if (iVar4 == 0) break;
            if (*(int *)(iVar4 + 0xc) < 2) {
              if (*(int *)(iVar4 + 0xc) == 1) {
                iVar8 = *(int *)puVar1;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  iVar8 = func_0x00e97f1c();
                }
                unaff_r6 = (undefined8 *)(iVar4 + 0x10);
                iVar8 = IsVisible(iVar8,unaff_r6);
                if (iVar8 == 1) {
                  if (*(int *)(iVar4 + 0xc) == 0) {
LAB_0004b4c6:
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
LAB_0004b4ce:
                  uVar11 = unaff_r6[1];
                  uVar12 = *(undefined8 *)((int)unaff_r6 + 0x1c);
                  uVar13 = *(undefined8 *)((int)unaff_r6 + 0x24);
                  uVar14 = unaff_r6[2];
                  uVar15 = unaff_r6[3];
                  *puVar16 = *unaff_r6;
                  puVar16[1] = uVar11;
                  *(undefined8 *)((int)puVar16 + 0x1c) = uVar12;
                  *(undefined8 *)((int)puVar16 + 0x24) = uVar13;
                  puVar16[2] = uVar14;
                  puVar16[3] = uVar15;
                  return 1;
                }
              }
            }
            else {
              iVar8 = *(int *)puVar1;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar1;
              }
              if (*(int *)(*(int *)(iVar8 + 0x50) + 0x80) == 0) {
                unaff_r6 = (undefined8 *)*pfStack_c8;
                uVar3 = func_0x00e919f4(*puStack_cc);
                System.Comparison<RaycastHit>::_ctor(uVar3,0,unaff_r6,*puStack_d0);
                iVar8 = *(int *)puVar1;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar8 = *(int *)puVar1;
                }
                *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x80) = uVar3;
                iVar8 = *(int *)puVar1;
              }
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar1;
              }
              System.Array::Sort<RaycastHit>
                        (0,iVar4,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x80),*puStack_c4);
              iStack_a0 = *(int *)(iVar4 + 0xc);
              unaff_r10 = iVar4;
              if (0 < iStack_a0) {
                unaff_r6 = (undefined8 *)(iVar4 + 0x10);
                uVar9 = 0;
                do {
                  if (*(uint *)(iVar4 + 0xc) <= uVar9) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar8 = *(int *)puVar1;
                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                    iVar8 = func_0x00e97f1c();
                  }
                  iVar8 = IsVisible(iVar8,unaff_r6);
                  if (iVar8 == 1) {
                    if (*(uint *)(iVar4 + 0xc) <= uVar9) goto LAB_0004b4c6;
                    goto LAB_0004b4ce;
                  }
                  uVar9 = uVar9 + 1;
                  unaff_r6 = (undefined8 *)((int)unaff_r6 + 0x2c);
                } while ((int)uVar9 < iStack_a0);
              }
            }
          }
        }
      }
    }
    iVar2 = iVar2 + 1;
  }
  func_0x00e899f0();
  uStack_f0 = 0x4b511;
  uVar3 = 0x141c1c0;
  iStack_fc = iVar2;
  puStack_f8 = puVar6;
  ppppiStack_f4 = &pppiStack_44;
  if (cRam0141c1c0 == '\0') {
    uVar7 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
    uVar7 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar7;
    cRam0141c1c0 = '\x01';
  }
  iVar2 = UnityEngine.RaycastHit::get_collider(extraout_r1_01,0);
  if (iVar2 != 0) {
    uVar3 = UnityEngine.Component::get_gameObject(iVar2,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = NGUITools::FindInParents<UIInput>(0,uVar3,*(undefined4 *)PTR_DAT_0127c7c8);
    iVar4 = UnityEngine.Object::op_Equality(0,iVar2,0,0);
    if (iVar4 != 0) {
      return 1;
    }
    UnityEngine.RaycastHit::get_point(&uStack_108,extraout_r1_01,0);
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = UIPanel::IsVisible(iVar2,uStack_108,uStack_104,uStack_100);
      return uVar3;
    }
  }
  uVar11 = func_0x00e899f0();
  iVar2 = (int)uVar11;
  uStack_110 = 0x4b5d7;
  if (_UNK_0004b674 <= *(float *)(iVar2 + 0x14)) {
    if (*(int *)(iVar2 + 0x1c) == 0) {
      return 1;
    }
    puStack_128 = unaff_r8;
    iStack_124 = unaff_r10;
    uStack_120 = extraout_r1_01;
    uStack_11c = uVar3;
    puStack_118 = unaff_r6;
    pppppiStack_114 = &ppppiStack_f4;
    UIPanel::UpdateTransformMatrix(iVar2);
    UnityEngine.Matrix4x4::MultiplyPoint3x4
              (&fStack_134,iVar2 + 0x74,(int)((ulonglong)uVar11 >> 0x20),extraout_r2_01);
    if (fStack_134 < *(float *)(iVar2 + 0xb4)) {
      return 0;
    }
    if (*(float *)(iVar2 + 0xb8) <= fStack_130) {
      if (*(float *)(iVar2 + 0xbc) < fStack_134) {
        return 0;
      }
      if (fStack_130 <= *(float *)(iVar2 + 0xc0)) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}



// UnityEngine_Camera_o* UICamera__get_mainCamera (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x46f20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 UICamera::get_mainCamera(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  uint uVar9;
  undefined8 *unaff_r6;
  undefined4 *unaff_r8;
  int unaff_r10;
  undefined8 *puVar10;
  undefined8 unaff_d8;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float fStack_120;
  float fStack_11c;
  undefined4 *puStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined8 *puStack_104;
  int ****ppppiStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined4 *puStack_e4;
  int ***pppiStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined8 *puStack_cc;
  undefined8 *puStack_c8;
  undefined8 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 *puStack_b8;
  float *pfStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined8 uStack_58;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined8 *puVar16;
  int *piStack_14;
  int iStack_10;
  
  if (cRam0141c1b4 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar3;
    cRam0141c1b4 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = get_eventHandler();
  iVar4 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
  if (iVar4 != 1) {
    return 0;
  }
  if (iVar3 != 0) {
    iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar3 + 0x5c),0,0);
    if (iVar4 == 0) {
      return *(undefined4 *)(iVar3 + 0x5c);
    }
    uVar2 = UnityEngine.Component::get_camera(iVar3,0);
    *(undefined4 *)(iVar3 + 0x5c) = uVar2;
    return uVar2;
  }
  func_0x00e899f0();
  iStack_10 = 0x4af9d;
  uVar11 = unaff_d8;
  piStack_14 = (int *)((int)register0x00000054 + -8);
  if ((((extraout_r1 != 0) && (iVar3 = get_cachedCamera(extraout_r1), iVar3 != 0)) &&
      (unaff_r6 = (undefined8 *)UnityEngine.Camera::get_depth(iVar3,0), extraout_r2 != 0)) &&
     (iVar3 = get_cachedCamera(extraout_r2), iVar3 != 0)) {
    uVar11 = CONCAT44(unaff_r6,unaff_r6);
    fVar5 = (float)UnityEngine.Camera::get_depth(iVar3,0);
    if ((float)unaff_r6 < fVar5) {
      return 1;
    }
    iVar3 = get_cachedCamera(extraout_r1);
    if (iVar3 != 0) {
      unaff_r6 = (undefined8 *)UnityEngine.Camera::get_depth(iVar3,0);
      iVar3 = get_cachedCamera(extraout_r2);
      if (iVar3 != 0) {
        fVar5 = (float)UnityEngine.Camera::get_depth(iVar3,0);
        if (fVar5 < (float)unaff_r6) {
          return 0xffffffff;
        }
        return 0;
      }
    }
  }
  func_0x00e899f0();
  uStack_2c = 0x4b027;
  uStack_98 = extraout_r1_00;
  uStack_94 = extraout_r2_00;
  uStack_90 = extraout_r3;
  uStack_58 = uVar11;
  ppiStack_30 = &piStack_14;
  if (cRam0141c1bc == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xa7);
    *(undefined4 *)PTR_DAT_0127ca60 = uVar2;
    uVar2 = func_0x00e8e864(0xd7);
    *(undefined4 *)PTR_DAT_0127ccd4 = uVar2;
    uVar2 = func_0x00e8e864(0x800000d8);
    *(undefined4 *)PTR_DAT_0127ca4c = uVar2;
    uVar2 = func_0x00e8e864(0x800000d9);
    *(undefined4 *)PTR_DAT_0127c990 = uVar2;
    cRam0141c1bc = '\x01';
  }
  puVar1 = PTR_DAT_0127c7fc;
  iVar3 = 0;
  piStack_88 = (int *)PTR_DAT_0127c7d4;
  pfStack_b4 = (float *)PTR_DAT_0127ccd4;
  puStack_b8 = (undefined4 *)PTR_DAT_0127ca60;
  puStack_bc = (undefined4 *)PTR_DAT_0127ca4c;
  puStack_b0 = (undefined4 *)PTR_DAT_0127c990;
  while( true ) {
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    puVar6 = &uStack_60;
    if (*(int *)(*(int *)(iVar4 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&uStack_60,0x14);
    iVar4 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar4 <= iVar3) {
      return 0;
    }
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar4 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&uStack_60,0x1f);
    unaff_r10 = (*(code *)*puStack_5c)(uStack_60,iVar3);
    unaff_r8 = &uStack_60;
    if (unaff_r10 == 0) break;
    iVar4 = UnityEngine.Behaviour::get_enabled(unaff_r10,0);
    if (iVar4 == 1) {
      uVar2 = UnityEngine.Component::get_gameObject(unaff_r10,0);
      if (((*(byte *)(*piStack_88 + 0xad) & 1) != 0) && (*(int *)(*piStack_88 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = NGUITools::GetActive(0,uVar2,0);
      if (iVar4 == 1) {
        puVar6 = (undefined4 *)get_cachedCamera(unaff_r10);
        iVar4 = *(int *)puVar1;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        *(undefined4 **)(*(int *)(iVar4 + 0x50) + 0x40) = puVar6;
        iVar4 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x40);
        if (iVar4 == 0) break;
        uStack_d8 = uStack_90;
        uStack_d4 = 0;
        UnityEngine.Camera::ScreenToViewportPoint(&fStack_6c,iVar4,uStack_98,uStack_94);
        if ((((0.0 <= fStack_6c) && (fStack_6c <= 1.0)) && (0.0 <= fStack_68)) && (fStack_68 <= 1.0)
           ) {
          iVar4 = *(int *)puVar1;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar1;
          }
          iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x40);
          if (iVar4 == 0) break;
          uStack_d8 = uStack_90;
          uStack_d4 = 0;
          UnityEngine.Camera::ScreenPointToRay(&uStack_84,iVar4,uStack_98,uStack_94);
          iVar4 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x40);
          if (iVar4 == 0) break;
          uStack_a0 = uStack_84;
          uStack_9c = uStack_80;
          iStack_8c = iStack_7c;
          uStack_a8 = uStack_78;
          uStack_a4 = uStack_70;
          uStack_ac = uStack_74;
          unaff_r6 = (undefined8 *)UnityEngine.Camera::get_cullingMask(iVar4,0);
          puVar6 = (undefined4 *)
                   UnityEngine.LayerMask::op_Implicit(0,*(undefined4 *)(unaff_r10 + 0x18),0);
          puVar10 = *(undefined8 **)(unaff_r10 + 0x38);
          if ((float)puVar10 <= 0.0) {
            iVar4 = *(int *)puVar1;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar1;
            }
            iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x40);
            if (iVar4 == 0) break;
            uVar2 = UnityEngine.Camera::get_farClipPlane(iVar4,0);
            iVar4 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x40);
            if (iVar4 == 0) break;
            uVar7 = UnityEngine.Camera::get_nearClipPlane(iVar4,0);
            uVar11 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(uVar7,uVar7),2,0x20);
            puVar10 = (undefined8 *)uVar11;
          }
          puVar16 = (undefined8 *)unaff_d8;
          if (*(char *)(unaff_r10 + 0x1c) == '\0') {
            uStack_c0 = 0;
            uStack_d8 = uStack_a8;
            uStack_d4 = uStack_ac;
            uStack_d0 = uStack_a4;
            puStack_cc = puVar16;
            puStack_c8 = puVar10;
            puStack_c4 = (undefined8 *)((uint)puVar6 & (uint)unaff_r6);
            iVar4 = UnityEngine.Physics::Raycast(puVar10,0,uStack_a0,uStack_9c,iStack_8c);
            if (iVar4 != 0) {
              return 1;
            }
          }
          else {
            puStack_c4 = (undefined8 *)0x0;
            uStack_d8 = uStack_a8;
            uStack_d4 = uStack_ac;
            uStack_d0 = uStack_a4;
            puStack_cc = puVar10;
            puStack_c8 = (undefined8 *)((uint)puVar6 & (uint)unaff_r6);
            iVar4 = UnityEngine.Physics::RaycastAll(puVar10,0,uStack_a0,uStack_9c,iStack_8c);
            puVar6 = (undefined4 *)0x0;
            if (iVar4 == 0) break;
            if (*(int *)(iVar4 + 0xc) < 2) {
              if (*(int *)(iVar4 + 0xc) == 1) {
                iVar8 = *(int *)puVar1;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  iVar8 = func_0x00e97f1c();
                }
                unaff_r6 = (undefined8 *)(iVar4 + 0x10);
                iVar8 = IsVisible(iVar8,unaff_r6);
                if (iVar8 == 1) {
                  if (*(int *)(iVar4 + 0xc) == 0) {
LAB_0004b4c6:
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
LAB_0004b4ce:
                  uVar11 = unaff_r6[1];
                  uVar12 = *(undefined8 *)((int)unaff_r6 + 0x1c);
                  uVar13 = *(undefined8 *)((int)unaff_r6 + 0x24);
                  uVar14 = unaff_r6[2];
                  uVar15 = unaff_r6[3];
                  *puVar16 = *unaff_r6;
                  puVar16[1] = uVar11;
                  *(undefined8 *)((int)puVar16 + 0x1c) = uVar12;
                  *(undefined8 *)((int)puVar16 + 0x24) = uVar13;
                  puVar16[2] = uVar14;
                  puVar16[3] = uVar15;
                  return 1;
                }
              }
            }
            else {
              iVar8 = *(int *)puVar1;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar1;
              }
              if (*(int *)(*(int *)(iVar8 + 0x50) + 0x80) == 0) {
                unaff_r6 = (undefined8 *)*pfStack_b4;
                uVar2 = func_0x00e919f4(*puStack_b8);
                System.Comparison<RaycastHit>::_ctor(uVar2,0,unaff_r6,*puStack_bc);
                iVar8 = *(int *)puVar1;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar8 = *(int *)puVar1;
                }
                *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x80) = uVar2;
                iVar8 = *(int *)puVar1;
              }
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar1;
              }
              System.Array::Sort<RaycastHit>
                        (0,iVar4,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x80),*puStack_b0);
              iStack_8c = *(int *)(iVar4 + 0xc);
              unaff_r10 = iVar4;
              if (0 < iStack_8c) {
                unaff_r6 = (undefined8 *)(iVar4 + 0x10);
                uVar9 = 0;
                do {
                  if (*(uint *)(iVar4 + 0xc) <= uVar9) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar8 = *(int *)puVar1;
                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                    iVar8 = func_0x00e97f1c();
                  }
                  iVar8 = IsVisible(iVar8,unaff_r6);
                  if (iVar8 == 1) {
                    if (*(uint *)(iVar4 + 0xc) <= uVar9) goto LAB_0004b4c6;
                    goto LAB_0004b4ce;
                  }
                  uVar9 = uVar9 + 1;
                  unaff_r6 = (undefined8 *)((int)unaff_r6 + 0x2c);
                } while ((int)uVar9 < iStack_8c);
              }
            }
          }
        }
      }
    }
    iVar3 = iVar3 + 1;
  }
  func_0x00e899f0();
  uStack_dc = 0x4b511;
  uVar2 = 0x141c1c0;
  iStack_e8 = iVar3;
  puStack_e4 = puVar6;
  pppiStack_e0 = &ppiStack_30;
  if (cRam0141c1c0 == '\0') {
    uVar7 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
    uVar7 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar7;
    cRam0141c1c0 = '\x01';
  }
  iVar3 = UnityEngine.RaycastHit::get_collider(extraout_r1_01,0);
  if (iVar3 != 0) {
    uVar2 = UnityEngine.Component::get_gameObject(iVar3,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = NGUITools::FindInParents<UIInput>(0,uVar2,*(undefined4 *)PTR_DAT_0127c7c8);
    iVar4 = UnityEngine.Object::op_Equality(0,iVar3,0,0);
    if (iVar4 != 0) {
      return 1;
    }
    UnityEngine.RaycastHit::get_point(&uStack_f4,extraout_r1_01,0);
    uVar2 = 0;
    if (iVar3 != 0) {
      uVar2 = UIPanel::IsVisible(iVar3,uStack_f4,uStack_f0,uStack_ec);
      return uVar2;
    }
  }
  uVar11 = func_0x00e899f0();
  iVar3 = (int)uVar11;
  uStack_fc = 0x4b5d7;
  if (_UNK_0004b674 <= *(float *)(iVar3 + 0x14)) {
    if (*(int *)(iVar3 + 0x1c) == 0) {
      return 1;
    }
    puStack_114 = unaff_r8;
    iStack_110 = unaff_r10;
    uStack_10c = extraout_r1_01;
    uStack_108 = uVar2;
    puStack_104 = unaff_r6;
    ppppiStack_100 = &pppiStack_e0;
    UIPanel::UpdateTransformMatrix(iVar3);
    UnityEngine.Matrix4x4::MultiplyPoint3x4
              (&fStack_120,iVar3 + 0x74,(int)((ulonglong)uVar11 >> 0x20),extraout_r2_01);
    if (fStack_120 < *(float *)(iVar3 + 0xb4)) {
      return 0;
    }
    if (*(float *)(iVar3 + 0xb8) <= fStack_11c) {
      if (*(float *)(iVar3 + 0xbc) < fStack_120) {
        return 0;
      }
      if (fStack_11c <= *(float *)(iVar3 + 0xc0)) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}



// int32_t UICamera__CompareFunc (Il2CppObject* __this, UICamera_o* a, UICamera_o* b, const MethodInfo* method);
// RVA 0x46f9c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 UICamera::CompareFunc(undefined4 param_1,int param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  uint uVar9;
  undefined8 *unaff_r6;
  undefined4 *unaff_r8;
  int unaff_r10;
  undefined8 *puVar10;
  undefined8 unaff_d8;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float fStack_114;
  float fStack_110;
  undefined4 *puStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 *puStack_f8;
  int ***pppiStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 *puStack_d8;
  int **ppiStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 *puStack_c0;
  undefined8 *puStack_bc;
  undefined8 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 *puStack_ac;
  float *pfStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined8 uStack_4c;
  int *piStack_24;
  int iStack_20;
  undefined8 *puVar16;
  
  uVar11 = unaff_d8;
  if ((((param_2 != 0) && (iVar2 = get_cachedCamera(param_2), iVar2 != 0)) &&
      (unaff_r6 = (undefined8 *)UnityEngine.Camera::get_depth(iVar2,0), param_3 != 0)) &&
     (iVar2 = get_cachedCamera(param_3), iVar2 != 0)) {
    uVar11 = CONCAT44(unaff_r6,unaff_r6);
    fVar3 = (float)UnityEngine.Camera::get_depth(iVar2,0);
    if ((float)unaff_r6 < fVar3) {
      return 1;
    }
    iVar2 = get_cachedCamera(param_2);
    if (iVar2 != 0) {
      unaff_r6 = (undefined8 *)UnityEngine.Camera::get_depth(iVar2,0);
      iVar2 = get_cachedCamera(param_3);
      if (iVar2 != 0) {
        fVar3 = (float)UnityEngine.Camera::get_depth(iVar2,0);
        if (fVar3 < (float)unaff_r6) {
          return 0xffffffff;
        }
        return 0;
      }
    }
  }
  func_0x00e899f0();
  iStack_20 = 0x4b027;
  uStack_8c = extraout_r1;
  uStack_88 = extraout_r2;
  uStack_84 = extraout_r3;
  uStack_4c = uVar11;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c1bc == '\0') {
    uVar4 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar4;
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xa7);
    *(undefined4 *)PTR_DAT_0127ca60 = uVar4;
    uVar4 = func_0x00e8e864(0xd7);
    *(undefined4 *)PTR_DAT_0127ccd4 = uVar4;
    uVar4 = func_0x00e8e864(0x800000d8);
    *(undefined4 *)PTR_DAT_0127ca4c = uVar4;
    uVar4 = func_0x00e8e864(0x800000d9);
    *(undefined4 *)PTR_DAT_0127c990 = uVar4;
    cRam0141c1bc = '\x01';
  }
  puVar1 = PTR_DAT_0127c7fc;
  iVar2 = 0;
  piStack_7c = (int *)PTR_DAT_0127c7d4;
  pfStack_a8 = (float *)PTR_DAT_0127ccd4;
  puStack_ac = (undefined4 *)PTR_DAT_0127ca60;
  puStack_b0 = (undefined4 *)PTR_DAT_0127ca4c;
  puStack_a4 = (undefined4 *)PTR_DAT_0127c990;
  while( true ) {
    iVar5 = *(int *)puVar1;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    puVar6 = &uStack_54;
    if (*(int *)(*(int *)(iVar5 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&uStack_54,0x14);
    iVar5 = (*(code *)*puStack_50)(uStack_54);
    if (iVar5 <= iVar2) {
      return 0;
    }
    iVar5 = *(int *)puVar1;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar5 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&uStack_54,0x1f);
    unaff_r10 = (*(code *)*puStack_50)(uStack_54,iVar2);
    unaff_r8 = &uStack_54;
    if (unaff_r10 == 0) break;
    iVar5 = UnityEngine.Behaviour::get_enabled(unaff_r10,0);
    if (iVar5 == 1) {
      uVar4 = UnityEngine.Component::get_gameObject(unaff_r10,0);
      if (((*(byte *)(*piStack_7c + 0xad) & 1) != 0) && (*(int *)(*piStack_7c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = NGUITools::GetActive(0,uVar4,0);
      if (iVar5 == 1) {
        puVar6 = (undefined4 *)get_cachedCamera(unaff_r10);
        iVar5 = *(int *)puVar1;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        *(undefined4 **)(*(int *)(iVar5 + 0x50) + 0x40) = puVar6;
        iVar5 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x40);
        if (iVar5 == 0) break;
        uStack_cc = uStack_84;
        uStack_c8 = 0;
        UnityEngine.Camera::ScreenToViewportPoint(&fStack_60,iVar5,uStack_8c,uStack_88);
        if ((((0.0 <= fStack_60) && (fStack_60 <= 1.0)) && (0.0 <= fStack_5c)) && (fStack_5c <= 1.0)
           ) {
          iVar5 = *(int *)puVar1;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar1;
          }
          iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x40);
          if (iVar5 == 0) break;
          uStack_cc = uStack_84;
          uStack_c8 = 0;
          UnityEngine.Camera::ScreenPointToRay(&uStack_78,iVar5,uStack_8c,uStack_88);
          iVar5 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x40);
          if (iVar5 == 0) break;
          uStack_94 = uStack_78;
          uStack_90 = uStack_74;
          iStack_80 = iStack_70;
          uStack_9c = uStack_6c;
          uStack_98 = uStack_64;
          uStack_a0 = uStack_68;
          unaff_r6 = (undefined8 *)UnityEngine.Camera::get_cullingMask(iVar5,0);
          puVar6 = (undefined4 *)
                   UnityEngine.LayerMask::op_Implicit(0,*(undefined4 *)(unaff_r10 + 0x18),0);
          puVar10 = *(undefined8 **)(unaff_r10 + 0x38);
          if ((float)puVar10 <= 0.0) {
            iVar5 = *(int *)puVar1;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar1;
            }
            iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x40);
            if (iVar5 == 0) break;
            uVar4 = UnityEngine.Camera::get_farClipPlane(iVar5,0);
            iVar5 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x40);
            if (iVar5 == 0) break;
            uVar7 = UnityEngine.Camera::get_nearClipPlane(iVar5,0);
            uVar11 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar7,uVar7),2,0x20);
            puVar10 = (undefined8 *)uVar11;
          }
          puVar16 = (undefined8 *)unaff_d8;
          if (*(char *)(unaff_r10 + 0x1c) == '\0') {
            uStack_b4 = 0;
            uStack_cc = uStack_9c;
            uStack_c8 = uStack_a0;
            uStack_c4 = uStack_98;
            puStack_c0 = puVar16;
            puStack_bc = puVar10;
            puStack_b8 = (undefined8 *)((uint)puVar6 & (uint)unaff_r6);
            iVar5 = UnityEngine.Physics::Raycast(puVar10,0,uStack_94,uStack_90,iStack_80);
            if (iVar5 != 0) {
              return 1;
            }
          }
          else {
            puStack_b8 = (undefined8 *)0x0;
            uStack_cc = uStack_9c;
            uStack_c8 = uStack_a0;
            uStack_c4 = uStack_98;
            puStack_c0 = puVar10;
            puStack_bc = (undefined8 *)((uint)puVar6 & (uint)unaff_r6);
            iVar5 = UnityEngine.Physics::RaycastAll(puVar10,0,uStack_94,uStack_90,iStack_80);
            puVar6 = (undefined4 *)0x0;
            if (iVar5 == 0) break;
            if (*(int *)(iVar5 + 0xc) < 2) {
              if (*(int *)(iVar5 + 0xc) == 1) {
                iVar8 = *(int *)puVar1;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  iVar8 = func_0x00e97f1c();
                }
                unaff_r6 = (undefined8 *)(iVar5 + 0x10);
                iVar8 = IsVisible(iVar8,unaff_r6);
                if (iVar8 == 1) {
                  if (*(int *)(iVar5 + 0xc) == 0) {
LAB_0004b4c6:
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
LAB_0004b4ce:
                  uVar11 = unaff_r6[1];
                  uVar12 = *(undefined8 *)((int)unaff_r6 + 0x1c);
                  uVar13 = *(undefined8 *)((int)unaff_r6 + 0x24);
                  uVar14 = unaff_r6[2];
                  uVar15 = unaff_r6[3];
                  *puVar16 = *unaff_r6;
                  puVar16[1] = uVar11;
                  *(undefined8 *)((int)puVar16 + 0x1c) = uVar12;
                  *(undefined8 *)((int)puVar16 + 0x24) = uVar13;
                  puVar16[2] = uVar14;
                  puVar16[3] = uVar15;
                  return 1;
                }
              }
            }
            else {
              iVar8 = *(int *)puVar1;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar1;
              }
              if (*(int *)(*(int *)(iVar8 + 0x50) + 0x80) == 0) {
                unaff_r6 = (undefined8 *)*pfStack_a8;
                uVar4 = func_0x00e919f4(*puStack_ac);
                System.Comparison<RaycastHit>::_ctor(uVar4,0,unaff_r6,*puStack_b0);
                iVar8 = *(int *)puVar1;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar8 = *(int *)puVar1;
                }
                *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x80) = uVar4;
                iVar8 = *(int *)puVar1;
              }
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar1;
              }
              System.Array::Sort<RaycastHit>
                        (0,iVar5,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x80),*puStack_a4);
              iStack_80 = *(int *)(iVar5 + 0xc);
              unaff_r10 = iVar5;
              if (0 < iStack_80) {
                unaff_r6 = (undefined8 *)(iVar5 + 0x10);
                uVar9 = 0;
                do {
                  if (*(uint *)(iVar5 + 0xc) <= uVar9) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar8 = *(int *)puVar1;
                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                    iVar8 = func_0x00e97f1c();
                  }
                  iVar8 = IsVisible(iVar8,unaff_r6);
                  if (iVar8 == 1) {
                    if (*(uint *)(iVar5 + 0xc) <= uVar9) goto LAB_0004b4c6;
                    goto LAB_0004b4ce;
                  }
                  uVar9 = uVar9 + 1;
                  unaff_r6 = (undefined8 *)((int)unaff_r6 + 0x2c);
                } while ((int)uVar9 < iStack_80);
              }
            }
          }
        }
      }
    }
    iVar2 = iVar2 + 1;
  }
  func_0x00e899f0();
  uStack_d0 = 0x4b511;
  uVar4 = 0x141c1c0;
  iStack_dc = iVar2;
  puStack_d8 = puVar6;
  ppiStack_d4 = &piStack_24;
  if (cRam0141c1c0 == '\0') {
    uVar7 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
    uVar7 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar7;
    cRam0141c1c0 = '\x01';
  }
  iVar2 = UnityEngine.RaycastHit::get_collider(extraout_r1_00,0);
  if (iVar2 != 0) {
    uVar4 = UnityEngine.Component::get_gameObject(iVar2,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = NGUITools::FindInParents<UIInput>(0,uVar4,*(undefined4 *)PTR_DAT_0127c7c8);
    iVar5 = UnityEngine.Object::op_Equality(0,iVar2,0,0);
    if (iVar5 != 0) {
      return 1;
    }
    UnityEngine.RaycastHit::get_point(&uStack_e8,extraout_r1_00,0);
    uVar4 = 0;
    if (iVar2 != 0) {
      uVar4 = UIPanel::IsVisible(iVar2,uStack_e8,uStack_e4,uStack_e0);
      return uVar4;
    }
  }
  uVar11 = func_0x00e899f0();
  iVar2 = (int)uVar11;
  uStack_f0 = 0x4b5d7;
  if (_UNK_0004b674 <= *(float *)(iVar2 + 0x14)) {
    if (*(int *)(iVar2 + 0x1c) == 0) {
      return 1;
    }
    puStack_108 = unaff_r8;
    iStack_104 = unaff_r10;
    uStack_100 = extraout_r1_00;
    uStack_fc = uVar4;
    puStack_f8 = unaff_r6;
    pppiStack_f4 = &ppiStack_d4;
    UIPanel::UpdateTransformMatrix(iVar2);
    UnityEngine.Matrix4x4::MultiplyPoint3x4
              (&fStack_114,iVar2 + 0x74,(int)((ulonglong)uVar11 >> 0x20),extraout_r2_00,
               extraout_r3_00,0);
    if (fStack_114 < *(float *)(iVar2 + 0xb4)) {
      return 0;
    }
    if (*(float *)(iVar2 + 0xb8) <= fStack_110) {
      if (*(float *)(iVar2 + 0xbc) < fStack_114) {
        return 0;
      }
      if (fStack_110 <= *(float *)(iVar2 + 0xc0)) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}



// bool UICamera__Raycast (Il2CppObject* __this, UnityEngine_Vector3_o inPos, UnityEngine_RaycastHit_o* hit, const MethodInfo* method);
// RVA 0x47028

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
UICamera::Raycast(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 *param_5)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar7;
  uint uVar8;
  undefined8 *unaff_r6;
  undefined4 *unaff_r8;
  int unaff_r10;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  float fStack_f8;
  float fStack_f4;
  undefined4 *puStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined8 *puStack_dc;
  int *piStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined4 *puStack_bc;
  int aiStack_b8 [3];
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined8 *puStack_a4;
  undefined8 *puStack_a0;
  undefined8 *puStack_9c;
  undefined4 uStack_98;
  undefined4 *puStack_94;
  undefined4 *puStack_90;
  uint *puStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uStack_70 = param_2;
  uStack_6c = param_3;
  uStack_68 = param_4;
  if (cRam0141c1bc == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xa7);
    *(undefined4 *)PTR_DAT_0127ca60 = uVar2;
    uVar2 = func_0x00e8e864(0xd7);
    *(undefined4 *)PTR_DAT_0127ccd4 = uVar2;
    uVar2 = func_0x00e8e864(0x800000d8);
    *(undefined4 *)PTR_DAT_0127ca4c = uVar2;
    uVar2 = func_0x00e8e864(0x800000d9);
    *(undefined4 *)PTR_DAT_0127c990 = uVar2;
    cRam0141c1bc = '\x01';
  }
  puVar1 = PTR_DAT_0127c7fc;
  iVar7 = 0;
  piStack_60 = (int *)PTR_DAT_0127c7d4;
  puStack_8c = (uint *)PTR_DAT_0127ccd4;
  puStack_90 = (undefined4 *)PTR_DAT_0127ca60;
  puStack_94 = (undefined4 *)PTR_DAT_0127ca4c;
  puStack_88 = (undefined4 *)PTR_DAT_0127c990;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    puVar4 = &uStack_38;
    if (*(int *)(*(int *)(iVar3 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&uStack_38,0x14);
    iVar3 = (*(code *)*uStack_34)(uStack_38);
    if (iVar3 <= iVar7) {
      return 0;
    }
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&uStack_38,0x1f);
    unaff_r10 = (*(code *)*uStack_34)(uStack_38,iVar7);
    unaff_r8 = &uStack_38;
    if (unaff_r10 == 0) break;
    iVar3 = UnityEngine.Behaviour::get_enabled(unaff_r10,0);
    if (iVar3 == 1) {
      uVar2 = UnityEngine.Component::get_gameObject(unaff_r10,0);
      if (((*(byte *)(*piStack_60 + 0xad) & 1) != 0) && (*(int *)(*piStack_60 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = NGUITools::GetActive(0,uVar2,0);
      if (iVar3 == 1) {
        puVar4 = (undefined4 *)get_cachedCamera(unaff_r10);
        iVar3 = *(int *)puVar1;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar1;
        }
        *(undefined4 **)(*(int *)(iVar3 + 0x50) + 0x40) = puVar4;
        iVar3 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x40);
        if (iVar3 == 0) break;
        aiStack_b8[2] = uStack_68;
        uStack_ac = 0;
        UnityEngine.Camera::ScreenToViewportPoint(&fStack_44,iVar3,uStack_70,uStack_6c);
        if ((((0.0 <= fStack_44) && (fStack_44 <= 1.0)) && (0.0 <= fStack_40)) && (fStack_40 <= 1.0)
           ) {
          iVar3 = *(int *)puVar1;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *(int *)puVar1;
          }
          iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x40);
          if (iVar3 == 0) break;
          aiStack_b8[2] = uStack_68;
          uStack_ac = 0;
          UnityEngine.Camera::ScreenPointToRay(&uStack_5c,iVar3,uStack_70,uStack_6c);
          iVar3 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x40);
          if (iVar3 == 0) break;
          uStack_78 = uStack_5c;
          uStack_74 = uStack_58;
          iStack_64 = iStack_54;
          uStack_80 = uStack_50;
          uStack_7c = uStack_48;
          uStack_84 = uStack_4c;
          unaff_r6 = (undefined8 *)UnityEngine.Camera::get_cullingMask(iVar3,0);
          puVar4 = (undefined4 *)
                   UnityEngine.LayerMask::op_Implicit(0,*(undefined4 *)(unaff_r10 + 0x18),0);
          puVar9 = *(undefined8 **)(unaff_r10 + 0x38);
          if ((float)puVar9 <= 0.0) {
            iVar3 = *(int *)puVar1;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *(int *)puVar1;
            }
            iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x40);
            if (iVar3 == 0) break;
            uVar2 = UnityEngine.Camera::get_farClipPlane(iVar3,0);
            iVar3 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x40);
            if (iVar3 == 0) break;
            uVar5 = UnityEngine.Camera::get_nearClipPlane(iVar3,0);
            uVar10 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(uVar5,uVar5),2,0x20);
            puVar9 = (undefined8 *)uVar10;
          }
          if (*(char *)(unaff_r10 + 0x1c) == '\0') {
            uStack_98 = 0;
            puStack_a4 = param_5;
            aiStack_b8[2] = uStack_80;
            uStack_ac = uStack_84;
            uStack_a8 = uStack_7c;
            puStack_a0 = puVar9;
            puStack_9c = (undefined8 *)((uint)puVar4 & (uint)unaff_r6);
            iVar3 = UnityEngine.Physics::Raycast(puVar9,0,uStack_78,uStack_74,iStack_64);
            if (iVar3 != 0) {
              return 1;
            }
          }
          else {
            puStack_9c = (undefined8 *)0x0;
            aiStack_b8[2] = uStack_80;
            uStack_ac = uStack_84;
            uStack_a8 = uStack_7c;
            puStack_a4 = puVar9;
            puStack_a0 = (undefined8 *)((uint)puVar4 & (uint)unaff_r6);
            iVar3 = UnityEngine.Physics::RaycastAll(puVar9,0,uStack_78,uStack_74,iStack_64);
            puVar4 = (undefined4 *)0x0;
            if (iVar3 == 0) break;
            if (*(int *)(iVar3 + 0xc) < 2) {
              if (*(int *)(iVar3 + 0xc) == 1) {
                iVar6 = *(int *)puVar1;
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  iVar6 = func_0x00e97f1c();
                }
                unaff_r6 = (undefined8 *)(iVar3 + 0x10);
                iVar6 = IsVisible(iVar6,unaff_r6);
                if (iVar6 == 1) {
                  if (*(int *)(iVar3 + 0xc) == 0) {
LAB_0004b4c6:
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
LAB_0004b4ce:
                  uVar10 = unaff_r6[1];
                  uVar11 = *(undefined8 *)((int)unaff_r6 + 0x1c);
                  uVar12 = *(undefined8 *)((int)unaff_r6 + 0x24);
                  uVar13 = unaff_r6[2];
                  uVar14 = unaff_r6[3];
                  *param_5 = *unaff_r6;
                  param_5[1] = uVar10;
                  *(undefined8 *)((int)param_5 + 0x1c) = uVar11;
                  *(undefined8 *)((int)param_5 + 0x24) = uVar12;
                  param_5[2] = uVar13;
                  param_5[3] = uVar14;
                  return 1;
                }
              }
            }
            else {
              iVar6 = *(int *)puVar1;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)puVar1;
              }
              if (*(int *)(*(int *)(iVar6 + 0x50) + 0x80) == 0) {
                unaff_r6 = (undefined8 *)*puStack_8c;
                uVar2 = func_0x00e919f4(*puStack_90);
                System.Comparison<RaycastHit>::_ctor(uVar2,0,unaff_r6,*puStack_94);
                iVar6 = *(int *)puVar1;
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar6 = *(int *)puVar1;
                }
                *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x80) = uVar2;
                iVar6 = *(int *)puVar1;
              }
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)puVar1;
              }
              System.Array::Sort<RaycastHit>
                        (0,iVar3,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x80),*puStack_88);
              iStack_64 = *(int *)(iVar3 + 0xc);
              unaff_r10 = iVar3;
              if (0 < iStack_64) {
                unaff_r6 = (undefined8 *)(iVar3 + 0x10);
                uVar8 = 0;
                do {
                  if (*(uint *)(iVar3 + 0xc) <= uVar8) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar6 = *(int *)puVar1;
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    iVar6 = func_0x00e97f1c();
                  }
                  iVar6 = IsVisible(iVar6,unaff_r6);
                  if (iVar6 == 1) {
                    if (*(uint *)(iVar3 + 0xc) <= uVar8) goto LAB_0004b4c6;
                    goto LAB_0004b4ce;
                  }
                  uVar8 = uVar8 + 1;
                  unaff_r6 = (undefined8 *)((int)unaff_r6 + 0x2c);
                } while ((int)uVar8 < iStack_64);
              }
            }
          }
        }
      }
    }
    iVar7 = iVar7 + 1;
  }
  func_0x00e899f0();
  aiStack_b8[1] = 0x4b511;
  uVar2 = 0x141c1c0;
  iStack_c0 = iVar7;
  puStack_bc = puVar4;
  aiStack_b8[0] = (int)register0x00000054 + -8;
  if (cRam0141c1c0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar5;
    cRam0141c1c0 = '\x01';
  }
  iVar7 = UnityEngine.RaycastHit::get_collider(extraout_r1,0);
  if (iVar7 != 0) {
    uVar2 = UnityEngine.Component::get_gameObject(iVar7,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = NGUITools::FindInParents<UIInput>(0,uVar2,*(undefined4 *)PTR_DAT_0127c7c8);
    iVar3 = UnityEngine.Object::op_Equality(0,iVar7,0,0);
    if (iVar3 != 0) {
      return 1;
    }
    UnityEngine.RaycastHit::get_point(&uStack_cc,extraout_r1,0);
    uVar2 = 0;
    if (iVar7 != 0) {
      uVar2 = UIPanel::IsVisible(iVar7,uStack_cc,uStack_c8,uStack_c4);
      return uVar2;
    }
  }
  uVar10 = func_0x00e899f0();
  iVar7 = (int)uVar10;
  uStack_d4 = 0x4b5d7;
  if (_UNK_0004b674 <= *(float *)(iVar7 + 0x14)) {
    if (*(int *)(iVar7 + 0x1c) == 0) {
      return 1;
    }
    puStack_ec = unaff_r8;
    iStack_e8 = unaff_r10;
    uStack_e4 = extraout_r1;
    uStack_e0 = uVar2;
    puStack_dc = unaff_r6;
    piStack_d8 = aiStack_b8;
    UIPanel::UpdateTransformMatrix(iVar7);
    UnityEngine.Matrix4x4::MultiplyPoint3x4
              (&fStack_f8,iVar7 + 0x74,(int)((ulonglong)uVar10 >> 0x20),extraout_r2,extraout_r3,0);
    if (fStack_f8 < *(float *)(iVar7 + 0xb4)) {
      return 0;
    }
    if (*(float *)(iVar7 + 0xb8) <= fStack_f4) {
      if (*(float *)(iVar7 + 0xbc) < fStack_f8) {
        return 0;
      }
      if (fStack_f4 <= *(float *)(iVar7 + 0xc0)) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}



// bool UICamera__IsVisible (Il2CppObject* __this, UnityEngine_RaycastHit_o* hit, const MethodInfo* method);
// RVA 0x47510

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 UICamera::IsVisible(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar4;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141c1c0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    uVar1 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar1;
    cRam0141c1c0 = '\x01';
  }
  iVar2 = UnityEngine.RaycastHit::get_collider(param_2,0);
  if (iVar2 != 0) {
    uVar1 = UnityEngine.Component::get_gameObject(iVar2,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = NGUITools::FindInParents<UIInput>(0,uVar1,*(undefined4 *)PTR_DAT_0127c7c8);
    iVar3 = UnityEngine.Object::op_Equality(0,iVar2,0,0);
    if (iVar3 != 0) {
      return 1;
    }
    UnityEngine.RaycastHit::get_point(&uStack_1c,param_2,0);
    if (iVar2 != 0) {
      uVar1 = UIPanel::IsVisible(iVar2,uStack_1c,uStack_18,uStack_14);
      return uVar1;
    }
  }
  uVar4 = func_0x00e899f0();
  iVar2 = (int)uVar4;
  if (_UNK_0004b674 <= *(float *)(iVar2 + 0x14)) {
    if (*(int *)(iVar2 + 0x1c) == 0) {
      return 1;
    }
    UIPanel::UpdateTransformMatrix(iVar2);
    UnityEngine.Matrix4x4::MultiplyPoint3x4
              (&fStack_48,iVar2 + 0x74,(int)((ulonglong)uVar4 >> 0x20),extraout_r2,extraout_r3,0);
    if (fStack_48 < *(float *)(iVar2 + 0xb4)) {
      return 0;
    }
    if (*(float *)(iVar2 + 0xb8) <= fStack_44) {
      if (*(float *)(iVar2 + 0xbc) < fStack_48) {
        return 0;
      }
      if (*(float *)(iVar2 + 0xc0) < fStack_44) {
        return 0;
      }
      return 1;
    }
  }
  return 0;
}



// int32_t UICamera__GetDirection (Il2CppObject* __this, int32_t up, int32_t down, const MethodInfo* method);
// RVA 0x47678

int UICamera::GetDirection(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (cRam0141c1c8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c758;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x3b);
    *(int *)PTR_DAT_0127c758 = iVar1;
    cRam0141c1c8 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = UnityEngine.Input::GetKeyDown(0,param_2,0);
  if (iVar1 != 0) {
    return 1;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = UnityEngine.Input::GetKeyDown(0,param_3,0);
  return (iVar1 << 0x1f) >> 0x1f;
}



// int32_t UICamera__GetDirection (Il2CppObject* __this, int32_t up0, int32_t up1, int32_t down0, int32_t down1, const MethodInfo* method);
// RVA 0x47710

int UICamera::GetDirection
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  undefined *puVar1;
  int iVar2;
  
  if (cRam0141c1cc == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c758;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x3b);
    *(int *)PTR_DAT_0127c758 = iVar2;
    cRam0141c1cc = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = UnityEngine.Input::GetKeyDown(0,param_2,0);
  puVar1 = PTR_DAT_0127c758;
  if (iVar2 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = UnityEngine.Input::GetKeyDown(0,param_3,0);
    if (iVar2 == 0) {
      iVar2 = *(int *)puVar1;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = UnityEngine.Input::GetKeyDown(0,param_4,0);
      if (iVar2 != 0) {
        return -1;
      }
      iVar2 = *(int *)puVar1;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = UnityEngine.Input::GetKeyDown(0,param_5,0);
      return (iVar2 << 0x1f) >> 0x1f;
    }
  }
  return 1;
}



// int32_t UICamera__GetDirection (Il2CppObject* __this, System_String_o* axis, const MethodInfo* method);
// RVA 0x47804

undefined4 UICamera::GetDirection(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  undefined8 uVar6;
  
  if (cRam0141c1d0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    uVar2 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar2;
    cRam0141c1d0 = '\x01';
  }
  fVar3 = (float)UnityEngine.Time::get_realtimeSinceStartup(0,0);
  puVar1 = PTR_DAT_0127c7fc;
  iVar4 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  if (*(float *)(*(int *)(iVar4 + 0x50) + 0x70) < fVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    fVar5 = (float)UnityEngine.Input::GetAxis(0,param_2,0);
    if (0.75 < fVar5) {
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      uVar6 = FloatVectorAdd(CONCAT44(fVar3,fVar3),0x3e8000003e800000,2);
      *(int *)(*(int *)(iVar4 + 0x50) + 0x70) = (int)uVar6;
      return 1;
    }
    if (fVar5 < -0.75) {
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      uVar6 = FloatVectorAdd(CONCAT44(fVar3,fVar3),0x3e8000003e800000,2);
      *(int *)(*(int *)(iVar4 + 0x50) + 0x70) = (int)uVar6;
      return 0xffffffff;
    }
  }
  return 0;
}



// bool UICamera__IsHighlighted (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x47938

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint UICamera::IsHighlighted(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  undefined *puVar11;
  uint uVar12;
  int iVar13;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int iVar14;
  int extraout_r2;
  int extraout_r2_00;
  int iVar15;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined *puVar16;
  undefined *puVar17;
  uint uVar18;
  undefined *puVar19;
  int unaff_r6;
  int *unaff_r8;
  uint unaff_r11;
  bool bVar20;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar21;
  undefined1 auStack_238 [4];
  int iStack_234;
  undefined *puStack_230;
  int iStack_22c;
  int iStack_228;
  undefined4 *******pppppppuStack_224;
  undefined4 uStack_220;
  int iStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  int iStack_20c;
  undefined4 *puStack_208;
  int iStack_204;
  int *piStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  longlong lStack_1d0;
  undefined8 uStack_1c8;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined8 uStack_1b0;
  longlong lStack_1a8;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  uint uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined8 uStack_188;
  undefined *puStack_180;
  undefined *puStack_17c;
  uint uStack_178;
  uint uStack_174;
  undefined *puStack_170;
  undefined *puStack_16c;
  undefined4 *******pppppppuStack_168;
  undefined4 uStack_164;
  int iStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  uint uStack_154;
  undefined *puStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  int iStack_120;
  undefined *puStack_11c;
  int ******ppppppiStack_108;
  undefined4 uStack_104;
  float fStack_fc;
  int ******ppppppiStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined *puStack_b8;
  int *****pppppiStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined *puStack_a4;
  int iStack_a0;
  int ****ppppiStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 auStack_88 [3];
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined *puStack_68;
  int ***pppiStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int **ppiStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  int iStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  
  puVar17 = (undefined *)0x141c1d4;
  if (cRam0141c1d4 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar2;
    cRam0141c1d4 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar2 + 0x50) + 0x5c) != 0) {
    func_0x00e97d5c(&iStack_20,0x14);
    unaff_r6 = (*(code *)*puStack_1c)(iStack_20);
    puVar17 = PTR_DAT_0127c7fc;
    while( true ) {
      if (unaff_r6 < 1) {
        return 0;
      }
      iVar2 = *(int *)puVar17;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar17;
      }
      unaff_r8 = &iStack_20;
      if (*(int *)(*(int *)(iVar2 + 0x50) + 0x5c) == 0) break;
      unaff_r6 = unaff_r6 + -1;
      func_0x00e97d5c(&iStack_20,0x1f);
      iVar2 = (*(code *)*puStack_1c)(iStack_20,unaff_r6);
      unaff_r8 = &iStack_20;
      if (iVar2 == 0) break;
      iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 8),param_2,0);
      if (iVar2 != 0) {
        return 1;
      }
    }
  }
  func_0x00e899f0();
  uStack_24 = 0x4ba1d;
  uVar18 = 0x141c1e0;
  piStack_38 = unaff_r8;
  uStack_34 = param_2;
  puStack_30 = puVar17;
  iStack_2c = unaff_r6;
  piStack_28 = auStack_88 + 0x20;
  if (cRam0141c1e0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    uVar3 = func_0x00e8e7f8(0xa1);
    *(undefined4 *)PTR_DAT_0127cbf0 = uVar3;
    cRam0141c1e0 = '\x01';
  }
  puVar17 = PTR_DAT_0127c7fc;
  uStack_44 = 0;
  iVar2 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)puVar17;
  }
  if (*(int *)(*(int *)(iVar2 + 0x50) + 0x74) != 0) {
    func_0x00e97d5c(&uStack_40,0x27);
    iVar2 = (*(code *)*puStack_3c)(uStack_40,extraout_r1,&uStack_44);
    if (iVar2 != 0) {
      return uStack_44;
    }
    uVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbf0);
    param_2 = 1;
    *(undefined4 *)(uVar18 + 0x34) = 1;
    *(undefined1 *)(uVar18 + 0x38) = 1;
    System.Object::_ctor(uVar18,0);
    uStack_44 = uVar18;
    if (uVar18 != 0) {
      *(undefined1 *)(uVar18 + 0x38) = 1;
      iVar2 = *(int *)puVar17;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar17;
      }
      uVar8 = uStack_44;
      if (*(int *)(*(int *)(iVar2 + 0x50) + 0x74) != 0) {
        func_0x00e97d5c(&uStack_40,0x12);
        (*(code *)*puStack_3c)(uStack_40,extraout_r1,uVar8);
        return uStack_44;
      }
    }
  }
  func_0x00e899f0();
  uStack_48 = 0x4bb11;
  iVar2 = 0x141c1e4;
  uStack_54 = param_2;
  uStack_50 = uVar18;
  ppiStack_4c = &piStack_28;
  if (cRam0141c1e4 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar4;
    cRam0141c1e4 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar4 + 0x50) + 0x74) != 0) {
    func_0x00e97d5c(&uStack_5c,0x26);
    uVar18 = (*(code *)*puStack_58)(uStack_5c,extraout_r1_00);
    return uVar18;
  }
  iVar4 = func_0x00e899f0();
  uStack_60 = 0x4bb91;
  puStack_68 = puVar17;
  uStack_6c = 0x141c1e4;
  puVar16 = (undefined *)0x141c1e8;
  uStack_74 = extraout_r1;
  uStack_70 = extraout_r1_00;
  pppiStack_64 = &ppiStack_4c;
  if (cRam0141c1e8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    uVar3 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar3;
    uVar3 = func_0x00e8e7f8(0xa8);
    *(undefined4 *)PTR_DAT_0127ca58 = uVar3;
    uVar3 = func_0x00e8e864(0xda);
    *(undefined4 *)PTR_DAT_0127ccd0 = uVar3;
    uVar3 = func_0x00e8e864(0x800000db);
    *(undefined4 *)PTR_DAT_0127ca50 = uVar3;
    uVar3 = func_0x00e8e864(0x800000dc);
    *(undefined4 *)PTR_DAT_0127cb84 = uVar3;
    cRam0141c1e8 = '\x01';
  }
  iVar5 = get_cachedCamera(iVar4);
  if (iVar5 != 0) {
    UnityEngine.Camera::set_eventMask(iVar5,0,0);
    iVar2 = UnityEngine.Application::get_platform(0,0);
    if ((iVar2 == 0xb) || (iVar2 = UnityEngine.Application::get_platform(0,0), iVar2 == 8)) {
      *(undefined2 *)(iVar4 + 0x11) = 0x100;
      iVar2 = UnityEngine.Application::get_platform(0,0);
      if (iVar2 == 8) {
        *(undefined2 *)(iVar4 + 0x14) = 0;
      }
    }
    else {
      iVar2 = UnityEngine.Application::get_platform(0,0);
      if ((iVar2 == 9) || (iVar2 = UnityEngine.Application::get_platform(0,0), iVar2 == 10)) {
        *(undefined2 *)(iVar4 + 0x11) = 0;
        *(undefined2 *)(iVar4 + 0x14) = 0x100;
      }
      else {
        iVar2 = UnityEngine.Application::get_platform(0,0);
        if ((iVar2 == 7) || (iVar2 = UnityEngine.Application::get_platform(0,0), iVar2 == 0)) {
          *(undefined1 *)(iVar4 + 0x68) = 1;
        }
      }
    }
    puVar16 = PTR_DAT_0127c7fc;
    iVar2 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar16;
    }
    iVar5 = *(int *)(*(int *)(iVar2 + 0x50) + 100);
    iVar2 = 0;
    if (iVar5 != 0) {
      if (*(int *)(iVar5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar5 + 0x10);
      iVar2 = 0;
      if (iVar5 != 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        UnityEngine.Input::get_mousePosition(auStack_88,0,0);
        *(undefined4 *)(iVar5 + 8) = auStack_88[0];
        iVar5 = *(int *)(*(int *)(*(int *)puVar16 + 0x50) + 100);
        iVar2 = 0;
        if (iVar5 != 0) {
          if (*(int *)(iVar5 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar5 = *(int *)(iVar5 + 0x10);
          iVar2 = 0;
          if (iVar5 != 0) {
            UnityEngine.Input::get_mousePosition(auStack_94,0,0);
            *(undefined4 *)(iVar5 + 0xc) = uStack_90;
            iVar2 = *(int *)(*(int *)(*(int *)puVar16 + 0x50) + 100);
            if (iVar2 != 0) {
              iVar5 = extraout_r1_01;
              iVar15 = extraout_r2;
              uVar3 = extraout_r3;
              if (*(int *)(iVar2 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                iVar5 = extraout_r1_02;
                iVar15 = extraout_r2_00;
                uVar3 = extraout_r3_00;
              }
              iVar6 = *(int *)(iVar2 + 0x10);
              bVar20 = iVar6 != 0;
              uVar7 = 0;
              if (bVar20) {
                iVar5 = *(int *)(*(int *)puVar16 + 0x50);
                uVar3 = *(undefined4 *)(iVar6 + 0xc);
                uVar7 = *(undefined4 *)(iVar6 + 8);
              }
              if (bVar20) {
                *(undefined4 *)(iVar5 + 8) = uVar7;
                *(undefined4 *)(iVar5 + 0xc) = uVar3;
                iVar15 = *(int *)(*(int *)(*(int *)puVar16 + 0x50) + 0x58);
              }
              if (bVar20 && iVar15 != 0) {
                func_0x00e97d5c(&uStack_7c,0x16);
                (*(code *)*puStack_78)(uStack_7c,iVar4);
                iVar2 = *(int *)puVar16;
                puVar16 = *(undefined **)PTR_DAT_0127ccd0;
                iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 0x58);
                puVar17 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca58);
                System.Comparison<Graphic>::_ctor(puVar17,0,puVar16,*(undefined4 *)PTR_DAT_0127ca50)
                ;
                if (iVar2 != 0) {
                  System.Collections.Generic.List<Graphic>::Sort
                            (iVar2,puVar17,*(undefined4 *)PTR_DAT_0127cb84);
                  uVar18 = UnityEngine.LayerMask::op_Implicit(0,*(undefined4 *)(iVar4 + 0x18),0);
                  if (uVar18 != 0xffffffff) {
                    return uVar18;
                  }
                  iVar5 = get_cachedCamera(iVar4);
                  if (iVar5 != 0) {
                    uVar3 = UnityEngine.Camera::get_cullingMask(iVar5,0);
                    uVar18 = UnityEngine.LayerMask::op_Implicit(0,uVar3,0);
                    *(uint *)(iVar4 + 0x18) = uVar18;
                    return uVar18;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar3 = func_0x00e899f0();
  uStack_98 = 0x4be33;
  puStack_a4 = puVar16;
  iStack_a0 = iVar2;
  ppppiStack_9c = &pppiStack_64;
  if (cRam0141c1ec == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar2;
    cRam0141c1ec = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar2 + 0x50) + 0x58) != 0) {
    func_0x00e97d5c(&uStack_ac,0x1a);
    uVar18 = (*(code *)*puStack_a8)(uStack_ac,uVar3);
    return uVar18;
  }
  iVar2 = func_0x00e899f0();
  uStack_b0 = 0x4beb5;
  uStack_bc = 0x141c1ec;
  uStack_c0 = uVar3;
  puStack_b8 = puVar17;
  pppppiStack_b4 = &ppppiStack_9c;
  if (cRam0141c1f0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar3;
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    cRam0141c1f0 = '\x01';
  }
  if (*(char *)(iVar2 + 0x11) == '\0') {
    return 0;
  }
  uVar18 = UnityEngine.Application::get_isPlaying(0,0);
  if (uVar18 != 1) {
    return uVar18;
  }
  uVar18 = get_handlesEvents(iVar2);
  if (uVar18 != 1) {
    return uVar18;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  UnityEngine.Input::get_mousePosition(&uStack_cc,0,0);
  puVar16 = PTR_DAT_0127c7fc;
  iVar2 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)puVar16;
  }
  iStack_d4 = *(int *)(iVar2 + 0x50) + 0x10;
  iVar2 = Raycast(iStack_d4,uStack_cc,uStack_c8,uStack_c4);
  iVar5 = *(int *)puVar16;
  if (iVar2 == 1) {
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar16;
    }
    iVar2 = UnityEngine.RaycastHit::get_collider(*(int *)(iVar5 + 0x50) + 0x10,0);
    if (iVar2 != 0) {
      uVar3 = UnityEngine.Component::get_gameObject(iVar2,0);
      iVar5 = *(int *)puVar16;
      goto LAB_0004bfc6;
    }
  }
  else {
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar16;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x54);
LAB_0004bfc6:
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar16;
    }
    *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x7c) = uVar3;
    uVar18 = 0;
    iVar2 = UnityEngine.Object::op_Equality
                      (0,*(undefined4 *)(*(int *)(*(int *)puVar16 + 0x50) + 0x7c),0,0);
    if (iVar2 == 1) {
      iVar2 = *(int *)puVar16;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar16;
      }
      uVar18 = 0;
      *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x50);
    }
    while( true ) {
      iVar2 = *(int *)puVar16;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar16;
      }
      puVar17 = *(undefined **)(*(int *)(iVar2 + 0x50) + 100);
      if (puVar17 == (undefined *)0x0) break;
      if (*(uint *)(puVar17 + 0xc) <= uVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar8 = *(uint *)(puVar17 + uVar18 * 4 + 0x10);
      if (uVar8 == 0) break;
      uVar18 = uVar18 + 1;
      *(undefined4 *)(uVar8 + 0x24) = *(undefined4 *)(*(int *)(*(int *)puVar16 + 0x50) + 0x7c);
      if (2 < (int)uVar18) {
        return uVar8;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_d8 = 0x4c05b;
  ppppppiStack_dc = &pppppiStack_b4;
  if (cRam0141c1f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    uVar3 = func_0x00e8e7f8(0x3b);
    puVar17 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c758 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar3;
    uVar3 = func_0x00e8f1d0(0xa3);
    *(undefined4 *)PTR_DAT_0127cd4c = uVar3;
    uVar3 = func_0x00e8f1d0(0x77);
    *(undefined4 *)PTR_DAT_0127c8dc = uVar3;
    uVar3 = func_0x00e8f1d0(0x79);
    cRam0141c1f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e4 = uVar3;
  }
  uVar18 = UnityEngine.Application::get_isPlaying(0,0);
  if (uVar18 != 1) {
    return uVar18;
  }
  uVar18 = get_handlesEvents(iVar2);
  puVar16 = PTR_DAT_0127c7fc;
  if (uVar18 != 1) {
    return uVar18;
  }
  iVar5 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar16;
  }
  *(int *)(*(int *)(iVar5 + 0x50) + 0x3c) = iVar2;
  if (*(char *)(iVar2 + 0x11) == '\0') {
    if (*(char *)(iVar2 + 0x12) != '\0') {
      if (*(char *)(iVar2 + 0x68) != '\0') goto LAB_0004c160;
      goto LAB_0004c16a;
    }
  }
  else {
LAB_0004c160:
    ProcessMouse(iVar2);
    if (*(char *)(iVar2 + 0x12) != '\0') {
LAB_0004c16a:
      ProcessTouches(iVar2);
    }
  }
  iVar5 = *(int *)puVar16;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar16;
  }
  iVar15 = **(int **)(iVar5 + 0x50);
  if (iVar15 == 0) {
LAB_0004c1b8:
    if (*(char *)(iVar2 + 0x11) != '\0') {
      iVar5 = *(int *)puVar16;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar16;
      }
      iVar5 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x60),0,0);
      if (iVar5 == 1) {
        iVar5 = *(int *)(iVar2 + 0x50);
        if (iVar5 == 0) {
LAB_0004c21c:
          iVar5 = *(int *)(iVar2 + 0x54);
          if (iVar5 != 0) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = UnityEngine.Input::GetKeyDown(0,iVar5,0);
            if (iVar5 == 1) goto LAB_0004c250;
          }
        }
        else {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = UnityEngine.Input::GetKeyDown(0,iVar5,0);
          if (iVar5 == 0) goto LAB_0004c21c;
LAB_0004c250:
          iVar5 = *(int *)puVar16;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          set_selectedObject(iVar5,0);
        }
      }
    }
    iVar5 = *(int *)puVar16;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar16;
    }
    iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x60),0,0);
    puVar17 = PTR_DAT_0127c758;
    if (iVar5 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = UnityEngine.Input::get_inputString(0,0);
      if (*(char *)(iVar2 + 0x14) != '\0') {
        if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar15 = UnityEngine.Input::GetKeyDown(0,0x7f,0);
        if (iVar15 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = System.String::Concat(0,iVar5,*(undefined4 *)PTR_DAT_0127cd4c,0);
        }
      }
      if (iVar5 == 0) goto LAB_0004c592;
      iVar4 = System.String::get_Length(iVar5,0);
      if (0 < iVar4) {
        if ((*(char *)(iVar2 + 0x24) == '\0') &&
           (iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x58),0,0),
           iVar4 == 1)) {
          ShowTooltip(iVar2,0);
        }
        iVar4 = *(int *)puVar16;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar16;
        }
        Notify(*(int *)(iVar4 + 0x50),*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x60),
               *(undefined4 *)PTR_DAT_0127c8dc,iVar5);
      }
    }
    else {
      iVar4 = *(int *)puVar16;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar16;
      }
      *(undefined1 *)(*(int *)(iVar4 + 0x50) + 0x4c) = 0;
    }
    iVar4 = *(int *)puVar16;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar16;
    }
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x60),0,0);
    if (iVar4 == 1) {
      ProcessOthers(iVar2);
    }
    if (*(char *)(iVar2 + 0x11) != '\0') {
      iVar4 = *(int *)puVar16;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar16;
      }
      iVar4 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x68),0,0);
      puVar17 = PTR_DAT_0127c758;
      if (iVar4 == 1) {
        uVar3 = *(undefined4 *)(iVar2 + 0x3c);
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        fVar9 = (float)UnityEngine.Input::GetAxis(0,uVar3,0);
        if (fVar9 != 0.0) {
          iVar4 = *(int *)puVar16;
          uVar3 = extraout_s0;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            uVar3 = func_0x00e97f1c();
            iVar4 = *(int *)puVar16;
          }
          uVar7 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x68);
          fStack_fc = fVar9;
          uVar3 = func_0x00e91990(uVar3,*(undefined4 *)PTR_DAT_0127c378,&fStack_fc);
          Notify(uVar3,uVar7,*(undefined4 *)PTR_DAT_0127c8e4,uVar3);
        }
        iVar4 = *(int *)puVar16;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar16;
        }
        if ((*(char *)(*(int *)(iVar4 + 0x50) + 4) != '\0') &&
           (fVar9 = *(float *)(iVar2 + 100), fVar9 != 0.0)) {
          fVar10 = (float)UnityEngine.Time::get_realtimeSinceStartup(0,0);
          if (fVar10 <= fVar9) {
            iVar4 = *(int *)puVar17;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = UnityEngine.Input::GetKey(0,0x130,0);
            if (iVar4 == 0) {
              iVar4 = *(int *)puVar17;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = UnityEngine.Input::GetKey(0,0x12f,0);
              if (iVar4 != 1) goto LAB_0004c566;
            }
          }
          iVar4 = *(int *)puVar16;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar16;
          }
          *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x68);
          ShowTooltip(iVar2,1);
        }
      }
    }
LAB_0004c566:
    iVar2 = *(int *)puVar16;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar16;
    }
    uVar18 = *(uint *)(iVar2 + 0x50);
    *(undefined4 *)(uVar18 + 0x3c) = 0;
    return uVar18;
  }
  if ((*(byte *)(iVar5 + 0xad) & 1) == 0) {
LAB_0004c1b0:
    UICamera.OnCustomInput::Invoke(iVar15,0);
    goto LAB_0004c1b8;
  }
  if (*(int *)(iVar5 + 0x60) == 0) {
    func_0x00e97f1c();
    iVar15 = **(int **)(*(int *)puVar16 + 0x50);
  }
  if (iVar15 != 0) goto LAB_0004c1b0;
LAB_0004c592:
  puVar11 = (undefined *)func_0x00e899f0();
  uStack_104 = 0x4c597;
  puStack_11c = puVar16;
  iStack_120 = iVar4;
  ppppppiStack_108 = (int ******)&ppppppiStack_dc;
  if (cRam0141c1f8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar3;
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    cRam0141c1f8 = '\x01';
  }
  iVar2 = 0;
  if ((puVar11[0x11] == '\0') ||
     (fVar9 = (float)UnityEngine.Time::get_timeScale(0,0), _UNK_0004c868 <= fVar9)) {
    do {
      puVar16 = PTR_DAT_0127c758;
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = UnityEngine.Input::GetMouseButton(0,iVar2,0);
      if (iVar4 != 0) goto LAB_0004c65c;
      if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar16 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      iVar4 = UnityEngine.Input::GetMouseButtonUp(0,iVar2,0);
      if (iVar4 != 0) goto LAB_0004c65c;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
    uVar18 = 0;
  }
  else {
LAB_0004c65c:
    uVar18 = 1;
  }
  puVar16 = PTR_DAT_0127c7fc;
  iVar2 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)puVar16;
  }
  puVar19 = *(undefined **)(*(int *)(iVar2 + 0x50) + 100);
  if (puVar19 == (undefined *)0x0) goto LAB_0004cde8;
  if (*(int *)(puVar19 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piStack_14c = (int *)PTR_DAT_0127c758;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r11 = 0;
  UnityEngine.Input::get_mousePosition(&uStack_12c,0,0);
  iStack_160 = iStack_124;
  uStack_15c = 0;
  UnityEngine.Vector2::op_Implicit(&uStack_134,0,uStack_12c,uStack_128);
  iVar2 = *(int *)(puVar19 + 0x10);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = uStack_134;
    *(undefined4 *)(iVar2 + 0xc) = uStack_130;
    puVar19 = *(undefined **)(*(int *)(*(int *)puVar16 + 0x50) + 100);
  }
  if (iVar2 == 0 || puVar19 == (undefined *)0x0) goto LAB_0004cde8;
  puVar17 = puVar19;
  if (*(int *)(puVar19 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    puVar17 = *(undefined **)(*(int *)(*(int *)puVar16 + 0x50) + 100);
    if (puVar17 == (undefined *)0x0) goto LAB_0004cde8;
  }
  if (*(int *)(puVar17 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar2 = *(int *)(puVar17 + 0x10);
  if (iVar2 == 0) goto LAB_0004cde8;
  puVar17 = (undefined *)0x0;
  iStack_160 = *(int *)(*(int *)(*(int *)puVar16 + 0x50) + 8);
  uStack_15c = *(undefined4 *)(*(int *)(*(int *)puVar16 + 0x50) + 0xc);
  uStack_158 = 0;
  UnityEngine.Vector2::op_Subtraction
            (&uStack_13c,0,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc));
  iVar2 = *(int *)(puVar19 + 0x10);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x10) = uStack_13c;
    *(undefined4 *)(iVar2 + 0x14) = uStack_138;
    puVar19 = *(undefined **)(*(int *)(*(int *)puVar16 + 0x50) + 100);
  }
  if (iVar2 == 0 || puVar19 == (undefined *)0x0) goto LAB_0004cde8;
  if (*(int *)(puVar19 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar2 = *(int *)(puVar19 + 0x10);
  puStack_150 = puVar11;
  if (iVar2 == 0) goto LAB_0004cde8;
  iStack_160 = *(int *)(*(int *)(*(int *)puVar16 + 0x50) + 0xc);
  uStack_15c = 0;
  puVar11 = (undefined *)
            UnityEngine.Vector2::op_Inequality
                      (0,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc),
                       *(undefined4 *)(*(int *)(*(int *)puVar16 + 0x50) + 8));
  puVar19 = *(undefined **)(*(int *)(*(int *)puVar16 + 0x50) + 100);
  if (puVar19 == (undefined *)0x0) goto LAB_0004cde8;
  if (*(int *)(puVar19 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar2 = *(int *)(puVar19 + 0x10);
  if (iVar2 == 0) goto LAB_0004cde8;
  iVar4 = *(int *)(*(int *)puVar16 + 0x50);
  uVar3 = *(undefined4 *)(iVar2 + 0xc);
  *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar2 + 8);
  *(undefined4 *)(iVar4 + 0xc) = uVar3;
  if (uVar18 == 1) {
    if (((*(byte *)(*piStack_14c + 0xad) & 1) != 0) && (*(int *)(*piStack_14c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::get_mousePosition(&uStack_148,0,0);
    iVar2 = *(int *)puVar16;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar16;
    }
    iStack_160 = *(int *)(iVar2 + 0x50) + 0x10;
    iVar2 = Raycast(iStack_160,uStack_148,uStack_144,uStack_140);
    iVar4 = *(int *)puVar16;
    if (iVar2 == 1) {
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar16;
      }
      iVar2 = UnityEngine.RaycastHit::get_collider(*(int *)(iVar4 + 0x50) + 0x10,0);
      if (iVar2 == 0) goto LAB_0004cde8;
      uVar3 = UnityEngine.Component::get_gameObject(iVar2,0);
      iVar4 = *(int *)puVar16;
    }
    else {
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar16;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x54);
    }
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar16;
    }
    *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x7c) = uVar3;
    iVar2 = UnityEngine.Object::op_Equality
                      (0,*(undefined4 *)(*(int *)(*(int *)puVar16 + 0x50) + 0x7c),0,0);
    if (iVar2 == 1) {
      iVar2 = *(int *)puVar16;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar16;
      }
      *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x50);
    }
    iVar2 = *(int *)puVar16;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar16;
    }
    uVar18 = *(uint *)(*(int *)(iVar2 + 0x50) + 100);
    if (uVar18 == 0) goto LAB_0004cde8;
    if (*(int *)(uVar18 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(uVar18 + 0x10) == 0) goto LAB_0004cde8;
    *(undefined4 *)(*(int *)(uVar18 + 0x10) + 0x24) =
         *(undefined4 *)(*(int *)(*(int *)puVar16 + 0x50) + 0x7c);
  }
  uVar18 = 5;
  do {
    iVar2 = *(int *)puVar16;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar16;
    }
    puVar17 = *(undefined **)(*(int *)(iVar2 + 0x50) + 100);
    if (puVar17 == (undefined *)0x0) goto LAB_0004cde8;
    unaff_r11 = uVar18 - 4;
    puVar19 = puVar17;
    if (*(uint *)(puVar17 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      puVar19 = *(undefined **)(*(int *)(*(int *)puVar16 + 0x50) + 100);
      if (puVar19 == (undefined *)0x0) goto LAB_0004cde8;
    }
    if (*(int *)(puVar19 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(puVar19 + 0x10);
    if (iVar2 == 0) goto LAB_0004cde8;
    iVar4 = *(int *)(puVar17 + uVar18 * 4);
    if (iVar4 != 0) {
      uVar3 = *(undefined4 *)(iVar2 + 0xc);
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar2 + 8);
      *(undefined4 *)(iVar4 + 0xc) = uVar3;
      puVar19 = *(undefined **)(*(int *)(*(int *)puVar16 + 0x50) + 100);
    }
    if (iVar4 == 0 || puVar19 == (undefined *)0x0) goto LAB_0004cde8;
    puVar17 = puVar19;
    if (*(uint *)(puVar19 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      puVar17 = *(undefined **)(*(int *)(*(int *)puVar16 + 0x50) + 100);
      if (puVar17 == (undefined *)0x0) goto LAB_0004cde8;
    }
    if (*(int *)(puVar17 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(puVar17 + 0x10);
    if (iVar2 == 0) goto LAB_0004cde8;
    iVar4 = *(int *)(puVar19 + uVar18 * 4);
    if (iVar4 != 0) {
      uVar3 = *(undefined4 *)(iVar2 + 0x14);
      *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
      *(undefined4 *)(iVar4 + 0x14) = uVar3;
      puVar19 = *(undefined **)(*(int *)(*(int *)puVar16 + 0x50) + 100);
    }
    if (iVar4 == 0 || puVar19 == (undefined *)0x0) goto LAB_0004cde8;
    puVar17 = puVar19;
    if (*(uint *)(puVar19 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      puVar17 = *(undefined **)(*(int *)(*(int *)puVar16 + 0x50) + 100);
      iVar4 = extraout_r1_03;
      if (puVar17 == (undefined *)0x0) goto LAB_0004cde8;
    }
    if (*(int *)(puVar17 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = extraout_r1_04;
    }
    iVar2 = *(int *)(puVar17 + 0x10);
    if (iVar2 != 0) {
      iVar4 = *(int *)(puVar19 + uVar18 * 4);
    }
    if (iVar2 == 0 || iVar4 == 0) goto LAB_0004cde8;
    *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
    iVar2 = uVar18 - 3;
    uVar18 = uVar18 + 1;
  } while (iVar2 < 3);
  uVar18 = 0;
  do {
    if (((*(byte *)(*piStack_14c + 0xad) & 1) != 0) && (*(int *)(*piStack_14c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = UnityEngine.Input::GetMouseButton(0,uVar18,0);
    puVar17 = puStack_150;
    if (iVar2 != 0) {
      uVar8 = 1;
      *(undefined4 *)(puStack_150 + 100) = 0;
      goto LAB_0004cbd6;
    }
    uVar18 = uVar18 + 1;
  } while ((int)uVar18 < 3);
  cVar1 = puStack_150[0x11];
  if ((cVar1 != '\0') && (puVar11 == (undefined *)0x1)) {
    if (puStack_150[0x24] == '\0') {
LAB_0004cabc:
      if (*(float *)(puVar17 + 100) == 0.0) {
        iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(puVar17 + 0x58),0,0);
        if (iVar2 == 1) {
          ShowTooltip(puVar17,0);
        }
      }
      else {
        uVar3 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
        uVar21 = FloatVectorAdd(CONCAT44(uVar3,uVar3),
                                CONCAT44(extraout_s1,*(undefined4 *)(puVar17 + 0x20)),2);
        *(int *)(puVar17 + 100) = (int)uVar21;
      }
    }
    else {
      iVar2 = *(int *)puVar16;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar16;
      }
      puVar19 = *(undefined **)(*(int *)(iVar2 + 0x50) + 100);
      if (puVar19 == (undefined *)0x0) goto LAB_0004cde8;
      uVar18 = *(uint *)(*(int *)(iVar2 + 0x50) + 0x68);
      if (*(int *)(puVar19 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(puVar19 + 0x10) == 0) goto LAB_0004cde8;
      iVar2 = UnityEngine.Object::op_Inequality
                        (0,uVar18,*(undefined4 *)(*(int *)(puVar19 + 0x10) + 0x24),0);
      if (iVar2 == 1) goto LAB_0004cabc;
    }
    cVar1 = puVar17[0x11];
  }
  uVar12 = 0;
  if (cVar1 != '\0') {
    iVar2 = *(int *)puVar16;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar16;
    }
    uVar8 = 0;
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x68),0,0);
    if (iVar2 == 1) {
      iVar2 = *(int *)puVar16;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar16;
      }
      puVar19 = *(undefined **)(*(int *)(iVar2 + 0x50) + 100);
      if (puVar19 == (undefined *)0x0) goto LAB_0004cde8;
      uVar18 = *(uint *)(*(int *)(iVar2 + 0x50) + 0x68);
      if (*(int *)(puVar19 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(puVar19 + 0x10) == 0) goto LAB_0004cde8;
      uVar8 = 0;
      iVar2 = UnityEngine.Object::op_Inequality
                        (0,uVar18,*(undefined4 *)(*(int *)(puVar19 + 0x10) + 0x24),0);
      if (iVar2 == 1) {
        iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(puVar17 + 0x58),0,0);
        if (iVar2 == 1) {
          ShowTooltip(puVar17,0);
        }
        iVar2 = *(int *)puVar16;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar2 = *(int *)puVar16;
        }
        uVar8 = 0;
        Highlight(*(int *)(iVar2 + 0x50),*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x68),0);
        *(undefined4 *)(*(int *)(*(int *)puVar16 + 0x50) + 0x68) = 0;
      }
    }
LAB_0004cbd6:
    uVar12 = 0;
    if (puVar17[0x11] != '\0') {
      puVar19 = (undefined *)0x0;
      puVar11 = (undefined *)0xffffffff;
      uStack_154 = uVar8;
      puStack_150 = puVar17;
      do {
        if (((*(byte *)(*piStack_14c + 0xad) & 1) != 0) && (*(int *)(*piStack_14c + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar17 = (undefined *)UnityEngine.Input::GetMouseButtonDown(0,puVar19,0);
        uVar18 = UnityEngine.Input::GetMouseButtonUp(0,puVar19,0);
        iVar2 = *(int *)puVar16;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar2 = *(int *)puVar16;
        }
        iVar2 = *(int *)(iVar2 + 0x50);
        unaff_r11 = *(uint *)(iVar2 + 100);
        if (unaff_r11 == 0) goto LAB_0004cde8;
        if (*(undefined **)(unaff_r11 + 0xc) <= puVar19) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar2 = *(int *)(*(int *)puVar16 + 0x50);
        }
        *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(unaff_r11 + (int)puVar19 * 4 + 0x10);
        iVar2 = *(int *)puVar16;
        iVar4 = *(int *)(iVar2 + 0x50);
        *(undefined **)(iVar4 + 0x44) = puVar11;
        if (puVar17 == (undefined *)0x1) {
          if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)(*(int *)puVar16 + 0x50);
          }
          if (*(int *)(iVar4 + 0x48) == 0) goto LAB_0004cde8;
          *(undefined4 *)(*(int *)(iVar4 + 0x48) + 0x20) = *(undefined4 *)(iVar4 + 0x40);
        }
        else {
          if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)(*(int *)puVar16 + 0x50);
          }
          if (*(int *)(iVar4 + 0x48) == 0) goto LAB_0004cde8;
          iVar2 = UnityEngine.Object::op_Inequality
                            (0,*(undefined4 *)(*(int *)(iVar4 + 0x48) + 0x28),0,0);
          if (iVar2 == 1) {
            iVar2 = *(int *)puVar16;
            if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar2 = *(int *)puVar16;
            }
            iVar4 = *(int *)(*(int *)(iVar2 + 0x50) + 0x48);
            if (iVar4 == 0) goto LAB_0004cde8;
            *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x40) = *(undefined4 *)(iVar4 + 0x20);
          }
        }
        ProcessTouch(puStack_150,puVar17,uVar18);
        puVar17 = puStack_150;
        uVar18 = uStack_154;
        puVar19 = puVar19 + 1;
        puVar11 = puVar11 + -1;
      } while ((int)puVar19 < 3);
      iVar2 = *(int *)puVar16;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar16;
      }
      *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x48) = 0;
      uVar12 = puVar17[0x11] == '\0' | uVar18;
      if (uVar12 == 0) {
        iVar2 = *(int *)puVar16;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar2 = *(int *)puVar16;
        }
        puVar19 = *(undefined **)(*(int *)(iVar2 + 0x50) + 100);
        if (puVar19 != (undefined *)0x0) {
          uVar18 = *(uint *)(*(int *)(iVar2 + 0x50) + 0x68);
          if (*(int *)(puVar19 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(puVar19 + 0x10) != 0) {
            uVar18 = UnityEngine.Object::op_Inequality
                               (0,uVar18,*(undefined4 *)(*(int *)(puVar19 + 0x10) + 0x24),0);
            if (uVar18 != 1) {
              return uVar18;
            }
            uVar3 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
            uVar21 = FloatVectorAdd(CONCAT44(uVar3,uVar3),
                                    CONCAT44(extraout_s1_00,*(undefined4 *)(puVar17 + 0x20)),2);
            uVar3 = (undefined4)uVar21;
            *(undefined4 *)(puVar17 + 100) = uVar3;
            iVar2 = *(int *)puVar16;
            if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
              uVar3 = func_0x00e97f1c();
              iVar2 = *(int *)puVar16;
            }
            uVar18 = *(uint *)(*(int *)(iVar2 + 0x50) + 100);
            if (uVar18 != 0) {
              if (*(int *)(uVar18 + 0xc) == 0) {
                func_0x00e89b48();
                uVar3 = func_0x00e89944();
              }
              if (*(int *)(uVar18 + 0x10) != 0) {
                *(undefined4 *)(*(int *)(*(int *)puVar16 + 0x50) + 0x68) =
                     *(undefined4 *)(*(int *)(uVar18 + 0x10) + 0x24);
                uVar18 = Highlight(uVar3,*(int *)(*(int *)puVar16 + 0x50),
                                   *(undefined4 *)(*(int *)(*(int *)puVar16 + 0x50) + 0x68),1);
                return uVar18;
              }
            }
          }
        }
LAB_0004cde8:
        iVar2 = func_0x00e899f0();
        uStack_164 = 0x4cded;
        puStack_17c = puVar16;
        iStack_20c = iVar2;
        puStack_180 = puVar11;
        uStack_178 = unaff_r11;
        uStack_174 = uVar18;
        puStack_170 = puVar19;
        puStack_16c = puVar17;
        pppppppuStack_168 = &ppppppiStack_108;
        if (cRam0141c1fc == '\0') {
          uVar3 = func_0x00e8e7f8(0x3b);
          *(undefined4 *)PTR_DAT_0127c758 = uVar3;
          uVar3 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
          cRam0141c1fc = '\x01';
        }
        puVar17 = PTR_DAT_0127c7fc;
        uStack_194 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_190 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_18c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puStack_208 = &uStack_198;
        iVar4 = 0;
        uStack_198 = 0;
        lStack_1a8 = (ulonglong)uStack_194 << 0x20;
        uStack_1a0 = CONCAT44(uStack_18c,uStack_190);
        uStack_188 = 0;
        piStack_200 = (int *)PTR_DAT_0127c758;
        while( true ) {
          if (((*(byte *)(*piStack_200 + 0xad) & 1) != 0) && (*(int *)(*piStack_200 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar18 = UnityEngine.Input::get_touchCount(0,0);
          if ((int)uVar18 <= iVar4) {
            return uVar18;
          }
          if (((*(byte *)(*piStack_200 + 0xad) & 1) != 0) && (*(int *)(*piStack_200 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::GetTouch(&lStack_1d0,0,iVar4,0);
          *puStack_208 = uStack_1c0;
          puStack_208[1] = uStack_1bc;
          puStack_208[2] = uStack_1b8;
          puStack_208[3] = uStack_1b4;
          lStack_1a8 = lStack_1d0;
          uStack_1a0 = uStack_1c8;
          uStack_188 = uStack_1b0;
          if (*(char *)(iVar2 + 0x13) == '\0') {
            iVar5 = 1;
          }
          else {
            iVar5 = UnityEngine.Touch::get_fingerId(&lStack_1a8,0);
          }
          iVar2 = *(int *)puVar17;
          iVar15 = 0xffff;
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar2 = *(int *)puVar17;
          }
          iVar2 = *(int *)(iVar2 + 0x50);
          *(int *)(iVar2 + 0x44) = iVar5;
          uVar3 = GetTouch(iVar2,iVar5);
          *(undefined4 *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48) = uVar3;
          iVar2 = UnityEngine.Touch::get_phase(&lStack_1a8,0);
          if (iVar2 == 0) {
            bVar20 = true;
          }
          else {
            iVar2 = *(int *)puVar17;
            if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar2 = *(int *)puVar17;
            }
            iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 0x48);
            if (iVar2 == 0) break;
            bVar20 = *(char *)(iVar2 + 0x38) != '\0';
          }
          iVar2 = UnityEngine.Touch::get_phase(&lStack_1a8,0);
          if (iVar2 == 4) {
            iStack_204 = 1;
          }
          else {
            iVar2 = UnityEngine.Touch::get_phase(&lStack_1a8,0);
            iStack_204 = 0;
            if (iVar2 == 3) {
              iStack_204 = 1;
            }
          }
          iVar2 = *(int *)puVar17;
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar2 = *(int *)puVar17;
          }
          iVar5 = *(int *)(*(int *)(iVar2 + 0x50) + 0x48);
          if (iVar5 == 0) break;
          *(undefined1 *)(iVar5 + 0x38) = 0;
          if (bVar20 == true) {
            iVar6 = iVar5;
            if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
            }
            UnityEngine.Vector2::get_zero(&uStack_1d8,0,0);
            iVar5 = 0;
            if (iVar6 == 0) break;
            uVar3 = uStack_1d8;
            uVar7 = uStack_1d4;
            iVar5 = iVar6;
          }
          else {
            if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
            }
            UnityEngine.Touch::get_position(&uStack_1e0,&lStack_1a8,0);
            iVar2 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
            if (iVar2 == 0) break;
            iStack_21c = *(int *)(iVar2 + 8);
            uStack_218 = *(undefined4 *)(iVar2 + 0xc);
            uStack_214 = 0;
            UnityEngine.Vector2::op_Subtraction(&uStack_1e8,0,uStack_1e0,uStack_1dc);
            if (iVar5 == 0) break;
            uVar3 = uStack_1e8;
            uVar7 = uStack_1e4;
          }
          *(undefined4 *)(iVar5 + 0x10) = uVar3;
          *(undefined4 *)(iVar5 + 0x14) = uVar7;
          iVar2 = *(int *)puVar17;
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar2 = *(int *)puVar17;
          }
          iVar5 = *(int *)(*(int *)(iVar2 + 0x50) + 0x48);
          iVar2 = UnityEngine.Touch::get_position(&uStack_1f0,&lStack_1a8,0);
          if (iVar5 != 0) {
            *(undefined4 *)(iVar5 + 8) = uStack_1f0;
            *(undefined4 *)(iVar5 + 0xc) = uStack_1ec;
            iVar2 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
          }
          if (iVar5 == 0 || iVar2 == 0) break;
          iStack_21c = 0;
          UnityEngine.Vector2::op_Implicit
                    (&uStack_1fc,0,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc));
          iStack_21c = *(int *)(*(int *)puVar17 + 0x50) + 0x10;
          iVar2 = Raycast(iStack_21c,uStack_1fc,uStack_1f8,uStack_1f4);
          iVar6 = *(int *)puVar17;
          if (iVar2 == 1) {
            if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)puVar17;
            }
            iVar2 = UnityEngine.RaycastHit::get_collider(*(int *)(iVar6 + 0x50) + 0x10,0);
            if (iVar2 == 0) break;
            uVar3 = UnityEngine.Component::get_gameObject(iVar2,0);
            iVar6 = *(int *)puVar17;
          }
          else {
            if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)puVar17;
            }
            uVar3 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x54);
          }
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar17;
          }
          *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x7c) = uVar3;
          iVar2 = UnityEngine.Object::op_Equality
                            (0,*(undefined4 *)(*(int *)(*(int *)puVar17 + 0x50) + 0x7c),0,0);
          if (iVar2 == 1) {
            iVar2 = *(int *)puVar17;
            if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar2 = *(int *)puVar17;
            }
            *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x7c) =
                 *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x50);
          }
          iVar2 = iStack_20c;
          iVar5 = *(int *)puVar17;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar17;
          }
          iVar13 = *(int *)(iVar5 + 0x50);
          iVar14 = *(int *)(iVar13 + 0x48);
          iVar6 = 0;
          if (iVar14 != 0) {
            *(undefined4 *)(iVar14 + 0x24) = *(undefined4 *)(iVar13 + 0x7c);
            iVar13 = *(int *)(*(int *)puVar17 + 0x50);
            iVar6 = *(int *)(iVar13 + 0x48);
          }
          iVar5 = iVar2;
          if (iVar14 == 0 || iVar6 == 0) break;
          uVar3 = *(undefined4 *)(iVar6 + 0xc);
          *(undefined4 *)(iVar13 + 8) = *(undefined4 *)(iVar6 + 8);
          *(undefined4 *)(iVar13 + 0xc) = uVar3;
          iVar6 = *(int *)puVar17;
          if (bVar20 == true) {
            if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)puVar17;
            }
            iVar13 = *(int *)(*(int *)(iVar6 + 0x50) + 0x48);
            if (iVar13 == 0) break;
            *(undefined4 *)(iVar13 + 0x20) = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x40);
          }
          else {
            if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)puVar17;
            }
            iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x48);
            if (iVar6 == 0) break;
            iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x28),0,0);
            if (iVar6 == 1) {
              iVar6 = *(int *)puVar17;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)puVar17;
              }
              iVar13 = *(int *)(*(int *)(iVar6 + 0x50) + 0x48);
              if (iVar13 == 0) break;
              *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x40) = *(undefined4 *)(iVar13 + 0x20);
            }
          }
          iVar5 = UnityEngine.Touch::get_tapCount(&lStack_1a8,0);
          uVar3 = extraout_s0_00;
          if (1 < iVar5) {
            iVar5 = *(int *)puVar17;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar17;
            }
            iVar6 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
            uVar3 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
            iVar15 = iVar2;
            iVar5 = 0;
            if (iVar6 == 0) break;
            *(undefined4 *)(iVar6 + 0x30) = uVar3;
          }
          iVar5 = iStack_204;
          ProcessTouch(uVar3,iVar2,bVar20,iStack_204);
          if (iVar5 == 1) {
            iVar5 = *(int *)puVar17;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar17;
            }
            RemoveTouch(*(int *)(iVar5 + 0x50),*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x44));
          }
          iVar5 = *(int *)puVar17;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar17;
          }
          iVar4 = iVar4 + 1;
          *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x48) = 0;
          if (*(char *)(iVar2 + 0x13) == '\0') {
            return 0;
          }
        }
        uVar21 = func_0x00e899f0();
        iVar2 = (int)uVar21;
        uStack_220 = 0x4d273;
        puStack_230 = puVar17;
        iStack_234 = iVar4;
        iStack_22c = iVar15;
        iStack_228 = iVar5;
        pppppppuStack_224 = &pppppppuStack_168;
        if (cRam0141c208 == '\0') {
          uVar3 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar3;
          uVar3 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
          uVar3 = func_0x00e8f1d0(0xa5);
          *(undefined4 *)PTR_DAT_0127cd54 = uVar3;
          cRam0141c208 = '\x01';
        }
        *(undefined4 *)(iVar2 + 100) = 0;
        uVar7 = *(undefined4 *)(iVar2 + 0x58);
        auStack_238[0] = (undefined1)((ulonglong)uVar21 >> 0x20);
        uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_238);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar18 = Notify(PTR_DAT_0127cd54,uVar7,*(undefined4 *)PTR_DAT_0127cd54,uVar3);
        if ((int)((ulonglong)uVar21 >> 0x20) == 0) {
          uVar18 = 0;
          *(undefined4 *)(iVar2 + 0x58) = 0;
        }
        return uVar18;
      }
    }
  }
  return uVar12;
}



// UICamera_MouseOrTouch_o* UICamera__GetTouch (Il2CppObject* __this, int32_t id, const MethodInfo* method);
// RVA 0x47a1c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint UICamera::GetTouch(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined *puVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  undefined *puVar12;
  uint uVar13;
  int iVar14;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int iVar15;
  int extraout_r2;
  int extraout_r2_00;
  int iVar16;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  undefined *puVar17;
  uint uVar18;
  undefined *puVar19;
  uint unaff_r11;
  bool bVar20;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar21;
  undefined1 auStack_218 [4];
  int iStack_214;
  undefined *puStack_210;
  int iStack_20c;
  int iStack_208;
  undefined4 *******pppppppuStack_204;
  undefined4 uStack_200;
  int iStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  int iStack_1ec;
  undefined4 *puStack_1e8;
  int iStack_1e4;
  int *piStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  longlong lStack_1b0;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined8 uStack_190;
  longlong lStack_188;
  undefined8 uStack_180;
  undefined4 uStack_178;
  uint uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  undefined *puStack_160;
  undefined *puStack_15c;
  uint uStack_158;
  uint uStack_154;
  undefined *puStack_150;
  undefined *puStack_14c;
  int ******ppppppiStack_148;
  undefined4 uStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  uint uStack_134;
  undefined *puStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  int iStack_100;
  undefined *puStack_fc;
  int ******ppppppiStack_e8;
  undefined4 uStack_e4;
  float fStack_dc;
  int *****pppppiStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined *puStack_98;
  int ****ppppiStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  undefined *puStack_84;
  int iStack_80;
  int ***pppiStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [4];
  undefined4 uStack_70;
  undefined4 auStack_68 [3];
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined *puStack_48;
  int **ppiStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  
  uVar18 = 0x141c1e0;
  if (cRam0141c1e0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    uVar2 = func_0x00e8e7f8(0xa1);
    *(undefined4 *)PTR_DAT_0127cbf0 = uVar2;
    cRam0141c1e0 = '\x01';
  }
  puVar8 = PTR_DAT_0127c7fc;
  uStack_24 = 0;
  iVar3 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar8;
  }
  if (*(int *)(*(int *)(iVar3 + 0x50) + 0x74) != 0) {
    func_0x00e97d5c(&iStack_20,0x27);
    iVar3 = (*(code *)*puStack_1c)(iStack_20,param_2,&uStack_24);
    if (iVar3 != 0) {
      return uStack_24;
    }
    uVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbf0);
    unaff_r4 = 1;
    *(undefined4 *)(uVar18 + 0x34) = 1;
    *(undefined1 *)(uVar18 + 0x38) = 1;
    System.Object::_ctor(uVar18,0);
    uStack_24 = uVar18;
    if (uVar18 != 0) {
      *(undefined1 *)(uVar18 + 0x38) = 1;
      iVar3 = *(int *)puVar8;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar8;
      }
      uVar9 = uStack_24;
      if (*(int *)(*(int *)(iVar3 + 0x50) + 0x74) != 0) {
        func_0x00e97d5c(&iStack_20,0x12);
        (*(code *)*puStack_1c)(iStack_20,param_2,uVar9);
        return uStack_24;
      }
    }
  }
  func_0x00e899f0();
  uStack_28 = 0x4bb11;
  iVar3 = 0x141c1e4;
  uStack_34 = unaff_r4;
  uStack_30 = uVar18;
  piStack_2c = auStack_68 + 0x18;
  if (cRam0141c1e4 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar4;
    cRam0141c1e4 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar4 + 0x50) + 0x74) != 0) {
    func_0x00e97d5c(&uStack_3c,0x26);
    uVar18 = (*(code *)*puStack_38)(uStack_3c,extraout_r1);
    return uVar18;
  }
  iVar4 = func_0x00e899f0();
  uStack_40 = 0x4bb91;
  puStack_48 = puVar8;
  uStack_4c = 0x141c1e4;
  puVar17 = (undefined *)0x141c1e8;
  uStack_54 = param_2;
  uStack_50 = extraout_r1;
  ppiStack_44 = &piStack_2c;
  if (cRam0141c1e8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    uVar2 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar2;
    uVar2 = func_0x00e8e7f8(0xa8);
    *(undefined4 *)PTR_DAT_0127ca58 = uVar2;
    uVar2 = func_0x00e8e864(0xda);
    *(undefined4 *)PTR_DAT_0127ccd0 = uVar2;
    uVar2 = func_0x00e8e864(0x800000db);
    *(undefined4 *)PTR_DAT_0127ca50 = uVar2;
    uVar2 = func_0x00e8e864(0x800000dc);
    *(undefined4 *)PTR_DAT_0127cb84 = uVar2;
    cRam0141c1e8 = '\x01';
  }
  iVar5 = get_cachedCamera(iVar4);
  if (iVar5 != 0) {
    UnityEngine.Camera::set_eventMask(iVar5,0,0);
    iVar3 = UnityEngine.Application::get_platform(0,0);
    if ((iVar3 == 0xb) || (iVar3 = UnityEngine.Application::get_platform(0,0), iVar3 == 8)) {
      *(undefined2 *)(iVar4 + 0x11) = 0x100;
      iVar3 = UnityEngine.Application::get_platform(0,0);
      if (iVar3 == 8) {
        *(undefined2 *)(iVar4 + 0x14) = 0;
      }
    }
    else {
      iVar3 = UnityEngine.Application::get_platform(0,0);
      if ((iVar3 == 9) || (iVar3 = UnityEngine.Application::get_platform(0,0), iVar3 == 10)) {
        *(undefined2 *)(iVar4 + 0x11) = 0;
        *(undefined2 *)(iVar4 + 0x14) = 0x100;
      }
      else {
        iVar3 = UnityEngine.Application::get_platform(0,0);
        if ((iVar3 == 7) || (iVar3 = UnityEngine.Application::get_platform(0,0), iVar3 == 0)) {
          *(undefined1 *)(iVar4 + 0x68) = 1;
        }
      }
    }
    puVar17 = PTR_DAT_0127c7fc;
    iVar3 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar17;
    }
    iVar5 = *(int *)(*(int *)(iVar3 + 0x50) + 100);
    iVar3 = 0;
    if (iVar5 != 0) {
      if (*(int *)(iVar5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar5 + 0x10);
      iVar3 = 0;
      if (iVar5 != 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        UnityEngine.Input::get_mousePosition(auStack_68,0,0);
        *(undefined4 *)(iVar5 + 8) = auStack_68[0];
        iVar5 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 100);
        iVar3 = 0;
        if (iVar5 != 0) {
          if (*(int *)(iVar5 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar5 = *(int *)(iVar5 + 0x10);
          iVar3 = 0;
          if (iVar5 != 0) {
            UnityEngine.Input::get_mousePosition(auStack_74,0,0);
            *(undefined4 *)(iVar5 + 0xc) = uStack_70;
            iVar3 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 100);
            if (iVar3 != 0) {
              iVar5 = extraout_r1_00;
              iVar16 = extraout_r2;
              uVar2 = extraout_r3;
              if (*(int *)(iVar3 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                iVar5 = extraout_r1_01;
                iVar16 = extraout_r2_00;
                uVar2 = extraout_r3_00;
              }
              iVar6 = *(int *)(iVar3 + 0x10);
              bVar20 = iVar6 != 0;
              uVar7 = 0;
              if (bVar20) {
                iVar5 = *(int *)(*(int *)puVar17 + 0x50);
                uVar2 = *(undefined4 *)(iVar6 + 0xc);
                uVar7 = *(undefined4 *)(iVar6 + 8);
              }
              if (bVar20) {
                *(undefined4 *)(iVar5 + 8) = uVar7;
                *(undefined4 *)(iVar5 + 0xc) = uVar2;
                iVar16 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x58);
              }
              if (bVar20 && iVar16 != 0) {
                func_0x00e97d5c(&uStack_5c,0x16);
                (*(code *)*puStack_58)(uStack_5c,iVar4);
                iVar3 = *(int *)puVar17;
                puVar17 = *(undefined **)PTR_DAT_0127ccd0;
                iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x58);
                puVar8 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca58);
                System.Comparison<Graphic>::_ctor(puVar8,0,puVar17,*(undefined4 *)PTR_DAT_0127ca50);
                if (iVar3 != 0) {
                  System.Collections.Generic.List<Graphic>::Sort
                            (iVar3,puVar8,*(undefined4 *)PTR_DAT_0127cb84);
                  uVar18 = UnityEngine.LayerMask::op_Implicit(0,*(undefined4 *)(iVar4 + 0x18),0);
                  if (uVar18 != 0xffffffff) {
                    return uVar18;
                  }
                  iVar5 = get_cachedCamera(iVar4);
                  if (iVar5 != 0) {
                    uVar2 = UnityEngine.Camera::get_cullingMask(iVar5,0);
                    uVar18 = UnityEngine.LayerMask::op_Implicit(0,uVar2,0);
                    *(uint *)(iVar4 + 0x18) = uVar18;
                    return uVar18;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar2 = func_0x00e899f0();
  uStack_78 = 0x4be33;
  puStack_84 = puVar17;
  iStack_80 = iVar3;
  pppiStack_7c = &ppiStack_44;
  if (cRam0141c1ec == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar3;
    cRam0141c1ec = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar3 + 0x50) + 0x58) != 0) {
    func_0x00e97d5c(&uStack_8c,0x1a);
    uVar18 = (*(code *)*puStack_88)(uStack_8c,uVar2);
    return uVar18;
  }
  iVar3 = func_0x00e899f0();
  uStack_90 = 0x4beb5;
  uStack_9c = 0x141c1ec;
  uStack_a0 = uVar2;
  puStack_98 = puVar8;
  ppppiStack_94 = &pppiStack_7c;
  if (cRam0141c1f0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar2;
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141c1f0 = '\x01';
  }
  if (*(char *)(iVar3 + 0x11) == '\0') {
    return 0;
  }
  uVar18 = UnityEngine.Application::get_isPlaying(0,0);
  if (uVar18 != 1) {
    return uVar18;
  }
  uVar18 = get_handlesEvents(iVar3);
  if (uVar18 != 1) {
    return uVar18;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  UnityEngine.Input::get_mousePosition(&uStack_ac,0,0);
  puVar17 = PTR_DAT_0127c7fc;
  iVar3 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar17;
  }
  iStack_b4 = *(int *)(iVar3 + 0x50) + 0x10;
  iVar3 = Raycast(iStack_b4,uStack_ac,uStack_a8,uStack_a4);
  iVar5 = *(int *)puVar17;
  if (iVar3 == 1) {
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar17;
    }
    iVar3 = UnityEngine.RaycastHit::get_collider(*(int *)(iVar5 + 0x50) + 0x10,0);
    if (iVar3 != 0) {
      uVar2 = UnityEngine.Component::get_gameObject(iVar3,0);
      iVar5 = *(int *)puVar17;
      goto LAB_0004bfc6;
    }
  }
  else {
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar17;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x54);
LAB_0004bfc6:
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar17;
    }
    *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x7c) = uVar2;
    uVar18 = 0;
    iVar3 = UnityEngine.Object::op_Equality
                      (0,*(undefined4 *)(*(int *)(*(int *)puVar17 + 0x50) + 0x7c),0,0);
    if (iVar3 == 1) {
      iVar3 = *(int *)puVar17;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar17;
      }
      uVar18 = 0;
      *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x50);
    }
    while( true ) {
      iVar3 = *(int *)puVar17;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar17;
      }
      puVar8 = *(undefined **)(*(int *)(iVar3 + 0x50) + 100);
      if (puVar8 == (undefined *)0x0) break;
      if (*(uint *)(puVar8 + 0xc) <= uVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar9 = *(uint *)(puVar8 + uVar18 * 4 + 0x10);
      if (uVar9 == 0) break;
      uVar18 = uVar18 + 1;
      *(undefined4 *)(uVar9 + 0x24) = *(undefined4 *)(*(int *)(*(int *)puVar17 + 0x50) + 0x7c);
      if (2 < (int)uVar18) {
        return uVar9;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_b8 = 0x4c05b;
  pppppiStack_bc = &ppppiStack_94;
  if (cRam0141c1f4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    uVar2 = func_0x00e8e7f8(0x3b);
    puVar8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c758 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar2;
    uVar2 = func_0x00e8f1d0(0xa3);
    *(undefined4 *)PTR_DAT_0127cd4c = uVar2;
    uVar2 = func_0x00e8f1d0(0x77);
    *(undefined4 *)PTR_DAT_0127c8dc = uVar2;
    uVar2 = func_0x00e8f1d0(0x79);
    cRam0141c1f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e4 = uVar2;
  }
  uVar18 = UnityEngine.Application::get_isPlaying(0,0);
  if (uVar18 != 1) {
    return uVar18;
  }
  uVar18 = get_handlesEvents(iVar3);
  puVar17 = PTR_DAT_0127c7fc;
  if (uVar18 != 1) {
    return uVar18;
  }
  iVar5 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar17;
  }
  *(int *)(*(int *)(iVar5 + 0x50) + 0x3c) = iVar3;
  if (*(char *)(iVar3 + 0x11) == '\0') {
    if (*(char *)(iVar3 + 0x12) != '\0') {
      if (*(char *)(iVar3 + 0x68) != '\0') goto LAB_0004c160;
      goto LAB_0004c16a;
    }
  }
  else {
LAB_0004c160:
    ProcessMouse(iVar3);
    if (*(char *)(iVar3 + 0x12) != '\0') {
LAB_0004c16a:
      ProcessTouches(iVar3);
    }
  }
  iVar5 = *(int *)puVar17;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar17;
  }
  iVar16 = **(int **)(iVar5 + 0x50);
  if (iVar16 == 0) {
LAB_0004c1b8:
    if (*(char *)(iVar3 + 0x11) != '\0') {
      iVar5 = *(int *)puVar17;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar17;
      }
      iVar5 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x60),0,0);
      if (iVar5 == 1) {
        iVar5 = *(int *)(iVar3 + 0x50);
        if (iVar5 == 0) {
LAB_0004c21c:
          iVar5 = *(int *)(iVar3 + 0x54);
          if (iVar5 != 0) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = UnityEngine.Input::GetKeyDown(0,iVar5,0);
            if (iVar5 == 1) goto LAB_0004c250;
          }
        }
        else {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = UnityEngine.Input::GetKeyDown(0,iVar5,0);
          if (iVar5 == 0) goto LAB_0004c21c;
LAB_0004c250:
          iVar5 = *(int *)puVar17;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          set_selectedObject(iVar5,0);
        }
      }
    }
    iVar5 = *(int *)puVar17;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar17;
    }
    iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x60),0,0);
    puVar8 = PTR_DAT_0127c758;
    if (iVar5 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = UnityEngine.Input::get_inputString(0,0);
      if (*(char *)(iVar3 + 0x14) != '\0') {
        if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar16 = UnityEngine.Input::GetKeyDown(0,0x7f,0);
        if (iVar16 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = System.String::Concat(0,iVar5,*(undefined4 *)PTR_DAT_0127cd4c,0);
        }
      }
      if (iVar5 == 0) goto LAB_0004c592;
      iVar4 = System.String::get_Length(iVar5,0);
      if (0 < iVar4) {
        if ((*(char *)(iVar3 + 0x24) == '\0') &&
           (iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x58),0,0),
           iVar4 == 1)) {
          ShowTooltip(iVar3,0);
        }
        iVar4 = *(int *)puVar17;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar17;
        }
        Notify(*(int *)(iVar4 + 0x50),*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x60),
               *(undefined4 *)PTR_DAT_0127c8dc,iVar5);
      }
    }
    else {
      iVar4 = *(int *)puVar17;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar17;
      }
      *(undefined1 *)(*(int *)(iVar4 + 0x50) + 0x4c) = 0;
    }
    iVar4 = *(int *)puVar17;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar17;
    }
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x60),0,0);
    if (iVar4 == 1) {
      ProcessOthers(iVar3);
    }
    if (*(char *)(iVar3 + 0x11) != '\0') {
      iVar4 = *(int *)puVar17;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar17;
      }
      iVar4 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x68),0,0);
      puVar8 = PTR_DAT_0127c758;
      if (iVar4 == 1) {
        uVar2 = *(undefined4 *)(iVar3 + 0x3c);
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        fVar10 = (float)UnityEngine.Input::GetAxis(0,uVar2,0);
        if (fVar10 != 0.0) {
          iVar4 = *(int *)puVar17;
          uVar2 = extraout_s0;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            uVar2 = func_0x00e97f1c();
            iVar4 = *(int *)puVar17;
          }
          uVar7 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x68);
          fStack_dc = fVar10;
          uVar2 = func_0x00e91990(uVar2,*(undefined4 *)PTR_DAT_0127c378,&fStack_dc);
          Notify(uVar2,uVar7,*(undefined4 *)PTR_DAT_0127c8e4,uVar2);
        }
        iVar4 = *(int *)puVar17;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar17;
        }
        if ((*(char *)(*(int *)(iVar4 + 0x50) + 4) != '\0') &&
           (fVar10 = *(float *)(iVar3 + 100), fVar10 != 0.0)) {
          fVar11 = (float)UnityEngine.Time::get_realtimeSinceStartup(0,0);
          if (fVar11 <= fVar10) {
            iVar4 = *(int *)puVar8;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = UnityEngine.Input::GetKey(0,0x130,0);
            if (iVar4 == 0) {
              iVar4 = *(int *)puVar8;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = UnityEngine.Input::GetKey(0,0x12f,0);
              if (iVar4 != 1) goto LAB_0004c566;
            }
          }
          iVar4 = *(int *)puVar17;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar17;
          }
          *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x68);
          ShowTooltip(iVar3,1);
        }
      }
    }
LAB_0004c566:
    iVar3 = *(int *)puVar17;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar17;
    }
    uVar18 = *(uint *)(iVar3 + 0x50);
    *(undefined4 *)(uVar18 + 0x3c) = 0;
    return uVar18;
  }
  if ((*(byte *)(iVar5 + 0xad) & 1) == 0) {
LAB_0004c1b0:
    UICamera.OnCustomInput::Invoke(iVar16,0);
    goto LAB_0004c1b8;
  }
  if (*(int *)(iVar5 + 0x60) == 0) {
    func_0x00e97f1c();
    iVar16 = **(int **)(*(int *)puVar17 + 0x50);
  }
  if (iVar16 != 0) goto LAB_0004c1b0;
LAB_0004c592:
  puVar12 = (undefined *)func_0x00e899f0();
  uStack_e4 = 0x4c597;
  puStack_fc = puVar17;
  iStack_100 = iVar4;
  ppppppiStack_e8 = &pppppiStack_bc;
  if (cRam0141c1f8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar2;
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141c1f8 = '\x01';
  }
  iVar3 = 0;
  if ((puVar12[0x11] == '\0') ||
     (fVar10 = (float)UnityEngine.Time::get_timeScale(0,0), _UNK_0004c868 <= fVar10)) {
    do {
      puVar17 = PTR_DAT_0127c758;
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = UnityEngine.Input::GetMouseButton(0,iVar3,0);
      if (iVar4 != 0) goto LAB_0004c65c;
      if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar17 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      iVar4 = UnityEngine.Input::GetMouseButtonUp(0,iVar3,0);
      if (iVar4 != 0) goto LAB_0004c65c;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 3);
    uVar18 = 0;
  }
  else {
LAB_0004c65c:
    uVar18 = 1;
  }
  puVar17 = PTR_DAT_0127c7fc;
  iVar3 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar17;
  }
  puVar19 = *(undefined **)(*(int *)(iVar3 + 0x50) + 100);
  if (puVar19 == (undefined *)0x0) goto LAB_0004cde8;
  if (*(int *)(puVar19 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piStack_12c = (int *)PTR_DAT_0127c758;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r11 = 0;
  UnityEngine.Input::get_mousePosition(&uStack_10c,0,0);
  iStack_140 = iStack_104;
  uStack_13c = 0;
  UnityEngine.Vector2::op_Implicit(&uStack_114,0,uStack_10c,uStack_108);
  iVar3 = *(int *)(puVar19 + 0x10);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = uStack_114;
    *(undefined4 *)(iVar3 + 0xc) = uStack_110;
    puVar19 = *(undefined **)(*(int *)(*(int *)puVar17 + 0x50) + 100);
  }
  if (iVar3 == 0 || puVar19 == (undefined *)0x0) goto LAB_0004cde8;
  puVar8 = puVar19;
  if (*(int *)(puVar19 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    puVar8 = *(undefined **)(*(int *)(*(int *)puVar17 + 0x50) + 100);
    if (puVar8 == (undefined *)0x0) goto LAB_0004cde8;
  }
  if (*(int *)(puVar8 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar3 = *(int *)(puVar8 + 0x10);
  if (iVar3 == 0) goto LAB_0004cde8;
  puVar8 = (undefined *)0x0;
  iStack_140 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 8);
  uStack_13c = *(undefined4 *)(*(int *)(*(int *)puVar17 + 0x50) + 0xc);
  uStack_138 = 0;
  UnityEngine.Vector2::op_Subtraction
            (&uStack_11c,0,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc));
  iVar3 = *(int *)(puVar19 + 0x10);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x10) = uStack_11c;
    *(undefined4 *)(iVar3 + 0x14) = uStack_118;
    puVar19 = *(undefined **)(*(int *)(*(int *)puVar17 + 0x50) + 100);
  }
  if (iVar3 == 0 || puVar19 == (undefined *)0x0) goto LAB_0004cde8;
  if (*(int *)(puVar19 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar3 = *(int *)(puVar19 + 0x10);
  puStack_130 = puVar12;
  if (iVar3 == 0) goto LAB_0004cde8;
  iStack_140 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0xc);
  uStack_13c = 0;
  puVar12 = (undefined *)
            UnityEngine.Vector2::op_Inequality
                      (0,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),
                       *(undefined4 *)(*(int *)(*(int *)puVar17 + 0x50) + 8));
  puVar19 = *(undefined **)(*(int *)(*(int *)puVar17 + 0x50) + 100);
  if (puVar19 == (undefined *)0x0) goto LAB_0004cde8;
  if (*(int *)(puVar19 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar3 = *(int *)(puVar19 + 0x10);
  if (iVar3 == 0) goto LAB_0004cde8;
  iVar4 = *(int *)(*(int *)puVar17 + 0x50);
  uVar2 = *(undefined4 *)(iVar3 + 0xc);
  *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar3 + 8);
  *(undefined4 *)(iVar4 + 0xc) = uVar2;
  if (uVar18 == 1) {
    if (((*(byte *)(*piStack_12c + 0xad) & 1) != 0) && (*(int *)(*piStack_12c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::get_mousePosition(&uStack_128,0,0);
    iVar3 = *(int *)puVar17;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar17;
    }
    iStack_140 = *(int *)(iVar3 + 0x50) + 0x10;
    iVar3 = Raycast(iStack_140,uStack_128,uStack_124,uStack_120);
    iVar4 = *(int *)puVar17;
    if (iVar3 == 1) {
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar17;
      }
      iVar3 = UnityEngine.RaycastHit::get_collider(*(int *)(iVar4 + 0x50) + 0x10,0);
      if (iVar3 == 0) goto LAB_0004cde8;
      uVar2 = UnityEngine.Component::get_gameObject(iVar3,0);
      iVar4 = *(int *)puVar17;
    }
    else {
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar17;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x54);
    }
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar17;
    }
    *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x7c) = uVar2;
    iVar3 = UnityEngine.Object::op_Equality
                      (0,*(undefined4 *)(*(int *)(*(int *)puVar17 + 0x50) + 0x7c),0,0);
    if (iVar3 == 1) {
      iVar3 = *(int *)puVar17;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar17;
      }
      *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x50);
    }
    iVar3 = *(int *)puVar17;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar17;
    }
    uVar18 = *(uint *)(*(int *)(iVar3 + 0x50) + 100);
    if (uVar18 == 0) goto LAB_0004cde8;
    if (*(int *)(uVar18 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(uVar18 + 0x10) == 0) goto LAB_0004cde8;
    *(undefined4 *)(*(int *)(uVar18 + 0x10) + 0x24) =
         *(undefined4 *)(*(int *)(*(int *)puVar17 + 0x50) + 0x7c);
  }
  uVar18 = 5;
  do {
    iVar3 = *(int *)puVar17;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar17;
    }
    puVar8 = *(undefined **)(*(int *)(iVar3 + 0x50) + 100);
    if (puVar8 == (undefined *)0x0) goto LAB_0004cde8;
    unaff_r11 = uVar18 - 4;
    puVar19 = puVar8;
    if (*(uint *)(puVar8 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      puVar19 = *(undefined **)(*(int *)(*(int *)puVar17 + 0x50) + 100);
      if (puVar19 == (undefined *)0x0) goto LAB_0004cde8;
    }
    if (*(int *)(puVar19 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = *(int *)(puVar19 + 0x10);
    if (iVar3 == 0) goto LAB_0004cde8;
    iVar4 = *(int *)(puVar8 + uVar18 * 4);
    if (iVar4 != 0) {
      uVar2 = *(undefined4 *)(iVar3 + 0xc);
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar3 + 8);
      *(undefined4 *)(iVar4 + 0xc) = uVar2;
      puVar19 = *(undefined **)(*(int *)(*(int *)puVar17 + 0x50) + 100);
    }
    if (iVar4 == 0 || puVar19 == (undefined *)0x0) goto LAB_0004cde8;
    puVar8 = puVar19;
    if (*(uint *)(puVar19 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      puVar8 = *(undefined **)(*(int *)(*(int *)puVar17 + 0x50) + 100);
      if (puVar8 == (undefined *)0x0) goto LAB_0004cde8;
    }
    if (*(int *)(puVar8 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = *(int *)(puVar8 + 0x10);
    if (iVar3 == 0) goto LAB_0004cde8;
    iVar4 = *(int *)(puVar19 + uVar18 * 4);
    if (iVar4 != 0) {
      uVar2 = *(undefined4 *)(iVar3 + 0x14);
      *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar3 + 0x10);
      *(undefined4 *)(iVar4 + 0x14) = uVar2;
      puVar19 = *(undefined **)(*(int *)(*(int *)puVar17 + 0x50) + 100);
    }
    if (iVar4 == 0 || puVar19 == (undefined *)0x0) goto LAB_0004cde8;
    puVar8 = puVar19;
    if (*(uint *)(puVar19 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      puVar8 = *(undefined **)(*(int *)(*(int *)puVar17 + 0x50) + 100);
      iVar4 = extraout_r1_02;
      if (puVar8 == (undefined *)0x0) goto LAB_0004cde8;
    }
    if (*(int *)(puVar8 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = extraout_r1_03;
    }
    iVar3 = *(int *)(puVar8 + 0x10);
    if (iVar3 != 0) {
      iVar4 = *(int *)(puVar19 + uVar18 * 4);
    }
    if (iVar3 == 0 || iVar4 == 0) goto LAB_0004cde8;
    *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
    iVar3 = uVar18 - 3;
    uVar18 = uVar18 + 1;
  } while (iVar3 < 3);
  uVar18 = 0;
  do {
    if (((*(byte *)(*piStack_12c + 0xad) & 1) != 0) && (*(int *)(*piStack_12c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = UnityEngine.Input::GetMouseButton(0,uVar18,0);
    puVar8 = puStack_130;
    if (iVar3 != 0) {
      uVar9 = 1;
      *(undefined4 *)(puStack_130 + 100) = 0;
      goto LAB_0004cbd6;
    }
    uVar18 = uVar18 + 1;
  } while ((int)uVar18 < 3);
  cVar1 = puStack_130[0x11];
  if ((cVar1 != '\0') && (puVar12 == (undefined *)0x1)) {
    if (puStack_130[0x24] == '\0') {
LAB_0004cabc:
      if (*(float *)(puVar8 + 100) == 0.0) {
        iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(puVar8 + 0x58),0,0);
        if (iVar3 == 1) {
          ShowTooltip(puVar8,0);
        }
      }
      else {
        uVar2 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
        uVar21 = FloatVectorAdd(CONCAT44(uVar2,uVar2),
                                CONCAT44(extraout_s1,*(undefined4 *)(puVar8 + 0x20)),2);
        *(int *)(puVar8 + 100) = (int)uVar21;
      }
    }
    else {
      iVar3 = *(int *)puVar17;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar17;
      }
      puVar19 = *(undefined **)(*(int *)(iVar3 + 0x50) + 100);
      if (puVar19 == (undefined *)0x0) goto LAB_0004cde8;
      uVar18 = *(uint *)(*(int *)(iVar3 + 0x50) + 0x68);
      if (*(int *)(puVar19 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(puVar19 + 0x10) == 0) goto LAB_0004cde8;
      iVar3 = UnityEngine.Object::op_Inequality
                        (0,uVar18,*(undefined4 *)(*(int *)(puVar19 + 0x10) + 0x24),0);
      if (iVar3 == 1) goto LAB_0004cabc;
    }
    cVar1 = puVar8[0x11];
  }
  uVar13 = 0;
  if (cVar1 != '\0') {
    iVar3 = *(int *)puVar17;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar17;
    }
    uVar9 = 0;
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x68),0,0);
    if (iVar3 == 1) {
      iVar3 = *(int *)puVar17;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar17;
      }
      puVar19 = *(undefined **)(*(int *)(iVar3 + 0x50) + 100);
      if (puVar19 == (undefined *)0x0) goto LAB_0004cde8;
      uVar18 = *(uint *)(*(int *)(iVar3 + 0x50) + 0x68);
      if (*(int *)(puVar19 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(puVar19 + 0x10) == 0) goto LAB_0004cde8;
      uVar9 = 0;
      iVar3 = UnityEngine.Object::op_Inequality
                        (0,uVar18,*(undefined4 *)(*(int *)(puVar19 + 0x10) + 0x24),0);
      if (iVar3 == 1) {
        iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(puVar8 + 0x58),0,0);
        if (iVar3 == 1) {
          ShowTooltip(puVar8,0);
        }
        iVar3 = *(int *)puVar17;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar17;
        }
        uVar9 = 0;
        Highlight(*(int *)(iVar3 + 0x50),*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x68),0);
        *(undefined4 *)(*(int *)(*(int *)puVar17 + 0x50) + 0x68) = 0;
      }
    }
LAB_0004cbd6:
    uVar13 = 0;
    if (puVar8[0x11] != '\0') {
      puVar19 = (undefined *)0x0;
      puVar12 = (undefined *)0xffffffff;
      uStack_134 = uVar9;
      puStack_130 = puVar8;
      do {
        if (((*(byte *)(*piStack_12c + 0xad) & 1) != 0) && (*(int *)(*piStack_12c + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar8 = (undefined *)UnityEngine.Input::GetMouseButtonDown(0,puVar19,0);
        uVar18 = UnityEngine.Input::GetMouseButtonUp(0,puVar19,0);
        iVar3 = *(int *)puVar17;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar17;
        }
        iVar3 = *(int *)(iVar3 + 0x50);
        unaff_r11 = *(uint *)(iVar3 + 100);
        if (unaff_r11 == 0) goto LAB_0004cde8;
        if (*(undefined **)(unaff_r11 + 0xc) <= puVar19) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar3 = *(int *)(*(int *)puVar17 + 0x50);
        }
        *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(unaff_r11 + (int)puVar19 * 4 + 0x10);
        iVar3 = *(int *)puVar17;
        iVar4 = *(int *)(iVar3 + 0x50);
        *(undefined **)(iVar4 + 0x44) = puVar12;
        if (puVar8 == (undefined *)0x1) {
          if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)(*(int *)puVar17 + 0x50);
          }
          if (*(int *)(iVar4 + 0x48) == 0) goto LAB_0004cde8;
          *(undefined4 *)(*(int *)(iVar4 + 0x48) + 0x20) = *(undefined4 *)(iVar4 + 0x40);
        }
        else {
          if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)(*(int *)puVar17 + 0x50);
          }
          if (*(int *)(iVar4 + 0x48) == 0) goto LAB_0004cde8;
          iVar3 = UnityEngine.Object::op_Inequality
                            (0,*(undefined4 *)(*(int *)(iVar4 + 0x48) + 0x28),0,0);
          if (iVar3 == 1) {
            iVar3 = *(int *)puVar17;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *(int *)puVar17;
            }
            iVar4 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
            if (iVar4 == 0) goto LAB_0004cde8;
            *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x40) = *(undefined4 *)(iVar4 + 0x20);
          }
        }
        ProcessTouch(puStack_130,puVar8,uVar18);
        puVar8 = puStack_130;
        uVar18 = uStack_134;
        puVar19 = puVar19 + 1;
        puVar12 = puVar12 + -1;
      } while ((int)puVar19 < 3);
      iVar3 = *(int *)puVar17;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar17;
      }
      *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x48) = 0;
      uVar13 = puVar8[0x11] == '\0' | uVar18;
      if (uVar13 == 0) {
        iVar3 = *(int *)puVar17;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar17;
        }
        puVar19 = *(undefined **)(*(int *)(iVar3 + 0x50) + 100);
        if (puVar19 != (undefined *)0x0) {
          uVar18 = *(uint *)(*(int *)(iVar3 + 0x50) + 0x68);
          if (*(int *)(puVar19 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(puVar19 + 0x10) != 0) {
            uVar18 = UnityEngine.Object::op_Inequality
                               (0,uVar18,*(undefined4 *)(*(int *)(puVar19 + 0x10) + 0x24),0);
            if (uVar18 != 1) {
              return uVar18;
            }
            uVar2 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
            uVar21 = FloatVectorAdd(CONCAT44(uVar2,uVar2),
                                    CONCAT44(extraout_s1_00,*(undefined4 *)(puVar8 + 0x20)),2);
            uVar2 = (undefined4)uVar21;
            *(undefined4 *)(puVar8 + 100) = uVar2;
            iVar3 = *(int *)puVar17;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              uVar2 = func_0x00e97f1c();
              iVar3 = *(int *)puVar17;
            }
            uVar18 = *(uint *)(*(int *)(iVar3 + 0x50) + 100);
            if (uVar18 != 0) {
              if (*(int *)(uVar18 + 0xc) == 0) {
                func_0x00e89b48();
                uVar2 = func_0x00e89944();
              }
              if (*(int *)(uVar18 + 0x10) != 0) {
                *(undefined4 *)(*(int *)(*(int *)puVar17 + 0x50) + 0x68) =
                     *(undefined4 *)(*(int *)(uVar18 + 0x10) + 0x24);
                uVar18 = Highlight(uVar2,*(int *)(*(int *)puVar17 + 0x50),
                                   *(undefined4 *)(*(int *)(*(int *)puVar17 + 0x50) + 0x68),1);
                return uVar18;
              }
            }
          }
        }
LAB_0004cde8:
        iVar3 = func_0x00e899f0();
        uStack_144 = 0x4cded;
        puStack_15c = puVar17;
        iStack_1ec = iVar3;
        puStack_160 = puVar12;
        uStack_158 = unaff_r11;
        uStack_154 = uVar18;
        puStack_150 = puVar19;
        puStack_14c = puVar8;
        ppppppiStack_148 = (int ******)&ppppppiStack_e8;
        if (cRam0141c1fc == '\0') {
          uVar2 = func_0x00e8e7f8(0x3b);
          *(undefined4 *)PTR_DAT_0127c758 = uVar2;
          uVar2 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
          cRam0141c1fc = '\x01';
        }
        puVar8 = PTR_DAT_0127c7fc;
        uStack_174 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_170 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_16c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puStack_1e8 = &uStack_178;
        iVar4 = 0;
        uStack_178 = 0;
        lStack_188 = (ulonglong)uStack_174 << 0x20;
        uStack_180 = CONCAT44(uStack_16c,uStack_170);
        uStack_168 = 0;
        piStack_1e0 = (int *)PTR_DAT_0127c758;
        while( true ) {
          if (((*(byte *)(*piStack_1e0 + 0xad) & 1) != 0) && (*(int *)(*piStack_1e0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar18 = UnityEngine.Input::get_touchCount(0,0);
          if ((int)uVar18 <= iVar4) {
            return uVar18;
          }
          if (((*(byte *)(*piStack_1e0 + 0xad) & 1) != 0) && (*(int *)(*piStack_1e0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::GetTouch(&lStack_1b0,0,iVar4,0);
          *puStack_1e8 = uStack_1a0;
          puStack_1e8[1] = uStack_19c;
          puStack_1e8[2] = uStack_198;
          puStack_1e8[3] = uStack_194;
          lStack_188 = lStack_1b0;
          uStack_180 = uStack_1a8;
          uStack_168 = uStack_190;
          if (*(char *)(iVar3 + 0x13) == '\0') {
            iVar5 = 1;
          }
          else {
            iVar5 = UnityEngine.Touch::get_fingerId(&lStack_188,0);
          }
          iVar3 = *(int *)puVar8;
          iVar16 = 0xffff;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *(int *)puVar8;
          }
          iVar3 = *(int *)(iVar3 + 0x50);
          *(int *)(iVar3 + 0x44) = iVar5;
          uVar2 = GetTouch(iVar3,iVar5);
          *(undefined4 *)(*(int *)(*(int *)puVar8 + 0x50) + 0x48) = uVar2;
          iVar3 = UnityEngine.Touch::get_phase(&lStack_188,0);
          if (iVar3 == 0) {
            bVar20 = true;
          }
          else {
            iVar3 = *(int *)puVar8;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *(int *)puVar8;
            }
            iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
            if (iVar3 == 0) break;
            bVar20 = *(char *)(iVar3 + 0x38) != '\0';
          }
          iVar3 = UnityEngine.Touch::get_phase(&lStack_188,0);
          if (iVar3 == 4) {
            iStack_1e4 = 1;
          }
          else {
            iVar3 = UnityEngine.Touch::get_phase(&lStack_188,0);
            iStack_1e4 = 0;
            if (iVar3 == 3) {
              iStack_1e4 = 1;
            }
          }
          iVar3 = *(int *)puVar8;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *(int *)puVar8;
          }
          iVar5 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
          if (iVar5 == 0) break;
          *(undefined1 *)(iVar5 + 0x38) = 0;
          if (bVar20 == true) {
            iVar6 = iVar5;
            if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)(*(int *)(*(int *)puVar8 + 0x50) + 0x48);
            }
            UnityEngine.Vector2::get_zero(&uStack_1b8,0,0);
            iVar5 = 0;
            if (iVar6 == 0) break;
            uVar2 = uStack_1b8;
            uVar7 = uStack_1b4;
            iVar5 = iVar6;
          }
          else {
            if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)(*(int *)(*(int *)puVar8 + 0x50) + 0x48);
            }
            UnityEngine.Touch::get_position(&uStack_1c0,&lStack_188,0);
            iVar3 = *(int *)(*(int *)(*(int *)puVar8 + 0x50) + 0x48);
            if (iVar3 == 0) break;
            iStack_1fc = *(int *)(iVar3 + 8);
            uStack_1f8 = *(undefined4 *)(iVar3 + 0xc);
            uStack_1f4 = 0;
            UnityEngine.Vector2::op_Subtraction(&uStack_1c8,0,uStack_1c0,uStack_1bc);
            if (iVar5 == 0) break;
            uVar2 = uStack_1c8;
            uVar7 = uStack_1c4;
          }
          *(undefined4 *)(iVar5 + 0x10) = uVar2;
          *(undefined4 *)(iVar5 + 0x14) = uVar7;
          iVar3 = *(int *)puVar8;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *(int *)puVar8;
          }
          iVar5 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
          iVar3 = UnityEngine.Touch::get_position(&uStack_1d0,&lStack_188,0);
          if (iVar5 != 0) {
            *(undefined4 *)(iVar5 + 8) = uStack_1d0;
            *(undefined4 *)(iVar5 + 0xc) = uStack_1cc;
            iVar3 = *(int *)(*(int *)(*(int *)puVar8 + 0x50) + 0x48);
          }
          if (iVar5 == 0 || iVar3 == 0) break;
          iStack_1fc = 0;
          UnityEngine.Vector2::op_Implicit
                    (&uStack_1dc,0,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc));
          iStack_1fc = *(int *)(*(int *)puVar8 + 0x50) + 0x10;
          iVar3 = Raycast(iStack_1fc,uStack_1dc,uStack_1d8,uStack_1d4);
          iVar6 = *(int *)puVar8;
          if (iVar3 == 1) {
            if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)puVar8;
            }
            iVar3 = UnityEngine.RaycastHit::get_collider(*(int *)(iVar6 + 0x50) + 0x10,0);
            if (iVar3 == 0) break;
            uVar2 = UnityEngine.Component::get_gameObject(iVar3,0);
            iVar6 = *(int *)puVar8;
          }
          else {
            if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)puVar8;
            }
            uVar2 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x54);
          }
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar8;
          }
          *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x7c) = uVar2;
          iVar3 = UnityEngine.Object::op_Equality
                            (0,*(undefined4 *)(*(int *)(*(int *)puVar8 + 0x50) + 0x7c),0,0);
          if (iVar3 == 1) {
            iVar3 = *(int *)puVar8;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *(int *)puVar8;
            }
            *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x7c) =
                 *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x50);
          }
          iVar3 = iStack_1ec;
          iVar5 = *(int *)puVar8;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar8;
          }
          iVar14 = *(int *)(iVar5 + 0x50);
          iVar15 = *(int *)(iVar14 + 0x48);
          iVar6 = 0;
          if (iVar15 != 0) {
            *(undefined4 *)(iVar15 + 0x24) = *(undefined4 *)(iVar14 + 0x7c);
            iVar14 = *(int *)(*(int *)puVar8 + 0x50);
            iVar6 = *(int *)(iVar14 + 0x48);
          }
          iVar5 = iVar3;
          if (iVar15 == 0 || iVar6 == 0) break;
          uVar2 = *(undefined4 *)(iVar6 + 0xc);
          *(undefined4 *)(iVar14 + 8) = *(undefined4 *)(iVar6 + 8);
          *(undefined4 *)(iVar14 + 0xc) = uVar2;
          iVar6 = *(int *)puVar8;
          if (bVar20 == true) {
            if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)puVar8;
            }
            iVar14 = *(int *)(*(int *)(iVar6 + 0x50) + 0x48);
            if (iVar14 == 0) break;
            *(undefined4 *)(iVar14 + 0x20) = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x40);
          }
          else {
            if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)puVar8;
            }
            iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x48);
            if (iVar6 == 0) break;
            iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x28),0,0);
            if (iVar6 == 1) {
              iVar6 = *(int *)puVar8;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)puVar8;
              }
              iVar14 = *(int *)(*(int *)(iVar6 + 0x50) + 0x48);
              if (iVar14 == 0) break;
              *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x40) = *(undefined4 *)(iVar14 + 0x20);
            }
          }
          iVar5 = UnityEngine.Touch::get_tapCount(&lStack_188,0);
          uVar2 = extraout_s0_00;
          if (1 < iVar5) {
            iVar5 = *(int *)puVar8;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar8;
            }
            iVar6 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
            uVar2 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
            iVar16 = iVar3;
            iVar5 = 0;
            if (iVar6 == 0) break;
            *(undefined4 *)(iVar6 + 0x30) = uVar2;
          }
          iVar5 = iStack_1e4;
          ProcessTouch(uVar2,iVar3,bVar20,iStack_1e4);
          if (iVar5 == 1) {
            iVar5 = *(int *)puVar8;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar8;
            }
            RemoveTouch(*(int *)(iVar5 + 0x50),*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x44));
          }
          iVar5 = *(int *)puVar8;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar8;
          }
          iVar4 = iVar4 + 1;
          *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x48) = 0;
          if (*(char *)(iVar3 + 0x13) == '\0') {
            return 0;
          }
        }
        uVar21 = func_0x00e899f0();
        iVar3 = (int)uVar21;
        uStack_200 = 0x4d273;
        puStack_210 = puVar8;
        iStack_214 = iVar4;
        iStack_20c = iVar16;
        iStack_208 = iVar5;
        pppppppuStack_204 = &ppppppiStack_148;
        if (cRam0141c208 == '\0') {
          uVar2 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar2;
          uVar2 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
          uVar2 = func_0x00e8f1d0(0xa5);
          *(undefined4 *)PTR_DAT_0127cd54 = uVar2;
          cRam0141c208 = '\x01';
        }
        *(undefined4 *)(iVar3 + 100) = 0;
        uVar7 = *(undefined4 *)(iVar3 + 0x58);
        auStack_218[0] = (undefined1)((ulonglong)uVar21 >> 0x20);
        uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_218);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar18 = Notify(PTR_DAT_0127cd54,uVar7,*(undefined4 *)PTR_DAT_0127cd54,uVar2);
        if ((int)((ulonglong)uVar21 >> 0x20) == 0) {
          uVar18 = 0;
          *(undefined4 *)(iVar3 + 0x58) = 0;
        }
        return uVar18;
      }
    }
  }
  return uVar13;
}



// void UICamera__RemoveTouch (Il2CppObject* __this, int32_t id, const MethodInfo* method);
// RVA 0x47b10

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 UICamera::RemoveTouch(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  undefined *puVar8;
  int iVar9;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar10;
  int extraout_r2;
  int extraout_r2_00;
  int iVar11;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined *puVar12;
  uint uVar13;
  int iVar14;
  undefined *puVar15;
  undefined *unaff_r6;
  uint unaff_r11;
  bool bVar16;
  undefined4 uVar17;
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
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar18;
  undefined1 auStack_1f4 [4];
  int iStack_1f0;
  undefined *puStack_1ec;
  int iStack_1e8;
  int iStack_1e4;
  int ******ppppppiStack_1e0;
  undefined4 uStack_1dc;
  int iStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1c8;
  undefined4 *puStack_1c4;
  int iStack_1c0;
  int *piStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  longlong lStack_18c;
  undefined8 uStack_184;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined8 uStack_16c;
  longlong lStack_164;
  undefined8 uStack_15c;
  undefined4 uStack_154;
  uint uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined8 uStack_144;
  undefined *puStack_13c;
  undefined *puStack_138;
  uint uStack_134;
  int iStack_130;
  undefined *puStack_12c;
  undefined *puStack_128;
  int ******ppppppiStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int iStack_110;
  undefined *puStack_10c;
  int *piStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined *puStack_d8;
  int *****pppppiStack_c4;
  undefined4 uStack_c0;
  float fStack_b8;
  int ****ppppiStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined *puStack_74;
  int ***pppiStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined *puStack_60;
  int iStack_5c;
  int **ppiStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  undefined4 auStack_44 [3];
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  iVar14 = 0x141c1e4;
  if (cRam0141c1e4 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar2;
    cRam0141c1e4 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar2 + 0x50) + 0x74) != 0) {
    func_0x00e97d5c(&iStack_18,0x26);
    uVar17 = (*(code *)*puStack_14)(iStack_18,param_2);
    return uVar17;
  }
  iVar2 = func_0x00e899f0();
  uStack_1c = 0x4bb91;
  puVar12 = (undefined *)0x141c1e8;
  piStack_20 = auStack_44 + 0xf;
  if (cRam0141c1e8 == '\0') {
    uVar17 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar17;
    uVar17 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar17;
    uVar17 = func_0x00e8e7f8(0xa8);
    *(undefined4 *)PTR_DAT_0127ca58 = uVar17;
    uVar17 = func_0x00e8e864(0xda);
    *(undefined4 *)PTR_DAT_0127ccd0 = uVar17;
    uVar17 = func_0x00e8e864(0x800000db);
    *(undefined4 *)PTR_DAT_0127ca50 = uVar17;
    uVar17 = func_0x00e8e864(0x800000dc);
    *(undefined4 *)PTR_DAT_0127cb84 = uVar17;
    cRam0141c1e8 = '\x01';
  }
  iVar3 = get_cachedCamera(iVar2);
  if (iVar3 != 0) {
    UnityEngine.Camera::set_eventMask(iVar3,0,0);
    iVar14 = UnityEngine.Application::get_platform(0,0);
    if ((iVar14 == 0xb) || (iVar14 = UnityEngine.Application::get_platform(0,0), iVar14 == 8)) {
      *(undefined2 *)(iVar2 + 0x11) = 0x100;
      iVar14 = UnityEngine.Application::get_platform(0,0);
      if (iVar14 == 8) {
        *(undefined2 *)(iVar2 + 0x14) = 0;
      }
    }
    else {
      iVar14 = UnityEngine.Application::get_platform(0,0);
      if ((iVar14 == 9) || (iVar14 = UnityEngine.Application::get_platform(0,0), iVar14 == 10)) {
        *(undefined2 *)(iVar2 + 0x11) = 0;
        *(undefined2 *)(iVar2 + 0x14) = 0x100;
      }
      else {
        iVar14 = UnityEngine.Application::get_platform(0,0);
        if ((iVar14 == 7) || (iVar14 = UnityEngine.Application::get_platform(0,0), iVar14 == 0)) {
          *(undefined1 *)(iVar2 + 0x68) = 1;
        }
      }
    }
    puVar12 = PTR_DAT_0127c7fc;
    iVar14 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar12;
    }
    iVar3 = *(int *)(*(int *)(iVar14 + 0x50) + 100);
    iVar14 = 0;
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar3 = *(int *)(iVar3 + 0x10);
      iVar14 = 0;
      if (iVar3 != 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        UnityEngine.Input::get_mousePosition(auStack_44,0,0);
        *(undefined4 *)(iVar3 + 8) = auStack_44[0];
        iVar3 = *(int *)(*(int *)(*(int *)puVar12 + 0x50) + 100);
        iVar14 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar3 + 0x10);
          iVar14 = 0;
          if (iVar3 != 0) {
            UnityEngine.Input::get_mousePosition(auStack_50,0,0);
            *(undefined4 *)(iVar3 + 0xc) = uStack_4c;
            iVar14 = *(int *)(*(int *)(*(int *)puVar12 + 0x50) + 100);
            if (iVar14 != 0) {
              iVar3 = extraout_r1;
              iVar11 = extraout_r2;
              uVar17 = extraout_r3;
              if (*(int *)(iVar14 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                iVar3 = extraout_r1_00;
                iVar11 = extraout_r2_00;
                uVar17 = extraout_r3_00;
              }
              iVar4 = *(int *)(iVar14 + 0x10);
              bVar16 = iVar4 != 0;
              uVar5 = 0;
              if (bVar16) {
                iVar3 = *(int *)(*(int *)puVar12 + 0x50);
                uVar17 = *(undefined4 *)(iVar4 + 0xc);
                uVar5 = *(undefined4 *)(iVar4 + 8);
              }
              if (bVar16) {
                *(undefined4 *)(iVar3 + 8) = uVar5;
                *(undefined4 *)(iVar3 + 0xc) = uVar17;
                iVar11 = *(int *)(*(int *)(*(int *)puVar12 + 0x50) + 0x58);
              }
              if (bVar16 && iVar11 != 0) {
                func_0x00e97d5c(&uStack_38,0x16);
                (*(code *)*puStack_34)(uStack_38,iVar2);
                iVar14 = *(int *)puVar12;
                puVar12 = *(undefined **)PTR_DAT_0127ccd0;
                iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 0x58);
                unaff_r6 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca58);
                System.Comparison<Graphic>::_ctor
                          (unaff_r6,0,puVar12,*(undefined4 *)PTR_DAT_0127ca50);
                if (iVar14 != 0) {
                  System.Collections.Generic.List<Graphic>::Sort
                            (iVar14,unaff_r6,*(undefined4 *)PTR_DAT_0127cb84);
                  iVar3 = UnityEngine.LayerMask::op_Implicit(0,*(undefined4 *)(iVar2 + 0x18),0);
                  if (iVar3 != -1) {
                    return extraout_s0;
                  }
                  iVar3 = get_cachedCamera(iVar2);
                  if (iVar3 != 0) {
                    uVar17 = UnityEngine.Camera::get_cullingMask(iVar3,0);
                    uVar17 = UnityEngine.LayerMask::op_Implicit(0,uVar17,0);
                    *(undefined4 *)(iVar2 + 0x18) = uVar17;
                    return extraout_s0_00;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  uStack_54 = 0x4be33;
  puStack_60 = puVar12;
  iStack_5c = iVar14;
  ppiStack_58 = &piStack_20;
  if (cRam0141c1ec == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar14 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar14;
    cRam0141c1ec = '\x01';
  }
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar14 + 0x50) + 0x58) != 0) {
    func_0x00e97d5c(&uStack_68,0x1a);
    uVar17 = (*(code *)*puStack_64)(uStack_68,uVar17);
    return uVar17;
  }
  iVar14 = func_0x00e899f0();
  uStack_6c = 0x4beb5;
  uStack_78 = 0x141c1ec;
  uVar5 = extraout_s0_01;
  uStack_7c = uVar17;
  puStack_74 = unaff_r6;
  pppiStack_70 = &ppiStack_58;
  if (cRam0141c1f0 == '\0') {
    uVar17 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar17;
    uVar17 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar17;
    cRam0141c1f0 = '\x01';
    uVar5 = extraout_s0_02;
  }
  if (*(char *)(iVar14 + 0x11) == '\0') {
    return uVar5;
  }
  iVar3 = UnityEngine.Application::get_isPlaying(0,0);
  if (iVar3 != 1) {
    return extraout_s0_03;
  }
  iVar14 = get_handlesEvents(iVar14);
  if (iVar14 != 1) {
    return extraout_s0_04;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  UnityEngine.Input::get_mousePosition(&uStack_88,0,0);
  puVar12 = PTR_DAT_0127c7fc;
  iVar14 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar12;
  }
  iStack_90 = *(int *)(iVar14 + 0x50) + 0x10;
  iVar14 = Raycast(iStack_90,uStack_88,uStack_84,uStack_80);
  iVar3 = *(int *)puVar12;
  if (iVar14 == 1) {
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar12;
    }
    iVar14 = UnityEngine.RaycastHit::get_collider(*(int *)(iVar3 + 0x50) + 0x10,0);
    if (iVar14 != 0) {
      uVar17 = UnityEngine.Component::get_gameObject(iVar14,0);
      iVar3 = *(int *)puVar12;
      goto LAB_0004bfc6;
    }
  }
  else {
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar12;
    }
    uVar17 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x54);
LAB_0004bfc6:
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar12;
    }
    *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x7c) = uVar17;
    uVar13 = 0;
    iVar14 = UnityEngine.Object::op_Equality
                       (0,*(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0x7c),0,0);
    uVar17 = extraout_s0_05;
    if (iVar14 == 1) {
      iVar14 = *(int *)puVar12;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        uVar17 = func_0x00e97f1c();
        iVar14 = *(int *)puVar12;
      }
      uVar13 = 0;
      *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0x50);
    }
    while( true ) {
      iVar14 = *(int *)puVar12;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        uVar17 = func_0x00e97f1c();
        iVar14 = *(int *)puVar12;
      }
      unaff_r6 = *(undefined **)(*(int *)(iVar14 + 0x50) + 100);
      if (unaff_r6 == (undefined *)0x0) break;
      if (*(uint *)(unaff_r6 + 0xc) <= uVar13) {
        func_0x00e89b48();
        uVar17 = func_0x00e89944();
      }
      iVar14 = uVar13 * 4;
      if (*(int *)(unaff_r6 + iVar14 + 0x10) == 0) break;
      uVar13 = uVar13 + 1;
      *(undefined4 *)(*(int *)(unaff_r6 + iVar14 + 0x10) + 0x24) =
           *(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0x7c);
      if (2 < (int)uVar13) {
        return uVar17;
      }
    }
  }
  iVar14 = func_0x00e899f0();
  uStack_94 = 0x4c05b;
  ppppiStack_98 = &pppiStack_70;
  if (cRam0141c1f4 == '\0') {
    uVar17 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar17;
    uVar17 = func_0x00e8e7f8(0x3b);
    unaff_r6 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c758 = uVar17;
    uVar17 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar17;
    uVar17 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar17;
    uVar17 = func_0x00e8f1d0(0xa3);
    *(undefined4 *)PTR_DAT_0127cd4c = uVar17;
    uVar17 = func_0x00e8f1d0(0x77);
    *(undefined4 *)PTR_DAT_0127c8dc = uVar17;
    uVar17 = func_0x00e8f1d0(0x79);
    cRam0141c1f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e4 = uVar17;
  }
  iVar3 = UnityEngine.Application::get_isPlaying(0,0);
  if (iVar3 != 1) {
    return extraout_s0_06;
  }
  iVar3 = get_handlesEvents(iVar14);
  puVar12 = PTR_DAT_0127c7fc;
  if (iVar3 != 1) {
    return extraout_s0_07;
  }
  iVar3 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar12;
  }
  *(int *)(*(int *)(iVar3 + 0x50) + 0x3c) = iVar14;
  if (*(char *)(iVar14 + 0x11) == '\0') {
    if (*(char *)(iVar14 + 0x12) != '\0') {
      if (*(char *)(iVar14 + 0x68) != '\0') goto LAB_0004c160;
      goto LAB_0004c16a;
    }
  }
  else {
LAB_0004c160:
    ProcessMouse(iVar14);
    if (*(char *)(iVar14 + 0x12) != '\0') {
LAB_0004c16a:
      ProcessTouches(iVar14);
    }
  }
  iVar3 = *(int *)puVar12;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar12;
  }
  iVar11 = **(int **)(iVar3 + 0x50);
  if (iVar11 == 0) {
LAB_0004c1b8:
    if (*(char *)(iVar14 + 0x11) != '\0') {
      iVar3 = *(int *)puVar12;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar12;
      }
      iVar3 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x60),0,0);
      if (iVar3 == 1) {
        iVar3 = *(int *)(iVar14 + 0x50);
        if (iVar3 == 0) {
LAB_0004c21c:
          iVar3 = *(int *)(iVar14 + 0x54);
          if (iVar3 != 0) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar3 = UnityEngine.Input::GetKeyDown(0,iVar3,0);
            if (iVar3 == 1) goto LAB_0004c250;
          }
        }
        else {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = UnityEngine.Input::GetKeyDown(0,iVar3,0);
          if (iVar3 == 0) goto LAB_0004c21c;
LAB_0004c250:
          iVar3 = *(int *)puVar12;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            iVar3 = func_0x00e97f1c();
          }
          set_selectedObject(iVar3,0);
        }
      }
    }
    iVar3 = *(int *)puVar12;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar12;
    }
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x60),0,0);
    unaff_r6 = PTR_DAT_0127c758;
    if (iVar3 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = UnityEngine.Input::get_inputString(0,0);
      if (*(char *)(iVar14 + 0x14) != '\0') {
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar11 = UnityEngine.Input::GetKeyDown(0,0x7f,0);
        if (iVar11 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = System.String::Concat(0,iVar3,*(undefined4 *)PTR_DAT_0127cd4c,0);
        }
      }
      if (iVar3 == 0) goto LAB_0004c592;
      iVar2 = System.String::get_Length(iVar3,0);
      if (0 < iVar2) {
        if ((*(char *)(iVar14 + 0x24) == '\0') &&
           (iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar14 + 0x58),0,0),
           iVar2 == 1)) {
          ShowTooltip(iVar14,0);
        }
        iVar2 = *(int *)puVar12;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar2 = *(int *)puVar12;
        }
        Notify(*(int *)(iVar2 + 0x50),*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x60),
               *(undefined4 *)PTR_DAT_0127c8dc,iVar3);
      }
    }
    else {
      iVar2 = *(int *)puVar12;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar12;
      }
      *(undefined1 *)(*(int *)(iVar2 + 0x50) + 0x4c) = 0;
    }
    iVar2 = *(int *)puVar12;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar12;
    }
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x60),0,0);
    uVar17 = extraout_s0_08;
    if (iVar2 == 1) {
      uVar17 = ProcessOthers(iVar14);
    }
    if (*(char *)(iVar14 + 0x11) != '\0') {
      iVar2 = *(int *)puVar12;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar12;
      }
      iVar2 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x68),0,0);
      puVar8 = PTR_DAT_0127c758;
      uVar17 = extraout_s0_09;
      if (iVar2 == 1) {
        uVar17 = *(undefined4 *)(iVar14 + 0x3c);
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        fVar6 = (float)UnityEngine.Input::GetAxis(0,uVar17,0);
        uVar17 = extraout_s0_10;
        if (fVar6 != 0.0) {
          iVar2 = *(int *)puVar12;
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            uVar17 = func_0x00e97f1c();
            iVar2 = *(int *)puVar12;
          }
          uVar5 = *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x68);
          fStack_b8 = fVar6;
          uVar17 = func_0x00e91990(uVar17,*(undefined4 *)PTR_DAT_0127c378,&fStack_b8);
          uVar17 = Notify(uVar17,uVar5,*(undefined4 *)PTR_DAT_0127c8e4,uVar17);
        }
        iVar2 = *(int *)puVar12;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          uVar17 = func_0x00e97f1c();
          iVar2 = *(int *)puVar12;
        }
        if ((*(char *)(*(int *)(iVar2 + 0x50) + 4) != '\0') &&
           (fVar6 = *(float *)(iVar14 + 100), fVar6 != 0.0)) {
          fVar7 = (float)UnityEngine.Time::get_realtimeSinceStartup(0,0);
          if (fVar7 <= fVar6) {
            iVar2 = *(int *)puVar8;
            if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar2 = UnityEngine.Input::GetKey(0,0x130,0);
            if (iVar2 == 0) {
              iVar2 = *(int *)puVar8;
              if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar2 = UnityEngine.Input::GetKey(0,0x12f,0);
              uVar17 = extraout_s0_11;
              if (iVar2 != 1) goto LAB_0004c566;
            }
          }
          iVar2 = *(int *)puVar12;
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar2 = *(int *)puVar12;
          }
          *(undefined4 *)(iVar14 + 0x58) = *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x68);
          uVar17 = ShowTooltip(iVar14,1);
        }
      }
    }
LAB_0004c566:
    iVar14 = *(int *)puVar12;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      uVar17 = func_0x00e97f1c();
      iVar14 = *(int *)puVar12;
    }
    *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0x3c) = 0;
    return uVar17;
  }
  if ((*(byte *)(iVar3 + 0xad) & 1) == 0) {
LAB_0004c1b0:
    UICamera.OnCustomInput::Invoke(iVar11,0);
    goto LAB_0004c1b8;
  }
  if (*(int *)(iVar3 + 0x60) == 0) {
    func_0x00e97f1c();
    iVar11 = **(int **)(*(int *)puVar12 + 0x50);
  }
  if (iVar11 != 0) goto LAB_0004c1b0;
LAB_0004c592:
  puVar8 = (undefined *)func_0x00e899f0();
  uStack_c0 = 0x4c597;
  puStack_d8 = puVar12;
  iStack_dc = iVar2;
  pppppiStack_c4 = &ppppiStack_98;
  if (cRam0141c1f8 == '\0') {
    uVar17 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar17;
    uVar17 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar17;
    cRam0141c1f8 = '\x01';
  }
  iVar14 = 0;
  if ((puVar8[0x11] == '\0') ||
     (fVar6 = (float)UnityEngine.Time::get_timeScale(0,0), _UNK_0004c868 <= fVar6)) {
    do {
      puVar12 = PTR_DAT_0127c758;
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = UnityEngine.Input::GetMouseButton(0,iVar14,0);
      if (iVar2 != 0) goto LAB_0004c65c;
      if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar12 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      iVar2 = UnityEngine.Input::GetMouseButtonUp(0,iVar14,0);
      if (iVar2 != 0) goto LAB_0004c65c;
      iVar14 = iVar14 + 1;
    } while (iVar14 < 3);
    iVar14 = 0;
  }
  else {
LAB_0004c65c:
    iVar14 = 1;
  }
  puVar12 = PTR_DAT_0127c7fc;
  iVar2 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)puVar12;
  }
  puVar15 = *(undefined **)(*(int *)(iVar2 + 0x50) + 100);
  if (puVar15 == (undefined *)0x0) goto LAB_0004cde8;
  if (*(int *)(puVar15 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piStack_108 = (int *)PTR_DAT_0127c758;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r11 = 0;
  UnityEngine.Input::get_mousePosition(&uStack_e8,0,0);
  iStack_11c = iStack_e0;
  uStack_118 = 0;
  UnityEngine.Vector2::op_Implicit(&uStack_f0,0,uStack_e8,uStack_e4);
  iVar2 = *(int *)(puVar15 + 0x10);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = uStack_f0;
    *(undefined4 *)(iVar2 + 0xc) = uStack_ec;
    puVar15 = *(undefined **)(*(int *)(*(int *)puVar12 + 0x50) + 100);
  }
  if (iVar2 == 0 || puVar15 == (undefined *)0x0) goto LAB_0004cde8;
  unaff_r6 = puVar15;
  if (*(int *)(puVar15 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    unaff_r6 = *(undefined **)(*(int *)(*(int *)puVar12 + 0x50) + 100);
    if (unaff_r6 == (undefined *)0x0) goto LAB_0004cde8;
  }
  if (*(int *)(unaff_r6 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar2 = *(int *)(unaff_r6 + 0x10);
  if (iVar2 == 0) goto LAB_0004cde8;
  unaff_r6 = (undefined *)0x0;
  iStack_11c = *(int *)(*(int *)(*(int *)puVar12 + 0x50) + 8);
  uStack_118 = *(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0xc);
  uStack_114 = 0;
  UnityEngine.Vector2::op_Subtraction
            (&uStack_f8,0,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc));
  iVar2 = *(int *)(puVar15 + 0x10);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x10) = uStack_f8;
    *(undefined4 *)(iVar2 + 0x14) = uStack_f4;
    puVar15 = *(undefined **)(*(int *)(*(int *)puVar12 + 0x50) + 100);
  }
  if (iVar2 == 0 || puVar15 == (undefined *)0x0) goto LAB_0004cde8;
  if (*(int *)(puVar15 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar2 = *(int *)(puVar15 + 0x10);
  puStack_10c = puVar8;
  if (iVar2 == 0) goto LAB_0004cde8;
  iStack_11c = *(int *)(*(int *)(*(int *)puVar12 + 0x50) + 0xc);
  uStack_118 = 0;
  puVar8 = (undefined *)
           UnityEngine.Vector2::op_Inequality
                     (0,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc),
                      *(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 8));
  puVar15 = *(undefined **)(*(int *)(*(int *)puVar12 + 0x50) + 100);
  if (puVar15 == (undefined *)0x0) goto LAB_0004cde8;
  if (*(int *)(puVar15 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar2 = *(int *)(puVar15 + 0x10);
  if (iVar2 == 0) goto LAB_0004cde8;
  iVar3 = *(int *)(*(int *)puVar12 + 0x50);
  uVar17 = *(undefined4 *)(iVar2 + 0xc);
  *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar2 + 8);
  *(undefined4 *)(iVar3 + 0xc) = uVar17;
  if (iVar14 == 1) {
    if (((*(byte *)(*piStack_108 + 0xad) & 1) != 0) && (*(int *)(*piStack_108 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::get_mousePosition(&uStack_104,0,0);
    iVar2 = *(int *)puVar12;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar12;
    }
    iStack_11c = *(int *)(iVar2 + 0x50) + 0x10;
    iVar2 = Raycast(iStack_11c,uStack_104,uStack_100,uStack_fc);
    iVar3 = *(int *)puVar12;
    if (iVar2 == 1) {
      if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar12;
      }
      iVar2 = UnityEngine.RaycastHit::get_collider(*(int *)(iVar3 + 0x50) + 0x10,0);
      if (iVar2 == 0) goto LAB_0004cde8;
      uVar17 = UnityEngine.Component::get_gameObject(iVar2,0);
      iVar3 = *(int *)puVar12;
    }
    else {
      if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar12;
      }
      uVar17 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x54);
    }
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar12;
    }
    *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x7c) = uVar17;
    iVar14 = UnityEngine.Object::op_Equality
                       (0,*(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0x7c),0,0);
    if (iVar14 == 1) {
      iVar14 = *(int *)puVar12;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar12;
      }
      *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0x50);
    }
    iVar14 = *(int *)puVar12;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar12;
    }
    iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 100);
    if (iVar14 == 0) goto LAB_0004cde8;
    if (*(int *)(iVar14 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar14 + 0x10) == 0) goto LAB_0004cde8;
    *(undefined4 *)(*(int *)(iVar14 + 0x10) + 0x24) =
         *(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0x7c);
  }
  iVar14 = 5;
  do {
    iVar2 = *(int *)puVar12;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar12;
    }
    unaff_r6 = *(undefined **)(*(int *)(iVar2 + 0x50) + 100);
    if (unaff_r6 == (undefined *)0x0) goto LAB_0004cde8;
    unaff_r11 = iVar14 - 4;
    puVar15 = unaff_r6;
    if (*(uint *)(unaff_r6 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      puVar15 = *(undefined **)(*(int *)(*(int *)puVar12 + 0x50) + 100);
      if (puVar15 == (undefined *)0x0) goto LAB_0004cde8;
    }
    if (*(int *)(puVar15 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(puVar15 + 0x10);
    if (iVar2 == 0) goto LAB_0004cde8;
    iVar3 = *(int *)(unaff_r6 + iVar14 * 4);
    if (iVar3 != 0) {
      uVar17 = *(undefined4 *)(iVar2 + 0xc);
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar2 + 8);
      *(undefined4 *)(iVar3 + 0xc) = uVar17;
      puVar15 = *(undefined **)(*(int *)(*(int *)puVar12 + 0x50) + 100);
    }
    if (iVar3 == 0 || puVar15 == (undefined *)0x0) goto LAB_0004cde8;
    unaff_r6 = puVar15;
    if (*(uint *)(puVar15 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(undefined **)(*(int *)(*(int *)puVar12 + 0x50) + 100);
      if (unaff_r6 == (undefined *)0x0) goto LAB_0004cde8;
    }
    if (*(int *)(unaff_r6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(unaff_r6 + 0x10);
    if (iVar2 == 0) goto LAB_0004cde8;
    iVar3 = *(int *)(puVar15 + iVar14 * 4);
    if (iVar3 != 0) {
      uVar17 = *(undefined4 *)(iVar2 + 0x14);
      *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
      *(undefined4 *)(iVar3 + 0x14) = uVar17;
      puVar15 = *(undefined **)(*(int *)(*(int *)puVar12 + 0x50) + 100);
    }
    if (iVar3 == 0 || puVar15 == (undefined *)0x0) goto LAB_0004cde8;
    unaff_r6 = puVar15;
    if (*(uint *)(puVar15 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(undefined **)(*(int *)(*(int *)puVar12 + 0x50) + 100);
      iVar3 = extraout_r1_01;
      if (unaff_r6 == (undefined *)0x0) goto LAB_0004cde8;
    }
    if (*(int *)(unaff_r6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar3 = extraout_r1_02;
    }
    iVar2 = *(int *)(unaff_r6 + 0x10);
    if (iVar2 != 0) {
      iVar3 = *(int *)(puVar15 + iVar14 * 4);
    }
    if (iVar2 == 0 || iVar3 == 0) goto LAB_0004cde8;
    *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
    iVar2 = iVar14 + -3;
    iVar14 = iVar14 + 1;
  } while (iVar2 < 3);
  iVar14 = 0;
  do {
    if (((*(byte *)(*piStack_108 + 0xad) & 1) != 0) && (*(int *)(*piStack_108 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = UnityEngine.Input::GetMouseButton(0,iVar14,0);
    unaff_r6 = puStack_10c;
    uVar17 = extraout_s0_12;
    if (iVar2 != 0) {
      iVar2 = 1;
      *(undefined4 *)(puStack_10c + 100) = 0;
      goto LAB_0004cbd6;
    }
    iVar14 = iVar14 + 1;
  } while (iVar14 < 3);
  cVar1 = puStack_10c[0x11];
  if ((cVar1 != '\0') && (puVar8 == (undefined *)0x1)) {
    if (puStack_10c[0x24] == '\0') {
LAB_0004cabc:
      if (*(float *)(unaff_r6 + 100) == 0.0) {
        iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(unaff_r6 + 0x58),0,0);
        uVar17 = extraout_s0_14;
        if (iVar2 == 1) {
          uVar17 = ShowTooltip(unaff_r6,0);
        }
      }
      else {
        uVar17 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
        uVar18 = FloatVectorAdd(CONCAT44(uVar17,uVar17),
                                CONCAT44(extraout_s1,*(undefined4 *)(unaff_r6 + 0x20)),2);
        uVar17 = (undefined4)uVar18;
        *(undefined4 *)(unaff_r6 + 100) = uVar17;
      }
    }
    else {
      iVar2 = *(int *)puVar12;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar12;
      }
      puVar15 = *(undefined **)(*(int *)(iVar2 + 0x50) + 100);
      if (puVar15 == (undefined *)0x0) goto LAB_0004cde8;
      iVar14 = *(int *)(*(int *)(iVar2 + 0x50) + 0x68);
      if (*(int *)(puVar15 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(puVar15 + 0x10) == 0) goto LAB_0004cde8;
      iVar2 = UnityEngine.Object::op_Inequality
                        (0,iVar14,*(undefined4 *)(*(int *)(puVar15 + 0x10) + 0x24),0);
      uVar17 = extraout_s0_13;
      if (iVar2 == 1) goto LAB_0004cabc;
    }
    cVar1 = unaff_r6[0x11];
  }
  if (cVar1 != '\0') {
    iVar3 = *(int *)puVar12;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar12;
    }
    iVar2 = 0;
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x68),0,0);
    uVar17 = extraout_s0_15;
    if (iVar3 == 1) {
      iVar2 = *(int *)puVar12;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar12;
      }
      puVar15 = *(undefined **)(*(int *)(iVar2 + 0x50) + 100);
      if (puVar15 == (undefined *)0x0) goto LAB_0004cde8;
      iVar14 = *(int *)(*(int *)(iVar2 + 0x50) + 0x68);
      if (*(int *)(puVar15 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(puVar15 + 0x10) == 0) goto LAB_0004cde8;
      iVar2 = 0;
      iVar14 = UnityEngine.Object::op_Inequality
                         (0,iVar14,*(undefined4 *)(*(int *)(puVar15 + 0x10) + 0x24),0);
      uVar17 = extraout_s0_16;
      if (iVar14 == 1) {
        iVar14 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(unaff_r6 + 0x58),0,0);
        if (iVar14 == 1) {
          ShowTooltip(unaff_r6,0);
        }
        iVar14 = *(int *)puVar12;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar12;
        }
        iVar2 = 0;
        uVar17 = Highlight(*(int *)(iVar14 + 0x50),*(undefined4 *)(*(int *)(iVar14 + 0x50) + 0x68),0
                          );
        *(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0x68) = 0;
      }
    }
LAB_0004cbd6:
    if (unaff_r6[0x11] != '\0') {
      puVar15 = (undefined *)0x0;
      puVar8 = (undefined *)0xffffffff;
      iStack_110 = iVar2;
      puStack_10c = unaff_r6;
      do {
        if (((*(byte *)(*piStack_108 + 0xad) & 1) != 0) && (*(int *)(*piStack_108 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r6 = (undefined *)UnityEngine.Input::GetMouseButtonDown(0,puVar15,0);
        iVar14 = UnityEngine.Input::GetMouseButtonUp(0,puVar15,0);
        iVar2 = *(int *)puVar12;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar2 = *(int *)puVar12;
        }
        iVar2 = *(int *)(iVar2 + 0x50);
        unaff_r11 = *(uint *)(iVar2 + 100);
        if (unaff_r11 == 0) goto LAB_0004cde8;
        if (*(undefined **)(unaff_r11 + 0xc) <= puVar15) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar2 = *(int *)(*(int *)puVar12 + 0x50);
        }
        *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(unaff_r11 + (int)puVar15 * 4 + 0x10);
        iVar2 = *(int *)puVar12;
        iVar3 = *(int *)(iVar2 + 0x50);
        *(undefined **)(iVar3 + 0x44) = puVar8;
        if (unaff_r6 == (undefined *)0x1) {
          if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *(int *)(*(int *)puVar12 + 0x50);
          }
          if (*(int *)(iVar3 + 0x48) == 0) goto LAB_0004cde8;
          *(undefined4 *)(*(int *)(iVar3 + 0x48) + 0x20) = *(undefined4 *)(iVar3 + 0x40);
        }
        else {
          if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *(int *)(*(int *)puVar12 + 0x50);
          }
          if (*(int *)(iVar3 + 0x48) == 0) goto LAB_0004cde8;
          iVar2 = UnityEngine.Object::op_Inequality
                            (0,*(undefined4 *)(*(int *)(iVar3 + 0x48) + 0x28),0,0);
          if (iVar2 == 1) {
            iVar2 = *(int *)puVar12;
            if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar2 = *(int *)puVar12;
            }
            iVar3 = *(int *)(*(int *)(iVar2 + 0x50) + 0x48);
            if (iVar3 == 0) goto LAB_0004cde8;
            *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x40) = *(undefined4 *)(iVar3 + 0x20);
          }
        }
        uVar17 = ProcessTouch(puStack_10c,unaff_r6,iVar14);
        unaff_r6 = puStack_10c;
        iVar14 = iStack_110;
        puVar15 = puVar15 + 1;
        puVar8 = puVar8 + -1;
      } while ((int)puVar15 < 3);
      iVar2 = *(int *)puVar12;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        uVar17 = func_0x00e97f1c();
        iVar2 = *(int *)puVar12;
      }
      *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x48) = 0;
      if (unaff_r6[0x11] != '\0' && iVar14 == 0) {
        iVar2 = *(int *)puVar12;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar2 = *(int *)puVar12;
        }
        puVar15 = *(undefined **)(*(int *)(iVar2 + 0x50) + 100);
        if (puVar15 != (undefined *)0x0) {
          iVar14 = *(int *)(*(int *)(iVar2 + 0x50) + 0x68);
          if (*(int *)(puVar15 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(puVar15 + 0x10) != 0) {
            iVar14 = UnityEngine.Object::op_Inequality
                               (0,iVar14,*(undefined4 *)(*(int *)(puVar15 + 0x10) + 0x24),0);
            if (iVar14 != 1) {
              return extraout_s0_17;
            }
            uVar17 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
            uVar18 = FloatVectorAdd(CONCAT44(uVar17,uVar17),
                                    CONCAT44(extraout_s1_00,*(undefined4 *)(unaff_r6 + 0x20)),2);
            uVar17 = (undefined4)uVar18;
            *(undefined4 *)(unaff_r6 + 100) = uVar17;
            iVar14 = *(int *)puVar12;
            if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
              uVar17 = func_0x00e97f1c();
              iVar14 = *(int *)puVar12;
            }
            iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 100);
            if (iVar14 != 0) {
              if (*(int *)(iVar14 + 0xc) == 0) {
                func_0x00e89b48();
                uVar17 = func_0x00e89944();
              }
              if (*(int *)(iVar14 + 0x10) != 0) {
                *(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0x68) =
                     *(undefined4 *)(*(int *)(iVar14 + 0x10) + 0x24);
                uVar17 = Highlight(uVar17,*(int *)(*(int *)puVar12 + 0x50),
                                   *(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0x68),1);
                return uVar17;
              }
            }
          }
        }
LAB_0004cde8:
        iVar2 = func_0x00e899f0();
        uStack_120 = 0x4cded;
        puStack_138 = puVar12;
        iStack_1c8 = iVar2;
        puStack_13c = puVar8;
        uStack_134 = unaff_r11;
        iStack_130 = iVar14;
        puStack_12c = puVar15;
        puStack_128 = unaff_r6;
        ppppppiStack_124 = &pppppiStack_c4;
        if (cRam0141c1fc == '\0') {
          uVar17 = func_0x00e8e7f8(0x3b);
          *(undefined4 *)PTR_DAT_0127c758 = uVar17;
          uVar17 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar17;
          cRam0141c1fc = '\x01';
        }
        puVar12 = PTR_DAT_0127c7fc;
        uStack_150 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_14c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_148 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puStack_1c4 = &uStack_154;
        iVar14 = 0;
        uStack_154 = 0;
        lStack_164 = (ulonglong)uStack_150 << 0x20;
        uStack_15c = CONCAT44(uStack_148,uStack_14c);
        uStack_144 = 0;
        piStack_1bc = (int *)PTR_DAT_0127c758;
        while( true ) {
          if (((*(byte *)(*piStack_1bc + 0xad) & 1) != 0) && (*(int *)(*piStack_1bc + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = UnityEngine.Input::get_touchCount(0,0);
          if (iVar3 <= iVar14) {
            return extraout_s0_18;
          }
          if (((*(byte *)(*piStack_1bc + 0xad) & 1) != 0) && (*(int *)(*piStack_1bc + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::GetTouch(&lStack_18c,0,iVar14,0);
          *puStack_1c4 = uStack_17c;
          puStack_1c4[1] = uStack_178;
          puStack_1c4[2] = uStack_174;
          puStack_1c4[3] = uStack_170;
          lStack_164 = lStack_18c;
          uStack_15c = uStack_184;
          uStack_144 = uStack_16c;
          if (*(char *)(iVar2 + 0x13) == '\0') {
            iVar3 = 1;
          }
          else {
            iVar3 = UnityEngine.Touch::get_fingerId(&lStack_164,0);
          }
          iVar2 = *(int *)puVar12;
          iVar11 = 0xffff;
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar2 = *(int *)puVar12;
          }
          iVar2 = *(int *)(iVar2 + 0x50);
          *(int *)(iVar2 + 0x44) = iVar3;
          uVar17 = GetTouch(iVar2,iVar3);
          *(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0x48) = uVar17;
          iVar2 = UnityEngine.Touch::get_phase(&lStack_164,0);
          if (iVar2 == 0) {
            bVar16 = true;
          }
          else {
            iVar2 = *(int *)puVar12;
            if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar2 = *(int *)puVar12;
            }
            iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 0x48);
            if (iVar2 == 0) break;
            bVar16 = *(char *)(iVar2 + 0x38) != '\0';
          }
          iVar2 = UnityEngine.Touch::get_phase(&lStack_164,0);
          if (iVar2 == 4) {
            iStack_1c0 = 1;
          }
          else {
            iVar2 = UnityEngine.Touch::get_phase(&lStack_164,0);
            iStack_1c0 = 0;
            if (iVar2 == 3) {
              iStack_1c0 = 1;
            }
          }
          iVar2 = *(int *)puVar12;
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar2 = *(int *)puVar12;
          }
          iVar3 = *(int *)(*(int *)(iVar2 + 0x50) + 0x48);
          if (iVar3 == 0) break;
          *(undefined1 *)(iVar3 + 0x38) = 0;
          if (bVar16 == true) {
            iVar4 = iVar3;
            if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)(*(int *)(*(int *)puVar12 + 0x50) + 0x48);
            }
            UnityEngine.Vector2::get_zero(&uStack_194,0,0);
            iVar3 = 0;
            if (iVar4 == 0) break;
            uVar17 = uStack_194;
            uVar5 = uStack_190;
            iVar3 = iVar4;
          }
          else {
            if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *(int *)(*(int *)(*(int *)puVar12 + 0x50) + 0x48);
            }
            UnityEngine.Touch::get_position(&uStack_19c,&lStack_164,0);
            iVar2 = *(int *)(*(int *)(*(int *)puVar12 + 0x50) + 0x48);
            if (iVar2 == 0) break;
            iStack_1d8 = *(int *)(iVar2 + 8);
            uStack_1d4 = *(undefined4 *)(iVar2 + 0xc);
            uStack_1d0 = 0;
            UnityEngine.Vector2::op_Subtraction(&uStack_1a4,0,uStack_19c,uStack_198);
            if (iVar3 == 0) break;
            uVar17 = uStack_1a4;
            uVar5 = uStack_1a0;
          }
          *(undefined4 *)(iVar3 + 0x10) = uVar17;
          *(undefined4 *)(iVar3 + 0x14) = uVar5;
          iVar2 = *(int *)puVar12;
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar2 = *(int *)puVar12;
          }
          iVar3 = *(int *)(*(int *)(iVar2 + 0x50) + 0x48);
          iVar2 = UnityEngine.Touch::get_position(&uStack_1ac,&lStack_164,0);
          if (iVar3 != 0) {
            *(undefined4 *)(iVar3 + 8) = uStack_1ac;
            *(undefined4 *)(iVar3 + 0xc) = uStack_1a8;
            iVar2 = *(int *)(*(int *)(*(int *)puVar12 + 0x50) + 0x48);
          }
          if (iVar3 == 0 || iVar2 == 0) break;
          iStack_1d8 = 0;
          UnityEngine.Vector2::op_Implicit
                    (&uStack_1b8,0,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc));
          iStack_1d8 = *(int *)(*(int *)puVar12 + 0x50) + 0x10;
          iVar2 = Raycast(iStack_1d8,uStack_1b8,uStack_1b4,uStack_1b0);
          iVar4 = *(int *)puVar12;
          if (iVar2 == 1) {
            if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar12;
            }
            iVar2 = UnityEngine.RaycastHit::get_collider(*(int *)(iVar4 + 0x50) + 0x10,0);
            if (iVar2 == 0) break;
            uVar17 = UnityEngine.Component::get_gameObject(iVar2,0);
            iVar4 = *(int *)puVar12;
          }
          else {
            if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar12;
            }
            uVar17 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x54);
          }
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar12;
          }
          *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x7c) = uVar17;
          iVar2 = UnityEngine.Object::op_Equality
                            (0,*(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0x7c),0,0);
          if (iVar2 == 1) {
            iVar2 = *(int *)puVar12;
            if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar2 = *(int *)puVar12;
            }
            *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x7c) =
                 *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x50);
          }
          iVar2 = iStack_1c8;
          iVar3 = *(int *)puVar12;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *(int *)puVar12;
          }
          iVar9 = *(int *)(iVar3 + 0x50);
          iVar10 = *(int *)(iVar9 + 0x48);
          iVar4 = 0;
          if (iVar10 != 0) {
            *(undefined4 *)(iVar10 + 0x24) = *(undefined4 *)(iVar9 + 0x7c);
            iVar9 = *(int *)(*(int *)puVar12 + 0x50);
            iVar4 = *(int *)(iVar9 + 0x48);
          }
          iVar3 = iVar2;
          if (iVar10 == 0 || iVar4 == 0) break;
          uVar17 = *(undefined4 *)(iVar4 + 0xc);
          *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar4 + 8);
          *(undefined4 *)(iVar9 + 0xc) = uVar17;
          iVar4 = *(int *)puVar12;
          if (bVar16 == true) {
            if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar12;
            }
            iVar9 = *(int *)(*(int *)(iVar4 + 0x50) + 0x48);
            if (iVar9 == 0) break;
            *(undefined4 *)(iVar9 + 0x20) = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x40);
          }
          else {
            if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar12;
            }
            iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x48);
            if (iVar4 == 0) break;
            iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x28),0,0);
            if (iVar4 == 1) {
              iVar4 = *(int *)puVar12;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar4 = *(int *)puVar12;
              }
              iVar9 = *(int *)(*(int *)(iVar4 + 0x50) + 0x48);
              if (iVar9 == 0) break;
              *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x40) = *(undefined4 *)(iVar9 + 0x20);
            }
          }
          iVar3 = UnityEngine.Touch::get_tapCount(&lStack_164,0);
          uVar17 = extraout_s0_19;
          if (1 < iVar3) {
            iVar3 = *(int *)puVar12;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *(int *)puVar12;
            }
            iVar4 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
            uVar17 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
            iVar11 = iVar2;
            iVar3 = 0;
            if (iVar4 == 0) break;
            *(undefined4 *)(iVar4 + 0x30) = uVar17;
          }
          iVar3 = iStack_1c0;
          uVar17 = ProcessTouch(uVar17,iVar2,bVar16,iStack_1c0);
          if (iVar3 == 1) {
            iVar3 = *(int *)puVar12;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *(int *)puVar12;
            }
            uVar17 = RemoveTouch(*(int *)(iVar3 + 0x50),
                                 *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x44));
          }
          iVar3 = *(int *)puVar12;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            uVar17 = func_0x00e97f1c();
            iVar3 = *(int *)puVar12;
          }
          iVar14 = iVar14 + 1;
          *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x48) = 0;
          if (*(char *)(iVar2 + 0x13) == '\0') {
            return uVar17;
          }
        }
        uVar18 = func_0x00e899f0();
        iVar2 = (int)uVar18;
        uStack_1dc = 0x4d273;
        puStack_1ec = puVar12;
        iStack_1f0 = iVar14;
        iStack_1e8 = iVar11;
        iStack_1e4 = iVar3;
        ppppppiStack_1e0 = (int ******)&ppppppiStack_124;
        if (cRam0141c208 == '\0') {
          uVar17 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar17;
          uVar17 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar17;
          uVar17 = func_0x00e8f1d0(0xa5);
          *(undefined4 *)PTR_DAT_0127cd54 = uVar17;
          cRam0141c208 = '\x01';
        }
        *(undefined4 *)(iVar2 + 100) = 0;
        uVar5 = *(undefined4 *)(iVar2 + 0x58);
        auStack_1f4[0] = (undefined1)((ulonglong)uVar18 >> 0x20);
        uVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_1f4);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar17 = Notify(PTR_DAT_0127cd54,uVar5,*(undefined4 *)PTR_DAT_0127cd54,uVar17);
        if ((int)((ulonglong)uVar18 >> 0x20) == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 0;
        }
        return uVar17;
      }
    }
  }
  return uVar17;
}



// void UICamera__Awake (UICamera_o* __this, const MethodInfo* method);
// RVA 0x47b90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 UICamera::Awake(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  undefined *puVar8;
  int iVar9;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar10;
  int extraout_r2;
  int extraout_r2_00;
  int iVar11;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined *puVar12;
  uint uVar13;
  int unaff_r5;
  undefined *puVar14;
  int iVar15;
  undefined *unaff_r6;
  int iVar16;
  uint unaff_r11;
  bool bVar17;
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
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar18;
  undefined1 auStack_1dc [4];
  int iStack_1d8;
  undefined *puStack_1d4;
  int iStack_1d0;
  int iStack_1cc;
  undefined4 ******ppppppuStack_1c8;
  undefined4 uStack_1c4;
  int iStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  int iStack_1b0;
  undefined4 *puStack_1ac;
  int iStack_1a8;
  int *piStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  longlong lStack_174;
  undefined8 uStack_16c;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined8 uStack_154;
  longlong lStack_14c;
  undefined8 uStack_144;
  undefined4 uStack_13c;
  uint uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined8 uStack_12c;
  undefined *puStack_124;
  undefined *puStack_120;
  uint uStack_11c;
  int iStack_118;
  undefined *puStack_114;
  undefined *puStack_110;
  undefined4 *****pppppuStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  undefined *puStack_f4;
  int *piStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined *puStack_c0;
  undefined4 ****ppppuStack_ac;
  undefined4 uStack_a8;
  float fStack_a0;
  undefined4 ***pppuStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined *puStack_5c;
  undefined4 **ppuStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined *puStack_48;
  int iStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 auStack_2c [3];
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  puVar12 = (undefined *)0x141c1e8;
  if (cRam0141c1e8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    uVar2 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar2;
    uVar2 = func_0x00e8e7f8(0xa8);
    *(undefined4 *)PTR_DAT_0127ca58 = uVar2;
    uVar2 = func_0x00e8e864(0xda);
    *(undefined4 *)PTR_DAT_0127ccd0 = uVar2;
    uVar2 = func_0x00e8e864(0x800000db);
    *(undefined4 *)PTR_DAT_0127ca50 = uVar2;
    uVar2 = func_0x00e8e864(0x800000dc);
    *(undefined4 *)PTR_DAT_0127cb84 = uVar2;
    cRam0141c1e8 = '\x01';
  }
  iVar3 = get_cachedCamera(param_1);
  if (iVar3 != 0) {
    UnityEngine.Camera::set_eventMask(iVar3,0,0);
    iVar3 = UnityEngine.Application::get_platform(0,0);
    if ((iVar3 == 0xb) || (iVar3 = UnityEngine.Application::get_platform(0,0), iVar3 == 8)) {
      *(undefined2 *)(param_1 + 0x11) = 0x100;
      iVar3 = UnityEngine.Application::get_platform(0,0);
      if (iVar3 == 8) {
        *(undefined2 *)(param_1 + 0x14) = 0;
      }
    }
    else {
      iVar3 = UnityEngine.Application::get_platform(0,0);
      if ((iVar3 == 9) || (iVar3 = UnityEngine.Application::get_platform(0,0), iVar3 == 10)) {
        *(undefined2 *)(param_1 + 0x11) = 0;
        *(undefined2 *)(param_1 + 0x14) = 0x100;
      }
      else {
        iVar3 = UnityEngine.Application::get_platform(0,0);
        if ((iVar3 == 7) || (iVar3 = UnityEngine.Application::get_platform(0,0), iVar3 == 0)) {
          *(undefined1 *)(param_1 + 0x68) = 1;
        }
      }
    }
    puVar12 = PTR_DAT_0127c7fc;
    iVar3 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar12;
    }
    iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 100);
    unaff_r5 = 0;
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar3 = *(int *)(iVar3 + 0x10);
      unaff_r5 = 0;
      if (iVar3 != 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        UnityEngine.Input::get_mousePosition(auStack_2c,0,0);
        *(undefined4 *)(iVar3 + 8) = auStack_2c[0];
        iVar3 = *(int *)(*(int *)(*(int *)puVar12 + 0x50) + 100);
        unaff_r5 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar3 + 0x10);
          unaff_r5 = 0;
          if (iVar3 != 0) {
            UnityEngine.Input::get_mousePosition(auStack_38,0,0);
            *(undefined4 *)(iVar3 + 0xc) = uStack_34;
            unaff_r5 = *(int *)(*(int *)(*(int *)puVar12 + 0x50) + 100);
            if (unaff_r5 != 0) {
              iVar3 = extraout_r1;
              iVar11 = extraout_r2;
              uVar2 = extraout_r3;
              if (*(int *)(unaff_r5 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                iVar3 = extraout_r1_00;
                iVar11 = extraout_r2_00;
                uVar2 = extraout_r3_00;
              }
              iVar4 = *(int *)(unaff_r5 + 0x10);
              bVar17 = iVar4 != 0;
              uVar5 = 0;
              if (bVar17) {
                iVar3 = *(int *)(*(int *)puVar12 + 0x50);
                uVar2 = *(undefined4 *)(iVar4 + 0xc);
                uVar5 = *(undefined4 *)(iVar4 + 8);
              }
              if (bVar17) {
                *(undefined4 *)(iVar3 + 8) = uVar5;
                *(undefined4 *)(iVar3 + 0xc) = uVar2;
                iVar11 = *(int *)(*(int *)(*(int *)puVar12 + 0x50) + 0x58);
              }
              if (bVar17 && iVar11 != 0) {
                func_0x00e97d5c(&uStack_20,0x16);
                (*(code *)*puStack_1c)(uStack_20,param_1);
                iVar3 = *(int *)puVar12;
                puVar12 = *(undefined **)PTR_DAT_0127ccd0;
                unaff_r5 = *(int *)(*(int *)(iVar3 + 0x50) + 0x58);
                unaff_r6 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca58);
                System.Comparison<Graphic>::_ctor
                          (unaff_r6,0,puVar12,*(undefined4 *)PTR_DAT_0127ca50);
                if (unaff_r5 != 0) {
                  System.Collections.Generic.List<Graphic>::Sort
                            (unaff_r5,unaff_r6,*(undefined4 *)PTR_DAT_0127cb84);
                  iVar3 = UnityEngine.LayerMask::op_Implicit(0,*(undefined4 *)(param_1 + 0x18),0);
                  if (iVar3 != -1) {
                    return extraout_s0;
                  }
                  iVar3 = get_cachedCamera(param_1);
                  if (iVar3 != 0) {
                    uVar2 = UnityEngine.Camera::get_cullingMask(iVar3,0);
                    uVar2 = UnityEngine.LayerMask::op_Implicit(0,uVar2,0);
                    *(undefined4 *)(param_1 + 0x18) = uVar2;
                    return extraout_s0_00;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar2 = func_0x00e899f0();
  uStack_3c = 0x4be33;
  puStack_48 = puVar12;
  iStack_44 = unaff_r5;
  puStack_40 = auStack_2c + 9;
  if (cRam0141c1ec == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar3;
    cRam0141c1ec = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar3 + 0x50) + 0x58) != 0) {
    func_0x00e97d5c(&uStack_50,0x1a);
    uVar2 = (*(code *)*puStack_4c)(uStack_50,uVar2);
    return uVar2;
  }
  iVar3 = func_0x00e899f0();
  uStack_54 = 0x4beb5;
  uStack_60 = 0x141c1ec;
  uVar5 = extraout_s0_01;
  uStack_64 = uVar2;
  puStack_5c = unaff_r6;
  ppuStack_58 = &puStack_40;
  if (cRam0141c1f0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar2;
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141c1f0 = '\x01';
    uVar5 = extraout_s0_02;
  }
  if (*(char *)(iVar3 + 0x11) == '\0') {
    return uVar5;
  }
  iVar11 = UnityEngine.Application::get_isPlaying(0,0);
  if (iVar11 != 1) {
    return extraout_s0_03;
  }
  iVar3 = get_handlesEvents(iVar3);
  if (iVar3 != 1) {
    return extraout_s0_04;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  UnityEngine.Input::get_mousePosition(&uStack_70,0,0);
  puVar12 = PTR_DAT_0127c7fc;
  iVar3 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar12;
  }
  iStack_78 = *(int *)(iVar3 + 0x50) + 0x10;
  iVar3 = Raycast(iStack_78,uStack_70,uStack_6c,uStack_68);
  iVar11 = *(int *)puVar12;
  if (iVar3 == 1) {
    if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar12;
    }
    iVar3 = UnityEngine.RaycastHit::get_collider(*(int *)(iVar11 + 0x50) + 0x10,0);
    if (iVar3 != 0) {
      uVar2 = UnityEngine.Component::get_gameObject(iVar3,0);
      iVar11 = *(int *)puVar12;
      goto LAB_0004bfc6;
    }
  }
  else {
    if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar12;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x54);
LAB_0004bfc6:
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar12;
    }
    *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x7c) = uVar2;
    uVar13 = 0;
    iVar3 = UnityEngine.Object::op_Equality
                      (0,*(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0x7c),0,0);
    uVar2 = extraout_s0_05;
    if (iVar3 == 1) {
      iVar3 = *(int *)puVar12;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        uVar2 = func_0x00e97f1c();
        iVar3 = *(int *)puVar12;
      }
      uVar13 = 0;
      *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x50);
    }
    while( true ) {
      iVar3 = *(int *)puVar12;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        uVar2 = func_0x00e97f1c();
        iVar3 = *(int *)puVar12;
      }
      unaff_r6 = *(undefined **)(*(int *)(iVar3 + 0x50) + 100);
      if (unaff_r6 == (undefined *)0x0) break;
      if (*(uint *)(unaff_r6 + 0xc) <= uVar13) {
        func_0x00e89b48();
        uVar2 = func_0x00e89944();
      }
      iVar3 = uVar13 * 4;
      if (*(int *)(unaff_r6 + iVar3 + 0x10) == 0) break;
      uVar13 = uVar13 + 1;
      *(undefined4 *)(*(int *)(unaff_r6 + iVar3 + 0x10) + 0x24) =
           *(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0x7c);
      if (2 < (int)uVar13) {
        return uVar2;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_7c = 0x4c05b;
  pppuStack_80 = &ppuStack_58;
  if (cRam0141c1f4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    uVar2 = func_0x00e8e7f8(0x3b);
    unaff_r6 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c758 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar2;
    uVar2 = func_0x00e8f1d0(0xa3);
    *(undefined4 *)PTR_DAT_0127cd4c = uVar2;
    uVar2 = func_0x00e8f1d0(0x77);
    *(undefined4 *)PTR_DAT_0127c8dc = uVar2;
    uVar2 = func_0x00e8f1d0(0x79);
    cRam0141c1f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e4 = uVar2;
  }
  iVar11 = UnityEngine.Application::get_isPlaying(0,0);
  if (iVar11 != 1) {
    return extraout_s0_06;
  }
  iVar11 = get_handlesEvents(iVar3);
  puVar12 = PTR_DAT_0127c7fc;
  if (iVar11 != 1) {
    return extraout_s0_07;
  }
  iVar11 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar12;
  }
  *(int *)(*(int *)(iVar11 + 0x50) + 0x3c) = iVar3;
  if (*(char *)(iVar3 + 0x11) == '\0') {
    if (*(char *)(iVar3 + 0x12) != '\0') {
      if (*(char *)(iVar3 + 0x68) != '\0') goto LAB_0004c160;
      goto LAB_0004c16a;
    }
  }
  else {
LAB_0004c160:
    ProcessMouse(iVar3);
    if (*(char *)(iVar3 + 0x12) != '\0') {
LAB_0004c16a:
      ProcessTouches(iVar3);
    }
  }
  iVar11 = *(int *)puVar12;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar12;
  }
  iVar4 = **(int **)(iVar11 + 0x50);
  if (iVar4 == 0) {
LAB_0004c1b8:
    if (*(char *)(iVar3 + 0x11) != '\0') {
      iVar11 = *(int *)puVar12;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar12;
      }
      iVar11 = UnityEngine.Object::op_Inequality
                         (0,*(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x60),0,0);
      if (iVar11 == 1) {
        iVar11 = *(int *)(iVar3 + 0x50);
        if (iVar11 == 0) {
LAB_0004c21c:
          iVar11 = *(int *)(iVar3 + 0x54);
          if (iVar11 != 0) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar11 = UnityEngine.Input::GetKeyDown(0,iVar11,0);
            if (iVar11 == 1) goto LAB_0004c250;
          }
        }
        else {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar11 = UnityEngine.Input::GetKeyDown(0,iVar11,0);
          if (iVar11 == 0) goto LAB_0004c21c;
LAB_0004c250:
          iVar11 = *(int *)puVar12;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            iVar11 = func_0x00e97f1c();
          }
          set_selectedObject(iVar11,0);
        }
      }
    }
    iVar11 = *(int *)puVar12;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar12;
    }
    iVar11 = UnityEngine.Object::op_Inequality
                       (0,*(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x60),0,0);
    unaff_r6 = PTR_DAT_0127c758;
    if (iVar11 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar11 = UnityEngine.Input::get_inputString(0,0);
      if (*(char *)(iVar3 + 0x14) != '\0') {
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = UnityEngine.Input::GetKeyDown(0,0x7f,0);
        if (iVar4 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar11 = System.String::Concat(0,iVar11,*(undefined4 *)PTR_DAT_0127cd4c,0);
        }
      }
      if (iVar11 == 0) goto LAB_0004c592;
      iVar4 = System.String::get_Length(iVar11,0);
      if (0 < iVar4) {
        if ((*(char *)(iVar3 + 0x24) == '\0') &&
           (iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x58),0,0),
           iVar4 == 1)) {
          ShowTooltip(iVar3,0);
        }
        iVar4 = *(int *)puVar12;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar12;
        }
        Notify(*(int *)(iVar4 + 0x50),*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x60),
               *(undefined4 *)PTR_DAT_0127c8dc,iVar11);
      }
    }
    else {
      iVar11 = *(int *)puVar12;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar12;
      }
      *(undefined1 *)(*(int *)(iVar11 + 0x50) + 0x4c) = 0;
    }
    iVar11 = *(int *)puVar12;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar12;
    }
    iVar11 = UnityEngine.Object::op_Inequality
                       (0,*(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x60),0,0);
    uVar2 = extraout_s0_08;
    if (iVar11 == 1) {
      uVar2 = ProcessOthers(iVar3);
    }
    if (*(char *)(iVar3 + 0x11) != '\0') {
      iVar11 = *(int *)puVar12;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar12;
      }
      iVar11 = UnityEngine.Object::op_Inequality
                         (0,*(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x68),0,0);
      puVar8 = PTR_DAT_0127c758;
      uVar2 = extraout_s0_09;
      if (iVar11 == 1) {
        uVar2 = *(undefined4 *)(iVar3 + 0x3c);
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        fVar6 = (float)UnityEngine.Input::GetAxis(0,uVar2,0);
        uVar2 = extraout_s0_10;
        if (fVar6 != 0.0) {
          iVar11 = *(int *)puVar12;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            uVar2 = func_0x00e97f1c();
            iVar11 = *(int *)puVar12;
          }
          uVar5 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x68);
          fStack_a0 = fVar6;
          uVar2 = func_0x00e91990(uVar2,*(undefined4 *)PTR_DAT_0127c378,&fStack_a0);
          uVar2 = Notify(uVar2,uVar5,*(undefined4 *)PTR_DAT_0127c8e4,uVar2);
        }
        iVar11 = *(int *)puVar12;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          uVar2 = func_0x00e97f1c();
          iVar11 = *(int *)puVar12;
        }
        if ((*(char *)(*(int *)(iVar11 + 0x50) + 4) != '\0') &&
           (fVar6 = *(float *)(iVar3 + 100), fVar6 != 0.0)) {
          fVar7 = (float)UnityEngine.Time::get_realtimeSinceStartup(0,0);
          if (fVar7 <= fVar6) {
            iVar11 = *(int *)puVar8;
            if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar11 = UnityEngine.Input::GetKey(0,0x130,0);
            if (iVar11 == 0) {
              iVar11 = *(int *)puVar8;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar11 = UnityEngine.Input::GetKey(0,0x12f,0);
              uVar2 = extraout_s0_11;
              if (iVar11 != 1) goto LAB_0004c566;
            }
          }
          iVar11 = *(int *)puVar12;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar11 = *(int *)puVar12;
          }
          *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x68);
          uVar2 = ShowTooltip(iVar3,1);
        }
      }
    }
LAB_0004c566:
    iVar3 = *(int *)puVar12;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      uVar2 = func_0x00e97f1c();
      iVar3 = *(int *)puVar12;
    }
    *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x3c) = 0;
    return uVar2;
  }
  if ((*(byte *)(iVar11 + 0xad) & 1) == 0) {
LAB_0004c1b0:
    UICamera.OnCustomInput::Invoke(iVar4,0);
    goto LAB_0004c1b8;
  }
  if (*(int *)(iVar11 + 0x60) == 0) {
    func_0x00e97f1c();
    iVar4 = **(int **)(*(int *)puVar12 + 0x50);
  }
  if (iVar4 != 0) goto LAB_0004c1b0;
LAB_0004c592:
  puVar8 = (undefined *)func_0x00e899f0();
  uStack_a8 = 0x4c597;
  puStack_c0 = puVar12;
  iStack_c4 = param_1;
  ppppuStack_ac = &pppuStack_80;
  if (cRam0141c1f8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar2;
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141c1f8 = '\x01';
  }
  iVar3 = 0;
  if ((puVar8[0x11] == '\0') ||
     (fVar6 = (float)UnityEngine.Time::get_timeScale(0,0), _UNK_0004c868 <= fVar6)) {
    do {
      puVar12 = PTR_DAT_0127c758;
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar11 = UnityEngine.Input::GetMouseButton(0,iVar3,0);
      if (iVar11 != 0) goto LAB_0004c65c;
      if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar12 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      iVar11 = UnityEngine.Input::GetMouseButtonUp(0,iVar3,0);
      if (iVar11 != 0) goto LAB_0004c65c;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 3);
    iVar3 = 0;
  }
  else {
LAB_0004c65c:
    iVar3 = 1;
  }
  puVar12 = PTR_DAT_0127c7fc;
  iVar11 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar12;
  }
  puVar14 = *(undefined **)(*(int *)(iVar11 + 0x50) + 100);
  if (puVar14 == (undefined *)0x0) goto LAB_0004cde8;
  if (*(int *)(puVar14 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piStack_f0 = (int *)PTR_DAT_0127c758;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r11 = 0;
  UnityEngine.Input::get_mousePosition(&uStack_d0,0,0);
  iStack_104 = iStack_c8;
  uStack_100 = 0;
  UnityEngine.Vector2::op_Implicit(&uStack_d8,0,uStack_d0,uStack_cc);
  iVar11 = *(int *)(puVar14 + 0x10);
  if (iVar11 != 0) {
    *(undefined4 *)(iVar11 + 8) = uStack_d8;
    *(undefined4 *)(iVar11 + 0xc) = uStack_d4;
    puVar14 = *(undefined **)(*(int *)(*(int *)puVar12 + 0x50) + 100);
  }
  if (iVar11 == 0 || puVar14 == (undefined *)0x0) goto LAB_0004cde8;
  unaff_r6 = puVar14;
  if (*(int *)(puVar14 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    unaff_r6 = *(undefined **)(*(int *)(*(int *)puVar12 + 0x50) + 100);
    if (unaff_r6 == (undefined *)0x0) goto LAB_0004cde8;
  }
  if (*(int *)(unaff_r6 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar11 = *(int *)(unaff_r6 + 0x10);
  if (iVar11 == 0) goto LAB_0004cde8;
  unaff_r6 = (undefined *)0x0;
  iStack_104 = *(int *)(*(int *)(*(int *)puVar12 + 0x50) + 8);
  uStack_100 = *(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0xc);
  uStack_fc = 0;
  UnityEngine.Vector2::op_Subtraction
            (&uStack_e0,0,*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0xc));
  iVar11 = *(int *)(puVar14 + 0x10);
  if (iVar11 != 0) {
    *(undefined4 *)(iVar11 + 0x10) = uStack_e0;
    *(undefined4 *)(iVar11 + 0x14) = uStack_dc;
    puVar14 = *(undefined **)(*(int *)(*(int *)puVar12 + 0x50) + 100);
  }
  if (iVar11 == 0 || puVar14 == (undefined *)0x0) goto LAB_0004cde8;
  if (*(int *)(puVar14 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar11 = *(int *)(puVar14 + 0x10);
  puStack_f4 = puVar8;
  if (iVar11 == 0) goto LAB_0004cde8;
  iStack_104 = *(int *)(*(int *)(*(int *)puVar12 + 0x50) + 0xc);
  uStack_100 = 0;
  puVar8 = (undefined *)
           UnityEngine.Vector2::op_Inequality
                     (0,*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0xc),
                      *(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 8));
  puVar14 = *(undefined **)(*(int *)(*(int *)puVar12 + 0x50) + 100);
  if (puVar14 == (undefined *)0x0) goto LAB_0004cde8;
  if (*(int *)(puVar14 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar11 = *(int *)(puVar14 + 0x10);
  if (iVar11 == 0) goto LAB_0004cde8;
  iVar4 = *(int *)(*(int *)puVar12 + 0x50);
  uVar2 = *(undefined4 *)(iVar11 + 0xc);
  *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar11 + 8);
  *(undefined4 *)(iVar4 + 0xc) = uVar2;
  if (iVar3 == 1) {
    if (((*(byte *)(*piStack_f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::get_mousePosition(&uStack_ec,0,0);
    iVar11 = *(int *)puVar12;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar12;
    }
    iStack_104 = *(int *)(iVar11 + 0x50) + 0x10;
    iVar11 = Raycast(iStack_104,uStack_ec,uStack_e8,uStack_e4);
    iVar4 = *(int *)puVar12;
    if (iVar11 == 1) {
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar12;
      }
      iVar11 = UnityEngine.RaycastHit::get_collider(*(int *)(iVar4 + 0x50) + 0x10,0);
      if (iVar11 == 0) goto LAB_0004cde8;
      uVar2 = UnityEngine.Component::get_gameObject(iVar11,0);
      iVar4 = *(int *)puVar12;
    }
    else {
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar12;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x54);
    }
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar12;
    }
    *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x7c) = uVar2;
    iVar3 = UnityEngine.Object::op_Equality
                      (0,*(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0x7c),0,0);
    if (iVar3 == 1) {
      iVar3 = *(int *)puVar12;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar12;
      }
      *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x50);
    }
    iVar3 = *(int *)puVar12;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar12;
    }
    iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 100);
    if (iVar3 == 0) goto LAB_0004cde8;
    if (*(int *)(iVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x10) == 0) goto LAB_0004cde8;
    *(undefined4 *)(*(int *)(iVar3 + 0x10) + 0x24) =
         *(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0x7c);
  }
  iVar3 = 5;
  do {
    iVar11 = *(int *)puVar12;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar12;
    }
    unaff_r6 = *(undefined **)(*(int *)(iVar11 + 0x50) + 100);
    if (unaff_r6 == (undefined *)0x0) goto LAB_0004cde8;
    unaff_r11 = iVar3 - 4;
    puVar14 = unaff_r6;
    if (*(uint *)(unaff_r6 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      puVar14 = *(undefined **)(*(int *)(*(int *)puVar12 + 0x50) + 100);
      if (puVar14 == (undefined *)0x0) goto LAB_0004cde8;
    }
    if (*(int *)(puVar14 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = *(int *)(puVar14 + 0x10);
    if (iVar11 == 0) goto LAB_0004cde8;
    iVar4 = *(int *)(unaff_r6 + iVar3 * 4);
    if (iVar4 != 0) {
      uVar2 = *(undefined4 *)(iVar11 + 0xc);
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar11 + 8);
      *(undefined4 *)(iVar4 + 0xc) = uVar2;
      puVar14 = *(undefined **)(*(int *)(*(int *)puVar12 + 0x50) + 100);
    }
    if (iVar4 == 0 || puVar14 == (undefined *)0x0) goto LAB_0004cde8;
    unaff_r6 = puVar14;
    if (*(uint *)(puVar14 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(undefined **)(*(int *)(*(int *)puVar12 + 0x50) + 100);
      if (unaff_r6 == (undefined *)0x0) goto LAB_0004cde8;
    }
    if (*(int *)(unaff_r6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = *(int *)(unaff_r6 + 0x10);
    if (iVar11 == 0) goto LAB_0004cde8;
    iVar4 = *(int *)(puVar14 + iVar3 * 4);
    if (iVar4 != 0) {
      uVar2 = *(undefined4 *)(iVar11 + 0x14);
      *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar11 + 0x10);
      *(undefined4 *)(iVar4 + 0x14) = uVar2;
      puVar14 = *(undefined **)(*(int *)(*(int *)puVar12 + 0x50) + 100);
    }
    if (iVar4 == 0 || puVar14 == (undefined *)0x0) goto LAB_0004cde8;
    unaff_r6 = puVar14;
    if (*(uint *)(puVar14 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(undefined **)(*(int *)(*(int *)puVar12 + 0x50) + 100);
      iVar4 = extraout_r1_01;
      if (unaff_r6 == (undefined *)0x0) goto LAB_0004cde8;
    }
    if (*(int *)(unaff_r6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = extraout_r1_02;
    }
    iVar11 = *(int *)(unaff_r6 + 0x10);
    if (iVar11 != 0) {
      iVar4 = *(int *)(puVar14 + iVar3 * 4);
    }
    if (iVar11 == 0 || iVar4 == 0) goto LAB_0004cde8;
    *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar11 + 0x24);
    iVar11 = iVar3 + -3;
    iVar3 = iVar3 + 1;
  } while (iVar11 < 3);
  iVar3 = 0;
  do {
    if (((*(byte *)(*piStack_f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar11 = UnityEngine.Input::GetMouseButton(0,iVar3,0);
    unaff_r6 = puStack_f4;
    uVar2 = extraout_s0_12;
    if (iVar11 != 0) {
      iVar11 = 1;
      *(undefined4 *)(puStack_f4 + 100) = 0;
      goto LAB_0004cbd6;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 3);
  cVar1 = puStack_f4[0x11];
  if ((cVar1 != '\0') && (puVar8 == (undefined *)0x1)) {
    if (puStack_f4[0x24] == '\0') {
LAB_0004cabc:
      if (*(float *)(unaff_r6 + 100) == 0.0) {
        iVar11 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(unaff_r6 + 0x58),0,0);
        uVar2 = extraout_s0_14;
        if (iVar11 == 1) {
          uVar2 = ShowTooltip(unaff_r6,0);
        }
      }
      else {
        uVar2 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
        uVar18 = FloatVectorAdd(CONCAT44(uVar2,uVar2),
                                CONCAT44(extraout_s1,*(undefined4 *)(unaff_r6 + 0x20)),2);
        uVar2 = (undefined4)uVar18;
        *(undefined4 *)(unaff_r6 + 100) = uVar2;
      }
    }
    else {
      iVar11 = *(int *)puVar12;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar12;
      }
      puVar14 = *(undefined **)(*(int *)(iVar11 + 0x50) + 100);
      if (puVar14 == (undefined *)0x0) goto LAB_0004cde8;
      iVar3 = *(int *)(*(int *)(iVar11 + 0x50) + 0x68);
      if (*(int *)(puVar14 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(puVar14 + 0x10) == 0) goto LAB_0004cde8;
      iVar11 = UnityEngine.Object::op_Inequality
                         (0,iVar3,*(undefined4 *)(*(int *)(puVar14 + 0x10) + 0x24),0);
      uVar2 = extraout_s0_13;
      if (iVar11 == 1) goto LAB_0004cabc;
    }
    cVar1 = unaff_r6[0x11];
  }
  if (cVar1 != '\0') {
    iVar4 = *(int *)puVar12;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar12;
    }
    iVar11 = 0;
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x68),0,0);
    uVar2 = extraout_s0_15;
    if (iVar4 == 1) {
      iVar11 = *(int *)puVar12;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar12;
      }
      puVar14 = *(undefined **)(*(int *)(iVar11 + 0x50) + 100);
      if (puVar14 == (undefined *)0x0) goto LAB_0004cde8;
      iVar3 = *(int *)(*(int *)(iVar11 + 0x50) + 0x68);
      if (*(int *)(puVar14 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(puVar14 + 0x10) == 0) goto LAB_0004cde8;
      iVar11 = 0;
      iVar3 = UnityEngine.Object::op_Inequality
                        (0,iVar3,*(undefined4 *)(*(int *)(puVar14 + 0x10) + 0x24),0);
      uVar2 = extraout_s0_16;
      if (iVar3 == 1) {
        iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(unaff_r6 + 0x58),0,0);
        if (iVar3 == 1) {
          ShowTooltip(unaff_r6,0);
        }
        iVar3 = *(int *)puVar12;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar12;
        }
        iVar11 = 0;
        uVar2 = Highlight(*(int *)(iVar3 + 0x50),*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x68),0);
        *(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0x68) = 0;
      }
    }
LAB_0004cbd6:
    if (unaff_r6[0x11] != '\0') {
      puVar14 = (undefined *)0x0;
      puVar8 = (undefined *)0xffffffff;
      iStack_f8 = iVar11;
      puStack_f4 = unaff_r6;
      do {
        if (((*(byte *)(*piStack_f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_f0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r6 = (undefined *)UnityEngine.Input::GetMouseButtonDown(0,puVar14,0);
        iVar3 = UnityEngine.Input::GetMouseButtonUp(0,puVar14,0);
        iVar11 = *(int *)puVar12;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)puVar12;
        }
        iVar11 = *(int *)(iVar11 + 0x50);
        unaff_r11 = *(uint *)(iVar11 + 100);
        if (unaff_r11 == 0) goto LAB_0004cde8;
        if (*(undefined **)(unaff_r11 + 0xc) <= puVar14) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar11 = *(int *)(*(int *)puVar12 + 0x50);
        }
        *(undefined4 *)(iVar11 + 0x48) = *(undefined4 *)(unaff_r11 + (int)puVar14 * 4 + 0x10);
        iVar11 = *(int *)puVar12;
        iVar4 = *(int *)(iVar11 + 0x50);
        *(undefined **)(iVar4 + 0x44) = puVar8;
        if (unaff_r6 == (undefined *)0x1) {
          if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)(*(int *)puVar12 + 0x50);
          }
          if (*(int *)(iVar4 + 0x48) == 0) goto LAB_0004cde8;
          *(undefined4 *)(*(int *)(iVar4 + 0x48) + 0x20) = *(undefined4 *)(iVar4 + 0x40);
        }
        else {
          if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)(*(int *)puVar12 + 0x50);
          }
          if (*(int *)(iVar4 + 0x48) == 0) goto LAB_0004cde8;
          iVar11 = UnityEngine.Object::op_Inequality
                             (0,*(undefined4 *)(*(int *)(iVar4 + 0x48) + 0x28),0,0);
          if (iVar11 == 1) {
            iVar11 = *(int *)puVar12;
            if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar11 = *(int *)puVar12;
            }
            iVar4 = *(int *)(*(int *)(iVar11 + 0x50) + 0x48);
            if (iVar4 == 0) goto LAB_0004cde8;
            *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x40) = *(undefined4 *)(iVar4 + 0x20);
          }
        }
        uVar2 = ProcessTouch(puStack_f4,unaff_r6,iVar3);
        unaff_r6 = puStack_f4;
        iVar3 = iStack_f8;
        puVar14 = puVar14 + 1;
        puVar8 = puVar8 + -1;
      } while ((int)puVar14 < 3);
      iVar11 = *(int *)puVar12;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        uVar2 = func_0x00e97f1c();
        iVar11 = *(int *)puVar12;
      }
      *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x48) = 0;
      if (unaff_r6[0x11] != '\0' && iVar3 == 0) {
        iVar11 = *(int *)puVar12;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)puVar12;
        }
        puVar14 = *(undefined **)(*(int *)(iVar11 + 0x50) + 100);
        if (puVar14 != (undefined *)0x0) {
          iVar3 = *(int *)(*(int *)(iVar11 + 0x50) + 0x68);
          if (*(int *)(puVar14 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(puVar14 + 0x10) != 0) {
            iVar3 = UnityEngine.Object::op_Inequality
                              (0,iVar3,*(undefined4 *)(*(int *)(puVar14 + 0x10) + 0x24),0);
            if (iVar3 != 1) {
              return extraout_s0_17;
            }
            uVar2 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
            uVar18 = FloatVectorAdd(CONCAT44(uVar2,uVar2),
                                    CONCAT44(extraout_s1_00,*(undefined4 *)(unaff_r6 + 0x20)),2);
            uVar2 = (undefined4)uVar18;
            *(undefined4 *)(unaff_r6 + 100) = uVar2;
            iVar3 = *(int *)puVar12;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              uVar2 = func_0x00e97f1c();
              iVar3 = *(int *)puVar12;
            }
            iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 100);
            if (iVar3 != 0) {
              if (*(int *)(iVar3 + 0xc) == 0) {
                func_0x00e89b48();
                uVar2 = func_0x00e89944();
              }
              if (*(int *)(iVar3 + 0x10) != 0) {
                *(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0x68) =
                     *(undefined4 *)(*(int *)(iVar3 + 0x10) + 0x24);
                uVar2 = Highlight(uVar2,*(int *)(*(int *)puVar12 + 0x50),
                                  *(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0x68),1);
                return uVar2;
              }
            }
          }
        }
LAB_0004cde8:
        iVar11 = func_0x00e899f0();
        uStack_108 = 0x4cded;
        puStack_120 = puVar12;
        iStack_1b0 = iVar11;
        puStack_124 = puVar8;
        uStack_11c = unaff_r11;
        iStack_118 = iVar3;
        puStack_114 = puVar14;
        puStack_110 = unaff_r6;
        pppppuStack_10c = &ppppuStack_ac;
        if (cRam0141c1fc == '\0') {
          uVar2 = func_0x00e8e7f8(0x3b);
          *(undefined4 *)PTR_DAT_0127c758 = uVar2;
          uVar2 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
          cRam0141c1fc = '\x01';
        }
        puVar12 = PTR_DAT_0127c7fc;
        uStack_138 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_134 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_130 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puStack_1ac = &uStack_13c;
        iVar3 = 0;
        uStack_13c = 0;
        lStack_14c = (ulonglong)uStack_138 << 0x20;
        uStack_144 = CONCAT44(uStack_130,uStack_134);
        uStack_12c = 0;
        piStack_1a4 = (int *)PTR_DAT_0127c758;
        while( true ) {
          if (((*(byte *)(*piStack_1a4 + 0xad) & 1) != 0) && (*(int *)(*piStack_1a4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = UnityEngine.Input::get_touchCount(0,0);
          if (iVar4 <= iVar3) {
            return extraout_s0_18;
          }
          if (((*(byte *)(*piStack_1a4 + 0xad) & 1) != 0) && (*(int *)(*piStack_1a4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::GetTouch(&lStack_174,0,iVar3,0);
          *puStack_1ac = uStack_164;
          puStack_1ac[1] = uStack_160;
          puStack_1ac[2] = uStack_15c;
          puStack_1ac[3] = uStack_158;
          lStack_14c = lStack_174;
          uStack_144 = uStack_16c;
          uStack_12c = uStack_154;
          if (*(char *)(iVar11 + 0x13) == '\0') {
            iVar4 = 1;
          }
          else {
            iVar4 = UnityEngine.Touch::get_fingerId(&lStack_14c,0);
          }
          iVar11 = *(int *)puVar12;
          iVar15 = 0xffff;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar11 = *(int *)puVar12;
          }
          iVar11 = *(int *)(iVar11 + 0x50);
          *(int *)(iVar11 + 0x44) = iVar4;
          uVar2 = GetTouch(iVar11,iVar4);
          *(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0x48) = uVar2;
          iVar11 = UnityEngine.Touch::get_phase(&lStack_14c,0);
          if (iVar11 == 0) {
            bVar17 = true;
          }
          else {
            iVar11 = *(int *)puVar12;
            if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar11 = *(int *)puVar12;
            }
            iVar11 = *(int *)(*(int *)(iVar11 + 0x50) + 0x48);
            if (iVar11 == 0) break;
            bVar17 = *(char *)(iVar11 + 0x38) != '\0';
          }
          iVar11 = UnityEngine.Touch::get_phase(&lStack_14c,0);
          if (iVar11 == 4) {
            iStack_1a8 = 1;
          }
          else {
            iVar11 = UnityEngine.Touch::get_phase(&lStack_14c,0);
            iStack_1a8 = 0;
            if (iVar11 == 3) {
              iStack_1a8 = 1;
            }
          }
          iVar11 = *(int *)puVar12;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar11 = *(int *)puVar12;
          }
          iVar4 = *(int *)(*(int *)(iVar11 + 0x50) + 0x48);
          if (iVar4 == 0) break;
          *(undefined1 *)(iVar4 + 0x38) = 0;
          if (bVar17 == true) {
            iVar16 = iVar4;
            if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)(*(int *)(*(int *)puVar12 + 0x50) + 0x48);
            }
            UnityEngine.Vector2::get_zero(&uStack_17c,0,0);
            iVar4 = 0;
            if (iVar16 == 0) break;
            uVar2 = uStack_17c;
            uVar5 = uStack_178;
            iVar4 = iVar16;
          }
          else {
            if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)(*(int *)(*(int *)puVar12 + 0x50) + 0x48);
            }
            UnityEngine.Touch::get_position(&uStack_184,&lStack_14c,0);
            iVar11 = *(int *)(*(int *)(*(int *)puVar12 + 0x50) + 0x48);
            if (iVar11 == 0) break;
            iStack_1c0 = *(int *)(iVar11 + 8);
            uStack_1bc = *(undefined4 *)(iVar11 + 0xc);
            uStack_1b8 = 0;
            UnityEngine.Vector2::op_Subtraction(&uStack_18c,0,uStack_184,uStack_180);
            if (iVar4 == 0) break;
            uVar2 = uStack_18c;
            uVar5 = uStack_188;
          }
          *(undefined4 *)(iVar4 + 0x10) = uVar2;
          *(undefined4 *)(iVar4 + 0x14) = uVar5;
          iVar11 = *(int *)puVar12;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar11 = *(int *)puVar12;
          }
          iVar4 = *(int *)(*(int *)(iVar11 + 0x50) + 0x48);
          iVar11 = UnityEngine.Touch::get_position(&uStack_194,&lStack_14c,0);
          if (iVar4 != 0) {
            *(undefined4 *)(iVar4 + 8) = uStack_194;
            *(undefined4 *)(iVar4 + 0xc) = uStack_190;
            iVar11 = *(int *)(*(int *)(*(int *)puVar12 + 0x50) + 0x48);
          }
          if (iVar4 == 0 || iVar11 == 0) break;
          iStack_1c0 = 0;
          UnityEngine.Vector2::op_Implicit
                    (&uStack_1a0,0,*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0xc));
          iStack_1c0 = *(int *)(*(int *)puVar12 + 0x50) + 0x10;
          iVar11 = Raycast(iStack_1c0,uStack_1a0,uStack_19c,uStack_198);
          iVar16 = *(int *)puVar12;
          if (iVar11 == 1) {
            if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar12;
            }
            iVar11 = UnityEngine.RaycastHit::get_collider(*(int *)(iVar16 + 0x50) + 0x10,0);
            if (iVar11 == 0) break;
            uVar2 = UnityEngine.Component::get_gameObject(iVar11,0);
            iVar16 = *(int *)puVar12;
          }
          else {
            if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar12;
            }
            uVar2 = *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x54);
          }
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar12;
          }
          *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x7c) = uVar2;
          iVar11 = UnityEngine.Object::op_Equality
                             (0,*(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0x7c),0,0);
          if (iVar11 == 1) {
            iVar11 = *(int *)puVar12;
            if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar11 = *(int *)puVar12;
            }
            *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x7c) =
                 *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x50);
          }
          iVar11 = iStack_1b0;
          iVar4 = *(int *)puVar12;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar12;
          }
          iVar9 = *(int *)(iVar4 + 0x50);
          iVar10 = *(int *)(iVar9 + 0x48);
          iVar16 = 0;
          if (iVar10 != 0) {
            *(undefined4 *)(iVar10 + 0x24) = *(undefined4 *)(iVar9 + 0x7c);
            iVar9 = *(int *)(*(int *)puVar12 + 0x50);
            iVar16 = *(int *)(iVar9 + 0x48);
          }
          iVar4 = iVar11;
          if (iVar10 == 0 || iVar16 == 0) break;
          uVar2 = *(undefined4 *)(iVar16 + 0xc);
          *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar16 + 8);
          *(undefined4 *)(iVar9 + 0xc) = uVar2;
          iVar16 = *(int *)puVar12;
          if (bVar17 == true) {
            if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar12;
            }
            iVar9 = *(int *)(*(int *)(iVar16 + 0x50) + 0x48);
            if (iVar9 == 0) break;
            *(undefined4 *)(iVar9 + 0x20) = *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x40);
          }
          else {
            if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar12;
            }
            iVar16 = *(int *)(*(int *)(iVar16 + 0x50) + 0x48);
            if (iVar16 == 0) break;
            iVar16 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar16 + 0x28),0,0);
            if (iVar16 == 1) {
              iVar16 = *(int *)puVar12;
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar16 = *(int *)puVar12;
              }
              iVar9 = *(int *)(*(int *)(iVar16 + 0x50) + 0x48);
              if (iVar9 == 0) break;
              *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x40) = *(undefined4 *)(iVar9 + 0x20);
            }
          }
          iVar4 = UnityEngine.Touch::get_tapCount(&lStack_14c,0);
          uVar2 = extraout_s0_19;
          if (1 < iVar4) {
            iVar4 = *(int *)puVar12;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar12;
            }
            iVar16 = *(int *)(*(int *)(iVar4 + 0x50) + 0x48);
            uVar2 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
            iVar15 = iVar11;
            iVar4 = 0;
            if (iVar16 == 0) break;
            *(undefined4 *)(iVar16 + 0x30) = uVar2;
          }
          iVar4 = iStack_1a8;
          uVar2 = ProcessTouch(uVar2,iVar11,bVar17,iStack_1a8);
          if (iVar4 == 1) {
            iVar4 = *(int *)puVar12;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar12;
            }
            uVar2 = RemoveTouch(*(int *)(iVar4 + 0x50),
                                *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x44));
          }
          iVar4 = *(int *)puVar12;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            uVar2 = func_0x00e97f1c();
            iVar4 = *(int *)puVar12;
          }
          iVar3 = iVar3 + 1;
          *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x48) = 0;
          if (*(char *)(iVar11 + 0x13) == '\0') {
            return uVar2;
          }
        }
        uVar18 = func_0x00e899f0();
        iVar11 = (int)uVar18;
        uStack_1c4 = 0x4d273;
        puStack_1d4 = puVar12;
        iStack_1d8 = iVar3;
        iStack_1d0 = iVar15;
        iStack_1cc = iVar4;
        ppppppuStack_1c8 = &pppppuStack_10c;
        if (cRam0141c208 == '\0') {
          uVar2 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar2;
          uVar2 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
          uVar2 = func_0x00e8f1d0(0xa5);
          *(undefined4 *)PTR_DAT_0127cd54 = uVar2;
          cRam0141c208 = '\x01';
        }
        *(undefined4 *)(iVar11 + 100) = 0;
        uVar5 = *(undefined4 *)(iVar11 + 0x58);
        auStack_1dc[0] = (undefined1)((ulonglong)uVar18 >> 0x20);
        uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_1dc);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar2 = Notify(PTR_DAT_0127cd54,uVar5,*(undefined4 *)PTR_DAT_0127cd54,uVar2);
        if ((int)((ulonglong)uVar18 >> 0x20) == 0) {
          *(undefined4 *)(iVar11 + 0x58) = 0;
        }
        return uVar2;
      }
    }
  }
  return uVar2;
}



// void UICamera__OnDestroy (UICamera_o* __this, const MethodInfo* method);
// RVA 0x47e34

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 UICamera::OnDestroy(undefined4 param_1)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  int extraout_r1;
  int extraout_r1_00;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined *puVar13;
  int iVar14;
  undefined *unaff_r6;
  int iVar15;
  uint unaff_r11;
  bool bVar16;
  undefined4 uVar17;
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
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar18;
  undefined1 auStack_1a4 [4];
  int iStack_1a0;
  undefined *puStack_19c;
  int iStack_198;
  int iStack_194;
  int *****pppppiStack_190;
  undefined4 uStack_18c;
  int iStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  int iStack_178;
  undefined4 *puStack_174;
  int iStack_170;
  int *piStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  longlong lStack_13c;
  undefined8 uStack_134;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined8 uStack_11c;
  longlong lStack_114;
  undefined8 uStack_10c;
  undefined4 uStack_104;
  uint uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined8 uStack_f4;
  undefined *puStack_ec;
  undefined *puStack_e8;
  uint uStack_e4;
  int iStack_e0;
  undefined *puStack_dc;
  undefined *puStack_d8;
  int ****ppppiStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined *puStack_bc;
  int *piStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  int ***pppiStack_74;
  undefined4 uStack_70;
  float fStack_68;
  int **ppiStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141c1ec == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar3;
    cRam0141c1ec = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar3 + 0x50) + 0x58) != 0) {
    func_0x00e97d5c(&iStack_18,0x1a);
    uVar17 = (*(code *)*puStack_14)(iStack_18,param_1);
    return uVar17;
  }
  iVar3 = func_0x00e899f0();
  uStack_1c = 0x4beb5;
  uStack_28 = 0x141c1ec;
  uVar17 = extraout_s0;
  uStack_2c = param_1;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c1f0 == '\0') {
    uVar17 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar17;
    uVar17 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar17;
    cRam0141c1f0 = '\x01';
    uVar17 = extraout_s0_00;
  }
  if (*(char *)(iVar3 + 0x11) == '\0') {
    return uVar17;
  }
  iVar4 = UnityEngine.Application::get_isPlaying(0,0);
  if (iVar4 != 1) {
    return extraout_s0_01;
  }
  iVar3 = get_handlesEvents(iVar3);
  if (iVar3 != 1) {
    return extraout_s0_02;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  UnityEngine.Input::get_mousePosition(&uStack_38,0,0);
  puVar7 = PTR_DAT_0127c7fc;
  iVar3 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar7;
  }
  iStack_40 = *(int *)(iVar3 + 0x50) + 0x10;
  iVar3 = Raycast(iStack_40,uStack_38,uStack_34,uStack_30);
  iVar4 = *(int *)puVar7;
  if (iVar3 == 1) {
    if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar7;
    }
    iVar3 = UnityEngine.RaycastHit::get_collider(*(int *)(iVar4 + 0x50) + 0x10,0);
    if (iVar3 != 0) {
      uVar17 = UnityEngine.Component::get_gameObject(iVar3,0);
      iVar4 = *(int *)puVar7;
      goto LAB_0004bfc6;
    }
  }
  else {
    if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar7;
    }
    uVar17 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x54);
LAB_0004bfc6:
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar7;
    }
    *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x7c) = uVar17;
    uVar11 = 0;
    iVar3 = UnityEngine.Object::op_Equality
                      (0,*(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0x7c),0,0);
    uVar17 = extraout_s0_03;
    if (iVar3 == 1) {
      iVar3 = *(int *)puVar7;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        uVar17 = func_0x00e97f1c();
        iVar3 = *(int *)puVar7;
      }
      uVar11 = 0;
      *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x50);
    }
    while( true ) {
      iVar3 = *(int *)puVar7;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        uVar17 = func_0x00e97f1c();
        iVar3 = *(int *)puVar7;
      }
      unaff_r6 = *(undefined **)(*(int *)(iVar3 + 0x50) + 100);
      if (unaff_r6 == (undefined *)0x0) break;
      if (*(uint *)(unaff_r6 + 0xc) <= uVar11) {
        func_0x00e89b48();
        uVar17 = func_0x00e89944();
      }
      iVar3 = uVar11 * 4;
      if (*(int *)(unaff_r6 + iVar3 + 0x10) == 0) break;
      uVar11 = uVar11 + 1;
      *(undefined4 *)(*(int *)(unaff_r6 + iVar3 + 0x10) + 0x24) =
           *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0x7c);
      if (2 < (int)uVar11) {
        return uVar17;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_44 = 0x4c05b;
  ppiStack_48 = &piStack_20;
  if (cRam0141c1f4 == '\0') {
    uVar17 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar17;
    uVar17 = func_0x00e8e7f8(0x3b);
    unaff_r6 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c758 = uVar17;
    uVar17 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar17;
    uVar17 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar17;
    uVar17 = func_0x00e8f1d0(0xa3);
    *(undefined4 *)PTR_DAT_0127cd4c = uVar17;
    uVar17 = func_0x00e8f1d0(0x77);
    *(undefined4 *)PTR_DAT_0127c8dc = uVar17;
    uVar17 = func_0x00e8f1d0(0x79);
    cRam0141c1f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e4 = uVar17;
  }
  iVar4 = UnityEngine.Application::get_isPlaying(0,0);
  if (iVar4 != 1) {
    return extraout_s0_04;
  }
  iVar4 = get_handlesEvents(iVar3);
  puVar7 = PTR_DAT_0127c7fc;
  if (iVar4 != 1) {
    return extraout_s0_05;
  }
  iVar4 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar7;
  }
  *(int *)(*(int *)(iVar4 + 0x50) + 0x3c) = iVar3;
  if (*(char *)(iVar3 + 0x11) == '\0') {
    if (*(char *)(iVar3 + 0x12) != '\0') {
      if (*(char *)(iVar3 + 0x68) != '\0') goto LAB_0004c160;
      goto LAB_0004c16a;
    }
  }
  else {
LAB_0004c160:
    ProcessMouse(iVar3);
    if (*(char *)(iVar3 + 0x12) != '\0') {
LAB_0004c16a:
      ProcessTouches(iVar3);
    }
  }
  iVar4 = *(int *)puVar7;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar7;
  }
  iVar9 = **(int **)(iVar4 + 0x50);
  if (iVar9 == 0) {
LAB_0004c1b8:
    if (*(char *)(iVar3 + 0x11) != '\0') {
      iVar4 = *(int *)puVar7;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar7;
      }
      iVar4 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x60),0,0);
      if (iVar4 == 1) {
        iVar4 = *(int *)(iVar3 + 0x50);
        if (iVar4 == 0) {
LAB_0004c21c:
          iVar4 = *(int *)(iVar3 + 0x54);
          if (iVar4 != 0) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = UnityEngine.Input::GetKeyDown(0,iVar4,0);
            if (iVar4 == 1) goto LAB_0004c250;
          }
        }
        else {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = UnityEngine.Input::GetKeyDown(0,iVar4,0);
          if (iVar4 == 0) goto LAB_0004c21c;
LAB_0004c250:
          iVar4 = *(int *)puVar7;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            iVar4 = func_0x00e97f1c();
          }
          set_selectedObject(iVar4,0);
        }
      }
    }
    iVar4 = *(int *)puVar7;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar7;
    }
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x60),0,0);
    unaff_r6 = PTR_DAT_0127c758;
    if (iVar4 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = UnityEngine.Input::get_inputString(0,0);
      if (*(char *)(iVar3 + 0x14) != '\0') {
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar9 = UnityEngine.Input::GetKeyDown(0,0x7f,0);
        if (iVar9 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = System.String::Concat(0,iVar4,*(undefined4 *)PTR_DAT_0127cd4c,0);
        }
      }
      if (iVar4 == 0) goto LAB_0004c592;
      iVar9 = System.String::get_Length(iVar4,0);
      if (0 < iVar9) {
        if ((*(char *)(iVar3 + 0x24) == '\0') &&
           (iVar9 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x58),0,0),
           iVar9 == 1)) {
          ShowTooltip(iVar3,0);
        }
        iVar9 = *(int *)puVar7;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar7;
        }
        Notify(*(int *)(iVar9 + 0x50),*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x60),
               *(undefined4 *)PTR_DAT_0127c8dc,iVar4);
      }
    }
    else {
      iVar4 = *(int *)puVar7;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar7;
      }
      *(undefined1 *)(*(int *)(iVar4 + 0x50) + 0x4c) = 0;
    }
    iVar4 = *(int *)puVar7;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar7;
    }
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x60),0,0);
    uVar17 = extraout_s0_06;
    if (iVar4 == 1) {
      uVar17 = ProcessOthers(iVar3);
    }
    if (*(char *)(iVar3 + 0x11) != '\0') {
      iVar4 = *(int *)puVar7;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar7;
      }
      iVar4 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x68),0,0);
      puVar1 = PTR_DAT_0127c758;
      uVar17 = extraout_s0_07;
      if (iVar4 == 1) {
        uVar17 = *(undefined4 *)(iVar3 + 0x3c);
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        fVar5 = (float)UnityEngine.Input::GetAxis(0,uVar17,0);
        uVar17 = extraout_s0_08;
        if (fVar5 != 0.0) {
          iVar4 = *(int *)puVar7;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            uVar17 = func_0x00e97f1c();
            iVar4 = *(int *)puVar7;
          }
          uVar12 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x68);
          fStack_68 = fVar5;
          uVar17 = func_0x00e91990(uVar17,*(undefined4 *)PTR_DAT_0127c378,&fStack_68);
          uVar17 = Notify(uVar17,uVar12,*(undefined4 *)PTR_DAT_0127c8e4,uVar17);
        }
        iVar4 = *(int *)puVar7;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          uVar17 = func_0x00e97f1c();
          iVar4 = *(int *)puVar7;
        }
        if ((*(char *)(*(int *)(iVar4 + 0x50) + 4) != '\0') &&
           (fVar5 = *(float *)(iVar3 + 100), fVar5 != 0.0)) {
          fVar6 = (float)UnityEngine.Time::get_realtimeSinceStartup(0,0);
          if (fVar6 <= fVar5) {
            iVar4 = *(int *)puVar1;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = UnityEngine.Input::GetKey(0,0x130,0);
            if (iVar4 == 0) {
              iVar4 = *(int *)puVar1;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = UnityEngine.Input::GetKey(0,0x12f,0);
              uVar17 = extraout_s0_09;
              if (iVar4 != 1) goto LAB_0004c566;
            }
          }
          iVar4 = *(int *)puVar7;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar7;
          }
          *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x68);
          uVar17 = ShowTooltip(iVar3,1);
        }
      }
    }
LAB_0004c566:
    iVar3 = *(int *)puVar7;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      uVar17 = func_0x00e97f1c();
      iVar3 = *(int *)puVar7;
    }
    *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x3c) = 0;
    return uVar17;
  }
  if ((*(byte *)(iVar4 + 0xad) & 1) == 0) {
LAB_0004c1b0:
    UICamera.OnCustomInput::Invoke(iVar9,0);
    goto LAB_0004c1b8;
  }
  if (*(int *)(iVar4 + 0x60) == 0) {
    func_0x00e97f1c();
    iVar9 = **(int **)(*(int *)puVar7 + 0x50);
  }
  if (iVar9 != 0) goto LAB_0004c1b0;
LAB_0004c592:
  puVar7 = (undefined *)func_0x00e899f0();
  uStack_70 = 0x4c597;
  pppiStack_74 = &ppiStack_48;
  if (cRam0141c1f8 == '\0') {
    uVar17 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar17;
    uVar17 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar17;
    cRam0141c1f8 = '\x01';
  }
  iVar3 = 0;
  if ((puVar7[0x11] == '\0') ||
     (fVar5 = (float)UnityEngine.Time::get_timeScale(0,0), _UNK_0004c868 <= fVar5)) {
    do {
      puVar1 = PTR_DAT_0127c758;
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = UnityEngine.Input::GetMouseButton(0,iVar3,0);
      if (iVar4 != 0) goto LAB_0004c65c;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = UnityEngine.Input::GetMouseButtonUp(0,iVar3,0);
      if (iVar4 != 0) goto LAB_0004c65c;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 3);
    iVar3 = 0;
  }
  else {
LAB_0004c65c:
    iVar3 = 1;
  }
  puVar1 = PTR_DAT_0127c7fc;
  iVar4 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  puVar13 = *(undefined **)(*(int *)(iVar4 + 0x50) + 100);
  if (puVar13 == (undefined *)0x0) goto LAB_0004cde8;
  if (*(int *)(puVar13 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piStack_b8 = (int *)PTR_DAT_0127c758;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r11 = 0;
  UnityEngine.Input::get_mousePosition(&uStack_98,0,0);
  iStack_cc = iStack_90;
  uStack_c8 = 0;
  UnityEngine.Vector2::op_Implicit(&uStack_a0,0,uStack_98,uStack_94);
  iVar4 = *(int *)(puVar13 + 0x10);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 8) = uStack_a0;
    *(undefined4 *)(iVar4 + 0xc) = uStack_9c;
    puVar13 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 100);
  }
  if (iVar4 == 0 || puVar13 == (undefined *)0x0) goto LAB_0004cde8;
  unaff_r6 = puVar13;
  if (*(int *)(puVar13 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    unaff_r6 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 100);
    if (unaff_r6 == (undefined *)0x0) goto LAB_0004cde8;
  }
  if (*(int *)(unaff_r6 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar4 = *(int *)(unaff_r6 + 0x10);
  if (iVar4 == 0) goto LAB_0004cde8;
  unaff_r6 = (undefined *)0x0;
  iStack_cc = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 8);
  uStack_c8 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc);
  uStack_c4 = 0;
  UnityEngine.Vector2::op_Subtraction
            (&uStack_a8,0,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc));
  iVar4 = *(int *)(puVar13 + 0x10);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 0x10) = uStack_a8;
    *(undefined4 *)(iVar4 + 0x14) = uStack_a4;
    puVar13 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 100);
  }
  if (iVar4 == 0 || puVar13 == (undefined *)0x0) goto LAB_0004cde8;
  if (*(int *)(puVar13 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar4 = *(int *)(puVar13 + 0x10);
  puStack_bc = puVar7;
  if (iVar4 == 0) goto LAB_0004cde8;
  iStack_cc = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc);
  uStack_c8 = 0;
  puVar7 = (undefined *)
           UnityEngine.Vector2::op_Inequality
                     (0,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc),
                      *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8));
  puVar13 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 100);
  if (puVar13 == (undefined *)0x0) goto LAB_0004cde8;
  if (*(int *)(puVar13 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar4 = *(int *)(puVar13 + 0x10);
  if (iVar4 == 0) goto LAB_0004cde8;
  iVar9 = *(int *)(*(int *)puVar1 + 0x50);
  uVar17 = *(undefined4 *)(iVar4 + 0xc);
  *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar4 + 8);
  *(undefined4 *)(iVar9 + 0xc) = uVar17;
  if (iVar3 == 1) {
    if (((*(byte *)(*piStack_b8 + 0xad) & 1) != 0) && (*(int *)(*piStack_b8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::get_mousePosition(&uStack_b4,0,0);
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    iStack_cc = *(int *)(iVar4 + 0x50) + 0x10;
    iVar4 = Raycast(iStack_cc,uStack_b4,uStack_b0,uStack_ac);
    iVar9 = *(int *)puVar1;
    if (iVar4 == 1) {
      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar1;
      }
      iVar4 = UnityEngine.RaycastHit::get_collider(*(int *)(iVar9 + 0x50) + 0x10,0);
      if (iVar4 == 0) goto LAB_0004cde8;
      uVar17 = UnityEngine.Component::get_gameObject(iVar4,0);
      iVar9 = *(int *)puVar1;
    }
    else {
      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar1;
      }
      uVar17 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x54);
    }
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar1;
    }
    *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x7c) = uVar17;
    iVar3 = UnityEngine.Object::op_Equality
                      (0,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x7c),0,0);
    if (iVar3 == 1) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x50);
    }
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 100);
    if (iVar3 == 0) goto LAB_0004cde8;
    if (*(int *)(iVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x10) == 0) goto LAB_0004cde8;
    *(undefined4 *)(*(int *)(iVar3 + 0x10) + 0x24) =
         *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x7c);
  }
  iVar3 = 5;
  do {
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    unaff_r6 = *(undefined **)(*(int *)(iVar4 + 0x50) + 100);
    if (unaff_r6 == (undefined *)0x0) goto LAB_0004cde8;
    unaff_r11 = iVar3 - 4;
    puVar13 = unaff_r6;
    if (*(uint *)(unaff_r6 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      puVar13 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 100);
      if (puVar13 == (undefined *)0x0) goto LAB_0004cde8;
    }
    if (*(int *)(puVar13 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)(puVar13 + 0x10);
    if (iVar4 == 0) goto LAB_0004cde8;
    iVar9 = *(int *)(unaff_r6 + iVar3 * 4);
    if (iVar9 != 0) {
      uVar17 = *(undefined4 *)(iVar4 + 0xc);
      *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar4 + 8);
      *(undefined4 *)(iVar9 + 0xc) = uVar17;
      puVar13 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 100);
    }
    if (iVar9 == 0 || puVar13 == (undefined *)0x0) goto LAB_0004cde8;
    unaff_r6 = puVar13;
    if (*(uint *)(puVar13 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 100);
      if (unaff_r6 == (undefined *)0x0) goto LAB_0004cde8;
    }
    if (*(int *)(unaff_r6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)(unaff_r6 + 0x10);
    if (iVar4 == 0) goto LAB_0004cde8;
    iVar9 = *(int *)(puVar13 + iVar3 * 4);
    if (iVar9 != 0) {
      uVar17 = *(undefined4 *)(iVar4 + 0x14);
      *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(iVar4 + 0x10);
      *(undefined4 *)(iVar9 + 0x14) = uVar17;
      puVar13 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 100);
    }
    if (iVar9 == 0 || puVar13 == (undefined *)0x0) goto LAB_0004cde8;
    unaff_r6 = puVar13;
    if (*(uint *)(puVar13 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 100);
      iVar9 = extraout_r1;
      if (unaff_r6 == (undefined *)0x0) goto LAB_0004cde8;
    }
    if (*(int *)(unaff_r6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar9 = extraout_r1_00;
    }
    iVar4 = *(int *)(unaff_r6 + 0x10);
    if (iVar4 != 0) {
      iVar9 = *(int *)(puVar13 + iVar3 * 4);
    }
    if (iVar4 == 0 || iVar9 == 0) goto LAB_0004cde8;
    *(undefined4 *)(iVar9 + 0x24) = *(undefined4 *)(iVar4 + 0x24);
    iVar4 = iVar3 + -3;
    iVar3 = iVar3 + 1;
  } while (iVar4 < 3);
  iVar3 = 0;
  do {
    if (((*(byte *)(*piStack_b8 + 0xad) & 1) != 0) && (*(int *)(*piStack_b8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = UnityEngine.Input::GetMouseButton(0,iVar3,0);
    unaff_r6 = puStack_bc;
    uVar17 = extraout_s0_10;
    if (iVar4 != 0) {
      iVar4 = 1;
      *(undefined4 *)(puStack_bc + 100) = 0;
      goto LAB_0004cbd6;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 3);
  cVar2 = puStack_bc[0x11];
  if ((cVar2 != '\0') && (puVar7 == (undefined *)0x1)) {
    if (puStack_bc[0x24] == '\0') {
LAB_0004cabc:
      if (*(float *)(unaff_r6 + 100) == 0.0) {
        iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(unaff_r6 + 0x58),0,0);
        uVar17 = extraout_s0_12;
        if (iVar4 == 1) {
          uVar17 = ShowTooltip(unaff_r6,0);
        }
      }
      else {
        uVar17 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
        uVar18 = FloatVectorAdd(CONCAT44(uVar17,uVar17),
                                CONCAT44(extraout_s1,*(undefined4 *)(unaff_r6 + 0x20)),2);
        uVar17 = (undefined4)uVar18;
        *(undefined4 *)(unaff_r6 + 100) = uVar17;
      }
    }
    else {
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      puVar13 = *(undefined **)(*(int *)(iVar4 + 0x50) + 100);
      if (puVar13 == (undefined *)0x0) goto LAB_0004cde8;
      iVar3 = *(int *)(*(int *)(iVar4 + 0x50) + 0x68);
      if (*(int *)(puVar13 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(puVar13 + 0x10) == 0) goto LAB_0004cde8;
      iVar4 = UnityEngine.Object::op_Inequality
                        (0,iVar3,*(undefined4 *)(*(int *)(puVar13 + 0x10) + 0x24),0);
      uVar17 = extraout_s0_11;
      if (iVar4 == 1) goto LAB_0004cabc;
    }
    cVar2 = unaff_r6[0x11];
  }
  if (cVar2 != '\0') {
    iVar9 = *(int *)puVar1;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar1;
    }
    iVar4 = 0;
    iVar9 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x68),0,0);
    uVar17 = extraout_s0_13;
    if (iVar9 == 1) {
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      puVar13 = *(undefined **)(*(int *)(iVar4 + 0x50) + 100);
      if (puVar13 == (undefined *)0x0) goto LAB_0004cde8;
      iVar3 = *(int *)(*(int *)(iVar4 + 0x50) + 0x68);
      if (*(int *)(puVar13 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(puVar13 + 0x10) == 0) goto LAB_0004cde8;
      iVar4 = 0;
      iVar3 = UnityEngine.Object::op_Inequality
                        (0,iVar3,*(undefined4 *)(*(int *)(puVar13 + 0x10) + 0x24),0);
      uVar17 = extraout_s0_14;
      if (iVar3 == 1) {
        iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(unaff_r6 + 0x58),0,0);
        if (iVar3 == 1) {
          ShowTooltip(unaff_r6,0);
        }
        iVar3 = *(int *)puVar1;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar1;
        }
        iVar4 = 0;
        uVar17 = Highlight(*(int *)(iVar3 + 0x50),*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x68),0);
        *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x68) = 0;
      }
    }
LAB_0004cbd6:
    if (unaff_r6[0x11] != '\0') {
      puVar13 = (undefined *)0x0;
      puVar7 = (undefined *)0xffffffff;
      iStack_c0 = iVar4;
      puStack_bc = unaff_r6;
      do {
        if (((*(byte *)(*piStack_b8 + 0xad) & 1) != 0) && (*(int *)(*piStack_b8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r6 = (undefined *)UnityEngine.Input::GetMouseButtonDown(0,puVar13,0);
        iVar3 = UnityEngine.Input::GetMouseButtonUp(0,puVar13,0);
        iVar4 = *(int *)puVar1;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        iVar4 = *(int *)(iVar4 + 0x50);
        unaff_r11 = *(uint *)(iVar4 + 100);
        if (unaff_r11 == 0) goto LAB_0004cde8;
        if (*(undefined **)(unaff_r11 + 0xc) <= puVar13) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar4 = *(int *)(*(int *)puVar1 + 0x50);
        }
        *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(unaff_r11 + (int)puVar13 * 4 + 0x10);
        iVar4 = *(int *)puVar1;
        iVar9 = *(int *)(iVar4 + 0x50);
        *(undefined **)(iVar9 + 0x44) = puVar7;
        if (unaff_r6 == (undefined *)0x1) {
          if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)(*(int *)puVar1 + 0x50);
          }
          if (*(int *)(iVar9 + 0x48) == 0) goto LAB_0004cde8;
          *(undefined4 *)(*(int *)(iVar9 + 0x48) + 0x20) = *(undefined4 *)(iVar9 + 0x40);
        }
        else {
          if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)(*(int *)puVar1 + 0x50);
          }
          if (*(int *)(iVar9 + 0x48) == 0) goto LAB_0004cde8;
          iVar4 = UnityEngine.Object::op_Inequality
                            (0,*(undefined4 *)(*(int *)(iVar9 + 0x48) + 0x28),0,0);
          if (iVar4 == 1) {
            iVar4 = *(int *)puVar1;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar1;
            }
            iVar9 = *(int *)(*(int *)(iVar4 + 0x50) + 0x48);
            if (iVar9 == 0) goto LAB_0004cde8;
            *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x40) = *(undefined4 *)(iVar9 + 0x20);
          }
        }
        uVar17 = ProcessTouch(puStack_bc,unaff_r6,iVar3);
        unaff_r6 = puStack_bc;
        iVar3 = iStack_c0;
        puVar13 = puVar13 + 1;
        puVar7 = puVar7 + -1;
      } while ((int)puVar13 < 3);
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        uVar17 = func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x48) = 0;
      if (unaff_r6[0x11] != '\0' && iVar3 == 0) {
        iVar4 = *(int *)puVar1;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        puVar13 = *(undefined **)(*(int *)(iVar4 + 0x50) + 100);
        if (puVar13 != (undefined *)0x0) {
          iVar3 = *(int *)(*(int *)(iVar4 + 0x50) + 0x68);
          if (*(int *)(puVar13 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(puVar13 + 0x10) != 0) {
            iVar3 = UnityEngine.Object::op_Inequality
                              (0,iVar3,*(undefined4 *)(*(int *)(puVar13 + 0x10) + 0x24),0);
            if (iVar3 != 1) {
              return extraout_s0_15;
            }
            uVar17 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
            uVar18 = FloatVectorAdd(CONCAT44(uVar17,uVar17),
                                    CONCAT44(extraout_s1_00,*(undefined4 *)(unaff_r6 + 0x20)),2);
            uVar17 = (undefined4)uVar18;
            *(undefined4 *)(unaff_r6 + 100) = uVar17;
            iVar3 = *(int *)puVar1;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              uVar17 = func_0x00e97f1c();
              iVar3 = *(int *)puVar1;
            }
            iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 100);
            if (iVar3 != 0) {
              if (*(int *)(iVar3 + 0xc) == 0) {
                func_0x00e89b48();
                uVar17 = func_0x00e89944();
              }
              if (*(int *)(iVar3 + 0x10) != 0) {
                *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x68) =
                     *(undefined4 *)(*(int *)(iVar3 + 0x10) + 0x24);
                uVar17 = Highlight(uVar17,*(int *)(*(int *)puVar1 + 0x50),
                                   *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x68),1);
                return uVar17;
              }
            }
          }
        }
LAB_0004cde8:
        iVar4 = func_0x00e899f0();
        uStack_d0 = 0x4cded;
        puStack_e8 = puVar1;
        iStack_178 = iVar4;
        puStack_ec = puVar7;
        uStack_e4 = unaff_r11;
        iStack_e0 = iVar3;
        puStack_dc = puVar13;
        puStack_d8 = unaff_r6;
        ppppiStack_d4 = &pppiStack_74;
        if (cRam0141c1fc == '\0') {
          uVar17 = func_0x00e8e7f8(0x3b);
          *(undefined4 *)PTR_DAT_0127c758 = uVar17;
          uVar17 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar17;
          cRam0141c1fc = '\x01';
        }
        puVar7 = PTR_DAT_0127c7fc;
        uStack_100 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puStack_174 = &uStack_104;
        iVar3 = 0;
        uStack_104 = 0;
        lStack_114 = (ulonglong)uStack_100 << 0x20;
        uStack_10c = CONCAT44(uStack_f8,uStack_fc);
        uStack_f4 = 0;
        piStack_16c = (int *)PTR_DAT_0127c758;
        while( true ) {
          if (((*(byte *)(*piStack_16c + 0xad) & 1) != 0) && (*(int *)(*piStack_16c + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = UnityEngine.Input::get_touchCount(0,0);
          if (iVar9 <= iVar3) {
            return extraout_s0_16;
          }
          if (((*(byte *)(*piStack_16c + 0xad) & 1) != 0) && (*(int *)(*piStack_16c + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::GetTouch(&lStack_13c,0,iVar3,0);
          *puStack_174 = uStack_12c;
          puStack_174[1] = uStack_128;
          puStack_174[2] = uStack_124;
          puStack_174[3] = uStack_120;
          lStack_114 = lStack_13c;
          uStack_10c = uStack_134;
          uStack_f4 = uStack_11c;
          if (*(char *)(iVar4 + 0x13) == '\0') {
            iVar9 = 1;
          }
          else {
            iVar9 = UnityEngine.Touch::get_fingerId(&lStack_114,0);
          }
          iVar4 = *(int *)puVar7;
          iVar14 = 0xffff;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar7;
          }
          iVar4 = *(int *)(iVar4 + 0x50);
          *(int *)(iVar4 + 0x44) = iVar9;
          uVar17 = GetTouch(iVar4,iVar9);
          *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0x48) = uVar17;
          iVar4 = UnityEngine.Touch::get_phase(&lStack_114,0);
          if (iVar4 == 0) {
            bVar16 = true;
          }
          else {
            iVar4 = *(int *)puVar7;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar7;
            }
            iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x48);
            if (iVar4 == 0) break;
            bVar16 = *(char *)(iVar4 + 0x38) != '\0';
          }
          iVar4 = UnityEngine.Touch::get_phase(&lStack_114,0);
          if (iVar4 == 4) {
            iStack_170 = 1;
          }
          else {
            iVar4 = UnityEngine.Touch::get_phase(&lStack_114,0);
            iStack_170 = 0;
            if (iVar4 == 3) {
              iStack_170 = 1;
            }
          }
          iVar4 = *(int *)puVar7;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar7;
          }
          iVar9 = *(int *)(*(int *)(iVar4 + 0x50) + 0x48);
          if (iVar9 == 0) break;
          *(undefined1 *)(iVar9 + 0x38) = 0;
          if (bVar16 == true) {
            iVar15 = iVar9;
            if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)(*(int *)(*(int *)puVar7 + 0x50) + 0x48);
            }
            UnityEngine.Vector2::get_zero(&uStack_144,0,0);
            iVar9 = 0;
            if (iVar15 == 0) break;
            uVar17 = uStack_144;
            uVar12 = uStack_140;
            iVar9 = iVar15;
          }
          else {
            if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)(*(int *)(*(int *)puVar7 + 0x50) + 0x48);
            }
            UnityEngine.Touch::get_position(&uStack_14c,&lStack_114,0);
            iVar4 = *(int *)(*(int *)(*(int *)puVar7 + 0x50) + 0x48);
            if (iVar4 == 0) break;
            iStack_188 = *(int *)(iVar4 + 8);
            uStack_184 = *(undefined4 *)(iVar4 + 0xc);
            uStack_180 = 0;
            UnityEngine.Vector2::op_Subtraction(&uStack_154,0,uStack_14c,uStack_148);
            if (iVar9 == 0) break;
            uVar17 = uStack_154;
            uVar12 = uStack_150;
          }
          *(undefined4 *)(iVar9 + 0x10) = uVar17;
          *(undefined4 *)(iVar9 + 0x14) = uVar12;
          iVar4 = *(int *)puVar7;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar7;
          }
          iVar9 = *(int *)(*(int *)(iVar4 + 0x50) + 0x48);
          iVar4 = UnityEngine.Touch::get_position(&uStack_15c,&lStack_114,0);
          if (iVar9 != 0) {
            *(undefined4 *)(iVar9 + 8) = uStack_15c;
            *(undefined4 *)(iVar9 + 0xc) = uStack_158;
            iVar4 = *(int *)(*(int *)(*(int *)puVar7 + 0x50) + 0x48);
          }
          if (iVar9 == 0 || iVar4 == 0) break;
          iStack_188 = 0;
          UnityEngine.Vector2::op_Implicit
                    (&uStack_168,0,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc));
          iStack_188 = *(int *)(*(int *)puVar7 + 0x50) + 0x10;
          iVar4 = Raycast(iStack_188,uStack_168,uStack_164,uStack_160);
          iVar15 = *(int *)puVar7;
          if (iVar4 == 1) {
            if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)puVar7;
            }
            iVar4 = UnityEngine.RaycastHit::get_collider(*(int *)(iVar15 + 0x50) + 0x10,0);
            if (iVar4 == 0) break;
            uVar17 = UnityEngine.Component::get_gameObject(iVar4,0);
            iVar15 = *(int *)puVar7;
          }
          else {
            if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)puVar7;
            }
            uVar17 = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x54);
          }
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar7;
          }
          *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x7c) = uVar17;
          iVar4 = UnityEngine.Object::op_Equality
                            (0,*(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0x7c),0,0);
          if (iVar4 == 1) {
            iVar4 = *(int *)puVar7;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar7;
            }
            *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x7c) =
                 *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x50);
          }
          iVar4 = iStack_178;
          iVar9 = *(int *)puVar7;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar7;
          }
          iVar8 = *(int *)(iVar9 + 0x50);
          iVar10 = *(int *)(iVar8 + 0x48);
          iVar15 = 0;
          if (iVar10 != 0) {
            *(undefined4 *)(iVar10 + 0x24) = *(undefined4 *)(iVar8 + 0x7c);
            iVar8 = *(int *)(*(int *)puVar7 + 0x50);
            iVar15 = *(int *)(iVar8 + 0x48);
          }
          iVar9 = iVar4;
          if (iVar10 == 0 || iVar15 == 0) break;
          uVar17 = *(undefined4 *)(iVar15 + 0xc);
          *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar15 + 8);
          *(undefined4 *)(iVar8 + 0xc) = uVar17;
          iVar15 = *(int *)puVar7;
          if (bVar16 == true) {
            if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)puVar7;
            }
            iVar8 = *(int *)(*(int *)(iVar15 + 0x50) + 0x48);
            if (iVar8 == 0) break;
            *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x40);
          }
          else {
            if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)puVar7;
            }
            iVar15 = *(int *)(*(int *)(iVar15 + 0x50) + 0x48);
            if (iVar15 == 0) break;
            iVar15 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar15 + 0x28),0,0);
            if (iVar15 == 1) {
              iVar15 = *(int *)puVar7;
              if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar15 = *(int *)puVar7;
              }
              iVar8 = *(int *)(*(int *)(iVar15 + 0x50) + 0x48);
              if (iVar8 == 0) break;
              *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x40) = *(undefined4 *)(iVar8 + 0x20);
            }
          }
          iVar9 = UnityEngine.Touch::get_tapCount(&lStack_114,0);
          uVar17 = extraout_s0_17;
          if (1 < iVar9) {
            iVar9 = *(int *)puVar7;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar7;
            }
            iVar15 = *(int *)(*(int *)(iVar9 + 0x50) + 0x48);
            uVar17 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
            iVar14 = iVar4;
            iVar9 = 0;
            if (iVar15 == 0) break;
            *(undefined4 *)(iVar15 + 0x30) = uVar17;
          }
          iVar9 = iStack_170;
          uVar17 = ProcessTouch(uVar17,iVar4,bVar16,iStack_170);
          if (iVar9 == 1) {
            iVar9 = *(int *)puVar7;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar7;
            }
            uVar17 = RemoveTouch(*(int *)(iVar9 + 0x50),
                                 *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x44));
          }
          iVar9 = *(int *)puVar7;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            uVar17 = func_0x00e97f1c();
            iVar9 = *(int *)puVar7;
          }
          iVar3 = iVar3 + 1;
          *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x48) = 0;
          if (*(char *)(iVar4 + 0x13) == '\0') {
            return uVar17;
          }
        }
        uVar18 = func_0x00e899f0();
        iVar4 = (int)uVar18;
        uStack_18c = 0x4d273;
        puStack_19c = puVar7;
        iStack_1a0 = iVar3;
        iStack_198 = iVar14;
        iStack_194 = iVar9;
        pppppiStack_190 = &ppppiStack_d4;
        if (cRam0141c208 == '\0') {
          uVar17 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar17;
          uVar17 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar17;
          uVar17 = func_0x00e8f1d0(0xa5);
          *(undefined4 *)PTR_DAT_0127cd54 = uVar17;
          cRam0141c208 = '\x01';
        }
        *(undefined4 *)(iVar4 + 100) = 0;
        uVar12 = *(undefined4 *)(iVar4 + 0x58);
        auStack_1a4[0] = (undefined1)((ulonglong)uVar18 >> 0x20);
        uVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_1a4);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar17 = Notify(PTR_DAT_0127cd54,uVar12,*(undefined4 *)PTR_DAT_0127cd54,uVar17);
        if ((int)((ulonglong)uVar18 >> 0x20) == 0) {
          *(undefined4 *)(iVar4 + 0x58) = 0;
        }
        return uVar17;
      }
    }
  }
  return uVar17;
}



// void UICamera__FixedUpdate (UICamera_o* __this, const MethodInfo* method);
// RVA 0x47eb4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 UICamera::FixedUpdate(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  undefined *puVar8;
  int iVar9;
  int iVar10;
  int extraout_r1;
  int extraout_r1_00;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined *puVar14;
  int iVar15;
  undefined *unaff_r6;
  int iVar16;
  uint unaff_r11;
  bool bVar17;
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
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar18;
  undefined1 auStack_18c [4];
  int iStack_188;
  undefined *puStack_184;
  int iStack_180;
  int iStack_17c;
  int ****ppppiStack_178;
  undefined4 uStack_174;
  int iStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  int iStack_160;
  undefined4 *puStack_15c;
  int iStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  longlong lStack_124;
  undefined8 uStack_11c;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined8 uStack_104;
  longlong lStack_fc;
  undefined8 uStack_f4;
  undefined4 uStack_ec;
  uint uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined8 uStack_dc;
  undefined *puStack_d4;
  undefined *puStack_d0;
  uint uStack_cc;
  int iStack_c8;
  undefined *puStack_c4;
  undefined *puStack_c0;
  int ***pppiStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined *puStack_a4;
  int *piStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int **ppiStack_5c;
  undefined4 uStack_58;
  float fStack_50;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  if (cRam0141c1f0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar3;
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    cRam0141c1f0 = '\x01';
    param_1 = extraout_s0;
  }
  if (*(char *)(param_2 + 0x11) == '\0') {
    return param_1;
  }
  iVar4 = UnityEngine.Application::get_isPlaying(0,0);
  if (iVar4 != 1) {
    return extraout_s0_00;
  }
  iVar4 = get_handlesEvents(param_2);
  if (iVar4 != 1) {
    return extraout_s0_01;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  UnityEngine.Input::get_mousePosition(&uStack_20,0,0);
  puVar8 = PTR_DAT_0127c7fc;
  iVar4 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar8;
  }
  iStack_28 = *(int *)(iVar4 + 0x50) + 0x10;
  iVar4 = Raycast(iStack_28,uStack_20,uStack_1c,iStack_18);
  iVar5 = *(int *)puVar8;
  if (iVar4 == 1) {
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar8;
    }
    iVar4 = UnityEngine.RaycastHit::get_collider(*(int *)(iVar5 + 0x50) + 0x10,0);
    if (iVar4 != 0) {
      uVar3 = UnityEngine.Component::get_gameObject(iVar4,0);
      iVar5 = *(int *)puVar8;
      goto LAB_0004bfc6;
    }
  }
  else {
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar8;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x54);
LAB_0004bfc6:
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar8;
    }
    *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x7c) = uVar3;
    uVar12 = 0;
    iVar4 = UnityEngine.Object::op_Equality
                      (0,*(undefined4 *)(*(int *)(*(int *)puVar8 + 0x50) + 0x7c),0,0);
    uVar3 = extraout_s0_02;
    if (iVar4 == 1) {
      iVar4 = *(int *)puVar8;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        uVar3 = func_0x00e97f1c();
        iVar4 = *(int *)puVar8;
      }
      uVar12 = 0;
      *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x50);
    }
    while( true ) {
      iVar4 = *(int *)puVar8;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        uVar3 = func_0x00e97f1c();
        iVar4 = *(int *)puVar8;
      }
      unaff_r6 = *(undefined **)(*(int *)(iVar4 + 0x50) + 100);
      if (unaff_r6 == (undefined *)0x0) break;
      if (*(uint *)(unaff_r6 + 0xc) <= uVar12) {
        func_0x00e89b48();
        uVar3 = func_0x00e89944();
      }
      iVar4 = uVar12 * 4;
      if (*(int *)(unaff_r6 + iVar4 + 0x10) == 0) break;
      uVar12 = uVar12 + 1;
      *(undefined4 *)(*(int *)(unaff_r6 + iVar4 + 0x10) + 0x24) =
           *(undefined4 *)(*(int *)(*(int *)puVar8 + 0x50) + 0x7c);
      if (2 < (int)uVar12) {
        return uVar3;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_2c = 0x4c05b;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c1f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    uVar3 = func_0x00e8e7f8(0x3b);
    unaff_r6 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c758 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar3;
    uVar3 = func_0x00e8f1d0(0xa3);
    *(undefined4 *)PTR_DAT_0127cd4c = uVar3;
    uVar3 = func_0x00e8f1d0(0x77);
    *(undefined4 *)PTR_DAT_0127c8dc = uVar3;
    uVar3 = func_0x00e8f1d0(0x79);
    cRam0141c1f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e4 = uVar3;
  }
  iVar5 = UnityEngine.Application::get_isPlaying(0,0);
  if (iVar5 != 1) {
    return extraout_s0_03;
  }
  iVar5 = get_handlesEvents(iVar4);
  puVar8 = PTR_DAT_0127c7fc;
  if (iVar5 != 1) {
    return extraout_s0_04;
  }
  iVar5 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar8;
  }
  *(int *)(*(int *)(iVar5 + 0x50) + 0x3c) = iVar4;
  if (*(char *)(iVar4 + 0x11) == '\0') {
    if (*(char *)(iVar4 + 0x12) != '\0') {
      if (*(char *)(iVar4 + 0x68) != '\0') goto LAB_0004c160;
      goto LAB_0004c16a;
    }
  }
  else {
LAB_0004c160:
    ProcessMouse(iVar4);
    if (*(char *)(iVar4 + 0x12) != '\0') {
LAB_0004c16a:
      ProcessTouches(iVar4);
    }
  }
  iVar5 = *(int *)puVar8;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar8;
  }
  iVar10 = **(int **)(iVar5 + 0x50);
  if (iVar10 == 0) {
LAB_0004c1b8:
    if (*(char *)(iVar4 + 0x11) != '\0') {
      iVar5 = *(int *)puVar8;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar8;
      }
      iVar5 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x60),0,0);
      if (iVar5 == 1) {
        iVar5 = *(int *)(iVar4 + 0x50);
        if (iVar5 == 0) {
LAB_0004c21c:
          iVar5 = *(int *)(iVar4 + 0x54);
          if (iVar5 != 0) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = UnityEngine.Input::GetKeyDown(0,iVar5,0);
            if (iVar5 == 1) goto LAB_0004c250;
          }
        }
        else {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = UnityEngine.Input::GetKeyDown(0,iVar5,0);
          if (iVar5 == 0) goto LAB_0004c21c;
LAB_0004c250:
          iVar5 = *(int *)puVar8;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          set_selectedObject(iVar5,0);
        }
      }
    }
    iVar5 = *(int *)puVar8;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar8;
    }
    iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x60),0,0);
    unaff_r6 = PTR_DAT_0127c758;
    if (iVar5 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = UnityEngine.Input::get_inputString(0,0);
      if (*(char *)(iVar4 + 0x14) != '\0') {
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar10 = UnityEngine.Input::GetKeyDown(0,0x7f,0);
        if (iVar10 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = System.String::Concat(0,iVar5,*(undefined4 *)PTR_DAT_0127cd4c,0);
        }
      }
      if (iVar5 == 0) goto LAB_0004c592;
      iVar10 = System.String::get_Length(iVar5,0);
      if (0 < iVar10) {
        if ((*(char *)(iVar4 + 0x24) == '\0') &&
           (iVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x58),0,0),
           iVar10 == 1)) {
          ShowTooltip(iVar4,0);
        }
        iVar10 = *(int *)puVar8;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar8;
        }
        Notify(*(int *)(iVar10 + 0x50),*(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x60),
               *(undefined4 *)PTR_DAT_0127c8dc,iVar5);
      }
    }
    else {
      iVar5 = *(int *)puVar8;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar8;
      }
      *(undefined1 *)(*(int *)(iVar5 + 0x50) + 0x4c) = 0;
    }
    iVar5 = *(int *)puVar8;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar8;
    }
    iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x60),0,0);
    uVar3 = extraout_s0_05;
    if (iVar5 == 1) {
      uVar3 = ProcessOthers(iVar4);
    }
    if (*(char *)(iVar4 + 0x11) != '\0') {
      iVar5 = *(int *)puVar8;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar8;
      }
      iVar5 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x68),0,0);
      puVar1 = PTR_DAT_0127c758;
      uVar3 = extraout_s0_06;
      if (iVar5 == 1) {
        uVar3 = *(undefined4 *)(iVar4 + 0x3c);
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        fVar6 = (float)UnityEngine.Input::GetAxis(0,uVar3,0);
        uVar3 = extraout_s0_07;
        if (fVar6 != 0.0) {
          iVar5 = *(int *)puVar8;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            uVar3 = func_0x00e97f1c();
            iVar5 = *(int *)puVar8;
          }
          uVar13 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x68);
          fStack_50 = fVar6;
          uVar3 = func_0x00e91990(uVar3,*(undefined4 *)PTR_DAT_0127c378,&fStack_50);
          uVar3 = Notify(uVar3,uVar13,*(undefined4 *)PTR_DAT_0127c8e4,uVar3);
        }
        iVar5 = *(int *)puVar8;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          uVar3 = func_0x00e97f1c();
          iVar5 = *(int *)puVar8;
        }
        if ((*(char *)(*(int *)(iVar5 + 0x50) + 4) != '\0') &&
           (fVar6 = *(float *)(iVar4 + 100), fVar6 != 0.0)) {
          fVar7 = (float)UnityEngine.Time::get_realtimeSinceStartup(0,0);
          if (fVar7 <= fVar6) {
            iVar5 = *(int *)puVar1;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = UnityEngine.Input::GetKey(0,0x130,0);
            if (iVar5 == 0) {
              iVar5 = *(int *)puVar1;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar5 = UnityEngine.Input::GetKey(0,0x12f,0);
              uVar3 = extraout_s0_08;
              if (iVar5 != 1) goto LAB_0004c566;
            }
          }
          iVar5 = *(int *)puVar8;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar8;
          }
          *(undefined4 *)(iVar4 + 0x58) = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x68);
          uVar3 = ShowTooltip(iVar4,1);
        }
      }
    }
LAB_0004c566:
    iVar4 = *(int *)puVar8;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      uVar3 = func_0x00e97f1c();
      iVar4 = *(int *)puVar8;
    }
    *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x3c) = 0;
    return uVar3;
  }
  if ((*(byte *)(iVar5 + 0xad) & 1) == 0) {
LAB_0004c1b0:
    UICamera.OnCustomInput::Invoke(iVar10,0);
    goto LAB_0004c1b8;
  }
  if (*(int *)(iVar5 + 0x60) == 0) {
    func_0x00e97f1c();
    iVar10 = **(int **)(*(int *)puVar8 + 0x50);
  }
  if (iVar10 != 0) goto LAB_0004c1b0;
LAB_0004c592:
  puVar8 = (undefined *)func_0x00e899f0();
  uStack_58 = 0x4c597;
  ppiStack_5c = &piStack_30;
  if (cRam0141c1f8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar3;
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    cRam0141c1f8 = '\x01';
  }
  iVar4 = 0;
  if ((puVar8[0x11] == '\0') ||
     (fVar6 = (float)UnityEngine.Time::get_timeScale(0,0), _UNK_0004c868 <= fVar6)) {
    do {
      puVar1 = PTR_DAT_0127c758;
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = UnityEngine.Input::GetMouseButton(0,iVar4,0);
      if (iVar5 != 0) goto LAB_0004c65c;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = UnityEngine.Input::GetMouseButtonUp(0,iVar4,0);
      if (iVar5 != 0) goto LAB_0004c65c;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 3);
    iVar4 = 0;
  }
  else {
LAB_0004c65c:
    iVar4 = 1;
  }
  puVar1 = PTR_DAT_0127c7fc;
  iVar5 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  puVar14 = *(undefined **)(*(int *)(iVar5 + 0x50) + 100);
  if (puVar14 == (undefined *)0x0) goto LAB_0004cde8;
  if (*(int *)(puVar14 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piStack_a0 = (int *)PTR_DAT_0127c758;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r11 = 0;
  UnityEngine.Input::get_mousePosition(&uStack_80,0,0);
  iStack_b4 = iStack_78;
  uStack_b0 = 0;
  UnityEngine.Vector2::op_Implicit(&uStack_88,0,uStack_80,uStack_7c);
  iVar5 = *(int *)(puVar14 + 0x10);
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 8) = uStack_88;
    *(undefined4 *)(iVar5 + 0xc) = uStack_84;
    puVar14 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 100);
  }
  if (iVar5 == 0 || puVar14 == (undefined *)0x0) goto LAB_0004cde8;
  unaff_r6 = puVar14;
  if (*(int *)(puVar14 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    unaff_r6 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 100);
    if (unaff_r6 == (undefined *)0x0) goto LAB_0004cde8;
  }
  if (*(int *)(unaff_r6 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar5 = *(int *)(unaff_r6 + 0x10);
  if (iVar5 == 0) goto LAB_0004cde8;
  unaff_r6 = (undefined *)0x0;
  iStack_b4 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 8);
  uStack_b0 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc);
  uStack_ac = 0;
  UnityEngine.Vector2::op_Subtraction
            (&uStack_90,0,*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc));
  iVar5 = *(int *)(puVar14 + 0x10);
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 0x10) = uStack_90;
    *(undefined4 *)(iVar5 + 0x14) = uStack_8c;
    puVar14 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 100);
  }
  if (iVar5 == 0 || puVar14 == (undefined *)0x0) goto LAB_0004cde8;
  if (*(int *)(puVar14 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar5 = *(int *)(puVar14 + 0x10);
  puStack_a4 = puVar8;
  if (iVar5 == 0) goto LAB_0004cde8;
  iStack_b4 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc);
  uStack_b0 = 0;
  puVar8 = (undefined *)
           UnityEngine.Vector2::op_Inequality
                     (0,*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc),
                      *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8));
  puVar14 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 100);
  if (puVar14 == (undefined *)0x0) goto LAB_0004cde8;
  if (*(int *)(puVar14 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar5 = *(int *)(puVar14 + 0x10);
  if (iVar5 == 0) goto LAB_0004cde8;
  iVar10 = *(int *)(*(int *)puVar1 + 0x50);
  uVar3 = *(undefined4 *)(iVar5 + 0xc);
  *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar5 + 8);
  *(undefined4 *)(iVar10 + 0xc) = uVar3;
  if (iVar4 == 1) {
    if (((*(byte *)(*piStack_a0 + 0xad) & 1) != 0) && (*(int *)(*piStack_a0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::get_mousePosition(&uStack_9c,0,0);
    iVar5 = *(int *)puVar1;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    iStack_b4 = *(int *)(iVar5 + 0x50) + 0x10;
    iVar5 = Raycast(iStack_b4,uStack_9c,uStack_98,uStack_94);
    iVar10 = *(int *)puVar1;
    if (iVar5 == 1) {
      if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar1;
      }
      iVar5 = UnityEngine.RaycastHit::get_collider(*(int *)(iVar10 + 0x50) + 0x10,0);
      if (iVar5 == 0) goto LAB_0004cde8;
      uVar3 = UnityEngine.Component::get_gameObject(iVar5,0);
      iVar10 = *(int *)puVar1;
    }
    else {
      if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x54);
    }
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar1;
    }
    *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x7c) = uVar3;
    iVar4 = UnityEngine.Object::op_Equality
                      (0,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x7c),0,0);
    if (iVar4 == 1) {
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x50);
    }
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 100);
    if (iVar4 == 0) goto LAB_0004cde8;
    if (*(int *)(iVar4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x10) == 0) goto LAB_0004cde8;
    *(undefined4 *)(*(int *)(iVar4 + 0x10) + 0x24) =
         *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x7c);
  }
  iVar4 = 5;
  do {
    iVar5 = *(int *)puVar1;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    unaff_r6 = *(undefined **)(*(int *)(iVar5 + 0x50) + 100);
    if (unaff_r6 == (undefined *)0x0) goto LAB_0004cde8;
    unaff_r11 = iVar4 - 4;
    puVar14 = unaff_r6;
    if (*(uint *)(unaff_r6 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      puVar14 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 100);
      if (puVar14 == (undefined *)0x0) goto LAB_0004cde8;
    }
    if (*(int *)(puVar14 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(puVar14 + 0x10);
    if (iVar5 == 0) goto LAB_0004cde8;
    iVar10 = *(int *)(unaff_r6 + iVar4 * 4);
    if (iVar10 != 0) {
      uVar3 = *(undefined4 *)(iVar5 + 0xc);
      *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar5 + 8);
      *(undefined4 *)(iVar10 + 0xc) = uVar3;
      puVar14 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 100);
    }
    if (iVar10 == 0 || puVar14 == (undefined *)0x0) goto LAB_0004cde8;
    unaff_r6 = puVar14;
    if (*(uint *)(puVar14 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 100);
      if (unaff_r6 == (undefined *)0x0) goto LAB_0004cde8;
    }
    if (*(int *)(unaff_r6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(unaff_r6 + 0x10);
    if (iVar5 == 0) goto LAB_0004cde8;
    iVar10 = *(int *)(puVar14 + iVar4 * 4);
    if (iVar10 != 0) {
      uVar3 = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(iVar10 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
      *(undefined4 *)(iVar10 + 0x14) = uVar3;
      puVar14 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 100);
    }
    if (iVar10 == 0 || puVar14 == (undefined *)0x0) goto LAB_0004cde8;
    unaff_r6 = puVar14;
    if (*(uint *)(puVar14 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 100);
      iVar10 = extraout_r1;
      if (unaff_r6 == (undefined *)0x0) goto LAB_0004cde8;
    }
    if (*(int *)(unaff_r6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar10 = extraout_r1_00;
    }
    iVar5 = *(int *)(unaff_r6 + 0x10);
    if (iVar5 != 0) {
      iVar10 = *(int *)(puVar14 + iVar4 * 4);
    }
    if (iVar5 == 0 || iVar10 == 0) goto LAB_0004cde8;
    *(undefined4 *)(iVar10 + 0x24) = *(undefined4 *)(iVar5 + 0x24);
    iVar5 = iVar4 + -3;
    iVar4 = iVar4 + 1;
  } while (iVar5 < 3);
  iVar4 = 0;
  do {
    if (((*(byte *)(*piStack_a0 + 0xad) & 1) != 0) && (*(int *)(*piStack_a0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = UnityEngine.Input::GetMouseButton(0,iVar4,0);
    unaff_r6 = puStack_a4;
    uVar3 = extraout_s0_09;
    if (iVar5 != 0) {
      iVar5 = 1;
      *(undefined4 *)(puStack_a4 + 100) = 0;
      goto LAB_0004cbd6;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 3);
  cVar2 = puStack_a4[0x11];
  if ((cVar2 != '\0') && (puVar8 == (undefined *)0x1)) {
    if (puStack_a4[0x24] == '\0') {
LAB_0004cabc:
      if (*(float *)(unaff_r6 + 100) == 0.0) {
        iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(unaff_r6 + 0x58),0,0);
        uVar3 = extraout_s0_11;
        if (iVar5 == 1) {
          uVar3 = ShowTooltip(unaff_r6,0);
        }
      }
      else {
        uVar3 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
        uVar18 = FloatVectorAdd(CONCAT44(uVar3,uVar3),
                                CONCAT44(extraout_s1,*(undefined4 *)(unaff_r6 + 0x20)),2);
        uVar3 = (undefined4)uVar18;
        *(undefined4 *)(unaff_r6 + 100) = uVar3;
      }
    }
    else {
      iVar5 = *(int *)puVar1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      puVar14 = *(undefined **)(*(int *)(iVar5 + 0x50) + 100);
      if (puVar14 == (undefined *)0x0) goto LAB_0004cde8;
      iVar4 = *(int *)(*(int *)(iVar5 + 0x50) + 0x68);
      if (*(int *)(puVar14 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(puVar14 + 0x10) == 0) goto LAB_0004cde8;
      iVar5 = UnityEngine.Object::op_Inequality
                        (0,iVar4,*(undefined4 *)(*(int *)(puVar14 + 0x10) + 0x24),0);
      uVar3 = extraout_s0_10;
      if (iVar5 == 1) goto LAB_0004cabc;
    }
    cVar2 = unaff_r6[0x11];
  }
  if (cVar2 != '\0') {
    iVar10 = *(int *)puVar1;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar1;
    }
    iVar5 = 0;
    iVar10 = UnityEngine.Object::op_Inequality
                       (0,*(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x68),0,0);
    uVar3 = extraout_s0_12;
    if (iVar10 == 1) {
      iVar5 = *(int *)puVar1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      puVar14 = *(undefined **)(*(int *)(iVar5 + 0x50) + 100);
      if (puVar14 == (undefined *)0x0) goto LAB_0004cde8;
      iVar4 = *(int *)(*(int *)(iVar5 + 0x50) + 0x68);
      if (*(int *)(puVar14 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(puVar14 + 0x10) == 0) goto LAB_0004cde8;
      iVar5 = 0;
      iVar4 = UnityEngine.Object::op_Inequality
                        (0,iVar4,*(undefined4 *)(*(int *)(puVar14 + 0x10) + 0x24),0);
      uVar3 = extraout_s0_13;
      if (iVar4 == 1) {
        iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(unaff_r6 + 0x58),0,0);
        if (iVar4 == 1) {
          ShowTooltip(unaff_r6,0);
        }
        iVar4 = *(int *)puVar1;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        iVar5 = 0;
        uVar3 = Highlight(*(int *)(iVar4 + 0x50),*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x68),0);
        *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x68) = 0;
      }
    }
LAB_0004cbd6:
    if (unaff_r6[0x11] != '\0') {
      puVar14 = (undefined *)0x0;
      puVar8 = (undefined *)0xffffffff;
      iStack_a8 = iVar5;
      puStack_a4 = unaff_r6;
      do {
        if (((*(byte *)(*piStack_a0 + 0xad) & 1) != 0) && (*(int *)(*piStack_a0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r6 = (undefined *)UnityEngine.Input::GetMouseButtonDown(0,puVar14,0);
        iVar4 = UnityEngine.Input::GetMouseButtonUp(0,puVar14,0);
        iVar5 = *(int *)puVar1;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        iVar5 = *(int *)(iVar5 + 0x50);
        unaff_r11 = *(uint *)(iVar5 + 100);
        if (unaff_r11 == 0) goto LAB_0004cde8;
        if (*(undefined **)(unaff_r11 + 0xc) <= puVar14) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar5 = *(int *)(*(int *)puVar1 + 0x50);
        }
        *(undefined4 *)(iVar5 + 0x48) = *(undefined4 *)(unaff_r11 + (int)puVar14 * 4 + 0x10);
        iVar5 = *(int *)puVar1;
        iVar10 = *(int *)(iVar5 + 0x50);
        *(undefined **)(iVar10 + 0x44) = puVar8;
        if (unaff_r6 == (undefined *)0x1) {
          if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)(*(int *)puVar1 + 0x50);
          }
          if (*(int *)(iVar10 + 0x48) == 0) goto LAB_0004cde8;
          *(undefined4 *)(*(int *)(iVar10 + 0x48) + 0x20) = *(undefined4 *)(iVar10 + 0x40);
        }
        else {
          if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)(*(int *)puVar1 + 0x50);
          }
          if (*(int *)(iVar10 + 0x48) == 0) goto LAB_0004cde8;
          iVar5 = UnityEngine.Object::op_Inequality
                            (0,*(undefined4 *)(*(int *)(iVar10 + 0x48) + 0x28),0,0);
          if (iVar5 == 1) {
            iVar5 = *(int *)puVar1;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar1;
            }
            iVar10 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
            if (iVar10 == 0) goto LAB_0004cde8;
            *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x40) = *(undefined4 *)(iVar10 + 0x20);
          }
        }
        uVar3 = ProcessTouch(puStack_a4,unaff_r6,iVar4);
        unaff_r6 = puStack_a4;
        iVar4 = iStack_a8;
        puVar14 = puVar14 + 1;
        puVar8 = puVar8 + -1;
      } while ((int)puVar14 < 3);
      iVar5 = *(int *)puVar1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        uVar3 = func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x48) = 0;
      if (unaff_r6[0x11] != '\0' && iVar4 == 0) {
        iVar5 = *(int *)puVar1;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        puVar14 = *(undefined **)(*(int *)(iVar5 + 0x50) + 100);
        if (puVar14 != (undefined *)0x0) {
          iVar4 = *(int *)(*(int *)(iVar5 + 0x50) + 0x68);
          if (*(int *)(puVar14 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(puVar14 + 0x10) != 0) {
            iVar4 = UnityEngine.Object::op_Inequality
                              (0,iVar4,*(undefined4 *)(*(int *)(puVar14 + 0x10) + 0x24),0);
            if (iVar4 != 1) {
              return extraout_s0_14;
            }
            uVar3 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
            uVar18 = FloatVectorAdd(CONCAT44(uVar3,uVar3),
                                    CONCAT44(extraout_s1_00,*(undefined4 *)(unaff_r6 + 0x20)),2);
            uVar3 = (undefined4)uVar18;
            *(undefined4 *)(unaff_r6 + 100) = uVar3;
            iVar4 = *(int *)puVar1;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              uVar3 = func_0x00e97f1c();
              iVar4 = *(int *)puVar1;
            }
            iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 100);
            if (iVar4 != 0) {
              if (*(int *)(iVar4 + 0xc) == 0) {
                func_0x00e89b48();
                uVar3 = func_0x00e89944();
              }
              if (*(int *)(iVar4 + 0x10) != 0) {
                *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x68) =
                     *(undefined4 *)(*(int *)(iVar4 + 0x10) + 0x24);
                uVar3 = Highlight(uVar3,*(int *)(*(int *)puVar1 + 0x50),
                                  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x68),1);
                return uVar3;
              }
            }
          }
        }
LAB_0004cde8:
        iVar5 = func_0x00e899f0();
        uStack_b8 = 0x4cded;
        puStack_d0 = puVar1;
        iStack_160 = iVar5;
        puStack_d4 = puVar8;
        uStack_cc = unaff_r11;
        iStack_c8 = iVar4;
        puStack_c4 = puVar14;
        puStack_c0 = unaff_r6;
        pppiStack_bc = &ppiStack_5c;
        if (cRam0141c1fc == '\0') {
          uVar3 = func_0x00e8e7f8(0x3b);
          *(undefined4 *)PTR_DAT_0127c758 = uVar3;
          uVar3 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
          cRam0141c1fc = '\x01';
        }
        puVar8 = PTR_DAT_0127c7fc;
        uStack_e8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puStack_15c = &uStack_ec;
        iVar4 = 0;
        uStack_ec = 0;
        lStack_fc = (ulonglong)uStack_e8 << 0x20;
        uStack_f4 = CONCAT44(uStack_e0,uStack_e4);
        uStack_dc = 0;
        piStack_154 = (int *)PTR_DAT_0127c758;
        while( true ) {
          if (((*(byte *)(*piStack_154 + 0xad) & 1) != 0) && (*(int *)(*piStack_154 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar10 = UnityEngine.Input::get_touchCount(0,0);
          if (iVar10 <= iVar4) {
            return extraout_s0_15;
          }
          if (((*(byte *)(*piStack_154 + 0xad) & 1) != 0) && (*(int *)(*piStack_154 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::GetTouch(&lStack_124,0,iVar4,0);
          *puStack_15c = uStack_114;
          puStack_15c[1] = uStack_110;
          puStack_15c[2] = uStack_10c;
          puStack_15c[3] = uStack_108;
          lStack_fc = lStack_124;
          uStack_f4 = uStack_11c;
          uStack_dc = uStack_104;
          if (*(char *)(iVar5 + 0x13) == '\0') {
            iVar10 = 1;
          }
          else {
            iVar10 = UnityEngine.Touch::get_fingerId(&lStack_fc,0);
          }
          iVar5 = *(int *)puVar8;
          iVar15 = 0xffff;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar8;
          }
          iVar5 = *(int *)(iVar5 + 0x50);
          *(int *)(iVar5 + 0x44) = iVar10;
          uVar3 = GetTouch(iVar5,iVar10);
          *(undefined4 *)(*(int *)(*(int *)puVar8 + 0x50) + 0x48) = uVar3;
          iVar5 = UnityEngine.Touch::get_phase(&lStack_fc,0);
          if (iVar5 == 0) {
            bVar17 = true;
          }
          else {
            iVar5 = *(int *)puVar8;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar8;
            }
            iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
            if (iVar5 == 0) break;
            bVar17 = *(char *)(iVar5 + 0x38) != '\0';
          }
          iVar5 = UnityEngine.Touch::get_phase(&lStack_fc,0);
          if (iVar5 == 4) {
            iStack_158 = 1;
          }
          else {
            iVar5 = UnityEngine.Touch::get_phase(&lStack_fc,0);
            iStack_158 = 0;
            if (iVar5 == 3) {
              iStack_158 = 1;
            }
          }
          iVar5 = *(int *)puVar8;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar8;
          }
          iVar10 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
          if (iVar10 == 0) break;
          *(undefined1 *)(iVar10 + 0x38) = 0;
          if (bVar17 == true) {
            iVar16 = iVar10;
            if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)(*(int *)(*(int *)puVar8 + 0x50) + 0x48);
            }
            UnityEngine.Vector2::get_zero(&uStack_12c,0,0);
            iVar10 = 0;
            if (iVar16 == 0) break;
            uVar3 = uStack_12c;
            uVar13 = uStack_128;
            iVar10 = iVar16;
          }
          else {
            if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)(*(int *)(*(int *)puVar8 + 0x50) + 0x48);
            }
            UnityEngine.Touch::get_position(&uStack_134,&lStack_fc,0);
            iVar5 = *(int *)(*(int *)(*(int *)puVar8 + 0x50) + 0x48);
            if (iVar5 == 0) break;
            iStack_170 = *(int *)(iVar5 + 8);
            uStack_16c = *(undefined4 *)(iVar5 + 0xc);
            uStack_168 = 0;
            UnityEngine.Vector2::op_Subtraction(&uStack_13c,0,uStack_134,uStack_130);
            if (iVar10 == 0) break;
            uVar3 = uStack_13c;
            uVar13 = uStack_138;
          }
          *(undefined4 *)(iVar10 + 0x10) = uVar3;
          *(undefined4 *)(iVar10 + 0x14) = uVar13;
          iVar5 = *(int *)puVar8;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar8;
          }
          iVar10 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
          iVar5 = UnityEngine.Touch::get_position(&uStack_144,&lStack_fc,0);
          if (iVar10 != 0) {
            *(undefined4 *)(iVar10 + 8) = uStack_144;
            *(undefined4 *)(iVar10 + 0xc) = uStack_140;
            iVar5 = *(int *)(*(int *)(*(int *)puVar8 + 0x50) + 0x48);
          }
          if (iVar10 == 0 || iVar5 == 0) break;
          iStack_170 = 0;
          UnityEngine.Vector2::op_Implicit
                    (&uStack_150,0,*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc));
          iStack_170 = *(int *)(*(int *)puVar8 + 0x50) + 0x10;
          iVar5 = Raycast(iStack_170,uStack_150,uStack_14c,uStack_148);
          iVar16 = *(int *)puVar8;
          if (iVar5 == 1) {
            if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar8;
            }
            iVar5 = UnityEngine.RaycastHit::get_collider(*(int *)(iVar16 + 0x50) + 0x10,0);
            if (iVar5 == 0) break;
            uVar3 = UnityEngine.Component::get_gameObject(iVar5,0);
            iVar16 = *(int *)puVar8;
          }
          else {
            if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar8;
            }
            uVar3 = *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x54);
          }
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar8;
          }
          *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x7c) = uVar3;
          iVar5 = UnityEngine.Object::op_Equality
                            (0,*(undefined4 *)(*(int *)(*(int *)puVar8 + 0x50) + 0x7c),0,0);
          if (iVar5 == 1) {
            iVar5 = *(int *)puVar8;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar8;
            }
            *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x7c) =
                 *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x50);
          }
          iVar5 = iStack_160;
          iVar10 = *(int *)puVar8;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar8;
          }
          iVar9 = *(int *)(iVar10 + 0x50);
          iVar11 = *(int *)(iVar9 + 0x48);
          iVar16 = 0;
          if (iVar11 != 0) {
            *(undefined4 *)(iVar11 + 0x24) = *(undefined4 *)(iVar9 + 0x7c);
            iVar9 = *(int *)(*(int *)puVar8 + 0x50);
            iVar16 = *(int *)(iVar9 + 0x48);
          }
          iVar10 = iVar5;
          if (iVar11 == 0 || iVar16 == 0) break;
          uVar3 = *(undefined4 *)(iVar16 + 0xc);
          *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar16 + 8);
          *(undefined4 *)(iVar9 + 0xc) = uVar3;
          iVar16 = *(int *)puVar8;
          if (bVar17 == true) {
            if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar8;
            }
            iVar9 = *(int *)(*(int *)(iVar16 + 0x50) + 0x48);
            if (iVar9 == 0) break;
            *(undefined4 *)(iVar9 + 0x20) = *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x40);
          }
          else {
            if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar8;
            }
            iVar16 = *(int *)(*(int *)(iVar16 + 0x50) + 0x48);
            if (iVar16 == 0) break;
            iVar16 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar16 + 0x28),0,0);
            if (iVar16 == 1) {
              iVar16 = *(int *)puVar8;
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar16 = *(int *)puVar8;
              }
              iVar9 = *(int *)(*(int *)(iVar16 + 0x50) + 0x48);
              if (iVar9 == 0) break;
              *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x40) = *(undefined4 *)(iVar9 + 0x20);
            }
          }
          iVar10 = UnityEngine.Touch::get_tapCount(&lStack_fc,0);
          uVar3 = extraout_s0_16;
          if (1 < iVar10) {
            iVar10 = *(int *)puVar8;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)puVar8;
            }
            iVar16 = *(int *)(*(int *)(iVar10 + 0x50) + 0x48);
            uVar3 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
            iVar15 = iVar5;
            iVar10 = 0;
            if (iVar16 == 0) break;
            *(undefined4 *)(iVar16 + 0x30) = uVar3;
          }
          iVar10 = iStack_158;
          uVar3 = ProcessTouch(uVar3,iVar5,bVar17,iStack_158);
          if (iVar10 == 1) {
            iVar10 = *(int *)puVar8;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)puVar8;
            }
            uVar3 = RemoveTouch(*(int *)(iVar10 + 0x50),
                                *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x44));
          }
          iVar10 = *(int *)puVar8;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            uVar3 = func_0x00e97f1c();
            iVar10 = *(int *)puVar8;
          }
          iVar4 = iVar4 + 1;
          *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x48) = 0;
          if (*(char *)(iVar5 + 0x13) == '\0') {
            return uVar3;
          }
        }
        uVar18 = func_0x00e899f0();
        iVar5 = (int)uVar18;
        uStack_174 = 0x4d273;
        puStack_184 = puVar8;
        iStack_188 = iVar4;
        iStack_180 = iVar15;
        iStack_17c = iVar10;
        ppppiStack_178 = &pppiStack_bc;
        if (cRam0141c208 == '\0') {
          uVar3 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar3;
          uVar3 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
          uVar3 = func_0x00e8f1d0(0xa5);
          *(undefined4 *)PTR_DAT_0127cd54 = uVar3;
          cRam0141c208 = '\x01';
        }
        *(undefined4 *)(iVar5 + 100) = 0;
        uVar13 = *(undefined4 *)(iVar5 + 0x58);
        auStack_18c[0] = (undefined1)((ulonglong)uVar18 >> 0x20);
        uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_18c);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = Notify(PTR_DAT_0127cd54,uVar13,*(undefined4 *)PTR_DAT_0127cd54,uVar3);
        if ((int)((ulonglong)uVar18 >> 0x20) == 0) {
          *(undefined4 *)(iVar5 + 0x58) = 0;
        }
        return uVar3;
      }
    }
  }
  return uVar3;
}



// void UICamera__Update (UICamera_o* __this, const MethodInfo* method);
// RVA 0x4805c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 UICamera::Update(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int extraout_r1;
  int extraout_r1_00;
  int iVar11;
  undefined4 uVar12;
  undefined *puVar13;
  int iVar14;
  undefined *unaff_r6;
  int iVar15;
  uint unaff_r11;
  bool bVar16;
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
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar17;
  undefined1 auStack_164 [4];
  int iStack_160;
  undefined *puStack_15c;
  int iStack_158;
  int iStack_154;
  int ***pppiStack_150;
  undefined4 uStack_14c;
  int iStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  int iStack_138;
  undefined4 *puStack_134;
  int iStack_130;
  int *piStack_12c;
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
  longlong lStack_fc;
  undefined8 uStack_f4;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined8 uStack_dc;
  longlong lStack_d4;
  undefined8 uStack_cc;
  undefined4 uStack_c4;
  uint uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined8 uStack_b4;
  undefined *puStack_ac;
  undefined *puStack_a8;
  uint uStack_a4;
  int iStack_a0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined *puStack_7c;
  int *piStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int *piStack_34;
  undefined4 uStack_30;
  float fStack_28;
  
  if (cRam0141c1f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    uVar3 = func_0x00e8e7f8(0x3b);
    unaff_r6 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c758 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar3;
    uVar3 = func_0x00e8f1d0(0xa3);
    *(undefined4 *)PTR_DAT_0127cd4c = uVar3;
    uVar3 = func_0x00e8f1d0(0x77);
    *(undefined4 *)PTR_DAT_0127c8dc = uVar3;
    uVar3 = func_0x00e8f1d0(0x79);
    cRam0141c1f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e4 = uVar3;
  }
  iVar4 = UnityEngine.Application::get_isPlaying(0,0);
  if (iVar4 != 1) {
    return extraout_s0;
  }
  iVar4 = get_handlesEvents(param_1);
  puVar7 = PTR_DAT_0127c7fc;
  if (iVar4 != 1) {
    return extraout_s0_00;
  }
  iVar4 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar7;
  }
  *(int *)(*(int *)(iVar4 + 0x50) + 0x3c) = param_1;
  if (*(char *)(param_1 + 0x11) == '\0') {
    if (*(char *)(param_1 + 0x12) != '\0') {
      if (*(char *)(param_1 + 0x68) != '\0') goto LAB_0004c160;
      goto LAB_0004c16a;
    }
  }
  else {
LAB_0004c160:
    ProcessMouse(param_1);
    if (*(char *)(param_1 + 0x12) != '\0') {
LAB_0004c16a:
      ProcessTouches(param_1);
    }
  }
  iVar4 = *(int *)puVar7;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar7;
  }
  iVar9 = **(int **)(iVar4 + 0x50);
  if (iVar9 == 0) {
LAB_0004c1b8:
    if (*(char *)(param_1 + 0x11) != '\0') {
      iVar4 = *(int *)puVar7;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar7;
      }
      iVar4 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x60),0,0);
      if (iVar4 == 1) {
        iVar4 = *(int *)(param_1 + 0x50);
        if (iVar4 == 0) {
LAB_0004c21c:
          iVar4 = *(int *)(param_1 + 0x54);
          if (iVar4 != 0) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = UnityEngine.Input::GetKeyDown(0,iVar4,0);
            if (iVar4 == 1) goto LAB_0004c250;
          }
        }
        else {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = UnityEngine.Input::GetKeyDown(0,iVar4,0);
          if (iVar4 == 0) goto LAB_0004c21c;
LAB_0004c250:
          iVar4 = *(int *)puVar7;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            iVar4 = func_0x00e97f1c();
          }
          set_selectedObject(iVar4,0);
        }
      }
    }
    iVar4 = *(int *)puVar7;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar7;
    }
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x60),0,0);
    unaff_r6 = PTR_DAT_0127c758;
    if (iVar4 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = UnityEngine.Input::get_inputString(0,0);
      if (*(char *)(param_1 + 0x14) != '\0') {
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar9 = UnityEngine.Input::GetKeyDown(0,0x7f,0);
        if (iVar9 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = System.String::Concat(0,iVar4,*(undefined4 *)PTR_DAT_0127cd4c,0);
        }
      }
      if (iVar4 == 0) goto LAB_0004c592;
      iVar9 = System.String::get_Length(iVar4,0);
      if (0 < iVar9) {
        if ((*(char *)(param_1 + 0x24) == '\0') &&
           (iVar9 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x58),0,0),
           iVar9 == 1)) {
          ShowTooltip(param_1,0);
        }
        iVar9 = *(int *)puVar7;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar7;
        }
        Notify(*(int *)(iVar9 + 0x50),*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x60),
               *(undefined4 *)PTR_DAT_0127c8dc,iVar4);
      }
    }
    else {
      iVar4 = *(int *)puVar7;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar7;
      }
      *(undefined1 *)(*(int *)(iVar4 + 0x50) + 0x4c) = 0;
    }
    iVar4 = *(int *)puVar7;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar7;
    }
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x60),0,0);
    uVar3 = extraout_s0_01;
    if (iVar4 == 1) {
      uVar3 = ProcessOthers(param_1);
    }
    if (*(char *)(param_1 + 0x11) != '\0') {
      iVar4 = *(int *)puVar7;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar7;
      }
      iVar4 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x68),0,0);
      puVar1 = PTR_DAT_0127c758;
      uVar3 = extraout_s0_02;
      if (iVar4 == 1) {
        uVar3 = *(undefined4 *)(param_1 + 0x3c);
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        fVar5 = (float)UnityEngine.Input::GetAxis(0,uVar3,0);
        uVar3 = extraout_s0_03;
        if (fVar5 != 0.0) {
          iVar4 = *(int *)puVar7;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            uVar3 = func_0x00e97f1c();
            iVar4 = *(int *)puVar7;
          }
          uVar12 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x68);
          fStack_28 = fVar5;
          uVar3 = func_0x00e91990(uVar3,*(undefined4 *)PTR_DAT_0127c378,&fStack_28);
          uVar3 = Notify(uVar3,uVar12,*(undefined4 *)PTR_DAT_0127c8e4,uVar3);
        }
        iVar4 = *(int *)puVar7;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          uVar3 = func_0x00e97f1c();
          iVar4 = *(int *)puVar7;
        }
        if ((*(char *)(*(int *)(iVar4 + 0x50) + 4) != '\0') &&
           (fVar5 = *(float *)(param_1 + 100), fVar5 != 0.0)) {
          fVar6 = (float)UnityEngine.Time::get_realtimeSinceStartup(0,0);
          if (fVar6 <= fVar5) {
            iVar4 = *(int *)puVar1;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = UnityEngine.Input::GetKey(0,0x130,0);
            if (iVar4 == 0) {
              iVar4 = *(int *)puVar1;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = UnityEngine.Input::GetKey(0,0x12f,0);
              uVar3 = extraout_s0_04;
              if (iVar4 != 1) goto LAB_0004c566;
            }
          }
          iVar4 = *(int *)puVar7;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar7;
          }
          *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x68);
          uVar3 = ShowTooltip(param_1,1);
        }
      }
    }
LAB_0004c566:
    iVar4 = *(int *)puVar7;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      uVar3 = func_0x00e97f1c();
      iVar4 = *(int *)puVar7;
    }
    *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x3c) = 0;
    return uVar3;
  }
  if ((*(byte *)(iVar4 + 0xad) & 1) == 0) {
LAB_0004c1b0:
    UICamera.OnCustomInput::Invoke(iVar9,0);
    goto LAB_0004c1b8;
  }
  if (*(int *)(iVar4 + 0x60) == 0) {
    func_0x00e97f1c();
    iVar9 = **(int **)(*(int *)puVar7 + 0x50);
  }
  if (iVar9 != 0) goto LAB_0004c1b0;
LAB_0004c592:
  puVar7 = (undefined *)func_0x00e899f0();
  uStack_30 = 0x4c597;
  piStack_34 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c1f8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar3;
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    cRam0141c1f8 = '\x01';
  }
  iVar4 = 0;
  if ((puVar7[0x11] == '\0') ||
     (fVar5 = (float)UnityEngine.Time::get_timeScale(0,0), _UNK_0004c868 <= fVar5)) {
    do {
      puVar1 = PTR_DAT_0127c758;
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = UnityEngine.Input::GetMouseButton(0,iVar4,0);
      if (iVar9 != 0) goto LAB_0004c65c;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = UnityEngine.Input::GetMouseButtonUp(0,iVar4,0);
      if (iVar9 != 0) goto LAB_0004c65c;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 3);
    iVar4 = 0;
  }
  else {
LAB_0004c65c:
    iVar4 = 1;
  }
  puVar1 = PTR_DAT_0127c7fc;
  iVar9 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar1;
  }
  puVar13 = *(undefined **)(*(int *)(iVar9 + 0x50) + 100);
  if (puVar13 == (undefined *)0x0) goto LAB_0004cde8;
  if (*(int *)(puVar13 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piStack_78 = (int *)PTR_DAT_0127c758;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r11 = 0;
  UnityEngine.Input::get_mousePosition(&uStack_58,0,0);
  iStack_8c = iStack_50;
  uStack_88 = 0;
  UnityEngine.Vector2::op_Implicit(&uStack_60,0,uStack_58,uStack_54);
  iVar9 = *(int *)(puVar13 + 0x10);
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 8) = uStack_60;
    *(undefined4 *)(iVar9 + 0xc) = uStack_5c;
    puVar13 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 100);
  }
  if (iVar9 == 0 || puVar13 == (undefined *)0x0) goto LAB_0004cde8;
  unaff_r6 = puVar13;
  if (*(int *)(puVar13 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    unaff_r6 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 100);
    if (unaff_r6 == (undefined *)0x0) goto LAB_0004cde8;
  }
  if (*(int *)(unaff_r6 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar9 = *(int *)(unaff_r6 + 0x10);
  if (iVar9 == 0) goto LAB_0004cde8;
  unaff_r6 = (undefined *)0x0;
  iStack_8c = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 8);
  uStack_88 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc);
  uStack_84 = 0;
  UnityEngine.Vector2::op_Subtraction
            (&uStack_68,0,*(undefined4 *)(iVar9 + 8),*(undefined4 *)(iVar9 + 0xc));
  iVar9 = *(int *)(puVar13 + 0x10);
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 0x10) = uStack_68;
    *(undefined4 *)(iVar9 + 0x14) = uStack_64;
    puVar13 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 100);
  }
  if (iVar9 == 0 || puVar13 == (undefined *)0x0) goto LAB_0004cde8;
  if (*(int *)(puVar13 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar9 = *(int *)(puVar13 + 0x10);
  puStack_7c = puVar7;
  if (iVar9 == 0) goto LAB_0004cde8;
  iStack_8c = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc);
  uStack_88 = 0;
  puVar7 = (undefined *)
           UnityEngine.Vector2::op_Inequality
                     (0,*(undefined4 *)(iVar9 + 8),*(undefined4 *)(iVar9 + 0xc),
                      *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8));
  puVar13 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 100);
  if (puVar13 == (undefined *)0x0) goto LAB_0004cde8;
  if (*(int *)(puVar13 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar9 = *(int *)(puVar13 + 0x10);
  if (iVar9 == 0) goto LAB_0004cde8;
  iVar10 = *(int *)(*(int *)puVar1 + 0x50);
  uVar3 = *(undefined4 *)(iVar9 + 0xc);
  *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar9 + 8);
  *(undefined4 *)(iVar10 + 0xc) = uVar3;
  if (iVar4 == 1) {
    if (((*(byte *)(*piStack_78 + 0xad) & 1) != 0) && (*(int *)(*piStack_78 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::get_mousePosition(&uStack_74,0,0);
    iVar9 = *(int *)puVar1;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar1;
    }
    iStack_8c = *(int *)(iVar9 + 0x50) + 0x10;
    iVar9 = Raycast(iStack_8c,uStack_74,uStack_70,uStack_6c);
    iVar10 = *(int *)puVar1;
    if (iVar9 == 1) {
      if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar1;
      }
      iVar9 = UnityEngine.RaycastHit::get_collider(*(int *)(iVar10 + 0x50) + 0x10,0);
      if (iVar9 == 0) goto LAB_0004cde8;
      uVar3 = UnityEngine.Component::get_gameObject(iVar9,0);
      iVar10 = *(int *)puVar1;
    }
    else {
      if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x54);
    }
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar1;
    }
    *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x7c) = uVar3;
    iVar4 = UnityEngine.Object::op_Equality
                      (0,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x7c),0,0);
    if (iVar4 == 1) {
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x50);
    }
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 100);
    if (iVar4 == 0) goto LAB_0004cde8;
    if (*(int *)(iVar4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x10) == 0) goto LAB_0004cde8;
    *(undefined4 *)(*(int *)(iVar4 + 0x10) + 0x24) =
         *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x7c);
  }
  iVar4 = 5;
  do {
    iVar9 = *(int *)puVar1;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar1;
    }
    unaff_r6 = *(undefined **)(*(int *)(iVar9 + 0x50) + 100);
    if (unaff_r6 == (undefined *)0x0) goto LAB_0004cde8;
    unaff_r11 = iVar4 - 4;
    puVar13 = unaff_r6;
    if (*(uint *)(unaff_r6 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      puVar13 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 100);
      if (puVar13 == (undefined *)0x0) goto LAB_0004cde8;
    }
    if (*(int *)(puVar13 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = *(int *)(puVar13 + 0x10);
    if (iVar9 == 0) goto LAB_0004cde8;
    iVar10 = *(int *)(unaff_r6 + iVar4 * 4);
    if (iVar10 != 0) {
      uVar3 = *(undefined4 *)(iVar9 + 0xc);
      *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar9 + 8);
      *(undefined4 *)(iVar10 + 0xc) = uVar3;
      puVar13 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 100);
    }
    if (iVar10 == 0 || puVar13 == (undefined *)0x0) goto LAB_0004cde8;
    unaff_r6 = puVar13;
    if (*(uint *)(puVar13 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 100);
      if (unaff_r6 == (undefined *)0x0) goto LAB_0004cde8;
    }
    if (*(int *)(unaff_r6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = *(int *)(unaff_r6 + 0x10);
    if (iVar9 == 0) goto LAB_0004cde8;
    iVar10 = *(int *)(puVar13 + iVar4 * 4);
    if (iVar10 != 0) {
      uVar3 = *(undefined4 *)(iVar9 + 0x14);
      *(undefined4 *)(iVar10 + 0x10) = *(undefined4 *)(iVar9 + 0x10);
      *(undefined4 *)(iVar10 + 0x14) = uVar3;
      puVar13 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 100);
    }
    if (iVar10 == 0 || puVar13 == (undefined *)0x0) goto LAB_0004cde8;
    unaff_r6 = puVar13;
    if (*(uint *)(puVar13 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 100);
      iVar10 = extraout_r1;
      if (unaff_r6 == (undefined *)0x0) goto LAB_0004cde8;
    }
    if (*(int *)(unaff_r6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar10 = extraout_r1_00;
    }
    iVar9 = *(int *)(unaff_r6 + 0x10);
    if (iVar9 != 0) {
      iVar10 = *(int *)(puVar13 + iVar4 * 4);
    }
    if (iVar9 == 0 || iVar10 == 0) goto LAB_0004cde8;
    *(undefined4 *)(iVar10 + 0x24) = *(undefined4 *)(iVar9 + 0x24);
    iVar9 = iVar4 + -3;
    iVar4 = iVar4 + 1;
  } while (iVar9 < 3);
  iVar4 = 0;
  do {
    if (((*(byte *)(*piStack_78 + 0xad) & 1) != 0) && (*(int *)(*piStack_78 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = UnityEngine.Input::GetMouseButton(0,iVar4,0);
    unaff_r6 = puStack_7c;
    uVar3 = extraout_s0_05;
    if (iVar9 != 0) {
      iVar9 = 1;
      *(undefined4 *)(puStack_7c + 100) = 0;
      goto LAB_0004cbd6;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 3);
  cVar2 = puStack_7c[0x11];
  if ((cVar2 != '\0') && (puVar7 == (undefined *)0x1)) {
    if (puStack_7c[0x24] == '\0') {
LAB_0004cabc:
      if (*(float *)(unaff_r6 + 100) == 0.0) {
        iVar9 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(unaff_r6 + 0x58),0,0);
        uVar3 = extraout_s0_07;
        if (iVar9 == 1) {
          uVar3 = ShowTooltip(unaff_r6,0);
        }
      }
      else {
        uVar3 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
        uVar17 = FloatVectorAdd(CONCAT44(uVar3,uVar3),
                                CONCAT44(extraout_s1,*(undefined4 *)(unaff_r6 + 0x20)),2);
        uVar3 = (undefined4)uVar17;
        *(undefined4 *)(unaff_r6 + 100) = uVar3;
      }
    }
    else {
      iVar9 = *(int *)puVar1;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar1;
      }
      puVar13 = *(undefined **)(*(int *)(iVar9 + 0x50) + 100);
      if (puVar13 == (undefined *)0x0) goto LAB_0004cde8;
      iVar4 = *(int *)(*(int *)(iVar9 + 0x50) + 0x68);
      if (*(int *)(puVar13 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(puVar13 + 0x10) == 0) goto LAB_0004cde8;
      iVar9 = UnityEngine.Object::op_Inequality
                        (0,iVar4,*(undefined4 *)(*(int *)(puVar13 + 0x10) + 0x24),0);
      uVar3 = extraout_s0_06;
      if (iVar9 == 1) goto LAB_0004cabc;
    }
    cVar2 = unaff_r6[0x11];
  }
  if (cVar2 != '\0') {
    iVar10 = *(int *)puVar1;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar1;
    }
    iVar9 = 0;
    iVar10 = UnityEngine.Object::op_Inequality
                       (0,*(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x68),0,0);
    uVar3 = extraout_s0_08;
    if (iVar10 == 1) {
      iVar9 = *(int *)puVar1;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar1;
      }
      puVar13 = *(undefined **)(*(int *)(iVar9 + 0x50) + 100);
      if (puVar13 == (undefined *)0x0) goto LAB_0004cde8;
      iVar4 = *(int *)(*(int *)(iVar9 + 0x50) + 0x68);
      if (*(int *)(puVar13 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(puVar13 + 0x10) == 0) goto LAB_0004cde8;
      iVar9 = 0;
      iVar4 = UnityEngine.Object::op_Inequality
                        (0,iVar4,*(undefined4 *)(*(int *)(puVar13 + 0x10) + 0x24),0);
      uVar3 = extraout_s0_09;
      if (iVar4 == 1) {
        iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(unaff_r6 + 0x58),0,0);
        if (iVar4 == 1) {
          ShowTooltip(unaff_r6,0);
        }
        iVar4 = *(int *)puVar1;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        iVar9 = 0;
        uVar3 = Highlight(*(int *)(iVar4 + 0x50),*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x68),0);
        *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x68) = 0;
      }
    }
LAB_0004cbd6:
    if (unaff_r6[0x11] != '\0') {
      puVar13 = (undefined *)0x0;
      puVar7 = (undefined *)0xffffffff;
      iStack_80 = iVar9;
      puStack_7c = unaff_r6;
      do {
        if (((*(byte *)(*piStack_78 + 0xad) & 1) != 0) && (*(int *)(*piStack_78 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r6 = (undefined *)UnityEngine.Input::GetMouseButtonDown(0,puVar13,0);
        iVar4 = UnityEngine.Input::GetMouseButtonUp(0,puVar13,0);
        iVar9 = *(int *)puVar1;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar1;
        }
        iVar9 = *(int *)(iVar9 + 0x50);
        unaff_r11 = *(uint *)(iVar9 + 100);
        if (unaff_r11 == 0) goto LAB_0004cde8;
        if (*(undefined **)(unaff_r11 + 0xc) <= puVar13) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar9 = *(int *)(*(int *)puVar1 + 0x50);
        }
        *(undefined4 *)(iVar9 + 0x48) = *(undefined4 *)(unaff_r11 + (int)puVar13 * 4 + 0x10);
        iVar9 = *(int *)puVar1;
        iVar10 = *(int *)(iVar9 + 0x50);
        *(undefined **)(iVar10 + 0x44) = puVar7;
        if (unaff_r6 == (undefined *)0x1) {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)(*(int *)puVar1 + 0x50);
          }
          if (*(int *)(iVar10 + 0x48) == 0) goto LAB_0004cde8;
          *(undefined4 *)(*(int *)(iVar10 + 0x48) + 0x20) = *(undefined4 *)(iVar10 + 0x40);
        }
        else {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)(*(int *)puVar1 + 0x50);
          }
          if (*(int *)(iVar10 + 0x48) == 0) goto LAB_0004cde8;
          iVar9 = UnityEngine.Object::op_Inequality
                            (0,*(undefined4 *)(*(int *)(iVar10 + 0x48) + 0x28),0,0);
          if (iVar9 == 1) {
            iVar9 = *(int *)puVar1;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar1;
            }
            iVar10 = *(int *)(*(int *)(iVar9 + 0x50) + 0x48);
            if (iVar10 == 0) goto LAB_0004cde8;
            *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x40) = *(undefined4 *)(iVar10 + 0x20);
          }
        }
        uVar3 = ProcessTouch(puStack_7c,unaff_r6,iVar4);
        unaff_r6 = puStack_7c;
        iVar4 = iStack_80;
        puVar13 = puVar13 + 1;
        puVar7 = puVar7 + -1;
      } while ((int)puVar13 < 3);
      iVar9 = *(int *)puVar1;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        uVar3 = func_0x00e97f1c();
        iVar9 = *(int *)puVar1;
      }
      *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x48) = 0;
      if (unaff_r6[0x11] != '\0' && iVar4 == 0) {
        iVar9 = *(int *)puVar1;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar1;
        }
        puVar13 = *(undefined **)(*(int *)(iVar9 + 0x50) + 100);
        if (puVar13 != (undefined *)0x0) {
          iVar4 = *(int *)(*(int *)(iVar9 + 0x50) + 0x68);
          if (*(int *)(puVar13 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(puVar13 + 0x10) != 0) {
            iVar4 = UnityEngine.Object::op_Inequality
                              (0,iVar4,*(undefined4 *)(*(int *)(puVar13 + 0x10) + 0x24),0);
            if (iVar4 != 1) {
              return extraout_s0_10;
            }
            uVar3 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
            uVar17 = FloatVectorAdd(CONCAT44(uVar3,uVar3),
                                    CONCAT44(extraout_s1_00,*(undefined4 *)(unaff_r6 + 0x20)),2);
            uVar3 = (undefined4)uVar17;
            *(undefined4 *)(unaff_r6 + 100) = uVar3;
            iVar4 = *(int *)puVar1;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              uVar3 = func_0x00e97f1c();
              iVar4 = *(int *)puVar1;
            }
            iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 100);
            if (iVar4 != 0) {
              if (*(int *)(iVar4 + 0xc) == 0) {
                func_0x00e89b48();
                uVar3 = func_0x00e89944();
              }
              if (*(int *)(iVar4 + 0x10) != 0) {
                *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x68) =
                     *(undefined4 *)(*(int *)(iVar4 + 0x10) + 0x24);
                uVar3 = Highlight(uVar3,*(int *)(*(int *)puVar1 + 0x50),
                                  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x68),1);
                return uVar3;
              }
            }
          }
        }
LAB_0004cde8:
        iVar9 = func_0x00e899f0();
        uStack_90 = 0x4cded;
        puStack_a8 = puVar1;
        iStack_138 = iVar9;
        puStack_ac = puVar7;
        uStack_a4 = unaff_r11;
        iStack_a0 = iVar4;
        puStack_9c = puVar13;
        puStack_98 = unaff_r6;
        ppiStack_94 = &piStack_34;
        if (cRam0141c1fc == '\0') {
          uVar3 = func_0x00e8e7f8(0x3b);
          *(undefined4 *)PTR_DAT_0127c758 = uVar3;
          uVar3 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
          cRam0141c1fc = '\x01';
        }
        puVar7 = PTR_DAT_0127c7fc;
        uStack_c0 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puStack_134 = &uStack_c4;
        iVar4 = 0;
        uStack_c4 = 0;
        lStack_d4 = (ulonglong)uStack_c0 << 0x20;
        uStack_cc = CONCAT44(uStack_b8,uStack_bc);
        uStack_b4 = 0;
        piStack_12c = (int *)PTR_DAT_0127c758;
        while( true ) {
          if (((*(byte *)(*piStack_12c + 0xad) & 1) != 0) && (*(int *)(*piStack_12c + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar10 = UnityEngine.Input::get_touchCount(0,0);
          if (iVar10 <= iVar4) {
            return extraout_s0_11;
          }
          if (((*(byte *)(*piStack_12c + 0xad) & 1) != 0) && (*(int *)(*piStack_12c + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::GetTouch(&lStack_fc,0,iVar4,0);
          *puStack_134 = uStack_ec;
          puStack_134[1] = uStack_e8;
          puStack_134[2] = uStack_e4;
          puStack_134[3] = uStack_e0;
          lStack_d4 = lStack_fc;
          uStack_cc = uStack_f4;
          uStack_b4 = uStack_dc;
          if (*(char *)(iVar9 + 0x13) == '\0') {
            iVar10 = 1;
          }
          else {
            iVar10 = UnityEngine.Touch::get_fingerId(&lStack_d4,0);
          }
          iVar9 = *(int *)puVar7;
          iVar14 = 0xffff;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar7;
          }
          iVar9 = *(int *)(iVar9 + 0x50);
          *(int *)(iVar9 + 0x44) = iVar10;
          uVar3 = GetTouch(iVar9,iVar10);
          *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0x48) = uVar3;
          iVar9 = UnityEngine.Touch::get_phase(&lStack_d4,0);
          if (iVar9 == 0) {
            bVar16 = true;
          }
          else {
            iVar9 = *(int *)puVar7;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar7;
            }
            iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 0x48);
            if (iVar9 == 0) break;
            bVar16 = *(char *)(iVar9 + 0x38) != '\0';
          }
          iVar9 = UnityEngine.Touch::get_phase(&lStack_d4,0);
          if (iVar9 == 4) {
            iStack_130 = 1;
          }
          else {
            iVar9 = UnityEngine.Touch::get_phase(&lStack_d4,0);
            iStack_130 = 0;
            if (iVar9 == 3) {
              iStack_130 = 1;
            }
          }
          iVar9 = *(int *)puVar7;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar7;
          }
          iVar10 = *(int *)(*(int *)(iVar9 + 0x50) + 0x48);
          if (iVar10 == 0) break;
          *(undefined1 *)(iVar10 + 0x38) = 0;
          if (bVar16 == true) {
            iVar15 = iVar10;
            if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)(*(int *)(*(int *)puVar7 + 0x50) + 0x48);
            }
            UnityEngine.Vector2::get_zero(&uStack_104,0,0);
            iVar10 = 0;
            if (iVar15 == 0) break;
            uVar3 = uStack_104;
            uVar12 = uStack_100;
            iVar10 = iVar15;
          }
          else {
            if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)(*(int *)(*(int *)puVar7 + 0x50) + 0x48);
            }
            UnityEngine.Touch::get_position(&uStack_10c,&lStack_d4,0);
            iVar9 = *(int *)(*(int *)(*(int *)puVar7 + 0x50) + 0x48);
            if (iVar9 == 0) break;
            iStack_148 = *(int *)(iVar9 + 8);
            uStack_144 = *(undefined4 *)(iVar9 + 0xc);
            uStack_140 = 0;
            UnityEngine.Vector2::op_Subtraction(&uStack_114,0,uStack_10c,uStack_108);
            if (iVar10 == 0) break;
            uVar3 = uStack_114;
            uVar12 = uStack_110;
          }
          *(undefined4 *)(iVar10 + 0x10) = uVar3;
          *(undefined4 *)(iVar10 + 0x14) = uVar12;
          iVar9 = *(int *)puVar7;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar7;
          }
          iVar10 = *(int *)(*(int *)(iVar9 + 0x50) + 0x48);
          iVar9 = UnityEngine.Touch::get_position(&uStack_11c,&lStack_d4,0);
          if (iVar10 != 0) {
            *(undefined4 *)(iVar10 + 8) = uStack_11c;
            *(undefined4 *)(iVar10 + 0xc) = uStack_118;
            iVar9 = *(int *)(*(int *)(*(int *)puVar7 + 0x50) + 0x48);
          }
          if (iVar10 == 0 || iVar9 == 0) break;
          iStack_148 = 0;
          UnityEngine.Vector2::op_Implicit
                    (&uStack_128,0,*(undefined4 *)(iVar9 + 8),*(undefined4 *)(iVar9 + 0xc));
          iStack_148 = *(int *)(*(int *)puVar7 + 0x50) + 0x10;
          iVar9 = Raycast(iStack_148,uStack_128,uStack_124,uStack_120);
          iVar15 = *(int *)puVar7;
          if (iVar9 == 1) {
            if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)puVar7;
            }
            iVar9 = UnityEngine.RaycastHit::get_collider(*(int *)(iVar15 + 0x50) + 0x10,0);
            if (iVar9 == 0) break;
            uVar3 = UnityEngine.Component::get_gameObject(iVar9,0);
            iVar15 = *(int *)puVar7;
          }
          else {
            if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)puVar7;
            }
            uVar3 = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x54);
          }
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar7;
          }
          *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x7c) = uVar3;
          iVar9 = UnityEngine.Object::op_Equality
                            (0,*(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0x7c),0,0);
          if (iVar9 == 1) {
            iVar9 = *(int *)puVar7;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar7;
            }
            *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x7c) =
                 *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x50);
          }
          iVar9 = iStack_138;
          iVar10 = *(int *)puVar7;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar7;
          }
          iVar8 = *(int *)(iVar10 + 0x50);
          iVar11 = *(int *)(iVar8 + 0x48);
          iVar15 = 0;
          if (iVar11 != 0) {
            *(undefined4 *)(iVar11 + 0x24) = *(undefined4 *)(iVar8 + 0x7c);
            iVar8 = *(int *)(*(int *)puVar7 + 0x50);
            iVar15 = *(int *)(iVar8 + 0x48);
          }
          iVar10 = iVar9;
          if (iVar11 == 0 || iVar15 == 0) break;
          uVar3 = *(undefined4 *)(iVar15 + 0xc);
          *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar15 + 8);
          *(undefined4 *)(iVar8 + 0xc) = uVar3;
          iVar15 = *(int *)puVar7;
          if (bVar16 == true) {
            if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)puVar7;
            }
            iVar8 = *(int *)(*(int *)(iVar15 + 0x50) + 0x48);
            if (iVar8 == 0) break;
            *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x40);
          }
          else {
            if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)puVar7;
            }
            iVar15 = *(int *)(*(int *)(iVar15 + 0x50) + 0x48);
            if (iVar15 == 0) break;
            iVar15 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar15 + 0x28),0,0);
            if (iVar15 == 1) {
              iVar15 = *(int *)puVar7;
              if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar15 = *(int *)puVar7;
              }
              iVar8 = *(int *)(*(int *)(iVar15 + 0x50) + 0x48);
              if (iVar8 == 0) break;
              *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x40) = *(undefined4 *)(iVar8 + 0x20);
            }
          }
          iVar10 = UnityEngine.Touch::get_tapCount(&lStack_d4,0);
          uVar3 = extraout_s0_12;
          if (1 < iVar10) {
            iVar10 = *(int *)puVar7;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)puVar7;
            }
            iVar15 = *(int *)(*(int *)(iVar10 + 0x50) + 0x48);
            uVar3 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
            iVar14 = iVar9;
            iVar10 = 0;
            if (iVar15 == 0) break;
            *(undefined4 *)(iVar15 + 0x30) = uVar3;
          }
          iVar10 = iStack_130;
          uVar3 = ProcessTouch(uVar3,iVar9,bVar16,iStack_130);
          if (iVar10 == 1) {
            iVar10 = *(int *)puVar7;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)puVar7;
            }
            uVar3 = RemoveTouch(*(int *)(iVar10 + 0x50),
                                *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x44));
          }
          iVar10 = *(int *)puVar7;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            uVar3 = func_0x00e97f1c();
            iVar10 = *(int *)puVar7;
          }
          iVar4 = iVar4 + 1;
          *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x48) = 0;
          if (*(char *)(iVar9 + 0x13) == '\0') {
            return uVar3;
          }
        }
        uVar17 = func_0x00e899f0();
        iVar9 = (int)uVar17;
        uStack_14c = 0x4d273;
        puStack_15c = puVar7;
        iStack_160 = iVar4;
        iStack_158 = iVar14;
        iStack_154 = iVar10;
        pppiStack_150 = &ppiStack_94;
        if (cRam0141c208 == '\0') {
          uVar3 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar3;
          uVar3 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
          uVar3 = func_0x00e8f1d0(0xa5);
          *(undefined4 *)PTR_DAT_0127cd54 = uVar3;
          cRam0141c208 = '\x01';
        }
        *(undefined4 *)(iVar9 + 100) = 0;
        uVar12 = *(undefined4 *)(iVar9 + 0x58);
        auStack_164[0] = (undefined1)((ulonglong)uVar17 >> 0x20);
        uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_164);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = Notify(PTR_DAT_0127cd54,uVar12,*(undefined4 *)PTR_DAT_0127cd54,uVar3);
        if ((int)((ulonglong)uVar17 >> 0x20) == 0) {
          *(undefined4 *)(iVar9 + 0x58) = 0;
        }
        return uVar3;
      }
    }
  }
  return uVar3;
}



// void UICamera__ProcessMouse (UICamera_o* __this, const MethodInfo* method);
// RVA 0x48598

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 UICamera::ProcessMouse(uint param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int extraout_r1;
  int extraout_r1_00;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint unaff_r6;
  int iVar12;
  undefined4 uVar13;
  uint unaff_r11;
  bool bVar14;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar15;
  undefined1 auStack_138 [4];
  int iStack_134;
  undefined *puStack_130;
  int iStack_12c;
  int iStack_128;
  int **ppiStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int iStack_10c;
  undefined4 *puStack_108;
  int iStack_104;
  int *piStack_100;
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
  longlong lStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  longlong lStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  uint uStack_80;
  undefined *puStack_7c;
  uint uStack_78;
  int iStack_74;
  uint uStack_70;
  uint uStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  uint uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  if (cRam0141c1f8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar3;
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    cRam0141c1f8 = '\x01';
  }
  iVar9 = 0;
  if ((*(char *)(param_1 + 0x11) == '\0') ||
     (fVar4 = (float)UnityEngine.Time::get_timeScale(0,0), _UNK_0004c868 <= fVar4)) {
    do {
      puVar1 = PTR_DAT_0127c758;
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = UnityEngine.Input::GetMouseButton(0,iVar9,0);
      if (iVar5 != 0) goto LAB_0004c65c;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = UnityEngine.Input::GetMouseButtonUp(0,iVar9,0);
      if (iVar5 != 0) goto LAB_0004c65c;
      iVar9 = iVar9 + 1;
    } while (iVar9 < 3);
    iVar9 = 0;
  }
  else {
LAB_0004c65c:
    iVar9 = 1;
  }
  puVar1 = PTR_DAT_0127c7fc;
  iVar5 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  uVar10 = *(uint *)(*(int *)(iVar5 + 0x50) + 100);
  if (uVar10 == 0) goto LAB_0004cde8;
  if (*(int *)(uVar10 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piStack_4c = (int *)PTR_DAT_0127c758;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r11 = 0;
  UnityEngine.Input::get_mousePosition(&uStack_2c,0,0);
  iStack_60 = iStack_24;
  uStack_5c = 0;
  UnityEngine.Vector2::op_Implicit(&uStack_34,0,uStack_2c,uStack_28);
  iVar5 = *(int *)(uVar10 + 0x10);
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 8) = uStack_34;
    *(undefined4 *)(iVar5 + 0xc) = uStack_30;
    uVar10 = *(uint *)(*(int *)(*(int *)puVar1 + 0x50) + 100);
  }
  if (iVar5 == 0 || uVar10 == 0) goto LAB_0004cde8;
  unaff_r6 = uVar10;
  if (*(int *)(uVar10 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    unaff_r6 = *(uint *)(*(int *)(*(int *)puVar1 + 0x50) + 100);
    if (unaff_r6 == 0) goto LAB_0004cde8;
  }
  if (*(int *)(unaff_r6 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar5 = *(int *)(unaff_r6 + 0x10);
  if (iVar5 == 0) goto LAB_0004cde8;
  unaff_r6 = 0;
  iStack_60 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 8);
  uStack_5c = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc);
  uStack_58 = 0;
  UnityEngine.Vector2::op_Subtraction
            (&uStack_3c,0,*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc));
  iVar5 = *(int *)(uVar10 + 0x10);
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 0x10) = uStack_3c;
    *(undefined4 *)(iVar5 + 0x14) = uStack_38;
    uVar10 = *(uint *)(*(int *)(*(int *)puVar1 + 0x50) + 100);
  }
  if (iVar5 == 0 || uVar10 == 0) goto LAB_0004cde8;
  if (*(int *)(uVar10 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar5 = *(int *)(uVar10 + 0x10);
  uStack_50 = param_1;
  if (iVar5 == 0) goto LAB_0004cde8;
  iStack_60 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc);
  uStack_5c = 0;
  param_1 = UnityEngine.Vector2::op_Inequality
                      (0,*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc),
                       *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8));
  uVar10 = *(uint *)(*(int *)(*(int *)puVar1 + 0x50) + 100);
  if (uVar10 == 0) goto LAB_0004cde8;
  if (*(int *)(uVar10 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar5 = *(int *)(uVar10 + 0x10);
  if (iVar5 == 0) goto LAB_0004cde8;
  iVar7 = *(int *)(*(int *)puVar1 + 0x50);
  uVar3 = *(undefined4 *)(iVar5 + 0xc);
  *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar5 + 8);
  *(undefined4 *)(iVar7 + 0xc) = uVar3;
  if (iVar9 == 1) {
    if (((*(byte *)(*piStack_4c + 0xad) & 1) != 0) && (*(int *)(*piStack_4c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::get_mousePosition(&uStack_48,0,0);
    iVar5 = *(int *)puVar1;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    iStack_60 = *(int *)(iVar5 + 0x50) + 0x10;
    iVar5 = Raycast(iStack_60,uStack_48,uStack_44,uStack_40);
    iVar7 = *(int *)puVar1;
    if (iVar5 == 1) {
      if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      iVar5 = UnityEngine.RaycastHit::get_collider(*(int *)(iVar7 + 0x50) + 0x10,0);
      if (iVar5 == 0) goto LAB_0004cde8;
      uVar3 = UnityEngine.Component::get_gameObject(iVar5,0);
      iVar7 = *(int *)puVar1;
    }
    else {
      if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x54);
    }
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x7c) = uVar3;
    iVar9 = UnityEngine.Object::op_Equality
                      (0,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x7c),0,0);
    if (iVar9 == 1) {
      iVar9 = *(int *)puVar1;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar1;
      }
      *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x50);
    }
    iVar9 = *(int *)puVar1;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar1;
    }
    iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 100);
    if (iVar9 == 0) goto LAB_0004cde8;
    if (*(int *)(iVar9 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar9 + 0x10) == 0) goto LAB_0004cde8;
    *(undefined4 *)(*(int *)(iVar9 + 0x10) + 0x24) =
         *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x7c);
  }
  iVar9 = 5;
  do {
    iVar5 = *(int *)puVar1;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    unaff_r6 = *(uint *)(*(int *)(iVar5 + 0x50) + 100);
    if (unaff_r6 == 0) goto LAB_0004cde8;
    unaff_r11 = iVar9 - 4;
    uVar10 = unaff_r6;
    if (*(uint *)(unaff_r6 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar10 = *(uint *)(*(int *)(*(int *)puVar1 + 0x50) + 100);
      if (uVar10 == 0) goto LAB_0004cde8;
    }
    if (*(int *)(uVar10 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(uVar10 + 0x10);
    if (iVar5 == 0) goto LAB_0004cde8;
    iVar7 = *(int *)(unaff_r6 + iVar9 * 4);
    if (iVar7 != 0) {
      uVar3 = *(undefined4 *)(iVar5 + 0xc);
      *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar5 + 8);
      *(undefined4 *)(iVar7 + 0xc) = uVar3;
      uVar10 = *(uint *)(*(int *)(*(int *)puVar1 + 0x50) + 100);
    }
    if (iVar7 == 0 || uVar10 == 0) goto LAB_0004cde8;
    unaff_r6 = uVar10;
    if (*(uint *)(uVar10 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(uint *)(*(int *)(*(int *)puVar1 + 0x50) + 100);
      if (unaff_r6 == 0) goto LAB_0004cde8;
    }
    if (*(int *)(unaff_r6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(unaff_r6 + 0x10);
    if (iVar5 == 0) goto LAB_0004cde8;
    iVar7 = *(int *)(uVar10 + iVar9 * 4);
    if (iVar7 != 0) {
      uVar3 = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
      *(undefined4 *)(iVar7 + 0x14) = uVar3;
      uVar10 = *(uint *)(*(int *)(*(int *)puVar1 + 0x50) + 100);
    }
    if (iVar7 == 0 || uVar10 == 0) goto LAB_0004cde8;
    unaff_r6 = uVar10;
    if (*(uint *)(uVar10 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(uint *)(*(int *)(*(int *)puVar1 + 0x50) + 100);
      iVar7 = extraout_r1;
      if (unaff_r6 == 0) goto LAB_0004cde8;
    }
    if (*(int *)(unaff_r6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar7 = extraout_r1_00;
    }
    iVar5 = *(int *)(unaff_r6 + 0x10);
    if (iVar5 != 0) {
      iVar7 = *(int *)(uVar10 + iVar9 * 4);
    }
    if (iVar5 == 0 || iVar7 == 0) goto LAB_0004cde8;
    *(undefined4 *)(iVar7 + 0x24) = *(undefined4 *)(iVar5 + 0x24);
    iVar5 = iVar9 + -3;
    iVar9 = iVar9 + 1;
  } while (iVar5 < 3);
  iVar9 = 0;
  do {
    if (((*(byte *)(*piStack_4c + 0xad) & 1) != 0) && (*(int *)(*piStack_4c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = UnityEngine.Input::GetMouseButton(0,iVar9,0);
    unaff_r6 = uStack_50;
    uVar3 = extraout_s0;
    if (iVar5 != 0) {
      iVar5 = 1;
      *(undefined4 *)(uStack_50 + 100) = 0;
      goto LAB_0004cbd6;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 < 3);
  cVar2 = *(char *)(uStack_50 + 0x11);
  if ((cVar2 != '\0') && (param_1 == 1)) {
    if (*(char *)(uStack_50 + 0x24) == '\0') {
LAB_0004cabc:
      if (*(float *)(unaff_r6 + 100) == 0.0) {
        iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(unaff_r6 + 0x58),0,0);
        uVar3 = extraout_s0_01;
        if (iVar5 == 1) {
          uVar3 = ShowTooltip(unaff_r6,0);
        }
      }
      else {
        uVar3 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
        uVar15 = FloatVectorAdd(CONCAT44(uVar3,uVar3),
                                CONCAT44(extraout_s1,*(undefined4 *)(unaff_r6 + 0x20)),2);
        uVar3 = (undefined4)uVar15;
        *(undefined4 *)(unaff_r6 + 100) = uVar3;
      }
    }
    else {
      iVar5 = *(int *)puVar1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      uVar10 = *(uint *)(*(int *)(iVar5 + 0x50) + 100);
      if (uVar10 == 0) goto LAB_0004cde8;
      iVar9 = *(int *)(*(int *)(iVar5 + 0x50) + 0x68);
      if (*(int *)(uVar10 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(uVar10 + 0x10) == 0) goto LAB_0004cde8;
      iVar5 = UnityEngine.Object::op_Inequality
                        (0,iVar9,*(undefined4 *)(*(int *)(uVar10 + 0x10) + 0x24),0);
      uVar3 = extraout_s0_00;
      if (iVar5 == 1) goto LAB_0004cabc;
    }
    cVar2 = *(char *)(unaff_r6 + 0x11);
  }
  if (cVar2 != '\0') {
    iVar7 = *(int *)puVar1;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    iVar5 = 0;
    iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x68),0,0);
    uVar3 = extraout_s0_02;
    if (iVar7 == 1) {
      iVar5 = *(int *)puVar1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      uVar10 = *(uint *)(*(int *)(iVar5 + 0x50) + 100);
      if (uVar10 == 0) goto LAB_0004cde8;
      iVar9 = *(int *)(*(int *)(iVar5 + 0x50) + 0x68);
      if (*(int *)(uVar10 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(uVar10 + 0x10) == 0) goto LAB_0004cde8;
      iVar5 = 0;
      iVar9 = UnityEngine.Object::op_Inequality
                        (0,iVar9,*(undefined4 *)(*(int *)(uVar10 + 0x10) + 0x24),0);
      uVar3 = extraout_s0_03;
      if (iVar9 == 1) {
        iVar9 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(unaff_r6 + 0x58),0,0);
        if (iVar9 == 1) {
          ShowTooltip(unaff_r6,0);
        }
        iVar9 = *(int *)puVar1;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar1;
        }
        iVar5 = 0;
        uVar3 = Highlight(*(int *)(iVar9 + 0x50),*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x68),0);
        *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x68) = 0;
      }
    }
LAB_0004cbd6:
    if (*(char *)(unaff_r6 + 0x11) != '\0') {
      uVar10 = 0;
      param_1 = 0xffffffff;
      iStack_54 = iVar5;
      uStack_50 = unaff_r6;
      do {
        if (((*(byte *)(*piStack_4c + 0xad) & 1) != 0) && (*(int *)(*piStack_4c + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r6 = UnityEngine.Input::GetMouseButtonDown(0,uVar10,0);
        iVar9 = UnityEngine.Input::GetMouseButtonUp(0,uVar10,0);
        iVar5 = *(int *)puVar1;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        iVar5 = *(int *)(iVar5 + 0x50);
        unaff_r11 = *(uint *)(iVar5 + 100);
        if (unaff_r11 == 0) goto LAB_0004cde8;
        if (*(uint *)(unaff_r11 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar5 = *(int *)(*(int *)puVar1 + 0x50);
        }
        *(undefined4 *)(iVar5 + 0x48) = *(undefined4 *)(unaff_r11 + uVar10 * 4 + 0x10);
        iVar5 = *(int *)puVar1;
        iVar7 = *(int *)(iVar5 + 0x50);
        *(uint *)(iVar7 + 0x44) = param_1;
        if (unaff_r6 == 1) {
          if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)(*(int *)puVar1 + 0x50);
          }
          if (*(int *)(iVar7 + 0x48) == 0) goto LAB_0004cde8;
          *(undefined4 *)(*(int *)(iVar7 + 0x48) + 0x20) = *(undefined4 *)(iVar7 + 0x40);
        }
        else {
          if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)(*(int *)puVar1 + 0x50);
          }
          if (*(int *)(iVar7 + 0x48) == 0) goto LAB_0004cde8;
          iVar5 = UnityEngine.Object::op_Inequality
                            (0,*(undefined4 *)(*(int *)(iVar7 + 0x48) + 0x28),0,0);
          if (iVar5 == 1) {
            iVar5 = *(int *)puVar1;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar1;
            }
            iVar7 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
            if (iVar7 == 0) goto LAB_0004cde8;
            *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x40) = *(undefined4 *)(iVar7 + 0x20);
          }
        }
        uVar3 = ProcessTouch(uStack_50,unaff_r6,iVar9);
        unaff_r6 = uStack_50;
        iVar9 = iStack_54;
        uVar10 = uVar10 + 1;
        param_1 = param_1 - 1;
      } while ((int)uVar10 < 3);
      iVar5 = *(int *)puVar1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        uVar3 = func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x48) = 0;
      if (*(char *)(unaff_r6 + 0x11) != '\0' && iVar9 == 0) {
        iVar5 = *(int *)puVar1;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        uVar10 = *(uint *)(*(int *)(iVar5 + 0x50) + 100);
        if (uVar10 != 0) {
          iVar9 = *(int *)(*(int *)(iVar5 + 0x50) + 0x68);
          if (*(int *)(uVar10 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(uVar10 + 0x10) != 0) {
            iVar9 = UnityEngine.Object::op_Inequality
                              (0,iVar9,*(undefined4 *)(*(int *)(uVar10 + 0x10) + 0x24),0);
            if (iVar9 != 1) {
              return extraout_s0_04;
            }
            uVar3 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
            uVar15 = FloatVectorAdd(CONCAT44(uVar3,uVar3),
                                    CONCAT44(extraout_s1_00,*(undefined4 *)(unaff_r6 + 0x20)),2);
            uVar3 = (undefined4)uVar15;
            *(undefined4 *)(unaff_r6 + 100) = uVar3;
            iVar9 = *(int *)puVar1;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              uVar3 = func_0x00e97f1c();
              iVar9 = *(int *)puVar1;
            }
            iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 100);
            if (iVar9 != 0) {
              if (*(int *)(iVar9 + 0xc) == 0) {
                func_0x00e89b48();
                uVar3 = func_0x00e89944();
              }
              if (*(int *)(iVar9 + 0x10) != 0) {
                *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x68) =
                     *(undefined4 *)(*(int *)(iVar9 + 0x10) + 0x24);
                uVar3 = Highlight(uVar3,*(int *)(*(int *)puVar1 + 0x50),
                                  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x68),1);
                return uVar3;
              }
            }
          }
        }
LAB_0004cde8:
        iVar5 = func_0x00e899f0();
        uStack_64 = 0x4cded;
        puStack_7c = puVar1;
        iStack_10c = iVar5;
        uStack_80 = param_1;
        uStack_78 = unaff_r11;
        iStack_74 = iVar9;
        uStack_70 = uVar10;
        uStack_6c = unaff_r6;
        piStack_68 = (int *)((int)register0x00000054 + -8);
        if (cRam0141c1fc == '\0') {
          uVar3 = func_0x00e8e7f8(0x3b);
          *(undefined4 *)PTR_DAT_0127c758 = uVar3;
          uVar3 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
          cRam0141c1fc = '\x01';
        }
        puVar1 = PTR_DAT_0127c7fc;
        uStack_94 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puStack_108 = &uStack_98;
        iVar9 = 0;
        uStack_98 = 0;
        lStack_a8 = (ulonglong)uStack_94 << 0x20;
        uStack_a0 = CONCAT44(uStack_8c,uStack_90);
        uStack_88 = 0;
        piStack_100 = (int *)PTR_DAT_0127c758;
        while( true ) {
          if (((*(byte *)(*piStack_100 + 0xad) & 1) != 0) && (*(int *)(*piStack_100 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = UnityEngine.Input::get_touchCount(0,0);
          if (iVar7 <= iVar9) {
            return extraout_s0_05;
          }
          if (((*(byte *)(*piStack_100 + 0xad) & 1) != 0) && (*(int *)(*piStack_100 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::GetTouch(&lStack_d0,0,iVar9,0);
          *puStack_108 = uStack_c0;
          puStack_108[1] = uStack_bc;
          puStack_108[2] = uStack_b8;
          puStack_108[3] = uStack_b4;
          lStack_a8 = lStack_d0;
          uStack_a0 = uStack_c8;
          uStack_88 = uStack_b0;
          if (*(char *)(iVar5 + 0x13) == '\0') {
            iVar7 = 1;
          }
          else {
            iVar7 = UnityEngine.Touch::get_fingerId(&lStack_a8,0);
          }
          iVar5 = *(int *)puVar1;
          iVar11 = 0xffff;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar1;
          }
          iVar5 = *(int *)(iVar5 + 0x50);
          *(int *)(iVar5 + 0x44) = iVar7;
          uVar3 = GetTouch(iVar5,iVar7);
          *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48) = uVar3;
          iVar5 = UnityEngine.Touch::get_phase(&lStack_a8,0);
          if (iVar5 == 0) {
            bVar14 = true;
          }
          else {
            iVar5 = *(int *)puVar1;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar1;
            }
            iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
            if (iVar5 == 0) break;
            bVar14 = *(char *)(iVar5 + 0x38) != '\0';
          }
          iVar5 = UnityEngine.Touch::get_phase(&lStack_a8,0);
          if (iVar5 == 4) {
            iStack_104 = 1;
          }
          else {
            iVar5 = UnityEngine.Touch::get_phase(&lStack_a8,0);
            iStack_104 = 0;
            if (iVar5 == 3) {
              iStack_104 = 1;
            }
          }
          iVar5 = *(int *)puVar1;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar1;
          }
          iVar7 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
          if (iVar7 == 0) break;
          *(undefined1 *)(iVar7 + 0x38) = 0;
          if (bVar14 == true) {
            iVar12 = iVar7;
            if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar12 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
            }
            UnityEngine.Vector2::get_zero(&uStack_d8,0,0);
            iVar7 = 0;
            if (iVar12 == 0) break;
            uVar3 = uStack_d8;
            uVar13 = uStack_d4;
            iVar7 = iVar12;
          }
          else {
            if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
            }
            UnityEngine.Touch::get_position(&uStack_e0,&lStack_a8,0);
            iVar5 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
            if (iVar5 == 0) break;
            iStack_11c = *(int *)(iVar5 + 8);
            uStack_118 = *(undefined4 *)(iVar5 + 0xc);
            uStack_114 = 0;
            UnityEngine.Vector2::op_Subtraction(&uStack_e8,0,uStack_e0,uStack_dc);
            if (iVar7 == 0) break;
            uVar3 = uStack_e8;
            uVar13 = uStack_e4;
          }
          *(undefined4 *)(iVar7 + 0x10) = uVar3;
          *(undefined4 *)(iVar7 + 0x14) = uVar13;
          iVar5 = *(int *)puVar1;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar1;
          }
          iVar7 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
          iVar5 = UnityEngine.Touch::get_position(&uStack_f0,&lStack_a8,0);
          if (iVar7 != 0) {
            *(undefined4 *)(iVar7 + 8) = uStack_f0;
            *(undefined4 *)(iVar7 + 0xc) = uStack_ec;
            iVar5 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
          }
          if (iVar7 == 0 || iVar5 == 0) break;
          iStack_11c = 0;
          UnityEngine.Vector2::op_Implicit
                    (&uStack_fc,0,*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc));
          iStack_11c = *(int *)(*(int *)puVar1 + 0x50) + 0x10;
          iVar5 = Raycast(iStack_11c,uStack_fc,uStack_f8,uStack_f4);
          iVar12 = *(int *)puVar1;
          if (iVar5 == 1) {
            if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar12 = *(int *)puVar1;
            }
            iVar5 = UnityEngine.RaycastHit::get_collider(*(int *)(iVar12 + 0x50) + 0x10,0);
            if (iVar5 == 0) break;
            uVar3 = UnityEngine.Component::get_gameObject(iVar5,0);
            iVar12 = *(int *)puVar1;
          }
          else {
            if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar12 = *(int *)puVar1;
            }
            uVar3 = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 0x54);
          }
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar1;
          }
          *(undefined4 *)(*(int *)(iVar12 + 0x50) + 0x7c) = uVar3;
          iVar5 = UnityEngine.Object::op_Equality
                            (0,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x7c),0,0);
          if (iVar5 == 1) {
            iVar5 = *(int *)puVar1;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar1;
            }
            *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x7c) =
                 *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x50);
          }
          iVar5 = iStack_10c;
          iVar7 = *(int *)puVar1;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar1;
          }
          iVar6 = *(int *)(iVar7 + 0x50);
          iVar8 = *(int *)(iVar6 + 0x48);
          iVar12 = 0;
          if (iVar8 != 0) {
            *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(iVar6 + 0x7c);
            iVar6 = *(int *)(*(int *)puVar1 + 0x50);
            iVar12 = *(int *)(iVar6 + 0x48);
          }
          iVar7 = iVar5;
          if (iVar8 == 0 || iVar12 == 0) break;
          uVar3 = *(undefined4 *)(iVar12 + 0xc);
          *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar12 + 8);
          *(undefined4 *)(iVar6 + 0xc) = uVar3;
          iVar12 = *(int *)puVar1;
          if (bVar14 == true) {
            if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar12 = *(int *)puVar1;
            }
            iVar6 = *(int *)(*(int *)(iVar12 + 0x50) + 0x48);
            if (iVar6 == 0) break;
            *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 0x40);
          }
          else {
            if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar12 = *(int *)puVar1;
            }
            iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0x48);
            if (iVar12 == 0) break;
            iVar12 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar12 + 0x28),0,0);
            if (iVar12 == 1) {
              iVar12 = *(int *)puVar1;
              if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar12 = *(int *)puVar1;
              }
              iVar6 = *(int *)(*(int *)(iVar12 + 0x50) + 0x48);
              if (iVar6 == 0) break;
              *(undefined4 *)(*(int *)(iVar12 + 0x50) + 0x40) = *(undefined4 *)(iVar6 + 0x20);
            }
          }
          iVar7 = UnityEngine.Touch::get_tapCount(&lStack_a8,0);
          uVar3 = extraout_s0_06;
          if (1 < iVar7) {
            iVar7 = *(int *)puVar1;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar1;
            }
            iVar12 = *(int *)(*(int *)(iVar7 + 0x50) + 0x48);
            uVar3 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
            iVar11 = iVar5;
            iVar7 = 0;
            if (iVar12 == 0) break;
            *(undefined4 *)(iVar12 + 0x30) = uVar3;
          }
          iVar7 = iStack_104;
          uVar3 = ProcessTouch(uVar3,iVar5,bVar14,iStack_104);
          if (iVar7 == 1) {
            iVar7 = *(int *)puVar1;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar1;
            }
            uVar3 = RemoveTouch(*(int *)(iVar7 + 0x50),
                                *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x44));
          }
          iVar7 = *(int *)puVar1;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            uVar3 = func_0x00e97f1c();
            iVar7 = *(int *)puVar1;
          }
          iVar9 = iVar9 + 1;
          *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x48) = 0;
          if (*(char *)(iVar5 + 0x13) == '\0') {
            return uVar3;
          }
        }
        uVar15 = func_0x00e899f0();
        iVar5 = (int)uVar15;
        uStack_120 = 0x4d273;
        puStack_130 = puVar1;
        iStack_134 = iVar9;
        iStack_12c = iVar11;
        iStack_128 = iVar7;
        ppiStack_124 = &piStack_68;
        if (cRam0141c208 == '\0') {
          uVar3 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar3;
          uVar3 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
          uVar3 = func_0x00e8f1d0(0xa5);
          *(undefined4 *)PTR_DAT_0127cd54 = uVar3;
          cRam0141c208 = '\x01';
        }
        *(undefined4 *)(iVar5 + 100) = 0;
        uVar13 = *(undefined4 *)(iVar5 + 0x58);
        auStack_138[0] = (undefined1)((ulonglong)uVar15 >> 0x20);
        uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_138);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = Notify(PTR_DAT_0127cd54,uVar13,*(undefined4 *)PTR_DAT_0127cd54,uVar3);
        if ((int)((ulonglong)uVar15 >> 0x20) == 0) {
          *(undefined4 *)(iVar5 + 0x58) = 0;
        }
        return uVar3;
      }
    }
  }
  return uVar3;
}



// void UICamera__ProcessTouches (UICamera_o* __this, const MethodInfo* method);
// RVA 0x48dec

void UICamera::ProcessTouches(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  bool bVar10;
  undefined4 extraout_s0;
  undefined8 uVar11;
  undefined1 auStack_d8 [4];
  int iStack_d4;
  undefined *puStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int iStack_ac;
  undefined4 *puStack_a8;
  int iStack_a4;
  int *piStack_a0;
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
  longlong lStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  longlong lStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  
  iStack_ac = param_1;
  if (cRam0141c1fc == '\0') {
    uVar2 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar2;
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141c1fc = '\x01';
  }
  puVar1 = PTR_DAT_0127c7fc;
  uStack_34 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puStack_a8 = &uStack_38;
  iVar9 = 0;
  uStack_38 = 0;
  lStack_48 = (ulonglong)uStack_34 << 0x20;
  uStack_40 = CONCAT44(uStack_2c,uStack_30);
  uStack_28 = 0;
  piStack_a0 = (int *)PTR_DAT_0127c758;
  while( true ) {
    if (((*(byte *)(*piStack_a0 + 0xad) & 1) != 0) && (*(int *)(*piStack_a0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = UnityEngine.Input::get_touchCount(0,0);
    if (iVar3 <= iVar9) {
      return;
    }
    if (((*(byte *)(*piStack_a0 + 0xad) & 1) != 0) && (*(int *)(*piStack_a0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::GetTouch(&lStack_70,0,iVar9,0);
    *puStack_a8 = uStack_60;
    puStack_a8[1] = uStack_5c;
    puStack_a8[2] = uStack_58;
    puStack_a8[3] = uStack_54;
    lStack_48 = lStack_70;
    uStack_40 = uStack_68;
    uStack_28 = uStack_50;
    if (*(char *)(param_1 + 0x13) == '\0') {
      iVar3 = 1;
    }
    else {
      iVar3 = UnityEngine.Touch::get_fingerId(&lStack_48,0);
    }
    iVar4 = *(int *)puVar1;
    iVar6 = 0xffff;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    iVar4 = *(int *)(iVar4 + 0x50);
    *(int *)(iVar4 + 0x44) = iVar3;
    uVar2 = GetTouch(iVar4,iVar3);
    *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48) = uVar2;
    iVar4 = UnityEngine.Touch::get_phase(&lStack_48,0);
    if (iVar4 == 0) {
      bVar10 = true;
    }
    else {
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x48);
      if (iVar4 == 0) break;
      bVar10 = *(char *)(iVar4 + 0x38) != '\0';
    }
    iVar3 = UnityEngine.Touch::get_phase(&lStack_48,0);
    if (iVar3 == 4) {
      iStack_a4 = 1;
    }
    else {
      iVar3 = UnityEngine.Touch::get_phase(&lStack_48,0);
      iStack_a4 = 0;
      if (iVar3 == 3) {
        iStack_a4 = 1;
      }
    }
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    iVar3 = *(int *)(*(int *)(iVar4 + 0x50) + 0x48);
    if (iVar3 == 0) break;
    *(undefined1 *)(iVar3 + 0x38) = 0;
    if (bVar10 == true) {
      iVar7 = iVar3;
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
      }
      UnityEngine.Vector2::get_zero(&uStack_78,0,0);
      iVar3 = 0;
      if (iVar7 == 0) break;
      uVar2 = uStack_78;
      uVar8 = uStack_74;
      iVar3 = iVar7;
    }
    else {
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
      }
      UnityEngine.Touch::get_position(&uStack_80,&lStack_48,0);
      iVar4 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
      if (iVar4 == 0) break;
      iStack_bc = *(int *)(iVar4 + 8);
      uStack_b8 = *(undefined4 *)(iVar4 + 0xc);
      uStack_b4 = 0;
      UnityEngine.Vector2::op_Subtraction(&uStack_88,0,uStack_80,uStack_7c);
      if (iVar3 == 0) break;
      uVar2 = uStack_88;
      uVar8 = uStack_84;
    }
    *(undefined4 *)(iVar3 + 0x10) = uVar2;
    *(undefined4 *)(iVar3 + 0x14) = uVar8;
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
    iVar4 = UnityEngine.Touch::get_position(&uStack_90,&lStack_48,0);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = uStack_90;
      *(undefined4 *)(iVar3 + 0xc) = uStack_8c;
      iVar4 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
    }
    if (iVar3 == 0 || iVar4 == 0) break;
    iStack_bc = 0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_9c,0,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc));
    iStack_bc = *(int *)(*(int *)puVar1 + 0x50) + 0x10;
    iVar4 = Raycast(iStack_bc,uStack_9c,uStack_98,uStack_94);
    iVar7 = *(int *)puVar1;
    if (iVar4 == 1) {
      if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      iVar4 = UnityEngine.RaycastHit::get_collider(*(int *)(iVar7 + 0x50) + 0x10,0);
      if (iVar4 == 0) break;
      uVar2 = UnityEngine.Component::get_gameObject(iVar4,0);
      iVar7 = *(int *)puVar1;
    }
    else {
      if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x54);
    }
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x7c) = uVar2;
    iVar3 = UnityEngine.Object::op_Equality
                      (0,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x7c),0,0);
    if (iVar3 == 1) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x50);
    }
    param_1 = iStack_ac;
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    iVar7 = *(int *)(iVar3 + 0x50);
    iVar5 = *(int *)(iVar7 + 0x48);
    iVar4 = 0;
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar7 + 0x7c);
      iVar7 = *(int *)(*(int *)puVar1 + 0x50);
      iVar4 = *(int *)(iVar7 + 0x48);
    }
    iVar3 = param_1;
    if (iVar5 == 0 || iVar4 == 0) break;
    uVar2 = *(undefined4 *)(iVar4 + 0xc);
    *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar4 + 8);
    *(undefined4 *)(iVar7 + 0xc) = uVar2;
    iVar4 = *(int *)puVar1;
    if (bVar10 == true) {
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      iVar7 = *(int *)(*(int *)(iVar4 + 0x50) + 0x48);
      if (iVar7 == 0) break;
      *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x40);
    }
    else {
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x48);
      if (iVar4 == 0) break;
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x28),0,0);
      if (iVar4 == 1) {
        iVar4 = *(int *)puVar1;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        iVar7 = *(int *)(*(int *)(iVar4 + 0x50) + 0x48);
        if (iVar7 == 0) break;
        *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x40) = *(undefined4 *)(iVar7 + 0x20);
      }
    }
    iVar3 = UnityEngine.Touch::get_tapCount(&lStack_48,0);
    uVar2 = extraout_s0;
    if (1 < iVar3) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      iVar4 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
      uVar2 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
      iVar6 = param_1;
      iVar3 = 0;
      if (iVar4 == 0) break;
      *(undefined4 *)(iVar4 + 0x30) = uVar2;
    }
    iVar3 = iStack_a4;
    ProcessTouch(uVar2,param_1,bVar10,iStack_a4);
    if (iVar3 == 1) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      RemoveTouch(*(int *)(iVar3 + 0x50),*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x44));
    }
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    iVar9 = iVar9 + 1;
    *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x48) = 0;
    if (*(char *)(param_1 + 0x13) == '\0') {
      return;
    }
  }
  uVar11 = func_0x00e899f0();
  iVar4 = (int)uVar11;
  uStack_c0 = 0x4d273;
  puStack_d0 = puVar1;
  iStack_d4 = iVar9;
  iStack_cc = iVar6;
  iStack_c8 = iVar3;
  iStack_c4 = (int)register0x00000054 + -8;
  if (cRam0141c208 == '\0') {
    uVar2 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    uVar2 = func_0x00e8f1d0(0xa5);
    *(undefined4 *)PTR_DAT_0127cd54 = uVar2;
    cRam0141c208 = '\x01';
  }
  *(undefined4 *)(iVar4 + 100) = 0;
  uVar8 = *(undefined4 *)(iVar4 + 0x58);
  auStack_d8[0] = (undefined1)((ulonglong)uVar11 >> 0x20);
  uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_d8);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  Notify(PTR_DAT_0127cd54,uVar8,*(undefined4 *)PTR_DAT_0127cd54,uVar2);
  if ((int)((ulonglong)uVar11 >> 0x20) == 0) {
    *(undefined4 *)(iVar4 + 0x58) = 0;
  }
  return;
}



// void UICamera__ShowTooltip (UICamera_o* __this, bool val, const MethodInfo* method);
// RVA 0x49274

void UICamera::ShowTooltip(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_1c [4];
  
  if (cRam0141c208 == '\0') {
    uVar1 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
    uVar1 = func_0x00e8f1d0(0xa5);
    *(undefined4 *)PTR_DAT_0127cd54 = uVar1;
    cRam0141c208 = '\x01';
  }
  *(undefined4 *)(param_1 + 100) = 0;
  uVar2 = *(undefined4 *)(param_1 + 0x58);
  auStack_1c[0] = (undefined1)param_2;
  uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_1c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  Notify(PTR_DAT_0127cd54,uVar2,*(undefined4 *)PTR_DAT_0127cd54,uVar1);
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  return;
}



// void UICamera__ProcessOthers (UICamera_o* __this, const MethodInfo* method);
// RVA 0x4933c

float UICamera::ProcessOthers(int param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined *puVar16;
  undefined *puVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  float *pfVar22;
  float fVar23;
  float fVar24;
  ushort uVar25;
  int iVar26;
  float *pfVar27;
  int iVar28;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r3;
  undefined *puVar29;
  undefined *puVar30;
  undefined4 uVar31;
  uint uVar32;
  undefined *puVar33;
  float extraout_s0;
  float extraout_s0_00;
  float fVar34;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  float extraout_s0_11;
  float extraout_s0_12;
  float fVar35;
  float extraout_s0_13;
  float extraout_s0_14;
  float extraout_s0_15;
  float extraout_s0_16;
  undefined4 extraout_s1;
  undefined8 uVar36;
  undefined4 extraout_s3;
  ulonglong uVar37;
  undefined4 uStack_148;
  undefined4 uStack_144;
  uint uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  uint uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 auStack_118 [2];
  int iStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined *puStack_e8;
  undefined *puStack_e4;
  undefined *puStack_e0;
  int iStack_dc;
  int **ppiStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_84 [4];
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  if (cRam0141c200 == '\0') {
    uVar18 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar18;
    uVar18 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e7f8(0x84);
    *(undefined4 *)PTR_DAT_0127c760 = uVar18;
    uVar18 = func_0x00e8e864(0x800000dd);
    *(undefined4 *)PTR_DAT_0127cb3c = uVar18;
    uVar18 = func_0x00e8f1d0(0xa4);
    cRam0141c200 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd50 = uVar18;
  }
  puVar33 = PTR_DAT_0127c7fc;
  iVar19 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *(int *)puVar33;
  }
  iVar19 = *(int *)(iVar19 + 0x50);
  puVar30 = (undefined *)0x0;
  *(undefined4 *)(iVar19 + 0x44) = 0xffffff9c;
  *(undefined4 *)(iVar19 + 0x48) = *(undefined4 *)(iVar19 + 0x6c);
  iVar19 = UnityEngine.Object::op_Inequality
                     (0,*(undefined4 *)(*(int *)(*(int *)puVar33 + 0x50) + 0x60),0,0);
  fVar34 = extraout_s0;
  if (iVar19 == 1) {
    iVar19 = *(int *)puVar33;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)puVar33;
    }
    iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0x60);
    if (iVar19 != 0) {
      uVar18 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (iVar19,*(undefined4 *)PTR_DAT_0127cb3c);
      puVar30 = (undefined *)UnityEngine.Object::op_Inequality(0,uVar18,0,0);
      fVar34 = extraout_s0_00;
      goto LAB_0004d468;
    }
  }
  else {
LAB_0004d468:
    iVar19 = *(int *)puVar33;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      fVar34 = (float)func_0x00e97f1c();
      iVar19 = *(int *)puVar33;
    }
    *(char *)(*(int *)(iVar19 + 0x50) + 0x4c) = (char)puVar30;
    iVar19 = *(int *)(param_1 + 0x48);
    if (iVar19 == 0) {
LAB_0004d4c0:
      iVar19 = *(int *)(param_1 + 0x4c);
      if (iVar19 == 0) {
        puVar30 = (undefined *)0x0;
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar30 = (undefined *)UnityEngine.Input::GetKeyDown(0,iVar19,0);
        fVar34 = extraout_s0_02;
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar19 = UnityEngine.Input::GetKeyDown(0,iVar19,0);
      fVar34 = extraout_s0_01;
      if (iVar19 == 0) goto LAB_0004d4c0;
      puVar30 = (undefined *)0x1;
    }
    iVar19 = *(int *)(param_1 + 0x48);
    if (iVar19 == 0) {
LAB_0004d532:
      iVar19 = *(int *)(param_1 + 0x4c);
      if (iVar19 == 0) {
        uVar32 = 0;
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar32 = UnityEngine.Input::GetKeyUp(0,iVar19,0);
        fVar34 = extraout_s0_04;
      }
      if (((uint)puVar30 | uVar32) != 1) goto LAB_0004d5b8;
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar19 = UnityEngine.Input::GetKeyUp(0,iVar19,0);
      fVar34 = extraout_s0_03;
      if (iVar19 == 0) goto LAB_0004d532;
      uVar32 = 1;
    }
    iVar19 = *(int *)puVar33;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)puVar33;
    }
    iVar26 = *(int *)(*(int *)(iVar19 + 0x50) + 0x48);
    if (iVar26 != 0) {
      *(undefined4 *)(iVar26 + 0x24) = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x60);
      fVar34 = (float)ProcessTouch(param_1,puVar30,uVar32);
      iVar19 = *(int *)(*(int *)(*(int *)puVar33 + 0x50) + 0x48);
      if (iVar19 != 0) {
        *(undefined4 *)(iVar19 + 0x24) = 0;
LAB_0004d5b8:
        if (*(char *)(param_1 + 0x14) == '\0') {
          iVar26 = 0;
          iVar19 = 0;
        }
        else {
          iVar19 = *(int *)puVar33;
          uVar25 = *(ushort *)(iVar19 + 0xac);
          if (((uVar25 & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar19 = *(int *)puVar33;
            uVar25 = *(ushort *)(iVar19 + 0xac);
          }
          if (*(char *)(*(int *)(iVar19 + 0x50) + 0x4c) == '\0') {
            if (((uVar25 & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uStack_3c = 0x112;
            iVar19 = GetDirection(0x112,0x77,0x111,0x73);
            uStack_3c = 0x114;
            iVar26 = GetDirection(0x114,100,0x113,0x61);
            fVar34 = extraout_s0_06;
          }
          else {
            if (((uVar25 & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              iVar19 = func_0x00e97f1c();
            }
            iVar19 = GetDirection(iVar19,0x111,0x112);
            iVar26 = GetDirection(iVar19,0x113,0x114);
            fVar34 = extraout_s0_05;
          }
        }
        puVar30 = PTR_DAT_0127c380;
        if (*(char *)(param_1 + 0x15) != '\0') {
          uVar18 = *(undefined4 *)(param_1 + 0x40);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar20 = System.String::IsNullOrEmpty(0,uVar18,0);
          if (iVar20 == 0) {
            iVar20 = *(int *)puVar33;
            uVar18 = *(undefined4 *)(param_1 + 0x40);
            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              iVar20 = func_0x00e97f1c();
            }
            iVar20 = GetDirection(iVar20,uVar18);
            iVar19 = iVar19 + iVar20;
          }
          uVar18 = *(undefined4 *)(param_1 + 0x44);
          if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar20 = System.String::IsNullOrEmpty(0,uVar18,0);
          fVar34 = extraout_s0_07;
          if (iVar20 == 0) {
            iVar20 = *(int *)puVar33;
            uVar18 = *(undefined4 *)(param_1 + 0x44);
            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              iVar20 = func_0x00e97f1c();
            }
            iVar20 = GetDirection(iVar20,uVar18);
            iVar26 = iVar26 + iVar20;
            fVar34 = extraout_s0_08;
          }
        }
        if (iVar19 != 0) {
          iVar20 = *(int *)puVar33;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)puVar33;
          }
          uVar31 = *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x60);
          iStack_24 = 0x111;
          uVar18 = *(undefined4 *)PTR_DAT_0127cd50;
          if (iVar19 < 1) {
            iStack_24 = 0x112;
          }
          uVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c760,&iStack_24);
          iVar19 = *(int *)puVar33;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            iVar19 = func_0x00e97f1c();
          }
          fVar34 = (float)Notify(iVar19,uVar31,uVar18,uVar21);
        }
        if (iVar26 != 0) {
          iVar19 = *(int *)puVar33;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar19 = *(int *)puVar33;
          }
          uVar31 = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x60);
          uStack_28 = 0x113;
          uVar18 = *(undefined4 *)PTR_DAT_0127cd50;
          if (iVar26 < 1) {
            uStack_28 = 0x114;
          }
          uVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c760,&uStack_28);
          iVar19 = *(int *)puVar33;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            iVar19 = func_0x00e97f1c();
          }
          fVar34 = (float)Notify(iVar19,uVar31,uVar18,uVar21);
        }
        if (*(char *)(param_1 + 0x14) != '\0') {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar19 = UnityEngine.Input::GetKeyDown(0,9,0);
          fVar34 = extraout_s0_09;
          if (iVar19 == 1) {
            iVar19 = *(int *)puVar33;
            if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar19 = *(int *)puVar33;
            }
            uVar31 = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x60);
            uStack_2c = 9;
            uVar18 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c760,&uStack_2c);
            fVar34 = (float)Notify(uVar18,uVar31,*(undefined4 *)PTR_DAT_0127cd50,uVar18);
          }
        }
        iVar19 = *(int *)(param_1 + 0x50);
        if (iVar19 != 0) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar19 = UnityEngine.Input::GetKeyDown(0,iVar19,0);
          fVar34 = extraout_s0_10;
          if (iVar19 == 1) {
            iVar19 = *(int *)puVar33;
            if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar19 = *(int *)puVar33;
            }
            uVar31 = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x60);
            uStack_30 = 0x1b;
            uVar18 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c760,&uStack_30);
            fVar34 = (float)Notify(uVar18,uVar31,*(undefined4 *)PTR_DAT_0127cd50,uVar18);
          }
        }
        iVar19 = *(int *)(param_1 + 0x54);
        if (iVar19 != 0) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar19 = UnityEngine.Input::GetKeyDown(0,iVar19,0);
          fVar34 = extraout_s0_11;
          if (iVar19 == 1) {
            iVar19 = *(int *)puVar33;
            if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar19 = *(int *)puVar33;
            }
            uVar31 = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x60);
            uStack_34 = 0x1b;
            uVar18 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c760,&uStack_34);
            fVar34 = (float)Notify(uVar18,uVar31,*(undefined4 *)PTR_DAT_0127cd50,uVar18);
          }
        }
        iVar19 = *(int *)puVar33;
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          fVar34 = (float)func_0x00e97f1c();
          iVar19 = *(int *)puVar33;
        }
        *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x48) = 0;
        return fVar34;
      }
    }
  }
  uVar37 = func_0x00e899f0();
  puVar33 = (undefined *)(uVar37 >> 0x20);
  iVar19 = (int)uVar37;
  uStack_40 = 0x4d9a9;
  piStack_44 = (int *)(auStack_84 + 0x7c);
  if (cRam0141c204 == '\0') {
    uVar18 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar18;
    uVar18 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar18;
    uVar18 = func_0x00e8e7f8(0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar18;
    uVar18 = func_0x00e8f1d0(0x6c);
    *(undefined4 *)PTR_DAT_0127c8b0 = uVar18;
    uVar18 = func_0x00e8f1d0(0x75);
    *(undefined4 *)PTR_DAT_0127c8d4 = uVar18;
    uVar18 = func_0x00e8f1d0(0x72);
    *(undefined4 *)PTR_DAT_0127c8c8 = uVar18;
    uVar18 = func_0x00e8f1d0(0x74);
    *(undefined4 *)PTR_DAT_0127c8d0 = uVar18;
    uVar18 = func_0x00e8f1d0(0x6d);
    *(undefined4 *)PTR_DAT_0127c8b4 = uVar18;
    uVar18 = func_0x00e8f1d0(0x73);
    *(undefined4 *)PTR_DAT_0127c8cc = uVar18;
    uVar18 = func_0x00e8f1d0(0x76);
    *(undefined4 *)PTR_DAT_0127c8d8 = uVar18;
    cRam0141c204 = '\x01';
  }
  puVar17 = PTR_DAT_0127c7fc;
  iVar26 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar26 = *(int *)puVar17;
  }
  puVar29 = *(undefined **)(*(int *)(iVar26 + 0x50) + 100);
  uVar15 = uVar37;
  if (puVar29 == (undefined *)0x0) goto LAB_0004e3f0;
  puVar30 = *(undefined **)(*(int *)(iVar26 + 0x50) + 0x48);
  if (*(int *)(puVar29 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pfVar22 = (float *)(iVar19 + 0x34);
  pfVar27 = (float *)(iVar19 + 0x30);
  if (puVar30 == *(undefined **)(puVar29 + 0x10)) {
    pfVar22 = (float *)(iVar19 + 0x2c);
    pfVar27 = (float *)(iVar19 + 0x28);
  }
  fVar34 = *pfVar27;
  if (puVar33 == (undefined *)0x1) {
    iVar26 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar19 + 0x58),0,0);
    if (iVar26 == 1) {
      ShowTooltip(iVar19,0);
    }
    iVar26 = *(int *)puVar17;
    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar26 = *(int *)puVar17;
    }
    iVar26 = *(int *)(*(int *)(iVar26 + 0x50) + 0x48);
    if (iVar26 == 0) goto LAB_0004e3f0;
    *(undefined1 *)(iVar26 + 0x39) = 1;
    puVar30 = PTR_DAT_0127c1e8;
    uVar32 = *(uint *)(iVar26 + 0x28);
    auStack_84[0] = 0;
    uVar18 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_84);
    puVar29 = PTR_DAT_0127c8b0;
    Notify(uVar18,uVar32,*(undefined4 *)PTR_DAT_0127c8b0,uVar18);
    iVar26 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
    uVar15 = CONCAT44(uVar32,iVar19);
    if (iVar26 == 0) goto LAB_0004e3f0;
    *(undefined4 *)(iVar26 + 0x28) = *(undefined4 *)(iVar26 + 0x24);
    iVar26 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
    if (iVar26 != 0) {
      *(undefined4 *)(iVar26 + 0x2c) = *(undefined4 *)(iVar26 + 0x24);
      uVar32 = *(uint *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
      iStack_bc = extraout_r2;
      iStack_b8 = iVar19;
    }
    uVar15 = CONCAT44(uVar32,iVar19);
    if (iVar26 == 0 || uVar32 == 0) goto LAB_0004e3f0;
    *(undefined4 *)(uVar32 + 0x34) = 1;
    UnityEngine.Vector2::get_zero(&uStack_8c,0,0);
    *(undefined4 *)(uVar32 + 0x18) = uStack_8c;
    *(undefined4 *)(uVar32 + 0x1c) = uStack_88;
    iVar19 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
    uVar15 = (ulonglong)uVar32 << 0x20;
    if (iVar19 == 0) goto LAB_0004e3f0;
    *(undefined1 *)(iVar19 + 0x3a) = 0;
    puVar33 = *(undefined **)(iVar19 + 0x28);
    uStack_90 = CONCAT31(uStack_90._1_3_,1);
    uVar18 = func_0x00e91990(*(undefined4 *)puVar30,&uStack_90);
    Notify(uVar18,puVar33,*(undefined4 *)puVar29,uVar18);
    iVar19 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
    uVar15 = ZEXT48(puVar33) << 0x20;
    if (iVar19 == 0) goto LAB_0004e3f0;
    iVar20 = UnityEngine.Object::op_Inequality
                       (0,*(undefined4 *)(iVar19 + 0x28),
                        *(undefined4 *)(*(int *)(*(int *)puVar17 + 0x50) + 0x60),0);
    iVar19 = iStack_b8;
    iVar26 = iStack_bc;
    fVar35 = extraout_s0_12;
    if (iVar20 == 1) {
      iVar20 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iStack_b8 + 0x58),0,0);
      if (iVar20 == 1) {
        ShowTooltip(iVar19,0);
      }
      iVar20 = *(int *)puVar17;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        iVar20 = func_0x00e97f1c();
      }
      fVar35 = (float)set_selectedObject(iVar20,0);
    }
  }
  else {
    fVar24 = *pfVar22;
    if (*(char *)(iVar19 + 0x16) == '\0' && extraout_r2 == 0) {
      iVar26 = *(int *)puVar17;
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar26 = *(int *)puVar17;
      }
      iVar20 = *(int *)(iVar26 + 0x50);
      iVar28 = *(int *)(iVar20 + 0x48);
      if (iVar28 == 0) goto LAB_0004e3f0;
      if (*(char *)(iVar28 + 0x39) != '\0') {
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)(*(int *)puVar17 + 0x50);
          iVar28 = *(int *)(iVar20 + 0x48);
        }
        if (iVar28 == 0) goto LAB_0004e3f0;
        iVar26 = UnityEngine.Object::op_Inequality
                           (0,*(undefined4 *)(iVar28 + 0x28),*(undefined4 *)(iVar20 + 0x7c),0);
        if (iVar26 == 1) {
          iVar26 = *(int *)puVar17;
          if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar26 = *(int *)puVar17;
          }
          iVar26 = *(int *)(iVar26 + 0x50);
          *(undefined1 *)(iVar26 + 0x78) = 1;
          puVar16 = PTR_DAT_0127c1e8;
          iVar26 = *(int *)(iVar26 + 0x48);
          if (iVar26 == 0) goto LAB_0004e3f0;
          uVar31 = *(undefined4 *)(iVar26 + 0x28);
          uStack_94 = uStack_94 & 0xffffff00;
          uVar18 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&uStack_94);
          puVar30 = PTR_DAT_0127c8b0;
          Notify(uVar18,uVar31,*(undefined4 *)PTR_DAT_0127c8b0,uVar18);
          iVar26 = *(int *)(*(int *)puVar17 + 0x50);
          iVar20 = *(int *)(iVar26 + 0x48);
          if (iVar20 != 0) {
            *(undefined4 *)(iVar20 + 0x28) = *(undefined4 *)(iVar26 + 0x7c);
            iVar26 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
          }
          puVar29 = puVar16;
          uVar15 = CONCAT44(uVar31,iVar19);
          if (iVar20 == 0 || iVar26 == 0) goto LAB_0004e3f0;
          puVar33 = *(undefined **)(iVar26 + 0x28);
          uStack_98 = CONCAT31(uStack_98._1_3_,1);
          uVar18 = func_0x00e91990(*(undefined4 *)puVar16,&uStack_98);
          Notify(uVar18,puVar33,*(undefined4 *)puVar30,uVar18);
          *(undefined1 *)(*(int *)(*(int *)puVar17 + 0x50) + 0x78) = 0;
        }
      }
    }
    iVar26 = *(int *)puVar17;
    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar26 = *(int *)puVar17;
    }
    iVar26 = *(int *)(*(int *)(iVar26 + 0x50) + 0x48);
    uVar15 = CONCAT44(puVar33,iVar19);
    if (iVar26 == 0) goto LAB_0004e3f0;
    iVar20 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar26 + 0x28),0,0);
    iVar26 = extraout_r2;
    fVar35 = extraout_s0_13;
    if (iVar20 == 1) {
      iVar20 = *(int *)puVar17;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar17;
      }
      iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
      uVar15 = CONCAT44(puVar33,iVar19);
      if (iVar20 == 0) goto LAB_0004e3f0;
      fVar35 = (float)UnityEngine.Vector2::get_magnitude(iVar20 + 0x10,0);
      if (fVar35 != 0.0) {
        iVar20 = *(int *)puVar17;
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)puVar17;
        }
        puVar29 = *(undefined **)(*(int *)(iVar20 + 0x50) + 0x48);
        uVar15 = CONCAT44(puVar33,iVar19);
        if (puVar29 == (undefined *)0x0) goto LAB_0004e3f0;
        puVar33 = (undefined *)0x0;
        uStack_d0 = *(undefined4 *)(puVar29 + 0x10);
        uStack_cc = *(undefined4 *)(puVar29 + 0x14);
        uStack_c8 = 0;
        UnityEngine.Vector2::op_Addition
                  (&uStack_a0,0,*(undefined4 *)(puVar29 + 0x18),*(undefined4 *)(puVar29 + 0x1c));
        *(undefined4 *)(puVar29 + 0x18) = uStack_a0;
        *(undefined4 *)(puVar29 + 0x1c) = uStack_9c;
        iVar20 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
        uVar15 = uVar37 & 0xffffffff;
        if (iVar20 == 0) goto LAB_0004e3f0;
        fVar23 = (float)UnityEngine.Vector2::get_magnitude(iVar20 + 0x18,0);
        iVar20 = *(int *)puVar17;
        iVar28 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
        uVar15 = uVar37 & 0xffffffff;
        if (iVar28 == 0) goto LAB_0004e3f0;
        fVar35 = extraout_s0_14;
        if ((*(char *)(iVar28 + 0x3a) == '\0') && (fVar34 < fVar23)) {
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            fVar35 = (float)func_0x00e97f1c();
            iVar28 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
          }
          uVar15 = uVar37 & 0xffffffff;
          if (iVar28 == 0) goto LAB_0004e3f0;
          *(undefined1 *)(iVar28 + 0x3a) = 1;
          *(undefined4 *)(iVar28 + 0x10) = *(undefined4 *)(iVar28 + 0x18);
          *(undefined4 *)(iVar28 + 0x14) = *(undefined4 *)(iVar28 + 0x1c);
          iVar20 = *(int *)puVar17;
        }
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          fVar35 = (float)func_0x00e97f1c();
          iVar20 = *(int *)puVar17;
        }
        iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
        uVar15 = uVar37 & 0xffffffff;
        if (iVar20 == 0) goto LAB_0004e3f0;
        if (*(char *)(iVar20 + 0x3a) != '\0') {
          iVar20 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar19 + 0x58),0,0);
          if (iVar20 == 1) {
            ShowTooltip(iVar19,0);
          }
          iVar20 = *(int *)puVar17;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)puVar17;
          }
          iVar20 = *(int *)(iVar20 + 0x50);
          *(undefined1 *)(iVar20 + 0x78) = 1;
          iVar20 = *(int *)(iVar20 + 0x48);
          uVar15 = uVar37 & 0xffffffff;
          if (iVar20 == 0) goto LAB_0004e3f0;
          uStack_a8 = *(undefined4 *)(iVar20 + 0x10);
          uStack_a4 = *(undefined4 *)(iVar20 + 0x14);
          puVar33 = *(undefined **)(iVar20 + 0x2c);
          uVar15 = CONCAT44(puVar33,iVar19);
          puVar29 = *(undefined **)(iVar20 + 0x34);
          uVar18 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c894,&uStack_a8);
          fVar35 = (float)Notify(uVar18,puVar33,*(undefined4 *)PTR_DAT_0127c8d4,uVar18);
          iVar20 = *(int *)puVar17;
          iVar28 = *(int *)(iVar20 + 0x50);
          *(undefined1 *)(iVar28 + 0x78) = 0;
          if (puVar29 == (undefined *)0x0) {
            if (((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              fVar35 = (float)func_0x00e97f1c();
              iVar28 = *(int *)(*(int *)puVar17 + 0x50);
            }
            if (*(int *)(iVar28 + 0x48) == 0) goto LAB_0004e3f0;
            *(undefined4 *)(*(int *)(iVar28 + 0x48) + 0x34) = 0;
          }
          else {
            if (((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              fVar35 = (float)func_0x00e97f1c();
              iVar20 = *(int *)puVar17;
              iVar28 = *(int *)(iVar20 + 0x50);
            }
            iVar28 = *(int *)(iVar28 + 0x48);
            uVar15 = CONCAT44(puVar33,iVar19);
            if (iVar28 == 0) goto LAB_0004e3f0;
            if ((*(int *)(iVar28 + 0x34) == 2) && (fVar24 < fVar23)) {
              if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                fVar35 = (float)func_0x00e97f1c();
                iVar28 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
              }
              uVar15 = CONCAT44(puVar33,iVar19);
              if (iVar28 == 0) goto LAB_0004e3f0;
              *(undefined4 *)(iVar28 + 0x34) = 0;
            }
          }
        }
      }
    }
  }
  uVar37 = CONCAT44(puVar33,iVar19);
  if (iVar26 != 1) {
    return fVar35;
  }
  iVar26 = *(int *)puVar17;
  if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar26 = *(int *)puVar17;
  }
  iVar26 = *(int *)(*(int *)(iVar26 + 0x50) + 0x48);
  uVar15 = CONCAT44(puVar33,iVar19);
  if (iVar26 == 0) goto LAB_0004e3f0;
  *(undefined1 *)(iVar26 + 0x39) = 0;
  iVar26 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar19 + 0x58),0,0);
  if (iVar26 == 1) {
    ShowTooltip(iVar19,0);
  }
  iVar26 = *(int *)puVar17;
  if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar26 = *(int *)puVar17;
  }
  iVar26 = *(int *)(*(int *)(iVar26 + 0x50) + 0x48);
  uVar15 = CONCAT44(puVar33,iVar19);
  if (iVar26 == 0) goto LAB_0004e3f0;
  iVar26 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar26 + 0x28),0,0);
  fVar24 = extraout_s0_15;
  if (iVar26 == 1) {
    iVar26 = *(int *)puVar17;
    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar26 = *(int *)puVar17;
    }
    puVar33 = PTR_DAT_0127c1e8;
    uVar14 = CONCAT44(PTR_DAT_0127c1e8,iVar19);
    uVar13 = CONCAT44(PTR_DAT_0127c1e8,iVar19);
    uVar12 = CONCAT44(PTR_DAT_0127c1e8,iVar19);
    uVar11 = CONCAT44(PTR_DAT_0127c1e8,iVar19);
    uVar10 = CONCAT44(PTR_DAT_0127c1e8,iVar19);
    uVar9 = CONCAT44(PTR_DAT_0127c1e8,iVar19);
    uVar8 = CONCAT44(PTR_DAT_0127c1e8,iVar19);
    uVar7 = CONCAT44(PTR_DAT_0127c1e8,iVar19);
    uVar6 = CONCAT44(PTR_DAT_0127c1e8,iVar19);
    uVar5 = CONCAT44(PTR_DAT_0127c1e8,iVar19);
    uVar4 = CONCAT44(PTR_DAT_0127c1e8,iVar19);
    uVar3 = CONCAT44(PTR_DAT_0127c1e8,iVar19);
    uVar2 = CONCAT44(PTR_DAT_0127c1e8,iVar19);
    uVar1 = CONCAT44(PTR_DAT_0127c1e8,iVar19);
    iVar26 = *(int *)(*(int *)(iVar26 + 0x50) + 0x48);
    uVar15 = uVar37;
    if (iVar26 == 0) goto LAB_0004e3f0;
    puVar30 = *(undefined **)(iVar26 + 0x28);
    uStack_ac = uStack_ac & 0xffffff00;
    uVar18 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&uStack_ac);
    Notify(uVar18,puVar30,*(undefined4 *)PTR_DAT_0127c8b0,uVar18);
    if (*(char *)(iVar19 + 0x11) != '\0') {
      iVar26 = *(int *)puVar17;
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar26 = *(int *)puVar17;
      }
      iVar20 = *(int *)(*(int *)(iVar26 + 0x50) + 0x48);
      uVar15 = uVar1;
      if (iVar20 == 0) goto LAB_0004e3f0;
      iVar26 = UnityEngine.Object::op_Equality
                         (0,*(undefined4 *)(iVar20 + 0x28),
                          *(undefined4 *)(*(int *)(iVar26 + 0x50) + 0x68),0);
      if (iVar26 == 1) {
        iVar26 = *(int *)puVar17;
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)puVar17;
        }
        iVar26 = *(int *)(*(int *)(iVar26 + 0x50) + 0x48);
        uVar15 = uVar2;
        if (iVar26 == 0) goto LAB_0004e3f0;
        puVar30 = *(undefined **)(iVar26 + 0x28);
        uStack_b0 = CONCAT31(uStack_b0._1_3_,1);
        uVar18 = func_0x00e91990(*(undefined4 *)puVar33,&uStack_b0);
        Notify(uVar18,puVar30,*(undefined4 *)PTR_DAT_0127c8c8,uVar18);
      }
    }
    iVar26 = *(int *)puVar17;
    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar26 = *(int *)puVar17;
    }
    iVar26 = *(int *)(*(int *)(iVar26 + 0x50) + 0x48);
    uVar15 = uVar3;
    if (iVar26 == 0) goto LAB_0004e3f0;
    iVar26 = UnityEngine.Object::op_Equality
                       (0,*(undefined4 *)(iVar26 + 0x2c),*(undefined4 *)(iVar26 + 0x24),0);
    if (iVar26 == 0) {
      iVar26 = *(int *)puVar17;
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar26 = *(int *)puVar17;
      }
      iVar20 = *(int *)(*(int *)(iVar26 + 0x50) + 0x48);
      uVar15 = uVar4;
      if (iVar20 == 0) goto LAB_0004e3f0;
      if (*(int *)(iVar20 + 0x34) != 0) {
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
        }
        uVar15 = uVar5;
        if (iVar20 == 0) goto LAB_0004e3f0;
        fVar24 = (float)UnityEngine.Vector2::get_magnitude(iVar20 + 0x18,0);
        if (fVar24 < fVar34) goto LAB_0004e1b6;
        iVar26 = *(int *)puVar17;
      }
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar26 = *(int *)puVar17;
      }
      iVar26 = *(int *)(*(int *)(iVar26 + 0x50) + 0x48);
      uVar15 = uVar14;
      if (iVar26 == 0) goto LAB_0004e3f0;
      fVar24 = (float)Notify(iVar26,*(undefined4 *)(iVar26 + 0x24),*(undefined4 *)PTR_DAT_0127c8d8,
                             *(undefined4 *)(iVar26 + 0x2c));
    }
    else {
LAB_0004e1b6:
      iVar26 = *(int *)puVar17;
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar26 = *(int *)puVar17;
      }
      iVar20 = *(int *)(*(int *)(iVar26 + 0x50) + 0x48);
      uVar15 = uVar6;
      if (iVar20 == 0) goto LAB_0004e3f0;
      iVar26 = UnityEngine.Object::op_Inequality
                         (0,*(undefined4 *)(iVar20 + 0x28),
                          *(undefined4 *)(*(int *)(iVar26 + 0x50) + 0x60),0);
      iVar20 = *(int *)puVar17;
      if (iVar26 == 1) {
        if (((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)puVar17;
        }
        iVar26 = *(int *)(iVar20 + 0x50);
        iVar20 = *(int *)(iVar26 + 0x48);
        if (iVar20 != 0) {
          *(undefined4 *)(iVar26 + 0x60) = *(undefined4 *)(iVar20 + 0x28);
          iVar26 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
        }
        uVar15 = uVar7;
        if (iVar20 == 0 || iVar26 == 0) goto LAB_0004e3f0;
        puVar30 = *(undefined **)(iVar26 + 0x28);
        uStack_b4 = CONCAT31(uStack_b4._1_3_,1);
        uVar18 = func_0x00e91990(*(undefined4 *)puVar33,&uStack_b4);
        fVar24 = (float)Notify(uVar18,puVar30,*(undefined4 *)PTR_DAT_0127c8d0,uVar18);
      }
      else {
        fVar24 = extraout_s0_16;
        if (((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          fVar24 = (float)func_0x00e97f1c();
          iVar20 = *(int *)puVar17;
        }
        iVar26 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
        uVar15 = uVar13;
        if (iVar26 == 0) goto LAB_0004e3f0;
        *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x60) = *(undefined4 *)(iVar26 + 0x28);
      }
      iVar26 = *(int *)puVar17;
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        fVar24 = (float)func_0x00e97f1c();
        iVar26 = *(int *)puVar17;
      }
      iVar26 = *(int *)(*(int *)(iVar26 + 0x50) + 0x48);
      uVar15 = uVar8;
      if (iVar26 == 0) goto LAB_0004e3f0;
      if (*(int *)(iVar26 + 0x34) != 0) {
        puVar30 = (undefined *)UnityEngine.Time::get_realtimeSinceStartup(0,0);
        iVar26 = *(int *)puVar17;
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)puVar17;
        }
        iVar26 = *(int *)(*(int *)(iVar26 + 0x50) + 0x48);
        uVar15 = uVar9;
        if (iVar26 == 0) goto LAB_0004e3f0;
        Notify(iVar26,*(undefined4 *)(iVar26 + 0x28),*(undefined4 *)PTR_DAT_0127c8b4,0);
        iVar26 = *(int *)puVar17;
        iVar20 = *(int *)(*(int *)(iVar26 + 0x50) + 0x48);
        uVar15 = uVar10;
        if (iVar20 == 0) goto LAB_0004e3f0;
        uVar36 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar20 + 0x30)),
                                CONCAT44(extraout_s1,uRam0004e3f4),2);
        fVar24 = (float)uVar36;
        if ((float)puVar30 < fVar24) {
          if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
          }
          uVar15 = uVar11;
          if (iVar20 == 0) goto LAB_0004e3f0;
          fVar24 = (float)Notify(PTR_DAT_0127c8cc,*(undefined4 *)(iVar20 + 0x28),
                                 *(undefined4 *)PTR_DAT_0127c8cc,0);
          iVar26 = *(int *)puVar17;
        }
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          fVar24 = (float)func_0x00e97f1c();
          iVar26 = *(int *)puVar17;
        }
        iVar26 = *(int *)(*(int *)(iVar26 + 0x50) + 0x48);
        uVar15 = uVar12;
        if (iVar26 == 0) goto LAB_0004e3f0;
        *(undefined **)(iVar26 + 0x30) = puVar30;
      }
    }
  }
  iVar26 = *(int *)puVar17;
  if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
    fVar24 = (float)func_0x00e97f1c();
    iVar26 = *(int *)puVar17;
  }
  iVar20 = *(int *)(iVar26 + 0x50);
  iVar28 = *(int *)(iVar20 + 0x48);
  iVar26 = 0;
  if (iVar28 != 0) {
    iVar20 = 0;
    *(undefined1 *)(iVar28 + 0x3a) = 0;
    *(undefined4 *)(iVar28 + 0x28) = 0;
    iVar26 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
  }
  uVar15 = CONCAT44(puVar33,iVar19);
  if (iVar28 != 0 && iVar26 != 0) {
    *(int *)(iVar26 + 0x2c) = iVar20;
    return fVar24;
  }
LAB_0004e3f0:
  func_0x00e899f0();
  iStack_110 = extraout_r3 + 0x33;
  iStack_dc = (int)(uVar15 >> 0x20) + -0xb3;
  uStack_d4 = 0x4e3f5;
  puStack_e8 = puVar17;
  uStack_10c = uStack_d0;
  uStack_108 = uStack_cc;
  uStack_104 = uStack_c8;
  uStack_100 = uStack_c4;
  uStack_fc = uStack_c0;
  iStack_f8 = iStack_bc;
  iStack_f4 = iStack_b8;
  uStack_144 = uStack_b0;
  uStack_f0 = uStack_b4;
  uStack_140 = uStack_ac;
  uStack_13c = uStack_a8;
  uStack_138 = uStack_a4;
  uStack_134 = uStack_a0;
  uStack_130 = uStack_9c;
  uStack_12c = uStack_98;
  uStack_128 = uStack_94;
  uStack_124 = uStack_90;
  uStack_120 = uStack_8c;
  uStack_11c = uStack_88;
  auStack_118[0] = extraout_r1;
  uStack_ec = (int)uVar15;
  puStack_e4 = puVar29;
  puStack_e0 = puVar30;
  ppiStack_d8 = &piStack_44;
  uStack_148 = UnityEngine.RaycastHit::get_distance(auStack_118,0);
  uVar18 = UnityEngine.RaycastHit::get_distance(&uStack_144,0);
  fVar34 = (float)System.Single::CompareTo(&uStack_148,uVar18,0);
  return fVar34;
}



// void UICamera__ProcessTouch (UICamera_o* __this, bool pressed, bool unpressed, const MethodInfo* method);
// RVA 0x499a8

float UICamera::ProcessTouch(int param_1,undefined *param_2,int param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  undefined4 extraout_r1;
  int extraout_r3;
  undefined *puVar10;
  undefined *unaff_r5;
  undefined *puVar11;
  float extraout_s0;
  float fVar12;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined4 extraout_s1;
  undefined8 uVar13;
  undefined4 extraout_s3;
  float fVar14;
  undefined4 uStack_108;
  undefined4 uStack_104;
  uint uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  uint uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 auStack_d8 [2];
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined *puStack_a8;
  undefined *puStack_a4;
  undefined *puStack_a0;
  undefined *puStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [4];
  
  if (cRam0141c204 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    uVar2 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar2;
    uVar2 = func_0x00e8f1d0(0x6c);
    *(undefined4 *)PTR_DAT_0127c8b0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x75);
    *(undefined4 *)PTR_DAT_0127c8d4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x72);
    *(undefined4 *)PTR_DAT_0127c8c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x74);
    *(undefined4 *)PTR_DAT_0127c8d0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x6d);
    *(undefined4 *)PTR_DAT_0127c8b4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x73);
    *(undefined4 *)PTR_DAT_0127c8cc = uVar2;
    uVar2 = func_0x00e8f1d0(0x76);
    *(undefined4 *)PTR_DAT_0127c8d8 = uVar2;
    cRam0141c204 = '\x01';
  }
  puVar1 = PTR_DAT_0127c7fc;
  iVar3 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar10 = *(undefined **)(*(int *)(iVar3 + 0x50) + 100);
  if (puVar10 == (undefined *)0x0) goto LAB_0004e3f0;
  unaff_r5 = *(undefined **)(*(int *)(iVar3 + 0x50) + 0x48);
  if (*(int *)(puVar10 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pfVar4 = (float *)(param_1 + 0x34);
  pfVar7 = (float *)(param_1 + 0x30);
  if (unaff_r5 == *(undefined **)(puVar10 + 0x10)) {
    pfVar4 = (float *)(param_1 + 0x2c);
    pfVar7 = (float *)(param_1 + 0x28);
  }
  fVar14 = *pfVar7;
  if (param_2 == (undefined *)0x1) {
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x58),0,0);
    if (iVar3 == 1) {
      ShowTooltip(param_1,0);
    }
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
    if (iVar3 == 0) goto LAB_0004e3f0;
    *(undefined1 *)(iVar3 + 0x39) = 1;
    unaff_r5 = PTR_DAT_0127c1e8;
    param_2 = *(undefined **)(iVar3 + 0x28);
    auStack_44[0] = 0;
    uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_44);
    puVar10 = PTR_DAT_0127c8b0;
    Notify(uVar2,param_2,*(undefined4 *)PTR_DAT_0127c8b0,uVar2);
    iVar3 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
    if (iVar3 == 0) goto LAB_0004e3f0;
    *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(iVar3 + 0x24);
    iVar3 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(iVar3 + 0x24);
      param_2 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
      iStack_7c = param_3;
      iStack_78 = param_1;
    }
    if (iVar3 == 0 || param_2 == (undefined *)0x0) goto LAB_0004e3f0;
    *(undefined4 *)(param_2 + 0x34) = 1;
    param_1 = 0;
    UnityEngine.Vector2::get_zero(&uStack_4c,0,0);
    *(undefined4 *)(param_2 + 0x18) = uStack_4c;
    *(undefined4 *)(param_2 + 0x1c) = uStack_48;
    iVar3 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
    if (iVar3 == 0) goto LAB_0004e3f0;
    *(undefined1 *)(iVar3 + 0x3a) = 0;
    param_2 = *(undefined **)(iVar3 + 0x28);
    uStack_50 = CONCAT31(uStack_50._1_3_,1);
    uVar2 = func_0x00e91990(*(undefined4 *)unaff_r5,&uStack_50);
    Notify(uVar2,param_2,*(undefined4 *)puVar10,uVar2);
    iVar3 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
    if (iVar3 == 0) goto LAB_0004e3f0;
    iVar3 = UnityEngine.Object::op_Inequality
                      (0,*(undefined4 *)(iVar3 + 0x28),
                       *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x60),0);
    param_1 = iStack_78;
    param_3 = iStack_7c;
    fVar12 = extraout_s0;
    if (iVar3 == 1) {
      iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iStack_78 + 0x58),0,0);
      if (iVar3 == 1) {
        ShowTooltip(param_1,0);
      }
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        iVar3 = func_0x00e97f1c();
      }
      fVar12 = (float)set_selectedObject(iVar3,0);
    }
  }
  else {
    fVar6 = *pfVar4;
    if (*(char *)(param_1 + 0x16) == '\0' && param_3 == 0) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      iVar8 = *(int *)(iVar3 + 0x50);
      iVar9 = *(int *)(iVar8 + 0x48);
      if (iVar9 == 0) goto LAB_0004e3f0;
      if (*(char *)(iVar9 + 0x39) != '\0') {
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)(*(int *)puVar1 + 0x50);
          iVar9 = *(int *)(iVar8 + 0x48);
        }
        if (iVar9 == 0) goto LAB_0004e3f0;
        iVar3 = UnityEngine.Object::op_Inequality
                          (0,*(undefined4 *)(iVar9 + 0x28),*(undefined4 *)(iVar8 + 0x7c),0);
        if (iVar3 == 1) {
          iVar3 = *(int *)puVar1;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *(int *)puVar1;
          }
          iVar3 = *(int *)(iVar3 + 0x50);
          *(undefined1 *)(iVar3 + 0x78) = 1;
          puVar11 = PTR_DAT_0127c1e8;
          iVar3 = *(int *)(iVar3 + 0x48);
          if (iVar3 == 0) goto LAB_0004e3f0;
          param_2 = *(undefined **)(iVar3 + 0x28);
          uStack_54 = uStack_54 & 0xffffff00;
          uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&uStack_54);
          unaff_r5 = PTR_DAT_0127c8b0;
          Notify(uVar2,param_2,*(undefined4 *)PTR_DAT_0127c8b0,uVar2);
          iVar3 = *(int *)(*(int *)puVar1 + 0x50);
          iVar8 = *(int *)(iVar3 + 0x48);
          if (iVar8 != 0) {
            *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(iVar3 + 0x7c);
            iVar3 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
          }
          puVar10 = puVar11;
          if (iVar8 == 0 || iVar3 == 0) goto LAB_0004e3f0;
          param_2 = *(undefined **)(iVar3 + 0x28);
          uStack_58 = CONCAT31(uStack_58._1_3_,1);
          uVar2 = func_0x00e91990(*(undefined4 *)puVar11,&uStack_58);
          Notify(uVar2,param_2,*(undefined4 *)unaff_r5,uVar2);
          *(undefined1 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x78) = 0;
        }
      }
    }
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
    if (iVar3 == 0) goto LAB_0004e3f0;
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x28),0,0);
    fVar12 = extraout_s0_00;
    if (iVar3 == 1) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
      if (iVar3 == 0) goto LAB_0004e3f0;
      fVar12 = (float)UnityEngine.Vector2::get_magnitude(iVar3 + 0x10,0);
      if (fVar12 != 0.0) {
        iVar3 = *(int *)puVar1;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar1;
        }
        puVar10 = *(undefined **)(*(int *)(iVar3 + 0x50) + 0x48);
        if (puVar10 == (undefined *)0x0) goto LAB_0004e3f0;
        param_2 = (undefined *)0x0;
        uStack_90 = *(undefined4 *)(puVar10 + 0x10);
        uStack_8c = *(undefined4 *)(puVar10 + 0x14);
        uStack_88 = 0;
        UnityEngine.Vector2::op_Addition
                  (&uStack_60,0,*(undefined4 *)(puVar10 + 0x18),*(undefined4 *)(puVar10 + 0x1c));
        *(undefined4 *)(puVar10 + 0x18) = uStack_60;
        *(undefined4 *)(puVar10 + 0x1c) = uStack_5c;
        iVar3 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
        if (iVar3 == 0) goto LAB_0004e3f0;
        fVar5 = (float)UnityEngine.Vector2::get_magnitude(iVar3 + 0x18,0);
        iVar3 = *(int *)puVar1;
        iVar8 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
        if (iVar8 == 0) goto LAB_0004e3f0;
        fVar12 = extraout_s0_01;
        if ((*(char *)(iVar8 + 0x3a) == '\0') && (fVar14 < fVar5)) {
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            fVar12 = (float)func_0x00e97f1c();
            iVar8 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
          }
          if (iVar8 == 0) goto LAB_0004e3f0;
          *(undefined1 *)(iVar8 + 0x3a) = 1;
          *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar8 + 0x18);
          *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar8 + 0x1c);
          iVar3 = *(int *)puVar1;
        }
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          fVar12 = (float)func_0x00e97f1c();
          iVar3 = *(int *)puVar1;
        }
        iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
        if (iVar3 == 0) goto LAB_0004e3f0;
        if (*(char *)(iVar3 + 0x3a) != '\0') {
          iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x58),0,0);
          if (iVar3 == 1) {
            ShowTooltip(param_1,0);
          }
          iVar3 = *(int *)puVar1;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *(int *)puVar1;
          }
          iVar3 = *(int *)(iVar3 + 0x50);
          *(undefined1 *)(iVar3 + 0x78) = 1;
          iVar3 = *(int *)(iVar3 + 0x48);
          if (iVar3 == 0) goto LAB_0004e3f0;
          uStack_68 = *(undefined4 *)(iVar3 + 0x10);
          uStack_64 = *(undefined4 *)(iVar3 + 0x14);
          param_2 = *(undefined **)(iVar3 + 0x2c);
          puVar10 = *(undefined **)(iVar3 + 0x34);
          uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c894,&uStack_68);
          fVar12 = (float)Notify(uVar2,param_2,*(undefined4 *)PTR_DAT_0127c8d4,uVar2);
          iVar3 = *(int *)puVar1;
          iVar8 = *(int *)(iVar3 + 0x50);
          *(undefined1 *)(iVar8 + 0x78) = 0;
          if (puVar10 == (undefined *)0x0) {
            if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              fVar12 = (float)func_0x00e97f1c();
              iVar8 = *(int *)(*(int *)puVar1 + 0x50);
            }
            if (*(int *)(iVar8 + 0x48) == 0) goto LAB_0004e3f0;
            *(undefined4 *)(*(int *)(iVar8 + 0x48) + 0x34) = 0;
          }
          else {
            if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              fVar12 = (float)func_0x00e97f1c();
              iVar3 = *(int *)puVar1;
              iVar8 = *(int *)(iVar3 + 0x50);
            }
            iVar8 = *(int *)(iVar8 + 0x48);
            if (iVar8 == 0) goto LAB_0004e3f0;
            if ((*(int *)(iVar8 + 0x34) == 2) && (fVar6 < fVar5)) {
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                fVar12 = (float)func_0x00e97f1c();
                iVar8 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
              }
              if (iVar8 == 0) goto LAB_0004e3f0;
              *(undefined4 *)(iVar8 + 0x34) = 0;
            }
          }
        }
      }
    }
  }
  if (param_3 != 1) {
    return fVar12;
  }
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
  if (iVar3 == 0) goto LAB_0004e3f0;
  *(undefined1 *)(iVar3 + 0x39) = 0;
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x58),0,0);
  if (iVar3 == 1) {
    ShowTooltip(param_1,0);
  }
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
  if (iVar3 == 0) goto LAB_0004e3f0;
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x28),0,0);
  puVar11 = param_2;
  fVar6 = extraout_s0_02;
  if (iVar3 == 1) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    puVar11 = PTR_DAT_0127c1e8;
    iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
    if (iVar3 == 0) goto LAB_0004e3f0;
    unaff_r5 = *(undefined **)(iVar3 + 0x28);
    uStack_6c = uStack_6c & 0xffffff00;
    uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&uStack_6c);
    Notify(uVar2,unaff_r5,*(undefined4 *)PTR_DAT_0127c8b0,uVar2);
    param_2 = puVar11;
    if (*(char *)(param_1 + 0x11) != '\0') {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      iVar8 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
      if (iVar8 == 0) goto LAB_0004e3f0;
      iVar3 = UnityEngine.Object::op_Equality
                        (0,*(undefined4 *)(iVar8 + 0x28),
                         *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x68),0);
      if (iVar3 == 1) {
        iVar3 = *(int *)puVar1;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar1;
        }
        iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
        if (iVar3 == 0) goto LAB_0004e3f0;
        unaff_r5 = *(undefined **)(iVar3 + 0x28);
        uStack_70 = CONCAT31(uStack_70._1_3_,1);
        uVar2 = func_0x00e91990(*(undefined4 *)puVar11,&uStack_70);
        Notify(uVar2,unaff_r5,*(undefined4 *)PTR_DAT_0127c8c8,uVar2);
      }
    }
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
    if (iVar3 == 0) goto LAB_0004e3f0;
    iVar3 = UnityEngine.Object::op_Equality
                      (0,*(undefined4 *)(iVar3 + 0x2c),*(undefined4 *)(iVar3 + 0x24),0);
    if (iVar3 == 0) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      iVar8 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
      if (iVar8 == 0) goto LAB_0004e3f0;
      if (*(int *)(iVar8 + 0x34) != 0) {
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
        }
        if (iVar8 == 0) goto LAB_0004e3f0;
        fVar6 = (float)UnityEngine.Vector2::get_magnitude(iVar8 + 0x18,0);
        if (fVar6 < fVar14) goto LAB_0004e1b6;
        iVar3 = *(int *)puVar1;
      }
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
      if (iVar3 == 0) goto LAB_0004e3f0;
      fVar6 = (float)Notify(iVar3,*(undefined4 *)(iVar3 + 0x24),*(undefined4 *)PTR_DAT_0127c8d8,
                            *(undefined4 *)(iVar3 + 0x2c));
    }
    else {
LAB_0004e1b6:
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      iVar8 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
      if (iVar8 == 0) goto LAB_0004e3f0;
      iVar3 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(iVar8 + 0x28),
                         *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x60),0);
      iVar8 = *(int *)puVar1;
      if (iVar3 == 1) {
        if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar1;
        }
        iVar3 = *(int *)(iVar8 + 0x50);
        iVar8 = *(int *)(iVar3 + 0x48);
        if (iVar8 != 0) {
          *(undefined4 *)(iVar3 + 0x60) = *(undefined4 *)(iVar8 + 0x28);
          iVar3 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
        }
        if (iVar8 == 0 || iVar3 == 0) goto LAB_0004e3f0;
        unaff_r5 = *(undefined **)(iVar3 + 0x28);
        uStack_74 = CONCAT31(uStack_74._1_3_,1);
        uVar2 = func_0x00e91990(*(undefined4 *)puVar11,&uStack_74);
        fVar6 = (float)Notify(uVar2,unaff_r5,*(undefined4 *)PTR_DAT_0127c8d0,uVar2);
      }
      else {
        fVar6 = extraout_s0_03;
        if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          fVar6 = (float)func_0x00e97f1c();
          iVar8 = *(int *)puVar1;
        }
        iVar3 = *(int *)(*(int *)(iVar8 + 0x50) + 0x48);
        if (iVar3 == 0) goto LAB_0004e3f0;
        *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x60) = *(undefined4 *)(iVar3 + 0x28);
      }
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        fVar6 = (float)func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
      if (iVar3 == 0) goto LAB_0004e3f0;
      if (*(int *)(iVar3 + 0x34) != 0) {
        unaff_r5 = (undefined *)UnityEngine.Time::get_realtimeSinceStartup(0,0);
        iVar3 = *(int *)puVar1;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar1;
        }
        iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
        if (iVar3 == 0) goto LAB_0004e3f0;
        Notify(iVar3,*(undefined4 *)(iVar3 + 0x28),*(undefined4 *)PTR_DAT_0127c8b4,0);
        iVar3 = *(int *)puVar1;
        iVar8 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
        if (iVar8 == 0) goto LAB_0004e3f0;
        uVar13 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar8 + 0x30)),
                                CONCAT44(extraout_s1,uRam0004e3f4),2);
        fVar6 = (float)uVar13;
        if ((float)unaff_r5 < fVar6) {
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
          }
          if (iVar8 == 0) goto LAB_0004e3f0;
          fVar6 = (float)Notify(PTR_DAT_0127c8cc,*(undefined4 *)(iVar8 + 0x28),
                                *(undefined4 *)PTR_DAT_0127c8cc,0);
          iVar3 = *(int *)puVar1;
        }
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          fVar6 = (float)func_0x00e97f1c();
          iVar3 = *(int *)puVar1;
        }
        iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
        if (iVar3 == 0) goto LAB_0004e3f0;
        *(undefined **)(iVar3 + 0x30) = unaff_r5;
      }
    }
  }
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    fVar6 = (float)func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  iVar8 = *(int *)(iVar3 + 0x50);
  iVar9 = *(int *)(iVar8 + 0x48);
  iVar3 = 0;
  if (iVar9 != 0) {
    iVar8 = 0;
    *(undefined1 *)(iVar9 + 0x3a) = 0;
    *(undefined4 *)(iVar9 + 0x28) = 0;
    iVar3 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
  }
  param_2 = puVar11;
  if (iVar9 != 0 && iVar3 != 0) {
    *(int *)(iVar3 + 0x2c) = iVar8;
    return fVar6;
  }
LAB_0004e3f0:
  func_0x00e899f0();
  iStack_d0 = extraout_r3 + 0x33;
  puStack_9c = param_2 + -0xb3;
  uStack_94 = 0x4e3f5;
  puStack_a8 = puVar1;
  uStack_cc = uStack_90;
  uStack_c8 = uStack_8c;
  uStack_c4 = uStack_88;
  uStack_c0 = uStack_84;
  uStack_bc = uStack_80;
  iStack_b8 = iStack_7c;
  iStack_b4 = iStack_78;
  uStack_104 = uStack_70;
  uStack_b0 = uStack_74;
  uStack_100 = uStack_6c;
  uStack_fc = uStack_68;
  uStack_f8 = uStack_64;
  uStack_f4 = uStack_60;
  uStack_f0 = uStack_5c;
  uStack_ec = uStack_58;
  uStack_e8 = uStack_54;
  uStack_e4 = uStack_50;
  uStack_e0 = uStack_4c;
  uStack_dc = uStack_48;
  auStack_d8[0] = extraout_r1;
  iStack_ac = param_1;
  puStack_a4 = puVar10;
  puStack_a0 = unaff_r5;
  puStack_98 = auStack_44 + 0x3c;
  uStack_108 = UnityEngine.RaycastHit::get_distance(auStack_d8,0);
  uVar2 = UnityEngine.RaycastHit::get_distance(&uStack_104,0);
  fVar14 = (float)System.Single::CompareTo(&uStack_108,uVar2,0);
  return fVar14;
}



// int32_t UICamera___Raycast_m__0 (Il2CppObject* __this, UnityEngine_RaycastHit_o r1, UnityEngine_RaycastHit_o r2, const MethodInfo* method);
// RVA 0x4a3f8

void UICamera::<Raycast>m__0
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
               undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
               undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
               undefined4 param_21,undefined4 param_22,undefined4 param_23)

{
  undefined4 uVar1;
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
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_3c = param_5;
  uStack_38 = param_6;
  uStack_34 = param_7;
  uStack_30 = param_8;
  uStack_2c = param_9;
  uStack_28 = param_10;
  uStack_24 = param_11;
  uStack_74 = param_13;
  uStack_20 = param_12;
  uStack_70 = param_14;
  uStack_6c = param_15;
  uStack_68 = param_16;
  uStack_64 = param_17;
  uStack_60 = param_18;
  uStack_5c = param_19;
  uStack_58 = param_20;
  uStack_54 = param_21;
  uStack_50 = param_22;
  uStack_4c = param_23;
  uStack_48 = param_2;
  uStack_44 = param_3;
  uStack_40 = param_4;
  uStack_78 = UnityEngine.RaycastHit::get_distance(&uStack_48,0);
  uVar1 = UnityEngine.RaycastHit::get_distance(&uStack_74,0);
  System.Single::CompareTo(&uStack_78,uVar1,0);
  return;
}



