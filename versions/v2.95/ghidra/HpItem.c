// HpItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void HpItem___ctor (HpItem_o* __this, int32_t itemID, const MethodInfo* method);
// RVA 0x189f14

void HpItem::_ctor(int param_1,undefined4 param_2)

{
  Item::_ctor();
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}



// bool HpItem__Use (HpItem_o* __this, Player_o* player, uint8_t bagIndex, const MethodInfo* method);
// RVA 0x189f24

int HpItem::Use(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r2;
  int iVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141dac0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2ba);
    *(undefined4 *)PTR_DAT_0127e340 = uVar3;
    cRam0141dac0 = '\x01';
  }
  if ((param_2 == 0) || (iVar4 = Player::GetSkills(param_2,0), iVar4 == 0)) {
LAB_0018e07c:
    uVar7 = func_0x00e899f0();
    iVar4 = (int)((ulonglong)uVar7 >> 0x20);
    if (cRam0141dac4 == '\0') {
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0xdd);
      *(undefined4 *)PTR_DAT_0127cd10 = uVar3;
      cRam0141dac4 = '\x01';
    }
    iVar6 = *(int *)((int)uVar7 + 8);
    if (iVar6 != 0) {
      uVar3 = ItemEffect::GetEffect(iVar6,0);
      uVar7 = FloatVectorAdd(CONCAT44(extraout_r2,extraout_r2),0x3f8000003f800000,2);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
        uVar7 = FloatVectorMult(uVar7,CONCAT44(uVar3,uVar3),2,0x20);
        iVar6 = GameMode::IsVSMode(iVar6,0);
        if (iVar6 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),(float)uVar7 / 12.0);
        }
        if (iVar4 != 0) {
          iVar6 = Player::get_Hp(iVar4,0);
          uVar7 = FPToFixed(uVar7,0,0,3,0x20);
          Player::set_Hp(iVar4,(int)uVar7 + iVar6,0);
          uVar3 = Player::get_Hp(iVar4,0);
          uVar5 = Player::get_MaxHp(iVar4,0);
          uVar3 = UnityEngine.Mathf::Clamp(0,uVar3,0,uVar5,0);
          *(undefined4 *)(iVar4 + 0x124) = uVar3;
          return iVar4;
        }
      }
    }
    iVar4 = func_0x00e899f0();
    return *(int *)(iVar4 + 0x14);
  }
  iVar6 = 0;
  uVar3 = PlayerSkill::GetSkill(iVar4,6,0);
  uVar7 = FloatVectorMult(CONCAT44(uVar3,uVar3),CONCAT44(extraout_s1,uRam0018e080),2,0x20);
  iVar4 = Player::InPlayingState(param_2,0);
  puVar2 = PTR_DAT_0127cb14;
  if (iVar4 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0)) goto LAB_0018e07c;
    iVar4 = GameMode::IsSingle(iVar4,0);
    if (iVar4 == 1) {
      func_0x00e97d5c(&uStack_30,5,param_1);
      (*(code *)*puStack_2c)(uStack_30,param_2,uVar3);
    }
    else {
      uVar7 = FPToFixed(uVar7,0,0,3,0x20);
      uVar1 = *(undefined1 *)(param_1 + 0x20);
      uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e340);
      PlayerUseItemRequest::_ctor(uVar3,param_3,uVar1,(int)uVar7,0);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 == 0) || (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 == 0))
      goto LAB_0018e07c;
      NetworkManager::SendRequest(iVar4,uVar3,0);
    }
    iVar6 = 1;
  }
  return iVar6;
}



// void HpItem__TakeEffect (HpItem_o* __this, Player_o* player, float hpRate, const MethodInfo* method);
// RVA 0x18a084

int HpItem::TakeEffect(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (cRam0141dac4 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar1;
    cRam0141dac4 = '\x01';
  }
  if (*(int *)(param_1 + 8) != 0) {
    uVar1 = ItemEffect::GetEffect(*(int *)(param_1 + 8),0);
    uVar4 = FloatVectorAdd(CONCAT44(param_3,param_3),0x3f8000003f800000,2);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = GameApp::GetInstance(0,0);
    if ((iVar2 != 0) && (iVar2 = GameApp::GetGameMode(iVar2,0), iVar2 != 0)) {
      uVar4 = FloatVectorMult(uVar4,CONCAT44(uVar1,uVar1),2,0x20);
      iVar2 = GameMode::IsVSMode(iVar2,0);
      if (iVar2 == 1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),(float)uVar4 / 12.0);
      }
      if (param_2 != 0) {
        iVar2 = Player::get_Hp(param_2,0);
        uVar4 = FPToFixed(uVar4,0,0,3,0x20);
        Player::set_Hp(param_2,(int)uVar4 + iVar2,0);
        uVar1 = Player::get_Hp(param_2,0);
        uVar3 = Player::get_MaxHp(param_2,0);
        uVar1 = UnityEngine.Mathf::Clamp(0,uVar1,0,uVar3,0);
        *(undefined4 *)(param_2 + 0x124) = uVar1;
        return param_2;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  return *(int *)(iVar2 + 0x14);
}



