// SoloMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SoloMenuScript___ctor (SoloMenuScript_o* __this, const MethodInfo* method);
// RVA 0x260768

void SoloMenuScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141ecc0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141ecc0 = '\x01';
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



// void SoloMenuScript___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2607c0

void SoloMenuScript::_cctor(void)

{
  int iVar1;
  
  if (cRam0141ecc4 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127eed8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x3c3);
    *(int *)PTR_DAT_0127eed8 = iVar1;
    cRam0141ecc4 = '\x01';
  }
  *(undefined1 *)(*(int *)(iVar1 + 0x50) + 1) = 1;
  return;
}



// void SoloMenuScript__Awake (SoloMenuScript_o* __this, const MethodInfo* method);
// RVA 0x260808

void SoloMenuScript::Awake(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141ecc8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3c2);
    *(undefined4 *)PTR_DAT_0127eedc = uVar1;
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
    cRam0141ecc8 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eedc);
  StageChoiseUI::_ctor(uVar1,param_1,0);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ed1c);
  CustomizeUI::_ctor(uVar1,param_1,0);
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eef0);
  StoreUI::_ctor(uVar1,param_1,0);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee54);
  MakePackageUI::_ctor(uVar1,param_1,0);
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eeac);
  PropsStoreUI::_ctor(uVar1,param_1,0);
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee98);
  OptionsUI::_ctor(uVar1,param_1,0);
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee48);
  LoadingUI::_ctor(uVar1,param_1,0);
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ed84);
  ExtraUI::_ctor(uVar1,param_1,0);
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  return;
}



// void SoloMenuScript__Start (SoloMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2609c4

/* WARNING: Type propagation algorithm not settling */

void SoloMenuScript::Start(int *param_1)

{
  char cVar1;
  ulonglong uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  int *extraout_r2;
  int *piVar11;
  undefined4 uVar12;
  int *unaff_r6;
  int *piVar13;
  undefined4 *******pppppppuVar14;
  undefined *unaff_r8;
  int *unaff_r10;
  int *unaff_r11;
  int **ppiVar15;
  code *pcVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  int iStack_c8;
  int iStack_c4;
  int *piStack_c0;
  undefined4 *******pppppppuStack_bc;
  code *pcStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int *piStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  int *piStack_7c;
  int *piStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 ******ppppppuStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *****pppppuStack_24;
  
  uVar12 = 0x141eccc;
  if (cRam0141eccc == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3c3);
    *(undefined4 *)PTR_DAT_0127eed8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    uVar4 = func_0x00e8f1d0(0x502);
    *(undefined4 *)PTR_DAT_0127f1e0 = uVar4;
    cRam0141eccc = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
    GameMode::set_TypeOfNetwork(iVar5,0,0);
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
      GameMode::set_ModePlay(iVar5,0,0);
      iVar5 = GameApp::GetInstance(0,0);
      if (iVar5 != 0) {
        uVar12 = 0;
        GameApp::ClearGameWorld(iVar5,0);
        InitUIManager(param_1);
        unaff_r6 = (int *)PTR_DAT_0127eed8;
        iVar5 = *(int *)PTR_DAT_0127eed8;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *unaff_r6;
        }
        *(undefined1 *)(param_1 + 0x16) = **(undefined1 **)(iVar5 + 0x50);
        uStack_60 = 1;
        uStack_5c = 0;
        UIStateManager::FrGoToPhase(param_1,0,0,1);
        unaff_r8 = PTR_DAT_0127cf60;
        param_1 = (int *)UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
        iVar5 = UnityEngine.Camera::get_mainCamera(0,0);
        if (iVar5 != 0) {
          unaff_r6 = (int *)0x0;
          iVar5 = UnityEngine.Component::get_transform(iVar5,0);
          uStack_28 = 0;
          uStack_2c = 0;
          pppppuStack_24 = (undefined4 *****)0x0;
          uStack_60 = 0;
          UnityEngine.Vector3::_ctor(&uStack_2c,0xbf000000,0x3f800000,0);
          uVar12 = 0;
          if (iVar5 != 0) {
            uStack_60 = 0;
            UnityEngine.Transform::set_position(iVar5,uStack_2c,uStack_28,pppppuStack_24);
            iVar5 = UnityEngine.Object::op_Equality(0,param_1,0,0);
            if (iVar5 != 1) {
              return;
            }
            unaff_r11 = (int *)0x0;
            piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127f1e0,0);
            unaff_r10 = (int *)0x0;
            if (piVar6 != (int *)0x0) {
              if (*piVar6 != *(int *)PTR_DAT_0127c750) {
                piVar6 = (int *)0x0;
              }
              unaff_r10 = piVar6;
            }
            uStack_34 = 0;
            uStack_38 = 0;
            uStack_30 = 0;
            uStack_60 = 0;
            UnityEngine.Vector3::_ctor(&uStack_38,0xbf000000,0x3f800000,0);
            UnityEngine.Quaternion::get_identity(&uStack_48,0,0);
            uVar12 = uStack_30;
            uStack_60 = uStack_30;
            uStack_5c = uStack_48;
            uStack_58 = uStack_44;
            piStack_54 = piStack_40;
            uStack_50 = uStack_3c;
            uStack_4c = 0;
            param_1 = (int *)UnityEngine.Object::Instantiate(0,unaff_r10,uStack_38,uStack_34);
            unaff_r6 = piStack_40;
            if (((param_1 != (int *)0x0) && (*param_1 == *(int *)PTR_DAT_0127c750)) &&
               (param_1 != (int *)0x0)) {
              UnityEngine.Object::set_name(param_1,*(undefined4 *)unaff_r8,0);
              UnityEngine.Object::DontDestroyOnLoad(0,param_1,0);
              return;
            }
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_64 = 0x264c37;
  iVar5 = 0x141ecd0;
  piStack_7c = unaff_r10;
  piStack_78 = unaff_r11;
  piStack_74 = param_1;
  uStack_70 = uVar12;
  piStack_6c = unaff_r6;
  ppppppuStack_68 = (undefined4 ******)((int)register0x00000054 + -8);
  if (cRam0141ecd0 == '\0') {
    uVar12 = func_0x00e8e7f8(0x3cb);
    *(undefined4 *)PTR_DAT_0127efa0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
    uVar12 = func_0x00e8f1d0(0x501);
    *(undefined4 *)PTR_DAT_0127f1dc = uVar12;
    cRam0141ecd0 = '\x01';
  }
  iVar8 = Res2DManager::GetInstance(0,0);
  if (iVar8 == 0) {
LAB_00264e26:
    func_0x00e899f0();
LAB_00264e2a:
    *(int *)(iVar7 + 0x24) = iVar5;
  }
  else {
    Res2DManager::Init(iVar8,0x16,0);
    iVar8 = UnityEngine.Component::get_gameObject(iVar7,0);
    if (iVar8 == 0) goto LAB_00264e26;
    iVar5 = 0;
    piVar6 = (int *)UnityEngine.GameObject::AddComponent(iVar8,*(undefined4 *)PTR_DAT_0127f1dc,0);
    if (piVar6 == (int *)0x0) goto LAB_00264e2a;
    unaff_r6 = (int *)(uint)*(byte *)(*piVar6 + 0xa8);
    piVar11 = (int *)(uint)*(byte *)(*(int *)PTR_DAT_0127efa0 + 0xa8);
    if ((unaff_r6 < piVar11) ||
       (*(int *)(*(int *)(*piVar6 + 0x58) + (int)piVar11 * 4 + -4) != *(int *)PTR_DAT_0127efa0))
    goto LAB_00264e2a;
    *(int **)(iVar7 + 0x24) = piVar6;
    if (piVar6 != (int *)0x0) {
      piStack_b4 = (int *)0x0;
      UIManager::SetParameter(piVar6,0x18,1,0);
      if (*(int *)(iVar7 + 0x24) != 0) {
        UIManager::SetUIHandler(*(int *)(iVar7 + 0x24),iVar7,0);
        uVar12 = UIStateManager::GetPopup(iVar7,0);
        *(undefined4 *)(iVar7 + 0x28) = uVar12;
        iVar8 = Res2DManager::GetInstance(0,0);
        if (iVar8 != 0) {
          iVar5 = *(int *)(iVar8 + 0x1c);
        }
        if (iVar8 != 0 && iVar5 != 0) {
          if (*(uint *)(iVar5 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r6 = *(int **)(iVar5 + 0x68);
          iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          unaff_r11 = (int *)0x0;
          UIImage::_ctor(iVar5,0);
          if (iVar5 != 0) {
            piStack_b4 = (int *)0x0;
            UIImage::AddObject(iVar5,unaff_r6,0,0);
            UIImage::GetObjectRect(&uStack_94,iVar5,0);
            piStack_b4 = piStack_88;
            uStack_b0 = 0;
            UIImage::set_Rect(iVar5,uStack_94,uStack_90,uStack_8c);
            UnityEngine.Color::get_black(&uStack_a4,0,0);
            piStack_b4 = piStack_98;
            uStack_b0 = 0;
            UIImage::SetColor(iVar5,uStack_a4,uStack_a0,uStack_9c);
            unaff_r6 = (int *)UnityEngine.Screen::get_width(0,0);
            uVar12 = UnityEngine.Screen::get_height(0,0);
            uVar17 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
            uStack_a8 = 0;
            uVar18 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
            uStack_ac = 0;
            UnityEngine.Vector2::_ctor(&uStack_ac,(int)uVar17,(int)uVar18,0);
            UIImage::SetSize(iVar5,uStack_ac,uStack_a8,0);
            unaff_r10 = piStack_98;
            if (*(int *)(iVar7 + 0x24) != 0) {
              func_0x00e97d5c(&uStack_84,6);
              (*(code *)*puStack_80)(uStack_84,iVar5);
              return;
            }
          }
        }
      }
      goto LAB_00264e26;
    }
  }
  uVar19 = func_0x00e899f0();
  uVar9 = (uint)(uVar19 >> 0x20);
  iVar8 = (int)uVar19;
  pcStack_b8 = FrInit + 1;
  ppiVar15 = (int **)&uStack_d0;
  iStack_c8 = iVar7;
  iStack_c4 = iVar5;
  piStack_c0 = unaff_r6;
  pppppppuStack_bc = &ppppppuStack_68;
  if (cRam0141ecd4 == '\0') {
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    uVar12 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar12;
    cRam0141ecd4 = '\x01';
  }
  if (uVar19 < 0x600000000) {
LAB_00264ea6:
    switch(&UNK_00264eaa + (uint)(byte)(&UNK_00264eaa)[uVar9] * 2) {
    case (undefined *)0x264eb0:
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 == 0) {
code_r0x00264fe8:
        func_0x00e899f0();
        goto code_r0x00264fec;
      }
      Res2DManager::SetResUI(iVar5,0xe,0);
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 == 0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(iVar5,0x13,0);
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 == 0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(iVar5,3,0);
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 == 0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(iVar5,7,0);
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 == 0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(iVar5,8,0);
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 == 0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(iVar5,0x11,0);
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 == 0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(iVar5,0x15,0);
      uVar2 = CONCAT44(iStack_c4,iStack_c8);
      uVar20 = uVar19 & 0xffffffff;
      piVar6 = (int *)0x64;
      ppiVar15 = &piStack_b4;
      piVar11 = piStack_c0;
      pppppppuVar14 = pppppppuStack_bc;
      pcVar16 = pcStack_b8;
SoloMenuScript_StartLoading:
      piVar13 = (int *)(uVar20 >> 0x20);
      ppiVar15[-1] = (int *)pcVar16;
      ppiVar15[-2] = (int *)pppppppuVar14;
      ppiVar15[-3] = piVar11;
      *(ulonglong *)(ppiVar15 + -5) = uVar2;
      ppiVar15[-6] = (int *)unaff_r8;
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 != 0) {
        Res2DManager::LoadResInit(iVar5,piVar13,piVar6,0);
        ppiVar15[-8] = (int *)0x0;
        ppiVar15[-7] = (int *)0x0;
        UIStateManager::FrGoToPhase((int *)uVar20,1,0,1);
        return;
      }
      piVar11 = (int *)func_0x00e899f0();
      ppiVar15[-9] = (int *)(FrFreeGotoShop + 1);
      ppiVar15[-10] = (int *)(ppiVar15 + -2);
      ppiVar15[-0xb] = piVar13;
      ppiVar15[-0xc] = piVar6;
      ppiVar15[-0xd] = (int *)uVar20;
      ppiVar15[-0xe] = unaff_r11;
      ppiVar15[-0xf] = unaff_r10;
      piVar6 = (int *)0x141ece0;
      if (cRam0141ece0 == '\0') {
        uVar12 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
        uVar12 = func_0x00e8e7f8(0x123);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
        cRam0141ece0 = '\x01';
      }
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 != 0) {
        Res2DManager::FreeUI(iVar5,3,1,0);
        if (piVar11[9] != 0) {
          UIManager::Destory(piVar11[9],0);
          if (piVar11[9] != 0) {
            UIManager::RemoveAll(piVar11[9],0);
            iVar5 = UnityEngine.Object::op_Inequality(0,piVar11[10],0,0);
            if (iVar5 == 1) {
              if (piVar11[10] != 0) {
                UIManager::Destory(piVar11[10],0);
                if (piVar11[10] != 0) {
                  UIManager::RemoveAll(piVar11[10],0);
                  goto LAB_002650fe;
                }
              }
            }
            else {
LAB_002650fe:
              iVar5 = Res2DManager::GetInstance(0,0);
              if (iVar5 != 0) {
                piVar6 = *(int **)(iVar5 + 0x1c);
              }
              if (iVar5 != 0 && piVar6 != (int *)0x0) {
                if ((uint)piVar6[3] < 0x17) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                piVar13 = (int *)piVar6[0x1a];
                piVar6 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                UIImage::_ctor(piVar6,0);
                if (piVar6 != (int *)0x0) {
                  ppiVar15[-0x1d] = (int *)0x0;
                  UIImage::AddObject(piVar6,piVar13,0,0);
                  UIImage::GetObjectRect(ppiVar15 + -0x15,piVar6,0);
                  ppiVar15[-0x1d] = ppiVar15[-0x12];
                  ppiVar15[-0x1c] = (int *)0x0;
                  UIImage::set_Rect(piVar6,ppiVar15[-0x15],ppiVar15[-0x14],ppiVar15[-0x13]);
                  UnityEngine.Color::get_black(ppiVar15 + -0x19,0,0);
                  ppiVar15[-0x1d] = ppiVar15[-0x16];
                  ppiVar15[-0x1c] = (int *)0x0;
                  UIImage::SetColor(piVar6,ppiVar15[-0x19],ppiVar15[-0x18],ppiVar15[-0x17]);
                  piVar13 = (int *)PTR_DAT_0127ccd8;
                  iVar5 = *(int *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar5 = *piVar13;
                  }
                  uVar12 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 8);
                  uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc);
                  ppiVar15[-0x1a] = (int *)0x0;
                  ppiVar15[-0x1b] = (int *)0x0;
                  UnityEngine.Vector2::_ctor(ppiVar15 + -0x1b,uVar12,uVar4,0);
                  UIImage::SetSize(piVar6,ppiVar15[-0x1b],ppiVar15[-0x1a],0);
                  if (piVar11[9] != 0) {
                    func_0x00e97d5c(ppiVar15 + -0x11,6);
                    (*(code *)*ppiVar15[-0x10])(ppiVar15[-0x11],piVar6);
                    return;
                  }
                }
              }
            }
          }
        }
      }
      uVar19 = func_0x00e899f0();
      uVar9 = (uint)(uVar19 >> 0x20);
      iVar5 = (int)uVar19;
      ppiVar15[-0x1e] = (int *)0x2651f3;
      ppiVar15[-0x1f] = (int *)(ppiVar15 + -10);
      if (uVar19 < 0x600000000) {
LAB_0026521e:
        iVar5 = (int)uVar19;
        switch(&UNK_00265222 + (uint)(byte)(&UNK_00265222)[(int)(uVar19 >> 0x20)] * 2) {
        case (undefined *)0x265228:
          if (*(int *)(iVar5 + 0x4c) != 0) goto code_r0x00265250;
          iVar5 = func_0x00e899f0();
          break;
        case (undefined *)0x265230:
          break;
        default:
          goto LAB_00265260;
        }
        if (*(int *)(iVar5 + 0x40) == 0) {
          iVar5 = func_0x00e899f0();
code_r0x00265238:
          if (*(int *)(iVar5 + 0x44) == 0) {
            iVar5 = func_0x00e899f0();
            goto code_r0x00265240;
          }
        }
      }
      else {
        if ((uVar9 & 0xfffffffe) == 6) {
          return;
        }
        switch(uVar9) {
        case 8:
          if (*(int *)(iVar5 + 0x48) == 0) {
            uVar19 = func_0x00e899f0();
            goto LAB_0026521e;
          }
          break;
        default:
          goto LAB_00265260;
        case 10:
          goto code_r0x00265238;
        case 0xb:
code_r0x00265240:
          if (*(int *)(iVar5 + 0x50) == 0) {
            iVar5 = func_0x00e899f0();
            goto code_r0x0026524a;
          }
          break;
        case 0xd:
code_r0x0026524a:
          if (*(int *)(iVar5 + 0x34) == 0) {
            uVar19 = func_0x00e899f0();
            uVar9 = (uint)(uVar19 >> 0x20);
            iVar5 = (int)uVar19;
            ppiVar15[-0x22] = (int *)(FrUpdate + 1);
            ppiVar15[-0x23] = (int *)(ppiVar15 + -0x1f);
            ppiVar15[-0x24] = piVar13;
            ppiVar15[-0x25] = piVar6;
            ppiVar15[-0x26] = piVar11;
            if (cRam0141ecd8 == '\0') {
              uVar12 = func_0x00e8e7f8(0x3c3);
              *(undefined4 *)PTR_DAT_0127eed8 = uVar12;
              cRam0141ecd8 = '\x01';
            }
            if (0x5ffffffff < uVar19) {
              if ((uVar9 & 0xfffffffe) == 6) {
                return;
              }
              switch(uVar9) {
              case 8:
                if (*(int *)(iVar5 + 0x48) == 0) {
                  func_0x00e899f0();
                  goto LAB_002652e0;
                }
                break;
              case 9:
                return;
              case 10:
code_r0x002653a6:
                if (*(int *)(iVar5 + 0x44) == 0) {
                  func_0x00e899f0();
                  goto code_r0x002653ae;
                }
                break;
              case 0xb:
code_r0x002653ae:
                if (*(int *)(iVar5 + 0x50) == 0) goto code_r0x00265414;
                break;
              case 0xc:
                return;
              case 0xd:
                if (*(int *)(iVar5 + 0x34) == 0) goto code_r0x00265418;
                break;
              default:
                goto LAB_002653cc;
              }
code_r0x002653bc:
              func_0x00e97d5c(ppiVar15 + -0x28,7);
              (*(code *)*ppiVar15[-0x27])(ppiVar15[-0x28]);
LAB_002653cc:
              return;
            }
LAB_002652e0:
            switch(&UNK_002652ea + uVar9 * 4) {
            case (undefined *)0x2652ea:
              uVar12 = 0xd;
              ppiVar15[-0x2a] = (int *)0x0;
              uVar4 = 0;
              ppiVar15[-0x29] = (int *)0x0;
code_r0x0026530e:
              UIStateManager::FrGoToPhase(iVar5,uVar12,uVar4,0);
              return;
            case (undefined *)0x2652ee:
              if (*(int *)(iVar5 + 0x4c) != 0) {
                func_0x00e97d5c(ppiVar15 + -0x28,7);
                (*(code *)*ppiVar15[-0x27])(ppiVar15[-0x28]);
                iVar7 = UIStateManager::FrGetPreviousPhase(iVar5,0);
                puVar3 = PTR_DAT_0127eed8;
                if (iVar7 != 0) {
                  return;
                }
                cVar1 = *(char *)(iVar5 + 0x58);
                iVar7 = *(int *)PTR_DAT_0127eed8;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *(int *)puVar3;
                }
                pcVar10 = *(char **)(iVar7 + 0x50);
                if (cVar1 == *pcVar10) {
                  iVar7 = Res2DManager::GetInstance(0,0);
                  if (iVar7 != 0) {
                    iVar7 = Res2DManager::LoadResPro(iVar7,0);
                    if (iVar7 != 1) {
                      return;
                    }
                    iVar7 = *(int *)puVar3;
                    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar7 = *(int *)puVar3;
                    }
                    *(undefined1 *)(iVar5 + 0x58) = *(undefined1 *)(*(int *)(iVar7 + 0x50) + 1);
                    return;
                  }
                }
                else {
                  cVar1 = *(char *)(iVar5 + 0x58);
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    pcVar10 = *(char **)(*(int *)puVar3 + 0x50);
                  }
                  if (cVar1 != pcVar10[1]) {
                    return;
                  }
                  if (*(int *)(iVar5 + 0x4c) != 0) {
                    iVar7 = LoadingUI::FadeOutComplete(*(int *)(iVar5 + 0x4c),0);
                    if (iVar7 != 1) {
                      return;
                    }
                    uVar12 = UIStateManager::FrGetPreviousPhase(iVar5,0);
                    ppiVar15[-0x2a] = (int *)0x0;
                    ppiVar15[-0x29] = (int *)0x0;
                    uVar4 = 1;
                    goto code_r0x0026530e;
                  }
                }
              }
              break;
            case (undefined *)0x2652f2:
              return;
            case (undefined *)0x2652f6:
              return;
            case (undefined *)0x2652fa:
              return;
            case (undefined *)0x2652fe:
              if (*(int *)(iVar5 + 0x40) == 0) {
                func_0x00e899f0();
                goto code_r0x002653a6;
              }
              goto code_r0x002653bc;
            }
code_r0x00265414:
            func_0x00e899f0();
code_r0x00265418:
            func_0x00e899f0();
            return;
          }
        }
      }
code_r0x00265250:
      func_0x00e97d5c(ppiVar15 + -0x21,6);
      (*(code *)*ppiVar15[-0x20])(ppiVar15[-0x21]);
LAB_00265260:
      return;
    case (undefined *)0x264f54:
      if (*(int *)(iVar8 + 0x4c) == 0) {
        func_0x00e899f0();
        goto code_r0x00264f5e;
      }
      break;
    case (undefined *)0x264f5e:
code_r0x00264f5e:
      iVar5 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        iVar5 = func_0x00e97f1c();
      }
      uVar12 = 3;
code_r0x00264fac:
      UIConstant::GotoShopAndCustomize(iVar5,1,uVar12);
      FrFreeGotoShop(iVar8);
      uVar12 = *(undefined4 *)PTR_DAT_0127e698;
      piStack_c0 = (int *)iStack_c4;
      iStack_c4 = iStack_c8;
      if (pcRam01424900 == (code *)0x0) {
        pcRam01424900 =
             (code *)func_0x00e8c184("UnityEngine.Application::LoadLevelAsync(System.String,System.Int32,System.Boolean,System.Boolean)"
                                     ,uVar12,0);
      }
                    /* WARNING: Could not recover jumptable at 0x00519448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424900)(uVar12,0xffffffff,0,1);
      return;
    case (undefined *)0x264f86:
      iVar5 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        iVar5 = func_0x00e97f1c();
      }
      uVar12 = 4;
      goto code_r0x00264fac;
    case (undefined *)0x264fd2:
      if (*(int *)(iVar8 + 0x40) == 0) {
        func_0x00e899f0();
        goto code_r0x00264fda;
      }
      break;
    case (undefined *)0x265002:
      goto LAB_00265002;
    }
  }
  else {
    if ((uVar9 & 0xfffffffe) == 6) {
      return;
    }
    switch(uVar9) {
    case 8:
      if (*(int *)(iVar8 + 0x48) == 0) {
        func_0x00e899f0();
        goto LAB_00264ea6;
      }
      break;
    default:
      goto LAB_00265002;
    case 10:
code_r0x00264fda:
      if (*(int *)(iVar8 + 0x44) == 0) {
        func_0x00e899f0();
        goto code_r0x00264fe2;
      }
      break;
    case 0xb:
code_r0x00264fe2:
      if (*(int *)(iVar8 + 0x50) == 0) goto code_r0x00264fe8;
      break;
    case 0xd:
code_r0x00264fec:
      if (*(int *)(iVar8 + 0x34) == 0) {
        uVar20 = func_0x00e899f0();
        piVar6 = extraout_r2;
        piVar11 = (int *)0x141ecd4;
        pppppppuVar14 = &pppppppuStack_bc;
        pcVar16 = (code *)&UNK_0026500b;
        uVar2 = uVar19;
        goto SoloMenuScript_StartLoading;
      }
    }
  }
  func_0x00e97d5c(&uStack_d0,5);
  (*(code *)*puStack_cc)(uStack_d0);
LAB_00265002:
  return;
}



// void SoloMenuScript__InitUIManager (SoloMenuScript_o* __this, const MethodInfo* method);
// RVA 0x260c38

void SoloMenuScript::InitUIManager(int param_1)

{
  char cVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  undefined4 extraout_r2;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint unaff_r6;
  undefined *puVar11;
  undefined4 *******pppppppuVar12;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 *puVar13;
  code *pcVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  int iStack_68;
  int iStack_64;
  uint uStack_60;
  undefined4 *******pppppppuStack_5c;
  code *pcStack_58;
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
  undefined4 ******ppppppuStack_20;
  
  iVar10 = 0x141ecd0;
  if (cRam0141ecd0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3cb);
    *(undefined4 *)PTR_DAT_0127efa0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x501);
    *(undefined4 *)PTR_DAT_0127f1dc = uVar3;
    cRam0141ecd0 = '\x01';
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 == 0) {
LAB_00264e26:
    func_0x00e899f0();
LAB_00264e2a:
    *(int *)(param_1 + 0x24) = iVar10;
  }
  else {
    Res2DManager::Init(iVar4,0x16,0);
    iVar4 = UnityEngine.Component::get_gameObject(param_1,0);
    if (iVar4 == 0) goto LAB_00264e26;
    iVar10 = 0;
    piVar5 = (int *)UnityEngine.GameObject::AddComponent(iVar4,*(undefined4 *)PTR_DAT_0127f1dc,0);
    if (piVar5 == (int *)0x0) goto LAB_00264e2a;
    unaff_r6 = (uint)*(byte *)(*piVar5 + 0xa8);
    uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127efa0 + 0xa8);
    if ((unaff_r6 < uVar8) ||
       (*(int *)(*(int *)(*piVar5 + 0x58) + uVar8 * 4 + -4) != *(int *)PTR_DAT_0127efa0))
    goto LAB_00264e2a;
    *(int **)(param_1 + 0x24) = piVar5;
    if (piVar5 != (int *)0x0) {
      uStack_54 = 0;
      UIManager::SetParameter(piVar5,0x18,1,0);
      if (*(int *)(param_1 + 0x24) != 0) {
        UIManager::SetUIHandler(*(int *)(param_1 + 0x24),param_1,0);
        uVar3 = UIStateManager::GetPopup(param_1,0);
        *(undefined4 *)(param_1 + 0x28) = uVar3;
        iVar4 = Res2DManager::GetInstance(0,0);
        if (iVar4 != 0) {
          iVar10 = *(int *)(iVar4 + 0x1c);
        }
        if (iVar4 != 0 && iVar10 != 0) {
          if (*(uint *)(iVar10 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r6 = *(uint *)(iVar10 + 0x68);
          iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          unaff_r11 = 0;
          UIImage::_ctor(iVar10,0);
          if (iVar10 != 0) {
            uStack_54 = 0;
            UIImage::AddObject(iVar10,unaff_r6,0,0);
            UIImage::GetObjectRect(&uStack_34,iVar10,0);
            uStack_54 = uStack_28;
            uStack_50 = 0;
            UIImage::set_Rect(iVar10,uStack_34,uStack_30,uStack_2c);
            UnityEngine.Color::get_black(&uStack_44,0,0);
            uStack_54 = uStack_38;
            uStack_50 = 0;
            UIImage::SetColor(iVar10,uStack_44,uStack_40,uStack_3c);
            unaff_r6 = UnityEngine.Screen::get_width(0,0);
            uVar3 = UnityEngine.Screen::get_height(0,0);
            uVar15 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
            uStack_48 = 0;
            uVar16 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
            uStack_4c = 0;
            UnityEngine.Vector2::_ctor(&uStack_4c,(int)uVar15,(int)uVar16,0);
            UIImage::SetSize(iVar10,uStack_4c,uStack_48,0);
            unaff_r10 = uStack_38;
            if (*(int *)(param_1 + 0x24) != 0) {
              func_0x00e97d5c(&uStack_24,6);
              (*(code *)*ppppppuStack_20)(uStack_24,iVar10);
              return;
            }
          }
        }
      }
      goto LAB_00264e26;
    }
  }
  uVar17 = func_0x00e899f0();
  uVar8 = (uint)(uVar17 >> 0x20);
  iVar4 = (int)uVar17;
  pcStack_58 = FrInit + 1;
  puVar13 = &uStack_70;
  iStack_68 = param_1;
  iStack_64 = iVar10;
  uStack_60 = unaff_r6;
  pppppppuStack_5c = (undefined4 *******)((int)register0x00000054 + -8);
  if (cRam0141ecd4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar3;
    cRam0141ecd4 = '\x01';
  }
  if (uVar17 < 0x600000000) {
LAB_00264ea6:
    switch(&UNK_00264eaa + (uint)(byte)(&UNK_00264eaa)[uVar8] * 2) {
    case (undefined *)0x264eb0:
      iVar10 = Res2DManager::GetInstance(0,0);
      if (iVar10 == 0) {
code_r0x00264fe8:
        func_0x00e899f0();
        goto code_r0x00264fec;
      }
      Res2DManager::SetResUI(iVar10,0xe,0);
      iVar10 = Res2DManager::GetInstance(0,0);
      if (iVar10 == 0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(iVar10,0x13,0);
      iVar10 = Res2DManager::GetInstance(0,0);
      if (iVar10 == 0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(iVar10,3,0);
      iVar10 = Res2DManager::GetInstance(0,0);
      if (iVar10 == 0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(iVar10,7,0);
      iVar10 = Res2DManager::GetInstance(0,0);
      if (iVar10 == 0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(iVar10,8,0);
      iVar10 = Res2DManager::GetInstance(0,0);
      if (iVar10 == 0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(iVar10,0x11,0);
      iVar10 = Res2DManager::GetInstance(0,0);
      if (iVar10 == 0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(iVar10,0x15,0);
      uVar2 = CONCAT44(iStack_64,iStack_68);
      uVar18 = uVar17 & 0xffffffff;
      uVar3 = 100;
      puVar13 = &uStack_54;
      uVar8 = uStack_60;
      pppppppuVar12 = pppppppuStack_5c;
      pcVar14 = pcStack_58;
SoloMenuScript_StartLoading:
      puVar11 = (undefined *)(uVar18 >> 0x20);
      puVar13[-1] = pcVar14;
      puVar13[-2] = pppppppuVar12;
      puVar13[-3] = uVar8;
      *(ulonglong *)(puVar13 + -5) = uVar2;
      puVar13[-6] = unaff_r8;
      iVar10 = Res2DManager::GetInstance(0,0);
      if (iVar10 != 0) {
        Res2DManager::LoadResInit(iVar10,puVar11,uVar3,0);
        puVar13[-8] = 0;
        puVar13[-7] = 0;
        UIStateManager::FrGoToPhase((int)uVar18,1,0,1);
        return;
      }
      iVar4 = func_0x00e899f0();
      puVar13[-9] = 0x265055;
      puVar13[-10] = puVar13 + -2;
      puVar13[-0xb] = puVar11;
      puVar13[-0xc] = uVar3;
      puVar13[-0xd] = (int)uVar18;
      puVar13[-0xe] = unaff_r11;
      puVar13[-0xf] = unaff_r10;
      iVar10 = 0x141ece0;
      if (cRam0141ece0 == '\0') {
        uVar3 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
        uVar3 = func_0x00e8e7f8(0x123);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
        cRam0141ece0 = '\x01';
      }
      iVar6 = Res2DManager::GetInstance(0,0);
      if (iVar6 != 0) {
        Res2DManager::FreeUI(iVar6,3,1,0);
        if (*(int *)(iVar4 + 0x24) != 0) {
          UIManager::Destory(*(int *)(iVar4 + 0x24),0);
          if (*(int *)(iVar4 + 0x24) != 0) {
            UIManager::RemoveAll(*(int *)(iVar4 + 0x24),0);
            iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x28),0,0);
            if (iVar6 == 1) {
              if (*(int *)(iVar4 + 0x28) != 0) {
                UIManager::Destory(*(int *)(iVar4 + 0x28),0);
                if (*(int *)(iVar4 + 0x28) != 0) {
                  UIManager::RemoveAll(*(int *)(iVar4 + 0x28),0);
                  goto LAB_002650fe;
                }
              }
            }
            else {
LAB_002650fe:
              iVar6 = Res2DManager::GetInstance(0,0);
              if (iVar6 != 0) {
                iVar10 = *(int *)(iVar6 + 0x1c);
              }
              if (iVar6 != 0 && iVar10 != 0) {
                if (*(uint *)(iVar10 + 0xc) < 0x17) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                puVar11 = *(undefined **)(iVar10 + 0x68);
                iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                UIImage::_ctor(iVar10,0);
                if (iVar10 != 0) {
                  puVar13[-0x1d] = 0;
                  UIImage::AddObject(iVar10,puVar11,0,0);
                  UIImage::GetObjectRect(puVar13 + -0x15,iVar10,0);
                  puVar13[-0x1d] = puVar13[-0x12];
                  puVar13[-0x1c] = 0;
                  UIImage::set_Rect(iVar10,puVar13[-0x15],puVar13[-0x14],puVar13[-0x13]);
                  UnityEngine.Color::get_black(puVar13 + -0x19,0,0);
                  puVar13[-0x1d] = puVar13[-0x16];
                  puVar13[-0x1c] = 0;
                  UIImage::SetColor(iVar10,puVar13[-0x19],puVar13[-0x18],puVar13[-0x17]);
                  puVar11 = PTR_DAT_0127ccd8;
                  iVar6 = *(int *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar6 = *(int *)puVar11;
                  }
                  uVar3 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 8);
                  uVar9 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0xc);
                  puVar13[-0x1a] = 0;
                  puVar13[-0x1b] = 0;
                  UnityEngine.Vector2::_ctor(puVar13 + -0x1b,uVar3,uVar9,0);
                  UIImage::SetSize(iVar10,puVar13[-0x1b],puVar13[-0x1a],0);
                  if (*(int *)(iVar4 + 0x24) != 0) {
                    func_0x00e97d5c(puVar13 + -0x11,6);
                    (**(code **)puVar13[-0x10])(puVar13[-0x11],iVar10);
                    return;
                  }
                }
              }
            }
          }
        }
      }
      uVar17 = func_0x00e899f0();
      uVar8 = (uint)(uVar17 >> 0x20);
      iVar6 = (int)uVar17;
      puVar13[-0x1e] = 0x2651f3;
      puVar13[-0x1f] = puVar13 + -10;
      if (uVar17 < 0x600000000) {
LAB_0026521e:
        iVar6 = (int)uVar17;
        switch(&UNK_00265222 + (uint)(byte)(&UNK_00265222)[(int)(uVar17 >> 0x20)] * 2) {
        case (undefined *)0x265228:
          if (*(int *)(iVar6 + 0x4c) != 0) goto code_r0x00265250;
          iVar6 = func_0x00e899f0();
          break;
        case (undefined *)0x265230:
          break;
        default:
          goto LAB_00265260;
        }
        if (*(int *)(iVar6 + 0x40) == 0) {
          iVar6 = func_0x00e899f0();
code_r0x00265238:
          if (*(int *)(iVar6 + 0x44) == 0) {
            iVar6 = func_0x00e899f0();
            goto code_r0x00265240;
          }
        }
      }
      else {
        if ((uVar8 & 0xfffffffe) == 6) {
          return;
        }
        switch(uVar8) {
        case 8:
          if (*(int *)(iVar6 + 0x48) == 0) {
            uVar17 = func_0x00e899f0();
            goto LAB_0026521e;
          }
          break;
        default:
          goto LAB_00265260;
        case 10:
          goto code_r0x00265238;
        case 0xb:
code_r0x00265240:
          if (*(int *)(iVar6 + 0x50) == 0) {
            iVar6 = func_0x00e899f0();
            goto code_r0x0026524a;
          }
          break;
        case 0xd:
code_r0x0026524a:
          if (*(int *)(iVar6 + 0x34) == 0) {
            uVar17 = func_0x00e899f0();
            uVar8 = (uint)(uVar17 >> 0x20);
            iVar6 = (int)uVar17;
            puVar13[-0x22] = 0x265269;
            puVar13[-0x23] = puVar13 + -0x1f;
            puVar13[-0x24] = puVar11;
            puVar13[-0x25] = iVar10;
            puVar13[-0x26] = iVar4;
            if (cRam0141ecd8 == '\0') {
              uVar3 = func_0x00e8e7f8(0x3c3);
              *(undefined4 *)PTR_DAT_0127eed8 = uVar3;
              cRam0141ecd8 = '\x01';
            }
            if (0x5ffffffff < uVar17) {
              if ((uVar8 & 0xfffffffe) == 6) {
                return;
              }
              switch(uVar8) {
              case 8:
                if (*(int *)(iVar6 + 0x48) == 0) {
                  func_0x00e899f0();
                  goto LAB_002652e0;
                }
                break;
              case 9:
                return;
              case 10:
code_r0x002653a6:
                if (*(int *)(iVar6 + 0x44) == 0) {
                  func_0x00e899f0();
                  goto code_r0x002653ae;
                }
                break;
              case 0xb:
code_r0x002653ae:
                if (*(int *)(iVar6 + 0x50) == 0) goto code_r0x00265414;
                break;
              case 0xc:
                return;
              case 0xd:
                if (*(int *)(iVar6 + 0x34) == 0) goto code_r0x00265418;
                break;
              default:
                goto LAB_002653cc;
              }
code_r0x002653bc:
              func_0x00e97d5c(puVar13 + -0x28,7);
              (**(code **)puVar13[-0x27])(puVar13[-0x28]);
LAB_002653cc:
              return;
            }
LAB_002652e0:
            switch(&UNK_002652ea + uVar8 * 4) {
            case (undefined *)0x2652ea:
              uVar3 = 0xd;
              puVar13[-0x2a] = 0;
              uVar9 = 0;
              puVar13[-0x29] = 0;
code_r0x0026530e:
              UIStateManager::FrGoToPhase(iVar6,uVar3,uVar9,0);
              return;
            case (undefined *)0x2652ee:
              if (*(int *)(iVar6 + 0x4c) != 0) {
                func_0x00e97d5c(puVar13 + -0x28,7);
                (**(code **)puVar13[-0x27])(puVar13[-0x28]);
                iVar10 = UIStateManager::FrGetPreviousPhase(iVar6,0);
                puVar11 = PTR_DAT_0127eed8;
                if (iVar10 != 0) {
                  return;
                }
                cVar1 = *(char *)(iVar6 + 0x58);
                iVar10 = *(int *)PTR_DAT_0127eed8;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *(int *)puVar11;
                }
                pcVar7 = *(char **)(iVar10 + 0x50);
                if (cVar1 == *pcVar7) {
                  iVar10 = Res2DManager::GetInstance(0,0);
                  if (iVar10 != 0) {
                    iVar10 = Res2DManager::LoadResPro(iVar10,0);
                    if (iVar10 != 1) {
                      return;
                    }
                    iVar10 = *(int *)puVar11;
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar10 = *(int *)puVar11;
                    }
                    *(undefined1 *)(iVar6 + 0x58) = *(undefined1 *)(*(int *)(iVar10 + 0x50) + 1);
                    return;
                  }
                }
                else {
                  cVar1 = *(char *)(iVar6 + 0x58);
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    pcVar7 = *(char **)(*(int *)puVar11 + 0x50);
                  }
                  if (cVar1 != pcVar7[1]) {
                    return;
                  }
                  if (*(int *)(iVar6 + 0x4c) != 0) {
                    iVar10 = LoadingUI::FadeOutComplete(*(int *)(iVar6 + 0x4c),0);
                    if (iVar10 != 1) {
                      return;
                    }
                    uVar3 = UIStateManager::FrGetPreviousPhase(iVar6,0);
                    puVar13[-0x2a] = 0;
                    puVar13[-0x29] = 0;
                    uVar9 = 1;
                    goto code_r0x0026530e;
                  }
                }
              }
              break;
            case (undefined *)0x2652f2:
              return;
            case (undefined *)0x2652f6:
              return;
            case (undefined *)0x2652fa:
              return;
            case (undefined *)0x2652fe:
              if (*(int *)(iVar6 + 0x40) == 0) {
                func_0x00e899f0();
                goto code_r0x002653a6;
              }
              goto code_r0x002653bc;
            }
code_r0x00265414:
            func_0x00e899f0();
code_r0x00265418:
            func_0x00e899f0();
            return;
          }
        }
      }
code_r0x00265250:
      func_0x00e97d5c(puVar13 + -0x21,6);
      (**(code **)puVar13[-0x20])(puVar13[-0x21]);
LAB_00265260:
      return;
    case (undefined *)0x264f54:
      if (*(int *)(iVar4 + 0x4c) == 0) {
        func_0x00e899f0();
        goto code_r0x00264f5e;
      }
      break;
    case (undefined *)0x264f5e:
code_r0x00264f5e:
      iVar10 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        iVar10 = func_0x00e97f1c();
      }
      uVar3 = 3;
code_r0x00264fac:
      UIConstant::GotoShopAndCustomize(iVar10,1,uVar3);
      FrFreeGotoShop(iVar4);
      uVar3 = *(undefined4 *)PTR_DAT_0127e698;
      uStack_60 = iStack_64;
      iStack_64 = iStack_68;
      if (pcRam01424900 == (code *)0x0) {
        pcRam01424900 =
             (code *)func_0x00e8c184("UnityEngine.Application::LoadLevelAsync(System.String,System.Int32,System.Boolean,System.Boolean)"
                                     ,uVar3,0);
      }
                    /* WARNING: Could not recover jumptable at 0x00519448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424900)(uVar3,0xffffffff,0,1);
      return;
    case (undefined *)0x264f86:
      iVar10 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        iVar10 = func_0x00e97f1c();
      }
      uVar3 = 4;
      goto code_r0x00264fac;
    case (undefined *)0x264fd2:
      if (*(int *)(iVar4 + 0x40) == 0) {
        func_0x00e899f0();
        goto code_r0x00264fda;
      }
      break;
    case (undefined *)0x265002:
      goto LAB_00265002;
    }
  }
  else {
    if ((uVar8 & 0xfffffffe) == 6) {
      return;
    }
    switch(uVar8) {
    case 8:
      if (*(int *)(iVar4 + 0x48) == 0) {
        func_0x00e899f0();
        goto LAB_00264ea6;
      }
      break;
    default:
      goto LAB_00265002;
    case 10:
code_r0x00264fda:
      if (*(int *)(iVar4 + 0x44) == 0) {
        func_0x00e899f0();
        goto code_r0x00264fe2;
      }
      break;
    case 0xb:
code_r0x00264fe2:
      if (*(int *)(iVar4 + 0x50) == 0) goto code_r0x00264fe8;
      break;
    case 0xd:
code_r0x00264fec:
      if (*(int *)(iVar4 + 0x34) == 0) {
        uVar18 = func_0x00e899f0();
        uVar3 = extraout_r2;
        uVar8 = 0x141ecd4;
        pppppppuVar12 = &pppppppuStack_5c;
        pcVar14 = (code *)&UNK_0026500b;
        uVar2 = uVar17;
        goto SoloMenuScript_StartLoading;
      }
    }
  }
  func_0x00e97d5c(&uStack_70,5);
  (*(code *)*puStack_6c)(uStack_70);
LAB_00265002:
  return;
}



// void SoloMenuScript__FrInit (SoloMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x260e30

void SoloMenuScript::FrInit(int param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 extraout_r2;
  undefined4 uVar7;
  int unaff_r4;
  uint unaff_r5;
  int iVar8;
  undefined4 unaff_r6;
  undefined *puVar9;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined *unaff_lr;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141ecd4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar2;
    cRam0141ecd4 = '\x01';
  }
  if (param_2 < 6) {
LAB_00264ea6:
    switch(&UNK_00264eaa + (uint)(byte)(&UNK_00264eaa)[param_2] * 2) {
    case (undefined *)0x264eb0:
      iVar8 = Res2DManager::GetInstance(0,0);
      if (iVar8 == 0) {
code_r0x00264fe8:
        func_0x00e899f0();
        goto code_r0x00264fec;
      }
      Res2DManager::SetResUI(iVar8,0xe,0);
      iVar8 = Res2DManager::GetInstance(0,0);
      if (iVar8 == 0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(iVar8,0x13,0);
      iVar8 = Res2DManager::GetInstance(0,0);
      if (iVar8 == 0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(iVar8,3,0);
      iVar8 = Res2DManager::GetInstance(0,0);
      if (iVar8 == 0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(iVar8,7,0);
      iVar8 = Res2DManager::GetInstance(0,0);
      if (iVar8 == 0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(iVar8,8,0);
      iVar8 = Res2DManager::GetInstance(0,0);
      if (iVar8 == 0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(iVar8,0x11,0);
      iVar8 = Res2DManager::GetInstance(0,0);
      if (iVar8 == 0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(iVar8,0x15,0);
      puVar9 = (undefined *)0x0;
      uVar2 = 100;
      iVar8 = param_1;
SoloMenuScript_StartLoading:
      *(undefined **)((int)register0x00000054 + -4) = unaff_lr;
      *(int *)((int)register0x00000054 + -8) = unaff_r7;
      *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
      *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
      *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
      *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r8;
      iVar3 = Res2DManager::GetInstance(0,0);
      if (iVar3 != 0) {
        Res2DManager::LoadResInit(iVar3,puVar9,uVar2,0);
        *(undefined4 *)((int)register0x00000054 + -0x20) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x1c) = 0;
        UIStateManager::FrGoToPhase(iVar8,1,0,1);
        return;
      }
      iVar3 = func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x24) = 0x265055;
      *(undefined1 **)((int)register0x00000054 + -0x28) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(undefined **)((int)register0x00000054 + -0x2c) = puVar9;
      *(undefined4 *)((int)register0x00000054 + -0x30) = uVar2;
      *(int *)((int)register0x00000054 + -0x34) = iVar8;
      *(undefined4 *)((int)register0x00000054 + -0x38) = unaff_r11;
      *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r10;
      iVar8 = 0x141ece0;
      if (cRam0141ece0 == '\0') {
        uVar2 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
        uVar2 = func_0x00e8e7f8(0x123);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
        cRam0141ece0 = '\x01';
      }
      iVar4 = Res2DManager::GetInstance(0,0);
      if (iVar4 != 0) {
        Res2DManager::FreeUI(iVar4,3,1,0);
        if (*(int *)(iVar3 + 0x24) != 0) {
          UIManager::Destory(*(int *)(iVar3 + 0x24),0);
          if (*(int *)(iVar3 + 0x24) != 0) {
            UIManager::RemoveAll(*(int *)(iVar3 + 0x24),0);
            iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x28),0,0);
            if (iVar4 == 1) {
              if (*(int *)(iVar3 + 0x28) != 0) {
                UIManager::Destory(*(int *)(iVar3 + 0x28),0);
                if (*(int *)(iVar3 + 0x28) != 0) {
                  UIManager::RemoveAll(*(int *)(iVar3 + 0x28),0);
                  goto LAB_002650fe;
                }
              }
            }
            else {
LAB_002650fe:
              iVar4 = Res2DManager::GetInstance(0,0);
              if (iVar4 != 0) {
                iVar8 = *(int *)(iVar4 + 0x1c);
              }
              if (iVar4 != 0 && iVar8 != 0) {
                if (*(uint *)(iVar8 + 0xc) < 0x17) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                puVar9 = *(undefined **)(iVar8 + 0x68);
                iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                UIImage::_ctor(iVar8,0);
                if (iVar8 != 0) {
                  *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
                  UIImage::AddObject(iVar8,puVar9,0,0);
                  UIImage::GetObjectRect((undefined1 *)((int)register0x00000054 + -0x54),iVar8,0);
                  *(undefined4 *)((int)register0x00000054 + -0x74) =
                       *(undefined4 *)((int)register0x00000054 + -0x48);
                  *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
                  UIImage::set_Rect(iVar8,*(undefined4 *)((int)register0x00000054 + -0x54),
                                    *(undefined4 *)((int)register0x00000054 + -0x50),
                                    *(undefined4 *)((int)register0x00000054 + -0x4c));
                  UnityEngine.Color::get_black((undefined1 *)((int)register0x00000054 + -100),0,0);
                  *(undefined4 *)((int)register0x00000054 + -0x74) =
                       *(undefined4 *)((int)register0x00000054 + -0x58);
                  *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
                  UIImage::SetColor(iVar8,*(undefined4 *)((int)register0x00000054 + -100),
                                    *(undefined4 *)((int)register0x00000054 + -0x60),
                                    *(undefined4 *)((int)register0x00000054 + -0x5c));
                  puVar9 = PTR_DAT_0127ccd8;
                  iVar4 = *(int *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar4 = *(int *)puVar9;
                  }
                  uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 8);
                  uVar7 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc);
                  *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
                  UnityEngine.Vector2::_ctor
                            ((undefined1 *)((int)register0x00000054 + -0x6c),uVar2,uVar7,0);
                  UIImage::SetSize(iVar8,*(undefined4 *)((int)register0x00000054 + -0x6c),
                                   *(undefined4 *)((int)register0x00000054 + -0x68),0);
                  if (*(int *)(iVar3 + 0x24) != 0) {
                    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x44),6);
                    (*(code *)**(undefined4 **)((int)register0x00000054 + -0x40))
                              (*(undefined4 *)((int)register0x00000054 + -0x44),iVar8);
                    return;
                  }
                }
              }
            }
          }
        }
      }
      uVar11 = func_0x00e899f0();
      uVar5 = (uint)(uVar11 >> 0x20);
      iVar4 = (int)uVar11;
      *(undefined4 *)((int)register0x00000054 + -0x78) = 0x2651f3;
      *(int *)((int)register0x00000054 + -0x7c) = (int)((int)register0x00000054 + -0x28);
      if (uVar11 < 0x600000000) {
LAB_0026521e:
        iVar4 = (int)uVar11;
        switch(&UNK_00265222 + (uint)(byte)(&UNK_00265222)[(int)(uVar11 >> 0x20)] * 2) {
        case (undefined *)0x265228:
          if (*(int *)(iVar4 + 0x4c) != 0) goto code_r0x00265250;
          iVar4 = func_0x00e899f0();
          break;
        case (undefined *)0x265230:
          break;
        default:
          goto LAB_00265260;
        }
        if (*(int *)(iVar4 + 0x40) == 0) {
          iVar4 = func_0x00e899f0();
code_r0x00265238:
          if (*(int *)(iVar4 + 0x44) == 0) {
            iVar4 = func_0x00e899f0();
            goto code_r0x00265240;
          }
        }
      }
      else {
        if ((uVar5 & 0xfffffffe) == 6) {
          return;
        }
        switch(uVar5) {
        case 8:
          if (*(int *)(iVar4 + 0x48) == 0) {
            uVar11 = func_0x00e899f0();
            goto LAB_0026521e;
          }
          break;
        default:
          goto LAB_00265260;
        case 10:
          goto code_r0x00265238;
        case 0xb:
code_r0x00265240:
          if (*(int *)(iVar4 + 0x50) == 0) {
            iVar4 = func_0x00e899f0();
            goto code_r0x0026524a;
          }
          break;
        case 0xd:
code_r0x0026524a:
          if (*(int *)(iVar4 + 0x34) == 0) {
            uVar11 = func_0x00e899f0();
            uVar5 = (uint)(uVar11 >> 0x20);
            iVar4 = (int)uVar11;
            *(undefined4 *)((int)register0x00000054 + -0x88) = 0x265269;
            *(int **)((int)register0x00000054 + -0x8c) = (int *)((int)register0x00000054 + -0x7c);
            *(undefined **)((int)register0x00000054 + -0x90) = puVar9;
            *(int *)((int)register0x00000054 + -0x94) = iVar8;
            *(int *)((int)register0x00000054 + -0x98) = iVar3;
            if (cRam0141ecd8 == '\0') {
              uVar2 = func_0x00e8e7f8(0x3c3);
              *(undefined4 *)PTR_DAT_0127eed8 = uVar2;
              cRam0141ecd8 = '\x01';
            }
            if (0x5ffffffff < uVar11) {
              if ((uVar5 & 0xfffffffe) == 6) {
                return;
              }
              switch(uVar5) {
              case 8:
                if (*(int *)(iVar4 + 0x48) == 0) {
                  func_0x00e899f0();
                  goto LAB_002652e0;
                }
                break;
              case 9:
                return;
              case 10:
code_r0x002653a6:
                if (*(int *)(iVar4 + 0x44) == 0) {
                  func_0x00e899f0();
                  goto code_r0x002653ae;
                }
                break;
              case 0xb:
code_r0x002653ae:
                if (*(int *)(iVar4 + 0x50) == 0) goto code_r0x00265414;
                break;
              case 0xc:
                return;
              case 0xd:
                if (*(int *)(iVar4 + 0x34) == 0) goto code_r0x00265418;
                break;
              default:
                goto LAB_002653cc;
              }
code_r0x002653bc:
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa0),7);
              (*(code *)**(undefined4 **)((int)register0x00000054 + -0x9c))
                        (*(undefined4 *)((int)register0x00000054 + -0xa0));
LAB_002653cc:
              return;
            }
LAB_002652e0:
            switch(&UNK_002652ea + uVar5 * 4) {
            case (undefined *)0x2652ea:
              uVar2 = 0xd;
              *(undefined4 *)((int)register0x00000054 + -0xa8) = 0;
              uVar7 = 0;
              *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
code_r0x0026530e:
              UIStateManager::FrGoToPhase(iVar4,uVar2,uVar7,0);
              return;
            case (undefined *)0x2652ee:
              if (*(int *)(iVar4 + 0x4c) != 0) {
                func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa0),7);
                (*(code *)**(undefined4 **)((int)register0x00000054 + -0x9c))
                          (*(undefined4 *)((int)register0x00000054 + -0xa0));
                iVar8 = UIStateManager::FrGetPreviousPhase(iVar4,0);
                puVar9 = PTR_DAT_0127eed8;
                if (iVar8 != 0) {
                  return;
                }
                cVar1 = *(char *)(iVar4 + 0x58);
                iVar8 = *(int *)PTR_DAT_0127eed8;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar8 = *(int *)puVar9;
                }
                pcVar6 = *(char **)(iVar8 + 0x50);
                if (cVar1 == *pcVar6) {
                  iVar8 = Res2DManager::GetInstance(0,0);
                  if (iVar8 != 0) {
                    iVar8 = Res2DManager::LoadResPro(iVar8,0);
                    if (iVar8 != 1) {
                      return;
                    }
                    iVar8 = *(int *)puVar9;
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar8 = *(int *)puVar9;
                    }
                    *(undefined1 *)(iVar4 + 0x58) = *(undefined1 *)(*(int *)(iVar8 + 0x50) + 1);
                    return;
                  }
                }
                else {
                  cVar1 = *(char *)(iVar4 + 0x58);
                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    pcVar6 = *(char **)(*(int *)puVar9 + 0x50);
                  }
                  if (cVar1 != pcVar6[1]) {
                    return;
                  }
                  if (*(int *)(iVar4 + 0x4c) != 0) {
                    iVar8 = LoadingUI::FadeOutComplete(*(int *)(iVar4 + 0x4c),0);
                    if (iVar8 != 1) {
                      return;
                    }
                    uVar2 = UIStateManager::FrGetPreviousPhase(iVar4,0);
                    *(undefined4 *)((int)register0x00000054 + -0xa8) = 0;
                    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                    uVar7 = 1;
                    goto code_r0x0026530e;
                  }
                }
              }
              break;
            case (undefined *)0x2652f2:
              return;
            case (undefined *)0x2652f6:
              return;
            case (undefined *)0x2652fa:
              return;
            case (undefined *)0x2652fe:
              if (*(int *)(iVar4 + 0x40) == 0) {
                func_0x00e899f0();
                goto code_r0x002653a6;
              }
              goto code_r0x002653bc;
            }
code_r0x00265414:
            func_0x00e899f0();
code_r0x00265418:
            func_0x00e899f0();
            return;
          }
        }
      }
code_r0x00265250:
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x84),6);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x80))
                (*(undefined4 *)((int)register0x00000054 + -0x84));
LAB_00265260:
      return;
    case (undefined *)0x264f54:
      if (*(int *)(param_1 + 0x4c) == 0) {
        func_0x00e899f0();
        goto code_r0x00264f5e;
      }
      break;
    case (undefined *)0x264f5e:
code_r0x00264f5e:
      iVar8 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        iVar8 = func_0x00e97f1c();
      }
      uVar2 = 3;
code_r0x00264fac:
      UIConstant::GotoShopAndCustomize(iVar8,1,uVar2);
      FrFreeGotoShop(param_1);
      uVar2 = *(undefined4 *)PTR_DAT_0127e698;
      if (pcRam01424900 == (code *)0x0) {
        pcRam01424900 =
             (code *)func_0x00e8c184("UnityEngine.Application::LoadLevelAsync(System.String,System.Int32,System.Boolean,System.Boolean)"
                                     ,uVar2,0);
      }
                    /* WARNING: Could not recover jumptable at 0x00519448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424900)(uVar2,0xffffffff,0,1);
      return;
    case (undefined *)0x264f86:
      iVar8 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        iVar8 = func_0x00e97f1c();
      }
      uVar2 = 4;
      goto code_r0x00264fac;
    case (undefined *)0x264fd2:
      if (*(int *)(param_1 + 0x40) == 0) {
        func_0x00e899f0();
        goto code_r0x00264fda;
      }
      break;
    case (undefined *)0x265002:
      goto LAB_00265002;
    }
  }
  else {
    if ((param_2 & 0xfffffffe) == 6) {
      return;
    }
    switch(param_2) {
    case 8:
      if (*(int *)(param_1 + 0x48) == 0) {
        func_0x00e899f0();
        goto LAB_00264ea6;
      }
      break;
    default:
      goto LAB_00265002;
    case 10:
code_r0x00264fda:
      if (*(int *)(param_1 + 0x44) == 0) {
        func_0x00e899f0();
        goto code_r0x00264fe2;
      }
      break;
    case 0xb:
code_r0x00264fe2:
      if (*(int *)(param_1 + 0x50) == 0) goto code_r0x00264fe8;
      break;
    case 0xd:
code_r0x00264fec:
      if (*(int *)(param_1 + 0x34) == 0) {
        unaff_lr = &UNK_0026500b;
        uVar10 = func_0x00e899f0();
        puVar9 = (undefined *)((ulonglong)uVar10 >> 0x20);
        iVar8 = (int)uVar10;
        uVar2 = extraout_r2;
        unaff_r4 = param_1;
        unaff_r5 = param_2;
        unaff_r6 = 0x141ecd4;
        unaff_r7 = (int)register0x00000054 + -8;
        register0x00000054 = (BADSPACEBASE *)&uStack_1c;
        goto SoloMenuScript_StartLoading;
      }
    }
  }
  func_0x00e97d5c(&uStack_1c,5);
  (*(code *)*uStack_18)(uStack_1c);
LAB_00265002:
  return;
}



// void SoloMenuScript__StartLoading (SoloMenuScript_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x26100c

void SoloMenuScript::StartLoading(undefined4 param_1,undefined *param_2,undefined4 param_3)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  int iStack_94;
  undefined *puStack_90;
  int ***pppiStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  int **ppiStack_7c;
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
  undefined4 *puStack_40;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    Res2DManager::LoadResInit(iVar3,param_2,param_3,0);
    uStack_20 = 0;
    iStack_1c = 0;
    UIStateManager::FrGoToPhase(param_1,1,0,1);
    return;
  }
  iVar4 = func_0x00e899f0();
  uStack_24 = 0x265055;
  iVar3 = 0x141ece0;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ece0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141ece0 = '\x01';
  }
  iVar6 = Res2DManager::GetInstance(0,0);
  if (iVar6 != 0) {
    Res2DManager::FreeUI(iVar6,3,1,0);
    if (*(int *)(iVar4 + 0x24) != 0) {
      UIManager::Destory(*(int *)(iVar4 + 0x24),0);
      if (*(int *)(iVar4 + 0x24) != 0) {
        UIManager::RemoveAll(*(int *)(iVar4 + 0x24),0);
        iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x28),0,0);
        if (iVar6 == 1) {
          if (*(int *)(iVar4 + 0x28) != 0) {
            UIManager::Destory(*(int *)(iVar4 + 0x28),0);
            if (*(int *)(iVar4 + 0x28) != 0) {
              UIManager::RemoveAll(*(int *)(iVar4 + 0x28),0);
              goto LAB_002650fe;
            }
          }
        }
        else {
LAB_002650fe:
          iVar6 = Res2DManager::GetInstance(0,0);
          if (iVar6 != 0) {
            iVar3 = *(int *)(iVar6 + 0x1c);
          }
          if (iVar6 != 0 && iVar3 != 0) {
            if (*(uint *)(iVar3 + 0xc) < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            param_2 = *(undefined **)(iVar3 + 0x68);
            iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
            UIImage::_ctor(iVar3,0);
            if (iVar3 != 0) {
              uStack_74 = 0;
              UIImage::AddObject(iVar3,param_2,0,0);
              UIImage::GetObjectRect(&uStack_54,iVar3,0);
              uStack_74 = uStack_48;
              uStack_70 = 0;
              UIImage::set_Rect(iVar3,uStack_54,uStack_50,uStack_4c);
              UnityEngine.Color::get_black(&uStack_64,0,0);
              uStack_74 = uStack_58;
              uStack_70 = 0;
              UIImage::SetColor(iVar3,uStack_64,uStack_60,uStack_5c);
              param_2 = PTR_DAT_0127ccd8;
              iVar6 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)param_2;
              }
              uStack_68 = 0;
              uStack_6c = 0;
              UnityEngine.Vector2::_ctor
                        (&uStack_6c,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 8),
                         *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0xc),0);
              UIImage::SetSize(iVar3,uStack_6c,uStack_68,0);
              if (*(int *)(iVar4 + 0x24) != 0) {
                func_0x00e97d5c(&uStack_44,6);
                (*(code *)*puStack_40)(uStack_44,iVar3);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  uVar7 = (uint)(uVar10 >> 0x20);
  iVar6 = (int)uVar10;
  uStack_78 = 0x2651f3;
  ppiStack_7c = &piStack_28;
  if (uVar10 < 0x600000000) {
LAB_0026521e:
    iVar6 = (int)uVar10;
    switch(&UNK_00265222 + (uint)(byte)(&UNK_00265222)[(int)(uVar10 >> 0x20)] * 2) {
    case (undefined *)0x265228:
      if (*(int *)(iVar6 + 0x4c) != 0) goto code_r0x00265250;
      iVar6 = func_0x00e899f0();
      break;
    case (undefined *)0x265230:
      break;
    default:
      goto LAB_00265260;
    }
    if (*(int *)(iVar6 + 0x40) == 0) {
      iVar6 = func_0x00e899f0();
code_r0x00265238:
      if (*(int *)(iVar6 + 0x44) == 0) {
        iVar6 = func_0x00e899f0();
        goto code_r0x00265240;
      }
    }
  }
  else {
    if ((uVar7 & 0xfffffffe) == 6) {
      return;
    }
    switch(uVar7) {
    case 8:
      if (*(int *)(iVar6 + 0x48) == 0) {
        uVar10 = func_0x00e899f0();
        goto LAB_0026521e;
      }
      break;
    default:
      goto LAB_00265260;
    case 10:
      goto code_r0x00265238;
    case 0xb:
code_r0x00265240:
      if (*(int *)(iVar6 + 0x50) == 0) {
        iVar6 = func_0x00e899f0();
        goto code_r0x0026524a;
      }
      break;
    case 0xd:
code_r0x0026524a:
      if (*(int *)(iVar6 + 0x34) == 0) {
        uVar10 = func_0x00e899f0();
        uVar7 = (uint)(uVar10 >> 0x20);
        iVar6 = (int)uVar10;
        uStack_88 = 0x265269;
        iStack_98 = iVar4;
        iStack_94 = iVar3;
        puStack_90 = param_2;
        pppiStack_8c = &ppiStack_7c;
        if (cRam0141ecd8 == '\0') {
          uVar5 = func_0x00e8e7f8(0x3c3);
          *(undefined4 *)PTR_DAT_0127eed8 = uVar5;
          cRam0141ecd8 = '\x01';
        }
        if (0x5ffffffff < uVar10) {
          if ((uVar7 & 0xfffffffe) == 6) {
            return;
          }
          switch(uVar7) {
          case 8:
            if (*(int *)(iVar6 + 0x48) == 0) {
              func_0x00e899f0();
              goto LAB_002652e0;
            }
            break;
          case 9:
            return;
          case 10:
code_r0x002653a6:
            if (*(int *)(iVar6 + 0x44) == 0) {
              func_0x00e899f0();
              goto code_r0x002653ae;
            }
            break;
          case 0xb:
code_r0x002653ae:
            if (*(int *)(iVar6 + 0x50) == 0) goto code_r0x00265414;
            break;
          case 0xc:
            return;
          case 0xd:
            if (*(int *)(iVar6 + 0x34) == 0) goto code_r0x00265418;
            break;
          default:
            goto LAB_002653cc;
          }
code_r0x002653bc:
          func_0x00e97d5c(&uStack_a0,7);
          (*(code *)*puStack_9c)(uStack_a0);
LAB_002653cc:
          return;
        }
LAB_002652e0:
        switch(&UNK_002652ea + uVar7 * 4) {
        case (undefined *)0x2652ea:
          uVar5 = 0xd;
          uVar9 = 0;
code_r0x0026530e:
          UIStateManager::FrGoToPhase(iVar6,uVar5,uVar9,0,0,0);
          return;
        case (undefined *)0x2652ee:
          if (*(int *)(iVar6 + 0x4c) != 0) {
            func_0x00e97d5c(&uStack_a0,7);
            (*(code *)*puStack_9c)(uStack_a0);
            iVar3 = UIStateManager::FrGetPreviousPhase(iVar6,0);
            puVar2 = PTR_DAT_0127eed8;
            if (iVar3 != 0) {
              return;
            }
            cVar1 = *(char *)(iVar6 + 0x58);
            iVar3 = *(int *)PTR_DAT_0127eed8;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *(int *)puVar2;
            }
            pcVar8 = *(char **)(iVar3 + 0x50);
            if (cVar1 == *pcVar8) {
              iVar3 = Res2DManager::GetInstance(0,0);
              if (iVar3 != 0) {
                iVar3 = Res2DManager::LoadResPro(iVar3,0);
                if (iVar3 != 1) {
                  return;
                }
                iVar3 = *(int *)puVar2;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar3 = *(int *)puVar2;
                }
                *(undefined1 *)(iVar6 + 0x58) = *(undefined1 *)(*(int *)(iVar3 + 0x50) + 1);
                return;
              }
            }
            else {
              cVar1 = *(char *)(iVar6 + 0x58);
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
                pcVar8 = *(char **)(*(int *)puVar2 + 0x50);
              }
              if (cVar1 != pcVar8[1]) {
                return;
              }
              if (*(int *)(iVar6 + 0x4c) != 0) {
                iVar3 = LoadingUI::FadeOutComplete(*(int *)(iVar6 + 0x4c),0);
                if (iVar3 != 1) {
                  return;
                }
                uVar5 = UIStateManager::FrGetPreviousPhase(iVar6,0);
                uVar9 = 1;
                goto code_r0x0026530e;
              }
            }
          }
          break;
        case (undefined *)0x2652f2:
          return;
        case (undefined *)0x2652f6:
          return;
        case (undefined *)0x2652fa:
          return;
        case (undefined *)0x2652fe:
          if (*(int *)(iVar6 + 0x40) == 0) {
            func_0x00e899f0();
            goto code_r0x002653a6;
          }
          goto code_r0x002653bc;
        }
code_r0x00265414:
        func_0x00e899f0();
code_r0x00265418:
        func_0x00e899f0();
        return;
      }
    }
  }
code_r0x00265250:
  func_0x00e97d5c(&uStack_84,6);
  (*(code *)*puStack_80)(uStack_84);
LAB_00265260:
  return;
}



// void SoloMenuScript__FrFreeGotoShop (SoloMenuScript_o* __this, const MethodInfo* method);
// RVA 0x261054

void SoloMenuScript::FrFreeGotoShop(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  undefined *unaff_r6;
  ulonglong uVar10;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  int iStack_78;
  int iStack_74;
  undefined *puStack_70;
  int **ppiStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  piVar2 = (int *)((int)register0x00000054 + -8);
  iVar9 = 0x141ece0;
  if (cRam0141ece0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141ece0 = '\x01';
  }
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    Res2DManager::FreeUI(iVar5,3,1,0);
    if (*(int *)(param_1 + 0x24) != 0) {
      UIManager::Destory(*(int *)(param_1 + 0x24),0);
      if (*(int *)(param_1 + 0x24) != 0) {
        UIManager::RemoveAll(*(int *)(param_1 + 0x24),0);
        iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x28),0,0);
        if (iVar5 == 1) {
          if (*(int *)(param_1 + 0x28) != 0) {
            UIManager::Destory(*(int *)(param_1 + 0x28),0);
            if (*(int *)(param_1 + 0x28) != 0) {
              UIManager::RemoveAll(*(int *)(param_1 + 0x28),0);
              goto LAB_002650fe;
            }
          }
        }
        else {
LAB_002650fe:
          iVar5 = Res2DManager::GetInstance(0,0);
          if (iVar5 != 0) {
            iVar9 = *(int *)(iVar5 + 0x1c);
          }
          if (iVar5 != 0 && iVar9 != 0) {
            if (*(uint *)(iVar9 + 0xc) < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = *(undefined **)(iVar9 + 0x68);
            iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
            UIImage::_ctor(iVar9,0);
            if (iVar9 != 0) {
              uStack_54 = 0;
              UIImage::AddObject(iVar9,unaff_r6,0,0);
              UIImage::GetObjectRect(&uStack_34,iVar9,0);
              uStack_54 = uStack_28;
              uStack_50 = 0;
              UIImage::set_Rect(iVar9,uStack_34,uStack_30,uStack_2c);
              UnityEngine.Color::get_black(&iStack_44,0,0);
              uStack_54 = uStack_38;
              uStack_50 = 0;
              UIImage::SetColor(iVar9,iStack_44,uStack_40,uStack_3c);
              unaff_r6 = PTR_DAT_0127ccd8;
              iVar5 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar5 = *(int *)unaff_r6;
              }
              uStack_48 = 0;
              iStack_4c = 0;
              UnityEngine.Vector2::_ctor
                        (&iStack_4c,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 8),
                         *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc),0);
              UIImage::SetSize(iVar9,iStack_4c,uStack_48,0);
              if (*(int *)(param_1 + 0x24) != 0) {
                func_0x00e97d5c(&uStack_24,6);
                (*(code *)*puStack_20)(uStack_24,iVar9);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  uVar6 = (uint)(uVar10 >> 0x20);
  iVar5 = (int)uVar10;
  uStack_58 = 0x2651f3;
  piStack_5c = piVar2;
  if (uVar10 < 0x600000000) {
LAB_0026521e:
    iVar5 = (int)uVar10;
    switch(&UNK_00265222 + (uint)(byte)(&UNK_00265222)[(int)(uVar10 >> 0x20)] * 2) {
    case (undefined *)0x265228:
      if (*(int *)(iVar5 + 0x4c) != 0) goto code_r0x00265250;
      iVar5 = func_0x00e899f0();
      break;
    case (undefined *)0x265230:
      break;
    default:
      goto LAB_00265260;
    }
    if (*(int *)(iVar5 + 0x40) == 0) {
      iVar5 = func_0x00e899f0();
code_r0x00265238:
      if (*(int *)(iVar5 + 0x44) == 0) {
        iVar5 = func_0x00e899f0();
        goto code_r0x00265240;
      }
    }
  }
  else {
    if ((uVar6 & 0xfffffffe) == 6) {
      return;
    }
    switch(uVar6) {
    case 8:
      if (*(int *)(iVar5 + 0x48) == 0) {
        uVar10 = func_0x00e899f0();
        goto LAB_0026521e;
      }
      break;
    default:
      goto LAB_00265260;
    case 10:
      goto code_r0x00265238;
    case 0xb:
code_r0x00265240:
      if (*(int *)(iVar5 + 0x50) == 0) {
        iVar5 = func_0x00e899f0();
        goto code_r0x0026524a;
      }
      break;
    case 0xd:
code_r0x0026524a:
      if (*(int *)(iVar5 + 0x34) == 0) {
        uVar10 = func_0x00e899f0();
        uVar6 = (uint)(uVar10 >> 0x20);
        iVar5 = (int)uVar10;
        uStack_68 = 0x265269;
        iStack_78 = param_1;
        iStack_74 = iVar9;
        puStack_70 = unaff_r6;
        ppiStack_6c = &piStack_5c;
        if (cRam0141ecd8 == '\0') {
          uVar4 = func_0x00e8e7f8(0x3c3);
          *(undefined4 *)PTR_DAT_0127eed8 = uVar4;
          cRam0141ecd8 = '\x01';
        }
        if (0x5ffffffff < uVar10) {
          if ((uVar6 & 0xfffffffe) == 6) {
            return;
          }
          switch(uVar6) {
          case 8:
            if (*(int *)(iVar5 + 0x48) == 0) {
              func_0x00e899f0();
              goto LAB_002652e0;
            }
            break;
          case 9:
            return;
          case 10:
code_r0x002653a6:
            if (*(int *)(iVar5 + 0x44) == 0) {
              func_0x00e899f0();
              goto code_r0x002653ae;
            }
            break;
          case 0xb:
code_r0x002653ae:
            if (*(int *)(iVar5 + 0x50) == 0) goto code_r0x00265414;
            break;
          case 0xc:
            return;
          case 0xd:
            if (*(int *)(iVar5 + 0x34) == 0) goto code_r0x00265418;
            break;
          default:
            goto LAB_002653cc;
          }
code_r0x002653bc:
          func_0x00e97d5c(&uStack_80,7);
          (*(code *)*puStack_7c)(uStack_80);
LAB_002653cc:
          return;
        }
LAB_002652e0:
        switch(&UNK_002652ea + uVar6 * 4) {
        case (undefined *)0x2652ea:
          uVar4 = 0xd;
          uVar8 = 0;
code_r0x0026530e:
          UIStateManager::FrGoToPhase(iVar5,uVar4,uVar8,0,0,0);
          return;
        case (undefined *)0x2652ee:
          if (*(int *)(iVar5 + 0x4c) != 0) {
            func_0x00e97d5c(&uStack_80,7);
            (*(code *)*puStack_7c)(uStack_80);
            iVar9 = UIStateManager::FrGetPreviousPhase(iVar5,0);
            puVar3 = PTR_DAT_0127eed8;
            if (iVar9 != 0) {
              return;
            }
            cVar1 = *(char *)(iVar5 + 0x58);
            iVar9 = *(int *)PTR_DAT_0127eed8;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar3;
            }
            pcVar7 = *(char **)(iVar9 + 0x50);
            if (cVar1 == *pcVar7) {
              iVar9 = Res2DManager::GetInstance(0,0);
              if (iVar9 != 0) {
                iVar9 = Res2DManager::LoadResPro(iVar9,0);
                if (iVar9 != 1) {
                  return;
                }
                iVar9 = *(int *)puVar3;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar9 = *(int *)puVar3;
                }
                *(undefined1 *)(iVar5 + 0x58) = *(undefined1 *)(*(int *)(iVar9 + 0x50) + 1);
                return;
              }
            }
            else {
              cVar1 = *(char *)(iVar5 + 0x58);
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                pcVar7 = *(char **)(*(int *)puVar3 + 0x50);
              }
              if (cVar1 != pcVar7[1]) {
                return;
              }
              if (*(int *)(iVar5 + 0x4c) != 0) {
                iVar9 = LoadingUI::FadeOutComplete(*(int *)(iVar5 + 0x4c),0);
                if (iVar9 != 1) {
                  return;
                }
                uVar4 = UIStateManager::FrGetPreviousPhase(iVar5,0);
                uVar8 = 1;
                goto code_r0x0026530e;
              }
            }
          }
          break;
        case (undefined *)0x2652f2:
          return;
        case (undefined *)0x2652f6:
          return;
        case (undefined *)0x2652fa:
          return;
        case (undefined *)0x2652fe:
          if (*(int *)(iVar5 + 0x40) == 0) {
            func_0x00e899f0();
            goto code_r0x002653a6;
          }
          goto code_r0x002653bc;
        }
code_r0x00265414:
        func_0x00e899f0();
code_r0x00265418:
        func_0x00e899f0();
        return;
      }
    }
  }
code_r0x00265250:
  func_0x00e97d5c(&uStack_64,6);
  (*(code *)*puStack_60)(uStack_64);
LAB_00265260:
  return;
}



// void SoloMenuScript__FrClose (SoloMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x2611f4

void SoloMenuScript::FrClose(int param_1,uint param_2)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  uVar9 = CONCAT44(param_2,param_1);
  if (param_2 < 6) {
LAB_0026521e:
    iVar3 = (int)uVar9;
    switch(&UNK_00265222 + (uint)(byte)(&UNK_00265222)[(int)((ulonglong)uVar9 >> 0x20)] * 2) {
    case (undefined *)0x265228:
      if (*(int *)(iVar3 + 0x4c) != 0) goto code_r0x00265250;
      iVar3 = func_0x00e899f0();
      break;
    case (undefined *)0x265230:
      break;
    default:
      goto LAB_00265260;
    }
    if (*(int *)(iVar3 + 0x40) == 0) {
      param_1 = func_0x00e899f0();
code_r0x00265238:
      if (*(int *)(param_1 + 0x44) == 0) {
        param_1 = func_0x00e899f0();
        goto code_r0x00265240;
      }
    }
  }
  else {
    if ((param_2 & 0xfffffffe) == 6) {
      return;
    }
    switch(param_2) {
    case 8:
      if (*(int *)(param_1 + 0x48) == 0) {
        uVar9 = func_0x00e899f0();
        goto LAB_0026521e;
      }
      break;
    default:
      goto LAB_00265260;
    case 10:
      goto code_r0x00265238;
    case 0xb:
code_r0x00265240:
      if (*(int *)(param_1 + 0x50) == 0) {
        param_1 = func_0x00e899f0();
        goto code_r0x0026524a;
      }
      break;
    case 0xd:
code_r0x0026524a:
      if (*(int *)(param_1 + 0x34) == 0) {
        uVar10 = func_0x00e899f0();
        uVar6 = (uint)(uVar10 >> 0x20);
        iVar3 = (int)uVar10;
        if (cRam0141ecd8 == '\0') {
          uVar4 = func_0x00e8e7f8(0x3c3);
          *(undefined4 *)PTR_DAT_0127eed8 = uVar4;
          cRam0141ecd8 = '\x01';
        }
        if (0x5ffffffff < uVar10) {
          if ((uVar6 & 0xfffffffe) == 6) {
            return;
          }
          switch(uVar6) {
          case 8:
            if (*(int *)(iVar3 + 0x48) == 0) {
              func_0x00e899f0();
              goto LAB_002652e0;
            }
            break;
          case 9:
            return;
          case 10:
code_r0x002653a6:
            if (*(int *)(iVar3 + 0x44) == 0) {
              func_0x00e899f0();
              goto code_r0x002653ae;
            }
            break;
          case 0xb:
code_r0x002653ae:
            if (*(int *)(iVar3 + 0x50) == 0) goto code_r0x00265414;
            break;
          case 0xc:
            return;
          case 0xd:
            if (*(int *)(iVar3 + 0x34) == 0) goto code_r0x00265418;
            break;
          default:
            goto LAB_002653cc;
          }
code_r0x002653bc:
          func_0x00e97d5c(&uStack_2c,7);
          (*(code *)*puStack_28)(uStack_2c);
LAB_002653cc:
          return;
        }
LAB_002652e0:
        switch(&UNK_002652ea + uVar6 * 4) {
        case (undefined *)0x2652ea:
          uVar4 = 0xd;
          uVar8 = 0;
code_r0x0026530e:
          UIStateManager::FrGoToPhase(iVar3,uVar4,uVar8,0,0,0);
          return;
        case (undefined *)0x2652ee:
          if (*(int *)(iVar3 + 0x4c) != 0) {
            func_0x00e97d5c(&uStack_2c,7);
            (*(code *)*puStack_28)(uStack_2c);
            iVar5 = UIStateManager::FrGetPreviousPhase(iVar3,0);
            puVar2 = PTR_DAT_0127eed8;
            if (iVar5 != 0) {
              return;
            }
            cVar1 = *(char *)(iVar3 + 0x58);
            iVar5 = *(int *)PTR_DAT_0127eed8;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar2;
            }
            pcVar7 = *(char **)(iVar5 + 0x50);
            if (cVar1 == *pcVar7) {
              iVar5 = Res2DManager::GetInstance(0,0);
              if (iVar5 != 0) {
                iVar5 = Res2DManager::LoadResPro(iVar5,0);
                if (iVar5 != 1) {
                  return;
                }
                iVar5 = *(int *)puVar2;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar5 = *(int *)puVar2;
                }
                *(undefined1 *)(iVar3 + 0x58) = *(undefined1 *)(*(int *)(iVar5 + 0x50) + 1);
                return;
              }
            }
            else {
              cVar1 = *(char *)(iVar3 + 0x58);
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                pcVar7 = *(char **)(*(int *)puVar2 + 0x50);
              }
              if (cVar1 != pcVar7[1]) {
                return;
              }
              if (*(int *)(iVar3 + 0x4c) != 0) {
                iVar5 = LoadingUI::FadeOutComplete(*(int *)(iVar3 + 0x4c),0);
                if (iVar5 != 1) {
                  return;
                }
                uVar4 = UIStateManager::FrGetPreviousPhase(iVar3,0);
                uVar8 = 1;
                goto code_r0x0026530e;
              }
            }
          }
          break;
        case (undefined *)0x2652f2:
          return;
        case (undefined *)0x2652f6:
          return;
        case (undefined *)0x2652fa:
          return;
        case (undefined *)0x2652fe:
          if (*(int *)(iVar3 + 0x40) == 0) {
            func_0x00e899f0();
            goto code_r0x002653a6;
          }
          goto code_r0x002653bc;
        }
code_r0x00265414:
        func_0x00e899f0();
code_r0x00265418:
        func_0x00e899f0();
        return;
      }
    }
  }
code_r0x00265250:
  func_0x00e97d5c(&uStack_10,6);
  (*(code *)*puStack_c)(uStack_10);
LAB_00265260:
  return;
}



// void SoloMenuScript__FrUpdate (SoloMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x261268

void SoloMenuScript::FrUpdate(int param_1,uint param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141ecd8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3c3);
    *(undefined4 *)PTR_DAT_0127eed8 = uVar3;
    cRam0141ecd8 = '\x01';
  }
  if (5 < param_2) {
    if ((param_2 & 0xfffffffe) == 6) {
      return;
    }
    switch(param_2) {
    case 8:
      if (*(int *)(param_1 + 0x48) == 0) {
        func_0x00e899f0();
        goto LAB_002652e0;
      }
      break;
    case 9:
      return;
    case 10:
code_r0x002653a6:
      if (*(int *)(param_1 + 0x44) == 0) {
        func_0x00e899f0();
        goto code_r0x002653ae;
      }
      break;
    case 0xb:
code_r0x002653ae:
      if (*(int *)(param_1 + 0x50) == 0) goto code_r0x00265414;
      break;
    case 0xc:
      return;
    case 0xd:
      if (*(int *)(param_1 + 0x34) == 0) goto code_r0x00265418;
      break;
    default:
      goto LAB_002653cc;
    }
code_r0x002653bc:
    func_0x00e97d5c(&uStack_1c,7);
    (*(code *)*puStack_18)(uStack_1c);
LAB_002653cc:
    return;
  }
LAB_002652e0:
  switch(&UNK_002652ea + param_2 * 4) {
  case (undefined *)0x2652ea:
    uVar3 = 0xd;
    uVar6 = 0;
code_r0x0026530e:
    UIStateManager::FrGoToPhase(param_1,uVar3,uVar6,0,0,0);
    return;
  case (undefined *)0x2652ee:
    if (*(int *)(param_1 + 0x4c) != 0) {
      func_0x00e97d5c(&uStack_1c,7);
      (*(code *)*puStack_18)(uStack_1c);
      iVar4 = UIStateManager::FrGetPreviousPhase(param_1,0);
      puVar2 = PTR_DAT_0127eed8;
      if (iVar4 != 0) {
        return;
      }
      cVar1 = *(char *)(param_1 + 0x58);
      iVar4 = *(int *)PTR_DAT_0127eed8;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar2;
      }
      pcVar5 = *(char **)(iVar4 + 0x50);
      if (cVar1 == *pcVar5) {
        iVar4 = Res2DManager::GetInstance(0,0);
        if (iVar4 != 0) {
          iVar4 = Res2DManager::LoadResPro(iVar4,0);
          if (iVar4 != 1) {
            return;
          }
          iVar4 = *(int *)puVar2;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar2;
          }
          *(undefined1 *)(param_1 + 0x58) = *(undefined1 *)(*(int *)(iVar4 + 0x50) + 1);
          return;
        }
      }
      else {
        cVar1 = *(char *)(param_1 + 0x58);
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          pcVar5 = *(char **)(*(int *)puVar2 + 0x50);
        }
        if (cVar1 != pcVar5[1]) {
          return;
        }
        if (*(int *)(param_1 + 0x4c) != 0) {
          iVar4 = LoadingUI::FadeOutComplete(*(int *)(param_1 + 0x4c),0);
          if (iVar4 != 1) {
            return;
          }
          uVar3 = UIStateManager::FrGetPreviousPhase(param_1,0);
          uVar6 = 1;
          goto code_r0x0026530e;
        }
      }
    }
    break;
  case (undefined *)0x2652f2:
    return;
  case (undefined *)0x2652f6:
    return;
  case (undefined *)0x2652fa:
    return;
  case (undefined *)0x2652fe:
    if (*(int *)(param_1 + 0x40) == 0) {
      func_0x00e899f0();
      goto code_r0x002653a6;
    }
    goto code_r0x002653bc;
  }
code_r0x00265414:
  func_0x00e899f0();
code_r0x00265418:
  func_0x00e899f0();
  return;
}



// void SoloMenuScript__HandleEvent (SoloMenuScript_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x26141c

void SoloMenuScript::HandleEvent(void)

{
  return;
}



// void SoloMenuScript__FrFree (SoloMenuScript_o* __this, const MethodInfo* method);
// RVA 0x261420

void SoloMenuScript::FrFree(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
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
  
  iVar4 = 0x141ecdc;
  if (cRam0141ecdc == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141ecdc = '\x01';
  }
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    Res2DManager::FreeUI(iVar3,0xe,1,0);
    iVar3 = Res2DManager::GetInstance(0,0);
    if (iVar3 != 0) {
      Res2DManager::FreeUI(iVar3,3,1,0);
      iVar3 = Res2DManager::GetInstance(0,0);
      if (iVar3 != 0) {
        Res2DManager::FreeUI(iVar3,8,1,0);
        iVar3 = Res2DManager::GetInstance(0,0);
        if (iVar3 != 0) {
          Res2DManager::FreeUI(iVar3,7,1,0);
          iVar3 = Res2DManager::GetInstance(0,0);
          if (iVar3 != 0) {
            Res2DManager::FreeUI(iVar3,0x15,1,0);
            iVar3 = Res2DManager::GetInstance(0,0);
            if (iVar3 != 0) {
              Res2DManager::FreeUI(iVar3,0x11,1,0);
              if (*(int *)(param_1 + 0x24) != 0) {
                UIManager::Destory(*(int *)(param_1 + 0x24),0);
                if (*(int *)(param_1 + 0x24) != 0) {
                  UIManager::RemoveAll(*(int *)(param_1 + 0x24),0);
                  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x28),0,0);
                  if (iVar3 == 1) {
                    if (*(int *)(param_1 + 0x28) == 0) goto LAB_00265632;
                    UIManager::Destory(*(int *)(param_1 + 0x28),0);
                    if (*(int *)(param_1 + 0x28) == 0) goto LAB_00265632;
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
                      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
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
LAB_00265632:
  uVar5 = func_0x00e899f0();
  iVar4 = (int)uVar5;
  System.Object::_ctor(iVar4,0);
  *(int *)(iVar4 + 8) = (int)((ulonglong)uVar5 >> 0x20);
  *(undefined1 *)(iVar4 + 0x2c) = 0;
  return;
}



