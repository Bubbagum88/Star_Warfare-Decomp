// MultiMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MultiMenuScript__Logout (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x1f315c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MultiMenuScript::Logout(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_a0 [4];
  int iStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  uStack_98 = *(undefined4 *)(iVar2 + 0x1c);
  System.Threading.Monitor::Enter(0,uStack_98,0);
  iVar3 = *(int *)(iVar2 + 0x14);
  iStack_78 = _DAT_001a3a90 + 0x1a39c0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_001a3a94 | 1) + 0x1a39d6;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_a0;
  __Unwind_SjLj_Register(auStack_94);
  if (iVar3 != 0) {
    uStack_90 = 1;
    iStack_9c = iVar2;
    Connection::Close(iVar3);
    iVar2 = iStack_9c;
  }
  *(undefined4 *)(iVar2 + 0x14) = 0;
  iVar1 = *(int *)(iVar2 + 0x34);
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 8);
  }
  if (iVar1 != 0 && iVar3 != 0) {
    uStack_90 = 2;
    iStack_9c = iVar2;
    SynQueue::clear();
    iVar2 = iStack_9c;
  }
  iVar3 = *(int *)(iVar2 + 0x38);
  iVar2 = 0;
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 8);
  }
  if (iVar3 != 0 && iVar2 != 0) {
    uStack_90 = 3;
    SynQueue::clear();
  }
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Exit(0,uStack_98,0);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void MultiMenuScript___ctor (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x22765c

void MultiMenuScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141e83c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141e83c = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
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



// void MultiMenuScript___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2276b4

void MultiMenuScript::_cctor(void)

{
  int iVar1;
  
  if (cRam0141e840 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ee58;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x30f);
    *(int *)PTR_DAT_0127ee58 = iVar1;
    cRam0141e840 = '\x01';
  }
  *(undefined1 *)(*(int *)(iVar1 + 0x50) + 1) = 1;
  return;
}



// void MultiMenuScript__Awake (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2276fc

void MultiMenuScript::Awake(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141e844 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3aa);
    *(undefined4 *)PTR_DAT_0127ee5c = uVar1;
    uVar1 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar1;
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
    cRam0141e844 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee5c);
  MultiPlayerUI::_ctor(uVar1,param_1);
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eeb4);
  System.Object::_ctor(iVar2,0);
  *(int *)(iVar2 + 8) = param_1;
  *(undefined1 *)(iVar2 + 0xc) = 0;
  *(int *)(param_1 + 0x3c) = iVar2;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ed1c);
  CustomizeUI::_ctor(uVar1,param_1);
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eef0);
  StoreUI::_ctor(uVar1,param_1);
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee54);
  *(undefined1 *)(iVar2 + 0x60) = 1;
  *(undefined4 *)(iVar2 + 100) = 0xffffffff;
  System.Object::_ctor(iVar2,0);
  *(int *)(iVar2 + 8) = param_1;
  *(undefined1 *)(iVar2 + 0x38) = 0;
  *(int *)(param_1 + 0x48) = iVar2;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eeac);
  PropsStoreUI::_ctor(uVar1,param_1);
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee98);
  *(undefined4 *)(iVar2 + 0x34) = 0x36;
  *(undefined4 *)(iVar2 + 0x38) = 0x18;
  *(undefined1 *)(iVar2 + 0x6c) = 1;
  *(undefined1 *)(iVar2 + 0x6d) = 1;
  *(undefined4 *)(iVar2 + 0x70) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0x74) = 0x3f800000;
  *(undefined1 *)(iVar2 + 0x78) = 1;
  System.Object::_ctor(iVar2,0);
  *(int *)(iVar2 + 8) = param_1;
  *(undefined1 *)(iVar2 + 0x10) = 0;
  *(int *)(param_1 + 0x4c) = iVar2;
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee48);
  System.Object::_ctor(iVar2,0);
  *(int *)(iVar2 + 8) = param_1;
  *(undefined1 *)(iVar2 + 0x10) = 0;
  *(int *)(param_1 + 0x50) = iVar2;
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ed84);
  System.Object::_ctor(iVar2,0);
  *(int *)(iVar2 + 8) = param_1;
  *(undefined1 *)(iVar2 + 0x10) = 0;
  *(int *)(param_1 + 0x58) = iVar2;
  return;
}



// void MultiMenuScript__Start (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x227930

/* WARNING: Type propagation algorithm not settling */

int * MultiMenuScript::Start(int *param_1)

{
  byte bVar1;
  ulonglong uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  byte *pbVar12;
  int extraout_r2;
  int *extraout_r2_00;
  int *piVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int *unaff_r6;
  int *piVar17;
  undefined4 *******pppppppuVar18;
  undefined *unaff_r8;
  int *unaff_r10;
  int *unaff_r11;
  int **ppiVar19;
  code *pcVar20;
  bool bVar21;
  int **ppiVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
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
  int iStack_70;
  int *piStack_6c;
  undefined4 ******ppppppuStack_68;
  undefined4 uStack_64;
  int iStack_60;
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
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *****pppppuStack_24;
  
  iVar15 = 0x141e848;
  if (cRam0141e848 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    uVar4 = func_0x00e8f1d0(0x502);
    *(undefined4 *)PTR_DAT_0127f1e0 = uVar4;
    cRam0141e848 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
    GameMode::set_TypeOfNetwork(iVar5,1,0);
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
      GameMode::set_ModePlay(iVar5,4,0);
      iVar5 = GameApp::GetInstance(0,0);
      if (iVar5 != 0) {
        iVar15 = 0;
        GameApp::ClearGameWorld(iVar5,0);
        InitUIManager(param_1);
        unaff_r6 = (int *)PTR_DAT_0127ee58;
        iVar5 = *(int *)PTR_DAT_0127ee58;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *unaff_r6;
        }
        *(undefined1 *)(param_1 + 0x18) = **(undefined1 **)(iVar5 + 0x50);
        iStack_60 = 1;
        uStack_5c = 0;
        UIStateManager::FrGoToPhase(param_1,0,0,1);
        unaff_r8 = PTR_DAT_0127cf60;
        param_1 = (int *)UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
        iVar5 = UnityEngine.Camera::get_mainCamera(0,0);
        if (iVar5 != 0) {
          unaff_r6 = (int *)0x0;
          iVar15 = UnityEngine.Component::get_transform(iVar5,0);
          uStack_28 = 0;
          uStack_2c = 0;
          pppppuStack_24 = (undefined4 *****)0x0;
          iStack_60 = 0;
          UnityEngine.Vector3::_ctor(&uStack_2c,0xbf000000,0x3f800000,0);
          if (iVar15 != 0) {
            iStack_60 = 0;
            UnityEngine.Transform::set_position(iVar15,uStack_2c,uStack_28,pppppuStack_24);
            iVar5 = UnityEngine.Object::op_Equality(0,param_1,0,0);
            if (iVar5 == 1) {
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
              iStack_30 = 0;
              iStack_60 = 0;
              UnityEngine.Vector3::_ctor(&uStack_38,0xbf000000,0x3f800000,0);
              UnityEngine.Quaternion::get_identity(&uStack_48,0,0);
              iVar15 = iStack_30;
              iStack_60 = iStack_30;
              uStack_5c = uStack_48;
              uStack_58 = uStack_44;
              piStack_54 = piStack_40;
              uStack_50 = uStack_3c;
              uStack_4c = 0;
              param_1 = (int *)UnityEngine.Object::Instantiate(0,unaff_r10,uStack_38,uStack_34);
              unaff_r6 = piStack_40;
              if (((param_1 == (int *)0x0) || (*param_1 != *(int *)PTR_DAT_0127c750)) ||
                 (param_1 == (int *)0x0)) goto LAB_0022bbd8;
              UnityEngine.Object::set_name(param_1,*(undefined4 *)unaff_r8,0);
              UnityEngine.Object::DontDestroyOnLoad(0,param_1,0);
            }
            iVar5 = TimeManager::GetInstance(0,0);
            if (iVar5 != 0) {
              TimeManager::Init(iVar5,0);
              iVar5 = TimeManager::GetInstance(0,0);
              if (iVar5 != 0) {
                TimeManager::setMaxLoopTimes(iVar5,0xffffffff,0);
                iVar5 = TimeManager::GetInstance(0,0);
                if (iVar5 != 0) {
                  piVar6 = (int *)TimeManager::setPeriod(iVar5,0x3f800000,0);
                  return piVar6;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0022bbd8:
  iVar7 = func_0x00e899f0();
  uStack_64 = 0x22bbdd;
  iVar5 = 0x141e84c;
  piStack_7c = unaff_r10;
  piStack_78 = unaff_r11;
  piStack_74 = param_1;
  iStack_70 = iVar15;
  piStack_6c = unaff_r6;
  ppppppuStack_68 = (undefined4 ******)((int)register0x00000054 + -8);
  if (cRam0141e84c == '\0') {
    uVar4 = func_0x00e8e7f8(0x3cb);
    *(undefined4 *)PTR_DAT_0127efa0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x501);
    *(undefined4 *)PTR_DAT_0127f1dc = uVar4;
    cRam0141e84c = '\x01';
  }
  iVar15 = Res2DManager::GetInstance(0,0);
  if (iVar15 == 0) {
LAB_0022bdf4:
    func_0x00e899f0();
LAB_0022bdf8:
    *(int *)(iVar7 + 0x24) = iVar5;
  }
  else {
    Res2DManager::Init(iVar15,0x16,0);
    iVar15 = Res2DManager::GetInstance(0,0);
    if (iVar15 == 0) goto LAB_0022bdf4;
    Res2DManager::LoadImmediately(iVar15,0x17,0);
    iVar15 = UnityEngine.Component::get_gameObject(iVar7,0);
    if (iVar15 == 0) goto LAB_0022bdf4;
    iVar5 = 0;
    piVar6 = (int *)UnityEngine.GameObject::AddComponent(iVar15,*(undefined4 *)PTR_DAT_0127f1dc,0);
    if (piVar6 == (int *)0x0) goto LAB_0022bdf8;
    unaff_r6 = (int *)(uint)*(byte *)(*piVar6 + 0xa8);
    piVar13 = (int *)(uint)*(byte *)(*(int *)PTR_DAT_0127efa0 + 0xa8);
    if ((unaff_r6 < piVar13) ||
       (*(int *)(*(int *)(*piVar6 + 0x58) + (int)piVar13 * 4 + -4) != *(int *)PTR_DAT_0127efa0))
    goto LAB_0022bdf8;
    *(int **)(iVar7 + 0x24) = piVar6;
    if (piVar6 != (int *)0x0) {
      piStack_b4 = (int *)0x0;
      UIManager::SetParameter(piVar6,0x18,1,0);
      if (*(int *)(iVar7 + 0x24) != 0) {
        iVar5 = 0;
        UIManager::SetUIHandler(*(int *)(iVar7 + 0x24),iVar7,0);
        iVar15 = UIStateManager::GetPopup(iVar7,0);
        *(int *)(iVar7 + 0x28) = iVar15;
        if (iVar15 != 0) {
          piStack_b4 = (int *)0x0;
          UIManager::SetParameter(iVar15,0x18,3,0);
          iVar15 = Res2DManager::GetInstance(0,0);
          if (iVar15 != 0) {
            iVar5 = *(int *)(iVar15 + 0x1c);
          }
          if (iVar15 != 0 && iVar5 != 0) {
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
              uVar4 = UnityEngine.Screen::get_height(0,0);
              uVar23 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
              uStack_a8 = 0;
              uVar24 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
              uStack_ac = 0;
              UnityEngine.Vector2::_ctor(&uStack_ac,(int)uVar23,(int)uVar24,0);
              UIImage::SetSize(iVar5,uStack_ac,uStack_a8,0);
              unaff_r10 = piStack_98;
              if (*(int *)(iVar7 + 0x24) != 0) {
                func_0x00e97d5c(&uStack_84,6);
                piVar6 = (int *)(*(code *)*puStack_80)(uStack_84,iVar5);
                return piVar6;
              }
            }
          }
        }
      }
      goto LAB_0022bdf4;
    }
  }
  uVar25 = func_0x00e899f0();
  uVar11 = (uint)(uVar25 >> 0x20);
  iVar15 = (int)uVar25;
  pcStack_b8 = (code *)0x22bdff;
  ppiVar19 = (int **)&uStack_d0;
  piVar6 = (int *)(uint)bRam0141e850;
  iStack_c8 = iVar7;
  iStack_c4 = iVar5;
  piStack_c0 = unaff_r6;
  pppppppuStack_bc = &ppppppuStack_68;
  if (piVar6 == (int *)0x0) {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar4;
    piVar6 = (int *)0x1;
    bRam0141e850 = 1;
  }
  if (uVar25 < 0x600000000) {
LAB_0022be76:
    switch(&UNK_0022be7a + (uint)(byte)(&UNK_0022be7a)[uVar11] * 2) {
    case (undefined *)0x22be80:
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 == 0) {
code_r0x0022c01e:
        func_0x00e899f0();
        goto code_r0x0022c022;
      }
      Res2DManager::SetResUI(iVar5,0xe,0);
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar5,0x13,0);
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar5,4,0);
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar5,5,0);
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar5,6,0);
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar5,7,0);
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar5,8,0);
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar5,0x11,0);
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar5,0x15,0);
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar5,0x1b,0);
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar5,0x17,0);
      uVar2 = CONCAT44(iStack_c4,iStack_c8);
      uVar26 = uVar25 & 0xffffffff;
      piVar6 = (int *)0x64;
      ppiVar19 = &piStack_b4;
      piVar13 = piStack_c0;
      pppppppuVar18 = pppppppuStack_bc;
      pcVar20 = pcStack_b8;
code_r0x0022c040:
      piVar17 = (int *)(uVar26 >> 0x20);
      ppiVar19[-1] = (int *)pcVar20;
      ppiVar19[-2] = (int *)pppppppuVar18;
      ppiVar19[-3] = piVar13;
      *(ulonglong *)(ppiVar19 + -5) = uVar2;
      ppiVar19[-6] = (int *)unaff_r8;
      piVar13 = (int *)0x0;
      iVar15 = Res2DManager::GetInstance(0,0);
      if (iVar15 != 0) {
        Res2DManager::LoadResInit(iVar15,piVar17,piVar6,0);
        ppiVar19[-8] = (int *)0x0;
        ppiVar19[-7] = (int *)0x0;
        piVar6 = (int *)UIStateManager::FrGoToPhase((int *)uVar26,1,0,1);
        return piVar6;
      }
      piVar8 = (int *)func_0x00e899f0();
      ppiVar19[-9] = (int *)(FrFreeGotoShop + 1);
      ppiVar19[-10] = (int *)(ppiVar19 + -2);
      ppiVar19[-0xb] = piVar17;
      ppiVar19[-0xc] = piVar6;
      ppiVar19[-0xd] = (int *)uVar26;
      ppiVar19[-0xe] = unaff_r11;
      ppiVar19[-0xf] = unaff_r10;
      piVar6 = (int *)0x141e870;
      if (cRam0141e870 == '\0') {
        uVar4 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x123);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
        cRam0141e870 = '\x01';
      }
      iVar15 = Res2DManager::GetInstance(0,0);
      if (iVar15 != 0) {
        Res2DManager::FreeUI(iVar15,4,1,0);
        iVar15 = Res2DManager::GetInstance(0,0);
        if (iVar15 != 0) {
          Res2DManager::FreeUI(iVar15,5,1,0);
          iVar15 = Res2DManager::GetInstance(0,0);
          if (iVar15 != 0) {
            Res2DManager::FreeUI(iVar15,3,1,0);
            iVar15 = Res2DManager::GetInstance(0,0);
            if (iVar15 != 0) {
              Res2DManager::FreeUI(iVar15,6,1,0);
              if (piVar8[9] != 0) {
                UIManager::Destory(piVar8[9],0);
                if (piVar8[9] != 0) {
                  UIManager::RemoveAll(piVar8[9],0);
                  iVar15 = UnityEngine.Object::op_Inequality(0,piVar8[10],0,0);
                  if (iVar15 == 1) {
                    if (piVar8[10] != 0) {
                      UIManager::Destory(piVar8[10],0);
                      if (piVar8[10] != 0) {
                        UIManager::RemoveAll(piVar8[10],0);
                        goto LAB_0022c17a;
                      }
                    }
                  }
                  else {
LAB_0022c17a:
                    iVar15 = Res2DManager::GetInstance(0,0);
                    if (iVar15 != 0) {
                      piVar6 = *(int **)(iVar15 + 0x1c);
                    }
                    if (iVar15 != 0 && piVar6 != (int *)0x0) {
                      if ((uint)piVar6[3] < 0x17) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      piVar17 = (int *)piVar6[0x1a];
                      piVar6 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                      unaff_r11 = (int *)0x0;
                      UIImage::_ctor(piVar6,0);
                      if (piVar6 != (int *)0x0) {
                        ppiVar19[-0x1d] = (int *)0x0;
                        UIImage::AddObject(piVar6,piVar17,0,0);
                        UIImage::GetObjectRect(ppiVar19 + -0x15,piVar6,0);
                        ppiVar19[-0x1d] = ppiVar19[-0x12];
                        ppiVar19[-0x1c] = (int *)0x0;
                        UIImage::set_Rect(piVar6,ppiVar19[-0x15],ppiVar19[-0x14],ppiVar19[-0x13]);
                        UnityEngine.Color::get_black(ppiVar19 + -0x19,0,0);
                        unaff_r10 = ppiVar19[-0x16];
                        ppiVar19[-0x1d] = unaff_r10;
                        ppiVar19[-0x1c] = (int *)0x0;
                        UIImage::SetColor(piVar6,ppiVar19[-0x19],ppiVar19[-0x18],ppiVar19[-0x17]);
                        piVar17 = (int *)PTR_DAT_0127ccd8;
                        iVar15 = *(int *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar15 = *piVar17;
                        }
                        uVar4 = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 8);
                        uVar14 = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0xc);
                        ppiVar19[-0x1a] = (int *)0x0;
                        ppiVar19[-0x1b] = (int *)0x0;
                        UnityEngine.Vector2::_ctor(ppiVar19 + -0x1b,uVar4,uVar14,0);
                        UIImage::SetSize(piVar6,ppiVar19[-0x1b],ppiVar19[-0x1a],0);
                        if (piVar8[9] != 0) {
                          func_0x00e97d5c(ppiVar19 + -0x11,6);
                          piVar6 = (int *)(*(code *)*ppiVar19[-0x10])(ppiVar19[-0x11],piVar6);
                          return piVar6;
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
      uVar25 = func_0x00e899f0();
      uVar11 = (uint)(uVar25 >> 0x20);
      piVar9 = (int *)uVar25;
      ppiVar19[-0x1e] = (int *)0x22c26f;
      ppiVar19[-0x1f] = (int *)(ppiVar19 + -10);
      if (uVar25 < 0x600000000) {
LAB_0022c29a:
        piVar9 = (int *)uVar25;
        switch(&UNK_0022c29e + (uint)(byte)(&UNK_0022c29e)[(int)(uVar25 >> 0x20)] * 2) {
        case (undefined *)0x22c2a4:
          if (piVar9[0x14] != 0) goto code_r0x0022c2d4;
          piVar9 = (int *)func_0x00e899f0();
          break;
        case (undefined *)0x22c2ac:
          break;
        default:
          goto LAB_0022c2e4;
        }
        if (piVar9[0x12] == 0) {
          piVar9 = (int *)func_0x00e899f0();
code_r0x0022c2b4:
          if (piVar9[0xe] == 0) {
            piVar9 = (int *)func_0x00e899f0();
            goto code_r0x0022c2bc;
          }
        }
      }
      else {
        if ((uVar11 & 0xfffffffe) == 6) {
          return piVar9;
        }
        switch(uVar11) {
        case 8:
          if (piVar9[0x13] == 0) {
            uVar25 = func_0x00e899f0();
            goto LAB_0022c29a;
          }
          break;
        case 9:
          goto code_r0x0022c2b4;
        case 10:
code_r0x0022c2bc:
          if (piVar9[0x15] == 0) {
            piVar9 = (int *)func_0x00e899f0();
            goto code_r0x0022c2c4;
          }
          break;
        case 0xb:
code_r0x0022c2c4:
          if (piVar9[0x16] == 0) {
            piVar9 = (int *)func_0x00e899f0();
            goto code_r0x0022c2ce;
          }
          break;
        case 0xc:
code_r0x0022c2ce:
          if (piVar9[0xf] == 0) {
            uVar25 = func_0x00e899f0();
            piVar9 = (int *)(uVar25 >> 0x20);
            piVar10 = (int *)uVar25;
            ppiVar19[-0x22] = (int *)(FrUpdate + 1);
            ppiVar19[-0x23] = (int *)(ppiVar19 + -0x1f);
            ppiVar19[-0x24] = piVar17;
            ppiVar19[-0x25] = piVar6;
            ppiVar19[-0x26] = piVar8;
            piVar6 = (int *)0x141e854;
            if (cRam0141e854 == '\0') {
              uVar4 = func_0x00e8e7f8(0x312);
              *(undefined4 *)PTR_DAT_0127e7d4 = uVar4;
              uVar4 = func_0x00e8e7f8(0x30f);
              *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
              cRam0141e854 = '\x01';
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127e7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar15 = IAPUI::get_IapProcessing();
            if ((iVar15 == 9) && (piVar17 = (int *)UpdateNetwork(piVar10), piVar17 != (int *)0x0)) {
              return piVar17;
            }
            iVar15 = TimeManager::GetInstance(0,0);
            if (iVar15 != 0) {
              TimeManager::Loop(iVar15,0);
              if (uVar25 < 0x600000000) {
LAB_0022c3ac:
                piVar17 = (int *)(&UNK_0022c3b6 + (int)piVar9 * 4);
                switch(piVar17) {
                case (int *)0x22c3b6:
                  uVar4 = 9;
                  ppiVar19[-0x2a] = (int *)0x0;
                  uVar14 = 0;
                  ppiVar19[-0x29] = (int *)0x0;
code_r0x0022c3da:
                  piVar6 = (int *)UIStateManager::FrGoToPhase(piVar10,uVar4,uVar14,0);
                  return piVar6;
                case (int *)0x22c3ba:
                  if (piVar10[0x14] != 0) {
                    func_0x00e97d5c(ppiVar19 + -0x28,7);
                    (*(code *)*ppiVar19[-0x27])(ppiVar19[-0x28]);
                    piVar6 = (int *)UIStateManager::FrGetPreviousPhase(piVar10,0);
                    piVar9 = (int *)PTR_DAT_0127ee58;
                    if (piVar6 != (int *)0x0) {
                      return piVar6;
                    }
                    piVar6 = (int *)(uint)*(byte *)(piVar10 + 0x18);
                    iVar15 = *(int *)PTR_DAT_0127ee58;
                    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar15 = *piVar9;
                    }
                    pbVar12 = *(byte **)(iVar15 + 0x50);
                    if (piVar6 == (int *)(uint)*pbVar12) {
                      iVar15 = Res2DManager::GetInstance(0,0);
                      if (iVar15 != 0) {
                        piVar6 = (int *)Res2DManager::LoadResPro(iVar15,0);
                        if (piVar6 != (int *)0x1) {
                          return piVar6;
                        }
                        iVar15 = *piVar9;
                        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar15 = *piVar9;
                        }
                        bVar1 = *(byte *)(*(int *)(iVar15 + 0x50) + 1);
                        *(byte *)(piVar10 + 0x18) = bVar1;
                        return (int *)(uint)bVar1;
                      }
                    }
                    else {
                      piVar6 = (int *)(uint)*(byte *)(piVar10 + 0x18);
                      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        pbVar12 = *(byte **)(*piVar9 + 0x50);
                      }
                      if (piVar6 != (int *)(uint)pbVar12[1]) {
                        return (int *)(uint)pbVar12[1];
                      }
                      if (piVar10[0x14] != 0) {
                        piVar6 = (int *)LoadingUI::FadeOutComplete();
                        if (piVar6 != (int *)0x1) {
                          return piVar6;
                        }
                        uVar4 = UIStateManager::FrGetPreviousPhase(piVar10,0);
                        ppiVar19[-0x2a] = (int *)0x0;
                        ppiVar19[-0x29] = (int *)0x0;
                        uVar14 = 1;
                        goto code_r0x0022c3da;
                      }
                    }
                  }
                  break;
                case (int *)0x22c3be:
                  return piVar17;
                case (int *)0x22c3c2:
                  return piVar17;
                case (int *)0x22c3c6:
                  return piVar17;
                case (int *)0x22c3ca:
                  if (piVar10[0x12] == 0) {
                    func_0x00e899f0();
                    goto code_r0x0022c472;
                  }
                  goto code_r0x0022c490;
                }
                goto LAB_0022c4e6;
              }
              if (((uint)piVar9 & 0xfffffffe) == 6) {
                return (int *)0x6;
              }
              piVar17 = piVar9 + -2;
              switch(piVar9) {
              case (int *)0x8:
                if (piVar10[0x13] == 0) {
                  func_0x00e899f0();
                  goto LAB_0022c3ac;
                }
                break;
              case (int *)0x9:
code_r0x0022c472:
                if (piVar10[0xe] == 0) {
                  func_0x00e899f0();
                  goto code_r0x0022c47a;
                }
                break;
              case (int *)0xa:
code_r0x0022c47a:
                if (piVar10[0x15] == 0) {
                  func_0x00e899f0();
                  goto code_r0x0022c482;
                }
                break;
              case (int *)0xb:
code_r0x0022c482:
                if (piVar10[0x16] == 0) goto LAB_0022c4e6;
                break;
              case (int *)0xc:
                if (piVar10[0xf] != 0) break;
                goto code_r0x0022c4ea;
              default:
                goto LAB_0022c4a0;
              }
code_r0x0022c490:
              func_0x00e97d5c(ppiVar19 + -0x28,7);
              piVar17 = (int *)(*(code *)*ppiVar19[-0x27])(ppiVar19[-0x28]);
LAB_0022c4a0:
              return piVar17;
            }
LAB_0022c4e6:
            func_0x00e899f0();
code_r0x0022c4ea:
            piVar8 = (int *)func_0x00e899f0();
            ppiVar19[-0x2b] = (int *)0x22c4ef;
            ppiVar19[-0x2c] = (int *)(ppiVar19 + -0x23);
            ppiVar19[-0x2d] = piVar6;
            ppiVar19[-0x2e] = piVar9;
            ppiVar19[-0x2f] = piVar10;
            ppiVar19[-0x30] = (int *)0x0;
            piVar17 = (int *)0x141e858;
            if (cRam0141e858 == '\0') {
              uVar4 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
              uVar4 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
              uVar4 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
              cRam0141e858 = '\x01';
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar15 = GameApp::GetInstance(0,0);
            if (iVar15 == 0) goto LAB_0022c6d0;
            piVar17 = (int *)0x0;
            iVar15 = GameApp::GetNetworkManager(iVar15,0);
            piVar8[0xd] = iVar15;
            if (iVar15 == 0) {
              return (int *)0x0;
            }
            iVar15 = NetworkManager::get_IsDisconnected(iVar15,0);
            if (iVar15 == 0) {
              if (piVar8[0xd] == 0) goto LAB_0022c6d0;
              iVar15 = NetworkManager::IsConnected(piVar8[0xd],0);
              if (iVar15 == 0) goto LAB_0022c5a6;
            }
            else {
LAB_0022c5a6:
              if (piVar8[0x19] == 0) {
                iVar15 = FadeAnimationScript::GetInstance(0,0);
                iVar5 = UnityEngine.Object::op_Inequality(0,iVar15,0,0);
                if (iVar5 == 1) {
                  piVar17 = (int *)0x0;
                  if (iVar15 == 0) goto LAB_0022c6d0;
                  FadeAnimationScript::FadeOutBlack(iVar15,0);
                }
                piVar6 = (int *)PTR_DAT_0127e7f0;
                iVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
                UIPanelX::_ctor(iVar15,0);
                *(int **)(iVar15 + 0x3c) = piVar8;
                piVar8[0x19] = iVar15;
                piVar17 = (int *)0x0;
                if (iVar15 != 0) {
                  MessageBoxUI::Create(iVar15);
                  piVar17 = (int *)piVar8[0x19];
                  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  piVar13 = (int *)UIConstant::GetMessage(0,8,0);
                  iVar15 = *piVar6;
                  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar15 = *piVar6;
                  }
                  if ((piVar17 != (int *)0x0) &&
                     (MessageBoxUI::CreateConfirm
                                (piVar17,piVar13,*(undefined1 *)(*(int *)(iVar15 + 0x50) + 0x2e),
                                 *(undefined1 *)(*(int *)(iVar15 + 0x50) + 8)), piVar8[0x19] != 0))
                  {
                    func_0x00e97d5c(ppiVar19 + -0x32,0xe);
                    (*(code *)*ppiVar19[-0x31])(ppiVar19[-0x32]);
                    if (piVar8[10] != 0) {
                      piVar17 = (int *)piVar8[0x19];
                      func_0x00e97d5c(ppiVar19 + -0x32,6);
                      (*(code *)*ppiVar19[-0x31])(ppiVar19[-0x32],piVar17);
                      if (piVar8[10] != 0) {
                        UIManager::SetUIHandler(piVar8[10],piVar8,0);
                        return (int *)0x1;
                      }
                    }
                  }
                }
                goto LAB_0022c6d0;
              }
            }
            if (piVar8[0xd] != 0) {
              iVar15 = NetworkManager::get_IsDisconnected(piVar8[0xd],0);
              if (iVar15 != 0) {
                return (int *)0x1;
              }
              if (piVar8[0xd] != 0) {
                iVar15 = NetworkManager::get_IsDisplayErrorBox(piVar8[0xd],0);
                if (iVar15 != 0) {
                  return (int *)0x1;
                }
                if (piVar8[0xd] != 0) {
                  NetworkManager::ProcessReceivedPackets(piVar8[0xd],0);
                  return (int *)0x0;
                }
              }
            }
LAB_0022c6d0:
            iVar15 = func_0x00e899f0();
            ppiVar19[-0x34] = (int *)(OnGUI + 1);
            ppiVar22 = ppiVar19 + -0x35;
            *ppiVar22 = (int *)(ppiVar19 + -0x2c);
            ppiVar19[-0x36] = piVar8;
            if ((*(int *)(iVar15 + 100) != 0) &&
               (piVar8 = (int *)UIControl::get_Visible(*(int *)(iVar15 + 100),0),
               piVar8 != (int *)0x0)) {
              return piVar8;
            }
            iVar5 = UIStateManager::FrGetCurrentPhase(iVar15,0);
            if ((iVar5 == 9) && (*(int *)(iVar15 + 0x38) != 0)) {
              MultiPlayerUI::OnGUI();
            }
            piVar8 = (int *)UIStateManager::FrGetCurrentPhase(iVar15,0);
            if (piVar8 != (int *)0xc) {
              return piVar8;
            }
            iVar15 = *(int *)(iVar15 + 0x3c);
            if (iVar15 == 0) {
              return (int *)0x0;
            }
            piVar8 = ppiVar19[-0x36];
            ppiVar19[-0x34] = ppiVar19[-0x34];
            *ppiVar22 = *ppiVar22;
            ppiVar19[-0x36] = piVar6;
            ppiVar19[-0x37] = piVar17;
            ppiVar19[-0x38] = piVar8;
            ppiVar19[-0x39] = unaff_r11;
            ppiVar19[-0x3a] = unaff_r10;
            ppiVar19[-0x3b] = piVar13;
            iVar5 = 0x141e568;
            if (cRam0141e568 == '\0') {
              uVar4 = func_0x00e8e7f8(0x30f);
              *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
              uVar4 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar4;
              uVar4 = func_0x00e8e7f8(0x33);
              cRam0141e568 = '\x01';
              *(undefined4 *)PTR_DAT_0127c248 = uVar4;
            }
            iVar7 = Res2DManager::GetInstance(0,0);
            if (iVar7 != 0) {
              iVar5 = *(int *)(iVar7 + 0x1c);
            }
            if (iVar7 != 0 && iVar5 != 0) {
              if (*(uint *)(iVar5 + 0xc) < 7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              bVar21 = *(int *)(iVar5 + 0x28) == 0;
              piVar6 = (int *)0x0;
              if (!bVar21) {
                piVar6 = *(int **)(iVar15 + 0x28);
              }
              if (bVar21 || piVar6 == (int *)0x0) {
                return piVar6;
              }
              piVar6 = (int *)UIControl::get_Visible(piVar6,0);
              if (piVar6 != (int *)0x1) {
                return piVar6;
              }
              if (*(int *)(iVar15 + 0x28) != 0) {
                if (*(int *)(*(int *)(iVar15 + 0x28) + 0x50) == 0) {
                  return (int *)0x0;
                }
                iVar5 = func_0x001ce94c(*(undefined4 *)(iVar15 + 8),*(undefined4 *)PTR_DAT_0127ee58)
                ;
                piVar6 = (int *)UnityEngine.Object::op_Inequality(0,iVar5,0,0);
                if (piVar6 != (int *)0x1) {
                  return piVar6;
                }
                iVar7 = *(int *)(iVar15 + 0x28);
                if (iVar7 != 0) {
                  iVar16 = 0;
                  ppiVar19[-0x3e] = (int *)PTR_DAT_0127c380;
                  ppiVar19[-0x3f] = (int *)PTR_DAT_0127c248;
                  do {
                    if (*(int *)(iVar7 + 0x50) == 0) break;
                    func_0x00e97d5c(ppiVar19 + -0x3d,0x14);
                    piVar6 = (int *)(*(code *)*ppiVar19[-0x3c])(ppiVar19[-0x3d]);
                    if ((int)piVar6 <= iVar16) {
                      return piVar6;
                    }
                    iVar3 = *(int *)(iVar15 + 0x28);
                    iVar7 = extraout_r2;
                    if (iVar3 != 0) {
                      iVar7 = *(int *)(iVar3 + 0x50);
                    }
                    if (iVar3 == 0 || iVar7 == 0) break;
                    func_0x00e97d5c(ppiVar19 + -0x3d,0x1f);
                    iVar7 = (*(code *)*ppiVar19[-0x3c])(ppiVar19[-0x3d],iVar16);
                    if (iVar7 == 0) break;
                    iVar3 = *(int *)(iVar7 + 0x44);
                    if (((*(byte *)(*ppiVar19[-0x3e] + 0xad) & 1) != 0) &&
                       (*(int *)(*ppiVar19[-0x3e] + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if (iVar3 == 0) break;
                    iVar3 = System.String::Equals
                                      (iVar3,**(undefined4 **)(*ppiVar19[-0x3e] + 0x50),0);
                    if (iVar3 == 0) {
                      iVar3 = 0;
                      if (iVar5 != 0) {
                        iVar3 = *(int *)(iVar5 + 0x68);
                      }
                      if (iVar5 == 0 || iVar3 == 0) break;
                      UnityEngine.GUIStyle::set_alignment(iVar3,3,0);
                      piVar9 = *(int **)(iVar7 + 0x44);
                      piVar6 = *(int **)(iVar7 + 0x48);
                      piVar13 = *(int **)(iVar7 + 0x4c);
                      piVar17 = *(int **)(iVar7 + 0x50);
                      uVar4 = *(undefined4 *)(iVar7 + 0x54);
                      piVar8 = *(int **)(iVar5 + 0x68);
                      if (((*(byte *)(*ppiVar19[-0x3f] + 0xad) & 1) != 0) &&
                         (*(int *)(*ppiVar19[-0x3f] + 0x60) == 0)) {
                        ppiVar19[-0x43] = piVar8;
                        ppiVar19[-0x40] = piVar6;
                        ppiVar19[-0x41] = piVar13;
                        ppiVar19[-0x42] = piVar17;
                        func_0x00e97f1c();
                        piVar8 = ppiVar19[-0x43];
                        piVar17 = ppiVar19[-0x42];
                        piVar13 = ppiVar19[-0x41];
                        piVar6 = ppiVar19[-0x40];
                      }
                      ppiVar19[-0x47] = (int *)uVar4;
                      ppiVar19[-0x46] = piVar9;
                      ppiVar19[-0x45] = piVar8;
                      ppiVar19[-0x44] = (int *)0x0;
                      UnityEngine.GUI::Label(0,piVar6,piVar13,piVar17);
                    }
                    iVar7 = *(int *)(iVar15 + 0x28);
                    iVar16 = iVar16 + 1;
                  } while (iVar7 != 0);
                }
              }
            }
            piVar6 = (int *)func_0x00e899f0();
            return piVar6;
          }
          break;
        default:
          goto LAB_0022c2e4;
        }
      }
code_r0x0022c2d4:
      func_0x00e97d5c(ppiVar19 + -0x21,6);
      piVar9 = (int *)(*(code *)*ppiVar19[-0x20])(ppiVar19[-0x21]);
LAB_0022c2e4:
      return piVar9;
    case (undefined *)0x22bf7c:
      if (*(int *)(iVar15 + 0x50) == 0) {
        func_0x00e899f0();
        goto code_r0x0022bf86;
      }
      break;
    case (undefined *)0x22bf86:
code_r0x0022bf86:
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = 3;
code_r0x0022bfd8:
      UIConstant::GotoShopAndCustomize(0,2,uVar4,0);
      FrFreeGotoShop(iVar15);
      uVar4 = *(undefined4 *)PTR_DAT_0127e698;
      piStack_c0 = (int *)iStack_c4;
      iStack_c4 = iStack_c8;
      if (pcRam01424900 == (code *)0x0) {
        pcRam01424900 =
             (code *)func_0x00e8c184("UnityEngine.Application::LoadLevelAsync(System.String,System.Int32,System.Boolean,System.Boolean)"
                                     ,uVar4,0);
      }
                    /* WARNING: Could not recover jumptable at 0x00519448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      piVar6 = (int *)(*pcRam01424900)(uVar4,0xffffffff,0,1);
      return piVar6;
    case (undefined *)0x22bfb0:
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = 4;
      goto code_r0x0022bfd8;
    case (undefined *)0x22c000:
      if (*(int *)(iVar15 + 0x48) == 0) {
        func_0x00e899f0();
        goto code_r0x0022c008;
      }
      break;
    case (undefined *)0x22c038:
      goto LAB_0022c038;
    }
  }
  else {
    if ((uVar11 & 0xfffffffe) == 6) {
      return (int *)0x6;
    }
    piVar6 = (int *)(uVar11 - 8);
    switch(uVar11) {
    case 8:
      if (*(int *)(iVar15 + 0x4c) == 0) {
        piVar6 = (int *)func_0x00e899f0();
        goto LAB_0022be76;
      }
      break;
    case 9:
code_r0x0022c008:
      if (*(int *)(iVar15 + 0x38) == 0) {
        func_0x00e899f0();
        goto code_r0x0022c010;
      }
      break;
    case 10:
code_r0x0022c010:
      if (*(int *)(iVar15 + 0x54) == 0) {
        func_0x00e899f0();
        goto code_r0x0022c018;
      }
      break;
    case 0xb:
code_r0x0022c018:
      if (*(int *)(iVar15 + 0x58) == 0) goto code_r0x0022c01e;
      break;
    case 0xc:
code_r0x0022c022:
      if (*(int *)(iVar15 + 0x3c) == 0) {
        uVar26 = func_0x00e899f0();
        piVar6 = extraout_r2_00;
        piVar13 = (int *)0x141e850;
        pppppppuVar18 = &pppppppuStack_bc;
        pcVar20 = StartLoading + 1;
        uVar2 = uVar25;
        goto code_r0x0022c040;
      }
      break;
    default:
      goto LAB_0022c038;
    }
  }
  func_0x00e97d5c(&uStack_d0,5);
  piVar6 = (int *)(*(code *)*puStack_cc)(uStack_d0);
LAB_0022c038:
  return piVar6;
}



// void MultiMenuScript__InitUIManager (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x227bdc

/* WARNING: Type propagation algorithm not settling */

undefined * MultiMenuScript::InitUIManager(int param_1)

{
  byte bVar1;
  ulonglong uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined *puVar7;
  int iVar8;
  undefined *puVar9;
  undefined *puVar10;
  byte *pbVar11;
  int extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  uint unaff_r6;
  undefined4 *******pppppppuVar17;
  undefined4 unaff_r8;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 uVar20;
  undefined4 *puVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  int iStack_68;
  int iStack_64;
  uint uStack_60;
  undefined4 *******pppppppuStack_5c;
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
  undefined4 ******ppppppuStack_20;
  
  iVar15 = 0x141e84c;
  if (cRam0141e84c == '\0') {
    uVar4 = func_0x00e8e7f8(0x3cb);
    *(undefined4 *)PTR_DAT_0127efa0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x501);
    *(undefined4 *)PTR_DAT_0127f1dc = uVar4;
    cRam0141e84c = '\x01';
  }
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 == 0) {
LAB_0022bdf4:
    func_0x00e899f0();
LAB_0022bdf8:
    *(int *)(param_1 + 0x24) = iVar15;
  }
  else {
    Res2DManager::Init(iVar5,0x16,0);
    iVar5 = Res2DManager::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_0022bdf4;
    Res2DManager::LoadImmediately(iVar5,0x17,0);
    iVar5 = UnityEngine.Component::get_gameObject(param_1,0);
    if (iVar5 == 0) goto LAB_0022bdf4;
    iVar15 = 0;
    piVar6 = (int *)UnityEngine.GameObject::AddComponent(iVar5,*(undefined4 *)PTR_DAT_0127f1dc,0);
    if (piVar6 == (int *)0x0) goto LAB_0022bdf8;
    unaff_r6 = (uint)*(byte *)(*piVar6 + 0xa8);
    uVar12 = (uint)*(byte *)(*(int *)PTR_DAT_0127efa0 + 0xa8);
    if ((unaff_r6 < uVar12) ||
       (*(int *)(*(int *)(*piVar6 + 0x58) + uVar12 * 4 + -4) != *(int *)PTR_DAT_0127efa0))
    goto LAB_0022bdf8;
    *(int **)(param_1 + 0x24) = piVar6;
    if (piVar6 != (int *)0x0) {
      uStack_54 = 0;
      UIManager::SetParameter(piVar6,0x18,1,0);
      if (*(int *)(param_1 + 0x24) != 0) {
        iVar15 = 0;
        UIManager::SetUIHandler(*(int *)(param_1 + 0x24),param_1,0);
        iVar5 = UIStateManager::GetPopup(param_1,0);
        *(int *)(param_1 + 0x28) = iVar5;
        if (iVar5 != 0) {
          uStack_54 = 0;
          UIManager::SetParameter(iVar5,0x18,3,0);
          iVar5 = Res2DManager::GetInstance(0,0);
          if (iVar5 != 0) {
            iVar15 = *(int *)(iVar5 + 0x1c);
          }
          if (iVar5 != 0 && iVar15 != 0) {
            if (*(uint *)(iVar15 + 0xc) < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = *(uint *)(iVar15 + 0x68);
            iVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
            unaff_r11 = 0;
            UIImage::_ctor(iVar15,0);
            if (iVar15 != 0) {
              uStack_54 = 0;
              UIImage::AddObject(iVar15,unaff_r6,0,0);
              UIImage::GetObjectRect(&uStack_34,iVar15,0);
              uStack_54 = uStack_28;
              uStack_50 = 0;
              UIImage::set_Rect(iVar15,uStack_34,uStack_30,uStack_2c);
              UnityEngine.Color::get_black(&uStack_44,0,0);
              uStack_54 = uStack_38;
              uStack_50 = 0;
              UIImage::SetColor(iVar15,uStack_44,uStack_40,uStack_3c);
              unaff_r6 = UnityEngine.Screen::get_width(0,0);
              uVar4 = UnityEngine.Screen::get_height(0,0);
              uVar23 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
              uStack_48 = 0;
              uVar24 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
              uStack_4c = 0;
              UnityEngine.Vector2::_ctor(&uStack_4c,(int)uVar23,(int)uVar24,0);
              UIImage::SetSize(iVar15,uStack_4c,uStack_48,0);
              unaff_r10 = uStack_38;
              if (*(int *)(param_1 + 0x24) != 0) {
                func_0x00e97d5c(&uStack_24,6);
                puVar7 = (undefined *)(*(code *)*ppppppuStack_20)(uStack_24,iVar15);
                return puVar7;
              }
            }
          }
        }
      }
      goto LAB_0022bdf4;
    }
  }
  uVar25 = func_0x00e899f0();
  uVar12 = (uint)(uVar25 >> 0x20);
  iVar5 = (int)uVar25;
  uStack_58 = 0x22bdff;
  puVar21 = &uStack_70;
  puVar7 = (undefined *)(uint)bRam0141e850;
  iStack_68 = param_1;
  iStack_64 = iVar15;
  uStack_60 = unaff_r6;
  pppppppuStack_5c = (undefined4 *******)((int)register0x00000054 + -8);
  if (puVar7 == (undefined *)0x0) {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar4;
    puVar7 = (undefined *)0x1;
    bRam0141e850 = 1;
  }
  if (uVar25 < 0x600000000) {
LAB_0022be76:
    switch(&UNK_0022be7a + (uint)(byte)(&UNK_0022be7a)[uVar12] * 2) {
    case (undefined *)0x22be80:
      iVar15 = Res2DManager::GetInstance(0,0);
      if (iVar15 == 0) {
code_r0x0022c01e:
        func_0x00e899f0();
        goto code_r0x0022c022;
      }
      Res2DManager::SetResUI(iVar15,0xe,0);
      iVar15 = Res2DManager::GetInstance(0,0);
      if (iVar15 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar15,0x13,0);
      iVar15 = Res2DManager::GetInstance(0,0);
      if (iVar15 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar15,4,0);
      iVar15 = Res2DManager::GetInstance(0,0);
      if (iVar15 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar15,5,0);
      iVar15 = Res2DManager::GetInstance(0,0);
      if (iVar15 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar15,6,0);
      iVar15 = Res2DManager::GetInstance(0,0);
      if (iVar15 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar15,7,0);
      iVar15 = Res2DManager::GetInstance(0,0);
      if (iVar15 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar15,8,0);
      iVar15 = Res2DManager::GetInstance(0,0);
      if (iVar15 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar15,0x11,0);
      iVar15 = Res2DManager::GetInstance(0,0);
      if (iVar15 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar15,0x15,0);
      iVar15 = Res2DManager::GetInstance(0,0);
      if (iVar15 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar15,0x1b,0);
      iVar15 = Res2DManager::GetInstance(0,0);
      if (iVar15 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar15,0x17,0);
      uVar2 = CONCAT44(iStack_64,iStack_68);
      uVar26 = uVar25 & 0xffffffff;
      uVar4 = 100;
      puVar21 = &uStack_54;
      uVar12 = uStack_60;
      pppppppuVar17 = pppppppuStack_5c;
      uVar18 = uStack_58;
code_r0x0022c040:
      puVar7 = (undefined *)(uVar26 >> 0x20);
      puVar21[-1] = uVar18;
      puVar21[-2] = pppppppuVar17;
      puVar21[-3] = uVar12;
      *(ulonglong *)(puVar21 + -5) = uVar2;
      puVar21[-6] = unaff_r8;
      uVar18 = 0;
      iVar15 = Res2DManager::GetInstance(0,0);
      if (iVar15 != 0) {
        Res2DManager::LoadResInit(iVar15,puVar7,uVar4,0);
        puVar21[-8] = 0;
        puVar21[-7] = 0;
        puVar7 = (undefined *)UIStateManager::FrGoToPhase((int)uVar26,1,0,1);
        return puVar7;
      }
      iVar5 = func_0x00e899f0();
      puVar21[-9] = 0x22c089;
      puVar21[-10] = puVar21 + -2;
      puVar21[-0xb] = puVar7;
      puVar21[-0xc] = uVar4;
      puVar21[-0xd] = (int)uVar26;
      puVar21[-0xe] = unaff_r11;
      puVar21[-0xf] = unaff_r10;
      iVar15 = 0x141e870;
      if (cRam0141e870 == '\0') {
        uVar4 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x123);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
        cRam0141e870 = '\x01';
      }
      iVar8 = Res2DManager::GetInstance(0,0);
      if (iVar8 != 0) {
        Res2DManager::FreeUI(iVar8,4,1,0);
        iVar8 = Res2DManager::GetInstance(0,0);
        if (iVar8 != 0) {
          Res2DManager::FreeUI(iVar8,5,1,0);
          iVar8 = Res2DManager::GetInstance(0,0);
          if (iVar8 != 0) {
            Res2DManager::FreeUI(iVar8,3,1,0);
            iVar8 = Res2DManager::GetInstance(0,0);
            if (iVar8 != 0) {
              Res2DManager::FreeUI(iVar8,6,1,0);
              if (*(int *)(iVar5 + 0x24) != 0) {
                UIManager::Destory(*(int *)(iVar5 + 0x24),0);
                if (*(int *)(iVar5 + 0x24) != 0) {
                  UIManager::RemoveAll(*(int *)(iVar5 + 0x24),0);
                  iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x28),0,0);
                  if (iVar8 == 1) {
                    if (*(int *)(iVar5 + 0x28) != 0) {
                      UIManager::Destory(*(int *)(iVar5 + 0x28),0);
                      if (*(int *)(iVar5 + 0x28) != 0) {
                        UIManager::RemoveAll(*(int *)(iVar5 + 0x28),0);
                        goto LAB_0022c17a;
                      }
                    }
                  }
                  else {
LAB_0022c17a:
                    iVar8 = Res2DManager::GetInstance(0,0);
                    if (iVar8 != 0) {
                      iVar15 = *(int *)(iVar8 + 0x1c);
                    }
                    if (iVar8 != 0 && iVar15 != 0) {
                      if (*(uint *)(iVar15 + 0xc) < 0x17) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      puVar7 = *(undefined **)(iVar15 + 0x68);
                      iVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                      unaff_r11 = 0;
                      UIImage::_ctor(iVar15,0);
                      if (iVar15 != 0) {
                        puVar21[-0x1d] = 0;
                        UIImage::AddObject(iVar15,puVar7,0,0);
                        UIImage::GetObjectRect(puVar21 + -0x15,iVar15,0);
                        puVar21[-0x1d] = puVar21[-0x12];
                        puVar21[-0x1c] = 0;
                        UIImage::set_Rect(iVar15,puVar21[-0x15],puVar21[-0x14],puVar21[-0x13]);
                        UnityEngine.Color::get_black(puVar21 + -0x19,0,0);
                        unaff_r10 = puVar21[-0x16];
                        puVar21[-0x1d] = unaff_r10;
                        puVar21[-0x1c] = 0;
                        UIImage::SetColor(iVar15,puVar21[-0x19],puVar21[-0x18],puVar21[-0x17]);
                        puVar7 = PTR_DAT_0127ccd8;
                        iVar8 = *(int *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar8 = *(int *)puVar7;
                        }
                        uVar4 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 8);
                        uVar13 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0xc);
                        puVar21[-0x1a] = 0;
                        puVar21[-0x1b] = 0;
                        UnityEngine.Vector2::_ctor(puVar21 + -0x1b,uVar4,uVar13,0);
                        UIImage::SetSize(iVar15,puVar21[-0x1b],puVar21[-0x1a],0);
                        if (*(int *)(iVar5 + 0x24) != 0) {
                          func_0x00e97d5c(puVar21 + -0x11,6);
                          puVar7 = (undefined *)(**(code **)puVar21[-0x10])(puVar21[-0x11],iVar15);
                          return puVar7;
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
      uVar25 = func_0x00e899f0();
      uVar12 = (uint)(uVar25 >> 0x20);
      puVar9 = (undefined *)uVar25;
      puVar21[-0x1e] = 0x22c26f;
      puVar21[-0x1f] = puVar21 + -10;
      if (uVar25 < 0x600000000) {
LAB_0022c29a:
        puVar9 = (undefined *)uVar25;
        switch(&UNK_0022c29e + (uint)(byte)(&UNK_0022c29e)[(int)(uVar25 >> 0x20)] * 2) {
        case (undefined *)0x22c2a4:
          if (*(int *)(puVar9 + 0x50) != 0) goto code_r0x0022c2d4;
          puVar9 = (undefined *)func_0x00e899f0();
          break;
        case (undefined *)0x22c2ac:
          break;
        default:
          goto LAB_0022c2e4;
        }
        if (*(int *)(puVar9 + 0x48) == 0) {
          puVar9 = (undefined *)func_0x00e899f0();
code_r0x0022c2b4:
          if (*(int *)(puVar9 + 0x38) == 0) {
            puVar9 = (undefined *)func_0x00e899f0();
            goto code_r0x0022c2bc;
          }
        }
      }
      else {
        if ((uVar12 & 0xfffffffe) == 6) {
          return puVar9;
        }
        switch(uVar12) {
        case 8:
          if (*(int *)(puVar9 + 0x4c) == 0) {
            uVar25 = func_0x00e899f0();
            goto LAB_0022c29a;
          }
          break;
        case 9:
          goto code_r0x0022c2b4;
        case 10:
code_r0x0022c2bc:
          if (*(int *)(puVar9 + 0x54) == 0) {
            puVar9 = (undefined *)func_0x00e899f0();
            goto code_r0x0022c2c4;
          }
          break;
        case 0xb:
code_r0x0022c2c4:
          if (*(int *)(puVar9 + 0x58) == 0) {
            puVar9 = (undefined *)func_0x00e899f0();
            goto code_r0x0022c2ce;
          }
          break;
        case 0xc:
code_r0x0022c2ce:
          if (*(int *)(puVar9 + 0x3c) == 0) {
            uVar25 = func_0x00e899f0();
            puVar9 = (undefined *)(uVar25 >> 0x20);
            iVar8 = (int)uVar25;
            puVar21[-0x22] = 0x22c2ed;
            puVar21[-0x23] = puVar21 + -0x1f;
            puVar21[-0x24] = puVar7;
            puVar21[-0x25] = iVar15;
            puVar21[-0x26] = iVar5;
            puVar7 = (undefined *)0x141e854;
            if (cRam0141e854 == '\0') {
              uVar4 = func_0x00e8e7f8(0x312);
              *(undefined4 *)PTR_DAT_0127e7d4 = uVar4;
              uVar4 = func_0x00e8e7f8(0x30f);
              *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
              cRam0141e854 = '\x01';
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127e7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar15 = IAPUI::get_IapProcessing();
            if ((iVar15 == 9) &&
               (puVar10 = (undefined *)UpdateNetwork(iVar8), puVar10 != (undefined *)0x0)) {
              return puVar10;
            }
            iVar15 = TimeManager::GetInstance(0,0);
            if (iVar15 != 0) {
              TimeManager::Loop(iVar15,0);
              if (uVar25 < 0x600000000) {
LAB_0022c3ac:
                puVar10 = &UNK_0022c3b6 + (int)puVar9 * 4;
                switch(puVar10) {
                case (undefined *)0x22c3b6:
                  uVar4 = 9;
                  puVar21[-0x2a] = 0;
                  uVar18 = 0;
                  puVar21[-0x29] = 0;
code_r0x0022c3da:
                  puVar7 = (undefined *)UIStateManager::FrGoToPhase(iVar8,uVar4,uVar18,0);
                  return puVar7;
                case (undefined *)0x22c3ba:
                  if (*(int *)(iVar8 + 0x50) != 0) {
                    func_0x00e97d5c(puVar21 + -0x28,7);
                    (**(code **)puVar21[-0x27])(puVar21[-0x28]);
                    puVar7 = (undefined *)UIStateManager::FrGetPreviousPhase(iVar8,0);
                    puVar9 = PTR_DAT_0127ee58;
                    if (puVar7 != (undefined *)0x0) {
                      return puVar7;
                    }
                    puVar7 = (undefined *)(uint)*(byte *)(iVar8 + 0x60);
                    iVar15 = *(int *)PTR_DAT_0127ee58;
                    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar15 = *(int *)puVar9;
                    }
                    pbVar11 = *(byte **)(iVar15 + 0x50);
                    if (puVar7 == (undefined *)(uint)*pbVar11) {
                      iVar15 = Res2DManager::GetInstance(0,0);
                      if (iVar15 != 0) {
                        puVar7 = (undefined *)Res2DManager::LoadResPro(iVar15,0);
                        if (puVar7 != (undefined *)0x1) {
                          return puVar7;
                        }
                        iVar15 = *(int *)puVar9;
                        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar15 = *(int *)puVar9;
                        }
                        bVar1 = *(byte *)(*(int *)(iVar15 + 0x50) + 1);
                        *(byte *)(iVar8 + 0x60) = bVar1;
                        return (undefined *)(uint)bVar1;
                      }
                    }
                    else {
                      puVar7 = (undefined *)(uint)*(byte *)(iVar8 + 0x60);
                      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        pbVar11 = *(byte **)(*(int *)puVar9 + 0x50);
                      }
                      if (puVar7 != (undefined *)(uint)pbVar11[1]) {
                        return (undefined *)(uint)pbVar11[1];
                      }
                      if (*(int *)(iVar8 + 0x50) != 0) {
                        puVar7 = (undefined *)LoadingUI::FadeOutComplete();
                        if (puVar7 != (undefined *)0x1) {
                          return puVar7;
                        }
                        uVar4 = UIStateManager::FrGetPreviousPhase(iVar8,0);
                        puVar21[-0x2a] = 0;
                        puVar21[-0x29] = 0;
                        uVar18 = 1;
                        goto code_r0x0022c3da;
                      }
                    }
                  }
                  break;
                case (undefined *)0x22c3be:
                  return puVar10;
                case (undefined *)0x22c3c2:
                  return puVar10;
                case (undefined *)0x22c3c6:
                  return puVar10;
                case (undefined *)0x22c3ca:
                  if (*(int *)(iVar8 + 0x48) == 0) {
                    func_0x00e899f0();
                    goto code_r0x0022c472;
                  }
                  goto code_r0x0022c490;
                }
                goto LAB_0022c4e6;
              }
              if (((uint)puVar9 & 0xfffffffe) == 6) {
                return (undefined *)0x6;
              }
              puVar10 = puVar9 + -8;
              switch(puVar9) {
              case (undefined *)0x8:
                if (*(int *)(iVar8 + 0x4c) == 0) {
                  func_0x00e899f0();
                  goto LAB_0022c3ac;
                }
                break;
              case (undefined *)0x9:
code_r0x0022c472:
                if (*(int *)(iVar8 + 0x38) == 0) {
                  func_0x00e899f0();
                  goto code_r0x0022c47a;
                }
                break;
              case (undefined *)0xa:
code_r0x0022c47a:
                if (*(int *)(iVar8 + 0x54) == 0) {
                  func_0x00e899f0();
                  goto code_r0x0022c482;
                }
                break;
              case (undefined *)0xb:
code_r0x0022c482:
                if (*(int *)(iVar8 + 0x58) == 0) goto LAB_0022c4e6;
                break;
              case (undefined *)0xc:
                if (*(int *)(iVar8 + 0x3c) != 0) break;
                goto code_r0x0022c4ea;
              default:
                goto LAB_0022c4a0;
              }
code_r0x0022c490:
              func_0x00e97d5c(puVar21 + -0x28,7);
              puVar10 = (undefined *)(**(code **)puVar21[-0x27])(puVar21[-0x28]);
LAB_0022c4a0:
              return puVar10;
            }
LAB_0022c4e6:
            func_0x00e899f0();
code_r0x0022c4ea:
            iVar5 = func_0x00e899f0();
            puVar21[-0x2b] = 0x22c4ef;
            puVar21[-0x2c] = puVar21 + -0x23;
            puVar21[-0x2d] = puVar7;
            puVar21[-0x2e] = puVar9;
            puVar21[-0x2f] = iVar8;
            puVar21[-0x30] = 0;
            iVar15 = 0x141e858;
            if (cRam0141e858 == '\0') {
              uVar4 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
              uVar4 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
              uVar4 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
              cRam0141e858 = '\x01';
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar8 = GameApp::GetInstance(0,0);
            if (iVar8 == 0) goto LAB_0022c6d0;
            iVar15 = 0;
            iVar8 = GameApp::GetNetworkManager(iVar8,0);
            *(int *)(iVar5 + 0x34) = iVar8;
            if (iVar8 == 0) {
              return (undefined *)0x0;
            }
            iVar8 = NetworkManager::get_IsDisconnected(iVar8,0);
            if (iVar8 == 0) {
              if (*(int *)(iVar5 + 0x34) == 0) goto LAB_0022c6d0;
              iVar8 = NetworkManager::IsConnected(*(int *)(iVar5 + 0x34),0);
              if (iVar8 == 0) goto LAB_0022c5a6;
            }
            else {
LAB_0022c5a6:
              if (*(int *)(iVar5 + 100) == 0) {
                iVar8 = FadeAnimationScript::GetInstance(0,0);
                iVar15 = UnityEngine.Object::op_Inequality(0,iVar8,0,0);
                if (iVar15 == 1) {
                  iVar15 = 0;
                  if (iVar8 == 0) goto LAB_0022c6d0;
                  FadeAnimationScript::FadeOutBlack(iVar8,0);
                }
                puVar7 = PTR_DAT_0127e7f0;
                iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
                UIPanelX::_ctor(iVar8,0);
                *(int *)(iVar8 + 0x3c) = iVar5;
                *(int *)(iVar5 + 100) = iVar8;
                iVar15 = 0;
                if (iVar8 != 0) {
                  MessageBoxUI::Create(iVar8);
                  iVar15 = *(int *)(iVar5 + 100);
                  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar18 = UIConstant::GetMessage(0,8,0);
                  iVar8 = *(int *)puVar7;
                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar8 = *(int *)puVar7;
                  }
                  if ((iVar15 != 0) &&
                     (MessageBoxUI::CreateConfirm
                                (iVar15,uVar18,*(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x2e),
                                 *(undefined1 *)(*(int *)(iVar8 + 0x50) + 8)),
                     *(int *)(iVar5 + 100) != 0)) {
                    func_0x00e97d5c(puVar21 + -0x32,0xe);
                    (**(code **)puVar21[-0x31])(puVar21[-0x32]);
                    if (*(int *)(iVar5 + 0x28) != 0) {
                      iVar15 = *(int *)(iVar5 + 100);
                      func_0x00e97d5c(puVar21 + -0x32,6);
                      (**(code **)puVar21[-0x31])(puVar21[-0x32],iVar15);
                      if (*(int *)(iVar5 + 0x28) != 0) {
                        UIManager::SetUIHandler(*(int *)(iVar5 + 0x28),iVar5,0);
                        return (undefined *)0x1;
                      }
                    }
                  }
                }
                goto LAB_0022c6d0;
              }
            }
            if (*(int *)(iVar5 + 0x34) != 0) {
              iVar8 = NetworkManager::get_IsDisconnected(*(int *)(iVar5 + 0x34),0);
              if (iVar8 != 0) {
                return (undefined *)0x1;
              }
              if (*(int *)(iVar5 + 0x34) != 0) {
                iVar8 = NetworkManager::get_IsDisplayErrorBox(*(int *)(iVar5 + 0x34),0);
                if (iVar8 != 0) {
                  return (undefined *)0x1;
                }
                if (*(int *)(iVar5 + 0x34) != 0) {
                  NetworkManager::ProcessReceivedPackets(*(int *)(iVar5 + 0x34),0);
                  return (undefined *)0x0;
                }
              }
            }
LAB_0022c6d0:
            iVar8 = func_0x00e899f0();
            puVar21[-0x34] = 0x22c6d5;
            piVar6 = puVar21 + -0x35;
            *piVar6 = (int)(puVar21 + -0x2c);
            puVar21[-0x36] = iVar5;
            if ((*(int *)(iVar8 + 100) != 0) &&
               (puVar9 = (undefined *)UIControl::get_Visible(*(int *)(iVar8 + 100),0),
               puVar9 != (undefined *)0x0)) {
              return puVar9;
            }
            iVar5 = UIStateManager::FrGetCurrentPhase(iVar8,0);
            if ((iVar5 == 9) && (*(int *)(iVar8 + 0x38) != 0)) {
              MultiPlayerUI::OnGUI();
            }
            puVar9 = (undefined *)UIStateManager::FrGetCurrentPhase(iVar8,0);
            if (puVar9 != (undefined *)0xc) {
              return puVar9;
            }
            iVar5 = *(int *)(iVar8 + 0x3c);
            if (iVar5 == 0) {
              return (undefined *)0x0;
            }
            iVar8 = puVar21[-0x36];
            puVar21[-0x34] = puVar21[-0x34];
            *piVar6 = *piVar6;
            puVar21[-0x36] = puVar7;
            puVar21[-0x37] = iVar15;
            puVar21[-0x38] = iVar8;
            puVar21[-0x39] = unaff_r11;
            puVar21[-0x3a] = unaff_r10;
            puVar21[-0x3b] = uVar18;
            iVar15 = 0x141e568;
            if (cRam0141e568 == '\0') {
              uVar4 = func_0x00e8e7f8(0x30f);
              *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
              uVar4 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar4;
              uVar4 = func_0x00e8e7f8(0x33);
              cRam0141e568 = '\x01';
              *(undefined4 *)PTR_DAT_0127c248 = uVar4;
            }
            iVar8 = Res2DManager::GetInstance(0,0);
            if (iVar8 != 0) {
              iVar15 = *(int *)(iVar8 + 0x1c);
            }
            if (iVar8 != 0 && iVar15 != 0) {
              if (*(uint *)(iVar15 + 0xc) < 7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              bVar22 = *(int *)(iVar15 + 0x28) == 0;
              puVar7 = (undefined *)0x0;
              if (!bVar22) {
                puVar7 = *(undefined **)(iVar5 + 0x28);
              }
              if (bVar22 || puVar7 == (undefined *)0x0) {
                return puVar7;
              }
              puVar7 = (undefined *)UIControl::get_Visible(puVar7,0);
              if (puVar7 != (undefined *)0x1) {
                return puVar7;
              }
              if (*(int *)(iVar5 + 0x28) != 0) {
                if (*(int *)(*(int *)(iVar5 + 0x28) + 0x50) == 0) {
                  return (undefined *)0x0;
                }
                iVar15 = func_0x001ce94c(*(undefined4 *)(iVar5 + 8),*(undefined4 *)PTR_DAT_0127ee58)
                ;
                puVar7 = (undefined *)UnityEngine.Object::op_Inequality(0,iVar15,0,0);
                if (puVar7 != (undefined *)0x1) {
                  return puVar7;
                }
                iVar8 = *(int *)(iVar5 + 0x28);
                if (iVar8 != 0) {
                  iVar16 = 0;
                  puVar21[-0x3e] = PTR_DAT_0127c380;
                  puVar21[-0x3f] = PTR_DAT_0127c248;
                  do {
                    if (*(int *)(iVar8 + 0x50) == 0) break;
                    func_0x00e97d5c(puVar21 + -0x3d,0x14);
                    puVar7 = (undefined *)(**(code **)puVar21[-0x3c])(puVar21[-0x3d]);
                    if ((int)puVar7 <= iVar16) {
                      return puVar7;
                    }
                    iVar3 = *(int *)(iVar5 + 0x28);
                    iVar8 = extraout_r2;
                    if (iVar3 != 0) {
                      iVar8 = *(int *)(iVar3 + 0x50);
                    }
                    if (iVar3 == 0 || iVar8 == 0) break;
                    func_0x00e97d5c(puVar21 + -0x3d,0x1f);
                    iVar8 = (**(code **)puVar21[-0x3c])(puVar21[-0x3d],iVar16);
                    if (iVar8 == 0) break;
                    iVar3 = *(int *)(iVar8 + 0x44);
                    if (((*(byte *)(*(int *)puVar21[-0x3e] + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar21[-0x3e] + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if (iVar3 == 0) break;
                    iVar3 = System.String::Equals
                                      (iVar3,**(undefined4 **)(*(int *)puVar21[-0x3e] + 0x50),0);
                    if (iVar3 == 0) {
                      iVar3 = 0;
                      if (iVar15 != 0) {
                        iVar3 = *(int *)(iVar15 + 0x68);
                      }
                      if (iVar15 == 0 || iVar3 == 0) break;
                      UnityEngine.GUIStyle::set_alignment(iVar3,3,0);
                      uVar19 = *(undefined4 *)(iVar8 + 0x44);
                      uVar4 = *(undefined4 *)(iVar8 + 0x48);
                      uVar18 = *(undefined4 *)(iVar8 + 0x4c);
                      uVar13 = *(undefined4 *)(iVar8 + 0x50);
                      uVar20 = *(undefined4 *)(iVar8 + 0x54);
                      uVar14 = *(undefined4 *)(iVar15 + 0x68);
                      if (((*(byte *)(*(int *)puVar21[-0x3f] + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar21[-0x3f] + 0x60) == 0)) {
                        puVar21[-0x43] = uVar14;
                        puVar21[-0x40] = uVar4;
                        puVar21[-0x41] = uVar18;
                        puVar21[-0x42] = uVar13;
                        func_0x00e97f1c();
                        uVar14 = puVar21[-0x43];
                        uVar13 = puVar21[-0x42];
                        uVar18 = puVar21[-0x41];
                        uVar4 = puVar21[-0x40];
                      }
                      puVar21[-0x47] = uVar20;
                      puVar21[-0x46] = uVar19;
                      puVar21[-0x45] = uVar14;
                      puVar21[-0x44] = 0;
                      UnityEngine.GUI::Label(0,uVar4,uVar18,uVar13);
                    }
                    iVar8 = *(int *)(iVar5 + 0x28);
                    iVar16 = iVar16 + 1;
                  } while (iVar8 != 0);
                }
              }
            }
            puVar7 = (undefined *)func_0x00e899f0();
            return puVar7;
          }
          break;
        default:
          goto LAB_0022c2e4;
        }
      }
code_r0x0022c2d4:
      func_0x00e97d5c(puVar21 + -0x21,6);
      puVar9 = (undefined *)(**(code **)puVar21[-0x20])(puVar21[-0x21]);
LAB_0022c2e4:
      return puVar9;
    case (undefined *)0x22bf7c:
      if (*(int *)(iVar5 + 0x50) == 0) {
        func_0x00e899f0();
        goto code_r0x0022bf86;
      }
      break;
    case (undefined *)0x22bf86:
code_r0x0022bf86:
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = 3;
code_r0x0022bfd8:
      UIConstant::GotoShopAndCustomize(0,2,uVar4,0);
      FrFreeGotoShop(iVar5);
      uVar4 = *(undefined4 *)PTR_DAT_0127e698;
      uStack_60 = iStack_64;
      iStack_64 = iStack_68;
      if (pcRam01424900 == (code *)0x0) {
        pcRam01424900 =
             (code *)func_0x00e8c184("UnityEngine.Application::LoadLevelAsync(System.String,System.Int32,System.Boolean,System.Boolean)"
                                     ,uVar4,0);
      }
                    /* WARNING: Could not recover jumptable at 0x00519448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar7 = (undefined *)(*pcRam01424900)(uVar4,0xffffffff,0,1);
      return puVar7;
    case (undefined *)0x22bfb0:
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = 4;
      goto code_r0x0022bfd8;
    case (undefined *)0x22c000:
      if (*(int *)(iVar5 + 0x48) == 0) {
        func_0x00e899f0();
        goto code_r0x0022c008;
      }
      break;
    case (undefined *)0x22c038:
      goto LAB_0022c038;
    }
  }
  else {
    if ((uVar12 & 0xfffffffe) == 6) {
      return (undefined *)0x6;
    }
    puVar7 = (undefined *)(uVar12 - 8);
    switch(uVar12) {
    case 8:
      if (*(int *)(iVar5 + 0x4c) == 0) {
        puVar7 = (undefined *)func_0x00e899f0();
        goto LAB_0022be76;
      }
      break;
    case 9:
code_r0x0022c008:
      if (*(int *)(iVar5 + 0x38) == 0) {
        func_0x00e899f0();
        goto code_r0x0022c010;
      }
      break;
    case 10:
code_r0x0022c010:
      if (*(int *)(iVar5 + 0x54) == 0) {
        func_0x00e899f0();
        goto code_r0x0022c018;
      }
      break;
    case 0xb:
code_r0x0022c018:
      if (*(int *)(iVar5 + 0x58) == 0) goto code_r0x0022c01e;
      break;
    case 0xc:
code_r0x0022c022:
      if (*(int *)(iVar5 + 0x3c) == 0) {
        uVar26 = func_0x00e899f0();
        uVar4 = extraout_r2_00;
        uVar12 = 0x141e850;
        pppppppuVar17 = &pppppppuStack_5c;
        uVar18 = 0x22c041;
        uVar2 = uVar25;
        goto code_r0x0022c040;
      }
      break;
    default:
      goto LAB_0022c038;
    }
  }
  func_0x00e97d5c(&uStack_70,5);
  puVar7 = (undefined *)(*(code *)*puStack_6c)(uStack_70);
LAB_0022c038:
  return puVar7;
}



// void MultiMenuScript__FrInit (MultiMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x227e00

undefined * MultiMenuScript::FrInit(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  undefined *puVar8;
  uint uVar9;
  byte *pbVar10;
  int extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar11;
  int unaff_r4;
  undefined4 uVar12;
  uint unaff_r5;
  int iVar13;
  int iVar14;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 uVar17;
  undefined4 unaff_lr;
  bool bVar18;
  int *piVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  puVar3 = (undefined *)(uint)bRam0141e850;
  if (puVar3 == (undefined *)0x0) {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar4;
    puVar3 = (undefined *)0x1;
    bRam0141e850 = 1;
  }
  if (param_2 < 6) {
LAB_0022be76:
    switch(&UNK_0022be7a + (uint)(byte)(&UNK_0022be7a)[param_2] * 2) {
    case (undefined *)0x22be80:
      iVar13 = Res2DManager::GetInstance(0,0);
      if (iVar13 == 0) {
code_r0x0022c01e:
        func_0x00e899f0();
        goto code_r0x0022c022;
      }
      Res2DManager::SetResUI(iVar13,0xe,0);
      iVar13 = Res2DManager::GetInstance(0,0);
      if (iVar13 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar13,0x13,0);
      iVar13 = Res2DManager::GetInstance(0,0);
      if (iVar13 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar13,4,0);
      iVar13 = Res2DManager::GetInstance(0,0);
      if (iVar13 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar13,5,0);
      iVar13 = Res2DManager::GetInstance(0,0);
      if (iVar13 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar13,6,0);
      iVar13 = Res2DManager::GetInstance(0,0);
      if (iVar13 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar13,7,0);
      iVar13 = Res2DManager::GetInstance(0,0);
      if (iVar13 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar13,8,0);
      iVar13 = Res2DManager::GetInstance(0,0);
      if (iVar13 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar13,0x11,0);
      iVar13 = Res2DManager::GetInstance(0,0);
      if (iVar13 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar13,0x15,0);
      iVar13 = Res2DManager::GetInstance(0,0);
      if (iVar13 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar13,0x1b,0);
      iVar13 = Res2DManager::GetInstance(0,0);
      if (iVar13 == 0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(iVar13,0x17,0);
      puVar3 = (undefined *)0x0;
      uVar4 = 100;
      iVar13 = param_1;
code_r0x0022c040:
      *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
      *(int *)((int)register0x00000054 + -8) = unaff_r7;
      *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
      *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
      *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
      *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r8;
      uVar15 = 0;
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 != 0) {
        Res2DManager::LoadResInit(iVar5,puVar3,uVar4,0);
        *(undefined4 *)((int)register0x00000054 + -0x20) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x1c) = 0;
        puVar3 = (undefined *)UIStateManager::FrGoToPhase(iVar13,1,0,1);
        return puVar3;
      }
      iVar5 = func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x24) = 0x22c089;
      *(undefined1 **)((int)register0x00000054 + -0x28) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(undefined **)((int)register0x00000054 + -0x2c) = puVar3;
      *(undefined4 *)((int)register0x00000054 + -0x30) = uVar4;
      *(int *)((int)register0x00000054 + -0x34) = iVar13;
      *(undefined4 *)((int)register0x00000054 + -0x38) = unaff_r11;
      *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r10;
      iVar13 = 0x141e870;
      if (cRam0141e870 == '\0') {
        uVar4 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x123);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
        cRam0141e870 = '\x01';
      }
      iVar6 = Res2DManager::GetInstance(0,0);
      if (iVar6 != 0) {
        Res2DManager::FreeUI(iVar6,4,1,0);
        iVar6 = Res2DManager::GetInstance(0,0);
        if (iVar6 != 0) {
          Res2DManager::FreeUI(iVar6,5,1,0);
          iVar6 = Res2DManager::GetInstance(0,0);
          if (iVar6 != 0) {
            Res2DManager::FreeUI(iVar6,3,1,0);
            iVar6 = Res2DManager::GetInstance(0,0);
            if (iVar6 != 0) {
              Res2DManager::FreeUI(iVar6,6,1,0);
              if (*(int *)(iVar5 + 0x24) != 0) {
                UIManager::Destory(*(int *)(iVar5 + 0x24),0);
                if (*(int *)(iVar5 + 0x24) != 0) {
                  UIManager::RemoveAll(*(int *)(iVar5 + 0x24),0);
                  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x28),0,0);
                  if (iVar6 == 1) {
                    if (*(int *)(iVar5 + 0x28) != 0) {
                      UIManager::Destory(*(int *)(iVar5 + 0x28),0);
                      if (*(int *)(iVar5 + 0x28) != 0) {
                        UIManager::RemoveAll(*(int *)(iVar5 + 0x28),0);
                        goto LAB_0022c17a;
                      }
                    }
                  }
                  else {
LAB_0022c17a:
                    iVar6 = Res2DManager::GetInstance(0,0);
                    if (iVar6 != 0) {
                      iVar13 = *(int *)(iVar6 + 0x1c);
                    }
                    if (iVar6 != 0 && iVar13 != 0) {
                      if (*(uint *)(iVar13 + 0xc) < 0x17) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      puVar3 = *(undefined **)(iVar13 + 0x68);
                      iVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                      unaff_r11 = 0;
                      UIImage::_ctor(iVar13,0);
                      if (iVar13 != 0) {
                        *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
                        UIImage::AddObject(iVar13,puVar3,0,0);
                        UIImage::GetObjectRect
                                  ((undefined1 *)((int)register0x00000054 + -0x54),iVar13,0);
                        *(undefined4 *)((int)register0x00000054 + -0x74) =
                             *(undefined4 *)((int)register0x00000054 + -0x48);
                        *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
                        UIImage::set_Rect(iVar13,*(undefined4 *)((int)register0x00000054 + -0x54),
                                          *(undefined4 *)((int)register0x00000054 + -0x50),
                                          *(undefined4 *)((int)register0x00000054 + -0x4c));
                        UnityEngine.Color::get_black
                                  ((undefined1 *)((int)register0x00000054 + -100),0,0);
                        unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x58);
                        *(undefined4 *)((int)register0x00000054 + -0x74) = unaff_r10;
                        *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
                        UIImage::SetColor(iVar13,*(undefined4 *)((int)register0x00000054 + -100),
                                          *(undefined4 *)((int)register0x00000054 + -0x60),
                                          *(undefined4 *)((int)register0x00000054 + -0x5c));
                        puVar3 = PTR_DAT_0127ccd8;
                        iVar6 = *(int *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar6 = *(int *)puVar3;
                        }
                        uVar4 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 8);
                        uVar11 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0xc);
                        *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
                        *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
                        UnityEngine.Vector2::_ctor
                                  ((undefined1 *)((int)register0x00000054 + -0x6c),uVar4,uVar11,0);
                        UIImage::SetSize(iVar13,*(undefined4 *)((int)register0x00000054 + -0x6c),
                                         *(undefined4 *)((int)register0x00000054 + -0x68),0);
                        if (*(int *)(iVar5 + 0x24) != 0) {
                          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x44),6);
                          puVar3 = (undefined *)
                                   (*(code *)**(undefined4 **)((int)register0x00000054 + -0x40))
                                             (*(undefined4 *)((int)register0x00000054 + -0x44),
                                              iVar13);
                          return puVar3;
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
      uVar21 = func_0x00e899f0();
      uVar9 = (uint)(uVar21 >> 0x20);
      puVar7 = (undefined *)uVar21;
      *(undefined4 *)((int)register0x00000054 + -0x78) = 0x22c26f;
      *(int *)((int)register0x00000054 + -0x7c) = (int)((int)register0x00000054 + -0x28);
      if (uVar21 < 0x600000000) {
LAB_0022c29a:
        puVar7 = (undefined *)uVar21;
        switch(&UNK_0022c29e + (uint)(byte)(&UNK_0022c29e)[(int)(uVar21 >> 0x20)] * 2) {
        case (undefined *)0x22c2a4:
          if (*(int *)(puVar7 + 0x50) != 0) goto code_r0x0022c2d4;
          puVar7 = (undefined *)func_0x00e899f0();
          break;
        case (undefined *)0x22c2ac:
          break;
        default:
          goto LAB_0022c2e4;
        }
        if (*(int *)(puVar7 + 0x48) == 0) {
          puVar7 = (undefined *)func_0x00e899f0();
code_r0x0022c2b4:
          if (*(int *)(puVar7 + 0x38) == 0) {
            puVar7 = (undefined *)func_0x00e899f0();
            goto code_r0x0022c2bc;
          }
        }
      }
      else {
        if ((uVar9 & 0xfffffffe) == 6) {
          return puVar7;
        }
        switch(uVar9) {
        case 8:
          if (*(int *)(puVar7 + 0x4c) == 0) {
            uVar21 = func_0x00e899f0();
            goto LAB_0022c29a;
          }
          break;
        case 9:
          goto code_r0x0022c2b4;
        case 10:
code_r0x0022c2bc:
          if (*(int *)(puVar7 + 0x54) == 0) {
            puVar7 = (undefined *)func_0x00e899f0();
            goto code_r0x0022c2c4;
          }
          break;
        case 0xb:
code_r0x0022c2c4:
          if (*(int *)(puVar7 + 0x58) == 0) {
            puVar7 = (undefined *)func_0x00e899f0();
            goto code_r0x0022c2ce;
          }
          break;
        case 0xc:
code_r0x0022c2ce:
          if (*(int *)(puVar7 + 0x3c) == 0) {
            uVar21 = func_0x00e899f0();
            puVar7 = (undefined *)(uVar21 >> 0x20);
            iVar6 = (int)uVar21;
            *(undefined4 *)((int)register0x00000054 + -0x88) = 0x22c2ed;
            *(int **)((int)register0x00000054 + -0x8c) = (int *)((int)register0x00000054 + -0x7c);
            *(undefined **)((int)register0x00000054 + -0x90) = puVar3;
            *(int *)((int)register0x00000054 + -0x94) = iVar13;
            *(int *)((int)register0x00000054 + -0x98) = iVar5;
            puVar3 = (undefined *)0x141e854;
            if (cRam0141e854 == '\0') {
              uVar4 = func_0x00e8e7f8(0x312);
              *(undefined4 *)PTR_DAT_0127e7d4 = uVar4;
              uVar4 = func_0x00e8e7f8(0x30f);
              *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
              cRam0141e854 = '\x01';
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127e7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar13 = IAPUI::get_IapProcessing();
            if ((iVar13 == 9) &&
               (puVar8 = (undefined *)UpdateNetwork(iVar6), puVar8 != (undefined *)0x0)) {
              return puVar8;
            }
            iVar13 = TimeManager::GetInstance(0,0);
            if (iVar13 != 0) {
              TimeManager::Loop(iVar13,0);
              if (uVar21 < 0x600000000) {
LAB_0022c3ac:
                puVar8 = &UNK_0022c3b6 + (int)puVar7 * 4;
                switch(puVar8) {
                case (undefined *)0x22c3b6:
                  uVar4 = 9;
                  *(undefined4 *)((int)register0x00000054 + -0xa8) = 0;
                  uVar15 = 0;
                  *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
code_r0x0022c3da:
                  puVar3 = (undefined *)UIStateManager::FrGoToPhase(iVar6,uVar4,uVar15,0);
                  return puVar3;
                case (undefined *)0x22c3ba:
                  if (*(int *)(iVar6 + 0x50) != 0) {
                    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa0),7);
                    (*(code *)**(undefined4 **)((int)register0x00000054 + -0x9c))
                              (*(undefined4 *)((int)register0x00000054 + -0xa0));
                    puVar3 = (undefined *)UIStateManager::FrGetPreviousPhase(iVar6,0);
                    puVar7 = PTR_DAT_0127ee58;
                    if (puVar3 != (undefined *)0x0) {
                      return puVar3;
                    }
                    puVar3 = (undefined *)(uint)*(byte *)(iVar6 + 0x60);
                    iVar13 = *(int *)PTR_DAT_0127ee58;
                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar13 = *(int *)puVar7;
                    }
                    pbVar10 = *(byte **)(iVar13 + 0x50);
                    if (puVar3 == (undefined *)(uint)*pbVar10) {
                      iVar13 = Res2DManager::GetInstance(0,0);
                      if (iVar13 != 0) {
                        puVar3 = (undefined *)Res2DManager::LoadResPro(iVar13,0);
                        if (puVar3 != (undefined *)0x1) {
                          return puVar3;
                        }
                        iVar13 = *(int *)puVar7;
                        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar13 = *(int *)puVar7;
                        }
                        bVar1 = *(byte *)(*(int *)(iVar13 + 0x50) + 1);
                        *(byte *)(iVar6 + 0x60) = bVar1;
                        return (undefined *)(uint)bVar1;
                      }
                    }
                    else {
                      puVar3 = (undefined *)(uint)*(byte *)(iVar6 + 0x60);
                      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        pbVar10 = *(byte **)(*(int *)puVar7 + 0x50);
                      }
                      if (puVar3 != (undefined *)(uint)pbVar10[1]) {
                        return (undefined *)(uint)pbVar10[1];
                      }
                      if (*(int *)(iVar6 + 0x50) != 0) {
                        puVar3 = (undefined *)LoadingUI::FadeOutComplete();
                        if (puVar3 != (undefined *)0x1) {
                          return puVar3;
                        }
                        uVar4 = UIStateManager::FrGetPreviousPhase(iVar6,0);
                        *(undefined4 *)((int)register0x00000054 + -0xa8) = 0;
                        *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                        uVar15 = 1;
                        goto code_r0x0022c3da;
                      }
                    }
                  }
                  break;
                case (undefined *)0x22c3be:
                  return puVar8;
                case (undefined *)0x22c3c2:
                  return puVar8;
                case (undefined *)0x22c3c6:
                  return puVar8;
                case (undefined *)0x22c3ca:
                  if (*(int *)(iVar6 + 0x48) == 0) {
                    func_0x00e899f0();
                    goto code_r0x0022c472;
                  }
                  goto code_r0x0022c490;
                }
                goto LAB_0022c4e6;
              }
              if (((uint)puVar7 & 0xfffffffe) == 6) {
                return (undefined *)0x6;
              }
              puVar8 = puVar7 + -8;
              switch(puVar7) {
              case (undefined *)0x8:
                if (*(int *)(iVar6 + 0x4c) == 0) {
                  func_0x00e899f0();
                  goto LAB_0022c3ac;
                }
                break;
              case (undefined *)0x9:
code_r0x0022c472:
                if (*(int *)(iVar6 + 0x38) == 0) {
                  func_0x00e899f0();
                  goto code_r0x0022c47a;
                }
                break;
              case (undefined *)0xa:
code_r0x0022c47a:
                if (*(int *)(iVar6 + 0x54) == 0) {
                  func_0x00e899f0();
                  goto code_r0x0022c482;
                }
                break;
              case (undefined *)0xb:
code_r0x0022c482:
                if (*(int *)(iVar6 + 0x58) == 0) goto LAB_0022c4e6;
                break;
              case (undefined *)0xc:
                if (*(int *)(iVar6 + 0x3c) != 0) break;
                goto code_r0x0022c4ea;
              default:
                goto LAB_0022c4a0;
              }
code_r0x0022c490:
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa0),7);
              puVar8 = (undefined *)
                       (*(code *)**(undefined4 **)((int)register0x00000054 + -0x9c))
                                 (*(undefined4 *)((int)register0x00000054 + -0xa0));
LAB_0022c4a0:
              return puVar8;
            }
LAB_0022c4e6:
            func_0x00e899f0();
code_r0x0022c4ea:
            iVar5 = func_0x00e899f0();
            *(undefined4 *)((int)register0x00000054 + -0xac) = 0x22c4ef;
            *(undefined1 **)((int)register0x00000054 + -0xb0) =
                 (undefined1 *)((int)register0x00000054 + -0x8c);
            *(undefined **)((int)register0x00000054 + -0xb4) = puVar3;
            *(undefined **)((int)register0x00000054 + -0xb8) = puVar7;
            *(int *)((int)register0x00000054 + -0xbc) = iVar6;
            *(undefined4 *)((int)register0x00000054 + -0xc0) = 0;
            iVar13 = 0x141e858;
            if (cRam0141e858 == '\0') {
              uVar4 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
              uVar4 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
              uVar4 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
              cRam0141e858 = '\x01';
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar6 = GameApp::GetInstance(0,0);
            if (iVar6 == 0) goto LAB_0022c6d0;
            iVar13 = 0;
            iVar6 = GameApp::GetNetworkManager(iVar6,0);
            *(int *)(iVar5 + 0x34) = iVar6;
            if (iVar6 == 0) {
              return (undefined *)0x0;
            }
            iVar6 = NetworkManager::get_IsDisconnected(iVar6,0);
            if (iVar6 == 0) {
              if (*(int *)(iVar5 + 0x34) == 0) goto LAB_0022c6d0;
              iVar6 = NetworkManager::IsConnected(*(int *)(iVar5 + 0x34),0);
              if (iVar6 == 0) goto LAB_0022c5a6;
            }
            else {
LAB_0022c5a6:
              if (*(int *)(iVar5 + 100) == 0) {
                iVar6 = FadeAnimationScript::GetInstance(0,0);
                iVar13 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
                if (iVar13 == 1) {
                  iVar13 = 0;
                  if (iVar6 == 0) goto LAB_0022c6d0;
                  FadeAnimationScript::FadeOutBlack(iVar6,0);
                }
                puVar3 = PTR_DAT_0127e7f0;
                iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
                UIPanelX::_ctor(iVar6,0);
                *(int *)(iVar6 + 0x3c) = iVar5;
                *(int *)(iVar5 + 100) = iVar6;
                iVar13 = 0;
                if (iVar6 != 0) {
                  MessageBoxUI::Create(iVar6);
                  iVar13 = *(int *)(iVar5 + 100);
                  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar15 = UIConstant::GetMessage(0,8,0);
                  iVar6 = *(int *)puVar3;
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar6 = *(int *)puVar3;
                  }
                  if ((iVar13 != 0) &&
                     (MessageBoxUI::CreateConfirm
                                (iVar13,uVar15,*(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x2e),
                                 *(undefined1 *)(*(int *)(iVar6 + 0x50) + 8)),
                     *(int *)(iVar5 + 100) != 0)) {
                    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -200),0xe);
                    (*(code *)**(undefined4 **)((int)register0x00000054 + -0xc4))
                              (*(undefined4 *)((int)register0x00000054 + -200));
                    if (*(int *)(iVar5 + 0x28) != 0) {
                      iVar13 = *(int *)(iVar5 + 100);
                      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -200),6);
                      (*(code *)**(undefined4 **)((int)register0x00000054 + -0xc4))
                                (*(undefined4 *)((int)register0x00000054 + -200),iVar13);
                      if (*(int *)(iVar5 + 0x28) != 0) {
                        UIManager::SetUIHandler(*(int *)(iVar5 + 0x28),iVar5,0);
                        return (undefined *)0x1;
                      }
                    }
                  }
                }
                goto LAB_0022c6d0;
              }
            }
            if (*(int *)(iVar5 + 0x34) != 0) {
              iVar6 = NetworkManager::get_IsDisconnected(*(int *)(iVar5 + 0x34),0);
              if (iVar6 != 0) {
                return (undefined *)0x1;
              }
              if (*(int *)(iVar5 + 0x34) != 0) {
                iVar6 = NetworkManager::get_IsDisplayErrorBox(*(int *)(iVar5 + 0x34),0);
                if (iVar6 != 0) {
                  return (undefined *)0x1;
                }
                if (*(int *)(iVar5 + 0x34) != 0) {
                  NetworkManager::ProcessReceivedPackets(*(int *)(iVar5 + 0x34),0);
                  return (undefined *)0x0;
                }
              }
            }
LAB_0022c6d0:
            iVar6 = func_0x00e899f0();
            *(undefined4 *)((int)register0x00000054 + -0xd0) = 0x22c6d5;
            piVar19 = (int *)((int)register0x00000054 + -0xd4);
            *piVar19 = (int)((int)register0x00000054 + -0xb0);
            *(int *)((int)register0x00000054 + -0xd8) = iVar5;
            if ((*(int *)(iVar6 + 100) != 0) &&
               (puVar7 = (undefined *)UIControl::get_Visible(*(int *)(iVar6 + 100),0),
               puVar7 != (undefined *)0x0)) {
              return puVar7;
            }
            iVar5 = UIStateManager::FrGetCurrentPhase(iVar6,0);
            if ((iVar5 == 9) && (*(int *)(iVar6 + 0x38) != 0)) {
              MultiPlayerUI::OnGUI();
            }
            puVar7 = (undefined *)UIStateManager::FrGetCurrentPhase(iVar6,0);
            if (puVar7 != (undefined *)0xc) {
              return puVar7;
            }
            iVar5 = *(int *)(iVar6 + 0x3c);
            if (iVar5 == 0) {
              return (undefined *)0x0;
            }
            iVar6 = *(int *)((int)register0x00000054 + -0xd8);
            *(undefined4 *)((int)register0x00000054 + -0xd0) =
                 *(undefined4 *)((int)register0x00000054 + -0xd0);
            *piVar19 = *piVar19;
            *(undefined **)((int)register0x00000054 + -0xd8) = puVar3;
            *(int *)((int)register0x00000054 + -0xdc) = iVar13;
            *(int *)((int)register0x00000054 + -0xe0) = iVar6;
            *(undefined4 *)((int)register0x00000054 + -0xe4) = unaff_r11;
            *(undefined4 *)((int)register0x00000054 + -0xe8) = unaff_r10;
            *(undefined4 *)((int)register0x00000054 + -0xec) = uVar15;
            iVar13 = 0x141e568;
            if (cRam0141e568 == '\0') {
              uVar4 = func_0x00e8e7f8(0x30f);
              *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
              uVar4 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar4;
              uVar4 = func_0x00e8e7f8(0x33);
              cRam0141e568 = '\x01';
              *(undefined4 *)PTR_DAT_0127c248 = uVar4;
            }
            iVar6 = Res2DManager::GetInstance(0,0);
            if (iVar6 != 0) {
              iVar13 = *(int *)(iVar6 + 0x1c);
            }
            if (iVar6 != 0 && iVar13 != 0) {
              if (*(uint *)(iVar13 + 0xc) < 7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              bVar18 = *(int *)(iVar13 + 0x28) == 0;
              puVar3 = (undefined *)0x0;
              if (!bVar18) {
                puVar3 = *(undefined **)(iVar5 + 0x28);
              }
              if (bVar18 || puVar3 == (undefined *)0x0) {
                return puVar3;
              }
              puVar3 = (undefined *)UIControl::get_Visible(puVar3,0);
              if (puVar3 != (undefined *)0x1) {
                return puVar3;
              }
              if (*(int *)(iVar5 + 0x28) != 0) {
                if (*(int *)(*(int *)(iVar5 + 0x28) + 0x50) == 0) {
                  return (undefined *)0x0;
                }
                iVar13 = func_0x001ce94c(*(undefined4 *)(iVar5 + 8),*(undefined4 *)PTR_DAT_0127ee58)
                ;
                puVar3 = (undefined *)UnityEngine.Object::op_Inequality(0,iVar13,0,0);
                if (puVar3 != (undefined *)0x1) {
                  return puVar3;
                }
                iVar6 = *(int *)(iVar5 + 0x28);
                if (iVar6 != 0) {
                  iVar14 = 0;
                  *(undefined **)((int)register0x00000054 + -0xf8) = PTR_DAT_0127c380;
                  *(undefined **)((int)register0x00000054 + -0xfc) = PTR_DAT_0127c248;
                  do {
                    if (*(int *)(iVar6 + 0x50) == 0) break;
                    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xf4),0x14);
                    puVar3 = (undefined *)
                             (*(code *)**(undefined4 **)((int)register0x00000054 + -0xf0))
                                       (*(undefined4 *)((int)register0x00000054 + -0xf4));
                    if ((int)puVar3 <= iVar14) {
                      return puVar3;
                    }
                    iVar2 = *(int *)(iVar5 + 0x28);
                    iVar6 = extraout_r2;
                    if (iVar2 != 0) {
                      iVar6 = *(int *)(iVar2 + 0x50);
                    }
                    if (iVar2 == 0 || iVar6 == 0) break;
                    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xf4),0x1f);
                    iVar6 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0xf0))
                                      (*(undefined4 *)((int)register0x00000054 + -0xf4),iVar14);
                    if (iVar6 == 0) break;
                    iVar2 = *(int *)(iVar6 + 0x44);
                    if (((*(byte *)(**(int **)((int)register0x00000054 + -0xf8) + 0xad) & 1) != 0)
                       && (*(int *)(**(int **)((int)register0x00000054 + -0xf8) + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if (iVar2 == 0) break;
                    iVar2 = System.String::Equals
                                      (iVar2,**(undefined4 **)
                                               (**(int **)((int)register0x00000054 + -0xf8) + 0x50),
                                       0);
                    if (iVar2 == 0) {
                      iVar2 = 0;
                      if (iVar13 != 0) {
                        iVar2 = *(int *)(iVar13 + 0x68);
                      }
                      if (iVar13 == 0 || iVar2 == 0) break;
                      UnityEngine.GUIStyle::set_alignment(iVar2,3,0);
                      uVar16 = *(undefined4 *)(iVar6 + 0x44);
                      uVar4 = *(undefined4 *)(iVar6 + 0x48);
                      uVar15 = *(undefined4 *)(iVar6 + 0x4c);
                      uVar11 = *(undefined4 *)(iVar6 + 0x50);
                      uVar17 = *(undefined4 *)(iVar6 + 0x54);
                      uVar12 = *(undefined4 *)(iVar13 + 0x68);
                      if (((*(byte *)(**(int **)((int)register0x00000054 + -0xfc) + 0xad) & 1) != 0)
                         && (*(int *)(**(int **)((int)register0x00000054 + -0xfc) + 0x60) == 0)) {
                        *(undefined4 *)((int)register0x00000054 + -0x10c) = uVar12;
                        *(undefined4 *)((int)register0x00000054 + -0x100) = uVar4;
                        *(undefined4 *)((int)register0x00000054 + -0x104) = uVar15;
                        *(undefined4 *)((int)register0x00000054 + -0x108) = uVar11;
                        func_0x00e97f1c();
                        uVar12 = *(undefined4 *)((int)register0x00000054 + -0x10c);
                        uVar11 = *(undefined4 *)((int)register0x00000054 + -0x108);
                        uVar15 = *(undefined4 *)((int)register0x00000054 + -0x104);
                        uVar4 = *(undefined4 *)((int)register0x00000054 + -0x100);
                      }
                      *(undefined4 *)((int)register0x00000054 + -0x11c) = uVar17;
                      *(undefined4 *)((int)register0x00000054 + -0x118) = uVar16;
                      *(undefined4 *)((int)register0x00000054 + -0x114) = uVar12;
                      *(undefined4 *)((int)register0x00000054 + -0x110) = 0;
                      UnityEngine.GUI::Label(0,uVar4,uVar15,uVar11);
                    }
                    iVar6 = *(int *)(iVar5 + 0x28);
                    iVar14 = iVar14 + 1;
                  } while (iVar6 != 0);
                }
              }
            }
            puVar3 = (undefined *)func_0x00e899f0();
            return puVar3;
          }
          break;
        default:
          goto LAB_0022c2e4;
        }
      }
code_r0x0022c2d4:
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x84),6);
      puVar7 = (undefined *)
               (*(code *)**(undefined4 **)((int)register0x00000054 + -0x80))
                         (*(undefined4 *)((int)register0x00000054 + -0x84));
LAB_0022c2e4:
      return puVar7;
    case (undefined *)0x22bf7c:
      if (*(int *)(param_1 + 0x50) == 0) {
        func_0x00e899f0();
        goto code_r0x0022bf86;
      }
      break;
    case (undefined *)0x22bf86:
code_r0x0022bf86:
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = 3;
code_r0x0022bfd8:
      UIConstant::GotoShopAndCustomize(0,2,uVar4,0);
      FrFreeGotoShop(param_1);
      uVar4 = *(undefined4 *)PTR_DAT_0127e698;
      if (pcRam01424900 == (code *)0x0) {
        pcRam01424900 =
             (code *)func_0x00e8c184("UnityEngine.Application::LoadLevelAsync(System.String,System.Int32,System.Boolean,System.Boolean)"
                                     ,uVar4,0);
      }
                    /* WARNING: Could not recover jumptable at 0x00519448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar3 = (undefined *)(*pcRam01424900)(uVar4,0xffffffff,0,1);
      return puVar3;
    case (undefined *)0x22bfb0:
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = 4;
      goto code_r0x0022bfd8;
    case (undefined *)0x22c000:
      if (*(int *)(param_1 + 0x48) == 0) {
        func_0x00e899f0();
        goto code_r0x0022c008;
      }
      break;
    case (undefined *)0x22c038:
      goto LAB_0022c038;
    }
  }
  else {
    if ((param_2 & 0xfffffffe) == 6) {
      return (undefined *)0x6;
    }
    puVar3 = (undefined *)(param_2 - 8);
    switch(param_2) {
    case 8:
      if (*(int *)(param_1 + 0x4c) == 0) {
        puVar3 = (undefined *)func_0x00e899f0();
        goto LAB_0022be76;
      }
      break;
    case 9:
code_r0x0022c008:
      if (*(int *)(param_1 + 0x38) == 0) {
        func_0x00e899f0();
        goto code_r0x0022c010;
      }
      break;
    case 10:
code_r0x0022c010:
      if (*(int *)(param_1 + 0x54) == 0) {
        func_0x00e899f0();
        goto code_r0x0022c018;
      }
      break;
    case 0xb:
code_r0x0022c018:
      if (*(int *)(param_1 + 0x58) == 0) goto code_r0x0022c01e;
      break;
    case 0xc:
code_r0x0022c022:
      if (*(int *)(param_1 + 0x3c) == 0) {
        unaff_lr = 0x22c041;
        uVar20 = func_0x00e899f0();
        puVar3 = (undefined *)((ulonglong)uVar20 >> 0x20);
        iVar13 = (int)uVar20;
        uVar4 = extraout_r2_00;
        unaff_r4 = param_1;
        unaff_r5 = param_2;
        unaff_r6 = 0x141e850;
        unaff_r7 = (int)register0x00000054 + -8;
        register0x00000054 = (BADSPACEBASE *)&uStack_1c;
        goto code_r0x0022c040;
      }
      break;
    default:
      goto LAB_0022c038;
    }
  }
  func_0x00e97d5c(&uStack_1c,5);
  puVar3 = (undefined *)(*(code *)*uStack_18)(uStack_1c);
LAB_0022c038:
  return puVar3;
}



// void MultiMenuScript__StartLoading (MultiMenuScript_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x228040

/* WARNING: Type propagation algorithm not settling */

undefined * MultiMenuScript::StartLoading(undefined4 param_1,undefined *param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined *puVar8;
  undefined *puVar9;
  uint uVar10;
  byte *pbVar11;
  int extraout_r2;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 unaff_r11;
  undefined4 uVar18;
  bool bVar19;
  ulonglong uVar20;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined *puStack_d8;
  int *****pppppiStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined *puStack_b8;
  undefined *puStack_b4;
  int ****ppppiStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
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
  
  uVar16 = 0;
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    Res2DManager::LoadResInit(iVar3,param_2,param_3,0);
    uStack_20 = 0;
    iStack_1c = 0;
    puVar4 = (undefined *)UIStateManager::FrGoToPhase(param_1,1,0,1);
    return puVar4;
  }
  iVar5 = func_0x00e899f0();
  uStack_24 = 0x22c089;
  iVar3 = 0x141e870;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e870 == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141e870 = '\x01';
  }
  iVar7 = Res2DManager::GetInstance(0,0);
  if (iVar7 != 0) {
    Res2DManager::FreeUI(iVar7,4,1,0);
    iVar7 = Res2DManager::GetInstance(0,0);
    if (iVar7 != 0) {
      Res2DManager::FreeUI(iVar7,5,1,0);
      iVar7 = Res2DManager::GetInstance(0,0);
      if (iVar7 != 0) {
        Res2DManager::FreeUI(iVar7,3,1,0);
        iVar7 = Res2DManager::GetInstance(0,0);
        if (iVar7 != 0) {
          Res2DManager::FreeUI(iVar7,6,1,0);
          if (*(int *)(iVar5 + 0x24) != 0) {
            UIManager::Destory(*(int *)(iVar5 + 0x24),0);
            if (*(int *)(iVar5 + 0x24) != 0) {
              UIManager::RemoveAll(*(int *)(iVar5 + 0x24),0);
              iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x28),0,0);
              if (iVar7 == 1) {
                if (*(int *)(iVar5 + 0x28) != 0) {
                  UIManager::Destory(*(int *)(iVar5 + 0x28),0);
                  if (*(int *)(iVar5 + 0x28) != 0) {
                    UIManager::RemoveAll(*(int *)(iVar5 + 0x28),0);
                    goto LAB_0022c17a;
                  }
                }
              }
              else {
LAB_0022c17a:
                iVar7 = Res2DManager::GetInstance(0,0);
                if (iVar7 != 0) {
                  iVar3 = *(int *)(iVar7 + 0x1c);
                }
                if (iVar7 != 0 && iVar3 != 0) {
                  if (*(uint *)(iVar3 + 0xc) < 0x17) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  param_2 = *(undefined **)(iVar3 + 0x68);
                  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                  unaff_r11 = 0;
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
                    iVar7 = *(int *)PTR_DAT_0127ccd8;
                    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar7 = *(int *)param_2;
                    }
                    uStack_68 = 0;
                    uStack_6c = 0;
                    UnityEngine.Vector2::_ctor
                              (&uStack_6c,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 8),
                               *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0xc),0);
                    UIImage::SetSize(iVar3,uStack_6c,uStack_68,0);
                    if (*(int *)(iVar5 + 0x24) != 0) {
                      func_0x00e97d5c(&uStack_44,6);
                      puVar4 = (undefined *)(*(code *)*puStack_40)(uStack_44,iVar3);
                      return puVar4;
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
  uVar20 = func_0x00e899f0();
  uVar10 = (uint)(uVar20 >> 0x20);
  puVar4 = (undefined *)uVar20;
  uStack_78 = 0x22c26f;
  ppiStack_7c = &piStack_28;
  if (uVar20 < 0x600000000) {
LAB_0022c29a:
    puVar4 = (undefined *)uVar20;
    switch(&UNK_0022c29e + (uint)(byte)(&UNK_0022c29e)[(int)(uVar20 >> 0x20)] * 2) {
    case (undefined *)0x22c2a4:
      if (*(int *)(puVar4 + 0x50) != 0) goto code_r0x0022c2d4;
      puVar4 = (undefined *)func_0x00e899f0();
      break;
    case (undefined *)0x22c2ac:
      break;
    default:
      goto LAB_0022c2e4;
    }
    if (*(int *)(puVar4 + 0x48) == 0) {
      puVar4 = (undefined *)func_0x00e899f0();
code_r0x0022c2b4:
      if (*(int *)(puVar4 + 0x38) == 0) {
        puVar4 = (undefined *)func_0x00e899f0();
        goto code_r0x0022c2bc;
      }
    }
  }
  else {
    if ((uVar10 & 0xfffffffe) == 6) {
      return puVar4;
    }
    switch(uVar10) {
    case 8:
      if (*(int *)(puVar4 + 0x4c) == 0) {
        uVar20 = func_0x00e899f0();
        goto LAB_0022c29a;
      }
      break;
    case 9:
      goto code_r0x0022c2b4;
    case 10:
code_r0x0022c2bc:
      if (*(int *)(puVar4 + 0x54) == 0) {
        puVar4 = (undefined *)func_0x00e899f0();
        goto code_r0x0022c2c4;
      }
      break;
    case 0xb:
code_r0x0022c2c4:
      if (*(int *)(puVar4 + 0x58) == 0) {
        puVar4 = (undefined *)func_0x00e899f0();
        goto code_r0x0022c2ce;
      }
      break;
    case 0xc:
code_r0x0022c2ce:
      if (*(int *)(puVar4 + 0x3c) == 0) {
        uVar20 = func_0x00e899f0();
        puVar9 = (undefined *)(uVar20 >> 0x20);
        iVar7 = (int)uVar20;
        uStack_88 = 0x22c2ed;
        puVar4 = (undefined *)0x141e854;
        iStack_98 = iVar5;
        iStack_94 = iVar3;
        puStack_90 = param_2;
        pppiStack_8c = &ppiStack_7c;
        if (cRam0141e854 == '\0') {
          uVar6 = func_0x00e8e7f8(0x312);
          *(undefined4 *)PTR_DAT_0127e7d4 = uVar6;
          uVar6 = func_0x00e8e7f8(0x30f);
          *(undefined4 *)PTR_DAT_0127ee58 = uVar6;
          cRam0141e854 = '\x01';
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127e7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar3 = IAPUI::get_IapProcessing();
        if ((iVar3 == 9) && (puVar8 = (undefined *)UpdateNetwork(iVar7), puVar8 != (undefined *)0x0)
           ) {
          return puVar8;
        }
        iVar3 = TimeManager::GetInstance(0,0);
        if (iVar3 != 0) {
          TimeManager::Loop(iVar3,0);
          if (uVar20 < 0x600000000) {
LAB_0022c3ac:
            puVar8 = &UNK_0022c3b6 + (int)puVar9 * 4;
            switch(puVar8) {
            case (undefined *)0x22c3b6:
              uVar16 = 9;
              uVar6 = 0;
code_r0x0022c3da:
              uStack_a4 = 0;
              uStack_a8 = 0;
              puVar4 = (undefined *)UIStateManager::FrGoToPhase(iVar7,uVar16,uVar6,0);
              return puVar4;
            case (undefined *)0x22c3ba:
              if (*(int *)(iVar7 + 0x50) != 0) {
                func_0x00e97d5c(&uStack_a0,7);
                (*(code *)*puStack_9c)(uStack_a0);
                puVar4 = (undefined *)UIStateManager::FrGetPreviousPhase(iVar7,0);
                puVar9 = PTR_DAT_0127ee58;
                if (puVar4 != (undefined *)0x0) {
                  return puVar4;
                }
                puVar4 = (undefined *)(uint)*(byte *)(iVar7 + 0x60);
                iVar3 = *(int *)PTR_DAT_0127ee58;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar3 = *(int *)puVar9;
                }
                pbVar11 = *(byte **)(iVar3 + 0x50);
                if (puVar4 == (undefined *)(uint)*pbVar11) {
                  iVar3 = Res2DManager::GetInstance(0,0);
                  if (iVar3 != 0) {
                    puVar4 = (undefined *)Res2DManager::LoadResPro(iVar3,0);
                    if (puVar4 != (undefined *)0x1) {
                      return puVar4;
                    }
                    iVar3 = *(int *)puVar9;
                    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar3 = *(int *)puVar9;
                    }
                    bVar1 = *(byte *)(*(int *)(iVar3 + 0x50) + 1);
                    *(byte *)(iVar7 + 0x60) = bVar1;
                    return (undefined *)(uint)bVar1;
                  }
                }
                else {
                  puVar4 = (undefined *)(uint)*(byte *)(iVar7 + 0x60);
                  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    pbVar11 = *(byte **)(*(int *)puVar9 + 0x50);
                  }
                  if (puVar4 != (undefined *)(uint)pbVar11[1]) {
                    return (undefined *)(uint)pbVar11[1];
                  }
                  if (*(int *)(iVar7 + 0x50) != 0) {
                    puVar4 = (undefined *)LoadingUI::FadeOutComplete();
                    if (puVar4 != (undefined *)0x1) {
                      return puVar4;
                    }
                    uVar16 = UIStateManager::FrGetPreviousPhase(iVar7,0);
                    uVar6 = 1;
                    goto code_r0x0022c3da;
                  }
                }
              }
              break;
            case (undefined *)0x22c3be:
              return puVar8;
            case (undefined *)0x22c3c2:
              return puVar8;
            case (undefined *)0x22c3c6:
              return puVar8;
            case (undefined *)0x22c3ca:
              if (*(int *)(iVar7 + 0x48) == 0) {
                func_0x00e899f0();
                goto code_r0x0022c472;
              }
              goto code_r0x0022c490;
            }
            goto LAB_0022c4e6;
          }
          if (((uint)puVar9 & 0xfffffffe) == 6) {
            return (undefined *)0x6;
          }
          puVar8 = puVar9 + -8;
          switch(puVar9) {
          case (undefined *)0x8:
            if (*(int *)(iVar7 + 0x4c) == 0) {
              func_0x00e899f0();
              goto LAB_0022c3ac;
            }
            break;
          case (undefined *)0x9:
code_r0x0022c472:
            if (*(int *)(iVar7 + 0x38) == 0) {
              func_0x00e899f0();
              goto code_r0x0022c47a;
            }
            break;
          case (undefined *)0xa:
code_r0x0022c47a:
            if (*(int *)(iVar7 + 0x54) == 0) {
              func_0x00e899f0();
              goto code_r0x0022c482;
            }
            break;
          case (undefined *)0xb:
code_r0x0022c482:
            if (*(int *)(iVar7 + 0x58) == 0) goto LAB_0022c4e6;
            break;
          case (undefined *)0xc:
            if (*(int *)(iVar7 + 0x3c) != 0) break;
            goto code_r0x0022c4ea;
          default:
            goto LAB_0022c4a0;
          }
code_r0x0022c490:
          func_0x00e97d5c(&uStack_a0,7);
          puVar8 = (undefined *)(*(code *)*puStack_9c)(uStack_a0);
LAB_0022c4a0:
          return puVar8;
        }
LAB_0022c4e6:
        func_0x00e899f0();
code_r0x0022c4ea:
        iVar5 = func_0x00e899f0();
        uStack_ac = 0x22c4ef;
        uStack_c0 = 0;
        iVar3 = 0x141e858;
        iStack_bc = iVar7;
        puStack_b8 = puVar9;
        puStack_b4 = puVar4;
        ppppiStack_b0 = &pppiStack_8c;
        if (cRam0141e858 == '\0') {
          uVar6 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
          uVar6 = func_0x00e8e7f8(0x318);
          *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
          uVar6 = func_0x00e8e7f8(0x123);
          *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
          cRam0141e858 = '\x01';
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = GameApp::GetInstance(0,0);
        if (iVar7 == 0) goto LAB_0022c6d0;
        iVar3 = 0;
        iVar7 = GameApp::GetNetworkManager(iVar7,0);
        *(int *)(iVar5 + 0x34) = iVar7;
        if (iVar7 == 0) {
          return (undefined *)0x0;
        }
        iVar7 = NetworkManager::get_IsDisconnected(iVar7,0);
        if (iVar7 == 0) {
          if (*(int *)(iVar5 + 0x34) == 0) goto LAB_0022c6d0;
          iVar7 = NetworkManager::IsConnected(*(int *)(iVar5 + 0x34),0);
          if (iVar7 == 0) goto LAB_0022c5a6;
        }
        else {
LAB_0022c5a6:
          if (*(int *)(iVar5 + 100) == 0) {
            iVar7 = FadeAnimationScript::GetInstance(0,0);
            iVar3 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
            if (iVar3 == 1) {
              iVar3 = 0;
              if (iVar7 == 0) goto LAB_0022c6d0;
              FadeAnimationScript::FadeOutBlack(iVar7,0);
            }
            puVar4 = PTR_DAT_0127e7f0;
            iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
            UIPanelX::_ctor(iVar7,0);
            *(int *)(iVar7 + 0x3c) = iVar5;
            *(int *)(iVar5 + 100) = iVar7;
            iVar3 = 0;
            if (iVar7 != 0) {
              MessageBoxUI::Create(iVar7);
              iVar3 = *(int *)(iVar5 + 100);
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar16 = UIConstant::GetMessage(0,8,0);
              iVar7 = *(int *)puVar4;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = *(int *)puVar4;
              }
              if ((iVar3 != 0) &&
                 (MessageBoxUI::CreateConfirm
                            (iVar3,uVar16,*(undefined1 *)(*(int *)(iVar7 + 0x50) + 0x2e),
                             *(undefined1 *)(*(int *)(iVar7 + 0x50) + 8)),
                 *(int *)(iVar5 + 100) != 0)) {
                func_0x00e97d5c(&uStack_c8,0xe);
                (*(code *)*puStack_c4)(uStack_c8);
                if (*(int *)(iVar5 + 0x28) != 0) {
                  iVar3 = *(int *)(iVar5 + 100);
                  func_0x00e97d5c(&uStack_c8,6);
                  (*(code *)*puStack_c4)(uStack_c8,iVar3);
                  if (*(int *)(iVar5 + 0x28) != 0) {
                    UIManager::SetUIHandler(*(int *)(iVar5 + 0x28),iVar5,0);
                    return (undefined *)0x1;
                  }
                }
              }
            }
            goto LAB_0022c6d0;
          }
        }
        if (*(int *)(iVar5 + 0x34) != 0) {
          iVar7 = NetworkManager::get_IsDisconnected(*(int *)(iVar5 + 0x34),0);
          if (iVar7 != 0) {
            return (undefined *)0x1;
          }
          if (*(int *)(iVar5 + 0x34) != 0) {
            iVar7 = NetworkManager::get_IsDisplayErrorBox(*(int *)(iVar5 + 0x34),0);
            if (iVar7 != 0) {
              return (undefined *)0x1;
            }
            if (*(int *)(iVar5 + 0x34) != 0) {
              NetworkManager::ProcessReceivedPackets(*(int *)(iVar5 + 0x34),0);
              return (undefined *)0x0;
            }
          }
        }
LAB_0022c6d0:
        iVar7 = func_0x00e899f0();
        uStack_d0 = 0x22c6d5;
        puStack_d8 = (undefined *)iVar5;
        pppppiStack_d4 = &ppppiStack_b0;
        if ((*(int *)(iVar7 + 100) != 0) &&
           (puVar9 = (undefined *)UIControl::get_Visible(*(int *)(iVar7 + 100),0),
           puVar9 != (undefined *)0x0)) {
          return puVar9;
        }
        iVar5 = UIStateManager::FrGetCurrentPhase(iVar7,0);
        if ((iVar5 == 9) && (*(int *)(iVar7 + 0x38) != 0)) {
          MultiPlayerUI::OnGUI();
        }
        puVar9 = (undefined *)UIStateManager::FrGetCurrentPhase(iVar7,0);
        if (puVar9 != (undefined *)0xc) {
          return puVar9;
        }
        iVar5 = *(int *)(iVar7 + 0x3c);
        if (iVar5 == 0) {
          return (undefined *)0x0;
        }
        iStack_e0 = (int)puStack_d8;
        iVar7 = 0x141e568;
        uStack_ec = uVar16;
        uStack_e4 = unaff_r11;
        iStack_dc = iVar3;
        puStack_d8 = puVar4;
        if (cRam0141e568 == '\0') {
          uVar16 = func_0x00e8e7f8(0x30f);
          *(undefined4 *)PTR_DAT_0127ee58 = uVar16;
          uVar16 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar16;
          uVar16 = func_0x00e8e7f8(0x33);
          cRam0141e568 = '\x01';
          *(undefined4 *)PTR_DAT_0127c248 = uVar16;
        }
        iVar3 = Res2DManager::GetInstance(0,0);
        if (iVar3 != 0) {
          iVar7 = *(int *)(iVar3 + 0x1c);
        }
        if (iVar3 != 0 && iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          bVar19 = *(int *)(iVar7 + 0x28) == 0;
          puVar4 = (undefined *)0x0;
          if (!bVar19) {
            puVar4 = *(undefined **)(iVar5 + 0x28);
          }
          if (bVar19 || puVar4 == (undefined *)0x0) {
            return puVar4;
          }
          puVar4 = (undefined *)UIControl::get_Visible(puVar4,0);
          if (puVar4 != (undefined *)0x1) {
            return puVar4;
          }
          if (*(int *)(iVar5 + 0x28) != 0) {
            if (*(int *)(*(int *)(iVar5 + 0x28) + 0x50) == 0) {
              return (undefined *)0x0;
            }
            iVar3 = func_0x001ce94c(*(undefined4 *)(iVar5 + 8),*(undefined4 *)PTR_DAT_0127ee58);
            puVar8 = (undefined *)UnityEngine.Object::op_Inequality(0,iVar3,0,0);
            puVar9 = PTR_DAT_0127c380;
            puVar4 = PTR_DAT_0127c248;
            if (puVar8 != (undefined *)0x1) {
              return puVar8;
            }
            iVar7 = *(int *)(iVar5 + 0x28);
            if (iVar7 != 0) {
              iVar15 = 0;
              do {
                if (*(int *)(iVar7 + 0x50) == 0) break;
                func_0x00e97d5c(&uStack_f4,0x14);
                puVar8 = (undefined *)(*(code *)*puStack_f0)(uStack_f4);
                if ((int)puVar8 <= iVar15) {
                  return puVar8;
                }
                iVar2 = *(int *)(iVar5 + 0x28);
                iVar7 = extraout_r2;
                if (iVar2 != 0) {
                  iVar7 = *(int *)(iVar2 + 0x50);
                }
                if (iVar2 == 0 || iVar7 == 0) break;
                func_0x00e97d5c(&uStack_f4,0x1f);
                iVar7 = (*(code *)*puStack_f0)(uStack_f4,iVar15);
                if (iVar7 == 0) break;
                iVar13 = *(int *)(iVar7 + 0x44);
                iVar2 = *(int *)puVar9;
                if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (iVar13 == 0) break;
                iVar2 = System.String::Equals(iVar13,**(undefined4 **)(*(int *)puVar9 + 0x50),0);
                if (iVar2 == 0) {
                  iVar2 = 0;
                  if (iVar3 != 0) {
                    iVar2 = *(int *)(iVar3 + 0x68);
                  }
                  if (iVar3 == 0 || iVar2 == 0) break;
                  UnityEngine.GUIStyle::set_alignment(iVar2,3,0);
                  uVar17 = *(undefined4 *)(iVar7 + 0x44);
                  uVar16 = *(undefined4 *)(iVar7 + 0x48);
                  uVar6 = *(undefined4 *)(iVar7 + 0x4c);
                  uVar12 = *(undefined4 *)(iVar7 + 0x50);
                  uVar18 = *(undefined4 *)(iVar7 + 0x54);
                  uVar14 = *(undefined4 *)(iVar3 + 0x68);
                  if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  UnityEngine.GUI::Label(0,uVar16,uVar6,uVar12,uVar18,uVar17,uVar14,0);
                }
                iVar7 = *(int *)(iVar5 + 0x28);
                iVar15 = iVar15 + 1;
              } while (iVar7 != 0);
            }
          }
        }
        puVar4 = (undefined *)func_0x00e899f0();
        return puVar4;
      }
      break;
    default:
      goto LAB_0022c2e4;
    }
  }
code_r0x0022c2d4:
  func_0x00e97d5c(&uStack_84,6);
  puVar4 = (undefined *)(*(code *)*puStack_80)(uStack_84);
LAB_0022c2e4:
  return puVar4;
}



// void MultiMenuScript__FrFreeGotoShop (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x228088

undefined * MultiMenuScript::FrFreeGotoShop(int param_1)

{
  byte bVar1;
  int *piVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined *puVar7;
  undefined *puVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  int extraout_r2;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  undefined *unaff_r6;
  undefined4 unaff_r8;
  undefined4 uVar18;
  undefined4 unaff_r11;
  undefined4 uVar19;
  bool bVar20;
  ulonglong uVar21;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined *puStack_b8;
  int ****ppppiStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int ***pppiStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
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
  iVar16 = 0x141e870;
  if (cRam0141e870 == '\0') {
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e870 = '\x01';
  }
  iVar6 = Res2DManager::GetInstance(0,0);
  if (iVar6 != 0) {
    Res2DManager::FreeUI(iVar6,4,1,0);
    iVar6 = Res2DManager::GetInstance(0,0);
    if (iVar6 != 0) {
      Res2DManager::FreeUI(iVar6,5,1,0);
      iVar6 = Res2DManager::GetInstance(0,0);
      if (iVar6 != 0) {
        Res2DManager::FreeUI(iVar6,3,1,0);
        iVar6 = Res2DManager::GetInstance(0,0);
        if (iVar6 != 0) {
          Res2DManager::FreeUI(iVar6,6,1,0);
          if (*(int *)(param_1 + 0x24) != 0) {
            UIManager::Destory(*(int *)(param_1 + 0x24),0);
            if (*(int *)(param_1 + 0x24) != 0) {
              UIManager::RemoveAll(*(int *)(param_1 + 0x24),0);
              iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x28),0,0);
              if (iVar6 == 1) {
                if (*(int *)(param_1 + 0x28) != 0) {
                  UIManager::Destory(*(int *)(param_1 + 0x28),0);
                  if (*(int *)(param_1 + 0x28) != 0) {
                    UIManager::RemoveAll(*(int *)(param_1 + 0x28),0);
                    goto LAB_0022c17a;
                  }
                }
              }
              else {
LAB_0022c17a:
                iVar6 = Res2DManager::GetInstance(0,0);
                if (iVar6 != 0) {
                  iVar16 = *(int *)(iVar6 + 0x1c);
                }
                if (iVar6 != 0 && iVar16 != 0) {
                  if (*(uint *)(iVar16 + 0xc) < 0x17) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  unaff_r6 = *(undefined **)(iVar16 + 0x68);
                  iVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                  unaff_r11 = 0;
                  UIImage::_ctor(iVar16,0);
                  if (iVar16 != 0) {
                    uStack_54 = 0;
                    UIImage::AddObject(iVar16,unaff_r6,0,0);
                    UIImage::GetObjectRect(&uStack_34,iVar16,0);
                    uStack_54 = uStack_28;
                    uStack_50 = 0;
                    UIImage::set_Rect(iVar16,uStack_34,uStack_30,uStack_2c);
                    UnityEngine.Color::get_black(&iStack_44,0,0);
                    uStack_54 = uStack_38;
                    uStack_50 = 0;
                    UIImage::SetColor(iVar16,iStack_44,uStack_40,uStack_3c);
                    unaff_r6 = PTR_DAT_0127ccd8;
                    iVar6 = *(int *)PTR_DAT_0127ccd8;
                    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar6 = *(int *)unaff_r6;
                    }
                    uStack_48 = 0;
                    iStack_4c = 0;
                    UnityEngine.Vector2::_ctor
                              (&iStack_4c,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 8),
                               *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0xc),0);
                    UIImage::SetSize(iVar16,iStack_4c,uStack_48,0);
                    if (*(int *)(param_1 + 0x24) != 0) {
                      func_0x00e97d5c(&uStack_24,6);
                      puVar7 = (undefined *)(*(code *)*puStack_20)(uStack_24,iVar16);
                      return puVar7;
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
  uVar21 = func_0x00e899f0();
  uVar10 = (uint)(uVar21 >> 0x20);
  puVar7 = (undefined *)uVar21;
  uStack_58 = 0x22c26f;
  piStack_5c = piVar2;
  if (uVar21 < 0x600000000) {
LAB_0022c29a:
    puVar7 = (undefined *)uVar21;
    switch(&UNK_0022c29e + (uint)(byte)(&UNK_0022c29e)[(int)(uVar21 >> 0x20)] * 2) {
    case (undefined *)0x22c2a4:
      if (*(int *)(puVar7 + 0x50) != 0) goto code_r0x0022c2d4;
      puVar7 = (undefined *)func_0x00e899f0();
      break;
    case (undefined *)0x22c2ac:
      break;
    default:
      goto LAB_0022c2e4;
    }
    if (*(int *)(puVar7 + 0x48) == 0) {
      puVar7 = (undefined *)func_0x00e899f0();
code_r0x0022c2b4:
      if (*(int *)(puVar7 + 0x38) == 0) {
        puVar7 = (undefined *)func_0x00e899f0();
        goto code_r0x0022c2bc;
      }
    }
  }
  else {
    if ((uVar10 & 0xfffffffe) == 6) {
      return puVar7;
    }
    switch(uVar10) {
    case 8:
      if (*(int *)(puVar7 + 0x4c) == 0) {
        uVar21 = func_0x00e899f0();
        goto LAB_0022c29a;
      }
      break;
    case 9:
      goto code_r0x0022c2b4;
    case 10:
code_r0x0022c2bc:
      if (*(int *)(puVar7 + 0x54) == 0) {
        puVar7 = (undefined *)func_0x00e899f0();
        goto code_r0x0022c2c4;
      }
      break;
    case 0xb:
code_r0x0022c2c4:
      if (*(int *)(puVar7 + 0x58) == 0) {
        puVar7 = (undefined *)func_0x00e899f0();
        goto code_r0x0022c2ce;
      }
      break;
    case 0xc:
code_r0x0022c2ce:
      if (*(int *)(puVar7 + 0x3c) == 0) {
        uVar21 = func_0x00e899f0();
        uVar10 = (uint)(uVar21 >> 0x20);
        iVar6 = (int)uVar21;
        uStack_68 = 0x22c2ed;
        puVar7 = (undefined *)0x141e854;
        iStack_78 = param_1;
        iStack_74 = iVar16;
        puStack_70 = unaff_r6;
        ppiStack_6c = &piStack_5c;
        if (cRam0141e854 == '\0') {
          uVar5 = func_0x00e8e7f8(0x312);
          *(undefined4 *)PTR_DAT_0127e7d4 = uVar5;
          uVar5 = func_0x00e8e7f8(0x30f);
          *(undefined4 *)PTR_DAT_0127ee58 = uVar5;
          cRam0141e854 = '\x01';
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127e7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar16 = IAPUI::get_IapProcessing();
        if ((iVar16 == 9) &&
           (puVar8 = (undefined *)UpdateNetwork(iVar6), puVar8 != (undefined *)0x0)) {
          return puVar8;
        }
        iVar16 = TimeManager::GetInstance(0,0);
        if (iVar16 != 0) {
          TimeManager::Loop(iVar16,0);
          if (uVar21 < 0x600000000) {
LAB_0022c3ac:
            puVar8 = &UNK_0022c3b6 + uVar10 * 4;
            switch(puVar8) {
            case (undefined *)0x22c3b6:
              uVar5 = 9;
              uVar12 = 0;
code_r0x0022c3da:
              uStack_84 = 0;
              uStack_88 = 0;
              puVar7 = (undefined *)UIStateManager::FrGoToPhase(iVar6,uVar5,uVar12,0);
              return puVar7;
            case (undefined *)0x22c3ba:
              if (*(int *)(iVar6 + 0x50) != 0) {
                func_0x00e97d5c(&uStack_80,7);
                (*(code *)*puStack_7c)(uStack_80);
                puVar7 = (undefined *)UIStateManager::FrGetPreviousPhase(iVar6,0);
                puVar8 = PTR_DAT_0127ee58;
                if (puVar7 != (undefined *)0x0) {
                  return puVar7;
                }
                puVar7 = (undefined *)(uint)*(byte *)(iVar6 + 0x60);
                iVar16 = *(int *)PTR_DAT_0127ee58;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar16 = *(int *)puVar8;
                }
                pbVar11 = *(byte **)(iVar16 + 0x50);
                if (puVar7 == (undefined *)(uint)*pbVar11) {
                  iVar16 = Res2DManager::GetInstance(0,0);
                  if (iVar16 != 0) {
                    puVar7 = (undefined *)Res2DManager::LoadResPro(iVar16,0);
                    if (puVar7 != (undefined *)0x1) {
                      return puVar7;
                    }
                    iVar16 = *(int *)puVar8;
                    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar16 = *(int *)puVar8;
                    }
                    bVar1 = *(byte *)(*(int *)(iVar16 + 0x50) + 1);
                    *(byte *)(iVar6 + 0x60) = bVar1;
                    return (undefined *)(uint)bVar1;
                  }
                }
                else {
                  puVar7 = (undefined *)(uint)*(byte *)(iVar6 + 0x60);
                  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    pbVar11 = *(byte **)(*(int *)puVar8 + 0x50);
                  }
                  if (puVar7 != (undefined *)(uint)pbVar11[1]) {
                    return (undefined *)(uint)pbVar11[1];
                  }
                  if (*(int *)(iVar6 + 0x50) != 0) {
                    puVar7 = (undefined *)LoadingUI::FadeOutComplete();
                    if (puVar7 != (undefined *)0x1) {
                      return puVar7;
                    }
                    uVar5 = UIStateManager::FrGetPreviousPhase(iVar6,0);
                    uVar12 = 1;
                    goto code_r0x0022c3da;
                  }
                }
              }
              break;
            case (undefined *)0x22c3be:
              return puVar8;
            case (undefined *)0x22c3c2:
              return puVar8;
            case (undefined *)0x22c3c6:
              return puVar8;
            case (undefined *)0x22c3ca:
              if (*(int *)(iVar6 + 0x48) == 0) {
                func_0x00e899f0();
                goto code_r0x0022c472;
              }
              goto code_r0x0022c490;
            }
            goto LAB_0022c4e6;
          }
          if ((uVar10 & 0xfffffffe) == 6) {
            return (undefined *)0x6;
          }
          puVar8 = (undefined *)(uVar10 - 8);
          switch(uVar10) {
          case 8:
            if (*(int *)(iVar6 + 0x4c) == 0) {
              func_0x00e899f0();
              goto LAB_0022c3ac;
            }
            break;
          case 9:
code_r0x0022c472:
            if (*(int *)(iVar6 + 0x38) == 0) {
              func_0x00e899f0();
              goto code_r0x0022c47a;
            }
            break;
          case 10:
code_r0x0022c47a:
            if (*(int *)(iVar6 + 0x54) == 0) {
              func_0x00e899f0();
              goto code_r0x0022c482;
            }
            break;
          case 0xb:
code_r0x0022c482:
            if (*(int *)(iVar6 + 0x58) == 0) goto LAB_0022c4e6;
            break;
          case 0xc:
            if (*(int *)(iVar6 + 0x3c) != 0) break;
            goto code_r0x0022c4ea;
          default:
            goto LAB_0022c4a0;
          }
code_r0x0022c490:
          func_0x00e97d5c(&uStack_80,7);
          puVar8 = (undefined *)(*(code *)*puStack_7c)(uStack_80);
LAB_0022c4a0:
          return puVar8;
        }
LAB_0022c4e6:
        func_0x00e899f0();
code_r0x0022c4ea:
        iVar6 = func_0x00e899f0();
        uStack_8c = 0x22c4ef;
        iVar16 = 0x141e858;
        pppiStack_90 = &ppiStack_6c;
        if (cRam0141e858 == '\0') {
          uVar5 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
          uVar5 = func_0x00e8e7f8(0x318);
          *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
          uVar5 = func_0x00e8e7f8(0x123);
          *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
          cRam0141e858 = '\x01';
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar9 = GameApp::GetInstance(0,0);
        if (iVar9 == 0) goto LAB_0022c6d0;
        iVar16 = 0;
        iVar9 = GameApp::GetNetworkManager(iVar9,0);
        *(int *)(iVar6 + 0x34) = iVar9;
        if (iVar9 == 0) {
          return (undefined *)0x0;
        }
        iVar9 = NetworkManager::get_IsDisconnected(iVar9,0);
        if (iVar9 == 0) {
          if (*(int *)(iVar6 + 0x34) == 0) goto LAB_0022c6d0;
          iVar9 = NetworkManager::IsConnected(*(int *)(iVar6 + 0x34),0);
          if (iVar9 == 0) goto LAB_0022c5a6;
        }
        else {
LAB_0022c5a6:
          if (*(int *)(iVar6 + 100) == 0) {
            iVar9 = FadeAnimationScript::GetInstance(0,0);
            iVar16 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
            if (iVar16 == 1) {
              iVar16 = 0;
              if (iVar9 == 0) goto LAB_0022c6d0;
              FadeAnimationScript::FadeOutBlack(iVar9,0);
            }
            puVar7 = PTR_DAT_0127e7f0;
            iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
            UIPanelX::_ctor(iVar9,0);
            *(int *)(iVar9 + 0x3c) = iVar6;
            *(int *)(iVar6 + 100) = iVar9;
            iVar16 = 0;
            if (iVar9 != 0) {
              MessageBoxUI::Create(iVar9);
              iVar16 = *(int *)(iVar6 + 100);
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              unaff_r8 = UIConstant::GetMessage(0,8,0);
              iVar9 = *(int *)puVar7;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)puVar7;
              }
              if ((iVar16 != 0) &&
                 (MessageBoxUI::CreateConfirm
                            (iVar16,unaff_r8,*(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x2e),
                             *(undefined1 *)(*(int *)(iVar9 + 0x50) + 8)),
                 *(int *)(iVar6 + 100) != 0)) {
                func_0x00e97d5c(&uStack_a8,0xe);
                (*(code *)*puStack_a4)(uStack_a8);
                if (*(int *)(iVar6 + 0x28) != 0) {
                  iVar16 = *(int *)(iVar6 + 100);
                  func_0x00e97d5c(&uStack_a8,6);
                  (*(code *)*puStack_a4)(uStack_a8,iVar16);
                  if (*(int *)(iVar6 + 0x28) != 0) {
                    UIManager::SetUIHandler(*(int *)(iVar6 + 0x28),iVar6,0);
                    return (undefined *)0x1;
                  }
                }
              }
            }
            goto LAB_0022c6d0;
          }
        }
        if (*(int *)(iVar6 + 0x34) != 0) {
          iVar9 = NetworkManager::get_IsDisconnected(*(int *)(iVar6 + 0x34),0);
          if (iVar9 != 0) {
            return (undefined *)0x1;
          }
          if (*(int *)(iVar6 + 0x34) != 0) {
            iVar9 = NetworkManager::get_IsDisplayErrorBox(*(int *)(iVar6 + 0x34),0);
            if (iVar9 != 0) {
              return (undefined *)0x1;
            }
            if (*(int *)(iVar6 + 0x34) != 0) {
              NetworkManager::ProcessReceivedPackets(*(int *)(iVar6 + 0x34),0);
              return (undefined *)0x0;
            }
          }
        }
LAB_0022c6d0:
        iVar9 = func_0x00e899f0();
        uStack_b0 = 0x22c6d5;
        puStack_b8 = (undefined *)iVar6;
        ppppiStack_b4 = &pppiStack_90;
        if ((*(int *)(iVar9 + 100) != 0) &&
           (puVar8 = (undefined *)UIControl::get_Visible(*(int *)(iVar9 + 100),0),
           puVar8 != (undefined *)0x0)) {
          return puVar8;
        }
        iVar6 = UIStateManager::FrGetCurrentPhase(iVar9,0);
        if ((iVar6 == 9) && (*(int *)(iVar9 + 0x38) != 0)) {
          MultiPlayerUI::OnGUI();
        }
        puVar8 = (undefined *)UIStateManager::FrGetCurrentPhase(iVar9,0);
        if (puVar8 != (undefined *)0xc) {
          return puVar8;
        }
        iVar6 = *(int *)(iVar9 + 0x3c);
        if (iVar6 == 0) {
          return (undefined *)0x0;
        }
        iStack_c0 = (int)puStack_b8;
        iVar9 = 0x141e568;
        uStack_cc = unaff_r8;
        uStack_c4 = unaff_r11;
        iStack_bc = iVar16;
        puStack_b8 = puVar7;
        if (cRam0141e568 == '\0') {
          uVar5 = func_0x00e8e7f8(0x30f);
          *(undefined4 *)PTR_DAT_0127ee58 = uVar5;
          uVar5 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar5;
          uVar5 = func_0x00e8e7f8(0x33);
          cRam0141e568 = '\x01';
          *(undefined4 *)PTR_DAT_0127c248 = uVar5;
        }
        iVar16 = Res2DManager::GetInstance(0,0);
        if (iVar16 != 0) {
          iVar9 = *(int *)(iVar16 + 0x1c);
        }
        if (iVar16 != 0 && iVar9 != 0) {
          if (*(uint *)(iVar9 + 0xc) < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          bVar20 = *(int *)(iVar9 + 0x28) == 0;
          puVar7 = (undefined *)0x0;
          if (!bVar20) {
            puVar7 = *(undefined **)(iVar6 + 0x28);
          }
          if (bVar20 || puVar7 == (undefined *)0x0) {
            return puVar7;
          }
          puVar7 = (undefined *)UIControl::get_Visible(puVar7,0);
          if (puVar7 != (undefined *)0x1) {
            return puVar7;
          }
          if (*(int *)(iVar6 + 0x28) != 0) {
            if (*(int *)(*(int *)(iVar6 + 0x28) + 0x50) == 0) {
              return (undefined *)0x0;
            }
            iVar16 = func_0x001ce94c(*(undefined4 *)(iVar6 + 8),*(undefined4 *)PTR_DAT_0127ee58);
            puVar3 = (undefined *)UnityEngine.Object::op_Inequality(0,iVar16,0,0);
            puVar8 = PTR_DAT_0127c380;
            puVar7 = PTR_DAT_0127c248;
            if (puVar3 != (undefined *)0x1) {
              return puVar3;
            }
            iVar9 = *(int *)(iVar6 + 0x28);
            if (iVar9 != 0) {
              iVar17 = 0;
              do {
                if (*(int *)(iVar9 + 0x50) == 0) break;
                func_0x00e97d5c(&uStack_d4,0x14);
                puVar3 = (undefined *)(*(code *)*puStack_d0)(uStack_d4);
                if ((int)puVar3 <= iVar17) {
                  return puVar3;
                }
                iVar4 = *(int *)(iVar6 + 0x28);
                iVar9 = extraout_r2;
                if (iVar4 != 0) {
                  iVar9 = *(int *)(iVar4 + 0x50);
                }
                if (iVar4 == 0 || iVar9 == 0) break;
                func_0x00e97d5c(&uStack_d4,0x1f);
                iVar9 = (*(code *)*puStack_d0)(uStack_d4,iVar17);
                if (iVar9 == 0) break;
                iVar14 = *(int *)(iVar9 + 0x44);
                iVar4 = *(int *)puVar8;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (iVar14 == 0) break;
                iVar4 = System.String::Equals(iVar14,**(undefined4 **)(*(int *)puVar8 + 0x50),0);
                if (iVar4 == 0) {
                  iVar4 = 0;
                  if (iVar16 != 0) {
                    iVar4 = *(int *)(iVar16 + 0x68);
                  }
                  if (iVar16 == 0 || iVar4 == 0) break;
                  UnityEngine.GUIStyle::set_alignment(iVar4,3,0);
                  uVar18 = *(undefined4 *)(iVar9 + 0x44);
                  uVar5 = *(undefined4 *)(iVar9 + 0x48);
                  uVar12 = *(undefined4 *)(iVar9 + 0x4c);
                  uVar13 = *(undefined4 *)(iVar9 + 0x50);
                  uVar19 = *(undefined4 *)(iVar9 + 0x54);
                  uVar15 = *(undefined4 *)(iVar16 + 0x68);
                  if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  UnityEngine.GUI::Label(0,uVar5,uVar12,uVar13,uVar19,uVar18,uVar15,0);
                }
                iVar9 = *(int *)(iVar6 + 0x28);
                iVar17 = iVar17 + 1;
              } while (iVar9 != 0);
            }
          }
        }
        puVar7 = (undefined *)func_0x00e899f0();
        return puVar7;
      }
      break;
    default:
      goto LAB_0022c2e4;
    }
  }
code_r0x0022c2d4:
  func_0x00e97d5c(&uStack_64,6);
  puVar7 = (undefined *)(*(code *)*puStack_60)(uStack_64);
LAB_0022c2e4:
  return puVar7;
}



// void MultiMenuScript__FrClose (MultiMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x228270

undefined * MultiMenuScript::FrClose(undefined *param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined *puVar8;
  undefined *puVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  int extraout_r2;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 unaff_r8;
  undefined4 uVar18;
  undefined4 uVar19;
  bool bVar20;
  undefined8 uVar21;
  ulonglong uVar22;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  uVar21 = CONCAT44(param_2,param_1);
  if (param_2 < 6) {
LAB_0022c29a:
    param_1 = (undefined *)uVar21;
    switch(&UNK_0022c29e + (uint)(byte)(&UNK_0022c29e)[(int)((ulonglong)uVar21 >> 0x20)] * 2) {
    case (undefined *)0x22c2a4:
      if (*(int *)(param_1 + 0x50) != 0) goto code_r0x0022c2d4;
      param_1 = (undefined *)func_0x00e899f0();
      break;
    case (undefined *)0x22c2ac:
      break;
    default:
      goto LAB_0022c2e4;
    }
    if (*(int *)(param_1 + 0x48) == 0) {
      param_1 = (undefined *)func_0x00e899f0();
code_r0x0022c2b4:
      if (*(int *)(param_1 + 0x38) == 0) {
        param_1 = (undefined *)func_0x00e899f0();
        goto code_r0x0022c2bc;
      }
    }
  }
  else {
    if ((param_2 & 0xfffffffe) == 6) {
      return param_1;
    }
    switch(param_2) {
    case 8:
      if (*(int *)(param_1 + 0x4c) == 0) {
        uVar21 = func_0x00e899f0();
        goto LAB_0022c29a;
      }
      break;
    case 9:
      goto code_r0x0022c2b4;
    case 10:
code_r0x0022c2bc:
      if (*(int *)(param_1 + 0x54) == 0) {
        param_1 = (undefined *)func_0x00e899f0();
        goto code_r0x0022c2c4;
      }
      break;
    case 0xb:
code_r0x0022c2c4:
      if (*(int *)(param_1 + 0x58) == 0) {
        param_1 = (undefined *)func_0x00e899f0();
        goto code_r0x0022c2ce;
      }
      break;
    case 0xc:
code_r0x0022c2ce:
      if (*(int *)(param_1 + 0x3c) == 0) {
        uVar22 = func_0x00e899f0();
        uVar11 = (uint)(uVar22 >> 0x20);
        iVar10 = (int)uVar22;
        if (cRam0141e854 == '\0') {
          uVar6 = func_0x00e8e7f8(0x312);
          *(undefined4 *)PTR_DAT_0127e7d4 = uVar6;
          uVar6 = func_0x00e8e7f8(0x30f);
          *(undefined4 *)PTR_DAT_0127ee58 = uVar6;
          cRam0141e854 = '\x01';
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127e7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = IAPUI::get_IapProcessing();
        if ((iVar7 == 9) &&
           (puVar8 = (undefined *)UpdateNetwork(iVar10), puVar8 != (undefined *)0x0)) {
          return puVar8;
        }
        iVar7 = TimeManager::GetInstance(0,0);
        if (iVar7 != 0) {
          TimeManager::Loop(iVar7,0);
          if (uVar22 < 0x600000000) {
LAB_0022c3ac:
            puVar8 = &UNK_0022c3b6 + uVar11 * 4;
            switch(puVar8) {
            case (undefined *)0x22c3b6:
              uVar6 = 9;
              uVar13 = 0;
code_r0x0022c3da:
              puVar8 = (undefined *)UIStateManager::FrGoToPhase(iVar10,uVar6,uVar13,0);
              return puVar8;
            case (undefined *)0x22c3ba:
              if (*(int *)(iVar10 + 0x50) != 0) {
                func_0x00e97d5c(&uStack_2c,7);
                (*(code *)*puStack_28)(uStack_2c);
                puVar9 = (undefined *)UIStateManager::FrGetPreviousPhase(iVar10,0);
                puVar8 = PTR_DAT_0127ee58;
                if (puVar9 != (undefined *)0x0) {
                  return puVar9;
                }
                cVar2 = *(char *)(iVar10 + 0x60);
                iVar7 = *(int *)PTR_DAT_0127ee58;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *(int *)puVar8;
                }
                pcVar12 = *(char **)(iVar7 + 0x50);
                if (cVar2 == *pcVar12) {
                  iVar7 = Res2DManager::GetInstance(0,0);
                  if (iVar7 != 0) {
                    puVar9 = (undefined *)Res2DManager::LoadResPro(iVar7,0);
                    if (puVar9 != (undefined *)0x1) {
                      return puVar9;
                    }
                    iVar7 = *(int *)puVar8;
                    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar7 = *(int *)puVar8;
                    }
                    bVar1 = *(byte *)(*(int *)(iVar7 + 0x50) + 1);
                    *(byte *)(iVar10 + 0x60) = bVar1;
                    return (undefined *)(uint)bVar1;
                  }
                }
                else {
                  bVar1 = *(byte *)(iVar10 + 0x60);
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    pcVar12 = *(char **)(*(int *)puVar8 + 0x50);
                  }
                  if ((undefined *)(uint)bVar1 != (undefined *)(uint)(byte)pcVar12[1]) {
                    return (undefined *)(uint)(byte)pcVar12[1];
                  }
                  if (*(int *)(iVar10 + 0x50) != 0) {
                    puVar8 = (undefined *)LoadingUI::FadeOutComplete();
                    if (puVar8 != (undefined *)0x1) {
                      return puVar8;
                    }
                    uVar6 = UIStateManager::FrGetPreviousPhase(iVar10,0);
                    uVar13 = 1;
                    goto code_r0x0022c3da;
                  }
                }
              }
              break;
            case (undefined *)0x22c3be:
              return puVar8;
            case (undefined *)0x22c3c2:
              return puVar8;
            case (undefined *)0x22c3c6:
              return puVar8;
            case (undefined *)0x22c3ca:
              if (*(int *)(iVar10 + 0x48) == 0) {
                func_0x00e899f0();
                goto code_r0x0022c472;
              }
              goto code_r0x0022c490;
            }
            goto LAB_0022c4e6;
          }
          if ((uVar11 & 0xfffffffe) == 6) {
            return (undefined *)0x6;
          }
          puVar8 = (undefined *)(uVar11 - 8);
          switch(uVar11) {
          case 8:
            if (*(int *)(iVar10 + 0x4c) == 0) {
              func_0x00e899f0();
              goto LAB_0022c3ac;
            }
            break;
          case 9:
code_r0x0022c472:
            if (*(int *)(iVar10 + 0x38) == 0) {
              func_0x00e899f0();
              goto code_r0x0022c47a;
            }
            break;
          case 10:
code_r0x0022c47a:
            if (*(int *)(iVar10 + 0x54) == 0) {
              func_0x00e899f0();
              goto code_r0x0022c482;
            }
            break;
          case 0xb:
code_r0x0022c482:
            if (*(int *)(iVar10 + 0x58) == 0) goto LAB_0022c4e6;
            break;
          case 0xc:
            if (*(int *)(iVar10 + 0x3c) != 0) break;
            goto code_r0x0022c4ea;
          default:
            goto LAB_0022c4a0;
          }
code_r0x0022c490:
          func_0x00e97d5c(&uStack_2c,7);
          puVar8 = (undefined *)(*(code *)*puStack_28)(uStack_2c);
LAB_0022c4a0:
          return puVar8;
        }
LAB_0022c4e6:
        func_0x00e899f0();
code_r0x0022c4ea:
        iVar10 = func_0x00e899f0();
        if (cRam0141e858 == '\0') {
          uVar6 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
          uVar6 = func_0x00e8e7f8(0x318);
          *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
          uVar6 = func_0x00e8e7f8(0x123);
          *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
          cRam0141e858 = '\x01';
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = GameApp::GetInstance(0,0);
        if (iVar7 == 0) goto LAB_0022c6d0;
        iVar7 = GameApp::GetNetworkManager(iVar7,0);
        *(int *)(iVar10 + 0x34) = iVar7;
        if (iVar7 == 0) {
          return (undefined *)0x0;
        }
        iVar7 = NetworkManager::get_IsDisconnected(iVar7,0);
        if (iVar7 == 0) {
          if (*(int *)(iVar10 + 0x34) == 0) goto LAB_0022c6d0;
          iVar7 = NetworkManager::IsConnected(*(int *)(iVar10 + 0x34),0);
          if (iVar7 == 0) goto LAB_0022c5a6;
        }
        else {
LAB_0022c5a6:
          if (*(int *)(iVar10 + 100) == 0) {
            iVar7 = FadeAnimationScript::GetInstance(0,0);
            iVar3 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
            if (iVar3 == 1) {
              if (iVar7 == 0) goto LAB_0022c6d0;
              FadeAnimationScript::FadeOutBlack(iVar7,0);
            }
            puVar8 = PTR_DAT_0127e7f0;
            iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
            UIPanelX::_ctor(iVar7,0);
            *(int *)(iVar7 + 0x3c) = iVar10;
            *(int *)(iVar10 + 100) = iVar7;
            if (iVar7 != 0) {
              MessageBoxUI::Create(iVar7);
              iVar7 = *(int *)(iVar10 + 100);
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              unaff_r8 = UIConstant::GetMessage(0,8,0);
              iVar3 = *(int *)puVar8;
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar3 = *(int *)puVar8;
              }
              if ((iVar7 != 0) &&
                 (MessageBoxUI::CreateConfirm
                            (iVar7,unaff_r8,*(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x2e),
                             *(undefined1 *)(*(int *)(iVar3 + 0x50) + 8)),
                 *(int *)(iVar10 + 100) != 0)) {
                func_0x00e97d5c(&uStack_54,0xe);
                (*(code *)*puStack_50)(uStack_54);
                if (*(int *)(iVar10 + 0x28) != 0) {
                  uVar6 = *(undefined4 *)(iVar10 + 100);
                  func_0x00e97d5c(&uStack_54,6);
                  (*(code *)*puStack_50)(uStack_54,uVar6);
                  if (*(int *)(iVar10 + 0x28) != 0) {
                    UIManager::SetUIHandler(*(int *)(iVar10 + 0x28),iVar10,0);
                    return (undefined *)0x1;
                  }
                }
              }
            }
            goto LAB_0022c6d0;
          }
        }
        if (*(int *)(iVar10 + 0x34) != 0) {
          iVar7 = NetworkManager::get_IsDisconnected(*(int *)(iVar10 + 0x34),0);
          if (iVar7 != 0) {
            return (undefined *)0x1;
          }
          if (*(int *)(iVar10 + 0x34) != 0) {
            iVar7 = NetworkManager::get_IsDisplayErrorBox(*(int *)(iVar10 + 0x34),0);
            if (iVar7 != 0) {
              return (undefined *)0x1;
            }
            if (*(int *)(iVar10 + 0x34) != 0) {
              NetworkManager::ProcessReceivedPackets(*(int *)(iVar10 + 0x34),0);
              return (undefined *)0x0;
            }
          }
        }
LAB_0022c6d0:
        iVar10 = func_0x00e899f0();
        if ((*(int *)(iVar10 + 100) != 0) &&
           (puVar8 = (undefined *)UIControl::get_Visible(*(int *)(iVar10 + 100),0),
           puVar8 != (undefined *)0x0)) {
          return puVar8;
        }
        iVar7 = UIStateManager::FrGetCurrentPhase(iVar10,0);
        if ((iVar7 == 9) && (*(int *)(iVar10 + 0x38) != 0)) {
          MultiPlayerUI::OnGUI();
        }
        puVar8 = (undefined *)UIStateManager::FrGetCurrentPhase(iVar10,0);
        if (puVar8 != (undefined *)0xc) {
          return puVar8;
        }
        iVar10 = *(int *)(iVar10 + 0x3c);
        if (iVar10 == 0) {
          return (undefined *)0x0;
        }
        iVar7 = 0x141e568;
        uStack_78 = unaff_r8;
        if (cRam0141e568 == '\0') {
          uVar6 = func_0x00e8e7f8(0x30f);
          *(undefined4 *)PTR_DAT_0127ee58 = uVar6;
          uVar6 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar6;
          uVar6 = func_0x00e8e7f8(0x33);
          cRam0141e568 = '\x01';
          *(undefined4 *)PTR_DAT_0127c248 = uVar6;
        }
        iVar3 = Res2DManager::GetInstance(0,0);
        if (iVar3 != 0) {
          iVar7 = *(int *)(iVar3 + 0x1c);
        }
        if (iVar3 != 0 && iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          bVar20 = *(int *)(iVar7 + 0x28) == 0;
          puVar8 = (undefined *)0x0;
          if (!bVar20) {
            puVar8 = *(undefined **)(iVar10 + 0x28);
          }
          if (bVar20 || puVar8 == (undefined *)0x0) {
            return puVar8;
          }
          puVar8 = (undefined *)UIControl::get_Visible(puVar8,0);
          if (puVar8 != (undefined *)0x1) {
            return puVar8;
          }
          if (*(int *)(iVar10 + 0x28) != 0) {
            if (*(int *)(*(int *)(iVar10 + 0x28) + 0x50) == 0) {
              return (undefined *)0x0;
            }
            iVar7 = func_0x001ce94c(*(undefined4 *)(iVar10 + 8),*(undefined4 *)PTR_DAT_0127ee58);
            puVar4 = (undefined *)UnityEngine.Object::op_Inequality(0,iVar7,0,0);
            puVar9 = PTR_DAT_0127c380;
            puVar8 = PTR_DAT_0127c248;
            if (puVar4 != (undefined *)0x1) {
              return puVar4;
            }
            iVar3 = *(int *)(iVar10 + 0x28);
            if (iVar3 != 0) {
              iVar17 = 0;
              do {
                if (*(int *)(iVar3 + 0x50) == 0) break;
                func_0x00e97d5c(&uStack_80,0x14);
                puVar4 = (undefined *)(*(code *)*puStack_7c)(uStack_80);
                if ((int)puVar4 <= iVar17) {
                  return puVar4;
                }
                iVar5 = *(int *)(iVar10 + 0x28);
                iVar3 = extraout_r2;
                if (iVar5 != 0) {
                  iVar3 = *(int *)(iVar5 + 0x50);
                }
                if (iVar5 == 0 || iVar3 == 0) break;
                func_0x00e97d5c(&uStack_80,0x1f);
                iVar3 = (*(code *)*puStack_7c)(uStack_80,iVar17);
                if (iVar3 == 0) break;
                iVar15 = *(int *)(iVar3 + 0x44);
                iVar5 = *(int *)puVar9;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (iVar15 == 0) break;
                iVar5 = System.String::Equals(iVar15,**(undefined4 **)(*(int *)puVar9 + 0x50),0);
                if (iVar5 == 0) {
                  iVar5 = 0;
                  if (iVar7 != 0) {
                    iVar5 = *(int *)(iVar7 + 0x68);
                  }
                  if (iVar7 == 0 || iVar5 == 0) break;
                  UnityEngine.GUIStyle::set_alignment(iVar5,3,0);
                  uVar18 = *(undefined4 *)(iVar3 + 0x44);
                  uVar6 = *(undefined4 *)(iVar3 + 0x48);
                  uVar13 = *(undefined4 *)(iVar3 + 0x4c);
                  uVar14 = *(undefined4 *)(iVar3 + 0x50);
                  uVar19 = *(undefined4 *)(iVar3 + 0x54);
                  uVar16 = *(undefined4 *)(iVar7 + 0x68);
                  if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  UnityEngine.GUI::Label(0,uVar6,uVar13,uVar14,uVar19,uVar18,uVar16,0);
                }
                iVar3 = *(int *)(iVar10 + 0x28);
                iVar17 = iVar17 + 1;
              } while (iVar3 != 0);
            }
          }
        }
        puVar8 = (undefined *)func_0x00e899f0();
        return puVar8;
      }
      break;
    default:
      goto LAB_0022c2e4;
    }
  }
code_r0x0022c2d4:
  func_0x00e97d5c(&uStack_10,6);
  param_1 = (undefined *)(*(code *)*puStack_c)(uStack_10);
LAB_0022c2e4:
  return param_1;
}



// void MultiMenuScript__FrUpdate (MultiMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x2282ec

undefined * MultiMenuScript::FrUpdate(int param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined *puVar8;
  undefined *puVar9;
  int iVar10;
  char *pcVar11;
  int extraout_r2;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 unaff_r8;
  undefined4 uVar17;
  undefined4 uVar18;
  bool bVar19;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141e854 == '\0') {
    uVar6 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar6;
    cRam0141e854 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127e7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = IAPUI::get_IapProcessing();
  if ((iVar7 == 9) && (puVar8 = (undefined *)UpdateNetwork(param_1), puVar8 != (undefined *)0x0)) {
    return puVar8;
  }
  iVar7 = TimeManager::GetInstance(0,0);
  if (iVar7 != 0) {
    TimeManager::Loop(iVar7,0);
    if (param_2 < 6) {
LAB_0022c3ac:
      puVar8 = &UNK_0022c3b6 + param_2 * 4;
      switch(puVar8) {
      case (undefined *)0x22c3b6:
        uVar6 = 9;
        uVar12 = 0;
code_r0x0022c3da:
        puVar8 = (undefined *)UIStateManager::FrGoToPhase(param_1,uVar6,uVar12,0);
        return puVar8;
      case (undefined *)0x22c3ba:
        if (*(int *)(param_1 + 0x50) != 0) {
          func_0x00e97d5c(&uStack_1c,7);
          (*(code *)*puStack_18)(uStack_1c);
          puVar9 = (undefined *)UIStateManager::FrGetPreviousPhase(param_1,0);
          puVar8 = PTR_DAT_0127ee58;
          if (puVar9 != (undefined *)0x0) {
            return puVar9;
          }
          cVar2 = *(char *)(param_1 + 0x60);
          iVar7 = *(int *)PTR_DAT_0127ee58;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar8;
          }
          pcVar11 = *(char **)(iVar7 + 0x50);
          if (cVar2 == *pcVar11) {
            iVar7 = Res2DManager::GetInstance(0,0);
            if (iVar7 != 0) {
              puVar9 = (undefined *)Res2DManager::LoadResPro(iVar7,0);
              if (puVar9 != (undefined *)0x1) {
                return puVar9;
              }
              iVar7 = *(int *)puVar8;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = *(int *)puVar8;
              }
              bVar1 = *(byte *)(*(int *)(iVar7 + 0x50) + 1);
              *(byte *)(param_1 + 0x60) = bVar1;
              return (undefined *)(uint)bVar1;
            }
          }
          else {
            bVar1 = *(byte *)(param_1 + 0x60);
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              pcVar11 = *(char **)(*(int *)puVar8 + 0x50);
            }
            if ((undefined *)(uint)bVar1 != (undefined *)(uint)(byte)pcVar11[1]) {
              return (undefined *)(uint)(byte)pcVar11[1];
            }
            if (*(int *)(param_1 + 0x50) != 0) {
              puVar8 = (undefined *)LoadingUI::FadeOutComplete();
              if (puVar8 != (undefined *)0x1) {
                return puVar8;
              }
              uVar6 = UIStateManager::FrGetPreviousPhase(param_1,0);
              uVar12 = 1;
              goto code_r0x0022c3da;
            }
          }
        }
        break;
      case (undefined *)0x22c3be:
        return puVar8;
      case (undefined *)0x22c3c2:
        return puVar8;
      case (undefined *)0x22c3c6:
        return puVar8;
      case (undefined *)0x22c3ca:
        if (*(int *)(param_1 + 0x48) == 0) {
          func_0x00e899f0();
          goto code_r0x0022c472;
        }
        goto code_r0x0022c490;
      }
      goto LAB_0022c4e6;
    }
    if ((param_2 & 0xfffffffe) == 6) {
      return (undefined *)0x6;
    }
    puVar8 = (undefined *)(param_2 - 8);
    switch(param_2) {
    case 8:
      if (*(int *)(param_1 + 0x4c) == 0) {
        func_0x00e899f0();
        goto LAB_0022c3ac;
      }
      break;
    case 9:
code_r0x0022c472:
      if (*(int *)(param_1 + 0x38) == 0) {
        func_0x00e899f0();
        goto code_r0x0022c47a;
      }
      break;
    case 10:
code_r0x0022c47a:
      if (*(int *)(param_1 + 0x54) == 0) {
        func_0x00e899f0();
        goto code_r0x0022c482;
      }
      break;
    case 0xb:
code_r0x0022c482:
      if (*(int *)(param_1 + 0x58) == 0) goto LAB_0022c4e6;
      break;
    case 0xc:
      if (*(int *)(param_1 + 0x3c) != 0) break;
      goto code_r0x0022c4ea;
    default:
      goto LAB_0022c4a0;
    }
code_r0x0022c490:
    func_0x00e97d5c(&uStack_1c,7);
    puVar8 = (undefined *)(*(code *)*puStack_18)(uStack_1c);
LAB_0022c4a0:
    return puVar8;
  }
LAB_0022c4e6:
  func_0x00e899f0();
code_r0x0022c4ea:
  iVar7 = func_0x00e899f0();
  if (cRam0141e858 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141e858 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = GameApp::GetInstance(0,0);
  if (iVar10 == 0) goto LAB_0022c6d0;
  iVar10 = GameApp::GetNetworkManager(iVar10,0);
  *(int *)(iVar7 + 0x34) = iVar10;
  if (iVar10 == 0) {
    return (undefined *)0x0;
  }
  iVar10 = NetworkManager::get_IsDisconnected(iVar10,0);
  if (iVar10 == 0) {
    if (*(int *)(iVar7 + 0x34) == 0) goto LAB_0022c6d0;
    iVar10 = NetworkManager::IsConnected(*(int *)(iVar7 + 0x34),0);
    if (iVar10 == 0) goto LAB_0022c5a6;
  }
  else {
LAB_0022c5a6:
    if (*(int *)(iVar7 + 100) == 0) {
      iVar10 = FadeAnimationScript::GetInstance(0,0);
      iVar3 = UnityEngine.Object::op_Inequality(0,iVar10,0,0);
      if (iVar3 == 1) {
        if (iVar10 == 0) goto LAB_0022c6d0;
        FadeAnimationScript::FadeOutBlack(iVar10,0);
      }
      puVar8 = PTR_DAT_0127e7f0;
      iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
      UIPanelX::_ctor(iVar10,0);
      *(int *)(iVar10 + 0x3c) = iVar7;
      *(int *)(iVar7 + 100) = iVar10;
      if (iVar10 != 0) {
        MessageBoxUI::Create(iVar10);
        iVar10 = *(int *)(iVar7 + 100);
        if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = UIConstant::GetMessage(0,8,0);
        iVar3 = *(int *)puVar8;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar8;
        }
        if ((iVar10 != 0) &&
           (MessageBoxUI::CreateConfirm
                      (iVar10,unaff_r8,*(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x2e),
                       *(undefined1 *)(*(int *)(iVar3 + 0x50) + 8)), *(int *)(iVar7 + 100) != 0)) {
          func_0x00e97d5c(&uStack_44,0xe);
          (*(code *)*puStack_40)(uStack_44);
          if (*(int *)(iVar7 + 0x28) != 0) {
            uVar6 = *(undefined4 *)(iVar7 + 100);
            func_0x00e97d5c(&uStack_44,6);
            (*(code *)*puStack_40)(uStack_44,uVar6);
            if (*(int *)(iVar7 + 0x28) != 0) {
              UIManager::SetUIHandler(*(int *)(iVar7 + 0x28),iVar7,0);
              return (undefined *)0x1;
            }
          }
        }
      }
      goto LAB_0022c6d0;
    }
  }
  if (*(int *)(iVar7 + 0x34) != 0) {
    iVar10 = NetworkManager::get_IsDisconnected(*(int *)(iVar7 + 0x34),0);
    if (iVar10 != 0) {
      return (undefined *)0x1;
    }
    if (*(int *)(iVar7 + 0x34) != 0) {
      iVar10 = NetworkManager::get_IsDisplayErrorBox(*(int *)(iVar7 + 0x34),0);
      if (iVar10 != 0) {
        return (undefined *)0x1;
      }
      if (*(int *)(iVar7 + 0x34) != 0) {
        NetworkManager::ProcessReceivedPackets(*(int *)(iVar7 + 0x34),0);
        return (undefined *)0x0;
      }
    }
  }
LAB_0022c6d0:
  iVar7 = func_0x00e899f0();
  if ((*(int *)(iVar7 + 100) != 0) &&
     (puVar8 = (undefined *)UIControl::get_Visible(*(int *)(iVar7 + 100),0),
     puVar8 != (undefined *)0x0)) {
    return puVar8;
  }
  iVar10 = UIStateManager::FrGetCurrentPhase(iVar7,0);
  if ((iVar10 == 9) && (*(int *)(iVar7 + 0x38) != 0)) {
    MultiPlayerUI::OnGUI();
  }
  puVar8 = (undefined *)UIStateManager::FrGetCurrentPhase(iVar7,0);
  if (puVar8 != (undefined *)0xc) {
    return puVar8;
  }
  iVar7 = *(int *)(iVar7 + 0x3c);
  if (iVar7 == 0) {
    return (undefined *)0x0;
  }
  iVar10 = 0x141e568;
  uStack_68 = unaff_r8;
  if (cRam0141e568 == '\0') {
    uVar6 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x33);
    cRam0141e568 = '\x01';
    *(undefined4 *)PTR_DAT_0127c248 = uVar6;
  }
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    iVar10 = *(int *)(iVar3 + 0x1c);
  }
  if (iVar3 != 0 && iVar10 != 0) {
    if (*(uint *)(iVar10 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    bVar19 = *(int *)(iVar10 + 0x28) == 0;
    puVar8 = (undefined *)0x0;
    if (!bVar19) {
      puVar8 = *(undefined **)(iVar7 + 0x28);
    }
    if (bVar19 || puVar8 == (undefined *)0x0) {
      return puVar8;
    }
    puVar8 = (undefined *)UIControl::get_Visible(puVar8,0);
    if (puVar8 != (undefined *)0x1) {
      return puVar8;
    }
    if (*(int *)(iVar7 + 0x28) != 0) {
      if (*(int *)(*(int *)(iVar7 + 0x28) + 0x50) == 0) {
        return (undefined *)0x0;
      }
      iVar10 = func_0x001ce94c(*(undefined4 *)(iVar7 + 8),*(undefined4 *)PTR_DAT_0127ee58);
      puVar4 = (undefined *)UnityEngine.Object::op_Inequality(0,iVar10,0,0);
      puVar9 = PTR_DAT_0127c380;
      puVar8 = PTR_DAT_0127c248;
      if (puVar4 != (undefined *)0x1) {
        return puVar4;
      }
      iVar3 = *(int *)(iVar7 + 0x28);
      if (iVar3 != 0) {
        iVar16 = 0;
        do {
          if (*(int *)(iVar3 + 0x50) == 0) break;
          func_0x00e97d5c(&uStack_70,0x14);
          puVar4 = (undefined *)(*(code *)*puStack_6c)(uStack_70);
          if ((int)puVar4 <= iVar16) {
            return puVar4;
          }
          iVar5 = *(int *)(iVar7 + 0x28);
          iVar3 = extraout_r2;
          if (iVar5 != 0) {
            iVar3 = *(int *)(iVar5 + 0x50);
          }
          if (iVar5 == 0 || iVar3 == 0) break;
          func_0x00e97d5c(&uStack_70,0x1f);
          iVar3 = (*(code *)*puStack_6c)(uStack_70,iVar16);
          if (iVar3 == 0) break;
          iVar14 = *(int *)(iVar3 + 0x44);
          iVar5 = *(int *)puVar9;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (iVar14 == 0) break;
          iVar5 = System.String::Equals(iVar14,**(undefined4 **)(*(int *)puVar9 + 0x50),0);
          if (iVar5 == 0) {
            iVar5 = 0;
            if (iVar10 != 0) {
              iVar5 = *(int *)(iVar10 + 0x68);
            }
            if (iVar10 == 0 || iVar5 == 0) break;
            UnityEngine.GUIStyle::set_alignment(iVar5,3,0);
            uVar17 = *(undefined4 *)(iVar3 + 0x44);
            uVar6 = *(undefined4 *)(iVar3 + 0x48);
            uVar12 = *(undefined4 *)(iVar3 + 0x4c);
            uVar13 = *(undefined4 *)(iVar3 + 0x50);
            uVar18 = *(undefined4 *)(iVar3 + 0x54);
            uVar15 = *(undefined4 *)(iVar10 + 0x68);
            if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            UnityEngine.GUI::Label(0,uVar6,uVar12,uVar13,uVar18,uVar17,uVar15,0);
          }
          iVar3 = *(int *)(iVar7 + 0x28);
          iVar16 = iVar16 + 1;
        } while (iVar3 != 0);
      }
    }
  }
  puVar8 = (undefined *)func_0x00e899f0();
  return puVar8;
}



// bool MultiMenuScript__UpdateNetwork (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2284f0

int MultiMenuScript::UpdateNetwork(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int extraout_r2;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 unaff_r8;
  undefined4 uVar13;
  undefined4 uVar14;
  bool bVar15;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e858 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e858 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 == 0) goto LAB_0022c6d0;
  iVar6 = GameApp::GetNetworkManager(iVar6,0);
  *(int *)(param_1 + 0x34) = iVar6;
  if (iVar6 == 0) {
    return 0;
  }
  iVar6 = NetworkManager::get_IsDisconnected(iVar6,0);
  if (iVar6 == 0) {
    if (*(int *)(param_1 + 0x34) == 0) goto LAB_0022c6d0;
    iVar6 = NetworkManager::IsConnected(*(int *)(param_1 + 0x34),0);
    if (iVar6 == 0) goto LAB_0022c5a6;
  }
  else {
LAB_0022c5a6:
    if (*(int *)(param_1 + 100) == 0) {
      iVar6 = FadeAnimationScript::GetInstance(0,0);
      iVar7 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
      if (iVar7 == 1) {
        if (iVar6 == 0) goto LAB_0022c6d0;
        FadeAnimationScript::FadeOutBlack(iVar6,0);
      }
      puVar1 = PTR_DAT_0127e7f0;
      iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
      UIPanelX::_ctor(iVar6,0);
      *(int *)(iVar6 + 0x3c) = param_1;
      *(int *)(param_1 + 100) = iVar6;
      if (iVar6 != 0) {
        MessageBoxUI::Create(iVar6);
        iVar6 = *(int *)(param_1 + 100);
        if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = UIConstant::GetMessage(0,8,0);
        iVar7 = *(int *)puVar1;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar1;
        }
        if ((iVar6 != 0) &&
           (MessageBoxUI::CreateConfirm
                      (iVar6,unaff_r8,*(undefined1 *)(*(int *)(iVar7 + 0x50) + 0x2e),
                       *(undefined1 *)(*(int *)(iVar7 + 0x50) + 8)), *(int *)(param_1 + 100) != 0))
        {
          func_0x00e97d5c(&uStack_20,0xe);
          (*(code *)*puStack_1c)(uStack_20);
          if (*(int *)(param_1 + 0x28) != 0) {
            uVar5 = *(undefined4 *)(param_1 + 100);
            func_0x00e97d5c(&uStack_20,6);
            (*(code *)*puStack_1c)(uStack_20,uVar5);
            if (*(int *)(param_1 + 0x28) != 0) {
              UIManager::SetUIHandler(*(int *)(param_1 + 0x28),param_1,0);
              return 1;
            }
          }
        }
      }
      goto LAB_0022c6d0;
    }
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    iVar6 = NetworkManager::get_IsDisconnected(*(int *)(param_1 + 0x34),0);
    if (iVar6 != 0) {
      return 1;
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      iVar6 = NetworkManager::get_IsDisplayErrorBox(*(int *)(param_1 + 0x34),0);
      if (iVar6 != 0) {
        return 1;
      }
      if (*(int *)(param_1 + 0x34) != 0) {
        NetworkManager::ProcessReceivedPackets(*(int *)(param_1 + 0x34),0);
        return 0;
      }
    }
  }
LAB_0022c6d0:
  iVar6 = func_0x00e899f0();
  if ((*(int *)(iVar6 + 100) != 0) &&
     (iVar7 = UIControl::get_Visible(*(int *)(iVar6 + 100),0), iVar7 != 0)) {
    return iVar7;
  }
  iVar7 = UIStateManager::FrGetCurrentPhase(iVar6,0);
  if ((iVar7 == 9) && (*(int *)(iVar6 + 0x38) != 0)) {
    MultiPlayerUI::OnGUI();
  }
  iVar7 = UIStateManager::FrGetCurrentPhase(iVar6,0);
  if (iVar7 != 0xc) {
    return iVar7;
  }
  iVar6 = *(int *)(iVar6 + 0x3c);
  if (iVar6 == 0) {
    return 0;
  }
  iVar7 = 0x141e568;
  uStack_44 = unaff_r8;
  if (cRam0141e568 == '\0') {
    uVar5 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x33);
    cRam0141e568 = '\x01';
    *(undefined4 *)PTR_DAT_0127c248 = uVar5;
  }
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    iVar7 = *(int *)(iVar3 + 0x1c);
  }
  if (iVar3 != 0 && iVar7 != 0) {
    if (*(uint *)(iVar7 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    bVar15 = *(int *)(iVar7 + 0x28) == 0;
    iVar7 = 0;
    if (!bVar15) {
      iVar7 = *(int *)(iVar6 + 0x28);
    }
    if (bVar15 || iVar7 == 0) {
      return iVar7;
    }
    iVar7 = UIControl::get_Visible(iVar7,0);
    if (iVar7 != 1) {
      return iVar7;
    }
    if (*(int *)(iVar6 + 0x28) != 0) {
      if (*(int *)(*(int *)(iVar6 + 0x28) + 0x50) == 0) {
        return 0;
      }
      iVar7 = func_0x001ce94c(*(undefined4 *)(iVar6 + 8),*(undefined4 *)PTR_DAT_0127ee58);
      iVar3 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
      puVar2 = PTR_DAT_0127c380;
      puVar1 = PTR_DAT_0127c248;
      if (iVar3 != 1) {
        return iVar3;
      }
      iVar3 = *(int *)(iVar6 + 0x28);
      if (iVar3 != 0) {
        iVar12 = 0;
        do {
          if (*(int *)(iVar3 + 0x50) == 0) break;
          func_0x00e97d5c(&uStack_4c,0x14);
          iVar3 = (*(code *)*puStack_48)(uStack_4c);
          if (iVar3 <= iVar12) {
            return iVar3;
          }
          iVar4 = *(int *)(iVar6 + 0x28);
          iVar3 = extraout_r2;
          if (iVar4 != 0) {
            iVar3 = *(int *)(iVar4 + 0x50);
          }
          if (iVar4 == 0 || iVar3 == 0) break;
          func_0x00e97d5c(&uStack_4c,0x1f);
          iVar3 = (*(code *)*puStack_48)(uStack_4c,iVar12);
          if (iVar3 == 0) break;
          iVar10 = *(int *)(iVar3 + 0x44);
          iVar4 = *(int *)puVar2;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (iVar10 == 0) break;
          iVar4 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar2 + 0x50),0);
          if (iVar4 == 0) {
            iVar4 = 0;
            if (iVar7 != 0) {
              iVar4 = *(int *)(iVar7 + 0x68);
            }
            if (iVar7 == 0 || iVar4 == 0) break;
            UnityEngine.GUIStyle::set_alignment(iVar4,3,0);
            uVar13 = *(undefined4 *)(iVar3 + 0x44);
            uVar5 = *(undefined4 *)(iVar3 + 0x48);
            uVar8 = *(undefined4 *)(iVar3 + 0x4c);
            uVar9 = *(undefined4 *)(iVar3 + 0x50);
            uVar14 = *(undefined4 *)(iVar3 + 0x54);
            uVar11 = *(undefined4 *)(iVar7 + 0x68);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            UnityEngine.GUI::Label(0,uVar5,uVar8,uVar9,uVar14,uVar13,uVar11,0);
          }
          iVar3 = *(int *)(iVar6 + 0x28);
          iVar12 = iVar12 + 1;
        } while (iVar3 != 0);
      }
    }
  }
  iVar6 = func_0x00e899f0();
  return iVar6;
}



// void MultiMenuScript__OnGUI (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2286d4

void MultiMenuScript::OnGUI(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_r2;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  bool bVar15;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if ((*(int *)(param_1 + 100) != 0) &&
     (iVar6 = UIControl::get_Visible(*(int *)(param_1 + 100),0), iVar6 != 0)) {
    return;
  }
  iVar6 = UIStateManager::FrGetCurrentPhase(param_1,0);
  if ((iVar6 == 9) && (*(int *)(param_1 + 0x38) != 0)) {
    MultiPlayerUI::OnGUI();
  }
  iVar6 = UIStateManager::FrGetCurrentPhase(param_1,0);
  if (iVar6 != 0xc) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x3c);
  if (iVar6 == 0) {
    return;
  }
  iVar9 = 0x141e568;
  if (cRam0141e568 == '\0') {
    uVar3 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x33);
    cRam0141e568 = '\x01';
    *(undefined4 *)PTR_DAT_0127c248 = uVar3;
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar9 = *(int *)(iVar4 + 0x1c);
  }
  if (iVar4 != 0 && iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    bVar15 = *(int *)(iVar9 + 0x28) == 0;
    iVar9 = 0;
    if (!bVar15) {
      iVar9 = *(int *)(iVar6 + 0x28);
    }
    if (bVar15 || iVar9 == 0) {
      return;
    }
    iVar9 = UIControl::get_Visible(iVar9,0);
    if (iVar9 != 1) {
      return;
    }
    if (*(int *)(iVar6 + 0x28) != 0) {
      if (*(int *)(*(int *)(iVar6 + 0x28) + 0x50) == 0) {
        return;
      }
      iVar9 = func_0x001ce94c(*(undefined4 *)(iVar6 + 8),*(undefined4 *)PTR_DAT_0127ee58);
      iVar4 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
      puVar2 = PTR_DAT_0127c380;
      puVar1 = PTR_DAT_0127c248;
      if (iVar4 != 1) {
        return;
      }
      iVar4 = *(int *)(iVar6 + 0x28);
      if (iVar4 != 0) {
        iVar12 = 0;
        do {
          if (*(int *)(iVar4 + 0x50) == 0) break;
          func_0x00e97d5c(&uStack_28,0x14);
          iVar4 = (*(code *)*puStack_24)(uStack_28);
          if (iVar4 <= iVar12) {
            return;
          }
          iVar5 = *(int *)(iVar6 + 0x28);
          iVar4 = extraout_r2;
          if (iVar5 != 0) {
            iVar4 = *(int *)(iVar5 + 0x50);
          }
          if (iVar5 == 0 || iVar4 == 0) break;
          func_0x00e97d5c(&uStack_28,0x1f);
          iVar4 = (*(code *)*puStack_24)(uStack_28,iVar12);
          if (iVar4 == 0) break;
          iVar10 = *(int *)(iVar4 + 0x44);
          iVar5 = *(int *)puVar2;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (iVar10 == 0) break;
          iVar5 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar2 + 0x50),0);
          if (iVar5 == 0) {
            iVar5 = 0;
            if (iVar9 != 0) {
              iVar5 = *(int *)(iVar9 + 0x68);
            }
            if (iVar9 == 0 || iVar5 == 0) break;
            UnityEngine.GUIStyle::set_alignment(iVar5,3,0);
            uVar13 = *(undefined4 *)(iVar4 + 0x44);
            uVar3 = *(undefined4 *)(iVar4 + 0x48);
            uVar7 = *(undefined4 *)(iVar4 + 0x4c);
            uVar8 = *(undefined4 *)(iVar4 + 0x50);
            uVar14 = *(undefined4 *)(iVar4 + 0x54);
            uVar11 = *(undefined4 *)(iVar9 + 0x68);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            UnityEngine.GUI::Label(0,uVar3,uVar7,uVar8,uVar14,uVar13,uVar11,0);
          }
          iVar4 = *(int *)(iVar6 + 0x28);
          iVar12 = iVar12 + 1;
        } while (iVar4 != 0);
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void MultiMenuScript__GotoReadyGame (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x22871c

void MultiMenuScript::GotoReadyGame(int param_1)

{
  if (*(int *)(param_1 + 0x38) != 0) {
    MultiPlayerUI::HideNetLoading();
  }
  UIStateManager::FrGoToPhase(param_1,0xc,0,0,0,0);
  return;
}



// void MultiMenuScript__HideNetLoading (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x228744

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * MultiMenuScript::HideNetLoading(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  int **ppiVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  int *piVar14;
  undefined *puVar15;
  int *piVar16;
  undefined *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  undefined *extraout_r2;
  int *extraout_r3;
  char *pcVar22;
  undefined *puVar23;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined8 unaff_d8;
  undefined8 uVar24;
  double dVar25;
  undefined1 auStack_120 [4];
  int iStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_114 [4];
  undefined4 uStack_110;
  undefined *puStack_fc;
  int iStack_f8;
  int ***pppiStack_f4;
  int iStack_f0;
  undefined1 *puStack_ec;
  int **ppiStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int **ppiStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  
  if (*(int *)(param_1 + 0x38) == 0) {
    return (int *)0x0;
  }
  if (*(int *)(*(int *)(param_1 + 0x38) + 0x58) != 0) {
    func_0x00e97d5c(&iStack_10,0xd);
    piVar11 = (int *)(*(code *)*puStack_c)(iStack_10);
    return piVar11;
  }
  uVar24 = func_0x00e899f0();
  piVar11 = (int *)((ulonglong)uVar24 >> 0x20);
  iVar19 = (int)uVar24;
  uStack_14 = 0x1f5c87;
  ppiStack_38 = (int **)unaff_d8;
  uStack_34 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  pcVar22 = &cRam0141e46c;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e46c == '\0') {
    uVar12 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar12;
    uVar12 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar12;
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    uVar12 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x386);
    *(undefined4 *)PTR_DAT_0127eff8 = uVar12;
    uVar12 = func_0x00e8e7f8(0x2f7);
    *(undefined4 *)PTR_DAT_0127edcc = uVar12;
    uVar12 = func_0x00e8e7f8(0x2fa);
    *(undefined4 *)PTR_DAT_0127eeb0 = uVar12;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar12;
    uVar12 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar12;
    uVar12 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar12;
    uVar12 = func_0x00e8f1d0(0x4c1);
    cRam0141e46c = '\x01';
    *(undefined4 *)PTR_DAT_0127f0e0 = uVar12;
  }
  puVar17 = PTR_DAT_0127e7f0;
  piVar13 = (int *)PTR_DAT_0127cbe4;
  iStack_44 = 0;
  uStack_48 = 0;
  if (piVar11 == *(int **)(iVar19 + 0x10)) {
LAB_001f5ed0:
    puVar17 = PTR_DAT_0127ee58;
    uVar12 = *(undefined4 *)(iVar19 + 8);
    iVar20 = func_0x001ce94c(uVar12,*(undefined4 *)PTR_DAT_0127ee58);
    if (iVar20 != 0) {
      func_0x001ce94c(uVar12,*(undefined4 *)puVar17);
      Logout();
      uVar12 = *(undefined4 *)(iVar19 + 8);
      iVar20 = func_0x001ce94c(uVar12,*(undefined4 *)puVar17);
      if (iVar20 != 0) {
        uVar12 = func_0x001ce94c(uVar12,*(undefined4 *)puVar17);
        func_0x00e97d5c(&uStack_40,7,uVar12);
        (*(code *)*puStack_3c)(uStack_40);
        piVar11 = (int *)UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e700,0);
        return piVar11;
      }
    }
  }
  else if (piVar11 == *(int **)(iVar19 + 0x1c)) {
    iVar20 = AudioManager::GetInstance(0,0);
    puVar17 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((iVar20 != 0) &&
       (AudioManager::PlaySound(iVar20,**(undefined4 **)(*(int *)puVar17 + 0x50),0),
       *(int *)(iVar19 + 0x44) != 0)) goto LAB_001f5f88;
  }
  else if (piVar11 == *(int **)(iVar19 + 0x44)) {
    iVar20 = AudioManager::GetInstance(0,0);
    puVar17 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar20 != 0) {
      AudioManager::PlaySound(iVar20,**(undefined4 **)(*(int *)puVar17 + 0x50),0);
      if (extraout_r2 == (undefined *)0x0) {
        if (*(int *)(iVar19 + 0x58) == 0) goto LAB_001f6308;
        NetLoadingUI::Show(*(int *)(iVar19 + 0x58),10);
        *(undefined1 *)(iVar19 + 0x90) = 1;
      }
      if (*(int *)(iVar19 + 0x44) == 0) {
LAB_001f7152:
        func_0x00e899f0();
LAB_001f7156:
        iVar19 = func_0x00e899f0();
        uStack_78 = 0x1f715b;
        iVar19 = *(int *)(iVar19 + 0x34);
        ppiStack_7c = &piStack_18;
        if (iVar19 == 0) {
          iVar19 = func_0x00e899f0();
        }
        uStack_118 = *(undefined4 *)(iVar19 + 0x1c);
        System.Threading.Monitor::Enter(0,uStack_118,0);
        iVar20 = *(int *)(iVar19 + 0x14);
        iStack_f8 = _DAT_001a3a90 + 0x1a39c0;
        puStack_fc = PTR____gxx_personality_sj0_0127c070;
        iStack_f0 = (_DAT_001a3a94 | 1) + 0x1a39d6;
        pppiStack_f4 = &ppiStack_7c;
        puStack_ec = auStack_120;
        __Unwind_SjLj_Register(auStack_114);
        if (iVar20 != 0) {
          uStack_110 = 1;
          iStack_11c = iVar19;
          Connection::Close(iVar20);
          iVar19 = iStack_11c;
        }
        *(undefined4 *)(iVar19 + 0x14) = 0;
        iVar5 = *(int *)(iVar19 + 0x34);
        iVar20 = 0;
        if (iVar5 != 0) {
          iVar20 = *(int *)(iVar5 + 8);
        }
        if (iVar5 != 0 && iVar20 != 0) {
          uStack_110 = 2;
          iStack_11c = iVar19;
          SynQueue::clear();
          iVar19 = iStack_11c;
        }
        iVar20 = *(int *)(iVar19 + 0x38);
        iVar19 = 0;
        if (iVar20 != 0) {
          iVar19 = *(int *)(iVar20 + 8);
        }
        if (iVar20 != 0 && iVar19 != 0) {
          uStack_110 = 3;
          SynQueue::clear();
        }
        uStack_110 = 0xffffffff;
        System.Threading.Monitor::Exit(0,uStack_118,0);
        piVar11 = (int *)__Unwind_SjLj_Unregister(auStack_114);
        return piVar11;
      }
LAB_001f5ff4:
      uVar12 = 0xd;
LAB_001f5ff8:
      func_0x00e97d5c(&uStack_40,uVar12);
      piVar11 = (int *)(*(code *)*puStack_3c)(uStack_40);
      return piVar11;
    }
  }
  else if (piVar11 == *(int **)(iVar19 + 0x20)) {
    iVar20 = AudioManager::GetInstance(0,0);
    puVar17 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar20 != 0) {
      AudioManager::PlaySound(iVar20,**(undefined4 **)(*(int *)puVar17 + 0x50),0);
      piVar13 = (int *)PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar20 = Lobby::GetInstance(0,0);
      if (iVar20 != 0) {
        pcVar22 = (char *)Lobby::GetRoomList(iVar20,0);
        piVar11 = *(int **)(iVar19 + 0x40);
        if (piVar11 != (int *)0x0) {
          iVar20 = piVar11[0x16];
          if (iVar20 == -1) {
            return piVar11;
          }
          if (pcVar22 != (char *)0x0) {
            func_0x00e97d5c(&uStack_40,0x14,pcVar22);
            piVar14 = (int *)(*(code *)*puStack_3c)(uStack_40);
            piVar11 = (int *)PTR_DAT_0127cb14;
            if ((int)piVar14 <= iVar20) {
              return piVar14;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar20 = GameApp::GetInstance(0,0);
            if ((iVar20 != 0) && (iVar20 = GameApp::GetUserState(iVar20,0), iVar20 != 0)) {
              uVar24 = UserState::GetRank(iVar20,0);
              iVar20 = (int)((ulonglong)uVar24 >> 0x20);
              iVar5 = (int)uVar24;
              if (iVar5 != 0) {
                iVar20 = *(int *)(iVar19 + 0x40);
              }
              if (iVar5 != 0 && iVar20 != 0) {
                puVar23 = (undefined *)(uint)*(byte *)(iVar5 + 0x10);
                uVar12 = *(undefined4 *)(iVar20 + 0x58);
                func_0x00e97d5c(&uStack_40,0x1f,pcVar22);
                iVar20 = (*(code *)*puStack_3c)(uStack_40,uVar12);
                if (iVar20 != 0) {
                  puVar17 = (undefined *)Room::getMinJoinRankID(iVar20,0);
                  if (puVar23 < puVar17) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar20 = UIConstant::GetMessage(0,0x21,0);
                    if (iVar20 != 0) {
                      uVar12 = System.String::Replace
                                         (iVar20,*(undefined4 *)PTR_DAT_0127f0c8,
                                          *(undefined4 *)PTR_DAT_0127c910,0);
                      puVar17 = PTR_DAT_0127e7f0;
                      iVar5 = *(int *)(iVar19 + 0x94);
                      iVar20 = *(int *)PTR_DAT_0127e7f0;
                      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar20 = *(int *)puVar17;
                      }
                      if (iVar5 != 0) {
                        MessageBoxUI::CreateConfirm
                                  (iVar5,uVar12,*(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                   *(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x16));
                        if (*(int *)(iVar19 + 0x94) == 0) {
                          func_0x00e899f0();
                          goto LAB_001f61d6;
                        }
                        goto LAB_001f5f88;
                      }
                    }
                  }
                  else {
LAB_001f658c:
                    if (*(int *)(iVar19 + 0x40) != 0) {
                      uVar12 = *(undefined4 *)(*(int *)(iVar19 + 0x40) + 0x58);
                      func_0x00e97d5c(&uStack_40,0x1f,pcVar22);
                      iVar20 = (*(code *)*puStack_3c)(uStack_40,uVar12);
                      if (iVar20 != 0) {
                        puVar17 = (undefined *)Room::getMaxJoinRankID(iVar20,0);
                        if (puVar17 < puVar23) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar20 = UIConstant::GetMessage(0,0x22,0);
                          if (iVar20 != 0) {
                            uVar12 = System.String::Replace
                                               (iVar20,*(undefined4 *)PTR_DAT_0127f0c8,
                                                *(undefined4 *)PTR_DAT_0127c910,0);
                            puVar17 = PTR_DAT_0127e7f0;
                            iVar5 = *(int *)(iVar19 + 0x94);
                            iVar20 = *(int *)PTR_DAT_0127e7f0;
                            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar20 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar20 = *(int *)puVar17;
                            }
                            if (iVar5 != 0) {
                              MessageBoxUI::CreateConfirm
                                        (iVar5,uVar12,
                                         *(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                         *(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x16));
                              if (*(int *)(iVar19 + 0x94) == 0) {
                                piVar13 = (int *)func_0x00e899f0();
                                goto LAB_001f665e;
                              }
                              goto LAB_001f5f88;
                            }
                          }
                        }
                        else if (*(int *)(iVar19 + 0x40) != 0) {
                          uVar12 = *(undefined4 *)(*(int *)(iVar19 + 0x40) + 0x58);
                          func_0x00e97d5c(&uStack_40,0x1f,pcVar22);
                          iVar20 = (*(code *)*puStack_3c)(uStack_40,uVar12);
                          if (iVar20 != 0) {
                            iVar20 = Room::isHasPassword(iVar20,0);
                            if (iVar20 != 1) goto LAB_001f679c;
                            iVar5 = *(int *)(iVar19 + 8);
                            iVar20 = 0;
                            if (iVar5 != 0) {
                              iVar20 = *(int *)(iVar5 + 0x24);
                            }
                            if ((iVar5 != 0 && iVar20 != 0) &&
                               (UIManager::SetEnable(iVar20,0,0), *(int *)(iVar19 + 0x48) != 0)) {
                              PasswordUI::Init();
                              if (*(int *)(iVar19 + 0x48) == 0) {
                                iVar20 = func_0x00e899f0();
LAB_001f6764:
                                piVar11 = (int *)UIListRoom::SetSelection(iVar20,piVar11,0);
                                return piVar11;
                              }
                              goto LAB_001f5f88;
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
  else if (piVar11 == *(int **)(iVar19 + 0x28)) {
LAB_001f61d6:
    iVar20 = AudioManager::GetInstance(0,0);
    puVar17 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar20 != 0) {
      AudioManager::PlaySound(iVar20,**(undefined4 **)(*(int *)puVar17 + 0x50),0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar20 = GameApp::GetInstance(0,0);
      if (iVar20 != 0) {
        uVar12 = GameApp::GetUserState(iVar20,0);
        uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
        UploadArmorAndBagRequest::_ctor(uVar6,uVar12,0);
        iVar20 = GameApp::GetInstance(0,0);
        if ((iVar20 != 0) && (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 != 0)) {
          NetworkManager::SendRequest(iVar20,uVar6,0);
          iVar20 = GameApp::GetInstance(0,0);
          if ((iVar20 != 0) &&
             ((iVar20 = GameApp::GetUserState(iVar20,0), iVar20 != 0 &&
              (iVar20 = UserState::GetRank(iVar20,0), iVar20 != 0)))) {
            uVar2 = *(undefined1 *)(iVar20 + 0x10);
            iVar20 = TimeManager::GetInstance(0,0);
            if (iVar20 != 0) {
              sVar3 = *(short *)(iVar20 + 0x18);
              uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eeb0);
              QuickJoinRequest::_ctor(uVar12,uVar2,(int)sVar3,0);
              iVar20 = GameApp::GetInstance(0,0);
              if ((iVar20 != 0) && (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 != 0)) {
                NetworkManager::SendRequest(iVar20,uVar12,0);
                iVar20 = *(int *)(iVar19 + 0x58);
                if (iVar20 != 0) {
                  if (cRam0141e4a8 == '\x01') {
                    iVar19 = *(int *)PTR_DAT_0127c1ec;
                  }
                  else {
                    iVar19 = func_0x00e8e7f8(10);
                    *(int *)PTR_DAT_0127c1ec = iVar19;
                    cRam0141e4a8 = '\x01';
                  }
                  *(undefined4 *)(iVar20 + 0x60) = 5;
                  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  System.DateTime::get_Now((int)register0x00000054 + -0x30,0,0);
                  *(undefined4 *)(iVar20 + 0x5c) = unaff_r11;
                  *(ulonglong *)(iVar20 + 0x54) = CONCAT44(unaff_r10,unaff_r8);
                  iVar5 = *(int *)(iVar20 + 0x3c);
                  iVar19 = 0;
                  if (iVar5 != 0) {
                    iVar19 = *(int *)(iVar5 + 0x24);
                  }
                  if (iVar5 != 0 && iVar19 != 0) {
                    UIManager::SetEnable(iVar19,0,0);
                    UIControl::set_Visible(iVar20,1,0);
                    UIControl::set_Enable(iVar20,1,0);
                    piVar11 = (int *)UIPanelX::Show(iVar20,0);
                    return piVar11;
                  }
                  iVar19 = func_0x00e899f0();
                  uStack_34 = 0x1e527f;
                  iStack_44 = iVar20;
                  ppiStack_38 = &piStack_18;
                  if (cRam0141e3a0 == '\0') {
                    uVar12 = func_0x00e8e7f8(0xcd);
                    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
                    uVar12 = func_0x00e8e7f8(0x312);
                    *(undefined4 *)PTR_DAT_0127e7d4 = uVar12;
                    uVar12 = func_0x00e8e7f8(0xd);
                    *(undefined4 *)PTR_DAT_0127c318 = uVar12;
                    uVar12 = func_0x00e8e7f8(1);
                    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
                    uVar12 = func_0x00e8f1d0(0x4b3);
                    *(undefined4 *)PTR_DAT_0127f0a8 = uVar12;
                    uVar12 = func_0x00e8f1d0(0x4b4);
                    *(undefined4 *)PTR_DAT_0127f0ac = uVar12;
                    uVar12 = func_0x00e8f1d0(0x4c5);
                    cRam0141e3a0 = '\x01';
                    *(undefined4 *)PTR_DAT_0127f0f0 = uVar12;
                  }
                  puVar17 = PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar20 = GameApp::GetInstance(0,0);
                  if (iVar20 != 0) {
                    iVar20 = GameApp::GetNetworkManagerIAP(iVar20,0);
                    if (iVar20 != 0) {
                      NetworkManager::ProcessReceivedPackets(iVar20,0);
                    }
                    puVar23 = PTR_DAT_0127e7d4;
                    iVar5 = *(int *)PTR_DAT_0127e7d4;
                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar5 = *(int *)puVar23;
                    }
                    if ((*(char *)(*(int *)(iVar5 + 0x50) + 0x1c) != '\0') && (iVar20 != 0)) {
                      IAPUI::UpdatePrice(iVar19);
                    }
                    UIPanelX::Update(iVar19,0);
                    iVar5 = Res2DManager::GetInstance(0,0);
                    if (iVar5 != 0) {
                      iVar20 = *(int *)(iVar5 + 0x1c);
                    }
                    if (iVar5 != 0 && iVar20 != 0) {
                      if (*(uint *)(iVar20 + 0xc) < 0x12) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      uVar12 = *(undefined4 *)(iVar20 + 0x54);
                      if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar20 = GameApp::GetInstance(0,0);
                      if ((iVar20 != 0) && (iVar20 = GameApp::GetUserState(iVar20,0), iVar20 != 0))
                      {
                        UserState::GetMithril(iVar20,0);
                        iVar20 = GameApp::GetInstance(0,0);
                        if ((iVar20 != 0) && (iVar20 = GameApp::GetUserState(iVar20,0), iVar20 != 0)
                           ) {
                          UserState::GetCash(iVar20,0);
                          iVar20 = *(int *)(iVar19 + 0x74);
                          if (iVar20 != 0) {
                            uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_54);
                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            uVar6 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar6,0)
                            ;
                            uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0a8,uVar6,0)
                            ;
                            UINumeric::SetNumeric(iVar20,uVar12,1,uVar6);
                          }
                          iVar20 = *(int *)(iVar19 + 0x70);
                          if (iVar20 != 0) {
                            uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_58);
                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            uVar6 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar6,0)
                            ;
                            uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0f0,uVar6,0)
                            ;
                            UINumeric::SetNumeric(iVar20,uVar12,1,uVar6);
                          }
                          piVar11 = (int *)IAPUI::GetPurchaseStatus(iVar19);
                          return piVar11;
                        }
                      }
                    }
                  }
                  iVar19 = func_0x00e899f0();
                  if (cRam0141e3a4 == '\0') {
                    uVar12 = func_0x00e8e7f8(0x312);
                    *(undefined4 *)PTR_DAT_0127e7d4 = uVar12;
                    uVar12 = func_0x00e8e7f8(0xcd);
                    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
                    cRam0141e3a4 = '\x01';
                  }
                  puVar17 = PTR_DAT_0127e7d4;
                  iVar20 = *(int *)PTR_DAT_0127e7d4;
                  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar20 = *(int *)puVar17;
                  }
                  if (*(int *)(*(int *)(iVar20 + 0x50) + 0x18) == 9) {
                    return (int *)0x9;
                  }
                  iVar20 = IAP::purchaseStatus(0,0,0);
                  if (iVar20 == 0) {
                    return (int *)0x0;
                  }
                  if (iVar20 == 1) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar20 = GameApp::GetInstance(0,0);
                    if (iVar20 == 0) goto LAB_001e569c;
                    iVar20 = GameApp::GetUserState(iVar20,0);
                    if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if (iVar20 == 0) goto LAB_001e569c;
                    UserState::DeliverIAPItem
                              (iVar20,*(undefined4 *)(*(int *)(*(int *)puVar17 + 0x50) + 0x18),0);
                    *(undefined4 *)(*(int *)(*(int *)puVar17 + 0x50) + 0x18) = 9;
                    if (*(int *)(iVar19 + 0x78) == 0) goto LAB_001e569c;
                    func_0x00e97d5c(&uStack_78,0xd);
                    (*(code *)*puStack_74)(uStack_78);
                    if (*(int *)(iVar19 + 0x3c) == 0) goto LAB_001e569c;
                    iVar20 = *(int *)(*(int *)(iVar19 + 0x3c) + 0x24);
                    if (iVar20 != 0) goto LAB_001e5690;
                    func_0x00e899f0();
                  }
                  iVar20 = *(int *)puVar17;
                  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar20 = *(int *)puVar17;
                  }
                  *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x18) = 9;
                  if (*(int *)(iVar19 + 0x78) != 0) {
                    func_0x00e97d5c(&uStack_78,0xd);
                    (*(code *)*puStack_74)(uStack_78);
                    iVar19 = *(int *)(iVar19 + 0x3c);
                    iVar20 = 0;
                    if (iVar19 != 0) {
                      iVar20 = *(int *)(iVar19 + 0x24);
                    }
                    if (iVar19 != 0 && iVar20 != 0) {
LAB_001e5690:
                      piVar11 = (int *)UIManager::SetEnable(iVar20,0,0);
                      return piVar11;
                    }
                  }
LAB_001e569c:
                  uVar24 = func_0x00e899f0();
                  iVar19 = (int)uVar24;
                  piVar11 = (int *)System.Object::_ctor(iVar19,0);
                  *(int *)(iVar19 + 8) = (int)((ulonglong)uVar24 >> 0x20);
                  *(undefined1 *)(iVar19 + 0x10) = 0;
                  return piVar11;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (piVar11 == *(int **)(iVar19 + 0x24)) goto LAB_001f630c;
    if (piVar11 == *(int **)(iVar19 + 0x40)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar20 = Lobby::GetInstance(0,0);
      if (iVar20 != 0) {
        puVar15 = (undefined *)Lobby::GetRoomList(iVar20,0);
        iVar20 = AudioManager::GetInstance(0,0);
        puVar17 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((iVar20 != 0) &&
           (AudioManager::PlaySound(iVar20,**(undefined4 **)(*(int *)puVar17 + 0x50),0),
           puVar15 != (undefined *)0x0)) {
          uVar24 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
          piVar11 = (int *)uVar24;
          func_0x00e97d5c(&uStack_40,0x14,puVar15);
          piVar16 = (int *)(*(code *)*puStack_3c)(uStack_40);
          piVar14 = (int *)PTR_DAT_0127cb14;
          if ((int)piVar16 <= (int)piVar11) {
            return piVar16;
          }
          iVar20 = *(int *)(iVar19 + 0x40);
          if (iVar20 != 0) {
            if (*(int **)(iVar20 + 0x58) != piVar11) goto LAB_001f6764;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar20 = GameApp::GetInstance(0,0);
            if (((iVar20 != 0) && (iVar20 = GameApp::GetUserState(iVar20,0), iVar20 != 0)) &&
               (iVar20 = UserState::GetRank(iVar20,0), iVar20 != 0)) {
              puVar23 = (undefined *)(uint)*(byte *)(iVar20 + 0x10);
              func_0x00e97d5c(&uStack_40,0x1f,puVar15);
              iVar20 = (*(code *)*puStack_3c)(uStack_40,piVar11);
              if (iVar20 != 0) {
                puVar17 = (undefined *)Room::getMinJoinRankID(iVar20,0);
                if (puVar23 < puVar17) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar20 = UIConstant::GetMessage(0,0x21,0);
                  if (iVar20 != 0) {
                    uVar12 = System.String::Replace
                                       (iVar20,*(undefined4 *)PTR_DAT_0127f0c8,
                                        *(undefined4 *)PTR_DAT_0127c910,0);
                    piVar11 = (int *)PTR_DAT_0127e7f0;
                    pcVar22 = *(char **)(iVar19 + 0x94);
                    iVar20 = *(int *)PTR_DAT_0127e7f0;
                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar20 = *piVar11;
                    }
                    if (pcVar22 != (char *)0x0) {
                      MessageBoxUI::CreateConfirm
                                (pcVar22,uVar12,*(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                 *(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x16));
                      if (*(int *)(iVar19 + 0x94) == 0) {
                        func_0x00e899f0();
                        goto LAB_001f658c;
                      }
LAB_001f5f88:
                      uVar12 = 0xe;
                      goto LAB_001f5ff8;
                    }
                  }
                }
                else {
                  func_0x00e97d5c(&uStack_40,0x1f,puVar15);
                  iVar20 = (*(code *)*puStack_3c)(uStack_40,piVar11);
                  if (iVar20 != 0) {
                    puVar17 = (undefined *)Room::getMaxJoinRankID(iVar20,0);
                    if (puVar23 <= puVar17) goto LAB_001f6d5e;
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar20 = UIConstant::GetMessage(0,0x22,0);
                    if (iVar20 != 0) {
                      uVar12 = System.String::Replace
                                         (iVar20,*(undefined4 *)PTR_DAT_0127f0c8,
                                          *(undefined4 *)PTR_DAT_0127c910,0);
                      puVar17 = PTR_DAT_0127e7f0;
                      iVar5 = *(int *)(iVar19 + 0x94);
                      iVar20 = *(int *)PTR_DAT_0127e7f0;
                      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar20 = *(int *)puVar17;
                      }
                      if (iVar5 != 0) {
                        MessageBoxUI::CreateConfirm
                                  (iVar5,uVar12,*(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                   *(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x16));
                        if (*(int *)(iVar19 + 0x94) == 0) {
                          piVar14 = (int *)func_0x00e899f0();
                          goto LAB_001f6a4a;
                        }
                        goto LAB_001f5f88;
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
    else {
      piVar13 = *(int **)(iVar19 + 0x14);
      puVar23 = extraout_r2;
      if (piVar11 == piVar13) {
LAB_001f665e:
        switch(puVar23) {
        case (undefined *)0x0:
          iVar5 = *(int *)(iVar19 + 8);
          iVar20 = 0;
          if (iVar5 != 0) {
            iVar20 = *(int *)(iVar5 + 0x24);
          }
          if (iVar5 != 0 && iVar20 != 0) {
            uVar12 = 0;
code_r0x001f6e56:
            UIManager::SetEnable(iVar20,uVar12,0);
            piVar13 = (int *)(puVar23 + -2);
            switch(puVar23) {
            case (undefined *)0x2:
              goto code_r0x001f6e6e;
            case (undefined *)0x3:
              goto code_r0x001f6e82;
            case (undefined *)0x4:
              goto code_r0x001f6e96;
            case (undefined *)0x5:
              goto code_r0x001f6eaa;
            default:
              goto LAB_001f6004;
            }
          }
          break;
        case (undefined *)0x1:
          iVar5 = *(int *)(iVar19 + 8);
          iVar20 = 0;
          if (iVar5 != 0) {
            iVar20 = *(int *)(iVar5 + 0x24);
          }
          if (iVar5 != 0 && iVar20 != 0) {
            uVar12 = 1;
            goto code_r0x001f6e56;
          }
          break;
        case (undefined *)0x2:
code_r0x001f6e6e:
          iVar20 = *(int *)(iVar19 + 8);
          if (iVar20 != 0) goto LAB_001f6e78;
          break;
        case (undefined *)0x3:
code_r0x001f6e82:
          iVar20 = *(int *)(iVar19 + 8);
          if (iVar20 != 0) {
            uVar12 = 3;
            goto LAB_001f6ebc;
          }
          break;
        case (undefined *)0x4:
code_r0x001f6e96:
          iVar20 = *(int *)(iVar19 + 8);
          if (iVar20 != 0) {
            uVar12 = 8;
            goto LAB_001f6ebc;
          }
          break;
        case (undefined *)0x5:
code_r0x001f6eaa:
          iVar20 = *(int *)(iVar19 + 8);
          if (iVar20 != 0) {
            uVar12 = 0xb;
            goto LAB_001f6ebc;
          }
          break;
        default:
          goto LAB_001f6004;
        }
      }
      else if (piVar11 == *(int **)(iVar19 + 0x2c)) {
        iVar20 = AudioManager::GetInstance(0,0);
        puVar17 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (iVar20 != 0) {
          AudioManager::PlaySound(iVar20,**(undefined4 **)(*(int *)puVar17 + 0x50),0);
          puVar17 = PTR_DAT_0127c380;
          iVar20 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)puVar17;
          }
          *(undefined4 *)(iVar19 + 0x5c) = **(undefined4 **)(iVar20 + 0x50);
          piVar11 = (int *)**(undefined4 **)(*(int *)puVar17 + 0x50);
          *(int **)(iVar19 + 0x70) = piVar11;
          return piVar11;
        }
      }
      else {
        piVar13 = extraout_r3;
        if (piVar11 != *(int **)(iVar19 + 0x48)) {
          if (piVar11 == *(int **)(iVar19 + 0x74)) {
            if (*(char *)(iVar19 + 0x98) == '\0') {
              if (*(int *)(iVar19 + 0x4c) != 0) {
                func_0x00e97d5c(&uStack_40,0xe);
                (*(code *)*puStack_3c)(uStack_40);
LAB_001f6e00:
                iVar20 = AudioManager::GetInstance(0,0);
                puVar17 = PTR_DAT_0127e1d0;
                if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (iVar20 != 0) {
                  piVar11 = (int *)AudioManager::PlaySound
                                             (iVar20,**(undefined4 **)(*(int *)puVar17 + 0x50),0);
                  return piVar11;
                }
              }
            }
            else {
              *(undefined1 *)(iVar19 + 0x98) = 0;
              if (*(int *)(iVar19 + 0x4c) != 0) {
                RoomSearchUI::ResetAllConditions();
                MultiPlayerUI::SetAdvancedBtnText(iVar19);
                if (*(int *)(iVar19 + 0x50) != 0) {
                  UISliderTab::ShowSlider(*(int *)(iVar19 + 0x50),1,0);
                  MultiPlayerUI::RefreshRoomList(iVar19,1);
                  goto LAB_001f6e00;
                }
              }
            }
            goto LAB_001f6308;
          }
          piVar14 = *(int **)(iVar19 + 0x4c);
          puVar23 = extraout_r2;
          if (piVar11 == piVar14) {
LAB_001f6cb0:
            piVar14 = (int *)AudioManager::GetInstance(0,0);
            puVar15 = PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (piVar14 != (int *)0x0) {
              AudioManager::PlaySound(piVar14,**(undefined4 **)(*(int *)puVar15 + 0x50),0);
              if (puVar23 == (undefined *)0x0) {
                *(undefined1 *)(iVar19 + 0x98) = 1;
                MultiPlayerUI::SetAdvancedBtnText(iVar19);
                piVar14 = (int *)PTR_DAT_0127c380;
                iVar20 = *(int *)PTR_DAT_0127c380;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *piVar14;
                }
                *(undefined4 *)(iVar19 + 0x70) = **(undefined4 **)(iVar20 + 0x50);
                *(undefined4 *)(iVar19 + 0x5c) = **(undefined4 **)(*piVar14 + 0x50);
                if (*(int *)(iVar19 + 0x50) == 0) goto LAB_001f6308;
                UISliderTab::ShowSlider(*(int *)(iVar19 + 0x50),0,0);
                MultiPlayerUI::RefreshRoomList(iVar19,1);
              }
              if (*(int *)(iVar19 + 0x4c) != 0) goto LAB_001f5ff4;
              func_0x00e899f0();
LAB_001f6d5e:
              func_0x00e97d5c(&uStack_40,0x1f,puVar15);
              iVar20 = (*(code *)*puStack_3c)(uStack_40,piVar11);
              if (iVar20 != 0) {
                iVar20 = Room::isHasPassword(iVar20,0);
                if (iVar20 == 1) {
                  iVar5 = *(int *)(iVar19 + 8);
                  iVar20 = 0;
                  if (iVar5 != 0) {
                    iVar20 = *(int *)(iVar5 + 0x24);
                  }
                  if ((iVar5 != 0 && iVar20 != 0) &&
                     (UIManager::SetEnable(iVar20,0,0), *(int *)(iVar19 + 0x48) != 0)) {
                    PasswordUI::Init();
                    if (*(int *)(iVar19 + 0x48) != 0) goto LAB_001f5f88;
                    piVar14 = (int *)func_0x00e899f0();
                    goto LAB_001f6db8;
                  }
                }
                else if (*(int *)(iVar19 + 0x58) != 0) {
                  NetLoadingUI::Show(*(int *)(iVar19 + 0x58),5);
                  if (((*(byte *)(*piVar14 + 0xad) & 1) != 0) && (*(int *)(*piVar14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar20 = GameApp::GetInstance(0,0);
                  if (iVar20 != 0) {
                    uVar12 = GameApp::GetUserState(iVar20,0);
                    iVar19 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                    UploadArmorAndBagRequest::_ctor(iVar19,uVar12,0);
                    iVar20 = GameApp::GetInstance(0,0);
                    if ((iVar20 != 0) &&
                       (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 != 0)) {
                      NetworkManager::SendRequest(iVar20,iVar19,0);
                      func_0x00e97d5c(&uStack_40,0x1f,puVar15);
                      iVar20 = (*(code *)*puStack_3c)(uStack_40,piVar11);
                      if (iVar20 != 0) {
                        uStack_60 = Room::getRoomID(iVar20,0);
                        iVar20 = TimeManager::GetInstance(0,0);
                        if (iVar20 != 0) {
                          sVar3 = *(short *)(iVar20 + 0x18);
                          iVar19 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                          puStack_74 = (undefined4 *)0x0;
                          JoinRoomRequest::_ctor(iVar19,uStack_60,puVar23,(int)sVar3);
                          iVar20 = GameApp::GetInstance(0,0);
                          if ((iVar20 != 0) &&
                             (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 != 0)) {
                            NetworkManager::SendRequest(iVar20,iVar19,0);
                            if (((*(byte *)(*piVar13 + 0xad) & 1) != 0) &&
                               (*(int *)(*piVar13 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar5 = Lobby::GetInstance(0,0);
                            func_0x00e97d5c(&uStack_40,0x1f,puVar15);
                            iVar20 = (*(code *)*puStack_3c)(uStack_40,piVar11);
                            if ((iVar20 != 0) && (uVar12 = Room::getRoomID(iVar20,0), iVar5 != 0)) {
LAB_001f7018:
                              piVar11 = (int *)Lobby::SetCurrentRoomID(iVar5,uVar12,0);
                              return piVar11;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LAB_001f6308;
          }
          if (piVar11 == *(int **)(iVar19 + 0x50)) {
LAB_001f6db8:
            puVar17 = PTR_DAT_0127c380;
            if (*(char *)(iVar19 + 0x98) == '\0') {
              uVar12 = *(undefined4 *)(iVar19 + 0x5c);
              iVar20 = *(int *)PTR_DAT_0127c380;
              if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar20 = *(int *)puVar17;
              }
              iVar20 = System.String::op_Inequality(0,uVar12,**(undefined4 **)(iVar20 + 0x50),0);
              if (iVar20 == 1) {
                iVar20 = *(int *)puVar17;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *(int *)puVar17;
                }
                *(undefined4 *)(iVar19 + 0x70) = **(undefined4 **)(iVar20 + 0x50);
                *(undefined4 *)(iVar19 + 0x5c) = **(undefined4 **)(*(int *)puVar17 + 0x50);
                iVar20 = *(int *)(iVar19 + 0x50);
                if (iVar20 == 0) goto LAB_001f7156;
LAB_001f708c:
                UISliderTab::ShowSlider(iVar20,1,0);
code_r0x001f4c6c:
                uVar21 = 1;
                if (cRam0141e454 == '\0') {
                  uVar12 = func_0x00e8e7f8(10);
                  *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
                  uVar12 = func_0x00e8e7f8(1);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar12;
                  uVar12 = func_0x00e8e7f8(0xcd);
                  *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
                  uVar12 = func_0x00e8e7f8(0x3af);
                  *(undefined4 *)PTR_DAT_0127eec8 = uVar12;
                  uVar12 = func_0x00e8e7f8(0x2f6);
                  *(undefined4 *)PTR_DAT_0127edbc = uVar12;
                  uVar12 = func_0x00e8e7f8(0x2fd);
                  cRam0141e454 = '\x01';
                  *(undefined4 *)PTR_DAT_0127eecc = uVar12;
                }
                if ((*(int *)(iVar19 + 0x48) != 0) &&
                   (piVar11 = (int *)UIControl::get_Visible(*(int *)(iVar19 + 0x48),0),
                   piVar11 != (int *)0x0)) {
                  return piVar11;
                }
                if (*(int *)(iVar19 + 0x40) == 0) goto LAB_001f4ff4;
                UIListRoom::SetSelection(*(int *)(iVar19 + 0x40),0xffffffff,0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&puStack_3c,0,0);
                *(undefined4 *)(iVar19 + 0x80) = uStack_34;
                *(ulonglong *)(iVar19 + 0x78) = CONCAT44(ppiStack_38,puStack_3c);
                System.DateTime::get_Now(&uStack_48,0,0);
                *(undefined4 *)(iVar19 + 0x8c) = uStack_40;
                *(ulonglong *)(iVar19 + 0x84) = CONCAT44(iStack_44,uStack_48);
                if ((*(int *)(iVar19 + 0x5c) == 0) ||
                   (iVar20 = System.String::ToLower(*(int *)(iVar19 + 0x5c),0), iVar20 == 0))
                goto LAB_001f4ff4;
                uVar12 = System.String::Trim(iVar20,0);
                puVar17 = PTR_DAT_0127c380;
                iVar20 = *(int *)PTR_DAT_0127c380;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *(int *)puVar17;
                }
                iVar20 = System.String::op_Equality(0,uVar12,**(undefined4 **)(iVar20 + 0x50),0);
                if (iVar20 == 1) {
                  if (*(char *)(iVar19 + 0x98) == '\0') {
                    if (*(int *)(iVar19 + 0x50) == 0) goto LAB_001f4ff4;
                    uVar12 = UISliderTab::GetSelectIndex(*(int *)(iVar19 + 0x50),0);
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar20 = GameApp::GetInstance(0,0);
                    if (((iVar20 == 0) || (iVar20 = GameApp::GetUserState(iVar20,0), iVar20 == 0))
                       || (iVar20 = UserState::GetRank(iVar20,0), iVar20 == 0)) goto LAB_001f4ff4;
                    uVar2 = *(undefined1 *)(iVar20 + 0x10);
                    uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edbc);
                    GetRoomListRequest::_ctor(uVar6,uVar12,uVar2,0);
                    iVar20 = GameApp::GetInstance(0,0);
                    if ((iVar20 == 0) ||
                       (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 == 0))
                    goto LAB_001f4ff4;
                    goto LAB_001f4fd6;
                  }
                  if (*(int *)(iVar19 + 0x4c) == 0) goto LAB_001f4ff4;
                  uVar12 = RoomSearchUI::GetOnlineMode();
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar20 = GameApp::GetInstance(0,0);
                  if ((iVar20 == 0) || (iVar20 = GameApp::GetUserState(iVar20,0), iVar20 == 0))
                  goto LAB_001f4ff4;
                  uVar24 = UserState::GetRank(iVar20,0);
                  iVar20 = (int)((ulonglong)uVar24 >> 0x20);
                  iVar5 = (int)uVar24;
                  if (iVar5 != 0) {
                    iVar20 = *(int *)(iVar19 + 0x4c);
                  }
                  if (iVar5 == 0 || iVar20 == 0) goto LAB_001f4ff4;
                  bVar1 = *(byte *)(iVar5 + 0x10);
                  uVar6 = RoomSearchUI::GetLowerRankID(iVar20);
                  if ((*(int *)(iVar19 + 0x4c) == 0) ||
                     (ppiVar7 = (int **)RoomSearchUI::GetUpperRankID(), *(int *)(iVar19 + 0x4c) == 0
                     )) goto LAB_001f4ff4;
                  ppiStack_4c = ppiVar7;
                  uStack_50 = RoomSearchUI::GetGameMode();
                  if ((*(int *)(iVar19 + 0x4c) == 0) ||
                     (puVar8 = (undefined4 *)RoomSearchUI::GetWinCondition(),
                     *(int *)(iVar19 + 0x4c) == 0)) goto LAB_001f4ff4;
                  uStack_5c = uVar6;
                  uStack_58 = (uint)bVar1;
                  uStack_54 = uVar12;
                  uVar12 = RoomSearchUI::GetWinValue();
                  if (*(int *)(iVar19 + 0x4c) == 0) goto LAB_001f4ff4;
                  uStack_60 = 1;
                  uVar6 = RoomSearchUI::GetIsBalance();
                  if (*(int *)(iVar19 + 0x4c) == 0) goto LAB_001f4ff4;
                  uVar9 = RoomSearchUI::GetPlayerNumber();
                  uVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eec8);
                  ppiStack_7c = ppiStack_4c;
                  uStack_78 = uStack_50;
                  uStack_64 = 0;
                  puStack_74 = puVar8;
                  uStack_70 = uVar12;
                  uStack_6c = uVar6;
                  uStack_68 = uVar9;
                  SearchRoomAdvancedRequest::_ctor(uVar10,uStack_54,uStack_58,uStack_5c);
                  iVar20 = GameApp::GetInstance(0,0);
                  if ((iVar20 == 0) || (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 == 0))
                  goto LAB_001f4ff4;
                  piVar11 = (int *)NetworkManager::SendRequest(iVar20,uVar10,0);
                  uVar21 = uStack_60;
                }
                else {
                  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eecc);
                  SearchRoomRequest::_ctor(uVar6,uVar12,0);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar20 = GameApp::GetInstance(0,0);
                  if ((iVar20 == 0) || (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 == 0))
                  goto LAB_001f4ff4;
LAB_001f4fd6:
                  piVar11 = (int *)NetworkManager::SendRequest(iVar20,uVar6,0);
                }
                if (uVar21 == 1) {
                  if (*(int *)(iVar19 + 0x58) == 0) {
LAB_001f4ff4:
                    iVar19 = func_0x00e899f0();
                    iVar19 = *(int *)(iVar19 + 0x6c);
                    if (iVar19 == 0) {
                      iVar19 = func_0x00e899f0();
                    }
                    return (int *)(uint)*(byte *)(iVar19 + 0x50);
                  }
                  piVar11 = (int *)NetLoadingUI::Show(*(int *)(iVar19 + 0x58),5);
                }
                return piVar11;
              }
              if (*(int *)(iVar19 + 0x50) != 0) {
                piVar11 = (int *)UISliderTab::GetSelectIndex(*(int *)(iVar19 + 0x50),0);
                if (piVar11 == (int *)(uint)*(byte *)(iVar19 + 0x54)) {
                  return piVar11;
                }
                if (*(int *)(iVar19 + 0x50) != 0) {
                  uVar2 = UISliderTab::GetSelectIndex(*(int *)(iVar19 + 0x50),0);
                  *(undefined1 *)(iVar19 + 0x54) = uVar2;
                  goto code_r0x001f4c6c;
                }
              }
            }
            else {
              *(undefined1 *)(iVar19 + 0x98) = 0;
              if (piVar14 != (int *)0x0) {
                RoomSearchUI::ResetAllConditions();
                MultiPlayerUI::SetAdvancedBtnText(iVar19);
                iVar20 = *(int *)(iVar19 + 0x50);
                if (iVar20 != 0) goto LAB_001f708c;
              }
            }
            goto LAB_001f6308;
          }
          piVar13 = *(int **)(iVar19 + 0x94);
          if (piVar11 != piVar13) {
            return piVar14;
          }
          if (piVar13 == (int *)0x0) goto LAB_001f6308;
          bVar1 = *(byte *)(piVar13 + 0x13);
          piVar11 = *(int **)PTR_DAT_0127e7f0;
          if (((*(byte *)((int)piVar11 + 0xad) & 1) != 0) && (piVar11[0x18] == 0)) {
            func_0x00e97f1c();
            piVar11 = *(int **)puVar17;
          }
          iVar20 = piVar11[0x14];
          if ((int *)(uint)bVar1 == (int *)(uint)*(byte *)(iVar20 + 0x16)) {
            if (extraout_r2 != (undefined *)0x9) {
              return piVar11;
            }
            if (*(int *)(iVar19 + 0x94) == 0) {
              func_0x00e899f0();
              goto LAB_001f5ed0;
            }
            goto LAB_001f5ff4;
          }
          if (((*(byte *)((int)piVar11 + 0xad) & 1) != 0) && (piVar11[0x18] == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)(*(int *)puVar17 + 0x50);
          }
          piVar11 = (int *)(uint)*(byte *)(iVar20 + 0x20);
          if ((int *)(uint)bVar1 != piVar11) {
            return piVar11;
          }
          if (extraout_r2 == (undefined *)0x9) {
            if (*(int *)(iVar19 + 0x94) != 0) goto LAB_001f5ff4;
LAB_001f714e:
            func_0x00e899f0();
            goto LAB_001f7152;
          }
          if (extraout_r2 != (undefined *)0xa) {
            return piVar11;
          }
          UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f0e0,0);
          if (*(int *)(iVar19 + 0x94) == 0) goto LAB_001f6308;
          func_0x00e97d5c(&uStack_40,0xd);
          (*(code *)*puStack_3c)(uStack_40);
          iVar20 = *(int *)(iVar19 + 8);
          if (iVar20 == 0) goto LAB_001f714e;
LAB_001f6e78:
          uVar12 = 4;
LAB_001f6ebc:
          uStack_70 = 0;
          puStack_74 = (undefined4 *)0x0;
          piVar11 = (int *)UIStateManager::FrGoToPhase(iVar20,uVar12,0,0);
          return piVar11;
        }
        iVar5 = *(int *)(iVar19 + 8);
        iVar20 = 0;
        if (iVar5 != 0) {
          iVar20 = *(int *)(iVar5 + 0x24);
        }
        if (iVar5 != 0 && iVar20 != 0) {
          piVar14 = (int *)UIManager::SetEnable(iVar20,1,0);
          if (extraout_r2 == (undefined *)0x1) {
            if (*(int *)(iVar19 + 0x48) != 0) goto LAB_001f5ff4;
            func_0x00e899f0();
            puVar23 = (undefined *)0x1;
LAB_001f679c:
            if (*(int *)(iVar19 + 0x58) != 0) {
              NetLoadingUI::Show(*(int *)(iVar19 + 0x58),5);
              if (((*(byte *)(*piVar11 + 0xad) & 1) != 0) && (*(int *)(*piVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar20 = GameApp::GetInstance(0,0);
              if (iVar20 != 0) {
                uVar12 = GameApp::GetUserState(iVar20,0);
                uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                UploadArmorAndBagRequest::_ctor(uVar6,uVar12,0);
                iVar20 = GameApp::GetInstance(0,0);
                if ((iVar20 != 0) && (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 != 0)) {
                  NetworkManager::SendRequest(iVar20,uVar6,0);
                  if (*(int *)(iVar19 + 0x40) != 0) {
                    uVar12 = *(undefined4 *)(*(int *)(iVar19 + 0x40) + 0x58);
                    func_0x00e97d5c(&uStack_40,0x1f,pcVar22);
                    iVar20 = (*(code *)*puStack_3c)(uStack_40,uVar12);
                    if (iVar20 != 0) {
                      uStack_60 = Room::getRoomID(iVar20,0);
                      iVar20 = TimeManager::GetInstance(0,0);
                      if (iVar20 != 0) {
                        sVar3 = *(short *)(iVar20 + 0x18);
                        uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                        puStack_74 = (undefined4 *)0x0;
                        JoinRoomRequest::_ctor(uVar12,uStack_60,puVar23,(int)sVar3);
                        iVar20 = GameApp::GetInstance(0,0);
                        if ((iVar20 != 0) &&
                           (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 != 0)) {
                          NetworkManager::SendRequest(iVar20,uVar12,0);
                          if (((*(byte *)(*piVar13 + 0xad) & 1) != 0) &&
                             (*(int *)(*piVar13 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar20 = Lobby::GetInstance(0,0);
                          if (*(int *)(iVar19 + 0x40) != 0) {
                            uVar12 = *(undefined4 *)(*(int *)(iVar19 + 0x40) + 0x58);
                            func_0x00e97d5c(&uStack_40,0x1f,pcVar22);
                            iVar5 = (*(code *)*puStack_3c)(uStack_40,uVar12);
                            if ((iVar5 != 0) && (uVar12 = Room::getRoomID(iVar5,0), iVar20 != 0)) {
                              Lobby::SetCurrentRoomID(iVar20,uVar12,0);
                              iVar20 = Lobby::GetInstance(0,0);
                              if (*(int *)(iVar19 + 0x40) != 0) {
                                uVar12 = *(undefined4 *)(*(int *)(iVar19 + 0x40) + 0x58);
                                func_0x00e97d5c(&uStack_40,0x1f,pcVar22);
                                iVar5 = (*(code *)*puStack_3c)(uStack_40,uVar12);
                                if ((iVar5 != 0) && (uVar12 = Room::getMapID(iVar5,0), iVar20 != 0))
                                {
                                  piVar11 = (int *)Lobby::SetCurrentRoomMapID(iVar20,uVar12,0);
                                  return piVar11;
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
          else {
LAB_001f6a4a:
            puVar17 = PTR_DAT_0127cbe4;
            if (puVar23 != (undefined *)0x0) {
              return piVar14;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar20 = Lobby::GetInstance(0,0);
            if (iVar20 != 0) {
              iVar20 = Lobby::GetRoomList(iVar20,0);
              if (*(int *)(iVar19 + 0x40) != 0) {
                iVar5 = *(int *)(*(int *)(iVar19 + 0x40) + 0x58);
                if (iVar5 == -1) {
LAB_001f6ec8:
                  if (*(int *)(iVar19 + 0x48) != 0) {
                    piVar11 = (int *)PasswordUI::ShowErrorMsg();
                    return piVar11;
                  }
                }
                else if (iVar20 != 0) {
                  func_0x00e97d5c(&uStack_40,0x14,iVar20);
                  iVar18 = (*(code *)*puStack_3c)(uStack_40);
                  if (iVar18 <= iVar5) goto LAB_001f6ec8;
                  if (*(int *)(iVar19 + 0x40) != 0) {
                    uVar12 = *(undefined4 *)(*(int *)(iVar19 + 0x40) + 0x58);
                    iVar18 = *(int *)(iVar19 + 0x48);
                    func_0x00e97d5c(&uStack_40,0x1f,iVar20);
                    iVar5 = (*(code *)*puStack_3c)(uStack_40,uVar12);
                    if ((iVar5 != 0) && (sVar3 = Room::getRoomPassword(iVar5,0), iVar18 != 0)) {
                      sVar4 = PasswordUI::PasswordToShort(iVar18);
                      if (sVar4 != sVar3) goto LAB_001f6ec8;
                      if (*(int *)(iVar19 + 0x48) != 0) {
                        func_0x00e97d5c(&uStack_40,0xd);
                        (*(code *)*puStack_3c)(uStack_40);
                        if (*(int *)(iVar19 + 0x58) != 0) {
                          NetLoadingUI::Show(*(int *)(iVar19 + 0x58),5);
                          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar5 = GameApp::GetInstance(0,0);
                          if (iVar5 != 0) {
                            uVar12 = GameApp::GetUserState(iVar5,0);
                            uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                            UploadArmorAndBagRequest::_ctor(uVar6,uVar12,0);
                            iVar5 = GameApp::GetInstance(0,0);
                            if ((iVar5 != 0) &&
                               (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0)) {
                              NetworkManager::SendRequest(iVar5,uVar6,0);
                              iVar5 = GameApp::GetInstance(0,0);
                              if ((iVar5 != 0) &&
                                 (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) {
                                uVar24 = UserState::GetRank(iVar5,0);
                                iVar5 = (int)((ulonglong)uVar24 >> 0x20);
                                iVar18 = (int)uVar24;
                                if (iVar18 != 0) {
                                  iVar5 = *(int *)(iVar19 + 0x40);
                                }
                                if (iVar18 != 0 && iVar5 != 0) {
                                  uStack_60 = (uint)*(byte *)(iVar18 + 0x10);
                                  uVar12 = *(undefined4 *)(iVar5 + 0x58);
                                  func_0x00e97d5c(&uStack_40,0x1f,iVar20);
                                  iVar5 = (*(code *)*puStack_3c)(uStack_40,uVar12);
                                  if (iVar5 != 0) {
                                    piVar13 = (int *)Room::getRoomID(iVar5,0);
                                    iVar5 = TimeManager::GetInstance(0,0);
                                    if (iVar5 != 0) {
                                      sVar3 = *(short *)(iVar5 + 0x18);
                                      uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                                      puStack_74 = (undefined4 *)0x0;
                                      JoinRoomRequest::_ctor(uVar12,piVar13,uStack_60,(int)sVar3);
                                      iVar5 = GameApp::GetInstance(0,0);
                                      if ((iVar5 != 0) &&
                                         (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0))
                                      {
                                        NetworkManager::SendRequest(iVar5,uVar12,0);
                                        iVar5 = *(int *)puVar17;
                                        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar5 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        iVar5 = Lobby::GetInstance(0,0);
                                        if (*(int *)(iVar19 + 0x40) != 0) {
                                          piVar11 = *(int **)(*(int *)(iVar19 + 0x40) + 0x58);
                                          func_0x00e97d5c(&uStack_40,0x1f,iVar20);
                                          iVar20 = (*(code *)*puStack_3c)(uStack_40,piVar11);
                                          if (iVar20 != 0) {
                                            uVar12 = Room::getRoomID(iVar20,0);
                                            if (iVar5 != 0) goto LAB_001f7018;
                                            func_0x00e899f0(uVar12,uVar12);
                                            puVar23 = puVar17;
                                            goto LAB_001f6cb0;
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
              }
            }
          }
        }
      }
    }
  }
LAB_001f6308:
  do {
    func_0x00e899f0();
LAB_001f630c:
    iVar20 = AudioManager::GetInstance(0,0);
    puVar17 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
  } while (iVar20 == 0);
  AudioManager::PlaySound(iVar20,**(undefined4 **)(*(int *)puVar17 + 0x50),0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_54,0,0);
  System.DateTime::op_Subtraction(&uStack_5c,0,uStack_54,uStack_50);
  dVar25 = (double)System.TimeSpan::get_TotalSeconds(&uStack_48,0);
  piVar13 = SUB84(dVar25,0);
  if (1.0 <= dVar25) {
    piVar13 = (int *)MultiPlayerUI::RefreshRoomList(iVar19,1);
  }
LAB_001f6004:
  return piVar13;
}



// void MultiMenuScript__StartGame (MultiMenuScript_o* __this, int32_t mapId, const MethodInfo* method);
// RVA 0x228750

void MultiMenuScript::StartGame(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int aiStack_28 [3];
  undefined4 *puStack_1c;
  
  if (cRam0141e85c == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x511);
    *(undefined4 *)PTR_DAT_0127f21c = uVar2;
    uVar2 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar2;
    uVar2 = func_0x00e8f1d0(0x32c);
    cRam0141e85c = '\x01';
    *(undefined4 *)PTR_DAT_0127e4c0 = uVar2;
  }
  func_0x00e97d5c(aiStack_28 + 2,7,param_1);
  (*(code *)*puStack_1c)(aiStack_28[2]);
  puVar1 = PTR_DAT_0127cb44;
  iVar3 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  iVar5 = *(int *)(iVar3 + 0x50);
  iVar4 = *(int *)(iVar5 + 0x50);
  if (iVar4 == param_2) {
    iVar3 = 3;
  }
  else {
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      iVar5 = *(int *)(iVar3 + 0x50);
      iVar4 = *(int *)(iVar5 + 0x50);
    }
    if (iVar4 + 1 == param_2) {
      iVar3 = 5;
    }
    else {
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
        iVar5 = *(int *)(iVar3 + 0x50);
        iVar4 = *(int *)(iVar5 + 0x50);
      }
      if (iVar4 + 2 == param_2) {
        iVar3 = 4;
      }
      else {
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar1;
          iVar5 = *(int *)(iVar3 + 0x50);
          iVar4 = *(int *)(iVar5 + 0x50);
        }
        if (iVar4 + 3 == param_2) {
          iVar3 = 6;
        }
        else {
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *(int *)puVar1;
            iVar5 = *(int *)(iVar3 + 0x50);
            iVar4 = *(int *)(iVar5 + 0x50);
          }
          if (iVar4 + 4 == param_2) {
            iVar3 = 7;
          }
          else {
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *(int *)puVar1;
              iVar5 = *(int *)(iVar3 + 0x50);
              iVar4 = *(int *)(iVar5 + 0x50);
            }
            if (iVar4 + 5 == param_2) {
              aiStack_28[1] = 7;
              uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,aiStack_28 + 1);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f21c,uVar2,0);
              UnityEngine.Debug::Log(0,uVar2,0);
              iVar3 = 8;
            }
            else {
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar3 = *(int *)puVar1;
                iVar5 = *(int *)(iVar3 + 0x50);
                iVar4 = *(int *)(iVar5 + 0x50);
              }
              iVar5 = *(int *)(iVar5 + 0x60);
              if (iVar5 + iVar4 == param_2) {
                iVar3 = 0xd;
              }
              else {
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar3 = *(int *)puVar1;
                  iVar4 = *(int *)(*(int *)(iVar3 + 0x50) + 0x50);
                  iVar5 = *(int *)(*(int *)(iVar3 + 0x50) + 0x60);
                }
                if (iVar4 + iVar5 + 1 == param_2) {
                  iVar3 = 0xe;
                }
                else {
                  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar3 = *(int *)puVar1;
                    iVar4 = *(int *)(*(int *)(iVar3 + 0x50) + 0x50);
                    iVar5 = *(int *)(*(int *)(iVar3 + 0x50) + 0x60);
                  }
                  if (iVar4 + iVar5 + 2 == param_2) {
                    iVar3 = 0xf;
                  }
                  else {
                    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar3 = *(int *)puVar1;
                      iVar4 = *(int *)(*(int *)(iVar3 + 0x50) + 0x50);
                      iVar5 = *(int *)(*(int *)(iVar3 + 0x50) + 0x60);
                    }
                    if (iVar4 + iVar5 + 3 == param_2) {
                      iVar3 = 0x10;
                    }
                    else {
                      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar3 = *(int *)puVar1;
                        iVar4 = *(int *)(*(int *)(iVar3 + 0x50) + 0x50);
                        iVar5 = *(int *)(*(int *)(iVar3 + 0x50) + 0x60);
                      }
                      if (iVar4 + iVar5 + 4 == param_2) {
                        iVar3 = 0x11;
                      }
                      else {
                        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar3 = *(int *)puVar1;
                          iVar4 = *(int *)(*(int *)(iVar3 + 0x50) + 0x50);
                          iVar5 = *(int *)(*(int *)(iVar3 + 0x50) + 0x60);
                        }
                        if (iVar4 + iVar5 + 5 == param_2) {
                          iVar3 = 0x12;
                        }
                        else {
                          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar3 = *(int *)puVar1;
                            iVar4 = *(int *)(*(int *)(iVar3 + 0x50) + 0x50);
                            iVar5 = *(int *)(*(int *)(iVar3 + 0x50) + 0x60);
                          }
                          if (iVar4 + iVar5 + 6 == param_2) {
                            iVar3 = 0x13;
                          }
                          else {
                            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar3 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar3 = *(int *)puVar1;
                              iVar4 = *(int *)(*(int *)(iVar3 + 0x50) + 0x50);
                              iVar5 = *(int *)(*(int *)(iVar3 + 0x50) + 0x60);
                            }
                            if (iVar4 + iVar5 + 7 == param_2) {
                              iVar3 = 0x14;
                            }
                            else {
                              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar3 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar4 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x50);
                                iVar5 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x60);
                              }
                              iVar3 = param_2 + 1;
                              if (iVar4 + iVar5 + 8 == param_2) {
                                iVar3 = 0x15;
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
  }
  uVar2 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  iVar4 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
  if (iVar4 == 1) {
    UnityEngine.Object::DestroyObject(0,uVar2,0);
  }
  aiStack_28[0] = iVar3;
  uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,aiStack_28);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127e4c0,uVar2,0);
  UnityEngine.Application::LoadLevel(0,uVar2,0);
  return;
}



// void MultiMenuScript__SetRoomList (MultiMenuScript_o* __this, System_Collections_Generic_List_Room__o* roomList, uint8_t recommendRoomNumber, const MethodInfo* method);
// RVA 0x228b24

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint MultiMenuScript::SetRoomList(char *param_1,char *param_2,char **param_3)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined1 uVar15;
  char *pcVar16;
  uint extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  char *pcVar17;
  char *pcVar18;
  undefined4 *unaff_r5;
  undefined4 uVar19;
  char *pcVar20;
  char *unaff_r10;
  char *unaff_r11;
  char **ppcVar21;
  code *pcVar22;
  double *pdVar23;
  char **ppcVar24;
  uint in_fpscr;
  double dVar25;
  double dVar26;
  undefined8 uVar27;
  ulonglong uVar28;
  undefined8 uVar29;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  char *pcStack_90;
  undefined4 *puStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  char *pcStack_80;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  char **ppcStack_50;
  undefined8 uStack_4c;
  char *pcStack_44;
  char **ppcStack_40;
  char *pcStack_3c;
  char *pcStack_38;
  char *pcStack_34;
  char *pcStack_30;
  char *pcStack_2c;
  code *pcStack_28;
  char *pcStack_24;
  undefined4 uStack_20;
  
  if (cRam0141e860 == '\x01') {
    iVar13 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar13 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar13;
    cRam0141e860 = '\x01';
  }
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar13 = Lobby::GetInstance(0,0);
  if (iVar13 != 0) {
    Lobby::SetupRoomList(iVar13,param_2,0);
    uVar14 = UIStateManager::FrGetCurrentPhase(param_1,0);
    if (uVar14 != 9) {
      return uVar14;
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      MultiPlayerUI::HideNetLoading();
      iVar13 = *(int *)(param_1 + 0x38);
      if (iVar13 != 0) {
        pcVar17 = &cRam0141e450;
        if (cRam0141e450 == '\0') {
          uVar7 = func_0x00e8e7f8(0xdc);
          *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
          uVar7 = func_0x00e8e7f8(0x3ae);
          *(undefined4 *)PTR_DAT_0127efb4 = uVar7;
          uVar7 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
          uVar7 = func_0x00e8e7f8(0x148);
          *(undefined4 *)PTR_DAT_0127d224 = uVar7;
          uVar7 = func_0x00e8e7f8(0x378);
          *(undefined4 *)PTR_DAT_0127d324 = uVar7;
          uVar7 = func_0x00e8e864(0x800001d8);
          *(undefined4 *)PTR_DAT_0127d2e4 = uVar7;
          cRam0141e450 = '\x01';
        }
        iVar8 = Res2DManager::GetInstance(0,0);
        if (iVar8 != 0) {
          pcVar17 = *(char **)(iVar8 + 0x1c);
        }
        if (iVar8 != 0 && pcVar17 != (char *)0x0) {
          if (*(uint *)(pcVar17 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar14 = 0;
          if (*(int *)(iVar13 + 0x40) != 0) {
            uVar7 = *(undefined4 *)(pcVar17 + 0x20);
            UIListRoom::ClearRoomList(*(int *)(iVar13 + 0x40),0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar8 = Lobby::GetInstance(0,0);
            if (iVar8 == 0) goto LAB_001f23a4;
            puStack_78 = (undefined4 *)Lobby::GetRoomList(iVar8,0);
            puVar6 = PTR_DAT_0127efb4;
            puVar5 = PTR_DAT_0127d3a0;
            puVar4 = PTR_DAT_0127d324;
            puVar3 = PTR_DAT_0127d2e4;
            puVar2 = PTR_DAT_0127d224;
            iVar8 = 0;
            do {
              uVar19 = *(undefined4 *)(iVar13 + 0x40);
              iVar9 = func_0x00e919f4(*(undefined4 *)puVar6);
              UIListRoom.UIRoomIcon::_ctor(iVar9,uVar19,0);
              iVar10 = func_0x00e919f4(*(undefined4 *)puVar5);
              UIImage::_ctor(iVar10,0);
              if (iVar9 != 0) {
                *(int *)(iVar9 + 0x3c) = iVar10;
              }
              if (iVar9 == 0 || iVar10 == 0) goto LAB_001f23a4;
              unaff_r5 = (undefined4 *)0x0;
              pcStack_80 = (char *)0x0;
              UIImage::AddObject(iVar10,uVar7,0,iVar8 + 8);
              iVar10 = *(int *)(iVar9 + 0x3c);
              if (iVar10 == 0) goto LAB_001f23a4;
              UIImage::GetObjectRect(&pcStack_38,iVar10,0);
              pcStack_80 = pcStack_2c;
              uStack_7c = 0;
              UIImage::set_Rect(iVar10,pcStack_38,pcStack_34,pcStack_30);
              uVar19 = func_0x00e919f4(*(undefined4 *)puVar5);
              UIImage::_ctor(uVar19,0);
              *(undefined4 *)(iVar9 + 0x40) = uVar19;
              uVar19 = func_0x00e919f4(*(undefined4 *)puVar5);
              UIImage::_ctor(uVar19,0);
              *(undefined4 *)(iVar9 + 0x44) = uVar19;
              uVar19 = func_0x00e919f4(*(undefined4 *)puVar2);
              FrUIText::_ctor(uVar19,0);
              *(undefined4 *)(iVar9 + 100) = uVar19;
              uVar19 = func_0x00e919f4(*(undefined4 *)puVar2);
              FrUIText::_ctor(uVar19,0);
              *(undefined4 *)(iVar9 + 0x60) = uVar19;
              uVar19 = func_0x00e919f4(*(undefined4 *)puVar2);
              FrUIText::_ctor(uVar19,0);
              *(undefined4 *)(iVar9 + 0x68) = uVar19;
              uVar19 = func_0x00e919f4(*(undefined4 *)puVar5);
              UIImage::_ctor(uVar19,0);
              *(undefined4 *)(iVar9 + 0x48) = uVar19;
              uVar19 = func_0x00e919f4(*(undefined4 *)puVar5);
              UIImage::_ctor(uVar19,0);
              *(undefined4 *)(iVar9 + 0x78) = uVar19;
              uVar19 = func_0x00e919f4(*(undefined4 *)puVar5);
              UIImage::_ctor(uVar19,0);
              *(undefined4 *)(iVar9 + 0x70) = uVar19;
              uVar19 = func_0x00e919f4(*(undefined4 *)puVar4);
              System.Collections.Generic.List<Cookie>::_ctor(uVar19,*(undefined4 *)puVar3);
              *(undefined4 *)(iVar9 + 0x74) = uVar19;
              UIControl::set_Id(iVar9,iVar8,0);
              pcVar17 = puVar2;
              if (*(int *)(iVar9 + 0x3c) == 0) goto LAB_001f23a4;
              UIImage::get_Rect((int)&uStack_4c + 4,*(int *)(iVar9 + 0x3c),0);
              pcStack_80 = pcStack_3c;
              uStack_7c = 0;
              UIControl::set_Rect(iVar9,uStack_4c._4_4_,pcStack_44,ppcStack_40);
              if (iVar8 < (int)param_3) {
                iVar10 = func_0x00e919f4(*(undefined4 *)puVar5);
                UIImage::_ctor(iVar10,0);
                *(int *)(iVar9 + 0x7c) = iVar10;
                if (iVar10 == 0) goto LAB_001f23a4;
                pcVar17 = (char *)0x0;
                pcStack_80 = (char *)0x0;
                UIImage::AddObject(iVar10,uVar7,0,0x29);
                iVar10 = *(int *)(iVar9 + 0x7c);
                UIControl::get_Rect(&uStack_58,iVar9,0);
                if (iVar10 == 0) goto LAB_001f23a4;
                pcStack_80 = (char *)uStack_4c;
                uStack_7c = 0;
                UIImage::set_Rect(iVar10,uStack_58,puStack_54,ppcStack_50);
              }
              else {
                *(undefined4 *)(iVar9 + 0x7c) = 0;
              }
              pcVar17 = (char *)0x0;
              if (*(int *)(iVar13 + 0x40) == 0) goto LAB_001f23a4;
              func_0x00e97d5c(&pcStack_28,0x11);
              (**(code **)pcStack_24)(pcStack_28,iVar9);
              unaff_r5 = puStack_78;
              if (puStack_78 == (undefined4 *)0x0) goto LAB_001f23a4;
              func_0x00e97d5c(&pcStack_28,0x14,puStack_78);
              uVar14 = (**(code **)pcStack_24)(pcStack_28);
              if (iVar8 < (int)uVar14) {
                iVar9 = *(int *)(iVar13 + 0x40);
                func_0x00e97d5c(&pcStack_28,0x1f,unaff_r5);
                uVar19 = (**(code **)pcStack_24)(pcStack_28,iVar8);
                if (iVar9 == 0) goto LAB_001f23a4;
                pcStack_80 = (char *)0x0;
                uVar14 = UIListRoom::SetRoomTexture(iVar9,iVar8,uVar7,uVar19);
              }
              iVar8 = iVar8 + 1;
            } while (iVar8 < 5);
          }
          return uVar14;
        }
LAB_001f23a4:
        uVar27 = func_0x00e899f0();
        uStack_84 = 0x1f23a9;
        pcStack_90 = pcVar17;
        puStack_8c = unaff_r5;
        iStack_88 = (int)register0x00000054 + -8;
        uVar14 = UIPanelX::_ctor((int)uVar27,0);
        *(int *)((int)uVar27 + 0x3c) = (int)((ulonglong)uVar27 >> 0x20);
        return uVar14;
      }
    }
  }
  pcVar17 = (char *)func_0x00e899f0();
  ppcVar21 = &pcStack_24;
  pcStack_24 = &cRam0141e860;
  uStack_20 = (char *)((int)register0x00000054 + -8);
  uVar14 = UIStateManager::FrGetCurrentPhase(pcVar17,0);
  if (uVar14 != 0xc) {
    return uVar14;
  }
  iVar13 = *(int *)(pcVar17 + 0x3c);
  if (iVar13 == 0) {
    uVar27 = func_0x00e899f0();
    iVar13 = (int)uVar27;
    pcStack_28 = SetRoomData + 1;
    pcStack_38 = pcVar17;
    pcStack_34 = param_1;
    pcStack_30 = param_2;
    pcStack_2c = (char *)&uStack_20;
    if (cRam0141e864 == '\x01') {
      iVar8 = *(int *)PTR_DAT_0127cbe4;
    }
    else {
      iVar8 = func_0x00e8e7f8(0xdc);
      *(int *)PTR_DAT_0127cbe4 = iVar8;
      cRam0141e864 = '\x01';
    }
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = Lobby::GetInstance(0,0);
    if (iVar8 != 0) {
      Lobby::SetCurrentRoom(iVar8,(int)((ulonglong)uVar27 >> 0x20),0);
      uVar14 = UIStateManager::FrGetCurrentPhase(iVar13,0);
      if (uVar14 != 0xc) {
        return uVar14;
      }
      if (*(int *)(iVar13 + 0x3c) != 0) {
        ReadyGameMasterUI::ResetUIPlayer();
        iVar13 = *(int *)(iVar13 + 0x3c);
        if (iVar13 != 0) {
          pcVar17 = pcStack_38;
          param_1 = pcStack_34;
          param_2 = pcStack_30;
          pcVar11 = pcStack_2c;
          pcVar22 = pcStack_28;
          goto ReadyGameMasterUI_HideNetLoading;
        }
      }
    }
    uVar29 = func_0x00e899f0();
    iVar13 = (int)uVar29;
    pcStack_3c = (char *)0x22cc77;
    pcStack_44 = &cRam0141e864;
    uVar14 = (uint)bRam0141e868;
    ppcStack_50 = param_3;
    ppcStack_40 = &pcStack_2c;
    uStack_4c = uVar27;
    if (uVar14 == 0) {
      uVar7 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar7;
      uVar14 = 1;
      bRam0141e868 = 1;
    }
    puVar2 = PTR_DAT_0127e7f0;
    iVar8 = *(int *)(iVar13 + 100);
    if ((int)((ulonglong)uVar29 >> 0x20) != iVar8) {
      return uVar14;
    }
    if (iVar8 != 0) {
      bVar1 = *(byte *)(iVar8 + 0x4c);
      iVar8 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar2;
      }
      puVar2 = PTR_DAT_0127cb14;
      uVar14 = (uint)*(byte *)(*(int *)(iVar8 + 0x50) + 8);
      if (bVar1 != uVar14 || extraout_r2_01 != 9) {
        return uVar14;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = GameApp::GetInstance(0,0);
      if (iVar8 != 0) {
        iVar8 = GameApp::GetNetworkManager(iVar8,0);
        *(int *)(iVar13 + 0x34) = iVar8;
        if (iVar8 != 0) {
          NetworkManager::CloseConnection(iVar8,0);
          if (*(int *)(iVar13 + 0x34) == 0) goto LAB_0022cdee;
          NetworkManager::set_IsDisplayErrorBox(*(int *)(iVar13 + 0x34),0,0);
        }
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar8 = GameApp::GetInstance(0,0);
        if (iVar8 != 0) {
          iVar8 = GameApp::GetNetworkManagerIAP(iVar8,0);
          if (iVar8 != 0) {
            NetworkManager::CloseConnection(iVar8,0);
            NetworkManager::set_IsDisplayErrorBox(iVar8,0,0);
          }
          if (*(int *)(iVar13 + 100) != 0) {
            func_0x00e97d5c(&uStack_58,0xd);
            (*(code *)*puStack_54)(uStack_58);
            func_0x00e97d5c(&uStack_58,7,iVar13);
            (*(code *)*puStack_54)(uStack_58);
            uVar14 = UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e700,0);
            return uVar14;
          }
        }
      }
    }
LAB_0022cdee:
    iVar13 = func_0x00e899f0();
    pcVar17 = &cRam0141e86c;
    if (cRam0141e86c == '\0') {
      uVar7 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
      uVar7 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
      cRam0141e86c = '\x01';
    }
    iVar8 = Res2DManager::GetInstance(0,0);
    if (iVar8 != 0) {
      Res2DManager::FreeUI(iVar8,0xe,1,0);
      iVar8 = Res2DManager::GetInstance(0,0);
      if (iVar8 != 0) {
        Res2DManager::FreeUI(iVar8,4,1,0);
        iVar8 = Res2DManager::GetInstance(0,0);
        if (iVar8 != 0) {
          Res2DManager::FreeUI(iVar8,5,1,0);
          iVar8 = Res2DManager::GetInstance(0,0);
          if (iVar8 != 0) {
            Res2DManager::FreeUI(iVar8,6,1,0);
            iVar8 = Res2DManager::GetInstance(0,0);
            if (iVar8 != 0) {
              Res2DManager::FreeUI(iVar8,7,1,0);
              iVar8 = Res2DManager::GetInstance(0,0);
              if (iVar8 != 0) {
                Res2DManager::FreeUI(iVar8,8,1,0);
                iVar8 = Res2DManager::GetInstance(0,0);
                if (iVar8 != 0) {
                  Res2DManager::FreeUI(iVar8,0x11,1,0);
                  iVar8 = Res2DManager::GetInstance(0,0);
                  if (iVar8 != 0) {
                    Res2DManager::FreeUI(iVar8,0x15,1,0);
                    iVar8 = Res2DManager::GetInstance(0,0);
                    if (iVar8 != 0) {
                      Res2DManager::FreeUI(iVar8,0x1b,1,0);
                      if (*(int *)(iVar13 + 0x24) != 0) {
                        UIManager::Destory(*(int *)(iVar13 + 0x24),0);
                        if (*(int *)(iVar13 + 0x24) != 0) {
                          UIManager::RemoveAll(*(int *)(iVar13 + 0x24),0);
                          iVar8 = UnityEngine.Object::op_Inequality
                                            (0,*(undefined4 *)(iVar13 + 0x28),0,0);
                          if (iVar8 == 1) {
                            if (*(int *)(iVar13 + 0x28) == 0) goto LAB_0022d04e;
                            UIManager::Destory(*(int *)(iVar13 + 0x28),0);
                            if (*(int *)(iVar13 + 0x28) == 0) goto LAB_0022d04e;
                            UIManager::RemoveAll(*(int *)(iVar13 + 0x28),0);
                          }
                          iVar8 = Res2DManager::GetInstance(0,0);
                          if (iVar8 != 0) {
                            pcVar17 = *(char **)(iVar8 + 0x1c);
                          }
                          if (iVar8 != 0 && pcVar17 != (char *)0x0) {
                            if (*(uint *)(pcVar17 + 0xc) < 0x17) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            uVar7 = *(undefined4 *)(pcVar17 + 0x68);
                            iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                            UIImage::_ctor(iVar8,0);
                            if (iVar8 != 0) {
                              UIImage::AddObject(iVar8,uVar7,0,0);
                              UIImage::GetObjectRect(&puStack_8c,iVar8,0);
                              UIImage::set_Rect(iVar8,puStack_8c,iStack_88,uStack_84);
                              UnityEngine.Color::get_black(&uStack_9c,0,0);
                              UIImage::SetColor(iVar8,uStack_9c,uStack_98,uStack_94);
                              puVar2 = PTR_DAT_0127ccd8;
                              iVar9 = *(int *)PTR_DAT_0127ccd8;
                              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar9 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar9 = *(int *)puVar2;
                              }
                              uStack_a0 = 0;
                              uStack_a4 = 0;
                              UnityEngine.Vector2::_ctor
                                        (&uStack_a4,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 8),
                                         *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0xc),0);
                              UIImage::SetSize(iVar8,uStack_a4,uStack_a0,0);
                              if (*(int *)(iVar13 + 0x24) != 0) {
                                func_0x00e97d5c(&uStack_7c,6);
                                uVar14 = (*(code *)*puStack_78)(uStack_7c,iVar8);
                                return uVar14;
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
LAB_0022d04e:
    iVar13 = func_0x00e899f0();
    if (cRam0141ea00 == '\0') {
      uVar7 = func_0x00e8e7f8(0x415,0);
      *(undefined4 *)PTR_DAT_0127f29c = uVar7;
      uVar7 = func_0x00e8e7f8(0x414);
      *(undefined4 *)PTR_DAT_0127f2a0 = uVar7;
      uVar7 = func_0x00e8e7f8(0x417);
      *(undefined4 *)PTR_DAT_0127f480 = uVar7;
      uVar7 = func_0x00e8e7f8(0x418);
      *(undefined4 *)PTR_DAT_0127f484 = uVar7;
      uVar7 = func_0x00e8e864(0x80000218);
      *(undefined4 *)PTR_DAT_0127f428 = uVar7;
      uVar7 = func_0x00e8e864(0x80000219);
      *(undefined4 *)PTR_DAT_0127f42c = uVar7;
      cRam0141ea00 = '\x01';
    }
    puVar2 = PTR_DAT_0127f29c;
    iVar8 = *(int *)PTR_DAT_0127f29c;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar2;
    }
    puVar2 = PTR_DAT_0127f2a0;
    *(undefined4 *)(iVar13 + 0x18) = **(undefined4 **)(iVar8 + 0x50);
    iVar8 = *(int *)puVar2;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar2;
    }
    puVar2 = PTR_DAT_0127f480;
    *(undefined4 *)(iVar13 + 0x24) = **(undefined4 **)(iVar8 + 0x50);
    uVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
    System.Collections.Generic.List<Cookie>::_ctor(uVar7,*(undefined4 *)PTR_DAT_0127f428);
    *(undefined4 *)(iVar13 + 0x28) = uVar7;
    uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
    System.Collections.Generic.List<Cookie>::_ctor(uVar7,*(undefined4 *)PTR_DAT_0127f42c);
    *(undefined4 *)(iVar13 + 0x2c) = uVar7;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar14 = (*pcRam014249f4)(iVar13);
    return uVar14;
  }
  pcVar17 = pcStack_24;
  pcVar11 = uStack_20;
  ppcVar21 = (char **)((int)register0x00000054 + -0x18);
  pcVar22 = (code *)0x22cbc3;
ReadyGameMasterUI_HideNetLoading:
  ppcVar21[-1] = (char *)pcVar22;
  ppcVar21[-2] = pcVar11;
  if (*(int *)(iVar13 + 0x2c) != 0) {
    func_0x00e97d5c(ppcVar21 + -4,0xd);
    uVar14 = (**(code **)ppcVar21[-3])(ppcVar21[-4]);
    return uVar14;
  }
  pcVar11 = (char *)func_0x00e899f0();
  ppcVar21[-5] = (char *)0x20353f;
  ppcVar21[-6] = (char *)(ppcVar21 + -2);
  ppcVar21[-7] = param_1;
  ppcVar21[-8] = pcVar17;
  if (cRam0141e55c == '\x01') {
    iVar13 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar13 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar13;
    cRam0141e55c = '\x01';
  }
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar13 = Lobby::GetInstance(0,0);
  if (iVar13 != 0) {
    iVar13 = Lobby::get_IsMasterPlayer(iVar13,0);
    iVar8 = *(int *)(pcVar11 + 0x24);
    if (iVar8 != 0) {
      if (iVar13 == 1) {
        UIControl::set_Visible(iVar8,1,0);
        uVar14 = *(uint *)(pcVar11 + 0x24);
        if (uVar14 != 0) {
          uVar15 = 1;
code_r0x000ee728:
          *(undefined1 *)(uVar14 + 0x21) = uVar15;
          return uVar14;
        }
      }
      else {
        UIControl::set_Visible(iVar8,0,0);
        uVar14 = *(uint *)(pcVar11 + 0x24);
        if (uVar14 != 0) {
          uVar15 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  pcVar17 = (char *)func_0x00e899f0();
  ppcVar21[-9] = (char *)(ReadyGameMasterUI::Update + 1);
  ppcVar21[-10] = (char *)(ppcVar21 + -6);
  ppcVar21[-0xb] = param_2;
  ppcVar21[-0xc] = &cRam0141e55c;
  ppcVar21[-0xd] = pcVar11;
  ppcVar21[-0xe] = unaff_r11;
  ppcVar21[-0xf] = unaff_r10;
  ppcVar21[-0x10] = (char *)param_3;
  ppcVar21[-0x18] = pcVar17;
  dVar25 = 1.3048144671271376e-302;
  if (cRam0141e560 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2f5);
    *(undefined4 *)PTR_DAT_0127edb8 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    uVar7 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar7;
    cRam0141e560 = '\x01';
  }
  ppcVar21[-0x11] = (char *)0x0;
  ppcVar21[-0x12] = (char *)0x0;
  dVar26 = dVar25;
  if (ppcVar21[-0x18][0xc] == '\x02') {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar13 = GameApp::GetInstance(0,0);
    if ((iVar13 != 0) && (iVar13 = GameApp::GetGameMode(iVar13,0), iVar13 != 0)) {
      iVar13 = GameMode::IsCoopMode(iVar13,0);
      if (iVar13 == 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar13 = 0;
        System.DateTime::get_Now(ppcVar21 + -0x15,0,0);
        pcVar16 = ppcVar21[-0x18];
        param_3 = ppcVar21 + -0x22;
        pcVar17 = *(char **)(pcVar16 + 0x30);
        pcVar11 = *(char **)(pcVar16 + 0x34);
        param_2 = *(char **)(pcVar16 + 0x38);
        pcVar16 = ppcVar21[-0x13];
        ppcVar21[-0x23] = pcVar16;
        *param_3 = pcVar17;
        ppcVar21[-0x21] = pcVar11;
        ppcVar21[-0x20] = param_2;
        ppcVar21[-0x1f] = (char *)0x0;
        System.DateTime::op_Subtraction(ppcVar21 + -0x17,0,ppcVar21[-0x15],ppcVar21[-0x14]);
        ppcVar21[-0x11] = ppcVar21[-0x16];
        ppcVar21[-0x12] = ppcVar21[-0x17];
        iVar8 = Res2DManager::GetInstance(0,0);
        if (iVar8 != 0) {
          iVar13 = *(int *)(iVar8 + 0x1c);
        }
        dVar26 = (double)CONCAT44(pcVar16,iVar13);
        if (iVar8 == 0 || iVar13 == 0) goto LAB_002039ae;
        if (*(uint *)(iVar13 + 0xc) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        param_3 = *(char ***)(iVar13 + 0x54);
        if (param_3 != (char **)0x0) {
          dVar25 = (double)System.TimeSpan::get_TotalSeconds(ppcVar21 + -0x12,0);
          puVar2 = PTR_DAT_0127eeb4;
          iVar13 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar2;
          }
          param_2 = (char *)UnityEngine.Mathf::Min
                                      (0,(int)(longlong)dVar25,
                                       *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x18),0);
          iVar13 = *(int *)(ppcVar21[-0x18] + 0x40);
          iVar8 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar7 = System.Convert::ToString(0,iVar8 - (int)param_2,0);
          dVar26 = 0.0;
          if (iVar13 == 0) goto LAB_002039ae;
          ppcVar21[-0x23] = (char *)0x0;
          UINumeric::SetNumeric(iVar13,param_3,1,uVar7);
        }
        dVar25 = (double)System.TimeSpan::get_TotalSeconds(ppcVar21 + -0x12,0);
        param_2 = PTR_DAT_0127eeb4;
        iVar13 = *(int *)PTR_DAT_0127eeb4;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)param_2;
        }
        dVar26 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        if (dVar26 <= dVar25) {
          ReadyGameMasterUI::StartGame(ppcVar21[-0x18]);
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar17 = (char *)iPhoneInputMgr::MockTouches(0,0);
      ppcVar21[-0x1d] = pcVar17;
      dVar26 = dVar25;
      if (pcVar17 != (char *)0x0) {
        unaff_r11 = pcVar17 + 0x2c;
        param_3 = (char **)0x0;
        do {
          if ((int)*(char ***)(pcVar17 + 0xc) <= (int)param_3) {
            return 0;
          }
          if (*(char ***)(pcVar17 + 0xc) <= param_3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar13 = *(int *)(ppcVar21[-0x18] + 8);
          dVar26 = dVar25;
          if (iVar13 == 0) break;
          ppcVar21[-0x19] = *(char **)(unaff_r11 + -0x1c);
          ppcVar21[-0x1a] = *(char **)(unaff_r11 + -0x18);
          ppcVar21[-0x1b] = *(char **)(unaff_r11 + -0x14);
          unaff_r10 = *(char **)(unaff_r11 + -0x10);
          param_2 = *(char **)(unaff_r11 + -4);
          pcVar11 = *(char **)(unaff_r11 + -8);
          pdVar23 = (double *)(unaff_r11 + -0xc);
          pcVar17 = *(char **)pdVar23;
          dVar25 = *pdVar23;
          dVar26 = *pdVar23;
          ppcVar21[-0x1c] = *(char **)unaff_r11;
          iVar13 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar13 + 0x24),0,0);
          if (iVar13 == 1) {
            iVar8 = *(int *)(ppcVar21[-0x18] + 8);
            iVar13 = 0;
            if (iVar8 != 0) {
              iVar13 = *(int *)(iVar8 + 0x24);
            }
            if (iVar8 == 0 || iVar13 == 0) break;
            ppcVar21[-0x23] = unaff_r10;
            ppcVar21[-0x22] = pcVar17;
            ppcVar21[-0x21] = pcVar11;
            ppcVar21[-0x20] = param_2;
            ppcVar21[-0x1f] = ppcVar21[-0x1c];
            ppcVar21[-0x1e] = (char *)0x0;
            UIManager::HandleInput(iVar13,ppcVar21[-0x19],ppcVar21[-0x1a],ppcVar21[-0x1b]);
          }
          pcVar17 = ppcVar21[-0x1d];
          unaff_r11 = unaff_r11 + 0x20;
          param_3 = (char **)((int)param_3 + 1);
        } while( true );
      }
    }
  }
  else {
    if (ppcVar21[-0x18][0xc] != '\0') {
      return 0;
    }
    iVar13 = ReadyGameMasterUI::Create(ppcVar21[-0x18]);
    puVar2 = PTR_DAT_0127cbe4;
    if (iVar13 != 1) {
      return 0;
    }
    ppcVar21[-0x18][0xc] = '\x02';
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar13 = Lobby::GetInstance(0,0);
    if (iVar13 != 0) {
      uVar7 = Lobby::GetCurrentRoomID(iVar13,0);
      uVar19 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor(uVar19,uVar7,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar13 = GameApp::GetInstance(0,0);
      dVar26 = (double)CONCAT44(uVar7,uVar19);
      if ((iVar13 != 0) &&
         (iVar13 = GameApp::GetNetworkManager(iVar13,0), dVar26 = (double)CONCAT44(uVar7,uVar19),
         iVar13 != 0)) {
        NetworkManager::SendRequest(iVar13,uVar19,0);
        return 0;
      }
    }
  }
LAB_002039ae:
  pcVar11 = (char *)((ulonglong)dVar26 >> 0x20);
  pcVar17 = (char *)func_0x00e899f0();
  ppcVar21[-0x24] = (char *)0x2039b3;
  ppcVar21[-0x25] = (char *)(ppcVar21 + -10);
  ppcVar21[-0x26] = param_2;
  ppcVar24 = ppcVar21 + -0x28;
  *(double *)ppcVar24 = dVar26;
  ppcVar21[-0x29] = (char *)param_3;
  if (cRam0141e564 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar7;
    cRam0141e564 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar13 = GameApp::GetInstance(0,0);
  if ((iVar13 == 0) || (iVar13 = GameApp::GetGameMode(iVar13,0), iVar13 == 0)) goto LAB_00203b4c;
  iVar13 = GameMode::IsCoopMode(iVar13,0);
  if (iVar13 == 1) {
    pcVar11 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(pcVar11,0);
    iVar13 = *(int *)puVar2;
    if ((*(byte *)(iVar13 + 0xad) & 1) != 0) {
LAB_00203b14:
      if (*(int *)(iVar13 + 0x60) == 0) {
        func_0x00e97f1c();
      }
    }
LAB_00203b1e:
    iVar13 = GameApp::GetInstance(0,0);
    if ((iVar13 == 0) || (iVar13 = GameApp::GetNetworkManager(iVar13,0), iVar13 == 0)) {
LAB_00203b4c:
      iVar13 = func_0x00e899f0();
      ppcVar21[-0x2a] = (char *)(ReadyGameMasterUI::OnGUI + 1);
      ppcVar21[-0x2b] = (char *)(ppcVar21 + -0x25);
      ppcVar21[-0x2c] = param_2;
      ppcVar21[-0x2d] = pcVar11;
      ppcVar21[-0x2e] = puVar2;
      ppcVar21[-0x2f] = unaff_r11;
      ppcVar21[-0x30] = unaff_r10;
      ppcVar21[-0x31] = pcVar17;
      pcVar17 = &cRam0141e568;
      if (cRam0141e568 == '\0') {
        uVar7 = func_0x00e8e7f8(0x30f);
        *(undefined4 *)PTR_DAT_0127ee58 = uVar7;
        uVar7 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar7;
        uVar7 = func_0x00e8e7f8(0x33);
        cRam0141e568 = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar7;
      }
      iVar8 = Res2DManager::GetInstance(0,0);
      if (iVar8 != 0) {
        pcVar17 = *(char **)(iVar8 + 0x1c);
      }
      if (iVar8 != 0 && pcVar17 != (char *)0x0) {
        if (*(uint *)(pcVar17 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar14 = 0;
        if (*(int *)(pcVar17 + 0x28) != 0) {
          uVar14 = *(uint *)(iVar13 + 0x28);
        }
        if (*(int *)(pcVar17 + 0x28) == 0 || uVar14 == 0) {
          return uVar14;
        }
        uVar14 = UIControl::get_Visible(uVar14,0);
        if (uVar14 != 1) {
          return uVar14;
        }
        if (*(int *)(iVar13 + 0x28) != 0) {
          if (*(int *)(*(int *)(iVar13 + 0x28) + 0x50) == 0) {
            return 0;
          }
          iVar8 = func_0x001ce94c(*(undefined4 *)(iVar13 + 8),*(undefined4 *)PTR_DAT_0127ee58);
          uVar14 = UnityEngine.Object::op_Inequality(0,iVar8,0,0);
          if (uVar14 != 1) {
            return uVar14;
          }
          iVar9 = *(int *)(iVar13 + 0x28);
          if (iVar9 != 0) {
            iVar10 = 0;
            ppcVar21[-0x34] = PTR_DAT_0127c380;
            ppcVar21[-0x35] = PTR_DAT_0127c248;
            do {
              if (*(int *)(iVar9 + 0x50) == 0) break;
              func_0x00e97d5c(ppcVar21 + -0x33,0x14);
              uVar14 = (**(code **)ppcVar21[-0x32])(ppcVar21[-0x33]);
              if ((int)uVar14 <= iVar10) {
                return uVar14;
              }
              iVar12 = *(int *)(iVar13 + 0x28);
              iVar9 = extraout_r2_00;
              if (iVar12 != 0) {
                iVar9 = *(int *)(iVar12 + 0x50);
              }
              if (iVar12 == 0 || iVar9 == 0) break;
              func_0x00e97d5c(ppcVar21 + -0x33,0x1f);
              iVar9 = (**(code **)ppcVar21[-0x32])(ppcVar21[-0x33],iVar10);
              if (iVar9 == 0) break;
              iVar12 = *(int *)(iVar9 + 0x44);
              if (((*(byte *)(*(int *)ppcVar21[-0x34] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)ppcVar21[-0x34] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (iVar12 == 0) break;
              iVar12 = System.String::Equals
                                 (iVar12,**(undefined4 **)(*(int *)ppcVar21[-0x34] + 0x50),0);
              if (iVar12 == 0) {
                iVar12 = 0;
                if (iVar8 != 0) {
                  iVar12 = *(int *)(iVar8 + 0x68);
                }
                if (iVar8 == 0 || iVar12 == 0) break;
                UnityEngine.GUIStyle::set_alignment(iVar12,3,0);
                pcVar20 = *(char **)(iVar9 + 0x44);
                pcVar17 = *(char **)(iVar9 + 0x48);
                pcVar11 = *(char **)(iVar9 + 0x4c);
                pcVar16 = *(char **)(iVar9 + 0x50);
                uVar7 = *(undefined4 *)(iVar9 + 0x54);
                pcVar18 = *(char **)(iVar8 + 0x68);
                if (((*(byte *)(*(int *)ppcVar21[-0x35] + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)ppcVar21[-0x35] + 0x60) == 0)) {
                  ppcVar21[-0x39] = pcVar18;
                  ppcVar21[-0x36] = pcVar17;
                  ppcVar21[-0x37] = pcVar11;
                  ppcVar21[-0x38] = pcVar16;
                  func_0x00e97f1c();
                  pcVar18 = ppcVar21[-0x39];
                  pcVar16 = ppcVar21[-0x38];
                  pcVar11 = ppcVar21[-0x37];
                  pcVar17 = ppcVar21[-0x36];
                }
                ppcVar21[-0x3d] = (char *)uVar7;
                ppcVar21[-0x3c] = pcVar20;
                ppcVar21[-0x3b] = pcVar18;
                ppcVar21[-0x3a] = (char *)0x0;
                UnityEngine.GUI::Label(0,pcVar17,pcVar11,pcVar16);
              }
              iVar9 = *(int *)(iVar13 + 0x28);
              iVar10 = iVar10 + 1;
            } while (iVar9 != 0);
          }
        }
      }
      uVar14 = func_0x00e899f0();
      return uVar14;
    }
    NetworkManager::SendRequest(iVar13,pcVar11,0);
    pcVar16 = *(char **)(pcVar17 + 0x2c);
    if (pcVar16 == (char *)0x0) goto LAB_00203b4c;
  }
  else {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar13 = GameApp::GetInstance(0,0);
    if ((iVar13 == 0) || (iVar13 = GameApp::GetGameMode(iVar13,0), iVar13 == 0)) goto LAB_00203b4c;
    param_2 = (char *)GameMode::IsTeamMode(iVar13,0);
    pcVar11 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
    PlayerJoinTeamStartGameRequest::_ctor(pcVar11,0);
    iVar13 = *(int *)puVar2;
    uVar14 = 0xffff;
    uVar28 = (ulonglong)CONCAT24(*(ushort *)(iVar13 + 0xac),iVar13) & 0x100ffffffff;
    if (param_2 != (char *)0x1) {
LAB_00203b10:
      iVar13 = (int)uVar28;
      if (((uint)(uVar28 >> 0x20) & uVar14) != 0) goto LAB_00203b14;
      goto LAB_00203b1e;
    }
    if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar13 = GameApp::GetInstance(0,0);
    if ((iVar13 == 0) || (iVar13 = GameApp::GetNetworkManager(iVar13,0), iVar13 == 0))
    goto LAB_00203b4c;
    NetworkManager::SendRequest(iVar13,pcVar11,0);
    pcVar16 = *(char **)(pcVar17 + 0x2c);
    if (pcVar16 == (char *)0x0) {
      uVar28 = func_0x00e899f0();
      uVar14 = extraout_r2;
      goto LAB_00203b10;
    }
  }
  pcVar17 = ppcVar21[-0x29];
  ppcVar21[-0x24] = ppcVar21[-0x24];
  ppcVar21[-0x25] = ppcVar21[-0x25];
  ppcVar21[-0x26] = ppcVar21[-0x26];
  ppcVar21[-0x27] = ppcVar21[-0x27];
  *ppcVar24 = *ppcVar24;
  if (cRam0141e4a8 == '\x01') {
    iVar13 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar13 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar13;
    cRam0141e4a8 = '\x01';
  }
  pcVar16[0x60] = '\x0f';
  pcVar16[0x61] = '\0';
  pcVar16[0x62] = '\0';
  pcVar16[99] = '\0';
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(ppcVar21 + -0x2b,0,0);
  uVar27 = *(undefined8 *)(ppcVar21 + -0x2b);
  *(char **)(pcVar16 + 0x5c) = ppcVar21[-0x29];
  *(undefined8 *)(pcVar16 + 0x54) = uVar27;
  iVar8 = *(int *)(pcVar16 + 0x3c);
  iVar13 = 0;
  if (iVar8 != 0) {
    iVar13 = *(int *)(iVar8 + 0x24);
  }
  if (iVar8 != 0 && iVar13 != 0) {
    UIManager::SetEnable(iVar13,0,0);
    UIControl::set_Visible(pcVar16,1,0);
    UIControl::set_Enable(pcVar16,1,0);
    uVar14 = UIPanelX::Show(pcVar16,0);
    return uVar14;
  }
  iVar13 = func_0x00e899f0();
  ppcVar21[-0x2c] = (char *)0x1e527f;
  ppcVar21[-0x2d] = (char *)(ppcVar21 + -0x25);
  ppcVar21[-0x2e] = &cRam0141e4a8;
  ppcVar21[-0x2f] = (char *)0xf;
  ppcVar21[-0x30] = pcVar16;
  ppcVar21[-0x31] = unaff_r11;
  ppcVar21[-0x32] = unaff_r10;
  ppcVar21[-0x33] = pcVar17;
  pcVar17 = &cRam0141e3a0;
  if (cRam0141e3a0 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar7;
    uVar7 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar7;
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if (iVar8 != 0) {
    pcVar17 = (char *)GameApp::GetNetworkManagerIAP(iVar8,0);
    if (pcVar17 != (char *)0x0) {
      NetworkManager::ProcessReceivedPackets(pcVar17,0);
    }
    pcVar16 = PTR_DAT_0127e7d4;
    iVar8 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)pcVar16;
    }
    if ((*(char *)(*(int *)(iVar8 + 0x50) + 0x1c) != '\0') && (pcVar17 != (char *)0x0)) {
      IAPUI::UpdatePrice(iVar13);
    }
    UIPanelX::Update(iVar13,0);
    iVar8 = Res2DManager::GetInstance(0,0);
    if (iVar8 != 0) {
      pcVar17 = *(char **)(iVar8 + 0x1c);
    }
    if (iVar8 != 0 && pcVar17 != (char *)0x0) {
      if (*(uint *)(pcVar17 + 0xc) < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar8 = *(int *)puVar2;
      uVar7 = *(undefined4 *)(pcVar17 + 0x54);
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = GameApp::GetInstance(0,0);
      if ((iVar8 != 0) && (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 != 0)) {
        pcVar11 = (char *)UserState::GetMithril(iVar8,0);
        iVar8 = GameApp::GetInstance(0,0);
        if ((iVar8 != 0) && (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 != 0)) {
          pcVar17 = (char *)UserState::GetCash(iVar8,0);
          iVar8 = *(int *)(iVar13 + 0x74);
          if (iVar8 != 0) {
            ppcVar21[-0x34] = pcVar17;
            uVar19 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,ppcVar21 + -0x34);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar19 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar19,0);
            uVar19 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0a8,uVar19,0);
            ppcVar21[-0x36] = (char *)0x0;
            UINumeric::SetNumeric(iVar8,uVar7,1,uVar19);
          }
          iVar8 = *(int *)(iVar13 + 0x70);
          if (iVar8 != 0) {
            ppcVar21[-0x35] = pcVar11;
            uVar19 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,ppcVar21 + -0x35);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar19 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar19,0);
            uVar19 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0f0,uVar19,0);
            ppcVar21[-0x36] = (char *)0x0;
            UINumeric::SetNumeric(iVar8,uVar7,1,uVar19);
          }
          uVar14 = IAPUI::GetPurchaseStatus(iVar13);
          return uVar14;
        }
      }
    }
  }
  pcVar11 = (char *)func_0x00e899f0();
  ppcVar21[-0x37] = (char *)0x1e554b;
  ppcVar21[-0x38] = (char *)(ppcVar21 + -0x2d);
  ppcVar21[-0x39] = puVar2;
  ppcVar21[-0x3a] = pcVar17;
  ppcVar21[-0x3b] = pcVar16;
  pcVar17 = &cRam0141e3a4;
  if (cRam0141e3a4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141e3a4 = '\x01';
  }
  puVar2 = PTR_DAT_0127e7d4;
  iVar13 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar13 = *(int *)puVar2;
  }
  if (*(int *)(*(int *)(iVar13 + 0x50) + 0x18) == 9) {
    return 9;
  }
  iVar13 = IAP::purchaseStatus(0,0,0);
  if (iVar13 == 0) {
    return 0;
  }
  if (iVar13 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar13 = GameApp::GetInstance(0,0);
    if (iVar13 == 0) goto LAB_001e569c;
    pcVar17 = (char *)GameApp::GetUserState(iVar13,0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pcVar17 == (char *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pcVar17,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18),0);
    *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18) = 9;
    if (*(int *)(pcVar11 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(ppcVar21 + -0x3d,0xd);
    (**(code **)ppcVar21[-0x3c])(ppcVar21[-0x3d]);
    if (*(int *)(pcVar11 + 0x3c) == 0) goto LAB_001e569c;
    iVar13 = *(int *)(*(int *)(pcVar11 + 0x3c) + 0x24);
    if (iVar13 != 0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar13 = *(int *)puVar2;
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar13 = *(int *)puVar2;
  }
  *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x18) = 9;
  if (*(int *)(pcVar11 + 0x78) != 0) {
    func_0x00e97d5c(ppcVar21 + -0x3d,0xd);
    (**(code **)ppcVar21[-0x3c])(ppcVar21[-0x3d]);
    iVar8 = *(int *)(pcVar11 + 0x3c);
    iVar13 = 0;
    if (iVar8 != 0) {
      iVar13 = *(int *)(iVar8 + 0x24);
    }
    if (iVar8 != 0 && iVar13 != 0) {
LAB_001e5690:
      uVar14 = UIManager::SetEnable(iVar13,0,0);
      return uVar14;
    }
  }
LAB_001e569c:
  uVar27 = func_0x00e899f0();
  iVar13 = (int)uVar27;
  ppcVar21[-0x3e] = (char *)(LoadingUI::_ctor + 1);
  ppcVar21[-0x3f] = (char *)(ppcVar21 + -0x38);
  ppcVar21[-0x40] = puVar2;
  ppcVar21[-0x41] = pcVar17;
  ppcVar21[-0x42] = pcVar11;
  uVar14 = System.Object::_ctor(iVar13,0);
  *(int *)(iVar13 + 8) = (int)((ulonglong)uVar27 >> 0x20);
  *(undefined1 *)(iVar13 + 0x10) = 0;
  return uVar14;
}



// void MultiMenuScript__SetChangeSeat (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x228bc4

uint MultiMenuScript::SetChangeSeat(int param_1)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 uVar11;
  undefined4 uVar12;
  uint extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int unaff_r4;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 unaff_r5;
  undefined *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 uVar15;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  undefined4 uVar16;
  undefined4 unaff_lr;
  bool bVar17;
  double *pdVar18;
  uint in_fpscr;
  undefined8 uVar19;
  double dVar20;
  double dVar21;
  ulonglong uVar22;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_10;
  
  uVar9 = UIStateManager::FrGetCurrentPhase(param_1,0);
  if (uVar9 != 0xc) {
    return uVar9;
  }
  iVar10 = *(int *)(param_1 + 0x3c);
  uStack_10 = unaff_lr;
  if (iVar10 == 0) {
    uVar19 = func_0x00e899f0();
    iVar10 = (int)uVar19;
    uStack_10 = 0x22cbe9;
    if (cRam0141e864 == '\x01') {
      iVar4 = *(int *)PTR_DAT_0127cbe4;
    }
    else {
      iVar4 = func_0x00e8e7f8(0xdc);
      *(int *)PTR_DAT_0127cbe4 = iVar4;
      cRam0141e864 = '\x01';
    }
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = Lobby::GetInstance(0,0);
    if (iVar4 != 0) {
      Lobby::SetCurrentRoom(iVar4,(int)((ulonglong)uVar19 >> 0x20),0);
      uVar9 = UIStateManager::FrGetCurrentPhase(iVar10,0);
      if (uVar9 != 0xc) {
        return uVar9;
      }
      if (*(int *)(iVar10 + 0x3c) != 0) {
        ReadyGameMasterUI::ResetUIPlayer();
        iVar10 = *(int *)(iVar10 + 0x3c);
        if (iVar10 != 0) {
          unaff_r4 = param_1;
          unaff_r7 = (int)register0x00000054 + -8;
          register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0xc);
          goto ReadyGameMasterUI_HideNetLoading;
        }
      }
    }
    uVar19 = func_0x00e899f0();
    iVar10 = (int)uVar19;
    uVar9 = (uint)bRam0141e868;
    if (uVar9 == 0) {
      uVar6 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar6;
      uVar9 = 1;
      bRam0141e868 = 1;
    }
    puVar2 = PTR_DAT_0127e7f0;
    iVar4 = *(int *)(iVar10 + 100);
    if ((int)((ulonglong)uVar19 >> 0x20) != iVar4) {
      return uVar9;
    }
    if (iVar4 != 0) {
      bVar1 = *(byte *)(iVar4 + 0x4c);
      iVar4 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar2;
      }
      puVar2 = PTR_DAT_0127cb14;
      uVar9 = (uint)*(byte *)(*(int *)(iVar4 + 0x50) + 8);
      if (bVar1 != uVar9 || extraout_r2_01 != 9) {
        return uVar9;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 != 0) {
        iVar4 = GameApp::GetNetworkManager(iVar4,0);
        *(int *)(iVar10 + 0x34) = iVar4;
        if (iVar4 != 0) {
          NetworkManager::CloseConnection(iVar4,0);
          if (*(int *)(iVar10 + 0x34) == 0) goto LAB_0022cdee;
          NetworkManager::set_IsDisplayErrorBox(*(int *)(iVar10 + 0x34),0,0);
        }
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 != 0) {
          iVar4 = GameApp::GetNetworkManagerIAP(iVar4,0);
          if (iVar4 != 0) {
            NetworkManager::CloseConnection(iVar4,0);
            NetworkManager::set_IsDisplayErrorBox(iVar4,0,0);
          }
          if (*(int *)(iVar10 + 100) != 0) {
            func_0x00e97d5c(&uStack_40,0xd);
            (*(code *)*puStack_3c)(uStack_40);
            func_0x00e97d5c(&uStack_40,7,iVar10);
            (*(code *)*puStack_3c)(uStack_40);
            uVar9 = UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e700,0);
            return uVar9;
          }
        }
      }
    }
LAB_0022cdee:
    iVar4 = func_0x00e899f0();
    iVar10 = 0x141e86c;
    if (cRam0141e86c == '\0') {
      uVar6 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
      uVar6 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
      cRam0141e86c = '\x01';
    }
    iVar5 = Res2DManager::GetInstance(0,0);
    if (iVar5 != 0) {
      Res2DManager::FreeUI(iVar5,0xe,1,0);
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 != 0) {
        Res2DManager::FreeUI(iVar5,4,1,0);
        iVar5 = Res2DManager::GetInstance(0,0);
        if (iVar5 != 0) {
          Res2DManager::FreeUI(iVar5,5,1,0);
          iVar5 = Res2DManager::GetInstance(0,0);
          if (iVar5 != 0) {
            Res2DManager::FreeUI(iVar5,6,1,0);
            iVar5 = Res2DManager::GetInstance(0,0);
            if (iVar5 != 0) {
              Res2DManager::FreeUI(iVar5,7,1,0);
              iVar5 = Res2DManager::GetInstance(0,0);
              if (iVar5 != 0) {
                Res2DManager::FreeUI(iVar5,8,1,0);
                iVar5 = Res2DManager::GetInstance(0,0);
                if (iVar5 != 0) {
                  Res2DManager::FreeUI(iVar5,0x11,1,0);
                  iVar5 = Res2DManager::GetInstance(0,0);
                  if (iVar5 != 0) {
                    Res2DManager::FreeUI(iVar5,0x15,1,0);
                    iVar5 = Res2DManager::GetInstance(0,0);
                    if (iVar5 != 0) {
                      Res2DManager::FreeUI(iVar5,0x1b,1,0);
                      if (*(int *)(iVar4 + 0x24) != 0) {
                        UIManager::Destory(*(int *)(iVar4 + 0x24),0);
                        if (*(int *)(iVar4 + 0x24) != 0) {
                          UIManager::RemoveAll(*(int *)(iVar4 + 0x24),0);
                          iVar5 = UnityEngine.Object::op_Inequality
                                            (0,*(undefined4 *)(iVar4 + 0x28),0,0);
                          if (iVar5 == 1) {
                            if (*(int *)(iVar4 + 0x28) == 0) goto LAB_0022d04e;
                            UIManager::Destory(*(int *)(iVar4 + 0x28),0);
                            if (*(int *)(iVar4 + 0x28) == 0) goto LAB_0022d04e;
                            UIManager::RemoveAll(*(int *)(iVar4 + 0x28),0);
                          }
                          iVar5 = Res2DManager::GetInstance(0,0);
                          if (iVar5 != 0) {
                            iVar10 = *(int *)(iVar5 + 0x1c);
                          }
                          if (iVar5 != 0 && iVar10 != 0) {
                            if (*(uint *)(iVar10 + 0xc) < 0x17) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            uVar6 = *(undefined4 *)(iVar10 + 0x68);
                            iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                            UIImage::_ctor(iVar10,0);
                            if (iVar10 != 0) {
                              UIImage::AddObject(iVar10,uVar6,0,0);
                              UIImage::GetObjectRect(&uStack_74,iVar10,0);
                              UIImage::set_Rect(iVar10,uStack_74,uStack_70,uStack_6c);
                              UnityEngine.Color::get_black(&uStack_84,0,0);
                              UIImage::SetColor(iVar10,uStack_84,uStack_80,uStack_7c);
                              puVar2 = PTR_DAT_0127ccd8;
                              iVar5 = *(int *)PTR_DAT_0127ccd8;
                              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar5 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar5 = *(int *)puVar2;
                              }
                              uStack_88 = 0;
                              uStack_8c = 0;
                              UnityEngine.Vector2::_ctor
                                        (&uStack_8c,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 8),
                                         *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc),0);
                              UIImage::SetSize(iVar10,uStack_8c,uStack_88,0);
                              if (*(int *)(iVar4 + 0x24) != 0) {
                                func_0x00e97d5c(&uStack_64,6);
                                uVar9 = (*(code *)*puStack_60)(uStack_64,iVar10);
                                return uVar9;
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
LAB_0022d04e:
    iVar10 = func_0x00e899f0();
    if (cRam0141ea00 == '\0') {
      uVar6 = func_0x00e8e7f8(0x415,0);
      *(undefined4 *)PTR_DAT_0127f29c = uVar6;
      uVar6 = func_0x00e8e7f8(0x414);
      *(undefined4 *)PTR_DAT_0127f2a0 = uVar6;
      uVar6 = func_0x00e8e7f8(0x417);
      *(undefined4 *)PTR_DAT_0127f480 = uVar6;
      uVar6 = func_0x00e8e7f8(0x418);
      *(undefined4 *)PTR_DAT_0127f484 = uVar6;
      uVar6 = func_0x00e8e864(0x80000218);
      *(undefined4 *)PTR_DAT_0127f428 = uVar6;
      uVar6 = func_0x00e8e864(0x80000219);
      *(undefined4 *)PTR_DAT_0127f42c = uVar6;
      cRam0141ea00 = '\x01';
    }
    puVar2 = PTR_DAT_0127f29c;
    iVar4 = *(int *)PTR_DAT_0127f29c;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
    }
    puVar2 = PTR_DAT_0127f2a0;
    *(undefined4 *)(iVar10 + 0x18) = **(undefined4 **)(iVar4 + 0x50);
    iVar4 = *(int *)puVar2;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
    }
    puVar2 = PTR_DAT_0127f480;
    *(undefined4 *)(iVar10 + 0x24) = **(undefined4 **)(iVar4 + 0x50);
    uVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
    System.Collections.Generic.List<Cookie>::_ctor(uVar6,*(undefined4 *)PTR_DAT_0127f428);
    *(undefined4 *)(iVar10 + 0x28) = uVar6;
    uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
    System.Collections.Generic.List<Cookie>::_ctor(uVar6,*(undefined4 *)PTR_DAT_0127f42c);
    *(undefined4 *)(iVar10 + 0x2c) = uVar6;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar9 = (*pcRam014249f4)(iVar10);
    return uVar9;
  }
ReadyGameMasterUI_HideNetLoading:
  *(undefined4 *)((int)register0x00000054 + -4) = uStack_10;
  *(int *)((int)register0x00000054 + -8) = unaff_r7;
  if (*(int *)(iVar10 + 0x2c) != 0) {
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x10),0xd);
    uVar9 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0xc))
                      (*(undefined4 *)((int)register0x00000054 + -0x10));
    return uVar9;
  }
  iVar10 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x14) = 0x20353f;
  *(int **)((int)register0x00000054 + -0x18) = (int *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x20) = unaff_r4;
  if (cRam0141e55c == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar4;
    cRam0141e55c = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = Lobby::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar4 = Lobby::get_IsMasterPlayer(iVar4,0);
    iVar5 = *(int *)(iVar10 + 0x24);
    if (iVar5 != 0) {
      if (iVar4 == 1) {
        UIControl::set_Visible(iVar5,1,0);
        uVar9 = *(uint *)(iVar10 + 0x24);
        if (uVar9 != 0) {
          uVar11 = 1;
code_r0x000ee728:
          *(undefined1 *)(uVar9 + 0x21) = uVar11;
          return uVar9;
        }
      }
      else {
        UIControl::set_Visible(iVar5,0,0);
        uVar9 = *(uint *)(iVar10 + 0x24);
        if (uVar9 != 0) {
          uVar11 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  uVar6 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x24) = 0x2035d9;
  *(undefined1 **)((int)register0x00000054 + -0x28) =
       (undefined1 *)((int)register0x00000054 + -0x18);
  *(undefined **)((int)register0x00000054 + -0x2c) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x30) = 0x141e55c;
  *(int *)((int)register0x00000054 + -0x34) = iVar10;
  *(undefined4 **)((int)register0x00000054 + -0x38) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r10;
  *(undefined4 **)((int)register0x00000054 + -0x40) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0x60) = uVar6;
  dVar20 = 1.3048144671271376e-302;
  if (cRam0141e560 == '\0') {
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2f5);
    *(undefined4 *)PTR_DAT_0127edb8 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    uVar6 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar6;
    uVar6 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar6;
    cRam0141e560 = '\x01';
  }
  *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x48) = 0;
  dVar21 = dVar20;
  if (*(char *)(*(int *)((int)register0x00000054 + -0x60) + 0xc) == '\x02') {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = GameApp::GetInstance(0,0);
    if ((iVar10 != 0) && (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 != 0)) {
      iVar10 = GameMode::IsCoopMode(iVar10,0);
      if (iVar10 == 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar10 = 0;
        System.DateTime::get_Now((undefined1 *)((int)register0x00000054 + -0x54),0,0);
        iVar4 = *(int *)((int)register0x00000054 + -0x60);
        unaff_r8 = (undefined4 *)((int)register0x00000054 + -0x88);
        uVar6 = *(undefined4 *)(iVar4 + 0x30);
        uVar12 = *(undefined4 *)(iVar4 + 0x34);
        unaff_r6 = *(undefined **)(iVar4 + 0x38);
        uVar13 = *(undefined4 *)((int)register0x00000054 + -0x4c);
        *(undefined4 *)((int)register0x00000054 + -0x8c) = uVar13;
        *unaff_r8 = uVar6;
        *(undefined4 *)((int)register0x00000054 + -0x84) = uVar12;
        *(undefined **)((int)register0x00000054 + -0x80) = unaff_r6;
        *(undefined4 *)((int)register0x00000054 + -0x7c) = 0;
        System.DateTime::op_Subtraction
                  ((undefined1 *)((int)register0x00000054 + -0x5c),0,
                   *(undefined4 *)((int)register0x00000054 + -0x54),
                   *(undefined4 *)((int)register0x00000054 + -0x50));
        *(undefined4 *)((int)register0x00000054 + -0x44) =
             *(undefined4 *)((int)register0x00000054 + -0x58);
        *(undefined4 *)((int)register0x00000054 + -0x48) =
             *(undefined4 *)((int)register0x00000054 + -0x5c);
        iVar4 = Res2DManager::GetInstance(0,0);
        if (iVar4 != 0) {
          iVar10 = *(int *)(iVar4 + 0x1c);
        }
        dVar21 = (double)CONCAT44(uVar13,iVar10);
        if (iVar4 == 0 || iVar10 == 0) goto LAB_002039ae;
        if (*(uint *)(iVar10 + 0xc) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r8 = *(undefined4 **)(iVar10 + 0x54);
        if (unaff_r8 != (undefined4 *)0x0) {
          dVar20 = (double)System.TimeSpan::get_TotalSeconds
                                     ((undefined1 *)((int)register0x00000054 + -0x48),0);
          puVar2 = PTR_DAT_0127eeb4;
          iVar10 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar2;
          }
          unaff_r6 = (undefined *)
                     UnityEngine.Mathf::Min
                               (0,(int)(longlong)dVar20,
                                *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x18),0);
          iVar10 = *(int *)(*(int *)((int)register0x00000054 + -0x60) + 0x40);
          iVar4 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar6 = System.Convert::ToString(0,iVar4 - (int)unaff_r6,0);
          dVar21 = 0.0;
          if (iVar10 == 0) goto LAB_002039ae;
          *(undefined4 *)((int)register0x00000054 + -0x8c) = 0;
          UINumeric::SetNumeric(iVar10,unaff_r8,1,uVar6);
        }
        dVar20 = (double)System.TimeSpan::get_TotalSeconds
                                   ((undefined1 *)((int)register0x00000054 + -0x48),0);
        unaff_r6 = PTR_DAT_0127eeb4;
        iVar10 = *(int *)PTR_DAT_0127eeb4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)unaff_r6;
        }
        dVar21 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        if (dVar21 <= dVar20) {
          ReadyGameMasterUI::StartGame(*(undefined4 *)((int)register0x00000054 + -0x60));
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = iPhoneInputMgr::MockTouches(0,0);
      *(int *)((int)register0x00000054 + -0x74) = iVar10;
      dVar21 = dVar20;
      if (iVar10 != 0) {
        unaff_r11 = (undefined4 *)(iVar10 + 0x2c);
        unaff_r8 = (undefined4 *)0x0;
        do {
          if ((int)*(undefined4 **)(iVar10 + 0xc) <= (int)unaff_r8) {
            return 0;
          }
          if (*(undefined4 **)(iVar10 + 0xc) <= unaff_r8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar10 = *(int *)(*(int *)((int)register0x00000054 + -0x60) + 8);
          dVar21 = dVar20;
          if (iVar10 == 0) break;
          *(undefined4 *)((int)register0x00000054 + -100) = unaff_r11[-7];
          *(undefined4 *)((int)register0x00000054 + -0x68) = unaff_r11[-6];
          *(undefined4 *)((int)register0x00000054 + -0x6c) = unaff_r11[-5];
          unaff_r10 = unaff_r11[-4];
          unaff_r6 = (undefined *)unaff_r11[-1];
          uVar12 = unaff_r11[-2];
          pdVar18 = (double *)(unaff_r11 + -3);
          uVar6 = *(undefined4 *)pdVar18;
          dVar20 = *pdVar18;
          dVar21 = *pdVar18;
          *(undefined4 *)((int)register0x00000054 + -0x70) = *unaff_r11;
          iVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar10 + 0x24),0,0);
          if (iVar10 == 1) {
            iVar4 = *(int *)(*(int *)((int)register0x00000054 + -0x60) + 8);
            iVar10 = 0;
            if (iVar4 != 0) {
              iVar10 = *(int *)(iVar4 + 0x24);
            }
            if (iVar4 == 0 || iVar10 == 0) break;
            *(undefined4 *)((int)register0x00000054 + -0x8c) = unaff_r10;
            *(undefined4 *)((int)register0x00000054 + -0x88) = uVar6;
            *(undefined4 *)((int)register0x00000054 + -0x84) = uVar12;
            *(undefined **)((int)register0x00000054 + -0x80) = unaff_r6;
            *(undefined4 *)((int)register0x00000054 + -0x7c) =
                 *(undefined4 *)((int)register0x00000054 + -0x70);
            *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
            UIManager::HandleInput
                      (iVar10,*(undefined4 *)((int)register0x00000054 + -100),
                       *(undefined4 *)((int)register0x00000054 + -0x68),
                       *(undefined4 *)((int)register0x00000054 + -0x6c));
          }
          iVar10 = *(int *)((int)register0x00000054 + -0x74);
          unaff_r11 = unaff_r11 + 8;
          unaff_r8 = (undefined4 *)((int)unaff_r8 + 1);
        } while( true );
      }
    }
  }
  else {
    if (*(char *)(*(int *)((int)register0x00000054 + -0x60) + 0xc) != '\0') {
      return 0;
    }
    iVar10 = ReadyGameMasterUI::Create(*(undefined4 *)((int)register0x00000054 + -0x60));
    puVar2 = PTR_DAT_0127cbe4;
    if (iVar10 != 1) {
      return 0;
    }
    *(undefined1 *)(*(int *)((int)register0x00000054 + -0x60) + 0xc) = 2;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = Lobby::GetInstance(0,0);
    if (iVar10 != 0) {
      uVar6 = Lobby::GetCurrentRoomID(iVar10,0);
      uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor(uVar12,uVar6,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = GameApp::GetInstance(0,0);
      dVar21 = (double)CONCAT44(uVar6,uVar12);
      if ((iVar10 != 0) &&
         (iVar10 = GameApp::GetNetworkManager(iVar10,0), dVar21 = (double)CONCAT44(uVar6,uVar12),
         iVar10 != 0)) {
        NetworkManager::SendRequest(iVar10,uVar12,0);
        return 0;
      }
    }
  }
LAB_002039ae:
  uVar6 = (undefined4)((ulonglong)dVar21 >> 0x20);
  iVar10 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2039b3;
  *(undefined1 **)((int)register0x00000054 + -0x94) =
       (undefined1 *)((int)register0x00000054 + -0x28);
  *(undefined **)((int)register0x00000054 + -0x98) = unaff_r6;
  pdVar18 = (double *)((int)register0x00000054 + -0xa0);
  *pdVar18 = dVar21;
  *(undefined4 **)((int)register0x00000054 + -0xa4) = unaff_r8;
  if (cRam0141e564 == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar12;
    cRam0141e564 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0)) goto LAB_00203b4c;
  iVar4 = GameMode::IsCoopMode(iVar4,0);
  if (iVar4 == 1) {
    uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(uVar6,0);
    iVar4 = *(int *)puVar2;
    if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
LAB_00203b14:
      if (*(int *)(iVar4 + 0x60) == 0) {
        func_0x00e97f1c();
      }
    }
LAB_00203b1e:
    iVar4 = GameApp::GetInstance(0,0);
    if ((iVar4 == 0) || (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 == 0)) {
LAB_00203b4c:
      iVar4 = func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0xa8) = 0x203b51;
      *(undefined1 **)((int)register0x00000054 + -0xac) =
           (undefined1 *)((int)register0x00000054 + -0x94);
      *(undefined **)((int)register0x00000054 + -0xb0) = unaff_r6;
      *(undefined4 *)((int)register0x00000054 + -0xb4) = uVar6;
      *(undefined **)((int)register0x00000054 + -0xb8) = puVar2;
      *(undefined4 **)((int)register0x00000054 + -0xbc) = unaff_r11;
      *(undefined4 *)((int)register0x00000054 + -0xc0) = unaff_r10;
      *(int *)((int)register0x00000054 + -0xc4) = iVar10;
      iVar10 = 0x141e568;
      if (cRam0141e568 == '\0') {
        uVar6 = func_0x00e8e7f8(0x30f);
        *(undefined4 *)PTR_DAT_0127ee58 = uVar6;
        uVar6 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar6;
        uVar6 = func_0x00e8e7f8(0x33);
        cRam0141e568 = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar6;
      }
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 != 0) {
        iVar10 = *(int *)(iVar5 + 0x1c);
      }
      if (iVar5 != 0 && iVar10 != 0) {
        if (*(uint *)(iVar10 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        bVar17 = *(int *)(iVar10 + 0x28) == 0;
        uVar9 = 0;
        if (!bVar17) {
          uVar9 = *(uint *)(iVar4 + 0x28);
        }
        if (bVar17 || uVar9 == 0) {
          return uVar9;
        }
        uVar9 = UIControl::get_Visible(uVar9,0);
        if (uVar9 != 1) {
          return uVar9;
        }
        if (*(int *)(iVar4 + 0x28) != 0) {
          if (*(int *)(*(int *)(iVar4 + 0x28) + 0x50) == 0) {
            return 0;
          }
          iVar10 = func_0x001ce94c(*(undefined4 *)(iVar4 + 8),*(undefined4 *)PTR_DAT_0127ee58);
          uVar9 = UnityEngine.Object::op_Inequality(0,iVar10,0,0);
          if (uVar9 != 1) {
            return uVar9;
          }
          iVar5 = *(int *)(iVar4 + 0x28);
          if (iVar5 != 0) {
            iVar3 = 0;
            *(undefined **)((int)register0x00000054 + -0xd0) = PTR_DAT_0127c380;
            *(undefined **)((int)register0x00000054 + -0xd4) = PTR_DAT_0127c248;
            do {
              if (*(int *)(iVar5 + 0x50) == 0) break;
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xcc),0x14);
              uVar9 = (*(code *)**(undefined4 **)((int)register0x00000054 + -200))
                                (*(undefined4 *)((int)register0x00000054 + -0xcc));
              if ((int)uVar9 <= iVar3) {
                return uVar9;
              }
              iVar8 = *(int *)(iVar4 + 0x28);
              iVar5 = extraout_r2_00;
              if (iVar8 != 0) {
                iVar5 = *(int *)(iVar8 + 0x50);
              }
              if (iVar8 == 0 || iVar5 == 0) break;
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xcc),0x1f);
              iVar5 = (*(code *)**(undefined4 **)((int)register0x00000054 + -200))
                                (*(undefined4 *)((int)register0x00000054 + -0xcc),iVar3);
              if (iVar5 == 0) break;
              iVar8 = *(int *)(iVar5 + 0x44);
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0xd0) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0xd0) + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (iVar8 == 0) break;
              iVar8 = System.String::Equals
                                (iVar8,**(undefined4 **)
                                         (**(int **)((int)register0x00000054 + -0xd0) + 0x50),0);
              if (iVar8 == 0) {
                iVar8 = 0;
                if (iVar10 != 0) {
                  iVar8 = *(int *)(iVar10 + 0x68);
                }
                if (iVar10 == 0 || iVar8 == 0) break;
                UnityEngine.GUIStyle::set_alignment(iVar8,3,0);
                uVar15 = *(undefined4 *)(iVar5 + 0x44);
                uVar6 = *(undefined4 *)(iVar5 + 0x48);
                uVar12 = *(undefined4 *)(iVar5 + 0x4c);
                uVar13 = *(undefined4 *)(iVar5 + 0x50);
                uVar16 = *(undefined4 *)(iVar5 + 0x54);
                uVar14 = *(undefined4 *)(iVar10 + 0x68);
                if (((*(byte *)(**(int **)((int)register0x00000054 + -0xd4) + 0xad) & 1) != 0) &&
                   (*(int *)(**(int **)((int)register0x00000054 + -0xd4) + 0x60) == 0)) {
                  *(undefined4 *)((int)register0x00000054 + -0xe4) = uVar14;
                  *(undefined4 *)((int)register0x00000054 + -0xd8) = uVar6;
                  *(undefined4 *)((int)register0x00000054 + -0xdc) = uVar12;
                  *(undefined4 *)((int)register0x00000054 + -0xe0) = uVar13;
                  func_0x00e97f1c();
                  uVar14 = *(undefined4 *)((int)register0x00000054 + -0xe4);
                  uVar13 = *(undefined4 *)((int)register0x00000054 + -0xe0);
                  uVar12 = *(undefined4 *)((int)register0x00000054 + -0xdc);
                  uVar6 = *(undefined4 *)((int)register0x00000054 + -0xd8);
                }
                *(undefined4 *)((int)register0x00000054 + -0xf4) = uVar16;
                *(undefined4 *)((int)register0x00000054 + -0xf0) = uVar15;
                *(undefined4 *)((int)register0x00000054 + -0xec) = uVar14;
                *(undefined4 *)((int)register0x00000054 + -0xe8) = 0;
                UnityEngine.GUI::Label(0,uVar6,uVar12,uVar13);
              }
              iVar5 = *(int *)(iVar4 + 0x28);
              iVar3 = iVar3 + 1;
            } while (iVar5 != 0);
          }
        }
      }
      uVar9 = func_0x00e899f0();
      return uVar9;
    }
    NetworkManager::SendRequest(iVar4,uVar6,0);
    puVar7 = *(undefined **)(iVar10 + 0x2c);
    if (puVar7 == (undefined *)0x0) goto LAB_00203b4c;
  }
  else {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0)) goto LAB_00203b4c;
    unaff_r6 = (undefined *)GameMode::IsTeamMode(iVar4,0);
    uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
    PlayerJoinTeamStartGameRequest::_ctor(uVar6,0);
    iVar4 = *(int *)puVar2;
    uVar9 = 0xffff;
    uVar22 = (ulonglong)CONCAT24(*(ushort *)(iVar4 + 0xac),iVar4) & 0x100ffffffff;
    if (unaff_r6 != (undefined *)0x1) {
LAB_00203b10:
      iVar4 = (int)uVar22;
      if (((uint)(uVar22 >> 0x20) & uVar9) != 0) goto LAB_00203b14;
      goto LAB_00203b1e;
    }
    if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if ((iVar4 == 0) || (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 == 0))
    goto LAB_00203b4c;
    NetworkManager::SendRequest(iVar4,uVar6,0);
    puVar7 = *(undefined **)(iVar10 + 0x2c);
    if (puVar7 == (undefined *)0x0) {
      uVar22 = func_0x00e899f0();
      uVar9 = extraout_r2;
      goto LAB_00203b10;
    }
  }
  uVar6 = *(undefined4 *)((int)register0x00000054 + -0xa4);
  *(undefined4 *)((int)register0x00000054 + -0x90) =
       *(undefined4 *)((int)register0x00000054 + -0x90);
  *(undefined4 *)((int)register0x00000054 + -0x94) =
       *(undefined4 *)((int)register0x00000054 + -0x94);
  *(undefined4 *)((int)register0x00000054 + -0x98) =
       *(undefined4 *)((int)register0x00000054 + -0x98);
  *(undefined4 *)((int)register0x00000054 + -0x9c) =
       *(undefined4 *)((int)register0x00000054 + -0x9c);
  *(undefined4 *)pdVar18 = *(undefined4 *)pdVar18;
  if (cRam0141e4a8 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar10 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar10;
    cRam0141e4a8 = '\x01';
  }
  *(undefined4 *)(puVar7 + 0x60) = 0xf;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((undefined1 *)((int)register0x00000054 + -0xac),0,0);
  uVar19 = *(undefined8 *)((int)register0x00000054 + -0xac);
  *(undefined4 *)(puVar7 + 0x5c) = *(undefined4 *)((int)register0x00000054 + -0xa4);
  *(undefined8 *)(puVar7 + 0x54) = uVar19;
  iVar4 = *(int *)(puVar7 + 0x3c);
  iVar10 = 0;
  if (iVar4 != 0) {
    iVar10 = *(int *)(iVar4 + 0x24);
  }
  if (iVar4 != 0 && iVar10 != 0) {
    UIManager::SetEnable(iVar10,0,0);
    UIControl::set_Visible(puVar7,1,0);
    UIControl::set_Enable(puVar7,1,0);
    uVar9 = UIPanelX::Show(puVar7,0);
    return uVar9;
  }
  iVar4 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0xb0) = 0x1e527f;
  *(undefined1 **)((int)register0x00000054 + -0xb4) =
       (undefined1 *)((int)register0x00000054 + -0x94);
  *(undefined4 *)((int)register0x00000054 + -0xb8) = 0x141e4a8;
  *(undefined4 *)((int)register0x00000054 + -0xbc) = 0xf;
  *(undefined **)((int)register0x00000054 + -0xc0) = puVar7;
  *(undefined4 **)((int)register0x00000054 + -0xc4) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -200) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0xcc) = uVar6;
  iVar10 = 0x141e3a0;
  if (cRam0141e3a0 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar6;
    uVar6 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar6;
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 != 0) {
    iVar10 = GameApp::GetNetworkManagerIAP(iVar5,0);
    if (iVar10 != 0) {
      NetworkManager::ProcessReceivedPackets(iVar10,0);
    }
    puVar7 = PTR_DAT_0127e7d4;
    iVar5 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar7;
    }
    if ((*(char *)(*(int *)(iVar5 + 0x50) + 0x1c) != '\0') && (iVar10 != 0)) {
      IAPUI::UpdatePrice(iVar4);
    }
    UIPanelX::Update(iVar4,0);
    iVar5 = Res2DManager::GetInstance(0,0);
    if (iVar5 != 0) {
      iVar10 = *(int *)(iVar5 + 0x1c);
    }
    if (iVar5 != 0 && iVar10 != 0) {
      if (*(uint *)(iVar10 + 0xc) < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)puVar2;
      uVar6 = *(undefined4 *)(iVar10 + 0x54);
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) {
        uVar12 = UserState::GetMithril(iVar5,0);
        iVar5 = GameApp::GetInstance(0,0);
        if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) {
          uVar13 = UserState::GetCash(iVar5,0);
          iVar10 = *(int *)(iVar4 + 0x74);
          if (iVar10 != 0) {
            *(undefined4 *)((int)register0x00000054 + -0xd0) = uVar13;
            uVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                     (undefined1 *)((int)register0x00000054 + -0xd0));
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar13 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar13,0);
            uVar13 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0a8,uVar13,0);
            *(undefined4 *)((int)register0x00000054 + -0xd8) = 0;
            UINumeric::SetNumeric(iVar10,uVar6,1,uVar13);
          }
          iVar10 = *(int *)(iVar4 + 0x70);
          if (iVar10 != 0) {
            *(undefined4 *)((int)register0x00000054 + -0xd4) = uVar12;
            uVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                     (undefined1 *)((int)register0x00000054 + -0xd4));
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar12 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar12,0);
            uVar12 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0f0,uVar12,0);
            *(undefined4 *)((int)register0x00000054 + -0xd8) = 0;
            UINumeric::SetNumeric(iVar10,uVar6,1,uVar12);
          }
          uVar9 = IAPUI::GetPurchaseStatus(iVar4);
          return uVar9;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0xdc) = 0x1e554b;
  *(undefined1 **)((int)register0x00000054 + -0xe0) =
       (undefined1 *)((int)register0x00000054 + -0xb4);
  *(undefined **)((int)register0x00000054 + -0xe4) = puVar2;
  *(int *)((int)register0x00000054 + -0xe8) = iVar10;
  *(undefined **)((int)register0x00000054 + -0xec) = puVar7;
  iVar10 = 0x141e3a4;
  if (cRam0141e3a4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    cRam0141e3a4 = '\x01';
  }
  puVar2 = PTR_DAT_0127e7d4;
  iVar5 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  if (*(int *)(*(int *)(iVar5 + 0x50) + 0x18) == 9) {
    return 9;
  }
  iVar5 = IAP::purchaseStatus(0,0,0);
  if (iVar5 == 0) {
    return 0;
  }
  if (iVar5 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_001e569c;
    iVar10 = GameApp::GetUserState(iVar5,0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar10 == 0) goto LAB_001e569c;
    UserState::DeliverIAPItem(iVar10,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18),0);
    *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18) = 9;
    if (*(int *)(iVar4 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xf4),0xd);
    (*(code *)**(undefined4 **)((int)register0x00000054 + -0xf0))
              (*(undefined4 *)((int)register0x00000054 + -0xf4));
    if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_001e569c;
    iVar5 = *(int *)(*(int *)(iVar4 + 0x3c) + 0x24);
    if (iVar5 != 0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar5 = *(int *)puVar2;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x18) = 9;
  if (*(int *)(iVar4 + 0x78) != 0) {
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xf4),0xd);
    (*(code *)**(undefined4 **)((int)register0x00000054 + -0xf0))
              (*(undefined4 *)((int)register0x00000054 + -0xf4));
    iVar3 = *(int *)(iVar4 + 0x3c);
    iVar5 = 0;
    if (iVar3 != 0) {
      iVar5 = *(int *)(iVar3 + 0x24);
    }
    if (iVar3 != 0 && iVar5 != 0) {
LAB_001e5690:
      uVar9 = UIManager::SetEnable(iVar5,0,0);
      return uVar9;
    }
  }
LAB_001e569c:
  uVar19 = func_0x00e899f0();
  iVar5 = (int)uVar19;
  *(undefined4 *)((int)register0x00000054 + -0xf8) = 0x1e56a1;
  *(undefined1 **)((int)register0x00000054 + -0xfc) =
       (undefined1 *)((int)register0x00000054 + -0xe0);
  *(undefined **)((int)register0x00000054 + -0x100) = puVar2;
  *(int *)((int)register0x00000054 + -0x104) = iVar10;
  *(int *)((int)register0x00000054 + -0x108) = iVar4;
  uVar9 = System.Object::_ctor(iVar5,0);
  *(int *)(iVar5 + 8) = (int)((ulonglong)uVar19 >> 0x20);
  *(undefined1 *)(iVar5 + 0x10) = 0;
  return uVar9;
}



// void MultiMenuScript__SetRoomData (MultiMenuScript_o* __this, Room_o* room, const MethodInfo* method);
// RVA 0x228be8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

byte * MultiMenuScript::SetRoomData(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  byte bVar11;
  uint uVar12;
  uint extraout_r2;
  int extraout_r2_00;
  undefined *extraout_r2_01;
  undefined4 ****ppppuVar13;
  byte *pbVar14;
  char *pcVar15;
  undefined4 ***pppuVar16;
  undefined *puVar17;
  undefined4 unaff_r5;
  undefined4 **ppuVar18;
  int iVar19;
  undefined4 *unaff_r6;
  byte **ppbVar20;
  byte **unaff_r8;
  undefined4 *puVar21;
  undefined4 ***unaff_r10;
  undefined4 *unaff_r11;
  undefined4 uVar22;
  uint in_fpscr;
  double dVar23;
  double dVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined *puStack_ec;
  char *pcStack_e8;
  undefined *puStack_e4;
  undefined4 ****ppppuStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  int *piStack_d0;
  byte **ppbStack_cc;
  undefined4 ***pppuStack_c8;
  undefined4 *puStack_c4;
  undefined4 ***pppuStack_c0;
  undefined4 *puStack_bc;
  char *pcStack_b8;
  undefined4 ***pppuStack_b4;
  undefined4 *puStack_b0;
  undefined4 ***pppuStack_ac;
  undefined4 uStack_a8;
  byte **ppbStack_a4;
  byte *pbStack_a0;
  undefined4 ***pppuStack_9c;
  undefined4 *puStack_98;
  undefined4 **ppuStack_94;
  int iStack_90;
  undefined4 ***pppuStack_8c;
  byte *pbStack_88;
  undefined4 ***pppuStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  byte *pbStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  byte *pbStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined4 in_stack_ffffffb0;
  undefined4 ***in_stack_ffffffb4;
  byte *pbStack_48;
  undefined4 uStack_44;
  int iStack_34;
  char *pcStack_30;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_18;
  
  if (cRam0141e864 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar9 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar9;
    cRam0141e864 = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = Lobby::GetInstance(0,0);
  if (iVar9 != 0) {
    Lobby::SetCurrentRoom(iVar9,param_2,0);
    pbVar10 = (byte *)UIStateManager::FrGetCurrentPhase(param_1,0);
    if (pbVar10 != (byte *)0xc) {
      return pbVar10;
    }
    if (param_1[0xf] != 0) {
      ReadyGameMasterUI::ResetUIPlayer();
      if (param_1[0xf] != 0) {
        if (*(int *)(param_1[0xf] + 0x2c) != 0) {
          func_0x00e97d5c((int)register0x00000054 + -0x10,0xd);
          pbVar10 = (byte *)(*(code *)*unaff_r6)(unaff_r5);
          return pbVar10;
        }
        iVar9 = func_0x00e899f0();
        pppuVar16 = (undefined4 ***)&cRam0141e55c;
        uStack_18 = (int)register0x00000054 + -8;
        if (cRam0141e55c == '\x01') {
          iVar4 = *(int *)PTR_DAT_0127cbe4;
        }
        else {
          iVar4 = func_0x00e8e7f8(0xdc);
          *(int *)PTR_DAT_0127cbe4 = iVar4;
          cRam0141e55c = '\x01';
        }
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = Lobby::GetInstance(0,0);
        if (iVar4 != 0) {
          iVar4 = Lobby::get_IsMasterPlayer(iVar4,0);
          iVar5 = *(int *)(iVar9 + 0x24);
          if (iVar5 != 0) {
            if (iVar4 == 1) {
              UIControl::set_Visible(iVar5,1,0);
              pbVar10 = *(byte **)(iVar9 + 0x24);
              if (pbVar10 != (byte *)0x0) {
                bVar11 = 1;
code_r0x000ee728:
                pbVar10[0x21] = bVar11;
                return pbVar10;
              }
            }
            else {
              UIControl::set_Visible(iVar5,0,0);
              pbVar10 = *(byte **)(iVar9 + 0x24);
              if (pbVar10 != (byte *)0x0) {
                bVar11 = 0;
                goto code_r0x000ee728;
              }
            }
          }
        }
        iStack_60 = func_0x00e899f0();
        uStack_24 = 0x2035d9;
        pcStack_30 = &cRam0141e55c;
        pbVar10 = (byte *)&cRam0141e560;
        dVar23 = 1.3048144671271376e-302;
        iStack_34 = iVar9;
        puStack_28 = &uStack_18;
        if (cRam0141e560 == '\0') {
          uVar6 = func_0x00e8e7f8(0xdc);
          *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
          uVar6 = func_0x00e8e7f8(0x2f5);
          *(undefined4 *)PTR_DAT_0127edb8 = uVar6;
          uVar6 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
          uVar6 = func_0x00e8e7f8(10);
          *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
          uVar6 = func_0x00e8e7f8(0x3bd);
          *(undefined4 *)PTR_DAT_0127eeb4 = uVar6;
          uVar6 = func_0x00e8e7f8(0x105);
          *(undefined4 *)PTR_DAT_0127ca98 = uVar6;
          uVar6 = func_0x00e8e7f8(0x182);
          *(undefined4 *)PTR_DAT_0127db40 = uVar6;
          cRam0141e560 = '\x01';
        }
        uStack_44 = (undefined *)0x0;
        pbStack_48 = (byte *)0x0;
        if (*(char *)(iStack_60 + 0xc) == '\x02') {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(0,0);
          if ((iVar9 != 0) && (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
            iVar9 = GameMode::IsCoopMode(iVar9,0);
            if (iVar9 == 0) {
              if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pbVar10 = (byte *)0x0;
              System.DateTime::get_Now(&puStack_54,0,0);
              unaff_r8 = &pbStack_88;
              pbStack_88 = *(byte **)(iStack_60 + 0x30);
              pppuStack_84 = *(undefined4 ****)(iStack_60 + 0x34);
              unaff_r6 = *(undefined4 **)(iStack_60 + 0x38);
              uStack_7c = 0;
              pppuStack_8c = in_stack_ffffffb4;
              puStack_80 = unaff_r6;
              System.DateTime::op_Subtraction(&pbStack_5c,0,puStack_54,in_stack_ffffffb0);
              uStack_44 = (undefined *)uStack_58;
              pbStack_48 = pbStack_5c;
              iVar9 = Res2DManager::GetInstance(0,0);
              if (iVar9 != 0) {
                pbVar10 = *(byte **)(iVar9 + 0x1c);
              }
              pppuVar16 = in_stack_ffffffb4;
              if (iVar9 == 0 || pbVar10 == (byte *)0x0) goto LAB_002039ae;
              if (*(uint *)(pbVar10 + 0xc) < 0x12) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              unaff_r8 = *(byte ***)(pbVar10 + 0x54);
              if (unaff_r8 != (byte **)0x0) {
                dVar23 = (double)System.TimeSpan::get_TotalSeconds(&pbStack_48,0);
                puVar17 = PTR_DAT_0127eeb4;
                iVar9 = *(int *)PTR_DAT_0127eeb4;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar9 = *(int *)puVar17;
                }
                unaff_r6 = (undefined4 *)
                           UnityEngine.Mathf::Min
                                     (0,(int)(longlong)dVar23,
                                      *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x18),0);
                iVar9 = *(int *)(iStack_60 + 0x40);
                iVar4 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x18);
                if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pppuVar16 = (undefined4 ***)0x0;
                uVar6 = System.Convert::ToString(0,iVar4 - (int)unaff_r6,0);
                pbVar10 = (byte *)0x0;
                if (iVar9 == 0) goto LAB_002039ae;
                pppuStack_8c = (undefined4 ***)0x0;
                UINumeric::SetNumeric(iVar9,unaff_r8,1,uVar6);
              }
              dVar23 = (double)System.TimeSpan::get_TotalSeconds(&pbStack_48,0);
              unaff_r6 = (undefined4 *)PTR_DAT_0127eeb4;
              iVar9 = *(int *)PTR_DAT_0127eeb4;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *unaff_r6;
              }
              dVar24 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x18),
                                                   (byte)(in_fpscr >> 0x16) & 3);
              if (dVar24 <= dVar23) {
                ReadyGameMasterUI::StartGame(iStack_60);
              }
            }
            pppuVar16 = (undefined4 ***)((ulonglong)dVar23 >> 0x20);
            pbVar10 = SUB84(dVar23,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iStack_74 = iPhoneInputMgr::MockTouches(0,0);
            if (iStack_74 != 0) {
              unaff_r11 = (undefined4 *)(iStack_74 + 0x2c);
              unaff_r8 = (byte **)0x0;
              do {
                pppuVar16 = (undefined4 ***)((ulonglong)dVar23 >> 0x20);
                pbVar10 = SUB84(dVar23,0);
                if ((int)*(byte ***)(iStack_74 + 0xc) <= (int)unaff_r8) {
                  return (byte *)0x0;
                }
                if (*(byte ***)(iStack_74 + 0xc) <= unaff_r8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)(iStack_60 + 8) == 0) break;
                uStack_64 = unaff_r11[-7];
                uStack_68 = unaff_r11[-6];
                pbStack_6c = (byte *)unaff_r11[-5];
                unaff_r10 = (undefined4 ***)unaff_r11[-4];
                unaff_r6 = (undefined4 *)unaff_r11[-1];
                pppuVar16 = (undefined4 ***)unaff_r11[-2];
                pbVar10 = (byte *)unaff_r11[-3];
                dVar23 = *(double *)(unaff_r11 + -3);
                uStack_70 = *unaff_r11;
                iVar9 = UnityEngine.Object::op_Inequality
                                  (0,*(undefined4 *)(*(int *)(iStack_60 + 8) + 0x24),0,0);
                if (iVar9 == 1) {
                  iVar4 = *(int *)(iStack_60 + 8);
                  iVar9 = 0;
                  if (iVar4 != 0) {
                    iVar9 = *(int *)(iVar4 + 0x24);
                  }
                  if (iVar4 == 0 || iVar9 == 0) break;
                  uStack_7c = uStack_70;
                  uStack_78 = 0;
                  pppuStack_8c = unaff_r10;
                  pbStack_88 = pbVar10;
                  pppuStack_84 = pppuVar16;
                  puStack_80 = unaff_r6;
                  UIManager::HandleInput(iVar9,uStack_64,uStack_68,pbStack_6c);
                }
                unaff_r11 = unaff_r11 + 8;
                unaff_r8 = (byte **)((int)unaff_r8 + 1);
              } while( true );
            }
          }
        }
        else {
          if (*(char *)(iStack_60 + 0xc) != '\0') {
            return (byte *)0x0;
          }
          iVar9 = ReadyGameMasterUI::Create(iStack_60);
          puVar17 = PTR_DAT_0127cbe4;
          if (iVar9 != 1) {
            return (byte *)0x0;
          }
          *(undefined1 *)(iStack_60 + 0xc) = 2;
          if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = Lobby::GetInstance(0,0);
          if (iVar9 != 0) {
            pppuVar16 = (undefined4 ***)Lobby::GetCurrentRoomID(iVar9,0);
            pbVar10 = (byte *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
            GetRoomDataRequest::_ctor(pbVar10,pppuVar16,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar9 = GameApp::GetInstance(0,0);
            if ((iVar9 != 0) && (iVar9 = GameApp::GetNetworkManager(iVar9,0), iVar9 != 0)) {
              NetworkManager::SendRequest(iVar9,pbVar10,0);
              return (byte *)0x0;
            }
          }
        }
LAB_002039ae:
        iVar9 = func_0x00e899f0();
        iStack_90 = 0x2039b3;
        ppbStack_a4 = unaff_r8;
        pbStack_a0 = pbVar10;
        pppuStack_9c = pppuVar16;
        puStack_98 = unaff_r6;
        ppuStack_94 = &puStack_28;
        if (cRam0141e564 == '\0') {
          uVar6 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
          uVar6 = func_0x00e8e7f8(0x2ff);
          *(undefined4 *)PTR_DAT_0127eee0 = uVar6;
          uVar6 = func_0x00e8e7f8(0x3c0);
          *(undefined4 *)PTR_DAT_0127eea4 = uVar6;
          cRam0141e564 = '\x01';
        }
        puVar17 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0)) goto LAB_00203b4c;
        iVar4 = GameMode::IsCoopMode(iVar4,0);
        if (iVar4 == 1) {
          pppuVar16 = (undefined4 ***)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
          StartGameRequest::_ctor(pppuVar16,0);
          iVar4 = *(int *)puVar17;
          if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
LAB_00203b14:
            if (*(int *)(iVar4 + 0x60) == 0) {
              func_0x00e97f1c();
            }
          }
LAB_00203b1e:
          iVar4 = GameApp::GetInstance(0,0);
          if ((iVar4 == 0) || (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 == 0)) {
LAB_00203b4c:
            iVar4 = func_0x00e899f0();
            uStack_a8 = 0x203b51;
            pcStack_b8 = puVar17;
            pcVar15 = &cRam0141e568;
            puStack_c4 = (undefined4 *)iVar9;
            pppuStack_c0 = unaff_r10;
            puStack_bc = unaff_r11;
            pppuStack_b4 = pppuVar16;
            puStack_b0 = unaff_r6;
            pppuStack_ac = &ppuStack_94;
            if (cRam0141e568 == '\0') {
              uVar6 = func_0x00e8e7f8(0x30f);
              *(undefined4 *)PTR_DAT_0127ee58 = uVar6;
              uVar6 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar6;
              uVar6 = func_0x00e8e7f8(0x33);
              cRam0141e568 = '\x01';
              *(undefined4 *)PTR_DAT_0127c248 = uVar6;
            }
            iVar9 = Res2DManager::GetInstance(0,0);
            if (iVar9 != 0) {
              pcVar15 = *(char **)(iVar9 + 0x1c);
            }
            if (iVar9 != 0 && pcVar15 != (char *)0x0) {
              if (*(uint *)(pcVar15 + 0xc) < 7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pbVar10 = (byte *)0x0;
              if (*(int *)(pcVar15 + 0x28) != 0) {
                pbVar10 = *(byte **)(iVar4 + 0x28);
              }
              if (*(int *)(pcVar15 + 0x28) == 0 || pbVar10 == (byte *)0x0) {
                return pbVar10;
              }
              pbVar10 = (byte *)UIControl::get_Visible(pbVar10,0);
              if (pbVar10 != (byte *)0x1) {
                return pbVar10;
              }
              if (*(int *)(iVar4 + 0x28) != 0) {
                if (*(int *)(*(int *)(iVar4 + 0x28) + 0x50) == 0) {
                  return (byte *)0x0;
                }
                iVar9 = func_0x001ce94c(*(undefined4 *)(iVar4 + 8),*(undefined4 *)PTR_DAT_0127ee58);
                pbVar10 = (byte *)UnityEngine.Object::op_Inequality(0,iVar9,0,0);
                if (pbVar10 != (byte *)0x1) {
                  return pbVar10;
                }
                iVar5 = *(int *)(iVar4 + 0x28);
                if (iVar5 != 0) {
                  iVar19 = 0;
                  piStack_d0 = (int *)PTR_DAT_0127c380;
                  piStack_d4 = (int *)PTR_DAT_0127c248;
                  do {
                    if (*(int *)(iVar5 + 0x50) == 0) break;
                    func_0x00e97d5c(&ppbStack_cc,0x14);
                    pbVar10 = (byte *)(*(code *)*pppuStack_c8)(ppbStack_cc);
                    if ((int)pbVar10 <= iVar19) {
                      return pbVar10;
                    }
                    iVar8 = *(int *)(iVar4 + 0x28);
                    iVar5 = extraout_r2_00;
                    if (iVar8 != 0) {
                      iVar5 = *(int *)(iVar8 + 0x50);
                    }
                    if (iVar8 == 0 || iVar5 == 0) break;
                    func_0x00e97d5c(&ppbStack_cc,0x1f);
                    iVar5 = (*(code *)*pppuStack_c8)(ppbStack_cc,iVar19);
                    if (iVar5 == 0) break;
                    iVar8 = *(int *)(iVar5 + 0x44);
                    if (((*(byte *)(*piStack_d0 + 0xad) & 1) != 0) &&
                       (*(int *)(*piStack_d0 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if (iVar8 == 0) break;
                    iVar8 = System.String::Equals(iVar8,**(undefined4 **)(*piStack_d0 + 0x50),0);
                    if (iVar8 == 0) {
                      iVar8 = 0;
                      if (iVar9 != 0) {
                        iVar8 = *(int *)(iVar9 + 0x68);
                      }
                      if (iVar9 == 0 || iVar8 == 0) break;
                      UnityEngine.GUIStyle::set_alignment(iVar8,3,0);
                      puVar21 = *(undefined4 **)(iVar5 + 0x44);
                      uVar6 = *(undefined4 *)(iVar5 + 0x48);
                      uVar3 = *(undefined4 *)(iVar5 + 0x4c);
                      ppppuVar13 = *(undefined4 *****)(iVar5 + 0x50);
                      uVar22 = *(undefined4 *)(iVar5 + 0x54);
                      puVar17 = *(undefined **)(iVar9 + 0x68);
                      if (((*(byte *)(*piStack_d4 + 0xad) & 1) != 0) &&
                         (*(int *)(*piStack_d4 + 0x60) == 0)) {
                        puStack_e4 = puVar17;
                        ppppuStack_e0 = ppppuVar13;
                        uStack_dc = uVar3;
                        uStack_d8 = uVar6;
                        func_0x00e97f1c();
                        uVar6 = uStack_d8;
                        uVar3 = uStack_dc;
                        ppppuVar13 = ppppuStack_e0;
                        puVar17 = puStack_e4;
                      }
                      pcStack_e8 = (char *)0x0;
                      uStack_f4 = uVar22;
                      puStack_f0 = puVar21;
                      puStack_ec = puVar17;
                      UnityEngine.GUI::Label(0,uVar6,uVar3,ppppuVar13);
                    }
                    iVar5 = *(int *)(iVar4 + 0x28);
                    iVar19 = iVar19 + 1;
                  } while (iVar5 != 0);
                }
              }
            }
            pbVar10 = (byte *)func_0x00e899f0();
            return pbVar10;
          }
          NetworkManager::SendRequest(iVar4,pppuVar16,0);
          puVar7 = *(undefined **)(iVar9 + 0x2c);
          if (puVar7 == (undefined *)0x0) goto LAB_00203b4c;
        }
        else {
          if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0))
          goto LAB_00203b4c;
          unaff_r6 = (undefined4 *)GameMode::IsTeamMode(iVar4,0);
          pppuVar16 = (undefined4 ***)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
          PlayerJoinTeamStartGameRequest::_ctor(pppuVar16,0);
          iVar4 = *(int *)puVar17;
          uVar12 = 0xffff;
          uVar26 = (ulonglong)CONCAT24(*(ushort *)(iVar4 + 0xac),iVar4) & 0x100ffffffff;
          if (unaff_r6 != (undefined4 *)0x1) {
LAB_00203b10:
            iVar4 = (int)uVar26;
            if (((uint)(uVar26 >> 0x20) & uVar12) != 0) goto LAB_00203b14;
            goto LAB_00203b1e;
          }
          if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          if ((iVar4 == 0) || (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 == 0))
          goto LAB_00203b4c;
          NetworkManager::SendRequest(iVar4,pppuVar16,0);
          puVar7 = *(undefined **)(iVar9 + 0x2c);
          if (puVar7 == (undefined *)0x0) {
            uVar26 = func_0x00e899f0();
            uVar12 = extraout_r2;
            goto LAB_00203b10;
          }
        }
        ppbVar20 = ppbStack_a4;
        if (cRam0141e4a8 == '\x01') {
          iVar9 = *(int *)PTR_DAT_0127c1ec;
        }
        else {
          iVar9 = func_0x00e8e7f8(10);
          *(int *)PTR_DAT_0127c1ec = iVar9;
          cRam0141e4a8 = '\x01';
        }
        *(undefined4 *)(puVar7 + 0x60) = 0xf;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now(&pppuStack_ac,0,0);
        *(byte ***)(puVar7 + 0x5c) = ppbStack_a4;
        *(ulonglong *)(puVar7 + 0x54) = CONCAT44(uStack_a8,pppuStack_ac);
        iVar4 = *(int *)(puVar7 + 0x3c);
        iVar9 = 0;
        if (iVar4 != 0) {
          iVar9 = *(int *)(iVar4 + 0x24);
        }
        if (iVar4 != 0 && iVar9 != 0) {
          UIManager::SetEnable(iVar9,0,0);
          UIControl::set_Visible(puVar7,1,0);
          UIControl::set_Enable(puVar7,1,0);
          pbVar10 = (byte *)UIPanelX::Show(puVar7,0);
          return pbVar10;
        }
        iVar9 = func_0x00e899f0();
        puStack_b0 = (undefined4 *)0x1e527f;
        pcStack_b8 = &cRam0141e4a8;
        puStack_bc = (undefined4 *)0xf;
        pcVar15 = &cRam0141e3a0;
        ppbStack_cc = ppbVar20;
        pppuStack_c8 = unaff_r10;
        puStack_c4 = unaff_r11;
        pppuStack_c0 = (undefined4 ***)puVar7;
        pppuStack_b4 = &ppuStack_94;
        if (cRam0141e3a0 == '\0') {
          uVar6 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
          uVar6 = func_0x00e8e7f8(0x312);
          *(undefined4 *)PTR_DAT_0127e7d4 = uVar6;
          uVar6 = func_0x00e8e7f8(0xd);
          *(undefined4 *)PTR_DAT_0127c318 = uVar6;
          uVar6 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar6;
          uVar6 = func_0x00e8f1d0(0x4b3);
          *(undefined4 *)PTR_DAT_0127f0a8 = uVar6;
          uVar6 = func_0x00e8f1d0(0x4b4);
          *(undefined4 *)PTR_DAT_0127f0ac = uVar6;
          uVar6 = func_0x00e8f1d0(0x4c5);
          cRam0141e3a0 = '\x01';
          *(undefined4 *)PTR_DAT_0127f0f0 = uVar6;
        }
        puVar17 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 != 0) {
          pcVar15 = (char *)GameApp::GetNetworkManagerIAP(iVar4,0);
          if (pcVar15 != (char *)0x0) {
            NetworkManager::ProcessReceivedPackets(pcVar15,0);
          }
          puVar7 = PTR_DAT_0127e7d4;
          iVar4 = *(int *)PTR_DAT_0127e7d4;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar7;
          }
          if ((*(char *)(*(int *)(iVar4 + 0x50) + 0x1c) != '\0') && (pcVar15 != (char *)0x0)) {
            IAPUI::UpdatePrice(iVar9);
          }
          UIPanelX::Update(iVar9,0);
          iVar4 = Res2DManager::GetInstance(0,0);
          if (iVar4 != 0) {
            pcVar15 = *(char **)(iVar4 + 0x1c);
          }
          if (iVar4 != 0 && pcVar15 != (char *)0x0) {
            if (*(uint *)(pcVar15 + 0xc) < 0x12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar4 = *(int *)puVar17;
            uVar6 = *(undefined4 *)(pcVar15 + 0x54);
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = GameApp::GetInstance(0,0);
            if ((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) {
              piVar1 = (int *)UserState::GetMithril(iVar4,0);
              iVar4 = GameApp::GetInstance(0,0);
              if ((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) {
                piVar2 = (int *)UserState::GetCash(iVar4,0);
                iVar4 = *(int *)(iVar9 + 0x74);
                if (iVar4 != 0) {
                  piStack_d0 = piVar2;
                  uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_d0);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar3 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar3,0);
                  uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0a8,uVar3,0);
                  uStack_d8 = 0;
                  UINumeric::SetNumeric(iVar4,uVar6,1,uVar3);
                }
                iVar4 = *(int *)(iVar9 + 0x70);
                if (iVar4 != 0) {
                  piStack_d4 = piVar1;
                  uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_d4);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar3 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar3,0);
                  uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0f0,uVar3,0);
                  uStack_d8 = 0;
                  UINumeric::SetNumeric(iVar4,uVar6,1,uVar3);
                }
                pbVar10 = (byte *)IAPUI::GetPurchaseStatus(iVar9);
                return pbVar10;
              }
            }
          }
        }
        iVar9 = func_0x00e899f0();
        uStack_dc = 0x1e554b;
        puStack_e4 = puVar17;
        puStack_ec = puVar7;
        pcStack_e8 = pcVar15;
        ppppuStack_e0 = &pppuStack_b4;
        if (cRam0141e3a4 == '\0') {
          uVar6 = func_0x00e8e7f8(0x312);
          *(undefined4 *)PTR_DAT_0127e7d4 = uVar6;
          uVar6 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
          cRam0141e3a4 = '\x01';
        }
        puVar17 = PTR_DAT_0127e7d4;
        iVar4 = *(int *)PTR_DAT_0127e7d4;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar17;
        }
        if (*(int *)(*(int *)(iVar4 + 0x50) + 0x18) == 9) {
          return (byte *)0x9;
        }
        iVar4 = IAP::purchaseStatus(0,0,0);
        if (iVar4 == 0) {
          return (byte *)0x0;
        }
        if (iVar4 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          if (iVar4 == 0) goto LAB_001e569c;
          iVar4 = GameApp::GetUserState(iVar4,0);
          if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (iVar4 == 0) goto LAB_001e569c;
          UserState::DeliverIAPItem
                    (iVar4,*(undefined4 *)(*(int *)(*(int *)puVar17 + 0x50) + 0x18),0);
          *(undefined4 *)(*(int *)(*(int *)puVar17 + 0x50) + 0x18) = 9;
          if (*(int *)(iVar9 + 0x78) == 0) goto LAB_001e569c;
          func_0x00e97d5c(&uStack_f4,0xd);
          (*(code *)*puStack_f0)(uStack_f4);
          if (*(int *)(iVar9 + 0x3c) == 0) goto LAB_001e569c;
          iVar4 = *(int *)(*(int *)(iVar9 + 0x3c) + 0x24);
          if (iVar4 != 0) goto LAB_001e5690;
          func_0x00e899f0();
        }
        iVar4 = *(int *)puVar17;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar17;
        }
        *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x18) = 9;
        if (*(int *)(iVar9 + 0x78) != 0) {
          func_0x00e97d5c(&uStack_f4,0xd);
          (*(code *)*puStack_f0)(uStack_f4);
          iVar9 = *(int *)(iVar9 + 0x3c);
          iVar4 = 0;
          if (iVar9 != 0) {
            iVar4 = *(int *)(iVar9 + 0x24);
          }
          if (iVar9 != 0 && iVar4 != 0) {
LAB_001e5690:
            pbVar10 = (byte *)UIManager::SetEnable(iVar4,0,0);
            return pbVar10;
          }
        }
LAB_001e569c:
        uVar25 = func_0x00e899f0();
        iVar9 = (int)uVar25;
        pbVar10 = (byte *)System.Object::_ctor(iVar9,0);
        *(int *)(iVar9 + 8) = (int)((ulonglong)uVar25 >> 0x20);
        *(undefined1 *)(iVar9 + 0x10) = 0;
        return pbVar10;
      }
    }
  }
  uVar25 = func_0x00e899f0();
  iVar9 = (int)uVar25;
  uStack_18 = 0x22cc77;
  pbVar14 = &bRam0141e868;
  pbVar10 = (byte *)(uint)bRam0141e868;
  puStack_28 = param_1;
  uStack_24 = param_2;
  if (pbVar10 == (byte *)0x0) {
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar6;
    pbVar10 = (byte *)0x1;
    bRam0141e868 = 1;
  }
  puVar17 = PTR_DAT_0127e7f0;
  iVar4 = *(int *)(iVar9 + 100);
  if ((int)((ulonglong)uVar25 >> 0x20) != iVar4) {
    return pbVar10;
  }
  puVar7 = extraout_r2_01;
  if (iVar4 != 0) {
    pbVar14 = (byte *)(uint)*(byte *)(iVar4 + 0x4c);
    iVar4 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar17;
    }
    puVar7 = PTR_DAT_0127cb14;
    pbVar10 = (byte *)(uint)*(byte *)(*(int *)(iVar4 + 0x50) + 8);
    if (pbVar14 != pbVar10 || extraout_r2_01 != (undefined *)0x9) {
      return pbVar10;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 != 0) {
      iVar4 = GameApp::GetNetworkManager(iVar4,0);
      *(int *)(iVar9 + 0x34) = iVar4;
      if (iVar4 != 0) {
        NetworkManager::CloseConnection(iVar4,0);
        if (*(int *)(iVar9 + 0x34) == 0) goto LAB_0022cdee;
        NetworkManager::set_IsDisplayErrorBox(*(int *)(iVar9 + 0x34),0,0);
      }
      if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 != 0) {
        puVar7 = (undefined *)GameApp::GetNetworkManagerIAP(iVar4,0);
        if (puVar7 != (undefined *)0x0) {
          NetworkManager::CloseConnection(puVar7,0);
          NetworkManager::set_IsDisplayErrorBox(puVar7,0,0);
        }
        if (*(int *)(iVar9 + 100) != 0) {
          func_0x00e97d5c(&iStack_34,0xd);
          (**(code **)pcStack_30)(iStack_34);
          func_0x00e97d5c(&iStack_34,7,iVar9);
          (**(code **)pcStack_30)(iStack_34);
          pbVar10 = (byte *)UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e700,0);
          return pbVar10;
        }
      }
    }
  }
LAB_0022cdee:
  iVar9 = func_0x00e899f0();
  ppuVar18 = (undefined4 **)&cRam0141e86c;
  pbStack_48 = pbVar14;
  uStack_44 = puVar7;
  if (cRam0141e86c == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141e86c = '\x01';
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    Res2DManager::FreeUI(iVar4,0xe,1,0);
    iVar4 = Res2DManager::GetInstance(0,0);
    if (iVar4 != 0) {
      Res2DManager::FreeUI(iVar4,4,1,0);
      iVar4 = Res2DManager::GetInstance(0,0);
      if (iVar4 != 0) {
        Res2DManager::FreeUI(iVar4,5,1,0);
        iVar4 = Res2DManager::GetInstance(0,0);
        if (iVar4 != 0) {
          Res2DManager::FreeUI(iVar4,6,1,0);
          iVar4 = Res2DManager::GetInstance(0,0);
          if (iVar4 != 0) {
            Res2DManager::FreeUI(iVar4,7,1,0);
            iVar4 = Res2DManager::GetInstance(0,0);
            if (iVar4 != 0) {
              Res2DManager::FreeUI(iVar4,8,1,0);
              iVar4 = Res2DManager::GetInstance(0,0);
              if (iVar4 != 0) {
                Res2DManager::FreeUI(iVar4,0x11,1,0);
                iVar4 = Res2DManager::GetInstance(0,0);
                if (iVar4 != 0) {
                  Res2DManager::FreeUI(iVar4,0x15,1,0);
                  iVar4 = Res2DManager::GetInstance(0,0);
                  if (iVar4 != 0) {
                    Res2DManager::FreeUI(iVar4,0x1b,1,0);
                    if (*(int *)(iVar9 + 0x24) != 0) {
                      UIManager::Destory(*(int *)(iVar9 + 0x24),0);
                      if (*(int *)(iVar9 + 0x24) != 0) {
                        UIManager::RemoveAll(*(int *)(iVar9 + 0x24),0);
                        iVar4 = UnityEngine.Object::op_Inequality
                                          (0,*(undefined4 *)(iVar9 + 0x28),0,0);
                        if (iVar4 == 1) {
                          if (*(int *)(iVar9 + 0x28) == 0) goto LAB_0022d04e;
                          UIManager::Destory(*(int *)(iVar9 + 0x28),0);
                          if (*(int *)(iVar9 + 0x28) == 0) goto LAB_0022d04e;
                          UIManager::RemoveAll(*(int *)(iVar9 + 0x28),0);
                        }
                        iVar4 = Res2DManager::GetInstance(0,0);
                        if (iVar4 != 0) {
                          ppuVar18 = *(undefined4 ***)(iVar4 + 0x1c);
                        }
                        if (iVar4 != 0 && ppuVar18 != (undefined4 **)0x0) {
                          if (ppuVar18[3] < (undefined4 *)0x17) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          puVar21 = ppuVar18[0x1a];
                          ppuVar18 = (undefined4 **)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0)
                          ;
                          UIImage::_ctor(ppuVar18,0);
                          if (ppuVar18 != (undefined4 **)0x0) {
                            pbStack_88 = (byte *)0x0;
                            UIImage::AddObject(ppuVar18,puVar21,0,0);
                            UIImage::GetObjectRect(&uStack_68,ppuVar18,0);
                            pbStack_88 = pbStack_5c;
                            pppuStack_84 = (undefined4 ***)0x0;
                            UIImage::set_Rect(ppuVar18,uStack_68,uStack_64,iStack_60);
                            UnityEngine.Color::get_black(&uStack_78,0,0);
                            pbStack_88 = pbStack_6c;
                            pppuStack_84 = (undefined4 ***)0x0;
                            UIImage::SetColor(ppuVar18,uStack_78,iStack_74,uStack_70);
                            puVar17 = PTR_DAT_0127ccd8;
                            iVar4 = *(int *)PTR_DAT_0127ccd8;
                            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar4 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar4 = *(int *)puVar17;
                            }
                            uStack_7c = 0;
                            puStack_80 = (undefined4 *)0x0;
                            UnityEngine.Vector2::_ctor
                                      (&puStack_80,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 8),
                                       *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc),0);
                            UIImage::SetSize(ppuVar18,puStack_80,uStack_7c,0);
                            if (*(int *)(iVar9 + 0x24) != 0) {
                              func_0x00e97d5c(&uStack_58,6);
                              pbVar10 = (byte *)(*(code *)*puStack_54)(uStack_58,ppuVar18);
                              return pbVar10;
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
LAB_0022d04e:
  iVar4 = func_0x00e899f0();
  pppuStack_8c = (undefined4 ***)0x22d053;
  puStack_98 = (undefined4 *)iVar9;
  ppuStack_94 = ppuVar18;
  iStack_90 = (int)register0x00000054 + -0x3c;
  if (cRam0141ea00 == '\0') {
    uVar6 = func_0x00e8e7f8(0x415,0);
    *(undefined4 *)PTR_DAT_0127f29c = uVar6;
    uVar6 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x417);
    *(undefined4 *)PTR_DAT_0127f480 = uVar6;
    uVar6 = func_0x00e8e7f8(0x418);
    *(undefined4 *)PTR_DAT_0127f484 = uVar6;
    uVar6 = func_0x00e8e864(0x80000218);
    *(undefined4 *)PTR_DAT_0127f428 = uVar6;
    uVar6 = func_0x00e8e864(0x80000219);
    *(undefined4 *)PTR_DAT_0127f42c = uVar6;
    cRam0141ea00 = '\x01';
  }
  puVar17 = PTR_DAT_0127f29c;
  iVar9 = *(int *)PTR_DAT_0127f29c;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar17;
  }
  puVar17 = PTR_DAT_0127f2a0;
  *(undefined4 *)(iVar4 + 0x18) = **(undefined4 **)(iVar9 + 0x50);
  iVar9 = *(int *)puVar17;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar17;
  }
  puVar17 = PTR_DAT_0127f480;
  *(undefined4 *)(iVar4 + 0x24) = **(undefined4 **)(iVar9 + 0x50);
  uVar6 = func_0x00e919f4(*(undefined4 *)puVar17);
  System.Collections.Generic.List<Cookie>::_ctor(uVar6,*(undefined4 *)PTR_DAT_0127f428);
  *(undefined4 *)(iVar4 + 0x28) = uVar6;
  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
  System.Collections.Generic.List<Cookie>::_ctor(uVar6,*(undefined4 *)PTR_DAT_0127f42c);
  *(undefined4 *)(iVar4 + 0x2c) = uVar6;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pbVar10 = (byte *)(*pcRam014249f4)(iVar4);
  return pbVar10;
}



// void MultiMenuScript__HandleEvent (MultiMenuScript_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x228c78

void MultiMenuScript::HandleEvent(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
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
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e868 == '\0') {
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar3;
    cRam0141e868 = '\x01';
  }
  puVar2 = PTR_DAT_0127e7f0;
  iVar6 = *(int *)(param_1 + 100);
  if (param_2 != iVar6) {
    return;
  }
  if (iVar6 != 0) {
    cVar1 = *(char *)(iVar6 + 0x4c);
    iVar6 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
    }
    puVar2 = PTR_DAT_0127cb14;
    if (cVar1 != *(char *)(*(int *)(iVar6 + 0x50) + 8) || param_3 != 9) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if (iVar6 != 0) {
      iVar6 = GameApp::GetNetworkManager(iVar6,0);
      *(int *)(param_1 + 0x34) = iVar6;
      if (iVar6 != 0) {
        NetworkManager::CloseConnection(iVar6,0);
        if (*(int *)(param_1 + 0x34) == 0) goto LAB_0022cdee;
        NetworkManager::set_IsDisplayErrorBox(*(int *)(param_1 + 0x34),0,0);
      }
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if (iVar6 != 0) {
        iVar6 = GameApp::GetNetworkManagerIAP(iVar6,0);
        if (iVar6 != 0) {
          NetworkManager::CloseConnection(iVar6,0);
          NetworkManager::set_IsDisplayErrorBox(iVar6,0,0);
        }
        if (*(int *)(param_1 + 100) != 0) {
          func_0x00e97d5c(&uStack_20,0xd);
          (*(code *)*puStack_1c)(uStack_20);
          func_0x00e97d5c(&uStack_20,7,param_1);
          (*(code *)*puStack_1c)(uStack_20);
          UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e700,0);
          return;
        }
      }
    }
  }
LAB_0022cdee:
  iVar4 = func_0x00e899f0();
  iVar6 = 0x141e86c;
  if (cRam0141e86c == '\0') {
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e86c = '\x01';
  }
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    Res2DManager::FreeUI(iVar5,0xe,1,0);
    iVar5 = Res2DManager::GetInstance(0,0);
    if (iVar5 != 0) {
      Res2DManager::FreeUI(iVar5,4,1,0);
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 != 0) {
        Res2DManager::FreeUI(iVar5,5,1,0);
        iVar5 = Res2DManager::GetInstance(0,0);
        if (iVar5 != 0) {
          Res2DManager::FreeUI(iVar5,6,1,0);
          iVar5 = Res2DManager::GetInstance(0,0);
          if (iVar5 != 0) {
            Res2DManager::FreeUI(iVar5,7,1,0);
            iVar5 = Res2DManager::GetInstance(0,0);
            if (iVar5 != 0) {
              Res2DManager::FreeUI(iVar5,8,1,0);
              iVar5 = Res2DManager::GetInstance(0,0);
              if (iVar5 != 0) {
                Res2DManager::FreeUI(iVar5,0x11,1,0);
                iVar5 = Res2DManager::GetInstance(0,0);
                if (iVar5 != 0) {
                  Res2DManager::FreeUI(iVar5,0x15,1,0);
                  iVar5 = Res2DManager::GetInstance(0,0);
                  if (iVar5 != 0) {
                    Res2DManager::FreeUI(iVar5,0x1b,1,0);
                    if (*(int *)(iVar4 + 0x24) != 0) {
                      UIManager::Destory(*(int *)(iVar4 + 0x24),0);
                      if (*(int *)(iVar4 + 0x24) != 0) {
                        UIManager::RemoveAll(*(int *)(iVar4 + 0x24),0);
                        iVar5 = UnityEngine.Object::op_Inequality
                                          (0,*(undefined4 *)(iVar4 + 0x28),0,0);
                        if (iVar5 == 1) {
                          if (*(int *)(iVar4 + 0x28) == 0) goto LAB_0022d04e;
                          UIManager::Destory(*(int *)(iVar4 + 0x28),0);
                          if (*(int *)(iVar4 + 0x28) == 0) goto LAB_0022d04e;
                          UIManager::RemoveAll(*(int *)(iVar4 + 0x28),0);
                        }
                        iVar5 = Res2DManager::GetInstance(0,0);
                        if (iVar5 != 0) {
                          iVar6 = *(int *)(iVar5 + 0x1c);
                        }
                        if (iVar5 != 0 && iVar6 != 0) {
                          if (*(uint *)(iVar6 + 0xc) < 0x17) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          uVar3 = *(undefined4 *)(iVar6 + 0x68);
                          iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                          UIImage::_ctor(iVar6,0);
                          if (iVar6 != 0) {
                            UIImage::AddObject(iVar6,uVar3,0,0,0);
                            UIImage::GetObjectRect(&uStack_54,iVar6,0);
                            UIImage::set_Rect(iVar6,uStack_54,uStack_50,uStack_4c,uStack_48,0);
                            UnityEngine.Color::get_black(&uStack_64,0,0);
                            UIImage::SetColor(iVar6,uStack_64,uStack_60,uStack_5c,uStack_58,0);
                            puVar2 = PTR_DAT_0127ccd8;
                            iVar5 = *(int *)PTR_DAT_0127ccd8;
                            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar5 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar5 = *(int *)puVar2;
                            }
                            uStack_68 = 0;
                            uStack_6c = 0;
                            UnityEngine.Vector2::_ctor
                                      (&uStack_6c,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 8),
                                       *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc),0);
                            UIImage::SetSize(iVar6,uStack_6c,uStack_68,0);
                            if (*(int *)(iVar4 + 0x24) != 0) {
                              func_0x00e97d5c(&uStack_44,6);
                              (*(code *)*puStack_40)(uStack_44,iVar6);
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
  }
LAB_0022d04e:
  iVar6 = func_0x00e899f0();
  if (cRam0141ea00 == '\0') {
    uVar3 = func_0x00e8e7f8(0x415,0);
    *(undefined4 *)PTR_DAT_0127f29c = uVar3;
    uVar3 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x417);
    *(undefined4 *)PTR_DAT_0127f480 = uVar3;
    uVar3 = func_0x00e8e7f8(0x418);
    *(undefined4 *)PTR_DAT_0127f484 = uVar3;
    uVar3 = func_0x00e8e864(0x80000218);
    *(undefined4 *)PTR_DAT_0127f428 = uVar3;
    uVar3 = func_0x00e8e864(0x80000219);
    *(undefined4 *)PTR_DAT_0127f42c = uVar3;
    cRam0141ea00 = '\x01';
  }
  puVar2 = PTR_DAT_0127f29c;
  iVar4 = *(int *)PTR_DAT_0127f29c;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  puVar2 = PTR_DAT_0127f2a0;
  *(undefined4 *)(iVar6 + 0x18) = **(undefined4 **)(iVar4 + 0x50);
  iVar4 = *(int *)puVar2;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  puVar2 = PTR_DAT_0127f480;
  *(undefined4 *)(iVar6 + 0x24) = **(undefined4 **)(iVar4 + 0x50);
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f428);
  *(undefined4 *)(iVar6 + 0x28) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f42c);
  *(undefined4 *)(iVar6 + 0x2c) = uVar3;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar6);
  return;
}



// void MultiMenuScript__FrFree (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x228df4

void MultiMenuScript::FrFree(int param_1)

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
  
  iVar4 = 0x141e86c;
  if (cRam0141e86c == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e86c = '\x01';
  }
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    Res2DManager::FreeUI(iVar3,0xe,1,0);
    iVar3 = Res2DManager::GetInstance(0,0);
    if (iVar3 != 0) {
      Res2DManager::FreeUI(iVar3,4,1,0);
      iVar3 = Res2DManager::GetInstance(0,0);
      if (iVar3 != 0) {
        Res2DManager::FreeUI(iVar3,5,1,0);
        iVar3 = Res2DManager::GetInstance(0,0);
        if (iVar3 != 0) {
          Res2DManager::FreeUI(iVar3,6,1,0);
          iVar3 = Res2DManager::GetInstance(0,0);
          if (iVar3 != 0) {
            Res2DManager::FreeUI(iVar3,7,1,0);
            iVar3 = Res2DManager::GetInstance(0,0);
            if (iVar3 != 0) {
              Res2DManager::FreeUI(iVar3,8,1,0);
              iVar3 = Res2DManager::GetInstance(0,0);
              if (iVar3 != 0) {
                Res2DManager::FreeUI(iVar3,0x11,1,0);
                iVar3 = Res2DManager::GetInstance(0,0);
                if (iVar3 != 0) {
                  Res2DManager::FreeUI(iVar3,0x15,1,0);
                  iVar3 = Res2DManager::GetInstance(0,0);
                  if (iVar3 != 0) {
                    Res2DManager::FreeUI(iVar3,0x1b,1,0);
                    if (*(int *)(param_1 + 0x24) != 0) {
                      UIManager::Destory(*(int *)(param_1 + 0x24),0);
                      if (*(int *)(param_1 + 0x24) != 0) {
                        UIManager::RemoveAll(*(int *)(param_1 + 0x24),0);
                        iVar3 = UnityEngine.Object::op_Inequality
                                          (0,*(undefined4 *)(param_1 + 0x28),0,0);
                        if (iVar3 == 1) {
                          if (*(int *)(param_1 + 0x28) == 0) goto LAB_0022d04e;
                          UIManager::Destory(*(int *)(param_1 + 0x28),0);
                          if (*(int *)(param_1 + 0x28) == 0) goto LAB_0022d04e;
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
                            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar3 + 0x60) == 0)) {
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
  }
LAB_0022d04e:
  iVar4 = func_0x00e899f0();
  if (cRam0141ea00 == '\0') {
    uVar2 = func_0x00e8e7f8(0x415,0);
    *(undefined4 *)PTR_DAT_0127f29c = uVar2;
    uVar2 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x417);
    *(undefined4 *)PTR_DAT_0127f480 = uVar2;
    uVar2 = func_0x00e8e7f8(0x418);
    *(undefined4 *)PTR_DAT_0127f484 = uVar2;
    uVar2 = func_0x00e8e864(0x80000218);
    *(undefined4 *)PTR_DAT_0127f428 = uVar2;
    uVar2 = func_0x00e8e864(0x80000219);
    *(undefined4 *)PTR_DAT_0127f42c = uVar2;
    cRam0141ea00 = '\x01';
  }
  puVar1 = PTR_DAT_0127f29c;
  iVar3 = *(int *)PTR_DAT_0127f29c;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127f2a0;
  *(undefined4 *)(iVar4 + 0x18) = **(undefined4 **)(iVar3 + 0x50);
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127f480;
  *(undefined4 *)(iVar4 + 0x24) = **(undefined4 **)(iVar3 + 0x50);
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127f428);
  *(undefined4 *)(iVar4 + 0x28) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127f42c);
  *(undefined4 *)(iVar4 + 0x2c) = uVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar4);
  return;
}



