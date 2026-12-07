// PlayerVSStatistics - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerVSStatistics___ctor (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x71a24

void PlayerVSStatistics::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0x40400000;
  return;
}



// void PlayerVSStatistics__UpdateCombo (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x733e4

void PlayerVSStatistics::UpdateCombo(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 8)),2,
                         0x20);
  if (*(float *)(param_1 + 0xc) < (float)uVar2) {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}



// int32_t PlayerVSStatistics__get_Kills (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x79150

undefined4 PlayerVSStatistics::get_Kills(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// int32_t PlayerVSStatistics__get_Death (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x79154

undefined4 PlayerVSStatistics::get_Death(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// int32_t PlayerVSStatistics__get_Assist (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x79158

undefined4 PlayerVSStatistics::get_Assist(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



// int32_t PlayerVSStatistics__get_Score (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7915c

undefined4 PlayerVSStatistics::get_Score(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



// int32_t PlayerVSStatistics__get_Bonus (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x79160

undefined4 PlayerVSStatistics::get_Bonus(int param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}



// int32_t PlayerVSStatistics__get_CashReward (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x79164

undefined4 PlayerVSStatistics::get_CashReward(int param_1)

{
  return *(undefined4 *)(param_1 + 0x30);
}



// int32_t PlayerVSStatistics__get_SecureFlags (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x79168

undefined4 PlayerVSStatistics::get_SecureFlags(int param_1)

{
  return *(undefined4 *)(param_1 + 0x34);
}



// int32_t PlayerVSStatistics__get_AssistFlags (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7916c

undefined4 PlayerVSStatistics::get_AssistFlags(int param_1)

{
  return *(undefined4 *)(param_1 + 0x38);
}



// int32_t PlayerVSStatistics__get_VIPAssist (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x79170

undefined4 PlayerVSStatistics::get_VIPAssist(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3c);
}



// int32_t PlayerVSStatistics__get_CMIGiftHit (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x79174

undefined4 PlayerVSStatistics::get_CMIGiftHit(int param_1)

{
  return *(undefined4 *)(param_1 + 0x40);
}



// void PlayerVSStatistics__set_Kills (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x7a114

void PlayerVSStatistics::set_Kills(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



// void PlayerVSStatistics__set_Death (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x7a118

void PlayerVSStatistics::set_Death(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



// void PlayerVSStatistics__set_Assist (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x7a11c

void PlayerVSStatistics::set_Assist(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return;
}



// void PlayerVSStatistics__set_Score (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x7a120

void PlayerVSStatistics::set_Score(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return;
}



// void PlayerVSStatistics__set_Bonus (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x7a124

void PlayerVSStatistics::set_Bonus(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}



// int32_t PlayerVSStatistics__get_Combo (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7a128

undefined4 PlayerVSStatistics::get_Combo(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}



// void PlayerVSStatistics__set_Combo (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x7a12c

void PlayerVSStatistics::set_Combo(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return;
}



// int32_t PlayerVSStatistics__get_TotalCombo (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7a130

undefined4 PlayerVSStatistics::get_TotalCombo(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}



// void PlayerVSStatistics__set_TotalCombo (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x7a134

void PlayerVSStatistics::set_TotalCombo(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return;
}



// int32_t PlayerVSStatistics__get_PlayerHit (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7a138

undefined4 PlayerVSStatistics::get_PlayerHit(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2c);
}



// void PlayerVSStatistics__set_PlayerHit (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x7a13c

void PlayerVSStatistics::set_PlayerHit(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  return;
}



// void PlayerVSStatistics__set_CashReward (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x7a140

void PlayerVSStatistics::set_CashReward(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x30) = param_2;
  return;
}



// void PlayerVSStatistics__set_SecureFlags (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x7a144

void PlayerVSStatistics::set_SecureFlags(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  return;
}



// void PlayerVSStatistics__set_AssistFlags (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x7a148

void PlayerVSStatistics::set_AssistFlags(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x38) = param_2;
  return;
}



// void PlayerVSStatistics__set_VIPAssist (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x7a14c

void PlayerVSStatistics::set_VIPAssist(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  return;
}



// void PlayerVSStatistics__set_CMIGiftHit (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x7a150

void PlayerVSStatistics::set_CMIGiftHit(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x40) = param_2;
  return;
}



// void PlayerVSStatistics__MakeCombo (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7a154

void PlayerVSStatistics::MakeCombo(int param_1)

{
  undefined4 uVar1;
  
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return;
}



// void PlayerVSStatistics__AddKillScore (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7a174

int PlayerVSStatistics::AddKillScore(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  if (cRam0141c5bc == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141c5bc = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar5 = GameApp::GetInstance(0,0);
  uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if (((int)uVar5 != 0) &&
     (uVar5 = GameApp::GetGameMode((int)uVar5,0), uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20),
     (int)uVar5 != 0)) {
    iVar2 = GameMode::get_ModePlay((int)uVar5,0);
    puVar1 = PTR_DAT_0127cb14;
    if (iVar2 == 3) {
      iVar2 = *(int *)(param_1 + 0x1c) + 0x32;
LAB_0007e232:
      *(int *)(param_1 + 0x1c) = iVar2;
      return iVar2;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = GameApp::GetInstance(0,0);
    uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if (((int)uVar5 != 0) &&
       (uVar5 = GameApp::GetGameMode((int)uVar5,0), uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20),
       (int)uVar5 != 0)) {
      iVar2 = GameMode::get_ModePlay((int)uVar5,0);
      if (iVar2 == 4) {
        iVar2 = *(int *)(param_1 + 0x1c) + 0x28;
        goto LAB_0007e232;
      }
      iVar2 = *(int *)puVar1;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar5 = GameApp::GetInstance(0,0);
      uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if (((int)uVar5 != 0) &&
         (uVar5 = GameApp::GetGameMode((int)uVar5,0), uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20)
         , (int)uVar5 != 0)) {
        iVar2 = GameMode::get_ModePlay((int)uVar5,0);
        if (iVar2 == 5) {
          return 5;
        }
        iVar2 = *(int *)puVar1;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar5 = GameApp::GetInstance(0,0);
        uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
        if (((int)uVar5 != 0) &&
           (uVar5 = GameApp::GetGameMode((int)uVar5,0),
           uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20), (int)uVar5 != 0)) {
          return *(int *)((int)uVar5 + 0xc);
        }
      }
    }
  }
  iVar2 = func_0x00e899f0(0,uVar4);
  if (cRam0141c5c0 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141c5c0 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if ((iVar3 == 0) || (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 == 0)) {
LAB_0007e35a:
    iVar2 = func_0x00e899f0();
    *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + 0x96;
    return iVar2;
  }
  iVar3 = GameMode::get_ModePlay(iVar3,0);
  if (iVar3 != 5) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if ((iVar3 == 0) || (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 == 0)) goto LAB_0007e35a;
    iVar3 = GameMode::get_ModePlay(iVar3,0);
    if (iVar3 != 6) {
      return iVar3;
    }
  }
  iVar3 = *(int *)(iVar2 + 0x1c) + 100;
  *(int *)(iVar2 + 0x1c) = iVar3;
  return iVar3;
}



// void PlayerVSStatistics__AddSecureFlagScore (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7a2a4

void PlayerVSStatistics::AddSecureFlagScore(int param_1)

{
  int iVar1;
  
  if (cRam0141c5c0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141c5c0 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = GameApp::GetInstance(0,0);
  if ((iVar1 == 0) || (iVar1 = GameApp::GetGameMode(iVar1,0), iVar1 == 0)) {
LAB_0007e35a:
    iVar1 = func_0x00e899f0();
    *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 0x96;
    return;
  }
  iVar1 = GameMode::get_ModePlay(iVar1,0);
  if (iVar1 != 5) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar1 = GameApp::GetInstance(0,0);
    if ((iVar1 == 0) || (iVar1 = GameApp::GetGameMode(iVar1,0), iVar1 == 0)) goto LAB_0007e35a;
    iVar1 = GameMode::get_ModePlay(iVar1,0);
    if (iVar1 != 6) {
      return;
    }
  }
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 100;
  return;
}



// void PlayerVSStatistics__AddKillVIPScore (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7a360

void PlayerVSStatistics::AddKillVIPScore(int param_1)

{
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 0x96;
  return;
}



// void PlayerVSStatistics__AddSecureVIPScore (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7a368

void PlayerVSStatistics::AddSecureVIPScore(int param_1)

{
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 100;
  return;
}



// void PlayerVSStatistics__AddHitItemScore (PlayerVSStatistics_o* __this, int32_t score, const MethodInfo* method);
// RVA 0x7a370

void PlayerVSStatistics::AddHitItemScore(int param_1,int param_2)

{
  *(int *)(param_1 + 0x1c) = param_2 + *(int *)(param_1 + 0x1c);
  return;
}



// void PlayerVSStatistics__UpdateCashReward (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7a378

void PlayerVSStatistics::UpdateCashReward(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int extraout_r2;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141c5c4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x181);
    *(undefined4 *)PTR_DAT_0127d0c4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x8f);
    cRam0141c5c4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar3;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (((iVar4 == 0) || (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 == 0)) ||
     (iVar4 = GameWorld::get_PVPReward(iVar4,0), puVar1 = PTR_DAT_0127c370, iVar4 == 0)) {
LAB_0007e612:
    func_0x00e899f0();
  }
  else {
    *(int *)(param_1 + 0x30) =
         (*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x40)) * *(int *)(iVar4 + 0xc) +
         *(int *)(param_1 + 0x10) * *(int *)(iVar4 + 8);
    uVar3 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar3);
    piVar5 = (int *)func_0x00e860a0(uVar3,6);
    if (piVar5 == (int *)0x0) goto LAB_0007e612;
    if (piVar5[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127d0c4;
    if (*(undefined4 **)PTR_DAT_0127d0c4 == (undefined4 *)0x0) {
      iVar4 = 0;
LAB_0007e4ce:
      piVar5[4] = iVar4;
      puVar1 = PTR_DAT_0127c318;
      uStack_20 = *(undefined4 *)(param_1 + 0x30);
      puVar6 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_20);
      if ((uint)piVar5[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar6 == (undefined4 *)0x0) ||
         (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar5 + 0x18),*puVar6), iVar4 != 0)) {
        piVar5[5] = (int)puVar6;
        if ((uint)piVar5[3] < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar2 = PTR_DAT_0127c93c;
        if (*(undefined4 **)PTR_DAT_0127c93c == (undefined4 *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = func_0x00e87760(*(undefined4 *)(*piVar5 + 0x18),**(undefined4 **)PTR_DAT_0127c93c)
          ;
          if (iVar4 != 1) goto LAB_0007e616;
          iVar4 = *(int *)puVar2;
        }
        piVar5[6] = iVar4;
        uStack_24 = *(undefined4 *)(param_1 + 0x10);
        puVar6 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar1,&uStack_24);
        if ((uint)piVar5[3] < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar6 == (undefined4 *)0x0) ||
           (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar5 + 0x18),*puVar6), iVar4 != 0)) {
          piVar5[7] = (int)puVar6;
          if ((uint)piVar5[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar2 == (undefined4 *)0x0) {
            iVar4 = 0;
          }
          else {
            iVar4 = func_0x00e87760(*(undefined4 *)(*piVar5 + 0x18),**(undefined4 **)puVar2);
            if (iVar4 != 1) goto LAB_0007e616;
            iVar4 = *(int *)puVar2;
          }
          piVar5[8] = iVar4;
          uStack_28 = *(undefined4 *)(param_1 + 0x2c);
          puVar6 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar1,&uStack_28);
          if ((uint)piVar5[3] < 6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar6 == (undefined4 *)0x0) ||
             (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar5 + 0x18),*puVar6), iVar4 != 0)) {
            piVar5[9] = (int)puVar6;
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar3 = System.String::Concat(0,piVar5,0);
            UnityEngine.Debug::Log(0,uVar3,0);
            return;
          }
        }
      }
    }
    else {
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar5 + 0x18),**(undefined4 **)PTR_DAT_0127d0c4);
      if (iVar4 == 1) {
        iVar4 = *(int *)puVar1;
        goto LAB_0007e4ce;
      }
    }
  }
LAB_0007e616:
  func_0x00e89c8c();
  uVar12 = func_0x00047c54();
  iVar7 = (int)uVar12;
  iVar10 = *(int *)(iVar7 + 0x14);
  iVar4 = iVar10;
  if (iVar10 == 0) {
    iVar4 = 1;
  }
  switch((int)((ulonglong)uVar12 >> 0x20)) {
  case 3:
    iVar8 = *(int *)(iVar7 + 0x10);
    uVar12 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    uVar11 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    uVar12 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar12 >> 0x20),(float)uVar11 / (float)uVar12
                                     ),0x41a0000041a00000,2,0x20);
    uVar12 = FPToFixed(uVar12,0,0,3,0x20);
    iVar4 = iVar8 * 0xc + iVar10 * 6 + (int)uVar12;
    goto code_r0x0007e7a6;
  case 4:
    iVar8 = *(int *)(iVar7 + 0x10);
    uVar12 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    iVar4 = 5;
    iVar9 = *(int *)(iVar7 + 0x18);
    uVar11 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    if (extraout_r2 != 0) {
      iVar4 = 10;
    }
    iVar4 = iVar4 + iVar10 * 5 + iVar8 * 10;
    uVar12 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar12 >> 0x20),(float)uVar11 / (float)uVar12
                                     ),0x4160000041600000,2,0x20);
    uVar12 = FPToFixed(uVar12,0,0,3,0x20);
    iVar10 = (int)uVar12;
    goto code_r0x0007e71c;
  case 5:
    iVar8 = *(int *)(iVar7 + 0x10);
    uVar12 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    iVar4 = 5;
    uVar11 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    if (extraout_r2 != 0) {
      iVar4 = 10;
    }
    iVar4 = iVar8 * 0x32 + iVar10 * 5 + iVar4 + *(int *)(iVar7 + 0x18) * 0x10;
    uVar12 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar12 >> 0x20),(float)uVar11 / (float)uVar12
                                     ),0x4160000041600000,2,0x20);
    uVar12 = FPToFixed(uVar12,0,0,3,0x20);
    iVar10 = (int)uVar12;
    break;
  case 6:
    iVar8 = *(int *)(iVar7 + 0x10);
    uVar12 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    uVar11 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    iVar4 = iVar8 * 0x32 + *(int *)(iVar7 + 0x18) * 0x14 + iVar10 * 6;
    uVar12 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar12 >> 0x20),(float)uVar11 / (float)uVar12
                                     ),0x41a0000041a00000,2,0x20);
    uVar12 = FPToFixed(uVar12,0,0,3,0x20);
    iVar10 = (int)uVar12;
    break;
  case 7:
    return;
  case 8:
    goto code_r0x0007e662;
  case 9:
code_r0x0007e662:
    iVar8 = *(int *)(iVar7 + 0x10);
    uVar12 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    iVar4 = 5;
    iVar9 = *(int *)(iVar7 + 0x18);
    uVar11 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    if (extraout_r2 != 0) {
      iVar4 = 10;
    }
    iVar4 = iVar10 * 5 + iVar4 + iVar8 * 10;
    uVar12 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar12 >> 0x20),(float)uVar11 / (float)uVar12
                                     ),0x4160000041600000,2,0x20);
    uVar12 = FPToFixed(uVar12,0,0,3,0x20);
    iVar10 = (int)uVar12;
code_r0x0007e71c:
    iVar4 = iVar4 + iVar9 * 8;
    break;
  default:
    return;
  }
  iVar4 = iVar4 + iVar10;
code_r0x0007e7a6:
  *(int *)(iVar7 + 0x20) = iVar4;
  return;
}



// void PlayerVSStatistics__CalculateBonus (PlayerVSStatistics_o* __this, int32_t mode, bool win, const MethodInfo* method);
// RVA 0x7a620

void PlayerVSStatistics::CalculateBonus(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  iVar3 = *(int *)(param_1 + 0x14);
  iVar4 = iVar3;
  if (iVar3 == 0) {
    iVar4 = 1;
  }
  switch(param_2) {
  case 3:
    iVar1 = *(int *)(param_1 + 0x10);
    uVar5 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    uVar6 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar5 >> 0x20),(float)uVar6 / (float)uVar5),
                            0x41a0000041a00000,2,0x20);
    uVar5 = FPToFixed(uVar5,0,0,3,0x20);
    iVar4 = iVar1 * 0xc + iVar3 * 6 + (int)uVar5;
    goto code_r0x0007e7a6;
  case 4:
    iVar1 = *(int *)(param_1 + 0x10);
    uVar5 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    iVar4 = 5;
    iVar2 = *(int *)(param_1 + 0x18);
    uVar6 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    if (param_3 != 0) {
      iVar4 = 10;
    }
    iVar4 = iVar4 + iVar3 * 5 + iVar1 * 10;
    uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar5 >> 0x20),(float)uVar6 / (float)uVar5),
                            0x4160000041600000,2,0x20);
    uVar5 = FPToFixed(uVar5,0,0,3,0x20);
    iVar3 = (int)uVar5;
    goto code_r0x0007e71c;
  case 5:
    iVar1 = *(int *)(param_1 + 0x10);
    uVar5 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    iVar4 = 5;
    uVar6 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    if (param_3 != 0) {
      iVar4 = 10;
    }
    iVar4 = iVar1 * 0x32 + iVar3 * 5 + iVar4 + *(int *)(param_1 + 0x18) * 0x10;
    uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar5 >> 0x20),(float)uVar6 / (float)uVar5),
                            0x4160000041600000,2,0x20);
    uVar5 = FPToFixed(uVar5,0,0,3,0x20);
    iVar3 = (int)uVar5;
    break;
  case 6:
    iVar1 = *(int *)(param_1 + 0x10);
    uVar5 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    uVar6 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    iVar4 = iVar1 * 0x32 + *(int *)(param_1 + 0x18) * 0x14 + iVar3 * 6;
    uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar5 >> 0x20),(float)uVar6 / (float)uVar5),
                            0x41a0000041a00000,2,0x20);
    uVar5 = FPToFixed(uVar5,0,0,3,0x20);
    iVar3 = (int)uVar5;
    break;
  case 7:
    return;
  case 8:
    goto code_r0x0007e662;
  case 9:
code_r0x0007e662:
    iVar1 = *(int *)(param_1 + 0x10);
    uVar5 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    iVar4 = 5;
    iVar2 = *(int *)(param_1 + 0x18);
    uVar6 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    if (param_3 != 0) {
      iVar4 = 10;
    }
    iVar4 = iVar3 * 5 + iVar4 + iVar1 * 10;
    uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar5 >> 0x20),(float)uVar6 / (float)uVar5),
                            0x4160000041600000,2,0x20);
    uVar5 = FPToFixed(uVar5,0,0,3,0x20);
    iVar3 = (int)uVar5;
code_r0x0007e71c:
    iVar4 = iVar4 + iVar2 * 8;
    break;
  default:
    return;
  }
  iVar4 = iVar4 + iVar3;
code_r0x0007e7a6:
  *(int *)(param_1 + 0x20) = iVar4;
  return;
}



// void PlayerVSStatistics__ClearAll (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7a7ac

void PlayerVSStatistics::ClearAll(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  *(undefined4 *)(param_1 + 0x3c) = uVar3;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  return;
}



