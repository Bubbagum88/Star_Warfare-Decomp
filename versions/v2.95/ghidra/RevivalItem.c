// RevivalItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void RevivalItem___ctor (RevivalItem_o* __this, int32_t itemID, const MethodInfo* method);
// RVA 0x18a284

void RevivalItem::_ctor(int param_1,undefined4 param_2)

{
  Item::_ctor();
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}



// bool RevivalItem__Use (RevivalItem_o* __this, Player_o* player, uint8_t bagIndex, const MethodInfo* method);
// RVA 0x18a294

int RevivalItem::Use(int param_1,int param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined *unaff_r6;
  undefined8 uVar7;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  undefined *puStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar6 = 0x141dadc;
  if (cRam0141dadc == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2ba);
    *(undefined4 *)PTR_DAT_0127e340 = uVar2;
    cRam0141dadc = '\x01';
  }
  if (param_2 != 0) {
    uVar6 = 0;
    iVar3 = Player::InPlayingState(param_2,0);
    unaff_r6 = PTR_DAT_0127cb14;
    if (iVar3 != 0) {
      return 0;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if ((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) {
      uVar6 = 0;
      iVar3 = GameWorld::get_State(iVar3,0);
      if (iVar3 == 1) {
        return 0;
      }
      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if ((iVar3 != 0) && (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 != 0)) {
        iVar3 = GameMode::IsSingle(iVar3,0);
        if (iVar3 == 1) {
          func_0x00e97d5c(&uStack_28,5,param_1);
          (*(code *)*uStack_24)(uStack_28,param_2,0);
          return 1;
        }
        uVar6 = (uint)*(byte *)(param_1 + 0x20);
        param_2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e340);
        uStack_2c = 0;
        PlayerUseItemRequest::_ctor(param_2,param_3,uVar6,0);
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar3 = GameApp::GetInstance(0,0);
        if ((iVar3 != 0) && (iVar3 = GameApp::GetNetworkManager(iVar3,0), iVar3 != 0)) {
          NetworkManager::SendRequest(iVar3,param_2,0);
          return 1;
        }
      }
    }
  }
  uVar7 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  uStack_30 = 0x18e3f3;
  uStack_44 = param_3;
  uStack_40 = uVar6;
  iStack_3c = param_2;
  puStack_38 = unaff_r6;
  iStack_34 = (int)register0x00000054 + -8;
  if (cRam0141dae0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar2;
    uVar2 = func_0x00e8f1d0(0x142);
    *(undefined4 *)PTR_DAT_0127cfc8 = uVar2;
    cRam0141dae0 = '\x01';
  }
  puVar1 = PTR_DAT_0127c980;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (iVar3 != 0) {
    uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x70);
    func_0x00e97d5c(&uStack_4c,0xd,iVar3);
    (*(code *)*puStack_48)(uStack_4c,uVar2);
    uVar2 = Player::get_MaxHp(iVar3,0);
    iVar4 = *(int *)((int)uVar7 + 8);
    if (iVar4 != 0) {
      uVar5 = ItemEffect::GetEffect(iVar4,7);
      uVar7 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
      uVar7 = FloatVectorMult(uVar7,CONCAT44(uVar5,uVar5),2,0x20);
      uVar7 = FPToFixed(uVar7,0,0,3,0x20);
      Player::set_Hp(iVar3,(int)uVar7,0);
      uVar2 = Player::get_Hp(iVar3,0);
      uVar5 = Player::get_MaxHp(iVar3,0);
      uVar2 = UnityEngine.Mathf::Clamp(0,uVar2,0,uVar5,0);
      Player::set_Hp(iVar3,uVar2,0);
      puVar1 = PTR_DAT_0127cc68;
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = **(undefined4 **)(*(int *)puVar1 + 0x50);
      func_0x00e97d5c(&uStack_4c,5,iVar3);
      (*(code *)*puStack_48)(uStack_4c,uVar2);
      func_0x00e97d5c(&uStack_4c,4,iVar3);
      iVar3 = (*(code *)*puStack_48)(uStack_4c);
      if (iVar3 != 1) {
        return iVar3;
      }
      iVar3 = UnityEngine.Camera::get_mainCamera(0,0);
      if ((((iVar3 != 0) && (iVar3 = UnityEngine.Component::get_transform(iVar3,0), iVar3 != 0)) &&
          (iVar3 = UnityEngine.Transform::Find(iVar3,*(undefined4 *)PTR_DAT_0127cfc8,0), iVar3 != 0)
          ) && (iVar3 = UnityEngine.Component::get_renderer(iVar3,0), iVar3 != 0)) {
        UnityEngine.Renderer::set_enabled(iVar3,0,0);
        iVar3 = UnityEngine.Camera::get_mainCamera(0,0);
        if (iVar3 != 0) {
          iVar3 = UnityEngine.Component::GetComponent<GUILayer>
                            (iVar3,*(undefined4 *)PTR_DAT_0127ca88);
          iVar4 = UnityEngine.Object::op_Inequality(0,0,iVar3,0);
          if (iVar4 == 1) {
            if (iVar3 == 0) goto LAB_0018e66a;
            func_0x00e97d5c(&uStack_4c,5,iVar3);
            (*(code *)*puStack_48)(uStack_4c);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = GameApp::GetInstance(0,0);
          if ((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) {
            GameWorld::set_State(iVar3,0,0);
            iVar3 = GameApp::GetInstance(0,0);
            if (iVar3 != 0) {
              iVar4 = GameApp::GetUserState(iVar3,0);
              iVar3 = 0;
              if (iVar4 != 0) {
                iVar3 = *(int *)(iVar4 + 0xfc);
              }
              if (iVar4 != 0 && iVar3 != 0) {
                iVar3 = AchievementState::Rebirth(iVar3,0);
                return iVar3;
              }
            }
          }
        }
      }
    }
  }
LAB_0018e66a:
  iVar3 = func_0x00e899f0();
  if (cRam0141dae4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2c3);
    *(undefined4 *)PTR_DAT_0127e31c = uVar2;
    uVar2 = func_0x00e8e7f8(0x275);
    *(undefined4 *)PTR_DAT_0127df9c = uVar2;
    uVar2 = func_0x00e8e864(0x80000189);
    *(undefined4 *)PTR_DAT_0127e2ec = uVar2;
    cRam0141dae4 = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e31c);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127e2ec);
  *(undefined4 *)(iVar3 + 8) = uVar2;
  *(undefined2 *)(iVar3 + 0xc) = 0xffff;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df9c);
  VSClock::_ctor(uVar2,0);
  *(undefined4 *)(iVar3 + 0x20) = uVar2;
  return iVar3;
}



// void RevivalItem__TakeEffect (RevivalItem_o* __this, Player_o* player, float hpRate, const MethodInfo* method);
// RVA 0x18a3f4

int RevivalItem::TakeEffect(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141dae0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar2;
    uVar2 = func_0x00e8f1d0(0x142);
    *(undefined4 *)PTR_DAT_0127cfc8 = uVar2;
    cRam0141dae0 = '\x01';
  }
  puVar1 = PTR_DAT_0127c980;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (param_2 != 0) {
    uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x70);
    func_0x00e97d5c(&uStack_20,0xd,param_2);
    (*(code *)*puStack_1c)(uStack_20,uVar2);
    uVar2 = Player::get_MaxHp(param_2,0);
    if (*(int *)(param_1 + 8) != 0) {
      uVar3 = ItemEffect::GetEffect(*(int *)(param_1 + 8),7);
      uVar6 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
      uVar6 = FloatVectorMult(uVar6,CONCAT44(uVar3,uVar3),2,0x20);
      uVar6 = FPToFixed(uVar6,0,0,3,0x20);
      Player::set_Hp(param_2,(int)uVar6,0);
      uVar2 = Player::get_Hp(param_2,0);
      uVar3 = Player::get_MaxHp(param_2,0);
      uVar2 = UnityEngine.Mathf::Clamp(0,uVar2,0,uVar3,0);
      Player::set_Hp(param_2,uVar2,0);
      puVar1 = PTR_DAT_0127cc68;
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = **(undefined4 **)(*(int *)puVar1 + 0x50);
      func_0x00e97d5c(&uStack_20,5,param_2);
      (*(code *)*puStack_1c)(uStack_20,uVar2);
      func_0x00e97d5c(&uStack_20,4,param_2);
      iVar4 = (*(code *)*puStack_1c)(uStack_20);
      if (iVar4 != 1) {
        return iVar4;
      }
      iVar4 = UnityEngine.Camera::get_mainCamera(0,0);
      if ((((iVar4 != 0) && (iVar4 = UnityEngine.Component::get_transform(iVar4,0), iVar4 != 0)) &&
          (iVar4 = UnityEngine.Transform::Find(iVar4,*(undefined4 *)PTR_DAT_0127cfc8,0), iVar4 != 0)
          ) && (iVar4 = UnityEngine.Component::get_renderer(iVar4,0), iVar4 != 0)) {
        UnityEngine.Renderer::set_enabled(iVar4,0,0);
        iVar4 = UnityEngine.Camera::get_mainCamera(0,0);
        if (iVar4 != 0) {
          iVar4 = UnityEngine.Component::GetComponent<GUILayer>
                            (iVar4,*(undefined4 *)PTR_DAT_0127ca88);
          iVar5 = UnityEngine.Object::op_Inequality(0,0,iVar4,0);
          if (iVar5 == 1) {
            if (iVar4 == 0) goto LAB_0018e66a;
            func_0x00e97d5c(&uStack_20,5,iVar4);
            (*(code *)*puStack_1c)(uStack_20);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          if ((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) {
            GameWorld::set_State(iVar4,0,0);
            iVar4 = GameApp::GetInstance(0,0);
            if (iVar4 != 0) {
              iVar5 = GameApp::GetUserState(iVar4,0);
              iVar4 = 0;
              if (iVar5 != 0) {
                iVar4 = *(int *)(iVar5 + 0xfc);
              }
              if (iVar5 != 0 && iVar4 != 0) {
                iVar4 = AchievementState::Rebirth(iVar4,0);
                return iVar4;
              }
            }
          }
        }
      }
    }
  }
LAB_0018e66a:
  iVar4 = func_0x00e899f0();
  if (cRam0141dae4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2c3);
    *(undefined4 *)PTR_DAT_0127e31c = uVar2;
    uVar2 = func_0x00e8e7f8(0x275);
    *(undefined4 *)PTR_DAT_0127df9c = uVar2;
    uVar2 = func_0x00e8e864(0x80000189);
    *(undefined4 *)PTR_DAT_0127e2ec = uVar2;
    cRam0141dae4 = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e31c);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127e2ec);
  *(undefined4 *)(iVar4 + 8) = uVar2;
  *(undefined2 *)(iVar4 + 0xc) = 0xffff;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df9c);
  VSClock::_ctor(uVar2,0);
  *(undefined4 *)(iVar4 + 0x20) = uVar2;
  return iVar4;
}



