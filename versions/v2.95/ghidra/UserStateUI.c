// UserStateUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// UserStateUI_o* UserStateUI__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x232d9c

int UserStateUI::GetInstance(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (cRam0141ea38 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127f5c4;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x42a);
    *(int *)PTR_DAT_0127f5c4 = iVar2;
    cRam0141ea38 = '\x01';
  }
  iVar2 = **(int **)(iVar2 + 0x50);
  if (iVar2 == 0) {
    uVar3 = func_0x00e919f4();
    _ctor();
    puVar1 = PTR_DAT_0127f5c4;
    **(undefined4 **)(*(int *)PTR_DAT_0127f5c4 + 0x50) = uVar3;
    iVar2 = **(int **)(*(int *)puVar1 + 0x50);
  }
  return iVar2;
}



// System_Collections_Generic_List_UserStateUI_SkillUI__o* UserStateUI__GetSkillList (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x232e08

undefined4 UserStateUI::GetSkillList(int param_1)

{
  return *(undefined4 *)(param_1 + 0x44);
}



// int32_t UserStateUI__GetSurvivalKills (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x233d28

undefined4 UserStateUI::GetSurvivalKills(int param_1)

{
  return *(undefined4 *)(param_1 + 0x48);
}



// int32_t UserStateUI__GetBlueScore (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x233e28

undefined4 UserStateUI::GetBlueScore(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  
  if ((*(int *)(param_1 + 0x78) != 0) &&
     (iVar1 = VSBattleInformation::get_TeamScores(*(int *)(param_1 + 0x78),0), unaff_r4 = 0,
     iVar1 != 0)) {
    if (*(int *)(iVar1 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar1 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  if ((*(int *)(iVar1 + 0x78) == 0) ||
     (iVar1 = VSBattleInformation::get_TeamScores
                        (*(int *)(iVar1 + 0x78),0,extraout_r2,extraout_r3,unaff_r4), iVar1 == 0)) {
    uVar2 = func_0x00e899f0();
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*pcRam014249f4)(uVar2);
    return uVar2;
  }
  if (*(uint *)(iVar1 + 0xc) < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(undefined4 *)(iVar1 + 0x14);
}



// int32_t UserStateUI__GetRedScore (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x233e50

undefined4 UserStateUI::GetRedScore(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x78) == 0) ||
     (iVar1 = VSBattleInformation::get_TeamScores(*(int *)(param_1 + 0x78),0), iVar1 == 0)) {
    uVar2 = func_0x00e899f0();
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*pcRam014249f4)(uVar2);
    return uVar2;
  }
  if (*(uint *)(iVar1 + 0xc) < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(undefined4 *)(iVar1 + 0x14);
}



// int32_t UserStateUI__GetUsedRiviveTimes (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x234488

undefined4 UserStateUI::GetUsedRiviveTimes(int param_1)

{
  return *(undefined4 *)(param_1 + 0x88);
}



// void UserStateUI__SetUsedRiviveTimes (UserStateUI_o* __this, int32_t times, const MethodInfo* method);
// RVA 0x234688

void UserStateUI::SetUsedRiviveTimes(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x88) = param_2;
  return;
}



// float UserStateUI__GetWaveProcess (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x234850

undefined4 UserStateUI::GetWaveProcess(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



// int32_t UserStateUI__GetWeaponIndex (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2349a0

undefined4 UserStateUI::GetWeaponIndex(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2c);
}



// System_Collections_Generic_List_Weapon__o* UserStateUI__GetWeaponList (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2349a4

undefined4 UserStateUI::GetWeaponList(int param_1)

{
  return *(undefined4 *)(param_1 + 0x30);
}



// int32_t UserStateUI__GetTopScore (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2366a4

undefined4 UserStateUI::GetTopScore(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x78) == 0) ||
     (iVar1 = VSBattleInformation::get_TopScore(*(int *)(param_1 + 0x78),0), iVar1 == 0)) {
    iVar1 = func_0x00e899f0(0);
    return *(undefined4 *)(iVar1 + 100);
  }
  return *(undefined4 *)(iVar1 + 0xc);
}



// int32_t UserStateUI__GetTotalScore (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2366c0

undefined4 UserStateUI::GetTotalScore(int param_1)

{
  return *(undefined4 *)(param_1 + 100);
}



// UserStateUI_TimeInfoUI_o* UserStateUI__GetTimeInfo (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x236a54

undefined4 UserStateUI::GetTimeInfo(int param_1)

{
  return *(undefined4 *)(param_1 + 0x74);
}



// void UserStateUI___ctor (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x239cb0

void UserStateUI::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141ea34 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3fa);
    *(undefined4 *)PTR_DAT_0127ee40 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3fd);
    *(undefined4 *)PTR_DAT_0127ee44 = uVar2;
    uVar2 = func_0x00e8e7f8(0x426);
    *(undefined4 *)PTR_DAT_0127f494 = uVar2;
    uVar2 = func_0x00e8e7f8(0x427);
    *(undefined4 *)PTR_DAT_0127f2a4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x428);
    *(undefined4 *)PTR_DAT_0127f524 = uVar2;
    uVar2 = func_0x00e8e7f8(0x277);
    *(undefined4 *)PTR_DAT_0127df98 = uVar2;
    uVar2 = func_0x00e8e7f8(0x429);
    *(undefined4 *)PTR_DAT_0127f3c4 = uVar2;
    uVar2 = func_0x00e8e864(0x80000181);
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar2;
    uVar2 = func_0x00e8e864(0x800001f4);
    *(undefined4 *)PTR_DAT_0127ee18 = uVar2;
    uVar2 = func_0x00e8e864(0x800001f8);
    *(undefined4 *)PTR_DAT_0127ee1c = uVar2;
    uVar2 = func_0x00e8e864(0x8000022d);
    *(undefined4 *)PTR_DAT_0127f43c = uVar2;
    cRam0141ea34 = '\x01';
  }
  UnityEngine.Vector2::get_zero(&uStack_1c,0,0);
  *(undefined4 *)(param_1 + 8) = uStack_1c;
  *(undefined4 *)(param_1 + 0xc) = uStack_18;
  UnityEngine.Vector2::get_zero(&uStack_24,0,0);
  puVar1 = PTR_DAT_0127e300;
  *(undefined4 *)(param_1 + 0x10) = uStack_24;
  *(undefined4 *)(param_1 + 0x14) = uStack_20;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127e2d0);
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee40);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127ee18);
  *(undefined4 *)(param_1 + 0x44) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee44);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127ee1c);
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f494);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127f43c);
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f2a4);
  EmptyWaitVSRebirth::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x70) = uVar2;
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f524);
  System.Object::_ctor(iVar3,0);
  *(undefined4 *)(iVar3 + 8) = 1;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  puVar1 = PTR_DAT_0127df98;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  *(undefined4 *)(iVar3 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x18) = 0;
  *(undefined1 *)(iVar3 + 0x1c) = 1;
  *(int *)(param_1 + 0x74) = iVar3;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  VSBattleInformation::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x78) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f3c4);
  System.Object::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x80) = uVar2;
  System.Object::_ctor(param_1,0);
  return;
}



// void UserStateUI__Clear (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x239f44

void UserStateUI::Clear(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined8 uVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141ea3c == '\0') {
    uVar2 = func_0x00e8e7f8(0x427);
    *(undefined4 *)PTR_DAT_0127f2a4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x428);
    *(undefined4 *)PTR_DAT_0127f524 = uVar2;
    uVar2 = func_0x00e8e7f8(0x277);
    *(undefined4 *)PTR_DAT_0127df98 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8f1d0(0x543);
    *(undefined4 *)PTR_DAT_0127f644 = uVar2;
    cRam0141ea3c = '\x01';
  }
  UnityEngine.Vector2::get_zero(&uStack_24,0,0);
  *(undefined4 *)(param_1 + 8) = uStack_24;
  *(undefined4 *)(param_1 + 0xc) = uStack_20;
  UnityEngine.Vector2::get_zero(&uStack_2c,0,0);
  *(undefined4 *)(param_1 + 0x14) = uStack_28;
  *(undefined4 *)(param_1 + 0x10) = uStack_2c;
  puVar1 = PTR_DAT_0127f2a4;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  *(undefined2 *)(param_1 + 0x3c) = 0;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  EmptyWaitVSRebirth::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x70) = uVar2;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f524);
  System.Object::_ctor(iVar3,0);
  *(undefined4 *)(iVar3 + 8) = 1;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  puVar1 = PTR_DAT_0127df98;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  *(undefined4 *)(iVar3 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x18) = 0;
  *(undefined1 *)(iVar3 + 0x1c) = 1;
  *(int *)(param_1 + 0x74) = iVar3;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  VSBattleInformation::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x78) = uVar2;
  if (*(int *)(param_1 + 0x30) != 0) {
    func_0x00e97d5c(&uStack_1c,0x17);
    (*(code *)*puStack_18)(uStack_1c);
    if (*(int *)(param_1 + 0x44) != 0) {
      func_0x00e97d5c(&uStack_1c,0x17);
      (*(code *)*puStack_18)(uStack_1c);
      if (*(int *)(param_1 + 0x54) != 0) {
        func_0x00e97d5c(&uStack_1c,0x17);
        (*(code *)*puStack_18)(uStack_1c);
        if (*(int *)(param_1 + 0x58) != 0) {
          func_0x00e97d5c(&uStack_1c,0x17);
          (*(code *)*puStack_18)(uStack_1c);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = GameApp::GetInstance(0,0);
          if (iVar3 != 0) {
            iVar3 = GameApp::GetGameWorld(iVar3,0);
            if ((iVar3 != 0) && (iVar3 = GameWorld::GetPlayer(iVar3,0), iVar3 != 0)) {
              iVar3 = Player::get_InputController(iVar3,0);
              if (iVar3 == 0) goto LAB_0023e144;
              InputController::set_BlockCamera(iVar3,0,0);
            }
            UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f644,0);
            return;
          }
        }
      }
    }
  }
LAB_0023e144:
  uVar4 = func_0x00e899f0();
  *(int *)((int)uVar4 + 8) = (int)((ulonglong)uVar4 >> 0x20);
  *(undefined4 *)((int)uVar4 + 0xc) = extraout_r2;
  return;
}



// void UserStateUI__SetMoveJoyStickPos (UserStateUI_o* __this, UnityEngine_Vector2_o pos, const MethodInfo* method);
// RVA 0x23a148

void UserStateUI::SetMoveJoyStickPos(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  return;
}



// void UserStateUI__SetShootJoyStickPos (UserStateUI_o* __this, UnityEngine_Vector2_o pos, const MethodInfo* method);
// RVA 0x23a154

void UserStateUI::SetShootJoyStickPos(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  return;
}



// UnityEngine_Vector2_o UserStateUI__GetMoveJoyStickPos (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a160

void UserStateUI::GetMoveJoyStickPos(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  *param_1 = *(undefined4 *)(param_2 + 8);
  param_1[1] = uVar1;
  return;
}



// UnityEngine_Vector2_o UserStateUI__GetShootJoyStickPos (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a16c

void UserStateUI::GetShootJoyStickPos(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x14);
  *param_1 = *(undefined4 *)(param_2 + 0x10);
  param_1[1] = uVar1;
  return;
}



// void UserStateUI__SetWaveProcess (UserStateUI_o* __this, float process, const MethodInfo* method);
// RVA 0x23a178

void UserStateUI::SetWaveProcess(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return;
}



// void UserStateUI__SetHpandMaxHp (UserStateUI_o* __this, int32_t hp, int32_t maxHp, const MethodInfo* method);
// RVA 0x23a17c

void UserStateUI::SetHpandMaxHp(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  *(undefined4 *)(param_1 + 0x20) = param_3;
  return;
}



// void UserStateUI__UpdateHp (UserStateUI_o* __this, int32_t hp, const MethodInfo* method);
// RVA 0x23a188

void UserStateUI::UpdateHp(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return;
}



// void UserStateUI__SetAmmoandMaxAmmo (UserStateUI_o* __this, int32_t ammo, int32_t maxAmmo, const MethodInfo* method);
// RVA 0x23a18c

void UserStateUI::SetAmmoandMaxAmmo(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  *(undefined4 *)(param_1 + 0x28) = param_3;
  return;
}



// void UserStateUI__UpdateAmmo (UserStateUI_o* __this, int32_t ammo, const MethodInfo* method);
// RVA 0x23a198

void UserStateUI::UpdateAmmo(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return;
}



// int32_t UserStateUI__GetMaxHp (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a19c

undefined4 UserStateUI::GetMaxHp(int param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}



// int32_t UserStateUI__GetHp (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a1a0

undefined4 UserStateUI::GetHp(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



// int32_t UserStateUI__GetMaxAmmo (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a1a4

undefined4 UserStateUI::GetMaxAmmo(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}



// int32_t UserStateUI__GetAmmo (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a1a8

undefined4 UserStateUI::GetAmmo(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}



// void UserStateUI__SetWeaponList (UserStateUI_o* __this, System_Collections_Generic_List_Weapon__o* list, const MethodInfo* method);
// RVA 0x23a1ac

void UserStateUI::SetWeaponList(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x30) = param_2;
  return;
}



// void UserStateUI__SetWeaponIndex (UserStateUI_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x23a1b0

void UserStateUI::SetWeaponIndex(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  return;
}



// void UserStateUI__SetItemPosition (UserStateUI_o* __this, System_Int32_array* position, const MethodInfo* method);
// RVA 0x23a1b4

void UserStateUI::SetItemPosition(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  return;
}



// System_Int32_array* UserStateUI__GetItemPosition (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a1b8

undefined4 UserStateUI::GetItemPosition(int param_1)

{
  return *(undefined4 *)(param_1 + 0x34);
}



// void UserStateUI__SetAimId (UserStateUI_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x23a1bc

void UserStateUI::SetAimId(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x38) = param_2;
  return;
}



// int32_t UserStateUI__GetAimId (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a1c0

undefined4 UserStateUI::GetAimId(int param_1)

{
  return *(undefined4 *)(param_1 + 0x38);
}



// void UserStateUI__SetAim (UserStateUI_o* __this, bool aim, const MethodInfo* method);
// RVA 0x23a1c4

void UserStateUI::SetAim(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x3c) = param_2;
  return;
}



// bool UserStateUI__IsAim (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a1cc

undefined1 UserStateUI::IsAim(int param_1)

{
  return *(undefined1 *)(param_1 + 0x3c);
}



// void UserStateUI__PopItemList (UserStateUI_o* __this, bool upForever, const MethodInfo* method);
// RVA 0x23a1d4

void UserStateUI::PopItemList(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x3d) = 1;
  *(undefined1 *)(param_1 + 0x3e) = param_2;
  return;
}



// bool UserStateUI__IsItemListUpForever (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a1e0

undefined1 UserStateUI::IsItemListUpForever(int param_1)

{
  return *(undefined1 *)(param_1 + 0x3e);
}



// bool UserStateUI__IsItemListPop (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a1e8

undefined1 UserStateUI::IsItemListPop(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)(param_1 + 0x3d);
  *(undefined1 *)(param_1 + 0x3d) = 0;
  return uVar1;
}



// void UserStateUI__PushCombo (UserStateUI_o* __this, int32_t num, const MethodInfo* method);
// RVA 0x23a1f8

void UserStateUI::PushCombo(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x40) = param_2;
  return;
}



// int32_t UserStateUI__PopComboNum (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a1fc

undefined4 UserStateUI::PopComboNum(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x40) = 0;
  return uVar1;
}



// void UserStateUI__SetSkillList (UserStateUI_o* __this, System_Collections_Generic_List_UserStateUI_SkillUI__o* skillLst, const MethodInfo* method);
// RVA 0x23a208

void UserStateUI::SetSkillList(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x44) = param_2;
  return;
}



// float UserStateUI__GetBossHpPercent (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a20c

undefined4 UserStateUI::GetBossHpPercent(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4c);
}



// void UserStateUI__UpdateBossHpPercent (UserStateUI_o* __this, float percent, const MethodInfo* method);
// RVA 0x23a210

void UserStateUI::UpdateBossHpPercent(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  return;
}



// float UserStateUI__Get2ndBossHpPercent (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a214

undefined4 UserStateUI::Get2ndBossHpPercent(int param_1)

{
  return *(undefined4 *)(param_1 + 0x50);
}



// void UserStateUI__Update2ndBossHpPercent (UserStateUI_o* __this, float percent, const MethodInfo* method);
// RVA 0x23a218

void UserStateUI::Update2ndBossHpPercent(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x50) = param_2;
  return;
}



// void UserStateUI__UpdateSurvivalKills (UserStateUI_o* __this, int32_t num, const MethodInfo* method);
// RVA 0x23a21c

void UserStateUI::UpdateSurvivalKills(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x48) = param_2;
  return;
}



// System_Collections_Generic_List_UserStateUI_RemotePlayerUI__o* UserStateUI__GetRemotePlayerList (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a220

undefined4 UserStateUI::GetRemotePlayerList(int param_1)

{
  return *(undefined4 *)(param_1 + 0x54);
}



// void UserStateUI__RemoveRemotePlayer (UserStateUI_o* __this, UserStateUI_RemotePlayerUI_o* remotePlayer, const MethodInfo* method);
// RVA 0x23a224

int UserStateUI::RemoveRemotePlayer(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  undefined1 uVar4;
  int iVar5;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int iVar6;
  undefined4 extraout_r3;
  uint uVar7;
  undefined4 unaff_r6;
  char cVar8;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  int iStack_134;
  int iStack_130;
  int ***pppiStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  int **ppiStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [12];
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined8 uStack_bc;
  undefined1 auStack_b4 [4];
  uint uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    func_0x00e97d5c(&iStack_14,0x1a);
    iVar1 = (*(code *)*puStack_10)(iStack_14,param_2);
    return iVar1;
  }
  uStack_bc = func_0x00e899f0();
  uStack_18 = 0x23e24b;
  puStack_8c = auStack_100;
  iVar1 = 0x141ea40;
  iStack_98 = iRam0023e51c + 0x23e286;
  uVar7 = (uint)bRam0141ea40;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam0023e520 | 1) + 0x23e298;
  ppiStack_94 = &piStack_1c;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x3fe);
    *(undefined4 *)PTR_DAT_0127ed78 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x3fc);
    *(undefined4 *)PTR_DAT_0127f4e8 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001f9);
    *(undefined4 *)PTR_DAT_0127edfc = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001fa);
    *(undefined4 *)PTR_DAT_0127ed58 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001fb);
    *(undefined4 *)PTR_DAT_0127ed38 = uVar2;
    bRam0141ea40 = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  iVar5 = *(int *)((int)uStack_bc + 0x54);
  cVar8 = iVar5 < 0;
  if (iVar5 == 0) {
LAB_0023e4f0:
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_dc,iVar5,*(undefined4 *)PTR_DAT_0127edfc);
    puStack_f4 = (undefined4 *)PTR_DAT_0127ed38;
    puStack_f0 = (undefined4 *)PTR_DAT_0127ed58;
    do {
      uStack_b0 = 5;
      iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,*puStack_f4);
      if (iVar1 != 1) {
        uVar7 = 0x4c;
        goto LAB_0023e428;
      }
      uStack_b0 = 6;
      iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_dc,*puStack_f0);
      if (iVar1 == 0) {
        uStack_b0 = 1;
        iVar1 = func_0x00e899f0();
      }
      if (*(int *)(iVar1 + 8) == 0) {
        uStack_b0 = 2;
        func_0x00e899f0();
      }
      uStack_b0 = 3;
      func_0x00e97d5c(&uStack_cc,0);
      uStack_b0 = 4;
      iVar1 = (*(code *)*puStack_c8)(uStack_cc,uStack_bc._4_4_);
    } while (iVar1 == 0);
    uVar7 = 0x65;
LAB_0023e428:
    iVar1 = 0;
    unaff_r6 = 0xffffffff;
    uStack_ec = uStack_dc;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_b0 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
    cVar8 = iVar5 < 0;
    if (iVar5 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_c0)(uStack_c4);
      if ((uVar7 != 0x4c) && (uVar7 == 0x65)) {
LAB_0023e4c6:
        iVar1 = __Unwind_SjLj_Unregister(auStack_b4);
        return iVar1;
      }
      uVar7 = 0xffffffff;
      uStack_b0 = 0xffffffff;
      iVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e8);
      cVar8 = '\0';
      uStack_b0 = 0xffffffff;
      System.Object::_ctor();
      if (iVar1 == 0) goto LAB_0023e50a;
      *(undefined4 *)(iVar1 + 8) = uStack_bc._4_4_;
      if (*(int *)((int)uStack_bc + 0x54) != 0) {
        uStack_b0 = 0xffffffff;
        func_0x00e97d5c(&uStack_c4,0x16);
        uStack_b0 = 0xffffffff;
        (*(code *)*puStack_c0)(uStack_c4,iVar1);
        goto LAB_0023e4c6;
      }
      goto LAB_0023e4f0;
    }
  }
  uStack_b0 = unaff_r6;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0023e50a:
  uStack_b0 = uVar7;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  iVar5 = func_0x00237844(iVar1);
  uVar4 = extraout_r1;
  if (cVar8 != '\0') {
    iVar5 = iVar5 << 4;
    uStack_104 = 0x23e51d;
    ppiStack_108 = &piStack_1c;
    if (cRam0141ea44 == '\x01') {
      uVar2 = *(undefined4 *)PTR_DAT_0127f3d0;
    }
    else {
      uVar2 = func_0x00e8e7f8(0x425);
      *(undefined4 *)PTR_DAT_0127f3d0 = uVar2;
      cRam0141ea44 = '\x01';
    }
    iVar3 = func_0x00e919f4(uVar2);
    System.Object::_ctor(iVar3,0);
    iVar6 = extraout_r2_00;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 8) = iVar5;
      *(undefined4 *)(iVar3 + 0xc) = extraout_r2;
      *(undefined4 *)(iVar3 + 0x10) = extraout_r3;
      iVar6 = *(int *)(iVar1 * 0x20 + 0x58);
    }
    if (iVar3 != 0 && iVar6 != 0) {
      func_0x00e97d5c(&uStack_124,0x16);
      iVar1 = (*(code *)*puStack_120)(uStack_124,iVar3);
      return iVar1;
    }
    iVar1 = func_0x00e899f0();
    uStack_128 = 0x23e5af;
    iStack_134 = iVar5;
    iStack_130 = iVar3;
    pppiStack_12c = &ppiStack_108;
    if (*(int *)(iVar1 + 0x58) != 0) {
      func_0x00e97d5c(&uStack_13c,0x14);
      iVar5 = (*(code *)*puStack_138)(uStack_13c);
      if (iVar5 < 1) {
        return 0;
      }
      if (*(int *)(iVar1 + 0x58) != 0) {
        func_0x00e97d5c(&uStack_13c,0x1f);
        iVar5 = (*(code *)*puStack_138)(uStack_13c,0);
        if (*(int *)(iVar1 + 0x58) != 0) {
          func_0x00e97d5c(&uStack_13c,0x1e);
          (*(code *)*puStack_138)(uStack_13c,0);
          return iVar5;
        }
      }
    }
    iVar5 = func_0x00e899f0();
    uVar4 = extraout_r1_00;
  }
  *(undefined1 *)(iVar5 + 0x5c) = uVar4;
  return iVar5;
}



// void UserStateUI__AddRemotePlayerIfNotExist (UserStateUI_o* __this, RemotePlayer_o* remotePlayer, const MethodInfo* method);
// RVA 0x23a24c

int UserStateUI::AddRemotePlayerIfNotExist(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  undefined1 uVar4;
  int iVar5;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int iVar6;
  undefined4 extraout_r3;
  int iVar7;
  uint uVar8;
  undefined4 unaff_r6;
  char cVar9;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  int iStack_114;
  int iStack_110;
  undefined1 **ppuStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [12];
  undefined4 *puStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_e0;
  iVar7 = 0x141ea40;
  iStack_78 = iRam0023e51c + 0x23e286;
  uVar8 = (uint)bRam0141ea40;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0023e520 | 1) + 0x23e298;
  iStack_9c = param_1;
  uStack_98 = param_2;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x3fe);
    *(undefined4 *)PTR_DAT_0127ed78 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x3fc);
    *(undefined4 *)PTR_DAT_0127f4e8 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001f9);
    *(undefined4 *)PTR_DAT_0127edfc = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001fa);
    *(undefined4 *)PTR_DAT_0127ed58 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001fb);
    *(undefined4 *)PTR_DAT_0127ed38 = uVar2;
    bRam0141ea40 = 1;
  }
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_bc = 0;
  iVar5 = *(int *)(iStack_9c + 0x54);
  cVar9 = iVar5 < 0;
  if (iVar5 == 0) {
LAB_0023e4f0:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_bc,iVar5,*(undefined4 *)PTR_DAT_0127edfc);
    puStack_d4 = (undefined4 *)PTR_DAT_0127ed38;
    puStack_d0 = (undefined4 *)PTR_DAT_0127ed58;
    do {
      uStack_90 = 5;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_bc,*puStack_d4);
      if (iVar7 != 1) {
        uVar8 = 0x4c;
        goto LAB_0023e428;
      }
      uStack_90 = 6;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_bc,*puStack_d0);
      if (iVar7 == 0) {
        uStack_90 = 1;
        iVar7 = func_0x00e899f0();
      }
      if (*(int *)(iVar7 + 8) == 0) {
        uStack_90 = 2;
        func_0x00e899f0();
      }
      uStack_90 = 3;
      func_0x00e97d5c(&uStack_ac,0);
      uStack_90 = 4;
      iVar7 = (*(code *)*puStack_a8)(uStack_ac,uStack_98);
    } while (iVar7 == 0);
    uVar8 = 0x65;
LAB_0023e428:
    iVar7 = 0;
    unaff_r6 = 0xffffffff;
    uStack_cc = uStack_bc;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
    cVar9 = iVar5 < 0;
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      if ((uVar8 != 0x4c) && (uVar8 == 0x65)) {
LAB_0023e4c6:
        iVar7 = __Unwind_SjLj_Unregister(auStack_94);
        return iVar7;
      }
      uVar8 = 0xffffffff;
      uStack_90 = 0xffffffff;
      iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e8);
      cVar9 = '\0';
      uStack_90 = 0xffffffff;
      System.Object::_ctor();
      if (iVar7 == 0) goto LAB_0023e50a;
      *(undefined4 *)(iVar7 + 8) = uStack_98;
      if (*(int *)(iStack_9c + 0x54) != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a4,0x16);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_a0)(uStack_a4,iVar7);
        goto LAB_0023e4c6;
      }
      goto LAB_0023e4f0;
    }
  }
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0023e50a:
  uStack_90 = uVar8;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  iVar5 = func_0x00237844(iVar7);
  uVar4 = extraout_r1;
  if (cVar9 != '\0') {
    iVar5 = iVar5 << 4;
    uStack_e4 = 0x23e51d;
    puStack_e8 = puVar1;
    if (cRam0141ea44 == '\x01') {
      uVar2 = *(undefined4 *)PTR_DAT_0127f3d0;
    }
    else {
      uVar2 = func_0x00e8e7f8(0x425);
      *(undefined4 *)PTR_DAT_0127f3d0 = uVar2;
      cRam0141ea44 = '\x01';
    }
    iVar3 = func_0x00e919f4(uVar2);
    System.Object::_ctor(iVar3,0);
    iVar6 = extraout_r2_00;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 8) = iVar5;
      *(undefined4 *)(iVar3 + 0xc) = extraout_r2;
      *(undefined4 *)(iVar3 + 0x10) = extraout_r3;
      iVar6 = *(int *)(iVar7 * 0x20 + 0x58);
    }
    if (iVar3 != 0 && iVar6 != 0) {
      func_0x00e97d5c(&uStack_104,0x16);
      iVar7 = (*(code *)*puStack_100)(uStack_104,iVar3);
      return iVar7;
    }
    iVar7 = func_0x00e899f0();
    uStack_108 = 0x23e5af;
    iStack_114 = iVar5;
    iStack_110 = iVar3;
    ppuStack_10c = &puStack_e8;
    if (*(int *)(iVar7 + 0x58) != 0) {
      func_0x00e97d5c(&uStack_11c,0x14);
      iVar5 = (*(code *)*puStack_118)(uStack_11c);
      if (iVar5 < 1) {
        return 0;
      }
      if (*(int *)(iVar7 + 0x58) != 0) {
        func_0x00e97d5c(&uStack_11c,0x1f);
        iVar5 = (*(code *)*puStack_118)(uStack_11c,0);
        if (*(int *)(iVar7 + 0x58) != 0) {
          func_0x00e97d5c(&uStack_11c,0x1e);
          (*(code *)*puStack_118)(uStack_11c,0);
          return iVar5;
        }
      }
    }
    iVar5 = func_0x00e899f0();
    uVar4 = extraout_r1_00;
  }
  *(undefined1 *)(iVar5 + 0x5c) = uVar4;
  return iVar5;
}



// void UserStateUI__PushKillInfo (UserStateUI_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x23a524

int UserStateUI::PushKillInfo(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 extraout_r1;
  int extraout_r2;
  int iVar3;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141ea44 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127f3d0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x425);
    *(undefined4 *)PTR_DAT_0127f3d0 = uVar1;
    cRam0141ea44 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  System.Object::_ctor(iVar2,0);
  iVar3 = extraout_r2;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = param_2;
    *(undefined4 *)(iVar2 + 0xc) = param_3;
    *(undefined4 *)(iVar2 + 0x10) = param_4;
    iVar3 = *(int *)(param_1 + 0x58);
  }
  if (iVar2 != 0 && iVar3 != 0) {
    func_0x00e97d5c(&uStack_24,0x16);
    iVar3 = (*(code *)*uStack_20)(uStack_24,iVar2);
    return iVar3;
  }
  iVar3 = func_0x00e899f0();
  uStack_28 = 0x23e5af;
  uStack_34 = param_2;
  iStack_30 = iVar2;
  iStack_2c = (int)register0x00000054 + -8;
  if (*(int *)(iVar3 + 0x58) != 0) {
    func_0x00e97d5c(&uStack_3c,0x14);
    iVar2 = (*(code *)*puStack_38)(uStack_3c);
    if (iVar2 < 1) {
      return 0;
    }
    if (*(int *)(iVar3 + 0x58) != 0) {
      func_0x00e97d5c(&uStack_3c,0x1f);
      iVar2 = (*(code *)*puStack_38)(uStack_3c,0);
      if (*(int *)(iVar3 + 0x58) != 0) {
        func_0x00e97d5c(&uStack_3c,0x1e);
        (*(code *)*puStack_38)(uStack_3c,0);
        return iVar2;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  *(undefined1 *)(iVar3 + 0x5c) = extraout_r1;
  return iVar3;
}



// UserStateUI_KillInfoUI_o* UserStateUI__PopKillInfo (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a5b0

int UserStateUI::PopKillInfo(int param_1)

{
  int iVar1;
  undefined1 extraout_r1;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    func_0x00e97d5c(&uStack_18,0x14);
    iVar1 = (*(code *)*puStack_14)(uStack_18);
    if (iVar1 < 1) {
      return 0;
    }
    if (*(int *)(param_1 + 0x58) != 0) {
      func_0x00e97d5c(&uStack_18,0x1f);
      iVar1 = (*(code *)*puStack_14)(uStack_18,0);
      if (*(int *)(param_1 + 0x58) != 0) {
        func_0x00e97d5c(&uStack_18,0x1e);
        (*(code *)*puStack_14)(uStack_18,0);
        return iVar1;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  *(undefined1 *)(iVar1 + 0x5c) = extraout_r1;
  return iVar1;
}



// void UserStateUI__SetTeamMode (UserStateUI_o* __this, bool isTeamMode, const MethodInfo* method);
// RVA 0x23a60c

void UserStateUI::SetTeamMode(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x5c) = param_2;
  return;
}



// bool UserStateUI__IsTeamMode (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a614

undefined1 UserStateUI::IsTeamMode(int param_1)

{
  return *(undefined1 *)(param_1 + 0x5c);
}



// void UserStateUI__SetTeam (UserStateUI_o* __this, int32_t team, const MethodInfo* method);
// RVA 0x23a61c

void UserStateUI::SetTeam(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x60) = param_2;
  return;
}



// int32_t UserStateUI__GetTeam (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a620

undefined4 UserStateUI::GetTeam(int param_1)

{
  return *(undefined4 *)(param_1 + 0x60);
}



// void UserStateUI__SetTotalScore (UserStateUI_o* __this, int32_t score, const MethodInfo* method);
// RVA 0x23a624

void UserStateUI::SetTotalScore(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 100) = param_2;
  return;
}



// void UserStateUI__SetVSBattleInformation (UserStateUI_o* __this, VSBattleInformation_o* vsBattleInformation, const MethodInfo* method);
// RVA 0x23a628

void UserStateUI::SetVSBattleInformation(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x78) = param_2;
  return;
}



// int32_t UserStateUI__GetTopScoreSeat (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a62c

void UserStateUI::GetTopScoreSeat(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((*(int *)(param_1 + 0x78) == 0) ||
     (iVar1 = VSBattleInformation::get_TopScore(*(int *)(param_1 + 0x78),0), iVar1 == 0)) {
    uVar2 = func_0x00e899f0(0);
    *(int *)((int)uVar2 + 0x6c) = (int)((ulonglong)uVar2 >> 0x20);
    return;
  }
  return;
}



// void UserStateUI__SetPlayerSeatID (UserStateUI_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x23a648

void UserStateUI::SetPlayerSeatID(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x6c) = param_2;
  return;
}



// int32_t UserStateUI__GetPlayerSeatID (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a64c

undefined4 UserStateUI::GetPlayerSeatID(int param_1)

{
  return *(undefined4 *)(param_1 + 0x6c);
}



// System_String_o* UserStateUI__GetSeatSpriteName (UserStateUI_o* __this, int32_t seatID, const MethodInfo* method);
// RVA 0x23a650

void UserStateUI::GetSeatSpriteName(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iStack_18;
  
  if (cRam0141ea48 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x544);
    cRam0141ea48 = '\x01';
    *(undefined4 *)PTR_DAT_0127f648 = uVar1;
  }
  iStack_18 = param_2 + 1;
  uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_18);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f648,uVar1,0);
  return;
}



// IWaitVSRebirth_o* UserStateUI__GetWaitVSRebirth (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a700

undefined4 UserStateUI::GetWaitVSRebirth(int param_1)

{
  return *(undefined4 *)(param_1 + 0x70);
}



// void UserStateUI__SetWaitVSRebirth (UserStateUI_o* __this, IWaitVSRebirth_o* waitVSRebirth, const MethodInfo* method);
// RVA 0x23a704

void UserStateUI::SetWaitVSRebirth(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x70) = param_2;
  return;
}



// void UserStateUI__SetTimerType (UserStateUI_o* __this, int32_t timeType, const MethodInfo* method);
// RVA 0x23a708

int UserStateUI::SetTimerType(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x74);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = param_2;
    *(undefined1 *)(iVar1 + 0x1c) = 0;
    return iVar1;
  }
  uVar2 = func_0x00e899f0();
  iVar1 = *(int *)((int)uVar2 + 0x74);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = (int)((ulonglong)uVar2 >> 0x20);
    *(undefined1 *)(iVar1 + 0x1c) = extraout_r2;
    return iVar1;
  }
  uVar2 = func_0x00e899f0();
  iVar1 = *(int *)((int)uVar2 + 0x74);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x14) = (int)((ulonglong)uVar2 >> 0x20);
    *(undefined4 *)(iVar1 + 0xc) = extraout_r2_00;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    return iVar1;
  }
  uVar2 = func_0x00e899f0();
  iVar1 = *(int *)((int)uVar2 + 0x74);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
    return *(int *)(iVar1 + 0x7c);
  }
  *(int *)(iVar1 + 0x14) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0xc) = extraout_r2_01;
  *(undefined4 *)(iVar1 + 0x18) = extraout_r3;
  return iVar1;
}



// void UserStateUI__SetTimerType (UserStateUI_o* __this, int32_t timeType, bool fillOn, const MethodInfo* method);
// RVA 0x23a720

int UserStateUI::SetTimerType(int param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x74);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = param_2;
    *(undefined1 *)(iVar1 + 0x1c) = param_3;
    return iVar1;
  }
  uVar2 = func_0x00e899f0();
  iVar1 = *(int *)((int)uVar2 + 0x74);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x14) = (int)((ulonglong)uVar2 >> 0x20);
    *(undefined4 *)(iVar1 + 0xc) = extraout_r2;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    return iVar1;
  }
  uVar2 = func_0x00e899f0();
  iVar1 = *(int *)((int)uVar2 + 0x74);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
    return *(int *)(iVar1 + 0x7c);
  }
  *(int *)(iVar1 + 0x14) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0xc) = extraout_r2_00;
  *(undefined4 *)(iVar1 + 0x18) = extraout_r3;
  return iVar1;
}



// void UserStateUI__UpdateTimerInfo (UserStateUI_o* __this, int32_t team, int32_t value, const MethodInfo* method);
// RVA 0x23a734

int UserStateUI::UpdateTimerInfo(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x74);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x14) = param_2;
    *(undefined4 *)(iVar1 + 0xc) = param_3;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    return iVar1;
  }
  uVar2 = func_0x00e899f0();
  iVar1 = *(int *)((int)uVar2 + 0x74);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
    return *(int *)(iVar1 + 0x7c);
  }
  *(int *)(iVar1 + 0x14) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0xc) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x18) = extraout_r3;
  return iVar1;
}



// void UserStateUI__UpdateTimerInfo (UserStateUI_o* __this, int32_t team, int32_t value, float fillAmount, const MethodInfo* method);
// RVA 0x23a750

int UserStateUI::UpdateTimerInfo
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x74);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
    return *(int *)(iVar1 + 0x7c);
  }
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  *(undefined4 *)(iVar1 + 0xc) = param_3;
  *(undefined4 *)(iVar1 + 0x18) = param_4;
  return iVar1;
}



// int32_t UserStateUI__GetPlayerScore (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a774

undefined4 UserStateUI::GetPlayerScore(int param_1)

{
  return *(undefined4 *)(param_1 + 0x7c);
}



// void UserStateUI__SetPlayerScore (UserStateUI_o* __this, int32_t score, const MethodInfo* method);
// RVA 0x23a778

void UserStateUI::SetPlayerScore(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  return;
}



// UserStateUI_JoyStickUI_o* UserStateUI__GetJoyStick (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a77c

undefined4 UserStateUI::GetJoyStick(int param_1)

{
  return *(undefined4 *)(param_1 + 0x80);
}



// void UserStateUI__UpdateRebirthTime (UserStateUI_o* __this, int32_t time, const MethodInfo* method);
// RVA 0x23a784

void UserStateUI::UpdateRebirthTime(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x84) = param_2;
  return;
}



// int32_t UserStateUI__GetRebirthTime (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a78c

undefined4 UserStateUI::GetRebirthTime(int param_1)

{
  return *(undefined4 *)(param_1 + 0x84);
}



