// TutorialUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TutorialUIScript___ctor (TutorialUIScript_o* __this, const MethodInfo* method);
// RVA 0x26b880

void TutorialUIScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141ed94 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141ed94 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x38) = uVar1;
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



// void TutorialUIScript__Awake (TutorialUIScript_o* __this, const MethodInfo* method);
// RVA 0x26b8d8

void TutorialUIScript::Awake(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141ed98 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127f528;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x462);
    *(undefined4 *)PTR_DAT_0127f528 = uVar1;
    cRam0141ed98 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  TutorialUI::_ctor(uVar1,param_1,0);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  return;
}



// void TutorialUIScript__Start (TutorialUIScript_o* __this, const MethodInfo* method);
// RVA 0x26b92c

void TutorialUIScript::Start(undefined4 param_1)

{
  InitUIManager();
  UIStateManager::FrGoToPhase(param_1,0,0,1,1,0);
  return;
}



// void TutorialUIScript__InitUIManager (TutorialUIScript_o* __this, const MethodInfo* method);
// RVA 0x26b950

void TutorialUIScript::InitUIManager(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint extraout_r2;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint unaff_r6;
  undefined4 ***pppuVar9;
  undefined *unaff_r8;
  uint *puVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_98;
  undefined4 *puStack_94;
  int *piStack_90;
  undefined4 ***pppuStack_8c;
  uint uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 **ppuStack_24;
  
  pppuVar9 = (undefined4 ***)((int)register0x00000054 + -8);
  if (cRam0141ed9c == '\0') {
    uVar1 = func_0x00e8e7f8(0x3cb);
    *(undefined4 *)PTR_DAT_0127efa0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x501);
    *(undefined4 *)PTR_DAT_0127f1dc = uVar1;
    uVar1 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar1;
    uVar1 = func_0x00e8f1d0(0x502);
    *(undefined4 *)PTR_DAT_0127f1e0 = uVar1;
    cRam0141ed9c = '\x01';
  }
  iVar2 = Res2DManager::GetInstance(0,0);
  uVar8 = 0x141ed9c;
  if (iVar2 == 0) {
LAB_0026fc7a:
    func_0x00e899f0();
LAB_0026fc7e:
    param_1[9] = uVar8;
  }
  else {
    Res2DManager::Init(iVar2,0x16,0);
    iVar2 = UnityEngine.Component::get_gameObject(param_1,0);
    if (iVar2 == 0) goto LAB_0026fc7a;
    uVar8 = 0;
    piVar3 = (int *)UnityEngine.GameObject::AddComponent(iVar2,*(undefined4 *)PTR_DAT_0127f1dc,0);
    if (piVar3 == (int *)0x0) goto LAB_0026fc7e;
    unaff_r6 = (uint)*(byte *)(*piVar3 + 0xa8);
    uVar7 = (uint)*(byte *)(*(int *)PTR_DAT_0127efa0 + 0xa8);
    if ((unaff_r6 < uVar7) ||
       (*(int *)(*(int *)(*piVar3 + 0x58) + uVar7 * 4 + -4) != *(int *)PTR_DAT_0127efa0))
    goto LAB_0026fc7e;
    param_1[9] = (int)piVar3;
    if (piVar3 != (int *)0x0) {
      uStack_84 = 0;
      UIManager::SetParameter(piVar3,0x18,1,0);
      if (param_1[9] != 0) {
        uVar8 = 0;
        UIManager::SetUIHandler(param_1[9],param_1,0);
        iVar2 = UIStateManager::GetPopup(param_1,0);
        param_1[10] = iVar2;
        if (iVar2 != 0) {
          uStack_84 = 0;
          UIManager::SetParameter(iVar2,0x18,3,0);
          iVar2 = Res2DManager::GetInstance(0,0);
          if (iVar2 != 0) {
            uVar8 = *(uint *)(iVar2 + 0x1c);
          }
          if (iVar2 != 0 && uVar8 != 0) {
            if (*(uint *)(uVar8 + 0xc) < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = *(uint *)(uVar8 + 0x68);
            uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
            UIImage::_ctor(uVar8,0);
            if (uVar8 != 0) {
              uStack_84 = 0;
              UIImage::AddObject(uVar8,unaff_r6,0,0);
              UIImage::GetObjectRect(&uStack_38,uVar8,0);
              uStack_84 = uStack_2c;
              uStack_80 = 0;
              UIImage::set_Rect(uVar8,uStack_38,uStack_34,uStack_30);
              UnityEngine.Color::get_black(&uStack_48,0,0);
              uStack_84 = uStack_3c;
              uStack_80 = 0;
              UIImage::SetColor(uVar8,uStack_48,uStack_44,uStack_40);
              unaff_r6 = UnityEngine.Screen::get_width(0,0);
              uVar1 = UnityEngine.Screen::get_height(0,0);
              uVar12 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
              uStack_4c = 0;
              uVar13 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
              uStack_50 = 0;
              UnityEngine.Vector2::_ctor(&uStack_50,(int)uVar12,(int)uVar13,0);
              UIImage::SetSize(uVar8,uStack_50,uStack_4c,0);
              if (param_1[9] != 0) {
                func_0x00e97d5c(&uStack_28,6);
                (*(code *)*ppuStack_24)(uStack_28,uVar8);
                unaff_r8 = PTR_DAT_0127cf60;
                uVar1 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
                iVar2 = UnityEngine.Object::op_Equality(0,uVar1,0,0);
                if (iVar2 != 1) {
                  return;
                }
                piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127f1e0,0);
                piVar3 = (int *)0x0;
                if (piVar4 != (int *)0x0) {
                  if (*piVar4 != *(int *)PTR_DAT_0127c750) {
                    piVar4 = (int *)0x0;
                  }
                  piVar3 = piVar4;
                }
                uStack_58 = 0;
                uStack_5c = 0;
                uStack_54 = 0;
                uStack_84 = 0;
                UnityEngine.Vector3::_ctor(&uStack_5c,0xbf000000,0x3f800000,0);
                UnityEngine.Quaternion::get_identity(&uStack_6c,0,0);
                unaff_r6 = uStack_54;
                uStack_84 = uStack_54;
                uStack_80 = uStack_6c;
                uStack_7c = uStack_68;
                uStack_78 = uStack_64;
                uStack_74 = uStack_60;
                uStack_70 = 0;
                param_1 = (int *)UnityEngine.Object::Instantiate(0,piVar3,uStack_5c,uStack_58);
                uVar8 = uStack_64;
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
      goto LAB_0026fc7a;
    }
  }
  uVar12 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar12 >> 0x20);
  piVar3 = (int *)uVar12;
  uStack_88 = 0x26fc85;
  puVar10 = &uStack_98;
  piStack_90 = param_1;
  pppuStack_8c = pppuVar9;
  if (iVar2 == 0x14) {
    if (piVar3[0xc] != 0) {
      func_0x00e97d5c(&uStack_98,5);
      (*(code *)*puStack_94)(uStack_98);
      return;
    }
LAB_0026fcd0:
    uVar12 = func_0x00e899f0();
    uVar7 = extraout_r2;
    pppuVar9 = &pppuStack_8c;
    uVar11 = 0x26fcd5;
  }
  else {
    if (iVar2 != 0) {
      return;
    }
    iVar2 = Res2DManager::GetInstance(0,0);
    if (iVar2 == 0) goto LAB_0026fcd0;
    Res2DManager::SetResUI(iVar2,0x19,0);
    uVar12 = CONCAT44(1,piVar3);
    uVar7 = 0xffffffff;
    puVar10 = &uStack_84;
    piVar3 = piStack_90;
    pppuVar9 = pppuStack_8c;
    uVar11 = uStack_88;
  }
  puVar10[-1] = uVar11;
  puVar10[-2] = (uint)pppuVar9;
  puVar10[-3] = unaff_r6;
  puVar10[-4] = uVar8;
  puVar10[-5] = (uint)piVar3;
  puVar10[-6] = (uint)unaff_r8;
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    Res2DManager::LoadResInit(iVar2,(int)((ulonglong)uVar12 >> 0x20),uVar7,0);
    puVar10[-8] = 0;
    puVar10[-7] = 0;
    UIStateManager::FrGoToPhase((uint)uVar12,1,0,1);
    return;
  }
  uVar13 = func_0x00e899f0();
  puVar10[-9] = 0x26fd1d;
  puVar10[-10] = (uint)(puVar10 + -2);
  if ((int)((ulonglong)uVar13 >> 0x20) == 0x14) {
    if (*(int *)((int)uVar13 + 0x30) == 0) {
      uVar13 = func_0x00e899f0();
      iVar5 = (int)((ulonglong)uVar13 >> 0x20);
      iVar2 = (int)uVar13;
      puVar10[-0xd] = 0x26fd43;
      puVar10[-0xe] = (uint)(puVar10 + -10);
      puVar10[-0xf] = uVar7;
      puVar10[-0x10] = (uint)uVar12;
      if (iVar5 == 0x14) {
        if (*(int *)(iVar2 + 0x30) == 0) {
LAB_0026fdac:
          func_0x00e899f0();
          return;
        }
        func_0x00e97d5c(puVar10 + -0x12,7);
        (**(code **)puVar10[-0x11])(puVar10[-0x12]);
      }
      else {
        if (iVar5 == 1) {
          iVar5 = Res2DManager::GetInstance(0,0);
          if (iVar5 == 0) goto LAB_0026fdac;
          iVar5 = Res2DManager::LoadResPro(iVar5,0);
          if (iVar5 != 1) {
            return;
          }
          uVar1 = UIStateManager::FrGetPreviousPhase(iVar2,0);
          puVar10[-0x14] = 0;
          puVar10[-0x13] = 0;
          uVar6 = 1;
        }
        else {
          if (iVar5 != 0) {
            return;
          }
          uVar1 = 0x14;
          puVar10[-0x14] = 0;
          uVar6 = 0;
          puVar10[-0x13] = 0;
        }
        UIStateManager::FrGoToPhase(iVar2,uVar1,uVar6,0);
      }
      return;
    }
    func_0x00e97d5c(puVar10 + -0xc,6);
    (**(code **)puVar10[-0xb])(puVar10[-0xc]);
  }
  return;
}



// void TutorialUIScript__FrInit (TutorialUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x26bc84

void TutorialUIScript::FrInit(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r2;
  undefined4 uVar5;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;
  undefined8 uVar6;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (param_2 == 0x14) {
    if (*(int *)(param_1 + 0x30) != 0) {
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*uStack_10)(uStack_14);
      return;
    }
LAB_0026fcd0:
    unaff_lr = 0x26fcd5;
    uVar6 = func_0x00e899f0();
    uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar2 = (int)uVar6;
    uVar3 = extraout_r2;
    unaff_r4 = param_1;
    unaff_r7 = (int)register0x00000054 + -8;
    register0x00000054 = (BADSPACEBASE *)&uStack_14;
  }
  else {
    if (param_2 != 0) {
      return;
    }
    iVar2 = Res2DManager::GetInstance(0,0);
    if (iVar2 == 0) goto LAB_0026fcd0;
    Res2DManager::SetResUI(iVar2,0x19,0);
    uVar5 = 1;
    uVar3 = 0xffffffff;
    iVar2 = param_1;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r8;
  iVar1 = Res2DManager::GetInstance(0,0);
  if (iVar1 != 0) {
    Res2DManager::LoadResInit(iVar1,uVar5,uVar3,0);
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = 0;
    UIStateManager::FrGoToPhase(iVar2,1,0,1);
    return;
  }
  uVar6 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x24) = 0x26fd1d;
  *(int *)((int)register0x00000054 + -0x28) = (int)((int)register0x00000054 + -8);
  if ((int)((ulonglong)uVar6 >> 0x20) == 0x14) {
    if (*(int *)((int)uVar6 + 0x30) == 0) {
      uVar6 = func_0x00e899f0();
      iVar4 = (int)((ulonglong)uVar6 >> 0x20);
      iVar1 = (int)uVar6;
      *(undefined4 *)((int)register0x00000054 + -0x34) = 0x26fd43;
      *(int **)((int)register0x00000054 + -0x38) = (int *)((int)register0x00000054 + -0x28);
      *(undefined4 *)((int)register0x00000054 + -0x3c) = uVar3;
      *(int *)((int)register0x00000054 + -0x40) = iVar2;
      if (iVar4 == 0x14) {
        if (*(int *)(iVar1 + 0x30) == 0) {
LAB_0026fdac:
          func_0x00e899f0();
          return;
        }
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x48),7);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x44))
                  (*(undefined4 *)((int)register0x00000054 + -0x48));
      }
      else {
        if (iVar4 == 1) {
          iVar2 = Res2DManager::GetInstance(0,0);
          if (iVar2 == 0) goto LAB_0026fdac;
          iVar2 = Res2DManager::LoadResPro(iVar2,0);
          if (iVar2 != 1) {
            return;
          }
          uVar3 = UIStateManager::FrGetPreviousPhase(iVar1,0);
          *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
          uVar5 = 1;
        }
        else {
          if (iVar4 != 0) {
            return;
          }
          uVar3 = 0x14;
          *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
          uVar5 = 0;
          *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
        }
        UIStateManager::FrGoToPhase(iVar1,uVar3,uVar5,0);
      }
      return;
    }
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x30),6);
    (*(code *)**(undefined4 **)((int)register0x00000054 + -0x2c))
              (*(undefined4 *)((int)register0x00000054 + -0x30));
  }
  return;
}



// void TutorialUIScript__StartLoading (TutorialUIScript_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x26bcd4

void TutorialUIScript::StartLoading(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  iVar1 = Res2DManager::GetInstance(0,0);
  if (iVar1 != 0) {
    Res2DManager::LoadResInit(iVar1,param_2,param_3,0);
    uStack_20 = 0;
    iStack_1c = 0;
    UIStateManager::FrGoToPhase(param_1,1,0,1);
    return;
  }
  uVar5 = func_0x00e899f0();
  uStack_24 = 0x26fd1d;
  ppiStack_38 = &piStack_28;
  if ((int)((ulonglong)uVar5 >> 0x20) == 0x14) {
    piStack_28 = (int *)((int)register0x00000054 + -8);
    if (*(int *)((int)uVar5 + 0x30) == 0) {
      uVar5 = func_0x00e899f0();
      iVar2 = (int)((ulonglong)uVar5 >> 0x20);
      iVar1 = (int)uVar5;
      uStack_34 = 0x26fd43;
      uStack_40 = param_1;
      uStack_3c = param_3;
      if (iVar2 == 0x14) {
        if (*(int *)(iVar1 + 0x30) == 0) {
LAB_0026fdac:
          func_0x00e899f0();
          return;
        }
        func_0x00e97d5c(&uStack_48,7);
        (*(code *)*puStack_44)(uStack_48);
      }
      else {
        if (iVar2 == 1) {
          iVar2 = Res2DManager::GetInstance(0,0);
          if (iVar2 == 0) goto LAB_0026fdac;
          iVar2 = Res2DManager::LoadResPro(iVar2,0);
          if (iVar2 != 1) {
            return;
          }
          uVar3 = UIStateManager::FrGetPreviousPhase(iVar1,0);
          uVar4 = 1;
        }
        else {
          if (iVar2 != 0) {
            return;
          }
          uVar3 = 0x14;
          uVar4 = 0;
        }
        UIStateManager::FrGoToPhase(iVar1,uVar3,uVar4,0,0,0);
      }
      return;
    }
    func_0x00e97d5c(&uStack_30,6);
    (*(code *)*puStack_2c)(uStack_30);
  }
  return;
}



// void TutorialUIScript__FrClose (TutorialUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x26bd1c

void TutorialUIScript::FrClose(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (param_2 == 0x14) {
    if (*(int *)(param_1 + 0x30) == 0) {
      uVar5 = func_0x00e899f0();
      iVar2 = (int)((ulonglong)uVar5 >> 0x20);
      iVar1 = (int)uVar5;
      if (iVar2 == 0x14) {
        if (*(int *)(iVar1 + 0x30) == 0) {
LAB_0026fdac:
          func_0x00e899f0();
          return;
        }
        func_0x00e97d5c(&uStack_28,7);
        (*(code *)*puStack_24)(uStack_28);
      }
      else {
        if (iVar2 == 1) {
          iVar2 = Res2DManager::GetInstance(0,0);
          if (iVar2 == 0) goto LAB_0026fdac;
          iVar2 = Res2DManager::LoadResPro(iVar2,0);
          if (iVar2 != 1) {
            return;
          }
          uVar3 = UIStateManager::FrGetPreviousPhase(iVar1,0);
          uVar4 = 1;
        }
        else {
          if (iVar2 != 0) {
            return;
          }
          uVar3 = 0x14;
          uVar4 = 0;
        }
        UIStateManager::FrGoToPhase(iVar1,uVar3,uVar4,0,0,0);
      }
      return;
    }
    func_0x00e97d5c(&uStack_10,6);
    (*(code *)*puStack_c)(uStack_10);
  }
  return;
}



// void TutorialUIScript__FrUpdate (TutorialUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x26bd44

void TutorialUIScript::FrUpdate(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (param_2 == 0x14) {
    if (*(int *)(param_1 + 0x30) == 0) {
LAB_0026fdac:
      func_0x00e899f0();
      return;
    }
    func_0x00e97d5c(&uStack_18,7);
    (*(code *)*puStack_14)(uStack_18);
  }
  else {
    if (param_2 == 1) {
      iVar1 = Res2DManager::GetInstance(0,0);
      if (iVar1 == 0) goto LAB_0026fdac;
      iVar1 = Res2DManager::LoadResPro(iVar1,0);
      if (iVar1 != 1) {
        return;
      }
      uVar2 = UIStateManager::FrGetPreviousPhase(param_1,0);
      uVar3 = 1;
    }
    else {
      if (param_2 != 0) {
        return;
      }
      uVar2 = 0x14;
      uVar3 = 0;
    }
    UIStateManager::FrGoToPhase(param_1,uVar2,uVar3,0,0,0);
  }
  return;
}



// void TutorialUIScript__HandleEvent (TutorialUIScript_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x26bdb0

void TutorialUIScript::HandleEvent(void)

{
  return;
}



// void TutorialUIScript__FrFree (TutorialUIScript_o* __this, const MethodInfo* method);
// RVA 0x26bdb4

void TutorialUIScript::FrFree(int param_1)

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
  
  iVar4 = 0x141eda0;
  if (cRam0141eda0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141eda0 = '\x01';
  }
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    Res2DManager::FreeUI(iVar3,0x19,1,0);
    if (*(int *)(param_1 + 0x24) != 0) {
      UIManager::Destory(*(int *)(param_1 + 0x24),0);
      if (*(int *)(param_1 + 0x24) != 0) {
        UIManager::RemoveAll(*(int *)(param_1 + 0x24),0);
        if (*(int *)(param_1 + 0x28) != 0) {
          UIManager::Destory(*(int *)(param_1 + 0x28),0);
          if (*(int *)(param_1 + 0x28) != 0) {
            UIManager::RemoveAll(*(int *)(param_1 + 0x28),0);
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
  func_0x00e899f0();
  return;
}



