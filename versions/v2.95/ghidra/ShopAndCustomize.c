// ShopAndCustomize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ShopAndCustomize___ctor (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x25f878

void ShopAndCustomize::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141eca4 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141eca4 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void ShopAndCustomize___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x25f8d0

void ShopAndCustomize::_cctor(void)

{
  int iVar1;
  
  if (cRam0141eca8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127eed0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x2b4);
    *(int *)PTR_DAT_0127eed0 = iVar1;
    cRam0141eca8 = '\x01';
  }
  *(undefined1 *)(*(int *)(iVar1 + 0x50) + 1) = 1;
  return;
}



// void ShopAndCustomize__Awake (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x25f918

void ShopAndCustomize::Awake(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141ecac == '\0') {
    uVar1 = func_0x00e8e7f8(0x45c);
    *(undefined4 *)PTR_DAT_0127f5b4 = uVar1;
    uVar1 = func_0x00e8e7f8(0x389);
    *(undefined4 *)PTR_DAT_0127ed1c = uVar1;
    uVar1 = func_0x00e8e7f8(0x3c4);
    *(undefined4 *)PTR_DAT_0127eef0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3a5);
    *(undefined4 *)PTR_DAT_0127ee54 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3b9);
    *(undefined4 *)PTR_DAT_0127eeac = uVar1;
    uVar1 = func_0x00e8e7f8(0x3b8);
    *(undefined4 *)PTR_DAT_0127ee98 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3d7);
    *(undefined4 *)PTR_DAT_0127ee48 = uVar1;
    uVar1 = func_0x00e8e7f8(0x39b);
    *(undefined4 *)PTR_DAT_0127ed84 = uVar1;
    cRam0141ecac = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f5b4);
  UIUtil::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ed1c);
  CustomizeUI::_ctor(uVar1,param_1,0);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eef0);
  StoreUI::_ctor(uVar1,param_1,0);
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee54);
  MakePackageUI::_ctor(uVar1,param_1,0);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eeac);
  PropsStoreUI::_ctor(uVar1,param_1,0);
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee98);
  OptionsUI::_ctor(uVar1,param_1,0);
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee48);
  LoadingUI::_ctor(uVar1,param_1,0);
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ed84);
  ExtraUI::_ctor(uVar1,param_1,0);
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  return;
}



// void ShopAndCustomize__Start (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x25fad4

uint ShopAndCustomize::Start(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint extraout_r1;
  undefined4 extraout_r2;
  undefined *puVar7;
  undefined4 uVar8;
  undefined *unaff_r6;
  undefined *unaff_r8;
  int *unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  int ***pppiVar12;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  int iStack_c0;
  int **ppiStack_bc;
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
  undefined4 uStack_84;
  undefined4 *puStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined *puStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  uVar8 = 0x141ecb0;
  if (cRam0141ecb0 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2b4);
    *(undefined4 *)PTR_DAT_0127eed0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar1;
    uVar1 = func_0x00e8f1d0(0x502);
    *(undefined4 *)PTR_DAT_0127f1e0 = uVar1;
    cRam0141ecb0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 != 0) {
    uVar8 = 0;
    GameApp::ClearGameWorld(iVar2,0);
    InitUIManager(param_1);
    unaff_r6 = PTR_DAT_0127eed0;
    iVar2 = *(int *)PTR_DAT_0127eed0;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)unaff_r6;
    }
    *(undefined1 *)(param_1 + 0x16) = **(undefined1 **)(iVar2 + 0x50);
    uStack_60 = 1;
    uStack_5c = 0;
    UIStateManager::FrGoToPhase(param_1,0,0,1);
    unaff_r8 = PTR_DAT_0127cf60;
    param_1 = (int *)UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
    iVar2 = UnityEngine.Camera::get_mainCamera(0,0);
    if (iVar2 != 0) {
      unaff_r6 = (undefined *)0x0;
      iVar2 = UnityEngine.Component::get_transform(iVar2,0);
      uStack_28 = 0;
      uStack_2c = 0;
      iStack_24 = 0;
      uStack_60 = 0;
      UnityEngine.Vector3::_ctor(&uStack_2c,0xbf000000,0x3f800000,0);
      uVar8 = 0;
      if (iVar2 != 0) {
        uStack_60 = 0;
        UnityEngine.Transform::set_position(iVar2,uStack_2c,uStack_28,iStack_24);
        uVar3 = UnityEngine.Object::op_Equality(0,param_1,0,0);
        if (uVar3 != 1) {
          return uVar3;
        }
        unaff_r11 = 0;
        piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127f1e0,0);
        unaff_r10 = (int *)0x0;
        if (piVar4 != (int *)0x0) {
          if (*piVar4 != *(int *)PTR_DAT_0127c750) {
            piVar4 = (int *)0x0;
          }
          unaff_r10 = piVar4;
        }
        uStack_34 = 0;
        uStack_38 = 0;
        uStack_30 = 0;
        uStack_60 = 0;
        UnityEngine.Vector3::_ctor(&uStack_38,0xbf000000,0x3f800000,0);
        UnityEngine.Quaternion::get_identity(&uStack_48,0,0);
        uVar8 = uStack_30;
        uStack_60 = uStack_30;
        uStack_5c = uStack_48;
        uStack_58 = uStack_44;
        puStack_54 = puStack_40;
        uStack_50 = uStack_3c;
        uStack_4c = 0;
        param_1 = (int *)UnityEngine.Object::Instantiate(0,unaff_r10,uStack_38,uStack_34);
        unaff_r6 = puStack_40;
        if (((param_1 != (int *)0x0) && (*param_1 == *(int *)PTR_DAT_0127c750)) &&
           (param_1 != (int *)0x0)) {
          UnityEngine.Object::set_name(param_1,*(undefined4 *)unaff_r8,0);
          uVar3 = UnityEngine.Object::DontDestroyOnLoad(0,param_1,0);
          return uVar3;
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_64 = 0x263d03;
  iVar2 = 0x141ecb4;
  piStack_7c = unaff_r10;
  uStack_78 = unaff_r11;
  piStack_74 = param_1;
  uStack_70 = uVar8;
  puStack_6c = unaff_r6;
  piStack_68 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ecb4 == '\0') {
    uVar8 = func_0x00e8e7f8(0x3cb);
    *(undefined4 *)PTR_DAT_0127efa0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x501);
    *(undefined4 *)PTR_DAT_0127f1dc = uVar8;
    cRam0141ecb4 = '\x01';
  }
  iVar6 = Res2DManager::GetInstance(0,0);
  if (iVar6 == 0) {
LAB_00263ef2:
    func_0x00e899f0();
LAB_00263ef6:
    *(int *)(iVar5 + 0x24) = iVar2;
  }
  else {
    Res2DManager::Init(iVar6,0x16,0);
    iVar6 = UnityEngine.Component::get_gameObject(iVar5,0);
    if (iVar6 == 0) goto LAB_00263ef2;
    iVar2 = 0;
    piVar4 = (int *)UnityEngine.GameObject::AddComponent(iVar6,*(undefined4 *)PTR_DAT_0127f1dc,0);
    if (piVar4 == (int *)0x0) goto LAB_00263ef6;
    unaff_r6 = (undefined *)(uint)*(byte *)(*piVar4 + 0xa8);
    puVar7 = (undefined *)(uint)*(byte *)(*(int *)PTR_DAT_0127efa0 + 0xa8);
    if ((unaff_r6 < puVar7) ||
       (*(int *)(*(int *)(*piVar4 + 0x58) + (int)puVar7 * 4 + -4) != *(int *)PTR_DAT_0127efa0))
    goto LAB_00263ef6;
    *(int **)(iVar5 + 0x24) = piVar4;
    if (piVar4 != (int *)0x0) {
      uStack_b4 = 0;
      UIManager::SetParameter(piVar4,0x18,1,0);
      if (*(int *)(iVar5 + 0x24) != 0) {
        UIManager::SetUIHandler(*(int *)(iVar5 + 0x24),iVar5,0);
        uVar8 = UIStateManager::GetPopup(iVar5,0);
        *(undefined4 *)(iVar5 + 0x28) = uVar8;
        iVar6 = Res2DManager::GetInstance(0,0);
        if (iVar6 != 0) {
          iVar2 = *(int *)(iVar6 + 0x1c);
        }
        if (iVar6 != 0 && iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r6 = *(undefined **)(iVar2 + 0x68);
          iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(iVar2,0);
          if (iVar2 != 0) {
            uStack_b4 = 0;
            UIImage::AddObject(iVar2,unaff_r6,0,0);
            UIImage::GetObjectRect(&uStack_94,iVar2,0);
            uStack_b4 = uStack_88;
            uStack_b0 = 0;
            UIImage::set_Rect(iVar2,uStack_94,uStack_90,uStack_8c);
            UnityEngine.Color::get_black(&uStack_a4,0,0);
            uStack_b4 = uStack_98;
            uStack_b0 = 0;
            UIImage::SetColor(iVar2,uStack_a4,uStack_a0,uStack_9c);
            unaff_r6 = (undefined *)UnityEngine.Screen::get_width(0,0);
            uVar8 = UnityEngine.Screen::get_height(0,0);
            uVar9 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
            uStack_a8 = 0;
            uVar10 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
            uStack_ac = 0;
            UnityEngine.Vector2::_ctor(&uStack_ac,(int)uVar9,(int)uVar10,0);
            UIImage::SetSize(iVar2,uStack_ac,uStack_a8,0);
            if (*(int *)(iVar5 + 0x24) != 0) {
              func_0x00e97d5c(&uStack_84,6);
              uVar3 = (*(code *)*puStack_80)(uStack_84,iVar2);
              return uVar3;
            }
          }
        }
      }
      goto LAB_00263ef2;
    }
  }
  uVar11 = func_0x00e899f0();
  uVar3 = (uint)(uVar11 >> 0x20);
  iVar6 = (int)uVar11;
  uStack_b8 = 0x263efd;
  pppiVar12 = &ppiStack_bc;
  iStack_c0 = iVar5;
  ppiStack_bc = &piStack_68;
  if (uVar11 < 0x600000000) {
LAB_00263f2a:
                    /* WARNING: Could not recover jumptable at 0x00263f2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(&UNK_00263f2e + (uint)(byte)(&UNK_00263f2e)[uVar3] * 2))();
    return uVar3;
  }
  if ((uVar3 & 0xfffffffe) == 6) {
    return 6;
  }
  if (uVar3 == 8) {
    iVar5 = *(int *)(iVar6 + 0x44);
  }
  else {
    if (uVar3 == 10) {
      if (*(int *)(iVar6 + 0x40) == 0) {
        func_0x00e899f0();
        uVar3 = extraout_r1;
        goto LAB_00263f2a;
      }
      goto LAB_00264062;
    }
    if (uVar3 != 0xb) {
      return uVar3 & 0xfffffffe;
    }
    iVar5 = *(int *)(iVar6 + 0x4c);
  }
  if (((iVar5 == 0) && (func_0x00e899f0(), *(int *)(iVar6 + 0x48) == 0)) &&
     ((func_0x00e899f0(), *(int *)(iVar6 + 0x34) == 0 &&
      ((func_0x00e899f0(), *(int *)(iVar6 + 0x38) == 0 &&
       (func_0x00e899f0(), *(int *)(iVar6 + 0x3c) == 0)))))) {
    uVar9 = func_0x00e899f0();
    uVar8 = 0x26407b;
    iVar5 = Res2DManager::GetInstance(0,0);
    if (iVar5 == 0) {
      iVar2 = func_0x00e899f0();
      return *(uint *)(iVar2 + 0x34);
    }
    Res2DManager::LoadResInit(iVar5,(int)((ulonglong)uVar9 >> 0x20),extraout_r2,0);
    uVar3 = UIStateManager::FrGoToPhase
                      ((int)uVar9,1,0,1,0,0,unaff_r8,iVar6,iVar2,unaff_r6,pppiVar12,uVar8);
    return uVar3;
  }
LAB_00264062:
  func_0x00e97d5c(&uStack_c8,5);
  uVar3 = (*(code *)*puStack_c4)(uStack_c8);
  return uVar3;
}



// void ShopAndCustomize__InitUIManager (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x25fd04

uint ShopAndCustomize::InitUIManager(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint extraout_r1;
  int iVar5;
  undefined4 extraout_r2;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  int iStack_60;
  int iStack_5c;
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
  
  iVar5 = (int)register0x00000054 + -8;
  iVar7 = 0x141ecb4;
  if (cRam0141ecb4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3cb);
    *(undefined4 *)PTR_DAT_0127efa0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar1;
    uVar1 = func_0x00e8f1d0(0x501);
    *(undefined4 *)PTR_DAT_0127f1dc = uVar1;
    cRam0141ecb4 = '\x01';
  }
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 == 0) {
LAB_00263ef2:
    func_0x00e899f0();
LAB_00263ef6:
    *(int *)(param_1 + 0x24) = iVar7;
  }
  else {
    Res2DManager::Init(iVar2,0x16,0);
    iVar2 = UnityEngine.Component::get_gameObject(param_1,0);
    if (iVar2 == 0) goto LAB_00263ef2;
    iVar7 = 0;
    piVar3 = (int *)UnityEngine.GameObject::AddComponent(iVar2,*(undefined4 *)PTR_DAT_0127f1dc,0);
    if (piVar3 == (int *)0x0) goto LAB_00263ef6;
    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127efa0 + 0xa8);
    if ((*(byte *)(*piVar3 + 0xa8) < uVar6) ||
       (*(int *)(*(int *)(*piVar3 + 0x58) + uVar6 * 4 + -4) != *(int *)PTR_DAT_0127efa0))
    goto LAB_00263ef6;
    *(int **)(param_1 + 0x24) = piVar3;
    if (piVar3 != (int *)0x0) {
      uStack_54 = 0;
      UIManager::SetParameter(piVar3,0x18,1,0);
      if (*(int *)(param_1 + 0x24) != 0) {
        UIManager::SetUIHandler(*(int *)(param_1 + 0x24),param_1,0);
        uVar1 = UIStateManager::GetPopup(param_1,0);
        *(undefined4 *)(param_1 + 0x28) = uVar1;
        iVar2 = Res2DManager::GetInstance(0,0);
        if (iVar2 != 0) {
          iVar7 = *(int *)(iVar2 + 0x1c);
        }
        if (iVar2 != 0 && iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar1 = *(undefined4 *)(iVar7 + 0x68);
          iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(iVar7,0);
          if (iVar7 != 0) {
            uStack_54 = 0;
            UIImage::AddObject(iVar7,uVar1,0,0);
            UIImage::GetObjectRect(&uStack_34,iVar7,0);
            uStack_54 = uStack_28;
            uStack_50 = 0;
            UIImage::set_Rect(iVar7,uStack_34,uStack_30,uStack_2c);
            UnityEngine.Color::get_black(&uStack_44,0,0);
            uStack_54 = uStack_38;
            uStack_50 = 0;
            UIImage::SetColor(iVar7,uStack_44,uStack_40,uStack_3c);
            uVar1 = UnityEngine.Screen::get_width(0,0);
            uVar4 = UnityEngine.Screen::get_height(0,0);
            uVar8 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
            uStack_48 = 0;
            uVar9 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
            uStack_4c = 0;
            UnityEngine.Vector2::_ctor(&uStack_4c,(int)uVar8,(int)uVar9,0);
            UIImage::SetSize(iVar7,uStack_4c,uStack_48,0);
            if (*(int *)(param_1 + 0x24) != 0) {
              func_0x00e97d5c(&uStack_24,6);
              uVar6 = (*(code *)*uStack_20)(uStack_24,iVar7);
              return uVar6;
            }
          }
        }
      }
      goto LAB_00263ef2;
    }
  }
  uVar10 = func_0x00e899f0();
  uVar6 = (uint)(uVar10 >> 0x20);
  iVar7 = (int)uVar10;
  uStack_58 = 0x263efd;
  iStack_60 = param_1;
  iStack_5c = iVar5;
  if (uVar10 < 0x600000000) {
LAB_00263f2a:
                    /* WARNING: Could not recover jumptable at 0x00263f2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)(&UNK_00263f2e + (uint)(byte)(&UNK_00263f2e)[uVar6] * 2))();
    return uVar6;
  }
  if ((uVar6 & 0xfffffffe) == 6) {
    return 6;
  }
  if (uVar6 == 8) {
    iVar5 = *(int *)(iVar7 + 0x44);
  }
  else {
    if (uVar6 == 10) {
      if (*(int *)(iVar7 + 0x40) == 0) {
        func_0x00e899f0();
        uVar6 = extraout_r1;
        goto LAB_00263f2a;
      }
      goto LAB_00264062;
    }
    if (uVar6 != 0xb) {
      return uVar6 & 0xfffffffe;
    }
    iVar5 = *(int *)(iVar7 + 0x4c);
  }
  if ((((iVar5 == 0) && (func_0x00e899f0(), *(int *)(iVar7 + 0x48) == 0)) &&
      (func_0x00e899f0(), *(int *)(iVar7 + 0x34) == 0)) &&
     ((func_0x00e899f0(), *(int *)(iVar7 + 0x38) == 0 &&
      (func_0x00e899f0(), *(int *)(iVar7 + 0x3c) == 0)))) {
    uVar8 = func_0x00e899f0();
    iVar5 = Res2DManager::GetInstance(0,0);
    if (iVar5 == 0) {
      iVar5 = func_0x00e899f0();
      return *(uint *)(iVar5 + 0x34);
    }
    Res2DManager::LoadResInit(iVar5,(int)((ulonglong)uVar8 >> 0x20),extraout_r2,0);
    uVar6 = UIStateManager::FrGoToPhase((int)uVar8,1,0,1,0,0);
    return uVar6;
  }
LAB_00264062:
  func_0x00e97d5c(&uStack_68,5);
  uVar6 = (*(code *)*puStack_64)(uStack_68);
  return uVar6;
}



// void ShopAndCustomize__FrInit (ShopAndCustomize_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x25fefc

uint ShopAndCustomize::FrInit(int param_1,uint param_2)

{
  uint uVar1;
  uint extraout_r1;
  int iVar2;
  undefined4 extraout_r2;
  undefined8 uVar3;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (param_2 < 6) {
LAB_00263f2a:
                    /* WARNING: Could not recover jumptable at 0x00263f2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)(&UNK_00263f2e + (uint)(byte)(&UNK_00263f2e)[param_2] * 2))();
    return uVar1;
  }
  if ((param_2 & 0xfffffffe) == 6) {
    return 6;
  }
  if (param_2 == 8) {
    iVar2 = *(int *)(param_1 + 0x44);
  }
  else {
    if (param_2 == 10) {
      if (*(int *)(param_1 + 0x40) == 0) {
        func_0x00e899f0();
        param_2 = extraout_r1;
        goto LAB_00263f2a;
      }
      goto LAB_00264062;
    }
    if (param_2 != 0xb) {
      return param_2 & 0xfffffffe;
    }
    iVar2 = *(int *)(param_1 + 0x4c);
  }
  if ((((iVar2 == 0) && (func_0x00e899f0(), *(int *)(param_1 + 0x48) == 0)) &&
      (func_0x00e899f0(), *(int *)(param_1 + 0x34) == 0)) &&
     ((func_0x00e899f0(), *(int *)(param_1 + 0x38) == 0 &&
      (func_0x00e899f0(), *(int *)(param_1 + 0x3c) == 0)))) {
    uVar3 = func_0x00e899f0();
    iVar2 = Res2DManager::GetInstance(0,0);
    if (iVar2 == 0) {
      iVar2 = func_0x00e899f0();
      return *(uint *)(iVar2 + 0x34);
    }
    Res2DManager::LoadResInit(iVar2,(int)((ulonglong)uVar3 >> 0x20),extraout_r2,0);
    uVar1 = UIStateManager::FrGoToPhase((int)uVar3,1,0,1,0,0);
    return uVar1;
  }
LAB_00264062:
  func_0x00e97d5c(&uStack_14,5);
  uVar1 = (*(code *)*puStack_10)(uStack_14);
  return uVar1;
}



// void ShopAndCustomize__StartLoading (ShopAndCustomize_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x26007c

undefined4 ShopAndCustomize::StartLoading(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Res2DManager::GetInstance(0,0);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
    return *(undefined4 *)(iVar1 + 0x34);
  }
  Res2DManager::LoadResInit(iVar1,param_2,param_3,0);
  uVar2 = UIStateManager::FrGoToPhase(param_1,1,0,1,0,0);
  return uVar2;
}



// CustomizeUI_o* ShopAndCustomize__GetCustomizeUI (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x2600c4

undefined4 ShopAndCustomize::GetCustomizeUI(int param_1)

{
  return *(undefined4 *)(param_1 + 0x34);
}



// AdsUI_o* ShopAndCustomize__GetAds (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x2600c8

ulonglong ShopAndCustomize::GetAds(int param_1)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar2 = UIStateManager::FrGetCurrentPhase(param_1,0);
  uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
  if ((int)uVar2 == 3) {
    if (*(int *)(param_1 + 0x34) != 0) {
      return (ulonglong)*(uint *)(*(int *)(param_1 + 0x34) + 0xd0);
    }
  }
  else {
    uVar2 = UIStateManager::FrGetCurrentPhase(param_1,0);
    uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
    if (((int)uVar2 == 4) && (*(int *)(param_1 + 0x38) != 0)) {
      return (ulonglong)*(uint *)(*(int *)(param_1 + 0x38) + 0xc4);
    }
  }
  return (ulonglong)uVar1 << 0x20;
}



// void ShopAndCustomize__FrClose (ShopAndCustomize_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x260108

uint ShopAndCustomize::FrClose(uint param_1,uint param_2)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint extraout_r1;
  int iVar6;
  ulonglong uVar7;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (param_2 < 6) {
LAB_0026412a:
                    /* WARNING: Could not recover jumptable at 0x0026412a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)(&UNK_0026412e + (uint)(byte)(&UNK_0026412e)[param_2] * 2))();
    return uVar2;
  }
  if ((param_2 & 0xfffffffe) == 6) {
    return param_1;
  }
  if (param_2 == 8) {
    iVar6 = *(int *)(param_1 + 0x44);
  }
  else {
    if (param_2 == 10) {
      if (*(int *)(param_1 + 0x40) == 0) {
        func_0x00e899f0();
        param_2 = extraout_r1;
        goto LAB_0026412a;
      }
      goto LAB_00264164;
    }
    if (param_2 != 0xb) {
      return param_1;
    }
    iVar6 = *(int *)(param_1 + 0x4c);
  }
  if ((((iVar6 != 0) || (iVar6 = func_0x00e899f0(), *(int *)(iVar6 + 0x34) != 0)) ||
      (iVar6 = func_0x00e899f0(), *(int *)(iVar6 + 0x38) != 0)) ||
     (iVar6 = func_0x00e899f0(), *(int *)(iVar6 + 0x3c) != 0)) {
LAB_00264164:
    func_0x00e97d5c(&uStack_10,6);
    uVar2 = (*(code *)*puStack_c)(uStack_10);
    return uVar2;
  }
  uVar7 = func_0x00e899f0();
  uVar2 = (uint)(uVar7 >> 0x20);
  iVar6 = (int)uVar7;
  if (cRam0141ecb8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2b4);
    *(undefined4 *)PTR_DAT_0127eed0 = uVar3;
    cRam0141ecb8 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
    iVar4 = GameMode::IsMultiPlayer(iVar4,0);
    if (iVar4 == 1) {
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 == 0) goto LAB_0026440e;
      iVar4 = GameApp::GetNetworkManager(iVar4,0);
      if (((iVar4 != 0) && (iVar5 = NetworkManager::get_IsDisconnected(iVar4,0), iVar5 == 0)) &&
         (iVar5 = NetworkManager::IsConnected(iVar4,0), iVar5 == 1)) {
        NetworkManager::ProcessReceivedPackets(iVar4,0);
        iVar4 = TimeManager::GetInstance(0,0);
        if (iVar4 == 0) goto LAB_0026440e;
        TimeManager::Loop(iVar4,0);
      }
    }
    if (uVar7 < 0x600000000) {
LAB_002642a0:
                    /* WARNING: Could not recover jumptable at 0x002642a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*(code *)(&UNK_002642aa + uVar2 * 4))();
      return uVar2;
    }
    if ((uVar2 & 0xfffffffe) == 6) {
      return 6;
    }
    if (uVar2 == 8) {
      iVar6 = *(int *)(iVar6 + 0x44);
    }
    else {
      if (uVar2 == 10) {
        if (*(int *)(iVar6 + 0x40) == 0) {
          func_0x00e899f0();
          goto LAB_002642a0;
        }
        goto LAB_002643aa;
      }
      if (uVar2 != 0xb) {
        return uVar2 & 0xfffffffe;
      }
      iVar6 = *(int *)(iVar6 + 0x4c);
    }
    if (iVar6 != 0) {
LAB_002643aa:
      func_0x00e97d5c(&uStack_2c,7);
      uVar2 = (*(code *)*puStack_28)(uStack_2c);
      return uVar2;
    }
  }
LAB_0026440e:
  func_0x00e899f0();
  func_0x00e899f0();
  if (cRam0141edb0 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar6 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar6;
    cRam0141edb0 = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)PTR_DAT_0127ccd8;
  }
  return (uint)*(byte *)(*(int *)(iVar6 + 0x50) + 0x2b4);
}



// void ShopAndCustomize__FrUpdate (ShopAndCustomize_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x26017c

uint ShopAndCustomize::FrUpdate(int param_1,uint param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141ecb8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2b4);
    *(undefined4 *)PTR_DAT_0127eed0 = uVar2;
    cRam0141ecb8 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if ((iVar3 != 0) && (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 != 0)) {
    iVar3 = GameMode::IsMultiPlayer(iVar3,0);
    if (iVar3 == 1) {
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if (iVar3 == 0) goto LAB_0026440e;
      iVar3 = GameApp::GetNetworkManager(iVar3,0);
      if (((iVar3 != 0) && (iVar4 = NetworkManager::get_IsDisconnected(iVar3,0), iVar4 == 0)) &&
         (iVar4 = NetworkManager::IsConnected(iVar3,0), iVar4 == 1)) {
        NetworkManager::ProcessReceivedPackets(iVar3,0);
        iVar3 = TimeManager::GetInstance(0,0);
        if (iVar3 == 0) goto LAB_0026440e;
        TimeManager::Loop(iVar3,0);
      }
    }
    if (param_2 < 6) {
LAB_002642a0:
                    /* WARNING: Could not recover jumptable at 0x002642a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*(code *)(&UNK_002642aa + param_2 * 4))();
      return uVar5;
    }
    if ((param_2 & 0xfffffffe) == 6) {
      return 6;
    }
    if (param_2 == 8) {
      iVar3 = *(int *)(param_1 + 0x44);
    }
    else {
      if (param_2 == 10) {
        if (*(int *)(param_1 + 0x40) == 0) {
          func_0x00e899f0();
          goto LAB_002642a0;
        }
        goto LAB_002643aa;
      }
      if (param_2 != 0xb) {
        return param_2 & 0xfffffffe;
      }
      iVar3 = *(int *)(param_1 + 0x4c);
    }
    if (iVar3 != 0) {
LAB_002643aa:
      func_0x00e97d5c(&uStack_1c,7);
      uVar5 = (*(code *)*puStack_18)(uStack_1c);
      return uVar5;
    }
  }
LAB_0026440e:
  func_0x00e899f0();
  func_0x00e899f0();
  if (cRam0141edb0 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar3;
    cRam0141edb0 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127ccd8;
  }
  return (uint)*(byte *)(*(int *)(iVar3 + 0x50) + 0x2b4);
}



// void ShopAndCustomize__HandleEvent (ShopAndCustomize_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x260480

void ShopAndCustomize::HandleEvent(void)

{
  return;
}



// void ShopAndCustomize__LoadAllAvatar (ShopAndCustomize_o* __this, int32_t type, bool active, bool isShop, const MethodInfo* method);
// RVA 0x260484

int ShopAndCustomize::LoadAllAvatar(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined *extraout_r2;
  int extraout_r3;
  undefined *puVar7;
  undefined *puVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  int iStack_dc;
  undefined *puStack_d8;
  undefined *puStack_d4;
  int iStack_d0;
  int ***pppiStack_cc;
  undefined4 uStack_c8;
  uint uStack_c4;
  undefined *puStack_c0;
  undefined4 uStack_bc;
  undefined *puStack_b8;
  undefined4 uStack_b4;
  undefined *puStack_b0;
  undefined *puStack_ac;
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
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  int iStack_50;
  undefined4 *in_stack_ffffffb4;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int *piStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  if (*(int *)(param_1 + 0x50) != 0) {
    iStack_c = 0;
    iVar5 = UIUtil::LoadAllAvatar();
    return iVar5;
  }
  iVar5 = func_0x00e899f0();
  uStack_10 = 0x2644a3;
  piStack_14 = (int *)((int)register0x00000054 + -8);
  iVar6 = UIStateManager::FrGetCurrentPhase(iVar5,0);
  ppiStack_38 = &piStack_14;
  if (iVar6 != 3) {
    iVar6 = UIStateManager::FrGetCurrentPhase(iVar5,0);
    if (iVar6 != 4) {
      return iVar6;
    }
    iVar5 = *(int *)(iVar5 + 0x38);
    if (iVar5 == 0) {
      return 0;
    }
    if (cRam0141e630 == '\0') {
      uVar1 = func_0x00e8e7f8(0x123,0);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
      uVar1 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar1;
      uVar1 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar1;
      uVar1 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar1;
      cRam0141e630 = '\x01';
    }
    if (*(int *)(iVar5 + 0xb0) == 0) {
      return 0;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = UIConstant::GetMessage(0,0x29,0);
    if (iVar6 != 0) {
      uVar1 = System.String::Replace
                        (iVar6,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0);
      puVar7 = PTR_DAT_0127e7f0;
      iVar9 = *(int *)(iVar5 + 0xb0);
      iVar6 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar7;
      }
      if ((iVar9 != 0) &&
         (MessageBoxUI::CreateConfirm
                    (iVar9,uVar1,*(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x2c),
                     *(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x17)), *(int *)(iVar5 + 0xb0) != 0))
      {
        func_0x00e97d5c(&uStack_2c,0xe);
        iVar5 = (*(code *)*puStack_28)(uStack_2c);
        return iVar5;
      }
    }
    iVar5 = func_0x00e899f0();
    uStack_34 = 0x215e8b;
    if (cRam0141e634 == '\0') {
      uVar1 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
      uVar1 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar1;
      uVar1 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar1;
      uVar1 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar1;
      cRam0141e634 = '\x01';
    }
    if (*(int *)(iVar5 + 0xb0) == 0) {
      return 0;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = UIConstant::GetMessage(0,0x26,0);
    if (iVar6 != 0) {
      uVar1 = System.String::Replace
                        (iVar6,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0);
      puVar7 = PTR_DAT_0127e7f0;
      iVar9 = *(int *)(iVar5 + 0xb0);
      iVar6 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar7;
      }
      if ((iVar9 != 0) &&
         (MessageBoxUI::CreateConfirm
                    (iVar9,uVar1,*(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x2c),
                     *(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x1a)), *(int *)(iVar5 + 0xb0) != 0))
      {
        func_0x00e97d5c(&iStack_50,0xe);
        iVar5 = (*(code *)*in_stack_ffffffb4)(iStack_50);
        return iVar5;
      }
    }
    iVar5 = func_0x00e899f0();
    return *(int *)(iVar5 + 0xc4);
  }
  iVar5 = *(int *)(iVar5 + 0x34);
  if (iVar5 == 0) {
    return 0;
  }
  if (cRam0141e354 == '\0') {
    uVar1 = func_0x00e8e7f8(0x123,0);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar1;
    uVar1 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar1;
    cRam0141e354 = '\x01';
  }
  if (*(int *)(iVar5 + 0xc0) == 0) {
    return 0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = UIConstant::GetMessage(0,0x29,0);
  if (iVar6 != 0) {
    uVar1 = System.String::Replace
                      (iVar6,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0);
    puVar7 = PTR_DAT_0127e7f0;
    iVar9 = *(int *)(iVar5 + 0xc0);
    iVar6 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar7;
    }
    if ((iVar9 != 0) &&
       (MessageBoxUI::CreateConfirm
                  (iVar9,uVar1,*(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x2c),
                   *(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x17)), *(int *)(iVar5 + 0xc0) != 0)) {
      func_0x00e97d5c(&uStack_2c,0xe);
      iVar5 = (*(code *)*puStack_28)(uStack_2c);
      return iVar5;
    }
  }
  uVar10 = func_0x00e899f0();
  puVar8 = (undefined *)((ulonglong)uVar10 >> 0x20);
  iVar6 = (int)uVar10;
  uStack_34 = 0x1df25f;
  puVar7 = (undefined *)0x141e434;
  puStack_ac = extraout_r2;
  iStack_50 = iVar5;
  if (cRam0141e434 == '\0') {
    uVar1 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar1;
    uVar1 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar1;
    cRam0141e434 = '\x01';
  }
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_68 = 0;
  if (*(int *)(iVar6 + 0x48) != 0) {
    puVar7 = (undefined *)0x0;
    UIPanelX::Clear(*(int *)(iVar6 + 0x48),0);
    *(undefined4 *)(iVar6 + 0x48) = 0;
  }
  iVar9 = Res2DManager::GetInstance(0,0);
  if (iVar9 != 0) {
    puVar7 = *(undefined **)(iVar9 + 0x1c);
  }
  iVar3 = extraout_r3;
  if (iVar9 != 0 && puVar7 != (undefined *)0x0) {
    if (*(uint *)(puVar7 + 0xc) < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(puVar7 + 0x6c);
    iVar9 = Res2DManager::GetInstance(0,0);
    if (iVar9 != 0) {
      puVar7 = *(undefined **)(iVar9 + 0x1c);
    }
    if (iVar9 != 0 && puVar7 != (undefined *)0x0) {
      puStack_b0 = puVar8;
      if (*(uint *)(puVar7 + 0xc) < 0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(puVar7 + 0x60);
      puVar8 = *(undefined **)(iVar6 + 0x3c);
      puVar7 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(puVar7,puVar8,1,0);
      *(undefined **)(iVar6 + 0x48) = puVar7;
      if (puVar7 != (undefined *)0x0) {
        UIDialog::Create(puVar7,0);
        *(char *)(iVar6 + 0x4c) = (char)extraout_r3;
        if (*(int *)(iVar6 + 0x48) != 0) {
          func_0x00e97d5c(&uStack_58,0xe);
          (*(code *)*puStack_54)(uStack_58);
          puVar7 = PTR_DAT_0127e7f0;
          puVar8 = *(undefined **)(iVar6 + 0x48);
          iVar2 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar2 = *(int *)puVar7;
          }
          puVar7 = puStack_ac;
          if (puVar8 != (undefined *)0x0) {
            uStack_c4 = (uint)*(byte *)(*(int *)(iVar2 + 0x50) + 0x2b);
            puStack_c0 = (undefined *)0x0;
            UIDialog::AddBGFrame(puVar8,iVar5,0,*(undefined1 *)(*(int *)(iVar2 + 0x50) + 0x2a));
            if (iVar5 != 0) {
              puVar8 = *(undefined **)(iVar6 + 0x48);
              if (puStack_ac == (undefined *)0x9) {
                uStack_c4 = 3;
                puStack_c0 = (undefined *)0x0;
                UnitUI::GetModulePositionRect(&uStack_88,iVar5,0,0);
                puVar7 = (undefined *)0x0;
                if (puVar8 == (undefined *)0x0) goto LAB_001df636;
                uStack_c4 = uStack_7c;
                uStack_bc = 0;
                puStack_b8 = (undefined *)0xb;
                puStack_c0 = (undefined *)iVar9;
              }
              else {
                uStack_c4 = 3;
                puStack_c0 = (undefined *)0x0;
                UnitUI::GetModulePositionRect(&uStack_78,iVar5,0,0);
                if (puVar8 == (undefined *)0x0) goto LAB_001df636;
                uStack_c4 = uStack_6c;
                uStack_bc = 1;
                puStack_b8 = puStack_ac;
                uStack_88 = uStack_78;
                uStack_84 = uStack_74;
                uStack_80 = uStack_70;
                puStack_c0 = (undefined *)iVar5;
              }
              uStack_b4 = 0;
              UIDialog::AddBGImage(puVar8,uStack_88,uStack_84,uStack_80);
              puVar8 = PTR_DAT_0127ca38;
              puVar7 = *(undefined **)PTR_DAT_0127ca38;
              func_0x00e87108(puVar7);
              iVar3 = func_0x00e860a0(puVar7,2);
              if (iVar3 != 0) {
                if (*(uint *)(iVar3 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar3 + 0x11) = 3;
                puVar7 = *(undefined **)puVar8;
                func_0x00e87108(puVar7);
                puVar8 = (undefined *)func_0x00e860a0(puVar7,2);
                if (puVar8 != (undefined *)0x0) {
                  uVar4 = *(uint *)(puVar8 + 0xc);
                  if (uVar4 == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar4 = *(uint *)(puVar8 + 0xc);
                  }
                  puVar8[0x10] = 2;
                  if (uVar4 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  puVar8[0x11] = 4;
                  if (*(int *)(iVar6 + 0x48) != 0) {
                    uStack_c4 = 2;
                    uStack_bc = 0;
                    puStack_c0 = (undefined *)iVar3;
                    UIDialog::AddButton(*(int *)(iVar6 + 0x48),0,0,iVar5);
                    puVar7 = (undefined *)0x2;
                    if (*(int *)(iVar6 + 0x48) != 0) {
                      uStack_c4 = 2;
                      uStack_bc = 0;
                      puStack_c0 = puVar8;
                      UIDialog::AddButton(*(int *)(iVar6 + 0x48),0,1,iVar5);
                      iVar9 = *(int *)(iVar6 + 0x48);
                      uStack_c4 = 6;
                      puStack_c0 = (undefined *)0x0;
                      UnitUI::GetModulePositionRect(&uStack_98,iVar5,0,0);
                      puVar7 = (undefined *)0x0;
                      if (iVar9 != 0) {
                        uStack_c4 = uStack_90;
                        puStack_c0 = (undefined *)uStack_8c;
                        uStack_bc = 0;
                        UIDialog::SetButtonPosition(iVar9,0,uStack_98,uStack_94);
                        uStack_c4 = 4;
                        puStack_c0 = (undefined *)0x0;
                        UnitUI::GetModulePositionRect(&uStack_a8,iVar5,0,0);
                        uStack_68 = uStack_a8;
                        uStack_64 = uStack_a4;
                        uStack_60 = uStack_a0;
                        uStack_5c = uStack_9c;
                        iVar9 = *(int *)(iVar6 + 0x48);
                        iVar5 = UnityEngine.Rect::get_x(&uStack_68,0);
                        puVar7 = (undefined *)UnityEngine.Rect::get_y(&uStack_68,0);
                        iVar3 = UnityEngine.Rect::get_width(&uStack_68,0);
                        uVar4 = UnityEngine.Rect::get_height(&uStack_68,0);
                        puVar8 = (undefined *)0x0;
                        if (iVar9 != 0) {
                          puStack_c0 = (undefined *)0x0;
                          uStack_c4 = uVar4;
                          UIDialog::SetTextShowRect(uVar4,iVar9,iVar5,puVar7,iVar3);
                          puVar7 = PTR_DAT_0127ccd8;
                          puVar8 = *(undefined **)(iVar6 + 0x48);
                          iVar9 = *(int *)PTR_DAT_0127ccd8;
                          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar9 = *(int *)puVar7;
                          }
                          if (puVar8 != (undefined *)0x0) {
                            iVar9 = *(int *)(iVar9 + 0x50);
                            uStack_c4 = *(uint *)(iVar9 + 0x158);
                            iVar3 = *(int *)(iVar9 + 0x15c);
                            uStack_bc = *(undefined4 *)(iVar9 + 0x160);
                            puStack_b8 = (undefined *)0x0;
                            uStack_b4 = 0;
                            puStack_c0 = (undefined *)iVar3;
                            UIDialog::SetText(puVar8,*(undefined4 *)PTR_DAT_0127d408,puStack_b0,
                                              *(undefined4 *)(iVar9 + 0x154));
                            puVar7 = (undefined *)0x0;
                            if (*(int *)(iVar6 + 0x48) != 0) {
                              UIDialog::SetBlock(*(int *)(iVar6 + 0x48),0,0);
                              uVar1 = *(undefined4 *)(iVar6 + 0x48);
                              func_0x00e97d5c(&uStack_58,0xf,iVar6);
                              iVar5 = (*(code *)*puStack_54)(uStack_58,uVar1);
                              return iVar5;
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
    }
  }
LAB_001df636:
  iVar6 = func_0x00e899f0();
  uStack_c8 = 0x1df63b;
  iStack_dc = iVar5;
  puStack_d8 = puVar7;
  puStack_d4 = puVar8;
  iStack_d0 = iVar3;
  pppiStack_cc = &ppiStack_38;
  if (cRam0141e358 == '\0') {
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar1;
    uVar1 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar1;
    cRam0141e358 = '\x01';
  }
  if (*(int *)(iVar6 + 0xc0) == 0) {
    return 0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = UIConstant::GetMessage(0,0x26,0);
  if (iVar5 != 0) {
    uVar1 = System.String::Replace
                      (iVar5,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0);
    puVar7 = PTR_DAT_0127e7f0;
    iVar9 = *(int *)(iVar6 + 0xc0);
    iVar5 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar7;
    }
    if ((iVar9 != 0) &&
       (MessageBoxUI::CreateConfirm
                  (iVar9,uVar1,*(undefined1 *)(*(int *)(iVar5 + 0x50) + 0x2c),
                   *(undefined1 *)(*(int *)(iVar5 + 0x50) + 0x1a)), *(int *)(iVar6 + 0xc0) != 0)) {
      func_0x00e97d5c(&uStack_e4,0xe);
      iVar5 = (*(code *)*puStack_e0)(uStack_e4);
      return iVar5;
    }
  }
  iVar5 = func_0x00e899f0();
  return *(int *)(iVar5 + 0xd0);
}



// void ShopAndCustomize__ShowMsgTwitterPosted (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x2604a4

int ShopAndCustomize::ShowMsgTwitterPosted(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined *extraout_r2;
  int extraout_r3;
  undefined *puVar8;
  undefined *puVar9;
  int iVar10;
  undefined8 uVar11;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  int iStack_d0;
  undefined *puStack_cc;
  undefined *puStack_c8;
  int iStack_c4;
  int **ppiStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  undefined *puStack_b4;
  undefined4 uStack_b0;
  undefined *puStack_ac;
  undefined4 uStack_a8;
  undefined *puStack_a4;
  undefined *puStack_a0;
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
  uint uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int iStack_44;
  undefined4 *in_stack_ffffffc0;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  piVar1 = (int *)((int)register0x00000054 + -8);
  iVar7 = UIStateManager::FrGetCurrentPhase(param_1,0);
  piStack_2c = piVar1;
  if (iVar7 != 3) {
    iVar7 = UIStateManager::FrGetCurrentPhase(param_1,0);
    if (iVar7 != 4) {
      return iVar7;
    }
    iVar7 = *(int *)(param_1 + 0x38);
    if (iVar7 == 0) {
      return 0;
    }
    if (cRam0141e630 == '\0') {
      uVar2 = func_0x00e8e7f8(0x123,0);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
      uVar2 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
      uVar2 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
      uVar2 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar2;
      cRam0141e630 = '\x01';
    }
    if (*(int *)(iVar7 + 0xb0) == 0) {
      return 0;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = UIConstant::GetMessage(0,0x29,0);
    if (iVar3 != 0) {
      uVar2 = System.String::Replace
                        (iVar3,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0);
      puVar8 = PTR_DAT_0127e7f0;
      iVar10 = *(int *)(iVar7 + 0xb0);
      iVar3 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar8;
      }
      if ((iVar10 != 0) &&
         (MessageBoxUI::CreateConfirm
                    (iVar10,uVar2,*(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x2c),
                     *(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x17)), *(int *)(iVar7 + 0xb0) != 0))
      {
        func_0x00e97d5c(&uStack_20,0xe);
        iVar7 = (*(code *)*puStack_1c)(uStack_20);
        return iVar7;
      }
    }
    iVar7 = func_0x00e899f0();
    uStack_28 = 0x215e8b;
    if (cRam0141e634 == '\0') {
      uVar2 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
      uVar2 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
      uVar2 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
      uVar2 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar2;
      cRam0141e634 = '\x01';
    }
    if (*(int *)(iVar7 + 0xb0) == 0) {
      return 0;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = UIConstant::GetMessage(0,0x26,0);
    if (iVar3 != 0) {
      uVar2 = System.String::Replace
                        (iVar3,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0);
      puVar8 = PTR_DAT_0127e7f0;
      iVar10 = *(int *)(iVar7 + 0xb0);
      iVar3 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar8;
      }
      if ((iVar10 != 0) &&
         (MessageBoxUI::CreateConfirm
                    (iVar10,uVar2,*(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x2c),
                     *(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x1a)), *(int *)(iVar7 + 0xb0) != 0))
      {
        func_0x00e97d5c(&iStack_44,0xe);
        iVar7 = (*(code *)*in_stack_ffffffc0)(iStack_44);
        return iVar7;
      }
    }
    iVar7 = func_0x00e899f0();
    return *(int *)(iVar7 + 0xc4);
  }
  iVar7 = *(int *)(param_1 + 0x34);
  if (iVar7 == 0) {
    return 0;
  }
  if (cRam0141e354 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123,0);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    cRam0141e354 = '\x01';
  }
  if (*(int *)(iVar7 + 0xc0) == 0) {
    return 0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = UIConstant::GetMessage(0,0x29,0);
  if (iVar3 != 0) {
    uVar2 = System.String::Replace
                      (iVar3,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0);
    puVar8 = PTR_DAT_0127e7f0;
    iVar10 = *(int *)(iVar7 + 0xc0);
    iVar3 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar8;
    }
    if ((iVar10 != 0) &&
       (MessageBoxUI::CreateConfirm
                  (iVar10,uVar2,*(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x2c),
                   *(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x17)), *(int *)(iVar7 + 0xc0) != 0)) {
      func_0x00e97d5c(&uStack_20,0xe);
      iVar7 = (*(code *)*puStack_1c)(uStack_20);
      return iVar7;
    }
  }
  uVar11 = func_0x00e899f0();
  puVar9 = (undefined *)((ulonglong)uVar11 >> 0x20);
  iVar3 = (int)uVar11;
  uStack_28 = 0x1df25f;
  puVar8 = (undefined *)0x141e434;
  puStack_a0 = extraout_r2;
  iStack_44 = iVar7;
  if (cRam0141e434 == '\0') {
    uVar2 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar2;
    cRam0141e434 = '\x01';
  }
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5c = 0;
  if (*(int *)(iVar3 + 0x48) != 0) {
    puVar8 = (undefined *)0x0;
    UIPanelX::Clear(*(int *)(iVar3 + 0x48),0);
    *(undefined4 *)(iVar3 + 0x48) = 0;
  }
  iVar10 = Res2DManager::GetInstance(0,0);
  if (iVar10 != 0) {
    puVar8 = *(undefined **)(iVar10 + 0x1c);
  }
  iVar5 = extraout_r3;
  if (iVar10 != 0 && puVar8 != (undefined *)0x0) {
    if (*(uint *)(puVar8 + 0xc) < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = *(int *)(puVar8 + 0x6c);
    iVar10 = Res2DManager::GetInstance(0,0);
    if (iVar10 != 0) {
      puVar8 = *(undefined **)(iVar10 + 0x1c);
    }
    if (iVar10 != 0 && puVar8 != (undefined *)0x0) {
      puStack_a4 = puVar9;
      if (*(uint *)(puVar8 + 0xc) < 0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(puVar8 + 0x60);
      puVar9 = *(undefined **)(iVar3 + 0x3c);
      puVar8 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(puVar8,puVar9,1,0);
      *(undefined **)(iVar3 + 0x48) = puVar8;
      if (puVar8 != (undefined *)0x0) {
        UIDialog::Create(puVar8,0);
        *(char *)(iVar3 + 0x4c) = (char)extraout_r3;
        if (*(int *)(iVar3 + 0x48) != 0) {
          func_0x00e97d5c(&uStack_4c,0xe);
          (*(code *)*puStack_48)(uStack_4c);
          puVar8 = PTR_DAT_0127e7f0;
          puVar9 = *(undefined **)(iVar3 + 0x48);
          iVar4 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar8;
          }
          puVar8 = puStack_a0;
          if (puVar9 != (undefined *)0x0) {
            uStack_b8 = (uint)*(byte *)(*(int *)(iVar4 + 0x50) + 0x2b);
            puStack_b4 = (undefined *)0x0;
            UIDialog::AddBGFrame(puVar9,iVar7,0,*(undefined1 *)(*(int *)(iVar4 + 0x50) + 0x2a));
            if (iVar7 != 0) {
              puVar9 = *(undefined **)(iVar3 + 0x48);
              if (puStack_a0 == (undefined *)0x9) {
                uStack_b8 = 3;
                puStack_b4 = (undefined *)0x0;
                UnitUI::GetModulePositionRect(&uStack_7c,iVar7,0,0);
                puVar8 = (undefined *)0x0;
                if (puVar9 == (undefined *)0x0) goto LAB_001df636;
                uStack_b8 = uStack_70;
                uStack_b0 = 0;
                puStack_ac = (undefined *)0xb;
                puStack_b4 = (undefined *)iVar10;
              }
              else {
                uStack_b8 = 3;
                puStack_b4 = (undefined *)0x0;
                UnitUI::GetModulePositionRect(&uStack_6c,iVar7,0,0);
                if (puVar9 == (undefined *)0x0) goto LAB_001df636;
                uStack_b8 = uStack_60;
                uStack_b0 = 1;
                puStack_ac = puStack_a0;
                uStack_7c = uStack_6c;
                uStack_78 = uStack_68;
                uStack_74 = uStack_64;
                puStack_b4 = (undefined *)iVar7;
              }
              uStack_a8 = 0;
              UIDialog::AddBGImage(puVar9,uStack_7c,uStack_78,uStack_74);
              puVar9 = PTR_DAT_0127ca38;
              puVar8 = *(undefined **)PTR_DAT_0127ca38;
              func_0x00e87108(puVar8);
              iVar5 = func_0x00e860a0(puVar8,2);
              if (iVar5 != 0) {
                if (*(uint *)(iVar5 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar5 + 0x11) = 3;
                puVar8 = *(undefined **)puVar9;
                func_0x00e87108(puVar8);
                puVar9 = (undefined *)func_0x00e860a0(puVar8,2);
                if (puVar9 != (undefined *)0x0) {
                  uVar6 = *(uint *)(puVar9 + 0xc);
                  if (uVar6 == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar6 = *(uint *)(puVar9 + 0xc);
                  }
                  puVar9[0x10] = 2;
                  if (uVar6 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  puVar9[0x11] = 4;
                  if (*(int *)(iVar3 + 0x48) != 0) {
                    uStack_b8 = 2;
                    uStack_b0 = 0;
                    puStack_b4 = (undefined *)iVar5;
                    UIDialog::AddButton(*(int *)(iVar3 + 0x48),0,0,iVar7);
                    puVar8 = (undefined *)0x2;
                    if (*(int *)(iVar3 + 0x48) != 0) {
                      uStack_b8 = 2;
                      uStack_b0 = 0;
                      puStack_b4 = puVar9;
                      UIDialog::AddButton(*(int *)(iVar3 + 0x48),0,1,iVar7);
                      iVar10 = *(int *)(iVar3 + 0x48);
                      uStack_b8 = 6;
                      puStack_b4 = (undefined *)0x0;
                      UnitUI::GetModulePositionRect(&uStack_8c,iVar7,0,0);
                      puVar8 = (undefined *)0x0;
                      if (iVar10 != 0) {
                        uStack_b8 = uStack_84;
                        puStack_b4 = (undefined *)uStack_80;
                        uStack_b0 = 0;
                        UIDialog::SetButtonPosition(iVar10,0,uStack_8c,uStack_88);
                        uStack_b8 = 4;
                        puStack_b4 = (undefined *)0x0;
                        UnitUI::GetModulePositionRect(&uStack_9c,iVar7,0,0);
                        uStack_5c = uStack_9c;
                        uStack_58 = uStack_98;
                        uStack_54 = uStack_94;
                        uStack_50 = uStack_90;
                        iVar10 = *(int *)(iVar3 + 0x48);
                        iVar7 = UnityEngine.Rect::get_x(&uStack_5c,0);
                        puVar8 = (undefined *)UnityEngine.Rect::get_y(&uStack_5c,0);
                        iVar5 = UnityEngine.Rect::get_width(&uStack_5c,0);
                        uVar6 = UnityEngine.Rect::get_height(&uStack_5c,0);
                        puVar9 = (undefined *)0x0;
                        if (iVar10 != 0) {
                          puStack_b4 = (undefined *)0x0;
                          uStack_b8 = uVar6;
                          UIDialog::SetTextShowRect(uVar6,iVar10,iVar7,puVar8,iVar5);
                          puVar8 = PTR_DAT_0127ccd8;
                          puVar9 = *(undefined **)(iVar3 + 0x48);
                          iVar10 = *(int *)PTR_DAT_0127ccd8;
                          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                             (*(int *)(iVar10 + 0x60) == 0)) {
                            func_0x00e97f1c();
                            iVar10 = *(int *)puVar8;
                          }
                          if (puVar9 != (undefined *)0x0) {
                            iVar10 = *(int *)(iVar10 + 0x50);
                            uStack_b8 = *(uint *)(iVar10 + 0x158);
                            iVar5 = *(int *)(iVar10 + 0x15c);
                            uStack_b0 = *(undefined4 *)(iVar10 + 0x160);
                            puStack_ac = (undefined *)0x0;
                            uStack_a8 = 0;
                            puStack_b4 = (undefined *)iVar5;
                            UIDialog::SetText(puVar9,*(undefined4 *)PTR_DAT_0127d408,puStack_a4,
                                              *(undefined4 *)(iVar10 + 0x154));
                            puVar8 = (undefined *)0x0;
                            if (*(int *)(iVar3 + 0x48) != 0) {
                              UIDialog::SetBlock(*(int *)(iVar3 + 0x48),0,0);
                              uVar2 = *(undefined4 *)(iVar3 + 0x48);
                              func_0x00e97d5c(&uStack_4c,0xf,iVar3);
                              iVar7 = (*(code *)*puStack_48)(uStack_4c,uVar2);
                              return iVar7;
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
    }
  }
LAB_001df636:
  iVar3 = func_0x00e899f0();
  uStack_bc = 0x1df63b;
  iStack_d0 = iVar7;
  puStack_cc = puVar8;
  puStack_c8 = puVar9;
  iStack_c4 = iVar5;
  ppiStack_c0 = &piStack_2c;
  if (cRam0141e358 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    cRam0141e358 = '\x01';
  }
  if (*(int *)(iVar3 + 0xc0) == 0) {
    return 0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = UIConstant::GetMessage(0,0x26,0);
  if (iVar7 != 0) {
    uVar2 = System.String::Replace
                      (iVar7,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0);
    puVar8 = PTR_DAT_0127e7f0;
    iVar10 = *(int *)(iVar3 + 0xc0);
    iVar7 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar8;
    }
    if ((iVar10 != 0) &&
       (MessageBoxUI::CreateConfirm
                  (iVar10,uVar2,*(undefined1 *)(*(int *)(iVar7 + 0x50) + 0x2c),
                   *(undefined1 *)(*(int *)(iVar7 + 0x50) + 0x1a)), *(int *)(iVar3 + 0xc0) != 0)) {
      func_0x00e97d5c(&uStack_d8,0xe);
      iVar7 = (*(code *)*puStack_d4)(uStack_d8);
      return iVar7;
    }
  }
  iVar7 = func_0x00e899f0();
  return *(int *)(iVar7 + 0xd0);
}



// void ShopAndCustomize__ShowMsgFacebookPosted (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x2604e4

int ShopAndCustomize::ShowMsgFacebookPosted(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  iVar4 = UIStateManager::FrGetCurrentPhase(param_1,0);
  if (iVar4 == 3) {
    iVar4 = *(int *)(param_1 + 0x34);
    if (iVar4 != 0) {
      if (cRam0141e358 == '\0') {
        uVar2 = func_0x00e8e7f8(0x123,0);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
        uVar2 = func_0x00e8e7f8(0x318);
        *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
        uVar2 = func_0x00e8f1d0(0x4bb);
        *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
        uVar2 = func_0x00e8f1d0(0x84);
        *(undefined4 *)PTR_DAT_0127c910 = uVar2;
        cRam0141e358 = '\x01';
      }
      if (*(int *)(iVar4 + 0xc0) == 0) {
        return 0;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = UIConstant::GetMessage(0,0x26,0);
      if (iVar3 != 0) {
        uVar2 = System.String::Replace
                          (iVar3,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0);
        puVar1 = PTR_DAT_0127e7f0;
        iVar5 = *(int *)(iVar4 + 0xc0);
        iVar3 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar1;
        }
        if ((iVar5 != 0) &&
           (MessageBoxUI::CreateConfirm
                      (iVar5,uVar2,*(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x2c),
                       *(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x1a)), *(int *)(iVar4 + 0xc0) != 0)
           ) {
          func_0x00e97d5c(&uStack_20,0xe);
          iVar4 = (*(code *)*puStack_1c)(uStack_20);
          return iVar4;
        }
      }
      iVar4 = func_0x00e899f0();
      return *(int *)(iVar4 + 0xd0);
    }
  }
  else {
    iVar4 = UIStateManager::FrGetCurrentPhase(param_1,0);
    if (iVar4 != 4) {
      return iVar4;
    }
    iVar4 = *(int *)(param_1 + 0x38);
    if (iVar4 != 0) {
      if (cRam0141e634 == '\0') {
        uVar2 = func_0x00e8e7f8(0x123,0);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
        uVar2 = func_0x00e8e7f8(0x318);
        *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
        uVar2 = func_0x00e8f1d0(0x4bb);
        *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
        uVar2 = func_0x00e8f1d0(0x84);
        *(undefined4 *)PTR_DAT_0127c910 = uVar2;
        cRam0141e634 = '\x01';
      }
      if (*(int *)(iVar4 + 0xb0) == 0) {
        return 0;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = UIConstant::GetMessage(0,0x26,0);
      if (iVar3 != 0) {
        uVar2 = System.String::Replace
                          (iVar3,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0);
        puVar1 = PTR_DAT_0127e7f0;
        iVar5 = *(int *)(iVar4 + 0xb0);
        iVar3 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar1;
        }
        if ((iVar5 != 0) &&
           (MessageBoxUI::CreateConfirm
                      (iVar5,uVar2,*(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x2c),
                       *(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x1a)), *(int *)(iVar4 + 0xb0) != 0)
           ) {
          func_0x00e97d5c(&uStack_20,0xe);
          iVar4 = (*(code *)*puStack_1c)(uStack_20);
          return iVar4;
        }
      }
      iVar4 = func_0x00e899f0();
      return *(int *)(iVar4 + 0xc4);
    }
  }
  return 0;
}



// void ShopAndCustomize__FrFree (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x260524

void ShopAndCustomize::FrFree(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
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
  undefined4 *puStack_20;
  
  iVar4 = 0x141ecbc;
  if (cRam0141ecbc == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141ecbc = '\x01';
  }
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    Res2DManager::FreeUI(iVar3,0xc,1,0);
    iVar3 = Res2DManager::GetInstance(0,0);
    if (iVar3 != 0) {
      Res2DManager::FreeUI(iVar3,10,1,0);
      iVar3 = Res2DManager::GetInstance(0,0);
      if (iVar3 != 0) {
        Res2DManager::FreeUI(iVar3,0xb,1,0);
        iVar3 = Res2DManager::GetInstance(0,0);
        if (iVar3 != 0) {
          Res2DManager::FreeUI(iVar3,0x12,1,0);
          iVar3 = Res2DManager::GetInstance(0,0);
          if (iVar3 != 0) {
            Res2DManager::FreeUI(iVar3,0xd,1,0);
            iVar3 = Res2DManager::GetInstance(0,0);
            if (iVar3 != 0) {
              Res2DManager::FreeUI(iVar3,0x14,1,0);
              iVar3 = Res2DManager::GetInstance(0,0);
              if (iVar3 != 0) {
                Res2DManager::FreeUI(iVar3,0x1c,1,0);
                if (*(int *)(param_1 + 0x50) != 0) {
                  UIUtil::FreeAllAvatar(*(int *)(param_1 + 0x50),0);
                  if (*(int *)(param_1 + 0x24) != 0) {
                    UIManager::Destory(*(int *)(param_1 + 0x24),0);
                    if (*(int *)(param_1 + 0x24) != 0) {
                      UIManager::RemoveAll(*(int *)(param_1 + 0x24),0);
                      iVar3 = UnityEngine.Object::op_Inequality
                                        (0,*(undefined4 *)(param_1 + 0x28),0,0);
                      if (iVar3 == 1) {
                        if (*(int *)(param_1 + 0x28) == 0) goto LAB_0026475c;
                        UIManager::Destory(*(int *)(param_1 + 0x28),0);
                        if (*(int *)(param_1 + 0x28) == 0) goto LAB_0026475c;
                        UIManager::RemoveAll(*(int *)(param_1 + 0x28),0);
                      }
                      iVar3 = Res2DManager::GetInstance(0,0);
                      if (iVar3 != 0) {
                        iVar4 = *(int *)(iVar3 + 0x1c);
                      }
                      if (iVar3 != 0 && iVar4 != 0) {
                        if (*(uint *)(iVar4 + 0xc) < 0x17) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        uVar2 = *(undefined4 *)(iVar4 + 0x68);
                        iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                        UIImage::_ctor(iVar4,0);
                        if (iVar4 != 0) {
                          UIImage::AddObject(iVar4,uVar2,0,0,0);
                          UIImage::GetObjectRect(&uStack_34,iVar4,0);
                          UIImage::set_Rect(iVar4,uStack_34,uStack_30,uStack_2c,uStack_28,0);
                          UnityEngine.Color::get_black(&uStack_44,0,0);
                          UIImage::SetColor(iVar4,uStack_44,uStack_40,uStack_3c,uStack_38,0);
                          puVar1 = PTR_DAT_0127ccd8;
                          iVar3 = *(int *)PTR_DAT_0127ccd8;
                          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar3 = *(int *)puVar1;
                          }
                          uStack_48 = 0;
                          uStack_4c = 0;
                          UnityEngine.Vector2::_ctor
                                    (&uStack_4c,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 8),
                                     *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0xc),0);
                          UIImage::SetSize(iVar4,uStack_4c,uStack_48,0);
                          if (*(int *)(param_1 + 0x24) != 0) {
                            func_0x00e97d5c(&uStack_24,6);
                            (*(code *)*puStack_20)(uStack_24,iVar4);
                            return;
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
  }
LAB_0026475c:
  uVar2 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar2);
  return;
}



