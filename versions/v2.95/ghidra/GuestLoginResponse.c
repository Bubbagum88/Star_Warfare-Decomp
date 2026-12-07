// GuestLoginResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void GuestLoginResponse___ctor (GuestLoginResponse_o* __this, const MethodInfo* method);
// RVA 0x1a9044

void GuestLoginResponse::_ctor(void)

{
  return;
}



// void GuestLoginResponse__ReadData (GuestLoginResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1a904c

void GuestLoginResponse::ReadData(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (cRam0141df04 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141df04 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,param_2,0);
  if (iVar2 != 0) {
    uVar1 = BytesBuffer::ReadInt(iVar2,0);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    return;
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141df08 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar1;
    uVar1 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar1;
    uVar1 = func_0x00e8e7f8(0x2f3);
    *(undefined4 *)PTR_DAT_0127e898 = uVar1;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e864(0x800001c1);
    *(undefined4 *)PTR_DAT_0127e7b8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x448);
    *(undefined4 *)PTR_DAT_0127ea90 = uVar1;
    uVar1 = func_0x00e8f1d0(0x3bd);
    cRam0141df08 = '\x01';
    *(undefined4 *)PTR_DAT_0127e700 = uVar1;
  }
  uStack_30 = 0;
  uStack_40 = 0;
  uStack_48 = 0;
  uStack_4c = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_44 = 0;
  uStack_50 = *(undefined4 *)(iVar2 + 0xc);
  uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_50);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar1 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea90,uVar1,0);
  UnityEngine.Debug::Log(0,uVar1,0);
  iVar3 = TimeManager::GetInstance();
  uVar1 = UnityEngine.Time::get_time(0,0);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x6c) = uVar1;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      uVar1 = func_0x00e97f1c();
    }
    iVar3 = Lobby::GetInstance(uVar1,0,0);
    if (iVar3 != 0) {
      Lobby::SetChannelID(iVar3,*(undefined4 *)(iVar2 + 0xc),0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_UtcNow(&uStack_5c,0,0);
      uStack_38 = uStack_54;
      uStack_40 = uStack_5c;
      lVar4 = System.DateTime::get_Ticks(&uStack_40,0);
      System.DateTime::_ctor(&uStack_4c,0x7b2,1,1,0,0,0,0);
      lVar5 = System.DateTime::get_Ticks(&uStack_4c,0);
      System.TimeSpan::_ctor
                (&uStack_34,(int)(lVar4 - lVar5),(int)((ulonglong)(lVar4 - lVar5) >> 0x20),0);
      uVar6 = System.TimeSpan::get_TotalMilliseconds(&uStack_34,0);
      iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e898);
      Request::_ctor(iVar2,0);
      uVar6 = ___fixdfdi((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
      *(undefined1 *)(iVar2 + 8) = 0;
      *(undefined8 *)(iVar2 + 0xc) = uVar6;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if ((iVar3 != 0) && (iVar3 = GameApp::GetNetworkManager(iVar3,0), iVar3 != 0)) {
        NetworkManager::SendRequest(iVar3,iVar2);
        iVar2 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127e700,0);
        iVar3 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
        if (iVar3 == 1) {
          if (iVar2 == 0) goto LAB_001ad3b6;
          iVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (iVar2,*(undefined4 *)PTR_DAT_0127e7b8);
          iVar3 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
          if (iVar3 == 1) {
            if (iVar2 == 0) goto LAB_001ad3b6;
            StartMenuScript::CorrectLogin(iVar2,0);
            StartMenuScript::GotoMultiMenu(iVar2,0);
          }
        }
        return;
      }
    }
  }
LAB_001ad3b6:
  func_0x00e899f0();
  return;
}



// void GuestLoginResponse__ProcessLogic (GuestLoginResponse_o* __this, const MethodInfo* method);
// RVA 0x1a90b0

void GuestLoginResponse::ProcessLogic(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141df08 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar1;
    uVar1 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar1;
    uVar1 = func_0x00e8e7f8(0x2f3);
    *(undefined4 *)PTR_DAT_0127e898 = uVar1;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e864(0x800001c1);
    *(undefined4 *)PTR_DAT_0127e7b8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x448);
    *(undefined4 *)PTR_DAT_0127ea90 = uVar1;
    uVar1 = func_0x00e8f1d0(0x3bd);
    cRam0141df08 = '\x01';
    *(undefined4 *)PTR_DAT_0127e700 = uVar1;
  }
  uStack_1c = 0;
  uStack_2c = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_30 = 0;
  uStack_3c = *(undefined4 *)(param_1 + 0xc);
  uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_3c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar1 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea90,uVar1,0);
  UnityEngine.Debug::Log(0,uVar1,0);
  iVar2 = TimeManager::GetInstance();
  uVar1 = UnityEngine.Time::get_time(0,0);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x6c) = uVar1;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      uVar1 = func_0x00e97f1c();
    }
    iVar2 = Lobby::GetInstance(uVar1,0,0);
    if (iVar2 != 0) {
      Lobby::SetChannelID(iVar2,*(undefined4 *)(param_1 + 0xc),0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_UtcNow(&uStack_48,0,0);
      uStack_24 = uStack_40;
      uStack_2c = uStack_48;
      lVar4 = System.DateTime::get_Ticks(&uStack_2c,0);
      System.DateTime::_ctor(&uStack_38,0x7b2,1,1,0,0,0,0);
      lVar5 = System.DateTime::get_Ticks(&uStack_38,0);
      System.TimeSpan::_ctor
                (&uStack_20,(int)(lVar4 - lVar5),(int)((ulonglong)(lVar4 - lVar5) >> 0x20),0);
      uVar6 = System.TimeSpan::get_TotalMilliseconds(&uStack_20,0);
      iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e898);
      Request::_ctor(iVar2,0);
      uVar6 = ___fixdfdi((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
      *(undefined1 *)(iVar2 + 8) = 0;
      *(undefined8 *)(iVar2 + 0xc) = uVar6;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if ((iVar3 != 0) && (iVar3 = GameApp::GetNetworkManager(iVar3,0), iVar3 != 0)) {
        NetworkManager::SendRequest(iVar3,iVar2);
        iVar2 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127e700,0);
        iVar3 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
        if (iVar3 == 1) {
          if (iVar2 == 0) goto LAB_001ad3b6;
          iVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (iVar2,*(undefined4 *)PTR_DAT_0127e7b8);
          iVar3 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
          if (iVar3 == 1) {
            if (iVar2 == 0) goto LAB_001ad3b6;
            StartMenuScript::CorrectLogin(iVar2,0);
            StartMenuScript::GotoMultiMenu(iVar2,0);
          }
        }
        return;
      }
    }
  }
LAB_001ad3b6:
  func_0x00e899f0();
  return;
}



// void GuestLoginResponse__ProcessRobotLogic (GuestLoginResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1a93bc

void GuestLoginResponse::ProcessRobotLogic(void)

{
  return;
}



