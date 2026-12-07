// UIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIManager___ctor (UIManager_o* __this, const MethodInfo* method);
// RVA 0xfcd6c

void UIManager::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141ce68 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar2;
    cRam0141ce68 = '\x01';
  }
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  *(undefined8 *)(param_1 + 0x1c) = 0;
  puVar1 = PTR_DAT_0127c98c;
  *(undefined4 *)(param_1 + 0x24) = 0;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.ArrayList::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  *(undefined1 *)(param_1 + 0x2c) = 1;
  return;
}



// void UIManager__SetUIHandler (UIManager_o* __this, UIHandler_o* ui_handler, const MethodInfo* method);
// RVA 0xfcdd0

void UIManager::SetUIHandler(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return;
}



// void UIManager__Add (UIManager_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0xfcdd4

undefined4 UIManager::Add(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  int ***pppiStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    func_0x00e97d5c(&iStack_18,0x1e);
    uVar1 = (*(code *)*puStack_14)(iStack_18,param_2);
    if (param_2 != 0) {
      *(int *)(param_2 + 8) = param_1;
      return uVar1;
    }
  }
  uVar3 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uStack_1c = 0x100e03;
  iStack_24 = param_2;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (*(int *)((int)uVar3 + 0x28) != 0) {
    func_0x00e97d5c(&uStack_2c,0x26);
    uVar1 = (*(code *)*puStack_28)(uStack_2c,uVar1);
    return uVar1;
  }
  iVar2 = func_0x00e899f0();
  uStack_30 = 0x100e2b;
  ppiStack_34 = &piStack_20;
  if (*(int *)(iVar2 + 0x28) != 0) {
    func_0x00e97d5c(&uStack_3c,0x1f);
    uVar1 = (*(code *)*puStack_38)(uStack_3c);
    return uVar1;
  }
  iVar2 = func_0x00e899f0();
  uStack_40 = 0x100e4f;
  iVar2 = *(int *)(iVar2 + 0x1c);
  pppiStack_44 = &ppiStack_34;
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  uStack_48 = uVar1;
  if (*(int *)(iVar2 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_50,0x1f);
    (*(code *)*puStack_4c)(uStack_50);
    if ((*(int *)(iVar2 + 0x14) != 0) &&
       (iVar2 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar2 + 0x14),0), iVar2 != 0)) {
      uVar1 = UnityEngine.Mesh::Clear(iVar2,0);
      return uVar1;
    }
  }
  iVar2 = func_0x00e899f0();
  return *(undefined4 *)(iVar2 + 0x28);
}



// void UIManager__Remove (UIManager_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0xfce04

undefined4 UIManager::Remove(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  int **ppiStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    func_0x00e97d5c(&iStack_14,0x26);
    uVar1 = (*(code *)*puStack_10)(iStack_14,param_2);
    return uVar1;
  }
  iVar2 = func_0x00e899f0();
  uStack_18 = 0x100e2b;
  ppiStack_2c = &piStack_1c;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar2 + 0x28) != 0) {
    func_0x00e97d5c(&uStack_24,0x1f);
    uVar1 = (*(code *)*puStack_20)(uStack_24);
    return uVar1;
  }
  iVar2 = func_0x00e899f0();
  uStack_28 = 0x100e4f;
  iVar2 = *(int *)(iVar2 + 0x1c);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  uStack_30 = param_2;
  if (*(int *)(iVar2 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_38,0x1f);
    (*(code *)*puStack_34)(uStack_38);
    if ((*(int *)(iVar2 + 0x14) != 0) &&
       (iVar2 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar2 + 0x14),0), iVar2 != 0)) {
      uVar1 = UnityEngine.Mesh::Clear(iVar2,0);
      return uVar1;
    }
  }
  iVar2 = func_0x00e899f0();
  return *(undefined4 *)(iVar2 + 0x28);
}



// void UIManager__RemoveAll (UIManager_o* __this, const MethodInfo* method);
// RVA 0xfce2c

undefined4 UIManager::RemoveAll(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    func_0x00e97d5c(&uStack_10,0x1f);
    uVar1 = (*(code *)*puStack_c)(uStack_10);
    return uVar1;
  }
  iVar2 = func_0x00e899f0();
  iVar2 = *(int *)(iVar2 + 0x1c);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  if (*(int *)(iVar2 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_24,0x1f);
    (*(code *)*puStack_20)(uStack_24);
    if ((*(int *)(iVar2 + 0x14) != 0) &&
       (iVar2 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar2 + 0x14),0), iVar2 != 0)) {
      uVar1 = UnityEngine.Mesh::Clear(iVar2,0);
      return uVar1;
    }
  }
  iVar2 = func_0x00e899f0();
  return *(undefined4 *)(iVar2 + 0x28);
}



// void UIManager__Destory (UIManager_o* __this, const MethodInfo* method);
// RVA 0xfce50

undefined4 UIManager::Destory(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (*(int *)(iVar1 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_14,0x1f);
    (*(code *)*puStack_10)(uStack_14);
    if ((*(int *)(iVar1 + 0x14) != 0) &&
       (iVar1 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar1 + 0x14),0), iVar1 != 0)) {
      uVar2 = UnityEngine.Mesh::Clear(iVar1,0);
      return uVar2;
    }
  }
  iVar1 = func_0x00e899f0();
  return *(undefined4 *)(iVar1 + 0x28);
}



// System_Collections_ArrayList_o* UIManager__GetControls (UIManager_o* __this, const MethodInfo* method);
// RVA 0xfcea0

undefined4 UIManager::GetControls(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}



// void UIManager__SetEnable (UIManager_o* __this, bool enable, const MethodInfo* method);
// RVA 0xfcea4

void UIManager::SetEnable(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x2c) = param_2;
  return;
}



// bool UIManager__HandleInput (UIManager_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfceac

undefined4
UIManager::HandleInput
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ce6c == '\0') {
    uVar2 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar2;
    cRam0141ce6c = '\x01';
  }
  if (*(char *)(param_1 + 0x2c) != '\0') {
    if (*(int *)(param_1 + 0x28) == 0) {
LAB_00100f94:
      uVar2 = func_0x00e899f0();
      return uVar2;
    }
    func_0x00e97d5c(&uStack_28,0x17);
    iVar3 = (*(code *)*puStack_24)(uStack_28);
    puVar1 = PTR_DAT_0127d398;
    if (0 < iVar3) {
      do {
        if (*(int *)(param_1 + 0x28) == 0) goto LAB_00100f94;
        iVar3 = iVar3 + -1;
        func_0x00e97d5c(&uStack_28,0x15);
        uVar2 = (*(code *)*puStack_24)(uStack_28,iVar3);
        iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
        if (iVar4 == 0) goto LAB_00100f94;
        if ((*(char *)(iVar4 + 0x21) != '\0') && (*(char *)(param_1 + 0x2c) != '\0')) {
          func_0x00e97d5c(&uStack_28,8);
          iVar4 = (*(code *)*puStack_24)
                            (uStack_28,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             param_9,puStack_24);
          if (iVar4 != 0) {
            return 1;
          }
        }
      } while (0 < iVar3);
    }
  }
  return 0;
}



// void UIManager__Awake (UIManager_o* __this, const MethodInfo* method);
// RVA 0xfcf98

void UIManager::Awake(void)

{
  return;
}



// void UIManager__SetParameter (UIManager_o* __this, int32_t layer, int32_t depth, bool clear, const MethodInfo* method);
// RVA 0xfcf9c

void UIManager::SetParameter(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  *(undefined1 *)(param_1 + 0x18) = param_4;
  return;
}



// void UIManager__Start (UIManager_o* __this, const MethodInfo* method);
// RVA 0xfcfbc

void UIManager::Start(int param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int *piVar15;
  int *unaff_r6;
  int *piVar16;
  undefined *unaff_r10;
  int *piVar17;
  undefined4 *puVar18;
  undefined4 extraout_s1;
  undefined8 uVar19;
  undefined8 unaff_d8;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  undefined8 uStack_154;
  int *piStack_14c;
  int *piStack_148;
  undefined4 uStack_144;
  int *piStack_140;
  int *piStack_13c;
  int *****pppppiStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 *puStack_12c;
  int *piStack_128;
  int ****ppppiStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  int *piStack_114;
  int *piStack_110;
  int *piStack_10c;
  int iStack_108;
  int iStack_104;
  int *piStack_100;
  int *piStack_fc;
  undefined4 *puStack_f8;
  int *piStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  int *piStack_e4;
  int iStack_e0;
  int *piStack_dc;
  int iStack_d8;
  int *piStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  int *piStack_c8;
  int iStack_c4;
  int *piStack_c0;
  uint uStack_bc;
  undefined4 *puStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 *puStack_8c;
  int *piStack_88;
  undefined *puStack_84;
  int ***pppiStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  int **ppiStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 *puStack_54;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  Initialize();
  InitializeSpriteMesh(param_1);
  if (cRam0141ce7c == '\0') {
    uVar3 = func_0x00e8e844(0x169);
    *(undefined4 *)PTR_DAT_0127d828 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x169);
    *(undefined4 *)PTR_DAT_0127d82c = uVar3;
    uVar3 = func_0x00e8f1d0(0x1d4);
    *(undefined4 *)PTR_DAT_0127d9ec = uVar3;
    cRam0141ce7c = '\x01';
  }
  piVar4 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor(piVar4,*(undefined4 *)PTR_DAT_0127d9ec,0);
  if (piVar4 != (int *)0x0) {
    unaff_r6 = (int *)UnityEngine.GameObject::get_transform(piVar4,0);
    iVar5 = UnityEngine.Component::get_gameObject(param_1,0);
    if ((iVar5 != 0) &&
       (uVar3 = UnityEngine.GameObject::get_transform(iVar5,0), unaff_r6 != (int *)0x0)) {
      UnityEngine.Transform::set_parent(unaff_r6,uVar3,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d828,0);
      uVar3 = UnityEngine.GameObject::AddComponent(piVar4,uVar3,0);
      iVar5 = func_0x000ee34c(uVar3,*(undefined4 *)PTR_DAT_0127d82c);
      *(int *)(param_1 + 0x20) = iVar5;
      if (iVar5 != 0) {
        SpriteCamera::Initialize(iVar5,*(undefined4 *)(param_1 + 0x10));
        if (*(int *)(param_1 + 0x20) != 0) {
          SpriteCamera::SetClear(*(int *)(param_1 + 0x20),*(undefined1 *)(param_1 + 0x18));
          if (*(int *)(param_1 + 0x20) != 0) {
            uVar19 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x14)),0,0,0,0x20);
            SpriteCamera::SetDepth(*(int *)(param_1 + 0x20),(int)uVar19);
            iVar5 = *(int *)(param_1 + 0x20);
            piVar4 = (int *)0x0;
            uVar3 = UnityEngine.Screen::get_width(0,0);
            unaff_d8 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
            uVar3 = UnityEngine.Screen::get_height(0,0);
            uVar19 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
            uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            uStack_30 = 0;
            uStack_2c = 0;
            uStack_34 = (undefined4)uVar19;
            UnityEngine.Rect::_ctor(uStack_34,&uStack_2c,0,0,(int)unaff_d8);
            if (iVar5 != 0) {
              uStack_34 = uStack_20;
              SpriteCamera::SetViewport(iVar5,uStack_2c,uStack_28,uStack_24);
              return;
            }
          }
        }
      }
    }
  }
  piVar6 = (int *)func_0x00e899f0();
  uStack_38 = 0x101367;
  piStack_3c = (int *)((int)register0x00000054 + -8);
  if (cRam0141ce70 == '\0') {
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    cRam0141ce70 = '\x01';
  }
  if ((piVar6[7] != 0) && (UIMesh::RemoveAll(), puVar2 = PTR_DAT_0127d398, piVar6[10] != 0)) {
    piVar4 = (int *)0x0;
    do {
      func_0x00e97d5c(&iStack_58,0x17);
      iVar5 = (*(code *)*puStack_54)(iStack_58);
      unaff_r10 = puVar2;
      if (iVar5 <= (int)piVar4) {
        unaff_r6 = &iStack_58;
        if (piVar6[7] != 0) {
          UIMesh::DoLateUpdate();
          return;
        }
        break;
      }
      unaff_r6 = &iStack_58;
      if (piVar6[10] == 0) break;
      func_0x00e97d5c(&iStack_58,0x15);
      uVar3 = (*(code *)*puStack_54)(iStack_58,piVar4);
      iVar5 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
      unaff_r6 = &iStack_58;
      if (iVar5 == 0) break;
      func_0x00e97d5c(&iStack_58,6,iVar5);
      (*(code *)*puStack_54)(iStack_58);
      if (*(char *)(iVar5 + 0x20) != '\0') {
        func_0x00e97d5c(&iStack_58,5,iVar5);
        (*(code *)*puStack_54)(iStack_58);
      }
      piVar4 = (int *)((int)piVar4 + 1);
      unaff_r6 = &iStack_58;
    } while (piVar6[10] != 0);
  }
  iVar5 = func_0x00e899f0();
  uStack_5c = 0x101449;
  ppiStack_60 = &piStack_3c;
  if (*(int *)(iVar5 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_68,0x1f);
    (*(code *)*puStack_64)(uStack_68);
    return;
  }
  piVar7 = (int *)func_0x00e899f0();
  uStack_6c = 0x10146b;
  piVar15 = (int *)0x141ce84;
  piStack_fc = piVar7;
  piStack_88 = piVar6;
  puStack_84 = unaff_r10;
  pppiStack_70 = &ppiStack_60;
  if (cRam0141ce84 == '\0') {
    uVar3 = func_0x00e8e844(0x80);
    *(undefined4 *)PTR_DAT_0127d7fc = uVar3;
    uVar3 = func_0x00e8e7f8(0x164);
    *(undefined4 *)PTR_DAT_0127d838 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uVar3 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar3;
    uVar3 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar3;
    uVar3 = func_0x00e8e7f8(0x60);
    *(undefined4 *)PTR_DAT_0127c644 = uVar3;
    uVar3 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x7e);
    *(undefined4 *)PTR_DAT_0127c7a4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x80);
    *(undefined4 *)PTR_DAT_0127d800 = uVar3;
    cRam0141ce84 = '\x01';
  }
  piVar10 = piVar15;
  if (((piVar7[5] != 0) && (iVar5 = UnityEngine.MeshFilter::get_mesh(piVar7[5],0), iVar5 != 0)) &&
     (UnityEngine.Mesh::Clear(iVar5,0), piVar7[7] != 0)) {
    func_0x00e97d5c(&iStack_90,0x17);
    iVar5 = (*(code *)*puStack_8c)(iStack_90);
    if (iVar5 < 1) {
      return;
    }
    if (piVar7[8] != 0) {
      func_0x00e97d5c(&iStack_90,0x1f);
      (*(code *)*puStack_8c)(iStack_90);
      if (piVar7[7] != 0) {
        piVar16 = &iStack_90;
        piStack_b4 = (int *)0x0;
        puVar18 = (undefined4 *)0x0;
        piVar4 = (int *)0x0;
        piStack_d4 = (int *)PTR_DAT_0127d838;
        puStack_f8 = (undefined4 *)PTR_DAT_0127c98c;
        piVar6 = (int *)PTR_DAT_0127d838;
        do {
          func_0x00e97d5c(piVar16,0x17);
          iVar5 = (*(code *)*puStack_8c)(iStack_90);
          unaff_r6 = piVar16;
          piVar10 = piVar15;
          if (iVar5 <= (int)piVar4) {
            if (piVar7[8] != 0) {
              func_0x00e97d5c(&iStack_90,0x17);
              unaff_r6 = (int *)(*(code *)*puStack_8c)(iStack_90);
              uVar3 = *(undefined4 *)PTR_DAT_0127c898;
              piStack_114 = unaff_r6;
              func_0x00e87108(uVar3);
              iVar5 = (int)piStack_b4 << 2;
              piStack_ec = (int *)func_0x00e860a0(uVar3,iVar5);
              uVar3 = *(undefined4 *)PTR_DAT_0127cd18;
              func_0x00e87108(uVar3);
              iStack_c4 = func_0x00e860a0(uVar3,iVar5);
              uVar3 = *(undefined4 *)PTR_DAT_0127c644;
              func_0x00e87108(uVar3);
              iStack_d8 = func_0x00e860a0(uVar3,iVar5);
              uVar3 = *(undefined4 *)PTR_DAT_0127d7c8;
              func_0x00e87108(uVar3);
              piVar15 = (int *)func_0x00e860a0(uVar3,unaff_r6);
              uVar3 = *(undefined4 *)PTR_DAT_0127c7a4;
              piStack_e8 = piVar15;
              func_0x00e87108(uVar3);
              piVar10 = (int *)func_0x00e860a0(uVar3,unaff_r6);
              piVar9 = piVar15;
              piVar16 = piVar6;
              piVar17 = piVar7;
              piStack_10c = piVar10;
              if (piVar7[8] == 0) goto LAB_001021f6;
              piVar9 = (int *)0x0;
              piStack_100 = piStack_ec + 7;
              iStack_104 = iStack_c4 + 0x18;
              iStack_108 = iStack_d8 + 0x40;
              piStack_110 = piVar10 + 4;
              piStack_b4 = piVar15 + 4;
              piStack_f0 = (int *)PTR_DAT_0127c75c;
              uStack_bc = 0;
              piVar4 = piVar15;
              goto LAB_00101952;
            }
            break;
          }
          if (piVar7[7] == 0) break;
          func_0x00e97d5c(piVar16,0x15);
          uVar3 = (*(code *)*puStack_8c)(iStack_90,piVar4);
          piVar15 = (int *)func_0x000ee34c(uVar3,*piVar6);
          piVar10 = piVar15;
          if (piVar15 == (int *)0x0) break;
          if ((char)piVar15[0xe] == '\0') {
            iVar5 = UnityEngine.Object::op_Equality(0,piVar15[0xc],0,0);
            if (iVar5 == 0) goto LAB_00101660;
          }
          else if (piVar15[0xd] != -1) {
LAB_00101660:
            piStack_b4 = (int *)((int)piStack_b4 + 1);
            if (puVar18 == (undefined4 *)0x0) {
              puVar18 = (undefined4 *)func_0x00e919f4(*puStack_f8);
              System.Collections.ArrayList::_ctor(puVar18,0);
              if (piVar7[8] == 0) break;
              func_0x00e97d5c(piVar16,0x1e);
              (*(code *)*puStack_8c)(iStack_90,puVar18);
              if (puVar18 == (undefined4 *)0x0) break;
            }
            else {
              func_0x00e97d5c(piVar16,0x15,puVar18);
              unaff_r6 = (int *)(*(code *)*puStack_8c)(iStack_90,0);
              iVar5 = func_0x000ee34c(unaff_r6,*piVar6);
              piVar7 = piVar16;
              if (iVar5 == 0) break;
              iVar5 = func_0x000ee34c(unaff_r6,*piVar6);
              puStack_b8 = puVar18;
              if (*(char *)(iVar5 + 0x38) == '\0') {
                func_0x00e97d5c(piVar16,0x15,puVar18);
                unaff_r6 = (int *)(*(code *)*puStack_8c)(iStack_90,0);
                iVar5 = func_0x000ee34c(unaff_r6,*piVar6);
                if (iVar5 == 0) break;
                iVar5 = func_0x000ee34c(unaff_r6,*piVar6);
                puVar8 = (uint *)(iVar5 + 0x30);
              }
              else {
                iVar5 = Res2DManager::GetInstance();
                if (iVar5 == 0) break;
                piVar7 = *(int **)(iVar5 + 0x34);
                func_0x00e97d5c(piVar16,0x15,puStack_b8);
                unaff_r6 = (int *)(*(code *)*puStack_8c)(iStack_90,0);
                iVar5 = func_0x000ee34c(unaff_r6,*piVar6);
                if ((iVar5 == 0) ||
                   (iVar5 = func_0x000ee34c(unaff_r6,*piVar6), piVar7 == (int *)0x0)) break;
                unaff_r6 = *(int **)(iVar5 + 0x34);
                if ((int *)piVar7[3] <= unaff_r6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (piVar7[(int)(unaff_r6 + 1)] == 0) break;
                puVar8 = (uint *)(piVar7[(int)(unaff_r6 + 1)] + 0xc);
              }
              uVar13 = *puVar8;
              if ((char)piVar15[0xe] == '\0') {
                piVar9 = piVar15 + 0xc;
              }
              else {
                uStack_bc = uVar13;
                iVar5 = Res2DManager::GetInstance();
                unaff_r6 = piVar16;
                if (iVar5 != 0) {
                  unaff_r6 = *(int **)(iVar5 + 0x34);
                  piVar7 = piVar6;
                }
                if (iVar5 == 0 || unaff_r6 == (int *)0x0) break;
                piVar6 = (int *)piVar15[0xd];
                if ((int *)unaff_r6[3] <= piVar6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (unaff_r6[(int)(piVar6 + 1)] == 0) break;
                piVar9 = (int *)(unaff_r6[(int)(piVar6 + 1)] + 0xc);
                uVar13 = uStack_bc;
                piVar6 = piVar7;
              }
              iVar5 = UnityEngine.Object::op_Inequality(0,uVar13,*piVar9,0);
              puVar18 = puStack_b8;
              if (iVar5 != 1) {
                func_0x00e97d5c(piVar16,0x1e,puStack_b8);
                (*(code *)*puStack_8c)(iStack_90,piVar15);
                piVar7 = piStack_fc;
                goto LAB_00101844;
              }
              puVar18 = (undefined4 *)func_0x00e919f4(*puStack_f8);
              System.Collections.ArrayList::_ctor(puVar18,0);
              piVar7 = piStack_fc;
              unaff_r6 = piVar16;
              if (piStack_fc[8] == 0) break;
              func_0x00e97d5c(piVar16,0x1e);
              (*(code *)*puStack_8c)(iStack_90,puVar18);
              if (puVar18 == (undefined4 *)0x0) goto LAB_00102206;
            }
            func_0x00e97d5c(piVar16,0x1e,puVar18);
            (*(code *)*puStack_8c)(iStack_90,piVar15);
          }
LAB_00101844:
          piVar4 = (int *)((int)piVar4 + 1);
          unaff_r6 = piVar16;
        } while (piVar7[7] != 0);
      }
    }
  }
  goto LAB_001021fa;
LAB_00101952:
  func_0x00e97d5c(&iStack_90,0x17);
  iVar5 = (*(code *)*puStack_8c)(iStack_90);
  piVar16 = piStack_114;
  unaff_r6 = &iStack_90;
  piVar15 = piVar4;
  piVar17 = piVar7;
  if (iVar5 <= (int)piVar9) {
    if ((int *)piVar7[9] != piStack_114) {
      piVar7[9] = (int)piStack_114;
      UnityEngine.Object::DestroyImmediate(0,piVar7[6],0);
      piVar9 = (int *)UnityEngine.Component::get_gameObject(piVar7,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d7fc,0);
      unaff_r6 = piVar4;
      if (piVar9 == (int *)0x0) goto LAB_001021f6;
      piVar12 = (int *)UnityEngine.GameObject::AddComponent(piVar9,uVar3,0);
      piVar6 = (int *)0x0;
      if ((piVar12 != (int *)0x0) && (*piVar12 == *(int *)PTR_DAT_0127d800)) {
        piVar6 = piVar12;
      }
      piVar7[6] = (int)piVar6;
    }
    if ((piVar7[5] != 0) && (iVar5 = UnityEngine.MeshFilter::get_mesh(piVar7[5],0), iVar5 != 0)) {
      UnityEngine.Mesh::set_subMeshCount(iVar5,piVar16,0);
      if ((piVar7[5] != 0) && (iVar5 = UnityEngine.MeshFilter::get_mesh(piVar7[5],0), iVar5 != 0)) {
        UnityEngine.Mesh::set_vertices(iVar5,piStack_ec,0);
        if ((piVar7[5] != 0) && (iVar5 = UnityEngine.MeshFilter::get_mesh(piVar7[5],0), iVar5 != 0))
        {
          UnityEngine.Mesh::set_uv(iVar5,iStack_c4,0);
          if ((piVar7[5] != 0) &&
             (iVar5 = UnityEngine.MeshFilter::get_mesh(piVar7[5],0), unaff_r6 = piVar4, iVar5 != 0))
          {
            UnityEngine.Mesh::set_colors(iVar5,iStack_d8,0);
            if ((int)piVar16 < 1) goto LAB_001021e0;
            piVar15 = (int *)0x0;
            goto LAB_001021aa;
          }
        }
      }
    }
    goto LAB_001021f6;
  }
  piVar16 = piVar6;
  if (piVar7[8] == 0) goto LAB_001021f6;
  func_0x00e97d5c(&iStack_90,0x15);
  uVar3 = (*(code *)*puStack_8c)(iStack_90,piVar9);
  iVar5 = func_0x000ee34c(uVar3,*puStack_f8);
  unaff_r6 = piVar9;
  if (iVar5 == 0) goto LAB_001021f6;
  iStack_e0 = iVar5;
  func_0x00e97d5c(&iStack_90,0x15);
  piVar15 = (int *)(*(code *)*puStack_8c)(iStack_90,0);
  iVar5 = func_0x000ee34c(piVar15,*piVar6);
  if (iVar5 == 0) goto LAB_001021f6;
  iVar5 = func_0x000ee34c(piVar15,*piVar6);
  piVar4 = piVar9;
  if (*(char *)(iVar5 + 0x38) == '\0') {
    func_0x00e97d5c(&iStack_90,0x15,iStack_e0);
    piVar10 = (int *)(*(code *)*puStack_8c)(iStack_90,0);
    iVar5 = func_0x000ee34c(piVar10,*piVar6);
    piVar7 = piVar9;
    if (iVar5 == 0) goto LAB_001021fa;
    iVar5 = func_0x000ee34c(piVar10,*piVar6);
    puVar18 = (undefined4 *)(iVar5 + 0x30);
  }
  else {
    iVar5 = Res2DManager::GetInstance();
    piVar10 = piVar15;
    if (iVar5 == 0) goto LAB_001021fa;
    piVar4 = *(int **)(iVar5 + 0x34);
    func_0x00e97d5c(&iStack_90,0x15,iStack_e0);
    piVar10 = (int *)(*(code *)*puStack_8c)(iStack_90,0);
    iVar5 = func_0x000ee34c(piVar10,*piVar6);
    if ((iVar5 == 0) || (iVar5 = func_0x000ee34c(piVar10,*piVar6), piVar4 == (int *)0x0))
    goto LAB_001021fa;
    piVar10 = *(int **)(iVar5 + 0x34);
    if ((int *)piVar4[3] <= piVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar7 = piVar9;
    if (piVar4[(int)(piVar10 + 1)] == 0) goto LAB_001021fa;
    puVar18 = (undefined4 *)(piVar4[(int)(piVar10 + 1)] + 0xc);
  }
  piVar15 = piStack_e8;
  piStack_f4 = (int *)*puVar18;
  func_0x00e97d5c(&iStack_90,0x17,iStack_e0);
  piVar4 = (int *)(*(code *)*puStack_8c)(iStack_90);
  unaff_r6 = piVar15;
  piVar7 = piVar9;
  if (piVar15 == (int *)0x0) goto LAB_001021fa;
  if ((int *)piVar15[3] <= piVar9) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  unaff_r6 = (int *)*piStack_f0;
  func_0x00e87108(unaff_r6);
  piVar4 = (int *)((int)piVar4 * 6);
  puVar18 = (undefined4 *)func_0x00e860a0(unaff_r6,piVar4);
  if ((puVar18 != (undefined4 *)0x0) &&
     (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar15 + 0x18),*puVar18), iVar5 == 0))
  goto LAB_001021fe;
  iVar5 = *piStack_f0;
  func_0x00e87108(iVar5);
  iVar5 = func_0x00e860a0(iVar5,piVar4);
  piVar17 = (int *)0x0;
  piVar16 = (int *)0x0;
  piStack_b4[(int)piVar9] = iVar5;
  uVar13 = uStack_bc + 1;
  puStack_b8 = (undefined4 *)(iStack_104 + uStack_bc * 8);
  piStack_c0 = (int *)(iStack_108 + uStack_bc * 0x10);
  piStack_c8 = piStack_100 + uStack_bc * 3;
  piStack_e4 = piVar9;
  while( true ) {
    iVar5 = iStack_e0;
    unaff_r6 = &iStack_90;
    func_0x00e97d5c(unaff_r6,0x17,iStack_e0);
    iVar11 = (*(code *)*puStack_8c)(iStack_90);
    piVar6 = piStack_d4;
    piVar7 = piStack_fc;
    piVar10 = piStack_10c;
    uStack_bc = uVar13 - 1;
    if (iVar11 <= (int)piVar16) break;
    piStack_dc = piVar16;
    func_0x00e97d5c(unaff_r6,0x15,iVar5);
    uVar3 = (*(code *)*puStack_8c)(iStack_90,piVar16);
    piVar9 = (int *)func_0x000ee34c(uVar3,*piStack_d4);
    unaff_r6 = piStack_ec;
    piVar15 = piVar16;
    if (piStack_ec == (int *)0x0) goto LAB_001021f6;
    if ((uint)piStack_ec[3] <= uStack_bc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar16 = piStack_c8;
    if (piVar9 == (int *)0x0) goto LAB_001021f6;
    iVar5 = Sprite::get_Vertices(piVar9);
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(int *)(iVar5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar19 = *(undefined8 *)(iVar5 + 0x10);
    piVar16[-1] = *(int *)(iVar5 + 0x18);
    *(undefined8 *)(piVar16 + -3) = uVar19;
    if ((uint)unaff_r6[3] <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = Sprite::get_Vertices(piVar9);
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar5 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar19 = *(undefined8 *)(iVar5 + 0x1c);
    uStack_cc = uVar13 + 1;
    piVar16[2] = *(int *)(iVar5 + 0x24);
    *(undefined8 *)piVar16 = uVar19;
    if ((uint)unaff_r6[3] <= uStack_cc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = Sprite::get_Vertices(piVar9);
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar5 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar19 = *(undefined8 *)(iVar5 + 0x28);
    uStack_d0 = uVar13 + 2;
    piVar16[5] = *(int *)(iVar5 + 0x30);
    *(undefined8 *)(piVar16 + 3) = uVar19;
    if ((uint)unaff_r6[3] <= uStack_d0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar15 = (int *)Sprite::get_Vertices(piVar9);
    unaff_r6 = (int *)0x0;
    if (piVar15 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar15[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar19 = *(undefined8 *)(piVar15 + 0xd);
    piVar16[8] = piVar15[0xf];
    *(undefined8 *)(piVar16 + 6) = uVar19;
    if (iStack_c4 == 0) goto LAB_001021f6;
    if (*(uint *)(iStack_c4 + 0xc) <= uStack_bc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = Sprite::get_UV(piVar9);
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(int *)(iVar5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_11c = *(int *)(iVar5 + 0x18);
    uStack_118 = 0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_98,0,*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14));
    puStack_b8[-2] = uStack_98;
    puStack_b8[-1] = uStack_94;
    if (*(uint *)(iStack_c4 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = Sprite::get_UV(piVar9);
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar5 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_11c = *(int *)(iVar5 + 0x24);
    uStack_118 = 0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_a0,0,*(undefined4 *)(iVar5 + 0x1c),*(undefined4 *)(iVar5 + 0x20));
    *puStack_b8 = uStack_a0;
    puStack_b8[1] = uStack_9c;
    if (*(uint *)(iStack_c4 + 0xc) <= uStack_cc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = Sprite::get_UV(piVar9);
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar5 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_11c = *(int *)(iVar5 + 0x30);
    uStack_118 = 0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_a8,0,*(undefined4 *)(iVar5 + 0x28),*(undefined4 *)(iVar5 + 0x2c));
    puStack_b8[2] = uStack_a8;
    puStack_b8[3] = uStack_a4;
    if (*(uint *)(iStack_c4 + 0xc) <= uStack_d0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar15 = (int *)Sprite::get_UV(piVar9);
    if (piVar15 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar15[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_11c = piVar15[0xf];
    uStack_118 = 0;
    UnityEngine.Vector2::op_Implicit(&uStack_b0,0,piVar15[0xd],piVar15[0xe]);
    iVar5 = iStack_d8;
    puStack_b8[4] = uStack_b0;
    puStack_b8[5] = uStack_ac;
    if (iStack_d8 == 0) goto LAB_001021f6;
    if (*(uint *)(iStack_d8 + 0xc) <= uStack_bc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar4 = piStack_c0;
    unaff_r6 = piStack_e4;
    piVar6 = piVar9 + 0x14;
    iVar11 = piVar9[0x15];
    iVar14 = piVar9[0x16];
    iVar1 = piVar9[0x17];
    piStack_c0[-0xc] = *piVar6;
    piStack_c0[-0xb] = iVar11;
    piStack_c0[-10] = iVar14;
    piStack_c0[-9] = iVar1;
    if (*(uint *)(iVar5 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = piVar9[0x15];
    iVar14 = piVar9[0x16];
    iVar1 = piVar9[0x17];
    piVar4[-8] = *piVar6;
    piVar4[-7] = iVar11;
    piVar4[-6] = iVar14;
    piVar4[-5] = iVar1;
    if (*(uint *)(iVar5 + 0xc) <= uStack_cc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = piVar9[0x15];
    iVar14 = piVar9[0x16];
    iVar1 = piVar9[0x17];
    piVar4[-4] = *piVar6;
    piVar4[-3] = iVar11;
    piVar4[-2] = iVar14;
    piVar4[-1] = iVar1;
    iStack_d8 = iVar5;
    if (*(uint *)(iVar5 + 0xc) <= uStack_d0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar16 = piStack_d4;
    piVar15 = piStack_e8;
    iVar5 = piVar9[0x15];
    iVar11 = piVar9[0x16];
    iVar14 = piVar9[0x17];
    *piVar4 = *piVar6;
    piVar4[1] = iVar5;
    piVar4[2] = iVar11;
    piVar4[3] = iVar14;
    if ((int *)piStack_e8[3] <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piStack_c0 = piVar4;
    if (((*(byte *)(*piVar16 + 0xad) & 1) != 0) && (*(int *)(*piVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar9 = (int *)Sprite::get_Triangles();
    if (piVar9 == (int *)0x0) goto LAB_001021f6;
    if (piVar9[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = piStack_b4[(int)unaff_r6];
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(int **)(iVar5 + 0xc) <= piVar17) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = piStack_b4[(int)unaff_r6];
    }
    *(uint *)(iVar5 + (int)piVar17 * 4 + 0x10) = piVar9[4] + uVar13 + -1;
    if ((int *)piVar15[3] <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar9 = (int *)Sprite::get_Triangles();
    if (piVar9 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar9[3] < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = piStack_b4[(int)unaff_r6];
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar5 + 0xc) <= (undefined *)((int)piVar17 + 1)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = piStack_b4[(int)unaff_r6];
    }
    *(uint *)(iVar5 + (int)piVar17 * 4 + 0x14) = piVar9[5] + uVar13 + -1;
    if ((int *)piVar15[3] <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar9 = (int *)Sprite::get_Triangles();
    if (piVar9 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar9[3] < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = piStack_b4[(int)unaff_r6];
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar5 + 0xc) <= (undefined *)((int)piVar17 + 2)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = piStack_b4[(int)unaff_r6];
    }
    *(uint *)(iVar5 + (int)piVar17 * 4 + 0x18) = piVar9[6] + uVar13 + -1;
    if ((int *)piVar15[3] <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar9 = (int *)Sprite::get_Triangles();
    if (piVar9 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar9[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = piStack_b4[(int)unaff_r6];
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar5 + 0xc) <= (undefined *)((int)piVar17 + 3)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = piStack_b4[(int)unaff_r6];
    }
    *(uint *)(iVar5 + (int)piVar17 * 4 + 0x1c) = piVar9[7] + uVar13 + -1;
    if ((int *)piVar15[3] <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar9 = (int *)Sprite::get_Triangles();
    if (piVar9 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar9[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = piStack_b4[(int)unaff_r6];
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(int **)(iVar5 + 0xc) <= piVar17 + 1) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = piStack_b4[(int)unaff_r6];
    }
    *(uint *)(iVar5 + (int)piVar17 * 4 + 0x20) = piVar9[8] + uVar13 + -1;
    if ((int *)piVar15[3] <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar9 = (int *)Sprite::get_Triangles();
    if (piVar9 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar9[3] < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = piStack_b4[(int)unaff_r6];
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar5 + 0xc) <= (undefined *)((int)piVar17 + 5)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = piStack_b4[(int)unaff_r6];
    }
    iVar11 = (int)piVar17 * 4;
    piVar17 = (int *)((int)piVar17 + 6);
    iVar14 = piVar9[9] + uVar13;
    uVar13 = uVar13 + 4;
    *(int *)(iVar5 + iVar11 + 0x24) = iVar14 + -1;
    piVar16 = (int *)((int)piStack_dc + 1);
    piStack_c8 = piStack_c8 + 0xc;
    puStack_b8 = puStack_b8 + 8;
    piStack_c0 = piStack_c0 + 0x10;
  }
  piVar9 = unaff_r6;
  if (piStack_10c == (int *)0x0) goto LAB_001021f6;
  if ((int *)piStack_10c[3] <= piStack_e4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piVar4 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) &&
     (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),*piStack_f4), iVar5 == 0))
  goto LAB_001021fe;
  piStack_110[(int)piStack_e4] = (int)piVar4;
  piVar9 = (int *)((int)piStack_e4 + 1);
  piVar4 = piVar15;
  piVar16 = piVar6;
  piVar17 = piVar7;
  if (piVar7[8] == 0) goto LAB_001021f6;
  goto LAB_00101952;
  while( true ) {
    if ((int *)piVar4[3] <= piVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (piVar9 == (int *)0x0) goto LAB_001021f6;
    UnityEngine.Mesh::SetTriangles(piVar9,piStack_b4[(int)piVar15],piVar15,0);
    piVar15 = (int *)((int)piVar15 + 1);
    if ((int)piVar16 <= (int)piVar15) break;
LAB_001021aa:
    if ((piVar7[5] == 0) ||
       (piVar9 = (int *)UnityEngine.MeshFilter::get_mesh(piVar7[5],0), piVar4 == (int *)0x0))
    goto LAB_001021f6;
  }
LAB_001021e0:
  if (piVar7[6] != 0) {
    UnityEngine.Renderer::set_materials(piVar7[6],piVar10,0);
    return;
  }
LAB_001021f6:
  func_0x00e899f0();
  piVar10 = piVar15;
  piVar4 = piVar9;
  piVar6 = piVar16;
  piVar7 = piVar17;
LAB_001021fa:
  piVar15 = piVar10;
  func_0x00e899f0();
LAB_001021fe:
  func_0x00e89c8c();
  func_0x000eea40();
  piVar16 = unaff_r6;
LAB_00102206:
  uVar19 = func_0x00e899f0();
  uStack_120 = 0x10220b;
  iVar5 = *(int *)((int)uVar19 + 0x1c);
  uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),iVar5);
  ppppiStack_124 = &pppiStack_70;
  if (iVar5 == 0) {
    uVar19 = func_0x00e899f0();
  }
  uVar3 = (undefined4)((ulonglong)uVar19 >> 0x20);
  piStack_128 = piVar15;
  if (*(int *)((int)uVar19 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_130,0x1e);
    (*(code *)*puStack_12c)(uStack_130,uVar3);
    return;
  }
  uVar19 = func_0x00e899f0();
  uStack_134 = 0x10224b;
  uStack_154 = unaff_d8;
  piStack_14c = piVar6;
  piStack_148 = piVar7;
  uStack_144 = uVar3;
  piStack_140 = piVar4;
  piStack_13c = piVar16;
  pppppiStack_138 = &ppppiStack_124;
  if (cRam0141ce74 == '\0') {
    uVar3 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar3;
    cRam0141ce74 = '\x01';
  }
  if (*(int *)((int)uVar19 + 0x24) != 0) {
    uVar3 = func_0x00e97d9c(&uStack_15c,0,*(undefined4 *)PTR_DAT_0127d39c);
    (*(code *)*puStack_158)
              (uVar3,uStack_15c,(int)((ulonglong)uVar19 >> 0x20),extraout_r2,extraout_r3,uStack_130,
               puStack_158);
  }
  return;
}



// void UIManager__Initialize (UIManager_o* __this, const MethodInfo* method);
// RVA 0xfcfd8

void UIManager::Initialize(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  uint *puVar10;
  int *piVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  undefined *unaff_r10;
  int *piVar18;
  undefined4 unaff_r11;
  undefined4 *puVar19;
  undefined4 extraout_s1;
  undefined8 uVar20;
  undefined8 unaff_d8;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined8 uStack_1b4;
  int *piStack_1ac;
  int *piStack_1a8;
  undefined4 uStack_1a4;
  int *piStack_1a0;
  int *piStack_19c;
  int ******ppppppiStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  int *piStack_188;
  int ******ppppppiStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  int *piStack_174;
  int *piStack_170;
  int *piStack_16c;
  int iStack_168;
  int iStack_164;
  int *piStack_160;
  int *piStack_15c;
  undefined4 *puStack_158;
  int *piStack_154;
  int *piStack_150;
  int *piStack_14c;
  int *piStack_148;
  int *piStack_144;
  int iStack_140;
  int *piStack_13c;
  int iStack_138;
  int *piStack_134;
  uint uStack_130;
  uint uStack_12c;
  int *piStack_128;
  int iStack_124;
  int *piStack_120;
  uint uStack_11c;
  undefined4 *puStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 *puStack_ec;
  int *piStack_e8;
  undefined *puStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  int *piStack_d8;
  int *piStack_d4;
  int *****pppppiStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  int ****ppppiStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 *puStack_b4;
  int ***pppiStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined8 in_stack_ffffff84;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int **ppiStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  piVar16 = (int *)0x0;
  iVar3 = UnityEngine.Component::get_transform(param_1,0);
  UnityEngine.Vector3::get_zero(&uStack_28,0,0);
  iVar4 = 0;
  if (iVar3 != 0) {
    puStack_4c = (undefined *)0x0;
    UnityEngine.Transform::set_position(iVar3,uStack_28,uStack_24,iStack_20);
    iVar4 = UnityEngine.Component::get_transform(param_1,0);
    UnityEngine.Quaternion::get_identity(&uStack_38,0,0);
    if (iVar4 != 0) {
      unaff_r11 = 0;
      puStack_4c = puStack_2c;
      uStack_48 = 0;
      UnityEngine.Transform::set_rotation(iVar4,uStack_38,uStack_34,uStack_30);
      iVar3 = UnityEngine.Component::get_transform(param_1,0);
      UnityEngine.Vector3::get_one(&uStack_44,0,0);
      param_1 = 0;
      unaff_r10 = puStack_2c;
      if (iVar3 != 0) {
        puStack_4c = (undefined *)0x0;
        UnityEngine.Transform::set_localScale(iVar3,uStack_44,uStack_40,uStack_3c);
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_50 = 0x101063;
  uStack_58 = 0;
  uStack_60 = param_1;
  iStack_5c = iVar4;
  piStack_54 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ce78 == '\0') {
    uVar5 = func_0x00e8e844(0x175);
    *(undefined4 *)PTR_DAT_0127d89c = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x175);
    *(undefined4 *)PTR_DAT_0127d8a0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1d7);
    *(undefined4 *)PTR_DAT_0127d9f8 = uVar5;
    cRam0141ce78 = '\x01';
  }
  iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor(iVar4,*(undefined4 *)PTR_DAT_0127d9f8,0);
  if (iVar4 != 0) {
    piVar16 = (int *)UnityEngine.GameObject::get_transform(iVar4,0);
    iVar6 = UnityEngine.Component::get_gameObject(iVar3,0);
    if ((iVar6 != 0) &&
       (uVar5 = UnityEngine.GameObject::get_transform(iVar6,0), piVar16 != (int *)0x0)) {
      UnityEngine.Transform::set_parent(piVar16,uVar5,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d89c,0);
      uVar5 = UnityEngine.GameObject::AddComponent(iVar4,uVar5,0);
      iVar4 = func_0x000ee34c(uVar5,*(undefined4 *)PTR_DAT_0127d8a0);
      *(int *)(iVar3 + 0x1c) = iVar4;
      if (iVar4 != 0) {
        uVar5 = *(undefined4 *)(iVar3 + 0x10);
        uStack_64 = unaff_r11;
        if (cRam0141ce80 == '\0') {
          uVar12 = func_0x00e8e844(0x7f);
          *(undefined4 *)PTR_DAT_0127d7f4 = uVar12;
          uVar12 = func_0x00e8e844(0x80);
          *(undefined4 *)PTR_DAT_0127d7fc = uVar12;
          uVar12 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar12;
          uVar12 = func_0x00e8e7f8(0x7f);
          *(undefined4 *)PTR_DAT_0127d7f8 = uVar12;
          uVar12 = func_0x00e8e7f8(0x80);
          *(undefined4 *)PTR_DAT_0127d800 = uVar12;
          uVar12 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar12;
          cRam0141ce80 = '\x01';
        }
        iVar3 = UnityEngine.Component::get_transform(iVar4,0);
        UnityEngine.Vector3::get_zero((int)register0x00000054 + -0x78,0,0);
        if (iVar3 != 0) {
          pppiStack_9c = (int ***)0x0;
          UnityEngine.Transform::set_position
                    (iVar3,(int)((ulonglong)in_stack_ffffff84 >> 0x20),uStack_74,uStack_70);
          iVar3 = UnityEngine.Component::get_transform(iVar4,0);
          UnityEngine.Quaternion::get_identity(&uStack_88,0,0);
          if (iVar3 != 0) {
            pppiStack_9c = (int ***)in_stack_ffffff84;
            uStack_98 = 0;
            UnityEngine.Transform::set_rotation(iVar3,uStack_88,uStack_84,uStack_80);
            iVar3 = UnityEngine.Component::get_transform(iVar4,0);
            UnityEngine.Vector3::get_one(&uStack_94,0,0);
            if (iVar3 != 0) {
              pppiStack_9c = (int ***)0x0;
              UnityEngine.Transform::set_localScale(iVar3,uStack_94,uStack_90,uStack_8c);
              *(undefined4 *)(iVar4 + 0x10) = uVar5;
              iVar3 = UnityEngine.Component::get_gameObject(iVar4,0);
              if (iVar3 != 0) {
                UnityEngine.GameObject::set_layer(iVar3,*(undefined4 *)(iVar4 + 0x10),0);
                iVar3 = UnityEngine.Component::get_gameObject(iVar4,0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d7f4,0);
                if (iVar3 != 0) {
                  uVar5 = UnityEngine.GameObject::AddComponent(iVar3,uVar5,0);
                  uVar5 = func_0x000e9ad4(uVar5,*(undefined4 *)PTR_DAT_0127d7f8);
                  *(undefined4 *)(iVar4 + 0x14) = uVar5;
                  iVar3 = UnityEngine.Component::get_gameObject(iVar4,0);
                  uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d7fc,0);
                  if (iVar3 != 0) {
                    uVar5 = UnityEngine.GameObject::AddComponent(iVar3,uVar5,0);
                    iVar3 = func_0x000e9ad4(uVar5,*(undefined4 *)PTR_DAT_0127d800);
                    *(int *)(iVar4 + 0x18) = iVar3;
                    if (iVar3 != 0) {
                      UnityEngine.Renderer::set_castShadows(iVar3,0,0);
                      if (*(int *)(iVar4 + 0x18) != 0) {
                        UnityEngine.Renderer::set_receiveShadows(*(int *)(iVar4 + 0x18),0,0);
                        puVar2 = PTR_DAT_0127c98c;
                        uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
                        System.Collections.ArrayList::_ctor(uVar5,0);
                        *(undefined4 *)(iVar4 + 0x1c) = uVar5;
                        uVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
                        System.Collections.ArrayList::_ctor(uVar5,0);
                        *(undefined4 *)(iVar4 + 0x20) = uVar5;
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar4 = func_0x00e899f0();
        *(undefined4 *)(iVar4 + 0x24) = 0xffffffff;
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar4);
        return;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_64 = 0x1011a3;
  ppiStack_68 = &piStack_54;
  if (cRam0141ce7c == '\0') {
    uVar5 = func_0x00e8e844(0x169);
    *(undefined4 *)PTR_DAT_0127d828 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x169);
    *(undefined4 *)PTR_DAT_0127d82c = uVar5;
    uVar5 = func_0x00e8f1d0(0x1d4);
    *(undefined4 *)PTR_DAT_0127d9ec = uVar5;
    cRam0141ce7c = '\x01';
  }
  piVar7 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor(piVar7,*(undefined4 *)PTR_DAT_0127d9ec,0);
  if (piVar7 != (int *)0x0) {
    piVar16 = (int *)UnityEngine.GameObject::get_transform(piVar7,0);
    iVar3 = UnityEngine.Component::get_gameObject(iVar4,0);
    if ((iVar3 != 0) &&
       (uVar5 = UnityEngine.GameObject::get_transform(iVar3,0), piVar16 != (int *)0x0)) {
      UnityEngine.Transform::set_parent(piVar16,uVar5,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d828,0);
      uVar5 = UnityEngine.GameObject::AddComponent(piVar7,uVar5,0);
      iVar3 = func_0x000ee34c(uVar5,*(undefined4 *)PTR_DAT_0127d82c);
      *(int *)(iVar4 + 0x20) = iVar3;
      if (iVar3 != 0) {
        SpriteCamera::Initialize(iVar3,*(undefined4 *)(iVar4 + 0x10));
        if (*(int *)(iVar4 + 0x20) != 0) {
          SpriteCamera::SetClear(*(int *)(iVar4 + 0x20),*(undefined1 *)(iVar4 + 0x18));
          if (*(int *)(iVar4 + 0x20) != 0) {
            uVar20 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 0x14)),0,0,0,0x20);
            SpriteCamera::SetDepth(*(int *)(iVar4 + 0x20),(int)uVar20);
            iVar4 = *(int *)(iVar4 + 0x20);
            piVar7 = (int *)0x0;
            uVar5 = UnityEngine.Screen::get_width(0,0);
            unaff_d8 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
            uVar5 = UnityEngine.Screen::get_height(0,0);
            uVar20 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
            uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            uStack_90 = 0;
            uStack_8c = 0;
            uStack_94 = (undefined4)uVar20;
            UnityEngine.Rect::_ctor(uStack_94,&uStack_8c,0,0,(int)unaff_d8);
            if (iVar4 != 0) {
              uStack_94 = uStack_80;
              SpriteCamera::SetViewport(iVar4,uStack_8c,uStack_88,uStack_84);
              return;
            }
          }
        }
      }
    }
  }
  piVar8 = (int *)func_0x00e899f0();
  uStack_98 = 0x101367;
  iVar4 = 0x141ce70;
  pppiStack_9c = &ppiStack_68;
  if (cRam0141ce70 == '\0') {
    uVar5 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar5;
    cRam0141ce70 = '\x01';
  }
  if ((piVar8[7] != 0) && (UIMesh::RemoveAll(), puVar2 = PTR_DAT_0127d398, piVar8[10] != 0)) {
    piVar7 = (int *)0x0;
    do {
      func_0x00e97d5c(&iStack_b8,0x17);
      iVar3 = (*(code *)*puStack_b4)(iStack_b8);
      unaff_r10 = puVar2;
      if (iVar3 <= (int)piVar7) {
        piVar16 = &iStack_b8;
        if (piVar8[7] != 0) {
          UIMesh::DoLateUpdate();
          return;
        }
        break;
      }
      piVar16 = &iStack_b8;
      if (piVar8[10] == 0) break;
      func_0x00e97d5c(&iStack_b8,0x15);
      uVar5 = (*(code *)*puStack_b4)(iStack_b8,piVar7);
      iVar4 = func_0x000ee34c(uVar5,*(undefined4 *)puVar2);
      piVar16 = &iStack_b8;
      if (iVar4 == 0) break;
      func_0x00e97d5c(&iStack_b8,6,iVar4);
      (*(code *)*puStack_b4)(iStack_b8);
      if (*(char *)(iVar4 + 0x20) != '\0') {
        func_0x00e97d5c(&iStack_b8,5,iVar4);
        (*(code *)*puStack_b4)(iStack_b8);
      }
      piVar7 = (int *)((int)piVar7 + 1);
      piVar16 = &iStack_b8;
    } while (piVar8[10] != 0);
  }
  iVar3 = func_0x00e899f0();
  uStack_bc = 0x101449;
  ppppiStack_c0 = &pppiStack_9c;
  if (*(int *)(iVar3 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_c8,0x1f);
    (*(code *)*puStack_c4)(uStack_c8);
    return;
  }
  piVar9 = (int *)func_0x00e899f0();
  uStack_cc = 0x10146b;
  piVar14 = (int *)0x141ce84;
  piStack_15c = piVar9;
  piStack_e8 = piVar8;
  puStack_e4 = unaff_r10;
  uStack_e0 = unaff_r11;
  iStack_dc = iVar4;
  piStack_d8 = piVar7;
  piStack_d4 = piVar16;
  pppppiStack_d0 = &ppppiStack_c0;
  if (cRam0141ce84 == '\0') {
    uVar5 = func_0x00e8e844(0x80);
    *(undefined4 *)PTR_DAT_0127d7fc = uVar5;
    uVar5 = func_0x00e8e7f8(0x164);
    *(undefined4 *)PTR_DAT_0127d838 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uVar5 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar5;
    uVar5 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar5;
    uVar5 = func_0x00e8e7f8(0x60);
    *(undefined4 *)PTR_DAT_0127c644 = uVar5;
    uVar5 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x7e);
    *(undefined4 *)PTR_DAT_0127c7a4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x80);
    *(undefined4 *)PTR_DAT_0127d800 = uVar5;
    cRam0141ce84 = '\x01';
  }
  piVar11 = piVar14;
  if (((piVar9[5] != 0) && (iVar4 = UnityEngine.MeshFilter::get_mesh(piVar9[5],0), iVar4 != 0)) &&
     (UnityEngine.Mesh::Clear(iVar4,0), piVar9[7] != 0)) {
    func_0x00e97d5c(&iStack_f0,0x17);
    iVar4 = (*(code *)*puStack_ec)(iStack_f0);
    if (iVar4 < 1) {
      return;
    }
    if (piVar9[8] != 0) {
      func_0x00e97d5c(&iStack_f0,0x1f);
      (*(code *)*puStack_ec)(iStack_f0);
      if (piVar9[7] != 0) {
        piVar17 = &iStack_f0;
        piStack_114 = (int *)0x0;
        puVar19 = (undefined4 *)0x0;
        piVar7 = (int *)0x0;
        piStack_134 = (int *)PTR_DAT_0127d838;
        puStack_158 = (undefined4 *)PTR_DAT_0127c98c;
        piVar8 = (int *)PTR_DAT_0127d838;
        do {
          func_0x00e97d5c(piVar17,0x17);
          iVar4 = (*(code *)*puStack_ec)(iStack_f0);
          piVar16 = piVar17;
          piVar11 = piVar14;
          if (iVar4 <= (int)piVar7) {
            if (piVar9[8] != 0) {
              func_0x00e97d5c(&iStack_f0,0x17);
              piVar16 = (int *)(*(code *)*puStack_ec)(iStack_f0);
              uVar5 = *(undefined4 *)PTR_DAT_0127c898;
              piStack_174 = piVar16;
              func_0x00e87108(uVar5);
              iVar4 = (int)piStack_114 << 2;
              piStack_14c = (int *)func_0x00e860a0(uVar5,iVar4);
              uVar5 = *(undefined4 *)PTR_DAT_0127cd18;
              func_0x00e87108(uVar5);
              iStack_124 = func_0x00e860a0(uVar5,iVar4);
              uVar5 = *(undefined4 *)PTR_DAT_0127c644;
              func_0x00e87108(uVar5);
              iStack_138 = func_0x00e860a0(uVar5,iVar4);
              uVar5 = *(undefined4 *)PTR_DAT_0127d7c8;
              func_0x00e87108(uVar5);
              piVar14 = (int *)func_0x00e860a0(uVar5,piVar16);
              uVar5 = *(undefined4 *)PTR_DAT_0127c7a4;
              piStack_148 = piVar14;
              func_0x00e87108(uVar5);
              piVar11 = (int *)func_0x00e860a0(uVar5,piVar16);
              piVar15 = piVar14;
              piVar17 = piVar8;
              piVar18 = piVar9;
              piStack_16c = piVar11;
              if (piVar9[8] == 0) goto LAB_001021f6;
              piVar15 = (int *)0x0;
              piStack_160 = piStack_14c + 7;
              iStack_164 = iStack_124 + 0x18;
              iStack_168 = iStack_138 + 0x40;
              piStack_170 = piVar11 + 4;
              piStack_114 = piVar14 + 4;
              piStack_150 = (int *)PTR_DAT_0127c75c;
              uStack_11c = 0;
              piVar7 = piVar14;
              goto LAB_00101952;
            }
            break;
          }
          if (piVar9[7] == 0) break;
          func_0x00e97d5c(piVar17,0x15);
          uVar5 = (*(code *)*puStack_ec)(iStack_f0,piVar7);
          piVar14 = (int *)func_0x000ee34c(uVar5,*piVar8);
          piVar11 = piVar14;
          if (piVar14 == (int *)0x0) break;
          if ((char)piVar14[0xe] == '\0') {
            iVar4 = UnityEngine.Object::op_Equality(0,piVar14[0xc],0,0);
            if (iVar4 == 0) goto LAB_00101660;
          }
          else if (piVar14[0xd] != -1) {
LAB_00101660:
            piStack_114 = (int *)((int)piStack_114 + 1);
            if (puVar19 == (undefined4 *)0x0) {
              puVar19 = (undefined4 *)func_0x00e919f4(*puStack_158);
              System.Collections.ArrayList::_ctor(puVar19,0);
              if (piVar9[8] == 0) break;
              func_0x00e97d5c(piVar17,0x1e);
              (*(code *)*puStack_ec)(iStack_f0,puVar19);
              if (puVar19 == (undefined4 *)0x0) break;
            }
            else {
              func_0x00e97d5c(piVar17,0x15,puVar19);
              piVar16 = (int *)(*(code *)*puStack_ec)(iStack_f0,0);
              iVar4 = func_0x000ee34c(piVar16,*piVar8);
              piVar9 = piVar17;
              if (iVar4 == 0) break;
              iVar4 = func_0x000ee34c(piVar16,*piVar8);
              puStack_118 = puVar19;
              if (*(char *)(iVar4 + 0x38) == '\0') {
                func_0x00e97d5c(piVar17,0x15,puVar19);
                piVar16 = (int *)(*(code *)*puStack_ec)(iStack_f0,0);
                iVar4 = func_0x000ee34c(piVar16,*piVar8);
                if (iVar4 == 0) break;
                iVar4 = func_0x000ee34c(piVar16,*piVar8);
                puVar10 = (uint *)(iVar4 + 0x30);
              }
              else {
                iVar4 = Res2DManager::GetInstance();
                if (iVar4 == 0) break;
                piVar9 = *(int **)(iVar4 + 0x34);
                func_0x00e97d5c(piVar17,0x15,puStack_118);
                piVar16 = (int *)(*(code *)*puStack_ec)(iStack_f0,0);
                iVar4 = func_0x000ee34c(piVar16,*piVar8);
                if ((iVar4 == 0) || (iVar4 = func_0x000ee34c(piVar16,*piVar8), piVar9 == (int *)0x0)
                   ) break;
                piVar16 = *(int **)(iVar4 + 0x34);
                if ((int *)piVar9[3] <= piVar16) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (piVar9[(int)(piVar16 + 1)] == 0) break;
                puVar10 = (uint *)(piVar9[(int)(piVar16 + 1)] + 0xc);
              }
              uVar13 = *puVar10;
              if ((char)piVar14[0xe] == '\0') {
                piVar16 = piVar14 + 0xc;
              }
              else {
                uStack_11c = uVar13;
                iVar4 = Res2DManager::GetInstance();
                piVar16 = piVar17;
                if (iVar4 != 0) {
                  piVar16 = *(int **)(iVar4 + 0x34);
                  piVar9 = piVar8;
                }
                if (iVar4 == 0 || piVar16 == (int *)0x0) break;
                piVar8 = (int *)piVar14[0xd];
                if ((int *)piVar16[3] <= piVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (piVar16[(int)(piVar8 + 1)] == 0) break;
                piVar16 = (int *)(piVar16[(int)(piVar8 + 1)] + 0xc);
                uVar13 = uStack_11c;
                piVar8 = piVar9;
              }
              iVar4 = UnityEngine.Object::op_Inequality(0,uVar13,*piVar16,0);
              puVar19 = puStack_118;
              if (iVar4 != 1) {
                func_0x00e97d5c(piVar17,0x1e,puStack_118);
                (*(code *)*puStack_ec)(iStack_f0,piVar14);
                piVar9 = piStack_15c;
                goto LAB_00101844;
              }
              puVar19 = (undefined4 *)func_0x00e919f4(*puStack_158);
              System.Collections.ArrayList::_ctor(puVar19,0);
              piVar9 = piStack_15c;
              piVar16 = piVar17;
              if (piStack_15c[8] == 0) break;
              func_0x00e97d5c(piVar17,0x1e);
              (*(code *)*puStack_ec)(iStack_f0,puVar19);
              if (puVar19 == (undefined4 *)0x0) goto LAB_00102206;
            }
            func_0x00e97d5c(piVar17,0x1e,puVar19);
            (*(code *)*puStack_ec)(iStack_f0,piVar14);
          }
LAB_00101844:
          piVar7 = (int *)((int)piVar7 + 1);
          piVar16 = piVar17;
        } while (piVar9[7] != 0);
      }
    }
  }
  goto LAB_001021fa;
LAB_00101952:
  func_0x00e97d5c(&iStack_f0,0x17);
  iVar4 = (*(code *)*puStack_ec)(iStack_f0);
  piVar17 = piStack_174;
  piVar16 = &iStack_f0;
  piVar14 = piVar7;
  piVar18 = piVar9;
  if (iVar4 <= (int)piVar15) {
    if ((int *)piVar9[9] != piStack_174) {
      piVar9[9] = (int)piStack_174;
      UnityEngine.Object::DestroyImmediate(0,piVar9[6],0);
      piVar15 = (int *)UnityEngine.Component::get_gameObject(piVar9,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d7fc,0);
      piVar16 = piVar7;
      if (piVar15 == (int *)0x0) goto LAB_001021f6;
      piVar8 = (int *)UnityEngine.GameObject::AddComponent(piVar15,uVar5,0);
      piVar16 = (int *)0x0;
      if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127d800)) {
        piVar16 = piVar8;
      }
      piVar9[6] = (int)piVar16;
      piVar16 = piVar7;
    }
    if ((piVar9[5] != 0) && (iVar4 = UnityEngine.MeshFilter::get_mesh(piVar9[5],0), iVar4 != 0)) {
      UnityEngine.Mesh::set_subMeshCount(iVar4,piVar17,0);
      if ((piVar9[5] != 0) && (iVar4 = UnityEngine.MeshFilter::get_mesh(piVar9[5],0), iVar4 != 0)) {
        UnityEngine.Mesh::set_vertices(iVar4,piStack_14c,0);
        if ((piVar9[5] != 0) && (iVar4 = UnityEngine.MeshFilter::get_mesh(piVar9[5],0), iVar4 != 0))
        {
          UnityEngine.Mesh::set_uv(iVar4,iStack_124,0);
          if ((piVar9[5] != 0) &&
             (iVar4 = UnityEngine.MeshFilter::get_mesh(piVar9[5],0), piVar16 = piVar7, iVar4 != 0))
          {
            UnityEngine.Mesh::set_colors(iVar4,iStack_138,0);
            if ((int)piVar17 < 1) goto LAB_001021e0;
            piVar14 = (int *)0x0;
            goto LAB_001021aa;
          }
        }
      }
    }
    goto LAB_001021f6;
  }
  piVar17 = piVar8;
  if (piVar9[8] == 0) goto LAB_001021f6;
  func_0x00e97d5c(&iStack_f0,0x15);
  uVar5 = (*(code *)*puStack_ec)(iStack_f0,piVar15);
  iVar4 = func_0x000ee34c(uVar5,*puStack_158);
  piVar16 = piVar15;
  if (iVar4 == 0) goto LAB_001021f6;
  iStack_140 = iVar4;
  func_0x00e97d5c(&iStack_f0,0x15);
  piVar14 = (int *)(*(code *)*puStack_ec)(iStack_f0,0);
  iVar4 = func_0x000ee34c(piVar14,*piVar8);
  if (iVar4 == 0) goto LAB_001021f6;
  iVar4 = func_0x000ee34c(piVar14,*piVar8);
  piVar7 = piVar15;
  if (*(char *)(iVar4 + 0x38) == '\0') {
    func_0x00e97d5c(&iStack_f0,0x15,iStack_140);
    piVar11 = (int *)(*(code *)*puStack_ec)(iStack_f0,0);
    iVar4 = func_0x000ee34c(piVar11,*piVar8);
    piVar9 = piVar15;
    if (iVar4 == 0) goto LAB_001021fa;
    iVar4 = func_0x000ee34c(piVar11,*piVar8);
    puVar19 = (undefined4 *)(iVar4 + 0x30);
  }
  else {
    iVar4 = Res2DManager::GetInstance();
    piVar11 = piVar14;
    if (iVar4 == 0) goto LAB_001021fa;
    piVar7 = *(int **)(iVar4 + 0x34);
    func_0x00e97d5c(&iStack_f0,0x15,iStack_140);
    piVar11 = (int *)(*(code *)*puStack_ec)(iStack_f0,0);
    iVar4 = func_0x000ee34c(piVar11,*piVar8);
    if ((iVar4 == 0) || (iVar4 = func_0x000ee34c(piVar11,*piVar8), piVar7 == (int *)0x0))
    goto LAB_001021fa;
    piVar11 = *(int **)(iVar4 + 0x34);
    if ((int *)piVar7[3] <= piVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar9 = piVar15;
    if (piVar7[(int)(piVar11 + 1)] == 0) goto LAB_001021fa;
    puVar19 = (undefined4 *)(piVar7[(int)(piVar11 + 1)] + 0xc);
  }
  piVar14 = piStack_148;
  piStack_154 = (int *)*puVar19;
  func_0x00e97d5c(&iStack_f0,0x17,iStack_140);
  piVar7 = (int *)(*(code *)*puStack_ec)(iStack_f0);
  piVar16 = piVar14;
  piVar9 = piVar15;
  if (piVar14 == (int *)0x0) goto LAB_001021fa;
  if ((int *)piVar14[3] <= piVar15) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piVar16 = (int *)*piStack_150;
  func_0x00e87108(piVar16);
  piVar7 = (int *)((int)piVar7 * 6);
  puVar19 = (undefined4 *)func_0x00e860a0(piVar16,piVar7);
  if ((puVar19 != (undefined4 *)0x0) &&
     (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),*puVar19), iVar4 == 0))
  goto LAB_001021fe;
  iVar4 = *piStack_150;
  func_0x00e87108(iVar4);
  iVar4 = func_0x00e860a0(iVar4,piVar7);
  piVar18 = (int *)0x0;
  piVar17 = (int *)0x0;
  piStack_114[(int)piVar15] = iVar4;
  uVar13 = uStack_11c + 1;
  puStack_118 = (undefined4 *)(iStack_164 + uStack_11c * 8);
  piStack_120 = (int *)(iStack_168 + uStack_11c * 0x10);
  piStack_128 = piStack_160 + uStack_11c * 3;
  piStack_144 = piVar15;
  while( true ) {
    iVar4 = iStack_140;
    piVar16 = &iStack_f0;
    func_0x00e97d5c(piVar16,0x17,iStack_140);
    iVar3 = (*(code *)*puStack_ec)(iStack_f0);
    piVar8 = piStack_134;
    piVar9 = piStack_15c;
    piVar11 = piStack_16c;
    uStack_11c = uVar13 - 1;
    if (iVar3 <= (int)piVar17) break;
    piStack_13c = piVar17;
    func_0x00e97d5c(piVar16,0x15,iVar4);
    uVar5 = (*(code *)*puStack_ec)(iStack_f0,piVar17);
    piVar15 = (int *)func_0x000ee34c(uVar5,*piStack_134);
    piVar16 = piStack_14c;
    piVar14 = piVar17;
    if (piStack_14c == (int *)0x0) goto LAB_001021f6;
    if ((uint)piStack_14c[3] <= uStack_11c) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar17 = piStack_128;
    if (piVar15 == (int *)0x0) goto LAB_001021f6;
    iVar4 = Sprite::get_Vertices(piVar15);
    piVar14 = (int *)0x0;
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(int *)(iVar4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar20 = *(undefined8 *)(iVar4 + 0x10);
    piVar17[-1] = *(int *)(iVar4 + 0x18);
    *(undefined8 *)(piVar17 + -3) = uVar20;
    if ((uint)piVar16[3] <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = Sprite::get_Vertices(piVar15);
    piVar14 = (int *)0x0;
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar4 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar20 = *(undefined8 *)(iVar4 + 0x1c);
    uStack_12c = uVar13 + 1;
    piVar17[2] = *(int *)(iVar4 + 0x24);
    *(undefined8 *)piVar17 = uVar20;
    if ((uint)piVar16[3] <= uStack_12c) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = Sprite::get_Vertices(piVar15);
    piVar14 = (int *)0x0;
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar4 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar20 = *(undefined8 *)(iVar4 + 0x28);
    uStack_130 = uVar13 + 2;
    piVar17[5] = *(int *)(iVar4 + 0x30);
    *(undefined8 *)(piVar17 + 3) = uVar20;
    if ((uint)piVar16[3] <= uStack_130) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar14 = (int *)Sprite::get_Vertices(piVar15);
    piVar16 = (int *)0x0;
    if (piVar14 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar14[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar20 = *(undefined8 *)(piVar14 + 0xd);
    piVar17[8] = piVar14[0xf];
    *(undefined8 *)(piVar17 + 6) = uVar20;
    if (iStack_124 == 0) goto LAB_001021f6;
    if (*(uint *)(iStack_124 + 0xc) <= uStack_11c) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = Sprite::get_UV(piVar15);
    piVar14 = (int *)0x0;
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(int *)(iVar4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_17c = *(int *)(iVar4 + 0x18);
    uStack_178 = 0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_f8,0,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14));
    puStack_118[-2] = uStack_f8;
    puStack_118[-1] = uStack_f4;
    if (*(uint *)(iStack_124 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = Sprite::get_UV(piVar15);
    piVar14 = (int *)0x0;
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar4 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_17c = *(int *)(iVar4 + 0x24);
    uStack_178 = 0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_100,0,*(undefined4 *)(iVar4 + 0x1c),*(undefined4 *)(iVar4 + 0x20));
    *puStack_118 = uStack_100;
    puStack_118[1] = uStack_fc;
    if (*(uint *)(iStack_124 + 0xc) <= uStack_12c) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = Sprite::get_UV(piVar15);
    piVar14 = (int *)0x0;
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar4 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_17c = *(int *)(iVar4 + 0x30);
    uStack_178 = 0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_108,0,*(undefined4 *)(iVar4 + 0x28),*(undefined4 *)(iVar4 + 0x2c));
    puStack_118[2] = uStack_108;
    puStack_118[3] = uStack_104;
    if (*(uint *)(iStack_124 + 0xc) <= uStack_130) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar14 = (int *)Sprite::get_UV(piVar15);
    if (piVar14 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar14[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_17c = piVar14[0xf];
    uStack_178 = 0;
    UnityEngine.Vector2::op_Implicit(&uStack_110,0,piVar14[0xd],piVar14[0xe]);
    iVar4 = iStack_138;
    puStack_118[4] = uStack_110;
    puStack_118[5] = uStack_10c;
    if (iStack_138 == 0) goto LAB_001021f6;
    if (*(uint *)(iStack_138 + 0xc) <= uStack_11c) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar7 = piStack_120;
    piVar16 = piStack_144;
    piVar8 = piVar15 + 0x14;
    iVar3 = piVar15[0x15];
    iVar6 = piVar15[0x16];
    iVar1 = piVar15[0x17];
    piStack_120[-0xc] = *piVar8;
    piStack_120[-0xb] = iVar3;
    piStack_120[-10] = iVar6;
    piStack_120[-9] = iVar1;
    if (*(uint *)(iVar4 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = piVar15[0x15];
    iVar6 = piVar15[0x16];
    iVar1 = piVar15[0x17];
    piVar7[-8] = *piVar8;
    piVar7[-7] = iVar3;
    piVar7[-6] = iVar6;
    piVar7[-5] = iVar1;
    if (*(uint *)(iVar4 + 0xc) <= uStack_12c) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = piVar15[0x15];
    iVar6 = piVar15[0x16];
    iVar1 = piVar15[0x17];
    piVar7[-4] = *piVar8;
    piVar7[-3] = iVar3;
    piVar7[-2] = iVar6;
    piVar7[-1] = iVar1;
    iStack_138 = iVar4;
    if (*(uint *)(iVar4 + 0xc) <= uStack_130) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar17 = piStack_134;
    piVar14 = piStack_148;
    iVar4 = piVar15[0x15];
    iVar3 = piVar15[0x16];
    iVar6 = piVar15[0x17];
    *piVar7 = *piVar8;
    piVar7[1] = iVar4;
    piVar7[2] = iVar3;
    piVar7[3] = iVar6;
    if ((int *)piStack_148[3] <= piVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piStack_120 = piVar7;
    if (((*(byte *)(*piVar17 + 0xad) & 1) != 0) && (*(int *)(*piVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar15 = (int *)Sprite::get_Triangles();
    if (piVar15 == (int *)0x0) goto LAB_001021f6;
    if (piVar15[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_114[(int)piVar16];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(int **)(iVar4 + 0xc) <= piVar18) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_114[(int)piVar16];
    }
    *(uint *)(iVar4 + (int)piVar18 * 4 + 0x10) = piVar15[4] + uVar13 + -1;
    if ((int *)piVar14[3] <= piVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar15 = (int *)Sprite::get_Triangles();
    if (piVar15 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar15[3] < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_114[(int)piVar16];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar4 + 0xc) <= (undefined *)((int)piVar18 + 1)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_114[(int)piVar16];
    }
    *(uint *)(iVar4 + (int)piVar18 * 4 + 0x14) = piVar15[5] + uVar13 + -1;
    if ((int *)piVar14[3] <= piVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar15 = (int *)Sprite::get_Triangles();
    if (piVar15 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar15[3] < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_114[(int)piVar16];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar4 + 0xc) <= (undefined *)((int)piVar18 + 2)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_114[(int)piVar16];
    }
    *(uint *)(iVar4 + (int)piVar18 * 4 + 0x18) = piVar15[6] + uVar13 + -1;
    if ((int *)piVar14[3] <= piVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar15 = (int *)Sprite::get_Triangles();
    if (piVar15 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar15[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_114[(int)piVar16];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar4 + 0xc) <= (undefined *)((int)piVar18 + 3)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_114[(int)piVar16];
    }
    *(uint *)(iVar4 + (int)piVar18 * 4 + 0x1c) = piVar15[7] + uVar13 + -1;
    if ((int *)piVar14[3] <= piVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar15 = (int *)Sprite::get_Triangles();
    if (piVar15 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar15[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_114[(int)piVar16];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(int **)(iVar4 + 0xc) <= piVar18 + 1) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_114[(int)piVar16];
    }
    *(uint *)(iVar4 + (int)piVar18 * 4 + 0x20) = piVar15[8] + uVar13 + -1;
    if ((int *)piVar14[3] <= piVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar15 = (int *)Sprite::get_Triangles();
    if (piVar15 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar15[3] < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_114[(int)piVar16];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar4 + 0xc) <= (undefined *)((int)piVar18 + 5)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_114[(int)piVar16];
    }
    iVar3 = (int)piVar18 * 4;
    piVar18 = (int *)((int)piVar18 + 6);
    iVar6 = piVar15[9] + uVar13;
    uVar13 = uVar13 + 4;
    *(int *)(iVar4 + iVar3 + 0x24) = iVar6 + -1;
    piVar17 = (int *)((int)piStack_13c + 1);
    piStack_128 = piStack_128 + 0xc;
    puStack_118 = puStack_118 + 8;
    piStack_120 = piStack_120 + 0x10;
  }
  piVar15 = piVar16;
  if (piStack_16c == (int *)0x0) goto LAB_001021f6;
  if ((int *)piStack_16c[3] <= piStack_144) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piVar7 = piStack_154;
  if ((piStack_154 != (int *)0x0) &&
     (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),*piStack_154), iVar4 == 0))
  goto LAB_001021fe;
  piStack_170[(int)piStack_144] = (int)piVar7;
  piVar15 = (int *)((int)piStack_144 + 1);
  piVar7 = piVar14;
  piVar17 = piVar8;
  piVar18 = piVar9;
  if (piVar9[8] == 0) goto LAB_001021f6;
  goto LAB_00101952;
  while( true ) {
    if ((int *)piVar7[3] <= piVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (piVar15 == (int *)0x0) goto LAB_001021f6;
    UnityEngine.Mesh::SetTriangles(piVar15,piStack_114[(int)piVar14],piVar14,0);
    piVar14 = (int *)((int)piVar14 + 1);
    if ((int)piVar17 <= (int)piVar14) break;
LAB_001021aa:
    if ((piVar9[5] == 0) ||
       (piVar15 = (int *)UnityEngine.MeshFilter::get_mesh(piVar9[5],0), piVar7 == (int *)0x0))
    goto LAB_001021f6;
  }
LAB_001021e0:
  if (piVar9[6] != 0) {
    UnityEngine.Renderer::set_materials(piVar9[6],piVar11,0);
    return;
  }
LAB_001021f6:
  func_0x00e899f0();
  piVar11 = piVar14;
  piVar7 = piVar15;
  piVar8 = piVar17;
  piVar9 = piVar18;
LAB_001021fa:
  piVar14 = piVar11;
  func_0x00e899f0();
LAB_001021fe:
  func_0x00e89c8c();
  func_0x000eea40();
  piVar17 = piVar16;
LAB_00102206:
  uVar20 = func_0x00e899f0();
  uStack_180 = 0x10220b;
  iVar4 = *(int *)((int)uVar20 + 0x1c);
  uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),iVar4);
  ppppppiStack_184 = &pppppiStack_d0;
  if (iVar4 == 0) {
    uVar20 = func_0x00e899f0();
  }
  uVar5 = (undefined4)((ulonglong)uVar20 >> 0x20);
  piStack_188 = piVar14;
  if (*(int *)((int)uVar20 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_190,0x1e);
    (*(code *)*puStack_18c)(uStack_190,uVar5);
    return;
  }
  uVar20 = func_0x00e899f0();
  uStack_194 = 0x10224b;
  uStack_1b4 = unaff_d8;
  piStack_1ac = piVar8;
  piStack_1a8 = piVar9;
  uStack_1a4 = uVar5;
  piStack_1a0 = piVar7;
  piStack_19c = piVar17;
  ppppppiStack_198 = (int ******)&ppppppiStack_184;
  if (cRam0141ce74 == '\0') {
    uVar5 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar5;
    cRam0141ce74 = '\x01';
  }
  if (*(int *)((int)uVar20 + 0x24) != 0) {
    uVar5 = func_0x00e97d9c(&uStack_1bc,0,*(undefined4 *)PTR_DAT_0127d39c);
    (*(code *)*puStack_1b8)
              (uVar5,uStack_1bc,(int)((ulonglong)uVar20 >> 0x20),extraout_r2,extraout_r3);
  }
  return;
}



// void UIManager__InitializeSpriteMesh (UIManager_o* __this, const MethodInfo* method);
// RVA 0xfd064

void UIManager::InitializeSpriteMesh(int param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int *piVar16;
  int *unaff_r6;
  int *piVar17;
  undefined *unaff_r10;
  int *piVar18;
  undefined4 *puVar19;
  undefined4 extraout_s1;
  undefined8 uVar20;
  undefined8 unaff_d8;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  undefined8 uStack_168;
  int *piStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  int *piStack_154;
  int *piStack_150;
  int *****pppppiStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  int *piStack_13c;
  int ****ppppiStack_138;
  undefined4 uStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  int *piStack_128;
  int *piStack_124;
  int *piStack_120;
  int iStack_11c;
  int iStack_118;
  int *piStack_114;
  int *piStack_110;
  undefined4 *puStack_10c;
  int *piStack_108;
  int *piStack_104;
  int *piStack_100;
  int *piStack_fc;
  int *piStack_f8;
  int iStack_f4;
  int *piStack_f0;
  int iStack_ec;
  int *piStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  int *piStack_dc;
  int iStack_d8;
  int *piStack_d4;
  uint uStack_d0;
  undefined4 *puStack_cc;
  int *piStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 *puStack_a0;
  int *piStack_9c;
  undefined *puStack_98;
  int ***pppiStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  int **ppiStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 *puStack_68;
  int *piStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined8 in_stack_ffffffd0;
  undefined4 uStack_28;
  int iStack_24;
  
  if (cRam0141ce78 == '\0') {
    uVar3 = func_0x00e8e844(0x175);
    *(undefined4 *)PTR_DAT_0127d89c = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x175);
    *(undefined4 *)PTR_DAT_0127d8a0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1d7);
    *(undefined4 *)PTR_DAT_0127d9f8 = uVar3;
    cRam0141ce78 = '\x01';
  }
  iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor(iVar4,*(undefined4 *)PTR_DAT_0127d9f8,0);
  if (iVar4 != 0) {
    unaff_r6 = (int *)UnityEngine.GameObject::get_transform(iVar4,0);
    iVar5 = UnityEngine.Component::get_gameObject(param_1,0);
    if ((iVar5 != 0) &&
       (uVar3 = UnityEngine.GameObject::get_transform(iVar5,0), unaff_r6 != (int *)0x0)) {
      UnityEngine.Transform::set_parent(unaff_r6,uVar3,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d89c,0);
      uVar3 = UnityEngine.GameObject::AddComponent(iVar4,uVar3,0);
      iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)PTR_DAT_0127d8a0);
      *(int *)(param_1 + 0x1c) = iVar4;
      if (iVar4 != 0) {
        uVar3 = *(undefined4 *)(param_1 + 0x10);
        if (cRam0141ce80 == '\0') {
          uVar13 = func_0x00e8e844(0x7f);
          *(undefined4 *)PTR_DAT_0127d7f4 = uVar13;
          uVar13 = func_0x00e8e844(0x80);
          *(undefined4 *)PTR_DAT_0127d7fc = uVar13;
          uVar13 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar13;
          uVar13 = func_0x00e8e7f8(0x7f);
          *(undefined4 *)PTR_DAT_0127d7f8 = uVar13;
          uVar13 = func_0x00e8e7f8(0x80);
          *(undefined4 *)PTR_DAT_0127d800 = uVar13;
          uVar13 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar13;
          cRam0141ce80 = '\x01';
        }
        iVar5 = UnityEngine.Component::get_transform(iVar4,0);
        UnityEngine.Vector3::get_zero((int)register0x00000054 + -0x2c,0,0);
        if (iVar5 != 0) {
          piStack_50 = (int *)0x0;
          UnityEngine.Transform::set_position
                    (iVar5,(int)((ulonglong)in_stack_ffffffd0 >> 0x20),uStack_28,iStack_24);
          iVar5 = UnityEngine.Component::get_transform(iVar4,0);
          UnityEngine.Quaternion::get_identity(&uStack_3c,0,0);
          if (iVar5 != 0) {
            piStack_50 = (int *)in_stack_ffffffd0;
            uStack_4c = 0;
            UnityEngine.Transform::set_rotation(iVar5,uStack_3c,uStack_38,iStack_34);
            iVar5 = UnityEngine.Component::get_transform(iVar4,0);
            UnityEngine.Vector3::get_one(&iStack_48,0,0);
            if (iVar5 != 0) {
              piStack_50 = (int *)0x0;
              UnityEngine.Transform::set_localScale(iVar5,iStack_48,uStack_44,uStack_40);
              *(undefined4 *)(iVar4 + 0x10) = uVar3;
              iVar5 = UnityEngine.Component::get_gameObject(iVar4,0);
              if (iVar5 != 0) {
                UnityEngine.GameObject::set_layer(iVar5,*(undefined4 *)(iVar4 + 0x10),0);
                iVar5 = UnityEngine.Component::get_gameObject(iVar4,0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d7f4,0);
                if (iVar5 != 0) {
                  uVar3 = UnityEngine.GameObject::AddComponent(iVar5,uVar3,0);
                  uVar3 = func_0x000e9ad4(uVar3,*(undefined4 *)PTR_DAT_0127d7f8);
                  *(undefined4 *)(iVar4 + 0x14) = uVar3;
                  iVar5 = UnityEngine.Component::get_gameObject(iVar4,0);
                  uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d7fc,0);
                  if (iVar5 != 0) {
                    uVar3 = UnityEngine.GameObject::AddComponent(iVar5,uVar3,0);
                    iVar5 = func_0x000e9ad4(uVar3,*(undefined4 *)PTR_DAT_0127d800);
                    *(int *)(iVar4 + 0x18) = iVar5;
                    if (iVar5 != 0) {
                      UnityEngine.Renderer::set_castShadows(iVar5,0,0);
                      if (*(int *)(iVar4 + 0x18) != 0) {
                        UnityEngine.Renderer::set_receiveShadows(*(int *)(iVar4 + 0x18),0,0);
                        puVar2 = PTR_DAT_0127c98c;
                        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
                        System.Collections.ArrayList::_ctor(uVar3,0);
                        *(undefined4 *)(iVar4 + 0x1c) = uVar3;
                        uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
                        System.Collections.ArrayList::_ctor(uVar3,0);
                        *(undefined4 *)(iVar4 + 0x20) = uVar3;
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar4 = func_0x00e899f0();
        *(undefined4 *)(iVar4 + 0x24) = 0xffffffff;
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar4);
        return;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141ce7c == '\0') {
    uVar3 = func_0x00e8e844(0x169);
    *(undefined4 *)PTR_DAT_0127d828 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x169);
    *(undefined4 *)PTR_DAT_0127d82c = uVar3;
    uVar3 = func_0x00e8f1d0(0x1d4);
    *(undefined4 *)PTR_DAT_0127d9ec = uVar3;
    cRam0141ce7c = '\x01';
  }
  piVar6 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor(piVar6,*(undefined4 *)PTR_DAT_0127d9ec,0);
  if (piVar6 != (int *)0x0) {
    unaff_r6 = (int *)UnityEngine.GameObject::get_transform(piVar6,0);
    iVar5 = UnityEngine.Component::get_gameObject(iVar4,0);
    if ((iVar5 != 0) &&
       (uVar3 = UnityEngine.GameObject::get_transform(iVar5,0), unaff_r6 != (int *)0x0)) {
      UnityEngine.Transform::set_parent(unaff_r6,uVar3,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d828,0);
      uVar3 = UnityEngine.GameObject::AddComponent(piVar6,uVar3,0);
      iVar5 = func_0x000ee34c(uVar3,*(undefined4 *)PTR_DAT_0127d82c);
      *(int *)(iVar4 + 0x20) = iVar5;
      if (iVar5 != 0) {
        SpriteCamera::Initialize(iVar5,*(undefined4 *)(iVar4 + 0x10));
        if (*(int *)(iVar4 + 0x20) != 0) {
          SpriteCamera::SetClear(*(int *)(iVar4 + 0x20),*(undefined1 *)(iVar4 + 0x18));
          if (*(int *)(iVar4 + 0x20) != 0) {
            uVar20 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 0x14)),0,0,0,0x20);
            SpriteCamera::SetDepth(*(int *)(iVar4 + 0x20),(int)uVar20);
            iVar4 = *(int *)(iVar4 + 0x20);
            piVar6 = (int *)0x0;
            uVar3 = UnityEngine.Screen::get_width(0,0);
            unaff_d8 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
            uVar3 = UnityEngine.Screen::get_height(0,0);
            uVar20 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
            uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            iStack_34 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            uStack_44 = 0;
            uStack_40 = 0;
            iStack_48 = (int)uVar20;
            UnityEngine.Rect::_ctor(iStack_48,&uStack_40,0,0,(int)unaff_d8);
            if (iVar4 != 0) {
              iStack_48 = iStack_34;
              SpriteCamera::SetViewport(iVar4,uStack_40,uStack_3c,uStack_38);
              return;
            }
          }
        }
      }
    }
  }
  piVar7 = (int *)func_0x00e899f0();
  uStack_4c = 0x101367;
  piStack_50 = (int *)((int)register0x00000054 + -0x1c);
  if (cRam0141ce70 == '\0') {
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    cRam0141ce70 = '\x01';
  }
  if ((piVar7[7] != 0) && (UIMesh::RemoveAll(), puVar2 = PTR_DAT_0127d398, piVar7[10] != 0)) {
    piVar6 = (int *)0x0;
    do {
      func_0x00e97d5c(&iStack_6c,0x17);
      iVar4 = (*(code *)*puStack_68)(iStack_6c);
      unaff_r10 = puVar2;
      if (iVar4 <= (int)piVar6) {
        unaff_r6 = &iStack_6c;
        if (piVar7[7] != 0) {
          UIMesh::DoLateUpdate();
          return;
        }
        break;
      }
      unaff_r6 = &iStack_6c;
      if (piVar7[10] == 0) break;
      func_0x00e97d5c(&iStack_6c,0x15);
      uVar3 = (*(code *)*puStack_68)(iStack_6c,piVar6);
      iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
      unaff_r6 = &iStack_6c;
      if (iVar4 == 0) break;
      func_0x00e97d5c(&iStack_6c,6,iVar4);
      (*(code *)*puStack_68)(iStack_6c);
      if (*(char *)(iVar4 + 0x20) != '\0') {
        func_0x00e97d5c(&iStack_6c,5,iVar4);
        (*(code *)*puStack_68)(iStack_6c);
      }
      piVar6 = (int *)((int)piVar6 + 1);
      unaff_r6 = &iStack_6c;
    } while (piVar7[10] != 0);
  }
  iVar4 = func_0x00e899f0();
  uStack_70 = 0x101449;
  ppiStack_74 = &piStack_50;
  if (*(int *)(iVar4 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_7c,0x1f);
    (*(code *)*puStack_78)(uStack_7c);
    return;
  }
  piVar8 = (int *)func_0x00e899f0();
  uStack_80 = 0x10146b;
  piVar16 = (int *)0x141ce84;
  piStack_110 = piVar8;
  piStack_9c = piVar7;
  puStack_98 = unaff_r10;
  pppiStack_84 = &ppiStack_74;
  if (cRam0141ce84 == '\0') {
    uVar3 = func_0x00e8e844(0x80);
    *(undefined4 *)PTR_DAT_0127d7fc = uVar3;
    uVar3 = func_0x00e8e7f8(0x164);
    *(undefined4 *)PTR_DAT_0127d838 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uVar3 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar3;
    uVar3 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar3;
    uVar3 = func_0x00e8e7f8(0x60);
    *(undefined4 *)PTR_DAT_0127c644 = uVar3;
    uVar3 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x7e);
    *(undefined4 *)PTR_DAT_0127c7a4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x80);
    *(undefined4 *)PTR_DAT_0127d800 = uVar3;
    cRam0141ce84 = '\x01';
  }
  piVar11 = piVar16;
  if (((piVar8[5] != 0) && (iVar4 = UnityEngine.MeshFilter::get_mesh(piVar8[5],0), iVar4 != 0)) &&
     (UnityEngine.Mesh::Clear(iVar4,0), piVar8[7] != 0)) {
    func_0x00e97d5c(&iStack_a4,0x17);
    iVar4 = (*(code *)*puStack_a0)(iStack_a4);
    if (iVar4 < 1) {
      return;
    }
    if (piVar8[8] != 0) {
      func_0x00e97d5c(&iStack_a4,0x1f);
      (*(code *)*puStack_a0)(iStack_a4);
      if (piVar8[7] != 0) {
        piVar17 = &iStack_a4;
        piStack_c8 = (int *)0x0;
        puVar19 = (undefined4 *)0x0;
        piVar6 = (int *)0x0;
        piStack_e8 = (int *)PTR_DAT_0127d838;
        puStack_10c = (undefined4 *)PTR_DAT_0127c98c;
        piVar7 = (int *)PTR_DAT_0127d838;
        do {
          func_0x00e97d5c(piVar17,0x17);
          iVar4 = (*(code *)*puStack_a0)(iStack_a4);
          unaff_r6 = piVar17;
          piVar11 = piVar16;
          if (iVar4 <= (int)piVar6) {
            if (piVar8[8] != 0) {
              func_0x00e97d5c(&iStack_a4,0x17);
              unaff_r6 = (int *)(*(code *)*puStack_a0)(iStack_a4);
              uVar3 = *(undefined4 *)PTR_DAT_0127c898;
              piStack_128 = unaff_r6;
              func_0x00e87108(uVar3);
              iVar4 = (int)piStack_c8 << 2;
              piStack_100 = (int *)func_0x00e860a0(uVar3,iVar4);
              uVar3 = *(undefined4 *)PTR_DAT_0127cd18;
              func_0x00e87108(uVar3);
              iStack_d8 = func_0x00e860a0(uVar3,iVar4);
              uVar3 = *(undefined4 *)PTR_DAT_0127c644;
              func_0x00e87108(uVar3);
              iStack_ec = func_0x00e860a0(uVar3,iVar4);
              uVar3 = *(undefined4 *)PTR_DAT_0127d7c8;
              func_0x00e87108(uVar3);
              piVar16 = (int *)func_0x00e860a0(uVar3,unaff_r6);
              uVar3 = *(undefined4 *)PTR_DAT_0127c7a4;
              piStack_fc = piVar16;
              func_0x00e87108(uVar3);
              piVar11 = (int *)func_0x00e860a0(uVar3,unaff_r6);
              piVar10 = piVar16;
              piVar17 = piVar7;
              piVar18 = piVar8;
              piStack_120 = piVar11;
              if (piVar8[8] == 0) goto LAB_001021f6;
              piVar10 = (int *)0x0;
              piStack_114 = piStack_100 + 7;
              iStack_118 = iStack_d8 + 0x18;
              iStack_11c = iStack_ec + 0x40;
              piStack_124 = piVar11 + 4;
              piStack_c8 = piVar16 + 4;
              piStack_104 = (int *)PTR_DAT_0127c75c;
              uStack_d0 = 0;
              piVar6 = piVar16;
              goto LAB_00101952;
            }
            break;
          }
          if (piVar8[7] == 0) break;
          func_0x00e97d5c(piVar17,0x15);
          uVar3 = (*(code *)*puStack_a0)(iStack_a4,piVar6);
          piVar16 = (int *)func_0x000ee34c(uVar3,*piVar7);
          piVar11 = piVar16;
          if (piVar16 == (int *)0x0) break;
          if ((char)piVar16[0xe] == '\0') {
            iVar4 = UnityEngine.Object::op_Equality(0,piVar16[0xc],0,0);
            if (iVar4 == 0) goto LAB_00101660;
          }
          else if (piVar16[0xd] != -1) {
LAB_00101660:
            piStack_c8 = (int *)((int)piStack_c8 + 1);
            if (puVar19 == (undefined4 *)0x0) {
              puVar19 = (undefined4 *)func_0x00e919f4(*puStack_10c);
              System.Collections.ArrayList::_ctor(puVar19,0);
              if (piVar8[8] == 0) break;
              func_0x00e97d5c(piVar17,0x1e);
              (*(code *)*puStack_a0)(iStack_a4,puVar19);
              if (puVar19 == (undefined4 *)0x0) break;
            }
            else {
              func_0x00e97d5c(piVar17,0x15,puVar19);
              unaff_r6 = (int *)(*(code *)*puStack_a0)(iStack_a4,0);
              iVar4 = func_0x000ee34c(unaff_r6,*piVar7);
              piVar8 = piVar17;
              if (iVar4 == 0) break;
              iVar4 = func_0x000ee34c(unaff_r6,*piVar7);
              puStack_cc = puVar19;
              if (*(char *)(iVar4 + 0x38) == '\0') {
                func_0x00e97d5c(piVar17,0x15,puVar19);
                unaff_r6 = (int *)(*(code *)*puStack_a0)(iStack_a4,0);
                iVar4 = func_0x000ee34c(unaff_r6,*piVar7);
                if (iVar4 == 0) break;
                iVar4 = func_0x000ee34c(unaff_r6,*piVar7);
                puVar9 = (uint *)(iVar4 + 0x30);
              }
              else {
                iVar4 = Res2DManager::GetInstance();
                if (iVar4 == 0) break;
                piVar8 = *(int **)(iVar4 + 0x34);
                func_0x00e97d5c(piVar17,0x15,puStack_cc);
                unaff_r6 = (int *)(*(code *)*puStack_a0)(iStack_a4,0);
                iVar4 = func_0x000ee34c(unaff_r6,*piVar7);
                if ((iVar4 == 0) ||
                   (iVar4 = func_0x000ee34c(unaff_r6,*piVar7), piVar8 == (int *)0x0)) break;
                unaff_r6 = *(int **)(iVar4 + 0x34);
                if ((int *)piVar8[3] <= unaff_r6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (piVar8[(int)(unaff_r6 + 1)] == 0) break;
                puVar9 = (uint *)(piVar8[(int)(unaff_r6 + 1)] + 0xc);
              }
              uVar14 = *puVar9;
              if ((char)piVar16[0xe] == '\0') {
                piVar10 = piVar16 + 0xc;
              }
              else {
                uStack_d0 = uVar14;
                iVar4 = Res2DManager::GetInstance();
                unaff_r6 = piVar17;
                if (iVar4 != 0) {
                  unaff_r6 = *(int **)(iVar4 + 0x34);
                  piVar8 = piVar7;
                }
                if (iVar4 == 0 || unaff_r6 == (int *)0x0) break;
                piVar7 = (int *)piVar16[0xd];
                if ((int *)unaff_r6[3] <= piVar7) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (unaff_r6[(int)(piVar7 + 1)] == 0) break;
                piVar10 = (int *)(unaff_r6[(int)(piVar7 + 1)] + 0xc);
                uVar14 = uStack_d0;
                piVar7 = piVar8;
              }
              iVar4 = UnityEngine.Object::op_Inequality(0,uVar14,*piVar10,0);
              puVar19 = puStack_cc;
              if (iVar4 != 1) {
                func_0x00e97d5c(piVar17,0x1e,puStack_cc);
                (*(code *)*puStack_a0)(iStack_a4,piVar16);
                piVar8 = piStack_110;
                goto LAB_00101844;
              }
              puVar19 = (undefined4 *)func_0x00e919f4(*puStack_10c);
              System.Collections.ArrayList::_ctor(puVar19,0);
              piVar8 = piStack_110;
              unaff_r6 = piVar17;
              if (piStack_110[8] == 0) break;
              func_0x00e97d5c(piVar17,0x1e);
              (*(code *)*puStack_a0)(iStack_a4,puVar19);
              if (puVar19 == (undefined4 *)0x0) goto LAB_00102206;
            }
            func_0x00e97d5c(piVar17,0x1e,puVar19);
            (*(code *)*puStack_a0)(iStack_a4,piVar16);
          }
LAB_00101844:
          piVar6 = (int *)((int)piVar6 + 1);
          unaff_r6 = piVar17;
        } while (piVar8[7] != 0);
      }
    }
  }
  goto LAB_001021fa;
LAB_00101952:
  func_0x00e97d5c(&iStack_a4,0x17);
  iVar4 = (*(code *)*puStack_a0)(iStack_a4);
  piVar17 = piStack_128;
  unaff_r6 = &iStack_a4;
  piVar16 = piVar6;
  piVar18 = piVar8;
  if (iVar4 <= (int)piVar10) {
    if ((int *)piVar8[9] != piStack_128) {
      piVar8[9] = (int)piStack_128;
      UnityEngine.Object::DestroyImmediate(0,piVar8[6],0);
      piVar10 = (int *)UnityEngine.Component::get_gameObject(piVar8,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d7fc,0);
      unaff_r6 = piVar6;
      if (piVar10 == (int *)0x0) goto LAB_001021f6;
      piVar12 = (int *)UnityEngine.GameObject::AddComponent(piVar10,uVar3,0);
      piVar7 = (int *)0x0;
      if ((piVar12 != (int *)0x0) && (*piVar12 == *(int *)PTR_DAT_0127d800)) {
        piVar7 = piVar12;
      }
      piVar8[6] = (int)piVar7;
    }
    if ((piVar8[5] != 0) && (iVar4 = UnityEngine.MeshFilter::get_mesh(piVar8[5],0), iVar4 != 0)) {
      UnityEngine.Mesh::set_subMeshCount(iVar4,piVar17,0);
      if ((piVar8[5] != 0) && (iVar4 = UnityEngine.MeshFilter::get_mesh(piVar8[5],0), iVar4 != 0)) {
        UnityEngine.Mesh::set_vertices(iVar4,piStack_100,0);
        if ((piVar8[5] != 0) && (iVar4 = UnityEngine.MeshFilter::get_mesh(piVar8[5],0), iVar4 != 0))
        {
          UnityEngine.Mesh::set_uv(iVar4,iStack_d8,0);
          if ((piVar8[5] != 0) &&
             (iVar4 = UnityEngine.MeshFilter::get_mesh(piVar8[5],0), unaff_r6 = piVar6, iVar4 != 0))
          {
            UnityEngine.Mesh::set_colors(iVar4,iStack_ec,0);
            if ((int)piVar17 < 1) goto LAB_001021e0;
            piVar16 = (int *)0x0;
            goto LAB_001021aa;
          }
        }
      }
    }
    goto LAB_001021f6;
  }
  piVar17 = piVar7;
  if (piVar8[8] == 0) goto LAB_001021f6;
  func_0x00e97d5c(&iStack_a4,0x15);
  uVar3 = (*(code *)*puStack_a0)(iStack_a4,piVar10);
  iVar4 = func_0x000ee34c(uVar3,*puStack_10c);
  unaff_r6 = piVar10;
  if (iVar4 == 0) goto LAB_001021f6;
  iStack_f4 = iVar4;
  func_0x00e97d5c(&iStack_a4,0x15);
  piVar16 = (int *)(*(code *)*puStack_a0)(iStack_a4,0);
  iVar4 = func_0x000ee34c(piVar16,*piVar7);
  if (iVar4 == 0) goto LAB_001021f6;
  iVar4 = func_0x000ee34c(piVar16,*piVar7);
  piVar6 = piVar10;
  if (*(char *)(iVar4 + 0x38) == '\0') {
    func_0x00e97d5c(&iStack_a4,0x15,iStack_f4);
    piVar11 = (int *)(*(code *)*puStack_a0)(iStack_a4,0);
    iVar4 = func_0x000ee34c(piVar11,*piVar7);
    piVar8 = piVar10;
    if (iVar4 == 0) goto LAB_001021fa;
    iVar4 = func_0x000ee34c(piVar11,*piVar7);
    puVar19 = (undefined4 *)(iVar4 + 0x30);
  }
  else {
    iVar4 = Res2DManager::GetInstance();
    piVar11 = piVar16;
    if (iVar4 == 0) goto LAB_001021fa;
    piVar6 = *(int **)(iVar4 + 0x34);
    func_0x00e97d5c(&iStack_a4,0x15,iStack_f4);
    piVar11 = (int *)(*(code *)*puStack_a0)(iStack_a4,0);
    iVar4 = func_0x000ee34c(piVar11,*piVar7);
    if ((iVar4 == 0) || (iVar4 = func_0x000ee34c(piVar11,*piVar7), piVar6 == (int *)0x0))
    goto LAB_001021fa;
    piVar11 = *(int **)(iVar4 + 0x34);
    if ((int *)piVar6[3] <= piVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar8 = piVar10;
    if (piVar6[(int)(piVar11 + 1)] == 0) goto LAB_001021fa;
    puVar19 = (undefined4 *)(piVar6[(int)(piVar11 + 1)] + 0xc);
  }
  piVar16 = piStack_fc;
  piStack_108 = (int *)*puVar19;
  func_0x00e97d5c(&iStack_a4,0x17,iStack_f4);
  piVar6 = (int *)(*(code *)*puStack_a0)(iStack_a4);
  unaff_r6 = piVar16;
  piVar8 = piVar10;
  if (piVar16 == (int *)0x0) goto LAB_001021fa;
  if ((int *)piVar16[3] <= piVar10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  unaff_r6 = (int *)*piStack_104;
  func_0x00e87108(unaff_r6);
  piVar6 = (int *)((int)piVar6 * 6);
  puVar19 = (undefined4 *)func_0x00e860a0(unaff_r6,piVar6);
  if ((puVar19 != (undefined4 *)0x0) &&
     (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar16 + 0x18),*puVar19), iVar4 == 0))
  goto LAB_001021fe;
  iVar4 = *piStack_104;
  func_0x00e87108(iVar4);
  iVar4 = func_0x00e860a0(iVar4,piVar6);
  piVar18 = (int *)0x0;
  piVar17 = (int *)0x0;
  piStack_c8[(int)piVar10] = iVar4;
  uVar14 = uStack_d0 + 1;
  puStack_cc = (undefined4 *)(iStack_118 + uStack_d0 * 8);
  piStack_d4 = (int *)(iStack_11c + uStack_d0 * 0x10);
  piStack_dc = piStack_114 + uStack_d0 * 3;
  piStack_f8 = piVar10;
  while( true ) {
    iVar4 = iStack_f4;
    unaff_r6 = &iStack_a4;
    func_0x00e97d5c(unaff_r6,0x17,iStack_f4);
    iVar5 = (*(code *)*puStack_a0)(iStack_a4);
    piVar7 = piStack_e8;
    piVar8 = piStack_110;
    piVar11 = piStack_120;
    uStack_d0 = uVar14 - 1;
    if (iVar5 <= (int)piVar17) break;
    piStack_f0 = piVar17;
    func_0x00e97d5c(unaff_r6,0x15,iVar4);
    uVar3 = (*(code *)*puStack_a0)(iStack_a4,piVar17);
    piVar10 = (int *)func_0x000ee34c(uVar3,*piStack_e8);
    unaff_r6 = piStack_100;
    piVar16 = piVar17;
    if (piStack_100 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piStack_100[3] <= uStack_d0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar17 = piStack_dc;
    if (piVar10 == (int *)0x0) goto LAB_001021f6;
    iVar4 = Sprite::get_Vertices(piVar10);
    piVar16 = (int *)0x0;
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(int *)(iVar4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar20 = *(undefined8 *)(iVar4 + 0x10);
    piVar17[-1] = *(int *)(iVar4 + 0x18);
    *(undefined8 *)(piVar17 + -3) = uVar20;
    if ((uint)unaff_r6[3] <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = Sprite::get_Vertices(piVar10);
    piVar16 = (int *)0x0;
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar4 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar20 = *(undefined8 *)(iVar4 + 0x1c);
    uStack_e0 = uVar14 + 1;
    piVar17[2] = *(int *)(iVar4 + 0x24);
    *(undefined8 *)piVar17 = uVar20;
    if ((uint)unaff_r6[3] <= uStack_e0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = Sprite::get_Vertices(piVar10);
    piVar16 = (int *)0x0;
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar4 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar20 = *(undefined8 *)(iVar4 + 0x28);
    uStack_e4 = uVar14 + 2;
    piVar17[5] = *(int *)(iVar4 + 0x30);
    *(undefined8 *)(piVar17 + 3) = uVar20;
    if ((uint)unaff_r6[3] <= uStack_e4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar16 = (int *)Sprite::get_Vertices(piVar10);
    unaff_r6 = (int *)0x0;
    if (piVar16 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar16[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar20 = *(undefined8 *)(piVar16 + 0xd);
    piVar17[8] = piVar16[0xf];
    *(undefined8 *)(piVar17 + 6) = uVar20;
    if (iStack_d8 == 0) goto LAB_001021f6;
    if (*(uint *)(iStack_d8 + 0xc) <= uStack_d0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = Sprite::get_UV(piVar10);
    piVar16 = (int *)0x0;
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(int *)(iVar4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_130 = *(int *)(iVar4 + 0x18);
    uStack_12c = 0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_ac,0,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14));
    puStack_cc[-2] = uStack_ac;
    puStack_cc[-1] = uStack_a8;
    if (*(uint *)(iStack_d8 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = Sprite::get_UV(piVar10);
    piVar16 = (int *)0x0;
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar4 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_130 = *(int *)(iVar4 + 0x24);
    uStack_12c = 0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_b4,0,*(undefined4 *)(iVar4 + 0x1c),*(undefined4 *)(iVar4 + 0x20));
    *puStack_cc = uStack_b4;
    puStack_cc[1] = uStack_b0;
    if (*(uint *)(iStack_d8 + 0xc) <= uStack_e0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = Sprite::get_UV(piVar10);
    piVar16 = (int *)0x0;
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar4 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_130 = *(int *)(iVar4 + 0x30);
    uStack_12c = 0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_bc,0,*(undefined4 *)(iVar4 + 0x28),*(undefined4 *)(iVar4 + 0x2c));
    puStack_cc[2] = uStack_bc;
    puStack_cc[3] = uStack_b8;
    if (*(uint *)(iStack_d8 + 0xc) <= uStack_e4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar16 = (int *)Sprite::get_UV(piVar10);
    if (piVar16 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar16[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_130 = piVar16[0xf];
    uStack_12c = 0;
    UnityEngine.Vector2::op_Implicit(&uStack_c4,0,piVar16[0xd],piVar16[0xe]);
    iVar4 = iStack_ec;
    puStack_cc[4] = uStack_c4;
    puStack_cc[5] = uStack_c0;
    if (iStack_ec == 0) goto LAB_001021f6;
    if (*(uint *)(iStack_ec + 0xc) <= uStack_d0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar6 = piStack_d4;
    unaff_r6 = piStack_f8;
    piVar7 = piVar10 + 0x14;
    iVar5 = piVar10[0x15];
    iVar15 = piVar10[0x16];
    iVar1 = piVar10[0x17];
    piStack_d4[-0xc] = *piVar7;
    piStack_d4[-0xb] = iVar5;
    piStack_d4[-10] = iVar15;
    piStack_d4[-9] = iVar1;
    if (*(uint *)(iVar4 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = piVar10[0x15];
    iVar15 = piVar10[0x16];
    iVar1 = piVar10[0x17];
    piVar6[-8] = *piVar7;
    piVar6[-7] = iVar5;
    piVar6[-6] = iVar15;
    piVar6[-5] = iVar1;
    if (*(uint *)(iVar4 + 0xc) <= uStack_e0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = piVar10[0x15];
    iVar15 = piVar10[0x16];
    iVar1 = piVar10[0x17];
    piVar6[-4] = *piVar7;
    piVar6[-3] = iVar5;
    piVar6[-2] = iVar15;
    piVar6[-1] = iVar1;
    iStack_ec = iVar4;
    if (*(uint *)(iVar4 + 0xc) <= uStack_e4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar17 = piStack_e8;
    piVar16 = piStack_fc;
    iVar4 = piVar10[0x15];
    iVar5 = piVar10[0x16];
    iVar15 = piVar10[0x17];
    *piVar6 = *piVar7;
    piVar6[1] = iVar4;
    piVar6[2] = iVar5;
    piVar6[3] = iVar15;
    if ((int *)piStack_fc[3] <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piStack_d4 = piVar6;
    if (((*(byte *)(*piVar17 + 0xad) & 1) != 0) && (*(int *)(*piVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar10 = (int *)Sprite::get_Triangles();
    if (piVar10 == (int *)0x0) goto LAB_001021f6;
    if (piVar10[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_c8[(int)unaff_r6];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(int **)(iVar4 + 0xc) <= piVar18) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_c8[(int)unaff_r6];
    }
    *(uint *)(iVar4 + (int)piVar18 * 4 + 0x10) = piVar10[4] + uVar14 + -1;
    if ((int *)piVar16[3] <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar10 = (int *)Sprite::get_Triangles();
    if (piVar10 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar10[3] < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_c8[(int)unaff_r6];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar4 + 0xc) <= (undefined *)((int)piVar18 + 1)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_c8[(int)unaff_r6];
    }
    *(uint *)(iVar4 + (int)piVar18 * 4 + 0x14) = piVar10[5] + uVar14 + -1;
    if ((int *)piVar16[3] <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar10 = (int *)Sprite::get_Triangles();
    if (piVar10 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar10[3] < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_c8[(int)unaff_r6];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar4 + 0xc) <= (undefined *)((int)piVar18 + 2)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_c8[(int)unaff_r6];
    }
    *(uint *)(iVar4 + (int)piVar18 * 4 + 0x18) = piVar10[6] + uVar14 + -1;
    if ((int *)piVar16[3] <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar10 = (int *)Sprite::get_Triangles();
    if (piVar10 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar10[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_c8[(int)unaff_r6];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar4 + 0xc) <= (undefined *)((int)piVar18 + 3)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_c8[(int)unaff_r6];
    }
    *(uint *)(iVar4 + (int)piVar18 * 4 + 0x1c) = piVar10[7] + uVar14 + -1;
    if ((int *)piVar16[3] <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar10 = (int *)Sprite::get_Triangles();
    if (piVar10 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar10[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_c8[(int)unaff_r6];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(int **)(iVar4 + 0xc) <= piVar18 + 1) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_c8[(int)unaff_r6];
    }
    *(uint *)(iVar4 + (int)piVar18 * 4 + 0x20) = piVar10[8] + uVar14 + -1;
    if ((int *)piVar16[3] <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar10 = (int *)Sprite::get_Triangles();
    if (piVar10 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar10[3] < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_c8[(int)unaff_r6];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar4 + 0xc) <= (undefined *)((int)piVar18 + 5)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_c8[(int)unaff_r6];
    }
    iVar5 = (int)piVar18 * 4;
    piVar18 = (int *)((int)piVar18 + 6);
    iVar15 = piVar10[9] + uVar14;
    uVar14 = uVar14 + 4;
    *(int *)(iVar4 + iVar5 + 0x24) = iVar15 + -1;
    piVar17 = (int *)((int)piStack_f0 + 1);
    piStack_dc = piStack_dc + 0xc;
    puStack_cc = puStack_cc + 8;
    piStack_d4 = piStack_d4 + 0x10;
  }
  piVar10 = unaff_r6;
  if (piStack_120 == (int *)0x0) goto LAB_001021f6;
  if ((int *)piStack_120[3] <= piStack_f8) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piVar6 = piStack_108;
  if ((piStack_108 != (int *)0x0) &&
     (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),*piStack_108), iVar4 == 0))
  goto LAB_001021fe;
  piStack_124[(int)piStack_f8] = (int)piVar6;
  piVar10 = (int *)((int)piStack_f8 + 1);
  piVar6 = piVar16;
  piVar17 = piVar7;
  piVar18 = piVar8;
  if (piVar8[8] == 0) goto LAB_001021f6;
  goto LAB_00101952;
  while( true ) {
    if ((int *)piVar6[3] <= piVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (piVar10 == (int *)0x0) goto LAB_001021f6;
    UnityEngine.Mesh::SetTriangles(piVar10,piStack_c8[(int)piVar16],piVar16,0);
    piVar16 = (int *)((int)piVar16 + 1);
    if ((int)piVar17 <= (int)piVar16) break;
LAB_001021aa:
    if ((piVar8[5] == 0) ||
       (piVar10 = (int *)UnityEngine.MeshFilter::get_mesh(piVar8[5],0), piVar6 == (int *)0x0))
    goto LAB_001021f6;
  }
LAB_001021e0:
  if (piVar8[6] != 0) {
    UnityEngine.Renderer::set_materials(piVar8[6],piVar11,0);
    return;
  }
LAB_001021f6:
  func_0x00e899f0();
  piVar11 = piVar16;
  piVar6 = piVar10;
  piVar7 = piVar17;
  piVar8 = piVar18;
LAB_001021fa:
  piVar16 = piVar11;
  func_0x00e899f0();
LAB_001021fe:
  func_0x00e89c8c();
  func_0x000eea40();
  piVar17 = unaff_r6;
LAB_00102206:
  uVar20 = func_0x00e899f0();
  uStack_134 = 0x10220b;
  iVar4 = *(int *)((int)uVar20 + 0x1c);
  uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),iVar4);
  ppppiStack_138 = &pppiStack_84;
  if (iVar4 == 0) {
    uVar20 = func_0x00e899f0();
  }
  uVar3 = (undefined4)((ulonglong)uVar20 >> 0x20);
  piStack_13c = piVar16;
  if (*(int *)((int)uVar20 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_144,0x1e);
    (*(code *)*puStack_140)(uStack_144,uVar3);
    return;
  }
  uVar20 = func_0x00e899f0();
  uStack_148 = 0x10224b;
  uStack_168 = unaff_d8;
  piStack_160 = piVar7;
  piStack_15c = piVar8;
  uStack_158 = uVar3;
  piStack_154 = piVar6;
  piStack_150 = piVar17;
  pppppiStack_14c = &ppppiStack_138;
  if (cRam0141ce74 == '\0') {
    uVar3 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar3;
    cRam0141ce74 = '\x01';
  }
  if (*(int *)((int)uVar20 + 0x24) != 0) {
    uVar3 = func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127d39c);
    (*(code *)*puStack_16c)
              (uVar3,uStack_170,(int)((ulonglong)uVar20 >> 0x20),extraout_r2,extraout_r3);
  }
  return;
}



// void UIManager__InitializeSpriteCamera (UIManager_o* __this, const MethodInfo* method);
// RVA 0xfd1a4

void UIManager::InitializeSpriteCamera(int param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int *piVar15;
  int *unaff_r6;
  int *piVar16;
  undefined *unaff_r10;
  int *piVar17;
  undefined4 *puVar18;
  undefined4 extraout_s1;
  undefined8 uVar19;
  undefined8 unaff_d8;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  undefined8 uStack_154;
  int *piStack_14c;
  int *piStack_148;
  undefined4 uStack_144;
  int *piStack_140;
  int *piStack_13c;
  int *****pppppiStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 *puStack_12c;
  int *piStack_128;
  int ****ppppiStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  int *piStack_114;
  int *piStack_110;
  int *piStack_10c;
  int iStack_108;
  int iStack_104;
  int *piStack_100;
  int *piStack_fc;
  undefined4 *puStack_f8;
  int *piStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  int *piStack_e4;
  int iStack_e0;
  int *piStack_dc;
  int iStack_d8;
  int *piStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  int *piStack_c8;
  int iStack_c4;
  int *piStack_c0;
  uint uStack_bc;
  undefined4 *puStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 *puStack_8c;
  int *piStack_88;
  undefined *puStack_84;
  int ***pppiStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  int **ppiStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 *puStack_54;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  if (cRam0141ce7c == '\0') {
    uVar3 = func_0x00e8e844(0x169);
    *(undefined4 *)PTR_DAT_0127d828 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x169);
    *(undefined4 *)PTR_DAT_0127d82c = uVar3;
    uVar3 = func_0x00e8f1d0(0x1d4);
    *(undefined4 *)PTR_DAT_0127d9ec = uVar3;
    cRam0141ce7c = '\x01';
  }
  piVar4 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor(piVar4,*(undefined4 *)PTR_DAT_0127d9ec,0);
  if (piVar4 != (int *)0x0) {
    unaff_r6 = (int *)UnityEngine.GameObject::get_transform(piVar4,0);
    iVar5 = UnityEngine.Component::get_gameObject(param_1,0);
    if ((iVar5 != 0) &&
       (uVar3 = UnityEngine.GameObject::get_transform(iVar5,0), unaff_r6 != (int *)0x0)) {
      UnityEngine.Transform::set_parent(unaff_r6,uVar3,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d828,0);
      uVar3 = UnityEngine.GameObject::AddComponent(piVar4,uVar3,0);
      iVar5 = func_0x000ee34c(uVar3,*(undefined4 *)PTR_DAT_0127d82c);
      *(int *)(param_1 + 0x20) = iVar5;
      if (iVar5 != 0) {
        SpriteCamera::Initialize(iVar5,*(undefined4 *)(param_1 + 0x10));
        if (*(int *)(param_1 + 0x20) != 0) {
          SpriteCamera::SetClear(*(int *)(param_1 + 0x20),*(undefined1 *)(param_1 + 0x18));
          if (*(int *)(param_1 + 0x20) != 0) {
            uVar19 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x14)),0,0,0,0x20);
            SpriteCamera::SetDepth(*(int *)(param_1 + 0x20),(int)uVar19);
            iVar5 = *(int *)(param_1 + 0x20);
            piVar4 = (int *)0x0;
            uVar3 = UnityEngine.Screen::get_width(0,0);
            unaff_d8 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
            uVar3 = UnityEngine.Screen::get_height(0,0);
            uVar19 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
            uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            iStack_20 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            uStack_30 = 0;
            uStack_2c = 0;
            uStack_34 = (undefined4)uVar19;
            UnityEngine.Rect::_ctor(uStack_34,&uStack_2c,0,0,(int)unaff_d8);
            if (iVar5 != 0) {
              uStack_34 = iStack_20;
              SpriteCamera::SetViewport(iVar5,uStack_2c,uStack_28,uStack_24);
              return;
            }
          }
        }
      }
    }
  }
  piVar6 = (int *)func_0x00e899f0();
  uStack_38 = 0x101367;
  piStack_3c = (int *)((int)register0x00000054 + -8);
  if (cRam0141ce70 == '\0') {
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    cRam0141ce70 = '\x01';
  }
  if ((piVar6[7] != 0) && (UIMesh::RemoveAll(), puVar2 = PTR_DAT_0127d398, piVar6[10] != 0)) {
    piVar4 = (int *)0x0;
    do {
      func_0x00e97d5c(&iStack_58,0x17);
      iVar5 = (*(code *)*puStack_54)(iStack_58);
      unaff_r10 = puVar2;
      if (iVar5 <= (int)piVar4) {
        unaff_r6 = &iStack_58;
        if (piVar6[7] != 0) {
          UIMesh::DoLateUpdate();
          return;
        }
        break;
      }
      unaff_r6 = &iStack_58;
      if (piVar6[10] == 0) break;
      func_0x00e97d5c(&iStack_58,0x15);
      uVar3 = (*(code *)*puStack_54)(iStack_58,piVar4);
      iVar5 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
      unaff_r6 = &iStack_58;
      if (iVar5 == 0) break;
      func_0x00e97d5c(&iStack_58,6,iVar5);
      (*(code *)*puStack_54)(iStack_58);
      if (*(char *)(iVar5 + 0x20) != '\0') {
        func_0x00e97d5c(&iStack_58,5,iVar5);
        (*(code *)*puStack_54)(iStack_58);
      }
      piVar4 = (int *)((int)piVar4 + 1);
      unaff_r6 = &iStack_58;
    } while (piVar6[10] != 0);
  }
  iVar5 = func_0x00e899f0();
  uStack_5c = 0x101449;
  ppiStack_60 = &piStack_3c;
  if (*(int *)(iVar5 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_68,0x1f);
    (*(code *)*puStack_64)(uStack_68);
    return;
  }
  piVar7 = (int *)func_0x00e899f0();
  uStack_6c = 0x10146b;
  piVar15 = (int *)0x141ce84;
  piStack_fc = piVar7;
  piStack_88 = piVar6;
  puStack_84 = unaff_r10;
  pppiStack_70 = &ppiStack_60;
  if (cRam0141ce84 == '\0') {
    uVar3 = func_0x00e8e844(0x80);
    *(undefined4 *)PTR_DAT_0127d7fc = uVar3;
    uVar3 = func_0x00e8e7f8(0x164);
    *(undefined4 *)PTR_DAT_0127d838 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uVar3 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar3;
    uVar3 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar3;
    uVar3 = func_0x00e8e7f8(0x60);
    *(undefined4 *)PTR_DAT_0127c644 = uVar3;
    uVar3 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x7e);
    *(undefined4 *)PTR_DAT_0127c7a4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x80);
    *(undefined4 *)PTR_DAT_0127d800 = uVar3;
    cRam0141ce84 = '\x01';
  }
  piVar10 = piVar15;
  if (((piVar7[5] != 0) && (iVar5 = UnityEngine.MeshFilter::get_mesh(piVar7[5],0), iVar5 != 0)) &&
     (UnityEngine.Mesh::Clear(iVar5,0), piVar7[7] != 0)) {
    func_0x00e97d5c(&iStack_90,0x17);
    iVar5 = (*(code *)*puStack_8c)(iStack_90);
    if (iVar5 < 1) {
      return;
    }
    if (piVar7[8] != 0) {
      func_0x00e97d5c(&iStack_90,0x1f);
      (*(code *)*puStack_8c)(iStack_90);
      if (piVar7[7] != 0) {
        piVar16 = &iStack_90;
        piStack_b4 = (int *)0x0;
        puVar18 = (undefined4 *)0x0;
        piVar4 = (int *)0x0;
        piStack_d4 = (int *)PTR_DAT_0127d838;
        puStack_f8 = (undefined4 *)PTR_DAT_0127c98c;
        piVar6 = (int *)PTR_DAT_0127d838;
        do {
          func_0x00e97d5c(piVar16,0x17);
          iVar5 = (*(code *)*puStack_8c)(iStack_90);
          unaff_r6 = piVar16;
          piVar10 = piVar15;
          if (iVar5 <= (int)piVar4) {
            if (piVar7[8] != 0) {
              func_0x00e97d5c(&iStack_90,0x17);
              unaff_r6 = (int *)(*(code *)*puStack_8c)(iStack_90);
              uVar3 = *(undefined4 *)PTR_DAT_0127c898;
              piStack_114 = unaff_r6;
              func_0x00e87108(uVar3);
              iVar5 = (int)piStack_b4 << 2;
              piStack_ec = (int *)func_0x00e860a0(uVar3,iVar5);
              uVar3 = *(undefined4 *)PTR_DAT_0127cd18;
              func_0x00e87108(uVar3);
              iStack_c4 = func_0x00e860a0(uVar3,iVar5);
              uVar3 = *(undefined4 *)PTR_DAT_0127c644;
              func_0x00e87108(uVar3);
              iStack_d8 = func_0x00e860a0(uVar3,iVar5);
              uVar3 = *(undefined4 *)PTR_DAT_0127d7c8;
              func_0x00e87108(uVar3);
              piVar15 = (int *)func_0x00e860a0(uVar3,unaff_r6);
              uVar3 = *(undefined4 *)PTR_DAT_0127c7a4;
              piStack_e8 = piVar15;
              func_0x00e87108(uVar3);
              piVar10 = (int *)func_0x00e860a0(uVar3,unaff_r6);
              piVar9 = piVar15;
              piVar16 = piVar6;
              piVar17 = piVar7;
              piStack_10c = piVar10;
              if (piVar7[8] == 0) goto LAB_001021f6;
              piVar9 = (int *)0x0;
              piStack_100 = piStack_ec + 7;
              iStack_104 = iStack_c4 + 0x18;
              iStack_108 = iStack_d8 + 0x40;
              piStack_110 = piVar10 + 4;
              piStack_b4 = piVar15 + 4;
              piStack_f0 = (int *)PTR_DAT_0127c75c;
              uStack_bc = 0;
              piVar4 = piVar15;
              goto LAB_00101952;
            }
            break;
          }
          if (piVar7[7] == 0) break;
          func_0x00e97d5c(piVar16,0x15);
          uVar3 = (*(code *)*puStack_8c)(iStack_90,piVar4);
          piVar15 = (int *)func_0x000ee34c(uVar3,*piVar6);
          piVar10 = piVar15;
          if (piVar15 == (int *)0x0) break;
          if ((char)piVar15[0xe] == '\0') {
            iVar5 = UnityEngine.Object::op_Equality(0,piVar15[0xc],0,0);
            if (iVar5 == 0) goto LAB_00101660;
          }
          else if (piVar15[0xd] != -1) {
LAB_00101660:
            piStack_b4 = (int *)((int)piStack_b4 + 1);
            if (puVar18 == (undefined4 *)0x0) {
              puVar18 = (undefined4 *)func_0x00e919f4(*puStack_f8);
              System.Collections.ArrayList::_ctor(puVar18,0);
              if (piVar7[8] == 0) break;
              func_0x00e97d5c(piVar16,0x1e);
              (*(code *)*puStack_8c)(iStack_90,puVar18);
              if (puVar18 == (undefined4 *)0x0) break;
            }
            else {
              func_0x00e97d5c(piVar16,0x15,puVar18);
              unaff_r6 = (int *)(*(code *)*puStack_8c)(iStack_90,0);
              iVar5 = func_0x000ee34c(unaff_r6,*piVar6);
              piVar7 = piVar16;
              if (iVar5 == 0) break;
              iVar5 = func_0x000ee34c(unaff_r6,*piVar6);
              puStack_b8 = puVar18;
              if (*(char *)(iVar5 + 0x38) == '\0') {
                func_0x00e97d5c(piVar16,0x15,puVar18);
                unaff_r6 = (int *)(*(code *)*puStack_8c)(iStack_90,0);
                iVar5 = func_0x000ee34c(unaff_r6,*piVar6);
                if (iVar5 == 0) break;
                iVar5 = func_0x000ee34c(unaff_r6,*piVar6);
                puVar8 = (uint *)(iVar5 + 0x30);
              }
              else {
                iVar5 = Res2DManager::GetInstance();
                if (iVar5 == 0) break;
                piVar7 = *(int **)(iVar5 + 0x34);
                func_0x00e97d5c(piVar16,0x15,puStack_b8);
                unaff_r6 = (int *)(*(code *)*puStack_8c)(iStack_90,0);
                iVar5 = func_0x000ee34c(unaff_r6,*piVar6);
                if ((iVar5 == 0) ||
                   (iVar5 = func_0x000ee34c(unaff_r6,*piVar6), piVar7 == (int *)0x0)) break;
                unaff_r6 = *(int **)(iVar5 + 0x34);
                if ((int *)piVar7[3] <= unaff_r6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (piVar7[(int)(unaff_r6 + 1)] == 0) break;
                puVar8 = (uint *)(piVar7[(int)(unaff_r6 + 1)] + 0xc);
              }
              uVar13 = *puVar8;
              if ((char)piVar15[0xe] == '\0') {
                piVar9 = piVar15 + 0xc;
              }
              else {
                uStack_bc = uVar13;
                iVar5 = Res2DManager::GetInstance();
                unaff_r6 = piVar16;
                if (iVar5 != 0) {
                  unaff_r6 = *(int **)(iVar5 + 0x34);
                  piVar7 = piVar6;
                }
                if (iVar5 == 0 || unaff_r6 == (int *)0x0) break;
                piVar6 = (int *)piVar15[0xd];
                if ((int *)unaff_r6[3] <= piVar6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (unaff_r6[(int)(piVar6 + 1)] == 0) break;
                piVar9 = (int *)(unaff_r6[(int)(piVar6 + 1)] + 0xc);
                uVar13 = uStack_bc;
                piVar6 = piVar7;
              }
              iVar5 = UnityEngine.Object::op_Inequality(0,uVar13,*piVar9,0);
              puVar18 = puStack_b8;
              if (iVar5 != 1) {
                func_0x00e97d5c(piVar16,0x1e,puStack_b8);
                (*(code *)*puStack_8c)(iStack_90,piVar15);
                piVar7 = piStack_fc;
                goto LAB_00101844;
              }
              puVar18 = (undefined4 *)func_0x00e919f4(*puStack_f8);
              System.Collections.ArrayList::_ctor(puVar18,0);
              piVar7 = piStack_fc;
              unaff_r6 = piVar16;
              if (piStack_fc[8] == 0) break;
              func_0x00e97d5c(piVar16,0x1e);
              (*(code *)*puStack_8c)(iStack_90,puVar18);
              if (puVar18 == (undefined4 *)0x0) goto LAB_00102206;
            }
            func_0x00e97d5c(piVar16,0x1e,puVar18);
            (*(code *)*puStack_8c)(iStack_90,piVar15);
          }
LAB_00101844:
          piVar4 = (int *)((int)piVar4 + 1);
          unaff_r6 = piVar16;
        } while (piVar7[7] != 0);
      }
    }
  }
  goto LAB_001021fa;
LAB_00101952:
  func_0x00e97d5c(&iStack_90,0x17);
  iVar5 = (*(code *)*puStack_8c)(iStack_90);
  piVar16 = piStack_114;
  unaff_r6 = &iStack_90;
  piVar15 = piVar4;
  piVar17 = piVar7;
  if (iVar5 <= (int)piVar9) {
    if ((int *)piVar7[9] != piStack_114) {
      piVar7[9] = (int)piStack_114;
      UnityEngine.Object::DestroyImmediate(0,piVar7[6],0);
      piVar9 = (int *)UnityEngine.Component::get_gameObject(piVar7,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d7fc,0);
      unaff_r6 = piVar4;
      if (piVar9 == (int *)0x0) goto LAB_001021f6;
      piVar12 = (int *)UnityEngine.GameObject::AddComponent(piVar9,uVar3,0);
      piVar6 = (int *)0x0;
      if ((piVar12 != (int *)0x0) && (*piVar12 == *(int *)PTR_DAT_0127d800)) {
        piVar6 = piVar12;
      }
      piVar7[6] = (int)piVar6;
    }
    if ((piVar7[5] != 0) && (iVar5 = UnityEngine.MeshFilter::get_mesh(piVar7[5],0), iVar5 != 0)) {
      UnityEngine.Mesh::set_subMeshCount(iVar5,piVar16,0);
      if ((piVar7[5] != 0) && (iVar5 = UnityEngine.MeshFilter::get_mesh(piVar7[5],0), iVar5 != 0)) {
        UnityEngine.Mesh::set_vertices(iVar5,piStack_ec,0);
        if ((piVar7[5] != 0) && (iVar5 = UnityEngine.MeshFilter::get_mesh(piVar7[5],0), iVar5 != 0))
        {
          UnityEngine.Mesh::set_uv(iVar5,iStack_c4,0);
          if ((piVar7[5] != 0) &&
             (iVar5 = UnityEngine.MeshFilter::get_mesh(piVar7[5],0), unaff_r6 = piVar4, iVar5 != 0))
          {
            UnityEngine.Mesh::set_colors(iVar5,iStack_d8,0);
            if ((int)piVar16 < 1) goto LAB_001021e0;
            piVar15 = (int *)0x0;
            goto LAB_001021aa;
          }
        }
      }
    }
    goto LAB_001021f6;
  }
  piVar16 = piVar6;
  if (piVar7[8] == 0) goto LAB_001021f6;
  func_0x00e97d5c(&iStack_90,0x15);
  uVar3 = (*(code *)*puStack_8c)(iStack_90,piVar9);
  iVar5 = func_0x000ee34c(uVar3,*puStack_f8);
  unaff_r6 = piVar9;
  if (iVar5 == 0) goto LAB_001021f6;
  iStack_e0 = iVar5;
  func_0x00e97d5c(&iStack_90,0x15);
  piVar15 = (int *)(*(code *)*puStack_8c)(iStack_90,0);
  iVar5 = func_0x000ee34c(piVar15,*piVar6);
  if (iVar5 == 0) goto LAB_001021f6;
  iVar5 = func_0x000ee34c(piVar15,*piVar6);
  piVar4 = piVar9;
  if (*(char *)(iVar5 + 0x38) == '\0') {
    func_0x00e97d5c(&iStack_90,0x15,iStack_e0);
    piVar10 = (int *)(*(code *)*puStack_8c)(iStack_90,0);
    iVar5 = func_0x000ee34c(piVar10,*piVar6);
    piVar7 = piVar9;
    if (iVar5 == 0) goto LAB_001021fa;
    iVar5 = func_0x000ee34c(piVar10,*piVar6);
    puVar18 = (undefined4 *)(iVar5 + 0x30);
  }
  else {
    iVar5 = Res2DManager::GetInstance();
    piVar10 = piVar15;
    if (iVar5 == 0) goto LAB_001021fa;
    piVar4 = *(int **)(iVar5 + 0x34);
    func_0x00e97d5c(&iStack_90,0x15,iStack_e0);
    piVar10 = (int *)(*(code *)*puStack_8c)(iStack_90,0);
    iVar5 = func_0x000ee34c(piVar10,*piVar6);
    if ((iVar5 == 0) || (iVar5 = func_0x000ee34c(piVar10,*piVar6), piVar4 == (int *)0x0))
    goto LAB_001021fa;
    piVar10 = *(int **)(iVar5 + 0x34);
    if ((int *)piVar4[3] <= piVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar7 = piVar9;
    if (piVar4[(int)(piVar10 + 1)] == 0) goto LAB_001021fa;
    puVar18 = (undefined4 *)(piVar4[(int)(piVar10 + 1)] + 0xc);
  }
  piVar15 = piStack_e8;
  piStack_f4 = (int *)*puVar18;
  func_0x00e97d5c(&iStack_90,0x17,iStack_e0);
  piVar4 = (int *)(*(code *)*puStack_8c)(iStack_90);
  unaff_r6 = piVar15;
  piVar7 = piVar9;
  if (piVar15 == (int *)0x0) goto LAB_001021fa;
  if ((int *)piVar15[3] <= piVar9) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  unaff_r6 = (int *)*piStack_f0;
  func_0x00e87108(unaff_r6);
  piVar4 = (int *)((int)piVar4 * 6);
  puVar18 = (undefined4 *)func_0x00e860a0(unaff_r6,piVar4);
  if ((puVar18 != (undefined4 *)0x0) &&
     (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar15 + 0x18),*puVar18), iVar5 == 0))
  goto LAB_001021fe;
  iVar5 = *piStack_f0;
  func_0x00e87108(iVar5);
  iVar5 = func_0x00e860a0(iVar5,piVar4);
  piVar17 = (int *)0x0;
  piVar16 = (int *)0x0;
  piStack_b4[(int)piVar9] = iVar5;
  uVar13 = uStack_bc + 1;
  puStack_b8 = (undefined4 *)(iStack_104 + uStack_bc * 8);
  piStack_c0 = (int *)(iStack_108 + uStack_bc * 0x10);
  piStack_c8 = piStack_100 + uStack_bc * 3;
  piStack_e4 = piVar9;
  while( true ) {
    iVar5 = iStack_e0;
    unaff_r6 = &iStack_90;
    func_0x00e97d5c(unaff_r6,0x17,iStack_e0);
    iVar11 = (*(code *)*puStack_8c)(iStack_90);
    piVar6 = piStack_d4;
    piVar7 = piStack_fc;
    piVar10 = piStack_10c;
    uStack_bc = uVar13 - 1;
    if (iVar11 <= (int)piVar16) break;
    piStack_dc = piVar16;
    func_0x00e97d5c(unaff_r6,0x15,iVar5);
    uVar3 = (*(code *)*puStack_8c)(iStack_90,piVar16);
    piVar9 = (int *)func_0x000ee34c(uVar3,*piStack_d4);
    unaff_r6 = piStack_ec;
    piVar15 = piVar16;
    if (piStack_ec == (int *)0x0) goto LAB_001021f6;
    if ((uint)piStack_ec[3] <= uStack_bc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar16 = piStack_c8;
    if (piVar9 == (int *)0x0) goto LAB_001021f6;
    iVar5 = Sprite::get_Vertices(piVar9);
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(int *)(iVar5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar19 = *(undefined8 *)(iVar5 + 0x10);
    piVar16[-1] = *(int *)(iVar5 + 0x18);
    *(undefined8 *)(piVar16 + -3) = uVar19;
    if ((uint)unaff_r6[3] <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = Sprite::get_Vertices(piVar9);
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar5 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar19 = *(undefined8 *)(iVar5 + 0x1c);
    uStack_cc = uVar13 + 1;
    piVar16[2] = *(int *)(iVar5 + 0x24);
    *(undefined8 *)piVar16 = uVar19;
    if ((uint)unaff_r6[3] <= uStack_cc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = Sprite::get_Vertices(piVar9);
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar5 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar19 = *(undefined8 *)(iVar5 + 0x28);
    uStack_d0 = uVar13 + 2;
    piVar16[5] = *(int *)(iVar5 + 0x30);
    *(undefined8 *)(piVar16 + 3) = uVar19;
    if ((uint)unaff_r6[3] <= uStack_d0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar15 = (int *)Sprite::get_Vertices(piVar9);
    unaff_r6 = (int *)0x0;
    if (piVar15 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar15[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar19 = *(undefined8 *)(piVar15 + 0xd);
    piVar16[8] = piVar15[0xf];
    *(undefined8 *)(piVar16 + 6) = uVar19;
    if (iStack_c4 == 0) goto LAB_001021f6;
    if (*(uint *)(iStack_c4 + 0xc) <= uStack_bc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = Sprite::get_UV(piVar9);
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(int *)(iVar5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_11c = *(int *)(iVar5 + 0x18);
    uStack_118 = 0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_98,0,*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14));
    puStack_b8[-2] = uStack_98;
    puStack_b8[-1] = uStack_94;
    if (*(uint *)(iStack_c4 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = Sprite::get_UV(piVar9);
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar5 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_11c = *(int *)(iVar5 + 0x24);
    uStack_118 = 0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_a0,0,*(undefined4 *)(iVar5 + 0x1c),*(undefined4 *)(iVar5 + 0x20));
    *puStack_b8 = uStack_a0;
    puStack_b8[1] = uStack_9c;
    if (*(uint *)(iStack_c4 + 0xc) <= uStack_cc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = Sprite::get_UV(piVar9);
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar5 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_11c = *(int *)(iVar5 + 0x30);
    uStack_118 = 0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_a8,0,*(undefined4 *)(iVar5 + 0x28),*(undefined4 *)(iVar5 + 0x2c));
    puStack_b8[2] = uStack_a8;
    puStack_b8[3] = uStack_a4;
    if (*(uint *)(iStack_c4 + 0xc) <= uStack_d0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar15 = (int *)Sprite::get_UV(piVar9);
    if (piVar15 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar15[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_11c = piVar15[0xf];
    uStack_118 = 0;
    UnityEngine.Vector2::op_Implicit(&uStack_b0,0,piVar15[0xd],piVar15[0xe]);
    iVar5 = iStack_d8;
    puStack_b8[4] = uStack_b0;
    puStack_b8[5] = uStack_ac;
    if (iStack_d8 == 0) goto LAB_001021f6;
    if (*(uint *)(iStack_d8 + 0xc) <= uStack_bc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar4 = piStack_c0;
    unaff_r6 = piStack_e4;
    piVar6 = piVar9 + 0x14;
    iVar11 = piVar9[0x15];
    iVar14 = piVar9[0x16];
    iVar1 = piVar9[0x17];
    piStack_c0[-0xc] = *piVar6;
    piStack_c0[-0xb] = iVar11;
    piStack_c0[-10] = iVar14;
    piStack_c0[-9] = iVar1;
    if (*(uint *)(iVar5 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = piVar9[0x15];
    iVar14 = piVar9[0x16];
    iVar1 = piVar9[0x17];
    piVar4[-8] = *piVar6;
    piVar4[-7] = iVar11;
    piVar4[-6] = iVar14;
    piVar4[-5] = iVar1;
    if (*(uint *)(iVar5 + 0xc) <= uStack_cc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = piVar9[0x15];
    iVar14 = piVar9[0x16];
    iVar1 = piVar9[0x17];
    piVar4[-4] = *piVar6;
    piVar4[-3] = iVar11;
    piVar4[-2] = iVar14;
    piVar4[-1] = iVar1;
    iStack_d8 = iVar5;
    if (*(uint *)(iVar5 + 0xc) <= uStack_d0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar16 = piStack_d4;
    piVar15 = piStack_e8;
    iVar5 = piVar9[0x15];
    iVar11 = piVar9[0x16];
    iVar14 = piVar9[0x17];
    *piVar4 = *piVar6;
    piVar4[1] = iVar5;
    piVar4[2] = iVar11;
    piVar4[3] = iVar14;
    if ((int *)piStack_e8[3] <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piStack_c0 = piVar4;
    if (((*(byte *)(*piVar16 + 0xad) & 1) != 0) && (*(int *)(*piVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar9 = (int *)Sprite::get_Triangles();
    if (piVar9 == (int *)0x0) goto LAB_001021f6;
    if (piVar9[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = piStack_b4[(int)unaff_r6];
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(int **)(iVar5 + 0xc) <= piVar17) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = piStack_b4[(int)unaff_r6];
    }
    *(uint *)(iVar5 + (int)piVar17 * 4 + 0x10) = piVar9[4] + uVar13 + -1;
    if ((int *)piVar15[3] <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar9 = (int *)Sprite::get_Triangles();
    if (piVar9 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar9[3] < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = piStack_b4[(int)unaff_r6];
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar5 + 0xc) <= (undefined *)((int)piVar17 + 1)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = piStack_b4[(int)unaff_r6];
    }
    *(uint *)(iVar5 + (int)piVar17 * 4 + 0x14) = piVar9[5] + uVar13 + -1;
    if ((int *)piVar15[3] <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar9 = (int *)Sprite::get_Triangles();
    if (piVar9 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar9[3] < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = piStack_b4[(int)unaff_r6];
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar5 + 0xc) <= (undefined *)((int)piVar17 + 2)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = piStack_b4[(int)unaff_r6];
    }
    *(uint *)(iVar5 + (int)piVar17 * 4 + 0x18) = piVar9[6] + uVar13 + -1;
    if ((int *)piVar15[3] <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar9 = (int *)Sprite::get_Triangles();
    if (piVar9 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar9[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = piStack_b4[(int)unaff_r6];
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar5 + 0xc) <= (undefined *)((int)piVar17 + 3)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = piStack_b4[(int)unaff_r6];
    }
    *(uint *)(iVar5 + (int)piVar17 * 4 + 0x1c) = piVar9[7] + uVar13 + -1;
    if ((int *)piVar15[3] <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar9 = (int *)Sprite::get_Triangles();
    if (piVar9 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar9[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = piStack_b4[(int)unaff_r6];
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(int **)(iVar5 + 0xc) <= piVar17 + 1) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = piStack_b4[(int)unaff_r6];
    }
    *(uint *)(iVar5 + (int)piVar17 * 4 + 0x20) = piVar9[8] + uVar13 + -1;
    if ((int *)piVar15[3] <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar9 = (int *)Sprite::get_Triangles();
    if (piVar9 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar9[3] < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = piStack_b4[(int)unaff_r6];
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar5 + 0xc) <= (undefined *)((int)piVar17 + 5)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = piStack_b4[(int)unaff_r6];
    }
    iVar11 = (int)piVar17 * 4;
    piVar17 = (int *)((int)piVar17 + 6);
    iVar14 = piVar9[9] + uVar13;
    uVar13 = uVar13 + 4;
    *(int *)(iVar5 + iVar11 + 0x24) = iVar14 + -1;
    piVar16 = (int *)((int)piStack_dc + 1);
    piStack_c8 = piStack_c8 + 0xc;
    puStack_b8 = puStack_b8 + 8;
    piStack_c0 = piStack_c0 + 0x10;
  }
  piVar9 = unaff_r6;
  if (piStack_10c == (int *)0x0) goto LAB_001021f6;
  if ((int *)piStack_10c[3] <= piStack_e4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piVar4 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) &&
     (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),*piStack_f4), iVar5 == 0))
  goto LAB_001021fe;
  piStack_110[(int)piStack_e4] = (int)piVar4;
  piVar9 = (int *)((int)piStack_e4 + 1);
  piVar4 = piVar15;
  piVar16 = piVar6;
  piVar17 = piVar7;
  if (piVar7[8] == 0) goto LAB_001021f6;
  goto LAB_00101952;
  while( true ) {
    if ((int *)piVar4[3] <= piVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (piVar9 == (int *)0x0) goto LAB_001021f6;
    UnityEngine.Mesh::SetTriangles(piVar9,piStack_b4[(int)piVar15],piVar15,0);
    piVar15 = (int *)((int)piVar15 + 1);
    if ((int)piVar16 <= (int)piVar15) break;
LAB_001021aa:
    if ((piVar7[5] == 0) ||
       (piVar9 = (int *)UnityEngine.MeshFilter::get_mesh(piVar7[5],0), piVar4 == (int *)0x0))
    goto LAB_001021f6;
  }
LAB_001021e0:
  if (piVar7[6] != 0) {
    UnityEngine.Renderer::set_materials(piVar7[6],piVar10,0);
    return;
  }
LAB_001021f6:
  func_0x00e899f0();
  piVar10 = piVar15;
  piVar4 = piVar9;
  piVar6 = piVar16;
  piVar7 = piVar17;
LAB_001021fa:
  piVar15 = piVar10;
  func_0x00e899f0();
LAB_001021fe:
  func_0x00e89c8c();
  func_0x000eea40();
  piVar16 = unaff_r6;
LAB_00102206:
  uVar19 = func_0x00e899f0();
  uStack_120 = 0x10220b;
  iVar5 = *(int *)((int)uVar19 + 0x1c);
  uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),iVar5);
  ppppiStack_124 = &pppiStack_70;
  if (iVar5 == 0) {
    uVar19 = func_0x00e899f0();
  }
  uVar3 = (undefined4)((ulonglong)uVar19 >> 0x20);
  piStack_128 = piVar15;
  if (*(int *)((int)uVar19 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_130,0x1e);
    (*(code *)*puStack_12c)(uStack_130,uVar3);
    return;
  }
  uVar19 = func_0x00e899f0();
  uStack_134 = 0x10224b;
  uStack_154 = unaff_d8;
  piStack_14c = piVar6;
  piStack_148 = piVar7;
  uStack_144 = uVar3;
  piStack_140 = piVar4;
  piStack_13c = piVar16;
  pppppiStack_138 = &ppppiStack_124;
  if (cRam0141ce74 == '\0') {
    uVar3 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar3;
    cRam0141ce74 = '\x01';
  }
  if (*(int *)((int)uVar19 + 0x24) != 0) {
    uVar3 = func_0x00e97d9c(&uStack_15c,0,*(undefined4 *)PTR_DAT_0127d39c);
    (*(code *)*puStack_158)
              (uVar3,uStack_15c,(int)((ulonglong)uVar19 >> 0x20),extraout_r2,extraout_r3,uStack_130,
               puStack_158);
  }
  return;
}



// void UIManager__LateUpdate (UIManager_o* __this, const MethodInfo* method);
// RVA 0xfd368

void UIManager::LateUpdate(int param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int *piVar8;
  undefined8 *puVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  undefined *unaff_r10;
  int *piVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  int *piStack_f4;
  int ***pppiStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  int *piStack_dc;
  int *piStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  int *piStack_b4;
  uint uStack_b0;
  int iStack_ac;
  int *piStack_a8;
  int iStack_a4;
  int *piStack_a0;
  uint uStack_9c;
  uint uStack_98;
  undefined8 *puStack_94;
  int iStack_90;
  undefined8 *puStack_8c;
  uint uStack_88;
  undefined4 *puStack_84;
  int *piStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 *puStack_58;
  int iStack_54;
  undefined *puStack_50;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141ce70 == '\0') {
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    cRam0141ce70 = '\x01';
  }
  if ((*(int *)(param_1 + 0x1c) != 0) &&
     (UIMesh::RemoveAll(), puVar1 = PTR_DAT_0127d398, *(int *)(param_1 + 0x28) != 0)) {
    iVar11 = 0;
    do {
      func_0x00e97d5c(&iStack_24,0x17);
      iVar4 = (*(code *)*puStack_20)(iStack_24);
      unaff_r10 = puVar1;
      if (iVar4 <= iVar11) {
        if (*(int *)(param_1 + 0x1c) != 0) {
          UIMesh::DoLateUpdate();
          return;
        }
        break;
      }
      if (*(int *)(param_1 + 0x28) == 0) break;
      func_0x00e97d5c(&iStack_24,0x15);
      uVar3 = (*(code *)*puStack_20)(iStack_24,iVar11);
      iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1);
      if (iVar4 == 0) break;
      func_0x00e97d5c(&iStack_24,6,iVar4);
      (*(code *)*puStack_20)(iStack_24);
      if (*(char *)(iVar4 + 0x20) != '\0') {
        func_0x00e97d5c(&iStack_24,5,iVar4);
        (*(code *)*puStack_20)(iStack_24);
      }
      iVar11 = iVar11 + 1;
    } while (*(int *)(param_1 + 0x28) != 0);
  }
  iVar11 = func_0x00e899f0();
  uStack_28 = 0x101449;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar11 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_34,0x1f);
    (*(code *)*puStack_30)(uStack_34);
    return;
  }
  iVar11 = func_0x00e899f0();
  uStack_38 = 0x10146b;
  piVar8 = (int *)0x141ce84;
  iStack_c8 = iVar11;
  iStack_54 = param_1;
  puStack_50 = unaff_r10;
  ppiStack_3c = &piStack_2c;
  if (cRam0141ce84 == '\0') {
    uVar3 = func_0x00e8e844(0x80);
    *(undefined4 *)PTR_DAT_0127d7fc = uVar3;
    uVar3 = func_0x00e8e7f8(0x164);
    *(undefined4 *)PTR_DAT_0127d838 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uVar3 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar3;
    uVar3 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar3;
    uVar3 = func_0x00e8e7f8(0x60);
    *(undefined4 *)PTR_DAT_0127c644 = uVar3;
    uVar3 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x7e);
    *(undefined4 *)PTR_DAT_0127c7a4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x80);
    *(undefined4 *)PTR_DAT_0127d800 = uVar3;
    cRam0141ce84 = '\x01';
  }
  piVar7 = piVar8;
  if (((*(int *)(iVar11 + 0x14) != 0) &&
      (iVar4 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar11 + 0x14),0), iVar4 != 0)) &&
     (UnityEngine.Mesh::Clear(iVar4,0), *(int *)(iVar11 + 0x1c) != 0)) {
    func_0x00e97d5c(&iStack_5c,0x17);
    iVar4 = (*(code *)*puStack_58)(iStack_5c);
    if (iVar4 < 1) {
      return;
    }
    if (*(int *)(iVar11 + 0x20) != 0) {
      func_0x00e97d5c(&iStack_5c,0x1f);
      (*(code *)*puStack_58)(iStack_5c);
      if (*(int *)(iVar11 + 0x1c) != 0) {
        piStack_80 = (int *)0x0;
        puVar16 = (undefined4 *)0x0;
        iVar4 = 0;
        piStack_a0 = (int *)PTR_DAT_0127d838;
        puStack_c4 = (undefined4 *)PTR_DAT_0127c98c;
        piVar10 = (int *)PTR_DAT_0127d838;
        do {
          func_0x00e97d5c(&iStack_5c,0x17);
          iVar5 = (*(code *)*puStack_58)(iStack_5c);
          piVar7 = piVar8;
          if (iVar5 <= iVar4) {
            if (*(int *)(iVar11 + 0x20) != 0) {
              func_0x00e97d5c(&iStack_5c,0x17);
              iVar4 = (*(code *)*puStack_58)(iStack_5c);
              uVar3 = *(undefined4 *)PTR_DAT_0127c898;
              iStack_e0 = iVar4;
              func_0x00e87108(uVar3);
              iVar5 = (int)piStack_80 << 2;
              iStack_b8 = func_0x00e860a0(uVar3,iVar5);
              uVar3 = *(undefined4 *)PTR_DAT_0127cd18;
              func_0x00e87108(uVar3);
              iStack_90 = func_0x00e860a0(uVar3,iVar5);
              uVar3 = *(undefined4 *)PTR_DAT_0127c644;
              func_0x00e87108(uVar3);
              iStack_a4 = func_0x00e860a0(uVar3,iVar5);
              uVar3 = *(undefined4 *)PTR_DAT_0127d7c8;
              func_0x00e87108(uVar3);
              piVar8 = (int *)func_0x00e860a0(uVar3,iVar4);
              uVar3 = *(undefined4 *)PTR_DAT_0127c7a4;
              piStack_b4 = piVar8;
              func_0x00e87108(uVar3);
              piVar7 = (int *)func_0x00e860a0(uVar3,iVar4);
              piStack_d8 = piVar7;
              if (*(int *)(iVar11 + 0x20) == 0) goto LAB_001021f6;
              uVar12 = 0;
              iStack_cc = iStack_b8 + 0x1c;
              iStack_d0 = iStack_90 + 0x18;
              iStack_d4 = iStack_a4 + 0x40;
              piStack_dc = piVar7 + 4;
              piStack_80 = piVar8 + 4;
              puStack_bc = (undefined4 *)PTR_DAT_0127c75c;
              uStack_88 = 0;
              piVar14 = piVar8;
              goto LAB_00101952;
            }
            break;
          }
          if (*(int *)(iVar11 + 0x1c) == 0) break;
          func_0x00e97d5c(&iStack_5c,0x15);
          uVar3 = (*(code *)*puStack_58)(iStack_5c,iVar4);
          piVar8 = (int *)func_0x000ee34c(uVar3,*piVar10);
          piVar7 = piVar8;
          if (piVar8 == (int *)0x0) break;
          if ((char)piVar8[0xe] == '\0') {
            iVar5 = UnityEngine.Object::op_Equality(0,piVar8[0xc],0,0);
            if (iVar5 == 0) goto LAB_00101660;
          }
          else if (piVar8[0xd] != -1) {
LAB_00101660:
            piStack_80 = (int *)((int)piStack_80 + 1);
            if (puVar16 == (undefined4 *)0x0) {
              puVar16 = (undefined4 *)func_0x00e919f4(*puStack_c4);
              System.Collections.ArrayList::_ctor(puVar16,0);
              if (*(int *)(iVar11 + 0x20) == 0) break;
              func_0x00e97d5c(&iStack_5c,0x1e);
              (*(code *)*puStack_58)(iStack_5c,puVar16);
              if (puVar16 == (undefined4 *)0x0) break;
            }
            else {
              func_0x00e97d5c(&iStack_5c,0x15,puVar16);
              uVar3 = (*(code *)*puStack_58)(iStack_5c,0);
              iVar11 = func_0x000ee34c(uVar3,*piVar10);
              if (iVar11 == 0) break;
              iVar11 = func_0x000ee34c(uVar3,*piVar10);
              puStack_84 = puVar16;
              if (*(char *)(iVar11 + 0x38) == '\0') {
                func_0x00e97d5c(&iStack_5c,0x15,puVar16);
                uVar3 = (*(code *)*puStack_58)(iStack_5c,0);
                iVar11 = func_0x000ee34c(uVar3,*piVar10);
                if (iVar11 == 0) break;
                iVar11 = func_0x000ee34c(uVar3,*piVar10);
                puVar6 = (uint *)(iVar11 + 0x30);
                piVar14 = &iStack_5c;
              }
              else {
                iVar11 = Res2DManager::GetInstance();
                if (iVar11 == 0) break;
                piVar14 = *(int **)(iVar11 + 0x34);
                func_0x00e97d5c(&iStack_5c,0x15,puStack_84);
                uVar3 = (*(code *)*puStack_58)(iStack_5c,0);
                iVar11 = func_0x000ee34c(uVar3,*piVar10);
                if ((iVar11 == 0) ||
                   (iVar11 = func_0x000ee34c(uVar3,*piVar10), piVar14 == (int *)0x0)) break;
                uVar12 = *(uint *)(iVar11 + 0x34);
                if ((uint)piVar14[3] <= uVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (piVar14[uVar12 + 4] == 0) break;
                puVar6 = (uint *)(piVar14[uVar12 + 4] + 0xc);
              }
              uVar12 = *puVar6;
              if ((char)piVar8[0xe] == '\0') {
                piVar14 = piVar8 + 0xc;
              }
              else {
                uStack_88 = uVar12;
                iVar11 = Res2DManager::GetInstance();
                piVar13 = &iStack_5c;
                if (iVar11 != 0) {
                  piVar13 = *(int **)(iVar11 + 0x34);
                  piVar14 = piVar10;
                }
                piVar10 = piVar14;
                if (iVar11 == 0 || piVar13 == (int *)0x0) break;
                uVar12 = piVar8[0xd];
                if ((uint)piVar13[3] <= uVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (piVar13[uVar12 + 4] == 0) break;
                piVar14 = (int *)(piVar13[uVar12 + 4] + 0xc);
                uVar12 = uStack_88;
              }
              iVar11 = UnityEngine.Object::op_Inequality(0,uVar12,*piVar14,0);
              puVar16 = puStack_84;
              if (iVar11 != 1) {
                func_0x00e97d5c(&iStack_5c,0x1e,puStack_84);
                (*(code *)*puStack_58)(iStack_5c,piVar8);
                iVar11 = iStack_c8;
                goto LAB_00101844;
              }
              puVar16 = (undefined4 *)func_0x00e919f4(*puStack_c4);
              System.Collections.ArrayList::_ctor(puVar16,0);
              iVar11 = iStack_c8;
              if (*(int *)(iStack_c8 + 0x20) == 0) break;
              func_0x00e97d5c(&iStack_5c,0x1e);
              (*(code *)*puStack_58)(iStack_5c,puVar16);
              if (puVar16 == (undefined4 *)0x0) goto LAB_00102206;
            }
            func_0x00e97d5c(&iStack_5c,0x1e,puVar16);
            (*(code *)*puStack_58)(iStack_5c,piVar8);
          }
LAB_00101844:
          iVar4 = iVar4 + 1;
        } while (*(int *)(iVar11 + 0x1c) != 0);
      }
    }
  }
  goto LAB_001021fa;
LAB_00101952:
  func_0x00e97d5c(&iStack_5c,0x17);
  iVar5 = (*(code *)*puStack_58)(iStack_5c);
  iVar4 = iStack_e0;
  piVar8 = piVar14;
  if (iVar5 <= (int)uVar12) {
    if (*(int *)(iVar11 + 0x24) != iStack_e0) {
      *(int *)(iVar11 + 0x24) = iStack_e0;
      UnityEngine.Object::DestroyImmediate(0,*(undefined4 *)(iVar11 + 0x18),0);
      iVar5 = UnityEngine.Component::get_gameObject(iVar11,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d7fc,0);
      if (iVar5 == 0) goto LAB_001021f6;
      piVar13 = (int *)UnityEngine.GameObject::AddComponent(iVar5,uVar3,0);
      piVar10 = (int *)0x0;
      if ((piVar13 != (int *)0x0) && (*piVar13 == *(int *)PTR_DAT_0127d800)) {
        piVar10 = piVar13;
      }
      *(int **)(iVar11 + 0x18) = piVar10;
    }
    if ((*(int *)(iVar11 + 0x14) != 0) &&
       (iVar5 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar11 + 0x14),0), iVar5 != 0)) {
      UnityEngine.Mesh::set_subMeshCount(iVar5,iVar4,0);
      if ((*(int *)(iVar11 + 0x14) != 0) &&
         (iVar5 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar11 + 0x14),0), iVar5 != 0)) {
        UnityEngine.Mesh::set_vertices(iVar5,iStack_b8,0);
        if ((*(int *)(iVar11 + 0x14) != 0) &&
           (iVar5 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar11 + 0x14),0), iVar5 != 0)) {
          UnityEngine.Mesh::set_uv(iVar5,iStack_90,0);
          if ((*(int *)(iVar11 + 0x14) != 0) &&
             (iVar5 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar11 + 0x14),0), iVar5 != 0)) {
            UnityEngine.Mesh::set_colors(iVar5,iStack_a4,0);
            if (iVar4 < 1) goto LAB_001021e0;
            piVar8 = (int *)0x0;
            goto LAB_001021aa;
          }
        }
      }
    }
    goto LAB_001021f6;
  }
  if (*(int *)(iVar11 + 0x20) == 0) goto LAB_001021f6;
  func_0x00e97d5c(&iStack_5c,0x15);
  uVar3 = (*(code *)*puStack_58)(iStack_5c,uVar12);
  iVar11 = func_0x000ee34c(uVar3,*puStack_c4);
  if (iVar11 == 0) goto LAB_001021f6;
  iStack_ac = iVar11;
  func_0x00e97d5c(&iStack_5c,0x15);
  piVar8 = (int *)(*(code *)*puStack_58)(iStack_5c,0);
  iVar11 = func_0x000ee34c(piVar8,*piVar10);
  if (iVar11 == 0) goto LAB_001021f6;
  iVar11 = func_0x000ee34c(piVar8,*piVar10);
  if (*(char *)(iVar11 + 0x38) == '\0') {
    func_0x00e97d5c(&iStack_5c,0x15,iStack_ac);
    piVar7 = (int *)(*(code *)*puStack_58)(iStack_5c,0);
    iVar11 = func_0x000ee34c(piVar7,*piVar10);
    if (iVar11 == 0) goto LAB_001021fa;
    iVar11 = func_0x000ee34c(piVar7,*piVar10);
    puStack_c0 = (undefined4 *)(iVar11 + 0x30);
  }
  else {
    iVar11 = Res2DManager::GetInstance();
    piVar7 = piVar8;
    if (iVar11 == 0) goto LAB_001021fa;
    iVar4 = *(int *)(iVar11 + 0x34);
    func_0x00e97d5c(&iStack_5c,0x15,iStack_ac);
    piVar7 = (int *)(*(code *)*puStack_58)(iStack_5c,0);
    iVar11 = func_0x000ee34c(piVar7,*piVar10);
    if ((iVar11 == 0) || (iVar11 = func_0x000ee34c(piVar7,*piVar10), iVar4 == 0)) goto LAB_001021fa;
    piVar7 = *(int **)(iVar11 + 0x34);
    if (*(int **)(iVar4 + 0xc) <= piVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = *(int *)(iVar4 + (int)piVar7 * 4 + 0x10);
    if (iVar11 == 0) goto LAB_001021fa;
    puStack_c0 = (undefined4 *)(iVar11 + 0xc);
  }
  piVar8 = piStack_b4;
  puStack_c0 = (undefined4 *)*puStack_c0;
  func_0x00e97d5c(&iStack_5c,0x17,iStack_ac);
  iVar11 = (*(code *)*puStack_58)(iStack_5c);
  if (piVar8 == (int *)0x0) goto LAB_001021fa;
  if ((uint)piVar8[3] <= uVar12) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar3 = *puStack_bc;
  func_0x00e87108(uVar3);
  puVar16 = (undefined4 *)func_0x00e860a0(uVar3,iVar11 * 6);
  if ((puVar16 != (undefined4 *)0x0) &&
     (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*puVar16), iVar4 == 0))
  goto LAB_001021fe;
  uVar3 = *puStack_bc;
  func_0x00e87108(uVar3);
  iVar11 = func_0x00e860a0(uVar3,iVar11 * 6);
  uVar15 = 0;
  piVar14 = (int *)0x0;
  piStack_80[uVar12] = iVar11;
  uVar17 = uStack_88 + 1;
  puStack_84 = (undefined4 *)(iStack_d0 + uStack_88 * 8);
  puStack_8c = (undefined8 *)(iStack_d4 + uStack_88 * 0x10);
  puStack_94 = (undefined8 *)(iStack_cc + uStack_88 * 0xc);
  uStack_b0 = uVar12;
  while( true ) {
    iVar4 = iStack_ac;
    func_0x00e97d5c(&iStack_5c,0x17,iStack_ac);
    iVar5 = (*(code *)*puStack_58)(iStack_5c);
    piVar10 = piStack_a0;
    iVar11 = iStack_c8;
    piVar7 = piStack_d8;
    uStack_88 = uVar17 - 1;
    if (iVar5 <= (int)piVar14) break;
    piStack_a8 = piVar14;
    func_0x00e97d5c(&iStack_5c,0x15,iVar4);
    uVar3 = (*(code *)*puStack_58)(iStack_5c,piVar14);
    iVar4 = func_0x000ee34c(uVar3,*piStack_a0);
    iVar11 = iStack_b8;
    piVar8 = piVar14;
    if (iStack_b8 == 0) goto LAB_001021f6;
    if (*(uint *)(iStack_b8 + 0xc) <= uStack_88) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = puStack_94;
    if (iVar4 == 0) goto LAB_001021f6;
    iVar5 = Sprite::get_Vertices(iVar4);
    piVar8 = (int *)0x0;
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(int *)(iVar5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar18 = *(undefined8 *)(iVar5 + 0x10);
    *(undefined4 *)((int)puVar2 + -4) = *(undefined4 *)(iVar5 + 0x18);
    *(undefined8 *)((int)puVar2 + -0xc) = uVar18;
    if (*(uint *)(iVar11 + 0xc) <= uVar17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = Sprite::get_Vertices(iVar4);
    piVar8 = (int *)0x0;
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar5 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar18 = *(undefined8 *)(iVar5 + 0x1c);
    uStack_98 = uVar17 + 1;
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(iVar5 + 0x24);
    *puVar2 = uVar18;
    if (*(uint *)(iVar11 + 0xc) <= uStack_98) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = Sprite::get_Vertices(iVar4);
    piVar8 = (int *)0x0;
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar5 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar18 = *(undefined8 *)(iVar5 + 0x28);
    uStack_9c = uVar17 + 2;
    *(undefined4 *)((int)puVar2 + 0x14) = *(undefined4 *)(iVar5 + 0x30);
    *(undefined8 *)((int)puVar2 + 0xc) = uVar18;
    if (*(uint *)(iVar11 + 0xc) <= uStack_9c) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar8 = (int *)Sprite::get_Vertices(iVar4);
    if (piVar8 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar8[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar18 = *(undefined8 *)(piVar8 + 0xd);
    *(int *)(puVar2 + 4) = piVar8[0xf];
    puVar2[3] = uVar18;
    if (iStack_90 == 0) goto LAB_001021f6;
    if (*(uint *)(iStack_90 + 0xc) <= uStack_88) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = Sprite::get_UV(iVar4);
    piVar8 = (int *)0x0;
    if (iVar11 == 0) goto LAB_001021f6;
    if (*(int *)(iVar11 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_e8 = *(int *)(iVar11 + 0x18);
    uStack_e4 = 0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_64,0,*(undefined4 *)(iVar11 + 0x10),*(undefined4 *)(iVar11 + 0x14));
    puStack_84[-2] = uStack_64;
    puStack_84[-1] = uStack_60;
    if (*(uint *)(iStack_90 + 0xc) <= uVar17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = Sprite::get_UV(iVar4);
    piVar8 = (int *)0x0;
    if (iVar11 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar11 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_e8 = *(int *)(iVar11 + 0x24);
    uStack_e4 = 0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_6c,0,*(undefined4 *)(iVar11 + 0x1c),*(undefined4 *)(iVar11 + 0x20));
    *puStack_84 = uStack_6c;
    puStack_84[1] = uStack_68;
    if (*(uint *)(iStack_90 + 0xc) <= uStack_98) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = Sprite::get_UV(iVar4);
    piVar8 = (int *)0x0;
    if (iVar11 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar11 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_e8 = *(int *)(iVar11 + 0x30);
    uStack_e4 = 0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_74,0,*(undefined4 *)(iVar11 + 0x28),*(undefined4 *)(iVar11 + 0x2c));
    puStack_84[2] = uStack_74;
    puStack_84[3] = uStack_70;
    if (*(uint *)(iStack_90 + 0xc) <= uStack_9c) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar8 = (int *)Sprite::get_UV(iVar4);
    if (piVar8 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar8[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_e8 = piVar8[0xf];
    uStack_e4 = 0;
    UnityEngine.Vector2::op_Implicit(&uStack_7c,0,piVar8[0xd],piVar8[0xe]);
    iVar11 = iStack_a4;
    puStack_84[4] = uStack_7c;
    puStack_84[5] = uStack_78;
    if (iStack_a4 == 0) goto LAB_001021f6;
    if (*(uint *)(iStack_a4 + 0xc) <= uStack_88) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = puStack_8c;
    uVar12 = uStack_b0;
    puVar9 = (undefined8 *)(iVar4 + 0x50);
    uVar18 = *(undefined8 *)(iVar4 + 0x58);
    puStack_8c[-6] = *puVar9;
    puStack_8c[-5] = uVar18;
    if (*(uint *)(iVar11 + 0xc) <= uVar17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar18 = *(undefined8 *)(iVar4 + 0x58);
    puVar2[-4] = *puVar9;
    puVar2[-3] = uVar18;
    if (*(uint *)(iVar11 + 0xc) <= uStack_98) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar18 = *(undefined8 *)(iVar4 + 0x58);
    puVar2[-2] = *puVar9;
    puVar2[-1] = uVar18;
    iStack_a4 = iVar11;
    if (*(uint *)(iVar11 + 0xc) <= uStack_9c) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar7 = piStack_a0;
    piVar8 = piStack_b4;
    uVar18 = *(undefined8 *)(iVar4 + 0x58);
    *puVar2 = *puVar9;
    puVar2[1] = uVar18;
    if ((uint)piStack_b4[3] <= uVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puStack_8c = puVar2;
    if (((*(byte *)(*piVar7 + 0xad) & 1) != 0) && (*(int *)(*piVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar11 = Sprite::get_Triangles();
    if (iVar11 == 0) goto LAB_001021f6;
    if (*(int *)(iVar11 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_80[uVar12];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar4 + 0xc) <= uVar15) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_80[uVar12];
    }
    *(uint *)(iVar4 + uVar15 * 4 + 0x10) = *(int *)(iVar11 + 0x10) + uVar17 + -1;
    if ((uint)piVar8[3] <= uVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = Sprite::get_Triangles();
    if (iVar11 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar11 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_80[uVar12];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar4 + 0xc) <= uVar15 + 1) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_80[uVar12];
    }
    *(uint *)(iVar4 + uVar15 * 4 + 0x14) = *(int *)(iVar11 + 0x14) + uVar17 + -1;
    if ((uint)piVar8[3] <= uVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = Sprite::get_Triangles();
    if (iVar11 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar11 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_80[uVar12];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar4 + 0xc) <= uVar15 + 2) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_80[uVar12];
    }
    *(uint *)(iVar4 + uVar15 * 4 + 0x18) = *(int *)(iVar11 + 0x18) + uVar17 + -1;
    if ((uint)piVar8[3] <= uVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = Sprite::get_Triangles();
    if (iVar11 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar11 + 0xc) < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_80[uVar12];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar4 + 0xc) <= uVar15 + 3) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_80[uVar12];
    }
    *(uint *)(iVar4 + uVar15 * 4 + 0x1c) = *(int *)(iVar11 + 0x1c) + uVar17 + -1;
    if ((uint)piVar8[3] <= uVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = Sprite::get_Triangles();
    if (iVar11 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar11 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_80[uVar12];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar4 + 0xc) <= uVar15 + 4) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_80[uVar12];
    }
    *(uint *)(iVar4 + uVar15 * 4 + 0x20) = *(int *)(iVar11 + 0x20) + uVar17 + -1;
    if ((uint)piVar8[3] <= uVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = Sprite::get_Triangles();
    if (iVar11 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar11 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = piStack_80[uVar12];
    if (iVar4 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar4 + 0xc) <= uVar15 + 5) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = piStack_80[uVar12];
    }
    iVar5 = uVar15 * 4;
    uVar15 = uVar15 + 6;
    iVar11 = *(int *)(iVar11 + 0x24) + uVar17;
    uVar17 = uVar17 + 4;
    *(int *)(iVar4 + iVar5 + 0x24) = iVar11 + -1;
    piVar14 = (int *)((int)piStack_a8 + 1);
    puStack_94 = puStack_94 + 6;
    puStack_84 = puStack_84 + 8;
    puStack_8c = puStack_8c + 8;
  }
  if (piStack_d8 == (int *)0x0) goto LAB_001021f6;
  if ((uint)piStack_d8[3] <= uStack_b0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar16 = puStack_c0;
  if ((puStack_c0 != (undefined4 *)0x0) &&
     (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puStack_c0), iVar4 == 0))
  goto LAB_001021fe;
  piStack_dc[uStack_b0] = (int)puVar16;
  uVar12 = uStack_b0 + 1;
  piVar14 = piVar8;
  if (*(int *)(iVar11 + 0x20) == 0) goto LAB_001021f6;
  goto LAB_00101952;
  while( true ) {
    if ((int *)piVar14[3] <= piVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (iVar5 == 0) goto LAB_001021f6;
    UnityEngine.Mesh::SetTriangles(iVar5,piStack_80[(int)piVar8],piVar8,0);
    piVar8 = (int *)((int)piVar8 + 1);
    if (iVar4 <= (int)piVar8) break;
LAB_001021aa:
    if ((*(int *)(iVar11 + 0x14) == 0) ||
       (iVar5 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar11 + 0x14),0), piVar14 == (int *)0x0))
    goto LAB_001021f6;
  }
LAB_001021e0:
  if (*(int *)(iVar11 + 0x18) != 0) {
    UnityEngine.Renderer::set_materials(*(int *)(iVar11 + 0x18),piVar7,0);
    return;
  }
LAB_001021f6:
  func_0x00e899f0();
  piVar7 = piVar8;
LAB_001021fa:
  piVar8 = piVar7;
  func_0x00e899f0();
LAB_001021fe:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_00102206:
  uVar18 = func_0x00e899f0();
  uStack_ec = 0x10220b;
  iVar11 = *(int *)((int)uVar18 + 0x1c);
  uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),iVar11);
  pppiStack_f0 = &ppiStack_3c;
  if (iVar11 == 0) {
    uVar18 = func_0x00e899f0();
  }
  piStack_f4 = piVar8;
  if (*(int *)((int)uVar18 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_fc,0x1e);
    (*(code *)*puStack_f8)(uStack_fc,(int)((ulonglong)uVar18 >> 0x20));
    return;
  }
  uVar18 = func_0x00e899f0();
  if (cRam0141ce74 == '\0') {
    uVar3 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar3;
    cRam0141ce74 = '\x01';
  }
  if (*(int *)((int)uVar18 + 0x24) != 0) {
    uVar3 = func_0x00e97d9c(&uStack_128,0,*(undefined4 *)PTR_DAT_0127d39c);
    (*(code *)*puStack_124)
              (uVar3,uStack_128,(int)((ulonglong)uVar18 >> 0x20),extraout_r2,extraout_r3,uStack_fc,
               puStack_124);
  }
  return;
}



// void UIManager__DrawSprite (UIManager_o* __this, UISpriteX_o* sprite, const MethodInfo* method);
// RVA 0xfe20c

void UIManager::DrawSprite(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar3;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 == 0) {
    uVar3 = func_0x00e899f0();
    param_2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar1 = (int)uVar3;
  }
  if (*(int *)(iVar1 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_14,0x1e);
    (*(code *)*puStack_10)(uStack_14,param_2);
    return;
  }
  uVar3 = func_0x00e899f0();
  if (cRam0141ce74 == '\0') {
    uVar2 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar2;
    cRam0141ce74 = '\x01';
  }
  if (*(int *)((int)uVar3 + 0x24) != 0) {
    uVar2 = func_0x00e97d9c(&uStack_40,0,*(undefined4 *)PTR_DAT_0127d39c);
    (*(code *)*puStack_3c)
              (uVar2,uStack_40,(int)((ulonglong)uVar3 >> 0x20),extraout_r2,extraout_r3,uStack_14,
               puStack_3c);
  }
  return;
}



// void UIManager__SendEvent (UIManager_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0xfe24c

void UIManager::SendEvent
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141ce74 == '\0') {
    uVar1 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar1;
    cRam0141ce74 = '\x01';
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = func_0x00e97d9c(&uStack_2c,0,*(undefined4 *)PTR_DAT_0127d39c);
    (*(code *)*puStack_28)(uVar1,uStack_2c,param_2,param_3,param_4,param_5,puStack_28);
  }
  return;
}



