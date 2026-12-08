// HpItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void HpItem___ctor (HpItem_o* __this, int32_t itemID, const MethodInfo* method);
// RVA 0x189f14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HpItem::_ctor(HpItem *__this,int itemID,void *method)

{
  Item::_ctor((Item *)__this,(void *)itemID);
  __this-><ItemID>k__BackingField = itemID;
  return;
}



// bool HpItem__Use (HpItem_o* __this, Player_o* player, uint8_t bagIndex, const MethodInfo* method);
// RVA 0x189f24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HpItem::Use(HpItem *__this,Player *player,byte bagIndex,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  PlayerSkill *__this_00;
  undefined4 extraout_r0;
  GameApp *pGVar4;
  GameMode *pGVar5;
  PlayerUseItemRequest *__this_01;
  NetworkManager *__this_02;
  ItemEffect *__this_03;
  undefined4 extraout_r0_00;
  int iVar6;
  int max;
  Player *__this_04;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  bool bVar7;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141dac0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2ba);
    *(undefined4 *)PTR_DAT_0127e340 = uVar3;
    cRam0141dac0 = '\x01';
  }
  if ((player == (Player *)0x0) ||
     (__this_00 = Player::GetSkills(player,(void *)0x0), __this_00 == (PlayerSkill *)0x0)) {
LAB_0018e07c:
    uVar8 = func_0x00e899f0();
    __this_04 = (Player *)((ulonglong)uVar8 >> 0x20);
    method_00 = extraout_r2;
    if (cRam0141dac4 == '\0') {
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0xdd);
      *(undefined4 *)PTR_DAT_0127cd10 = uVar3;
      cRam0141dac4 = '\x01';
      method_00 = extraout_r2_00;
    }
    __this_03 = *(ItemEffect **)((int)uVar8 + 8);
    if (__this_03 != (ItemEffect *)0x0) {
      ItemEffect::GetEffect(__this_03,0,method_00);
      uVar9 = FloatVectorAdd(CONCAT44(extraout_r2,extraout_r2),0x3f8000003f800000,2);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 != (GameApp *)0x0) &&
         (pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0), pGVar5 != (GameMode *)0x0)) {
        uVar9 = FloatVectorMult(uVar9,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
        bVar2 = GameMode::IsVSMode(pGVar5,(void *)0x0);
        if (bVar2) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar9 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),(float)uVar9 / 12.0);
        }
        if (__this_04 != (Player *)0x0) {
          iVar6 = Player::get_Hp(__this_04,(void *)0x0);
          uVar9 = FPToFixed(uVar9,0,0,3,0x20);
          Player::set_Hp(__this_04,(int)uVar9 + iVar6,(void *)0x0);
          iVar6 = Player::get_Hp(__this_04,(void *)0x0);
          max = Player::get_MaxHp(__this_04,(void *)0x0);
          iVar6 = UnityEngine.Mathf::Clamp((void *)0x0,iVar6,0,max,(void *)0x0);
          __this_04-><Hp>k__BackingField = iVar6;
          return SUB81((ulonglong)uVar8 >> 0x20,0);
        }
      }
    }
    iVar6 = func_0x00e899f0();
    return SUB41(*(undefined4 *)(iVar6 + 0x14),0);
  }
  bVar7 = false;
  PlayerSkill::GetSkill(__this_00,6,(void *)0x0);
  uVar8 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_s1,0x42c80000),2,0x20)
  ;
  bVar2 = Player::InPlayingState(player,(void *)0x0);
  puVar1 = PTR_DAT_0127cb14;
  if (bVar2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar4 == (GameApp *)0x0) ||
       (pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0), pGVar5 == (GameMode *)0x0))
    goto LAB_0018e07c;
    bVar2 = GameMode::IsSingle(pGVar5,(void *)0x0);
    if (bVar2) {
      func_0x00e97d5c(&uStack_30,5,__this);
      (*(code *)*puStack_2c)(uStack_30,player,extraout_r0);
    }
    else {
      uVar8 = FPToFixed(uVar8,0,0,3,0x20);
      iVar6 = __this-><ItemID>k__BackingField;
      __this_01 = (PlayerUseItemRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e340);
      PlayerUseItemRequest::_ctor(__this_01,bagIndex,(byte)iVar6,(byte)uVar8,(void *)0x0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 == (GameApp *)0x0) ||
         (__this_02 = GameApp::GetNetworkManager(pGVar4,(void *)0x0),
         __this_02 == (NetworkManager *)0x0)) goto LAB_0018e07c;
      NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
    }
    bVar7 = true;
  }
  return bVar7;
}



// void HpItem__TakeEffect (HpItem_o* __this, Player_o* player, float hpRate, const MethodInfo* method);
// RVA 0x18a084

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HpItem::TakeEffect(HpItem *__this,Player *player,float hpRate,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 extraout_r0;
  GameApp *__this_00;
  GameMode *__this_01;
  int iVar3;
  int max;
  void *extraout_r2;
  void *method_00;
  undefined8 uVar4;
  
  method_00 = method;
  if (cRam0141dac4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar2;
    cRam0141dac4 = '\x01';
    method_00 = extraout_r2;
  }
  if (__this->itemEffect != (ItemEffect *)0x0) {
    ItemEffect::GetEffect(__this->itemEffect,0,method_00);
    uVar4 = FloatVectorAdd(CONCAT44(method,method),0x3f8000003f800000,2);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((__this_00 != (GameApp *)0x0) &&
       (__this_01 = GameApp::GetGameMode(__this_00,(void *)0x0), __this_01 != (GameMode *)0x0)) {
      uVar4 = FloatVectorMult(uVar4,CONCAT44(extraout_r0,extraout_r0),2,0x20);
      bVar1 = GameMode::IsVSMode(__this_01,(void *)0x0);
      if (bVar1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),(float)uVar4 / 12.0);
      }
      if (player != (Player *)0x0) {
        iVar3 = Player::get_Hp(player,(void *)0x0);
        uVar4 = FPToFixed(uVar4,0,0,3,0x20);
        Player::set_Hp(player,(int)uVar4 + iVar3,(void *)0x0);
        iVar3 = Player::get_Hp(player,(void *)0x0);
        max = Player::get_MaxHp(player,(void *)0x0);
        iVar3 = UnityEngine.Mathf::Clamp((void *)0x0,iVar3,0,max,(void *)0x0);
        player-><Hp>k__BackingField = iVar3;
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



