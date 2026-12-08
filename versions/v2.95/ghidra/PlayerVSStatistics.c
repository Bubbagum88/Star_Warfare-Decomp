// PlayerVSStatistics - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerVSStatistics___ctor (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x71a24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::_ctor(PlayerVSStatistics *__this,void *method)

{
  __this->COMBO_INTERVAL = 3.0;
  return;
}



// void PlayerVSStatistics__UpdateCombo (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x733e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::UpdateCombo(PlayerVSStatistics *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastKillTime),2,0x20);
  if (__this->COMBO_INTERVAL < (float)uVar1) {
    __this-><Combo>k__BackingField = 0;
  }
  return;
}



// int32_t PlayerVSStatistics__get_Kills (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x79150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlayerVSStatistics::get_Kills(PlayerVSStatistics *__this,void *method)

{
  return __this-><Kills>k__BackingField;
}



// int32_t PlayerVSStatistics__get_Death (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x79154

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlayerVSStatistics::get_Death(PlayerVSStatistics *__this,void *method)

{
  return __this-><Death>k__BackingField;
}



// int32_t PlayerVSStatistics__get_Assist (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x79158

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlayerVSStatistics::get_Assist(PlayerVSStatistics *__this,void *method)

{
  return __this-><Assist>k__BackingField;
}



// int32_t PlayerVSStatistics__get_Score (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7915c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlayerVSStatistics::get_Score(PlayerVSStatistics *__this,void *method)

{
  return __this-><Score>k__BackingField;
}



// int32_t PlayerVSStatistics__get_Bonus (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x79160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlayerVSStatistics::get_Bonus(PlayerVSStatistics *__this,void *method)

{
  return __this-><Bonus>k__BackingField;
}



// int32_t PlayerVSStatistics__get_CashReward (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x79164

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlayerVSStatistics::get_CashReward(PlayerVSStatistics *__this,void *method)

{
  return __this-><CashReward>k__BackingField;
}



// int32_t PlayerVSStatistics__get_SecureFlags (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x79168

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlayerVSStatistics::get_SecureFlags(PlayerVSStatistics *__this,void *method)

{
  return __this-><SecureFlags>k__BackingField;
}



// int32_t PlayerVSStatistics__get_AssistFlags (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7916c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlayerVSStatistics::get_AssistFlags(PlayerVSStatistics *__this,void *method)

{
  return __this-><AssistFlags>k__BackingField;
}



// int32_t PlayerVSStatistics__get_VIPAssist (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x79170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlayerVSStatistics::get_VIPAssist(PlayerVSStatistics *__this,void *method)

{
  return __this-><VIPAssist>k__BackingField;
}



// int32_t PlayerVSStatistics__get_CMIGiftHit (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x79174

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlayerVSStatistics::get_CMIGiftHit(PlayerVSStatistics *__this,void *method)

{
  return __this-><CMIGiftHit>k__BackingField;
}



// void PlayerVSStatistics__set_Kills (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x7a114

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_Kills(PlayerVSStatistics *__this,int value,void *method)

{
  __this-><Kills>k__BackingField = value;
  return;
}



// void PlayerVSStatistics__set_Death (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x7a118

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_Death(PlayerVSStatistics *__this,int value,void *method)

{
  __this-><Death>k__BackingField = value;
  return;
}



// void PlayerVSStatistics__set_Assist (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x7a11c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_Assist(PlayerVSStatistics *__this,int value,void *method)

{
  __this-><Assist>k__BackingField = value;
  return;
}



// void PlayerVSStatistics__set_Score (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x7a120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_Score(PlayerVSStatistics *__this,int value,void *method)

{
  __this-><Score>k__BackingField = value;
  return;
}



// void PlayerVSStatistics__set_Bonus (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x7a124

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_Bonus(PlayerVSStatistics *__this,int value,void *method)

{
  __this-><Bonus>k__BackingField = value;
  return;
}



// int32_t PlayerVSStatistics__get_Combo (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7a128

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlayerVSStatistics::get_Combo(PlayerVSStatistics *__this,void *method)

{
  return __this-><Combo>k__BackingField;
}



// void PlayerVSStatistics__set_Combo (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x7a12c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_Combo(PlayerVSStatistics *__this,int value,void *method)

{
  __this-><Combo>k__BackingField = value;
  return;
}



// int32_t PlayerVSStatistics__get_TotalCombo (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7a130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlayerVSStatistics::get_TotalCombo(PlayerVSStatistics *__this,void *method)

{
  return __this-><TotalCombo>k__BackingField;
}



// void PlayerVSStatistics__set_TotalCombo (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x7a134

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_TotalCombo(PlayerVSStatistics *__this,int value,void *method)

{
  __this-><TotalCombo>k__BackingField = value;
  return;
}



// int32_t PlayerVSStatistics__get_PlayerHit (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7a138

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlayerVSStatistics::get_PlayerHit(PlayerVSStatistics *__this,void *method)

{
  return __this-><PlayerHit>k__BackingField;
}



// void PlayerVSStatistics__set_PlayerHit (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x7a13c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_PlayerHit(PlayerVSStatistics *__this,int value,void *method)

{
  __this-><PlayerHit>k__BackingField = value;
  return;
}



// void PlayerVSStatistics__set_CashReward (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x7a140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_CashReward(PlayerVSStatistics *__this,int value,void *method)

{
  __this-><CashReward>k__BackingField = value;
  return;
}



// void PlayerVSStatistics__set_SecureFlags (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x7a144

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_SecureFlags(PlayerVSStatistics *__this,int value,void *method)

{
  __this-><SecureFlags>k__BackingField = value;
  return;
}



// void PlayerVSStatistics__set_AssistFlags (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x7a148

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_AssistFlags(PlayerVSStatistics *__this,int value,void *method)

{
  __this-><AssistFlags>k__BackingField = value;
  return;
}



// void PlayerVSStatistics__set_VIPAssist (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x7a14c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_VIPAssist(PlayerVSStatistics *__this,int value,void *method)

{
  __this-><VIPAssist>k__BackingField = value;
  return;
}



// void PlayerVSStatistics__set_CMIGiftHit (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x7a150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_CMIGiftHit(PlayerVSStatistics *__this,int value,void *method)

{
  __this-><CMIGiftHit>k__BackingField = value;
  return;
}



// void PlayerVSStatistics__MakeCombo (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7a154

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::MakeCombo(PlayerVSStatistics *__this,void *method)

{
  float extraout_r0;
  
  __this-><Combo>k__BackingField = __this-><Combo>k__BackingField + 1;
  __this-><TotalCombo>k__BackingField = __this-><TotalCombo>k__BackingField + 1;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastKillTime = extraout_r0;
  return;
}



// void PlayerVSStatistics__AddKillScore (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7a174

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::AddKillScore(PlayerVSStatistics *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  GameApp *pGVar3;
  GameMode *pGVar4;
  int iVar5;
  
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
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar3 != (GameApp *)0x0) &&
     (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 != (GameMode *)0x0)) {
    iVar2 = GameMode::get_ModePlay(pGVar4,(void *)0x0);
    puVar1 = PTR_DAT_0127cb14;
    if (iVar2 == 3) {
      iVar2 = __this-><Score>k__BackingField + 0x32;
LAB_0007e232:
      __this-><Score>k__BackingField = iVar2;
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar3 != (GameApp *)0x0) &&
       (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 != (GameMode *)0x0)) {
      iVar2 = GameMode::get_ModePlay(pGVar4,(void *)0x0);
      if (iVar2 == 4) {
        iVar2 = __this-><Score>k__BackingField + 0x28;
        goto LAB_0007e232;
      }
      iVar2 = *(int *)puVar1;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar3 != (GameApp *)0x0) &&
         (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 != (GameMode *)0x0)) {
        iVar2 = GameMode::get_ModePlay(pGVar4,(void *)0x0);
        if (iVar2 == 5) {
          return;
        }
        iVar2 = *(int *)puVar1;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar3 != (GameApp *)0x0) &&
           (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 != (GameMode *)0x0)) {
          return;
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141c5c0 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141c5c0 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar3 == (GameApp *)0x0) ||
     (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 == (GameMode *)0x0)) {
LAB_0007e35a:
    iVar2 = func_0x00e899f0();
    *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + 0x96;
    return;
  }
  iVar5 = GameMode::get_ModePlay(pGVar4,(void *)0x0);
  if (iVar5 != 5) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar3 == (GameApp *)0x0) ||
       (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 == (GameMode *)0x0))
    goto LAB_0007e35a;
    iVar5 = GameMode::get_ModePlay(pGVar4,(void *)0x0);
    if (iVar5 != 6) {
      return;
    }
  }
  *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + 100;
  return;
}



// void PlayerVSStatistics__AddSecureFlagScore (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7a2a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::AddSecureFlagScore(PlayerVSStatistics *__this,void *method)

{
  int iVar1;
  GameApp *pGVar2;
  GameMode *pGVar3;
  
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
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar2 == (GameApp *)0x0) ||
     (pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0), pGVar3 == (GameMode *)0x0)) {
LAB_0007e35a:
    iVar1 = func_0x00e899f0();
    *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 0x96;
    return;
  }
  iVar1 = GameMode::get_ModePlay(pGVar3,(void *)0x0);
  if (iVar1 != 5) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar2 == (GameApp *)0x0) ||
       (pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0), pGVar3 == (GameMode *)0x0))
    goto LAB_0007e35a;
    iVar1 = GameMode::get_ModePlay(pGVar3,(void *)0x0);
    if (iVar1 != 6) {
      return;
    }
  }
  __this-><Score>k__BackingField = __this-><Score>k__BackingField + 100;
  return;
}



// void PlayerVSStatistics__AddKillVIPScore (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7a360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::AddKillVIPScore(PlayerVSStatistics *__this,void *method)

{
  __this-><Score>k__BackingField = __this-><Score>k__BackingField + 0x96;
  return;
}



// void PlayerVSStatistics__AddSecureVIPScore (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7a368

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::AddSecureVIPScore(PlayerVSStatistics *__this,void *method)

{
  __this-><Score>k__BackingField = __this-><Score>k__BackingField + 100;
  return;
}



// void PlayerVSStatistics__AddHitItemScore (PlayerVSStatistics_o* __this, int32_t score, const MethodInfo* method);
// RVA 0x7a370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::AddHitItemScore(PlayerVSStatistics *__this,int score,void *method)

{
  __this-><Score>k__BackingField = score + __this-><Score>k__BackingField;
  return;
}



// void PlayerVSStatistics__UpdateCashReward (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7a378

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::UpdateCashReward(PlayerVSStatistics *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  GameApp *__this_00;
  GameWorld *__this_01;
  PVPRewardInfo *pPVar4;
  int *args;
  int iVar5;
  undefined4 *puVar6;
  System_String *message;
  int iVar7;
  int iVar8;
  int extraout_r2;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  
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
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_00 == (GameApp *)0x0) ||
      (__this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0), __this_01 == (GameWorld *)0x0)) ||
     (pPVar4 = GameWorld::get_PVPReward(__this_01,(void *)0x0), puVar1 = PTR_DAT_0127c370,
     pPVar4 == (PVPRewardInfo *)0x0)) {
LAB_0007e612:
    func_0x00e899f0();
  }
  else {
    __this-><CashReward>k__BackingField =
         (__this-><PlayerHit>k__BackingField + __this-><CMIGiftHit>k__BackingField) *
         pPVar4->cashPerAssist + __this-><Kills>k__BackingField * pPVar4->cashPerKill;
    uVar3 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar3);
    args = (int *)func_0x00e860a0(uVar3,6);
    if (args == (int *)0x0) goto LAB_0007e612;
    if (args[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127d0c4;
    if (*(undefined4 **)PTR_DAT_0127d0c4 == (undefined4 *)0x0) {
      iVar5 = 0;
LAB_0007e4ce:
      args[4] = iVar5;
      puVar1 = PTR_DAT_0127c318;
      iStack_20 = __this-><CashReward>k__BackingField;
      puVar6 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_20);
      if ((uint)args[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar6 == (undefined4 *)0x0) ||
         (iVar5 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar6), iVar5 != 0)) {
        args[5] = (int)puVar6;
        if ((uint)args[3] < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar2 = PTR_DAT_0127c93c;
        if (*(undefined4 **)PTR_DAT_0127c93c == (undefined4 *)0x0) {
          iVar5 = 0;
        }
        else {
          iVar5 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)PTR_DAT_0127c93c);
          if (iVar5 != 1) goto LAB_0007e616;
          iVar5 = *(int *)puVar2;
        }
        args[6] = iVar5;
        iStack_24 = __this-><Kills>k__BackingField;
        puVar6 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_24);
        if ((uint)args[3] < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar6 == (undefined4 *)0x0) ||
           (iVar5 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar6), iVar5 != 0)) {
          args[7] = (int)puVar6;
          if ((uint)args[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar2 == (undefined4 *)0x0) {
            iVar5 = 0;
          }
          else {
            iVar5 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)puVar2);
            if (iVar5 != 1) goto LAB_0007e616;
            iVar5 = *(int *)puVar2;
          }
          args[8] = iVar5;
          iStack_28 = __this-><PlayerHit>k__BackingField;
          puVar6 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_28);
          if ((uint)args[3] < 6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar6 == (undefined4 *)0x0) ||
             (iVar5 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar6), iVar5 != 0)) {
            args[9] = (int)puVar6;
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            message = System.String::Concat((void *)0x0,args,(void *)0x0);
            UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
            return;
          }
        }
      }
    }
    else {
      iVar5 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)PTR_DAT_0127d0c4);
      if (iVar5 == 1) {
        iVar5 = *(int *)puVar1;
        goto LAB_0007e4ce;
      }
    }
  }
LAB_0007e616:
  func_0x00e89c8c();
  uVar12 = func_0x00047c54();
  iVar7 = (int)uVar12;
  iVar10 = *(int *)(iVar7 + 0x14);
  iVar5 = iVar10;
  if (iVar10 == 0) {
    iVar5 = 1;
  }
  switch((int)((ulonglong)uVar12 >> 0x20)) {
  case 3:
    iVar8 = *(int *)(iVar7 + 0x10);
    uVar12 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    uVar11 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    uVar12 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar12 >> 0x20),(float)uVar11 / (float)uVar12
                                     ),0x41a0000041a00000,2,0x20);
    uVar12 = FPToFixed(uVar12,0,0,3,0x20);
    iVar5 = iVar8 * 0xc + iVar10 * 6 + (int)uVar12;
    goto code_r0x0007e7a6;
  case 4:
    iVar8 = *(int *)(iVar7 + 0x10);
    uVar12 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    iVar5 = 5;
    iVar9 = *(int *)(iVar7 + 0x18);
    uVar11 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    if (extraout_r2 != 0) {
      iVar5 = 10;
    }
    iVar5 = iVar5 + iVar10 * 5 + iVar8 * 10;
    uVar12 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar12 >> 0x20),(float)uVar11 / (float)uVar12
                                     ),0x4160000041600000,2,0x20);
    uVar12 = FPToFixed(uVar12,0,0,3,0x20);
    iVar10 = (int)uVar12;
    goto code_r0x0007e71c;
  case 5:
    iVar8 = *(int *)(iVar7 + 0x10);
    uVar12 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    iVar5 = 5;
    uVar11 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    if (extraout_r2 != 0) {
      iVar5 = 10;
    }
    iVar5 = iVar8 * 0x32 + iVar10 * 5 + iVar5 + *(int *)(iVar7 + 0x18) * 0x10;
    uVar12 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar12 >> 0x20),(float)uVar11 / (float)uVar12
                                     ),0x4160000041600000,2,0x20);
    uVar12 = FPToFixed(uVar12,0,0,3,0x20);
    iVar10 = (int)uVar12;
    break;
  case 6:
    iVar8 = *(int *)(iVar7 + 0x10);
    uVar12 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    uVar11 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    iVar5 = iVar8 * 0x32 + *(int *)(iVar7 + 0x18) * 0x14 + iVar10 * 6;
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
    uVar12 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    iVar5 = 5;
    iVar9 = *(int *)(iVar7 + 0x18);
    uVar11 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    if (extraout_r2 != 0) {
      iVar5 = 10;
    }
    iVar5 = iVar10 * 5 + iVar5 + iVar8 * 10;
    uVar12 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar12 >> 0x20),(float)uVar11 / (float)uVar12
                                     ),0x4160000041600000,2,0x20);
    uVar12 = FPToFixed(uVar12,0,0,3,0x20);
    iVar10 = (int)uVar12;
code_r0x0007e71c:
    iVar5 = iVar5 + iVar9 * 8;
    break;
  default:
    return;
  }
  iVar5 = iVar5 + iVar10;
code_r0x0007e7a6:
  *(int *)(iVar7 + 0x20) = iVar5;
  return;
}



// void PlayerVSStatistics__CalculateBonus (PlayerVSStatistics_o* __this, int32_t mode, bool win, const MethodInfo* method);
// RVA 0x7a620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::CalculateBonus(PlayerVSStatistics *__this,int mode,bool win,void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  iVar3 = __this-><Death>k__BackingField;
  iVar4 = iVar3;
  if (iVar3 == 0) {
    iVar4 = 1;
  }
  switch(mode) {
  case 3:
    iVar1 = __this-><Kills>k__BackingField;
    uVar5 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    uVar6 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar5 >> 0x20),(float)uVar6 / (float)uVar5),
                            0x41a0000041a00000,2,0x20);
    uVar5 = FPToFixed(uVar5,0,0,3,0x20);
    iVar4 = iVar1 * 0xc + iVar3 * 6 + (int)uVar5;
    goto code_r0x0007e7a6;
  case 4:
    iVar1 = __this-><Kills>k__BackingField;
    uVar5 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    iVar4 = 5;
    iVar2 = __this-><Assist>k__BackingField;
    uVar6 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    if (win) {
      iVar4 = 10;
    }
    iVar4 = iVar4 + iVar3 * 5 + iVar1 * 10;
    uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar5 >> 0x20),(float)uVar6 / (float)uVar5),
                            0x4160000041600000,2,0x20);
    uVar5 = FPToFixed(uVar5,0,0,3,0x20);
    iVar3 = (int)uVar5;
    goto code_r0x0007e71c;
  case 5:
    iVar1 = __this-><Kills>k__BackingField;
    uVar5 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    iVar4 = 5;
    uVar6 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    if (win) {
      iVar4 = 10;
    }
    iVar4 = iVar1 * 0x32 + iVar3 * 5 + iVar4 + __this-><Assist>k__BackingField * 0x10;
    uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar5 >> 0x20),(float)uVar6 / (float)uVar5),
                            0x4160000041600000,2,0x20);
    uVar5 = FPToFixed(uVar5,0,0,3,0x20);
    iVar3 = (int)uVar5;
    break;
  case 6:
    iVar1 = __this-><Kills>k__BackingField;
    uVar5 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    uVar6 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    iVar4 = iVar1 * 0x32 + __this-><Assist>k__BackingField * 0x14 + iVar3 * 6;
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
    iVar1 = __this-><Kills>k__BackingField;
    uVar5 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    iVar4 = 5;
    iVar2 = __this-><Assist>k__BackingField;
    uVar6 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    if (win) {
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
  __this-><Bonus>k__BackingField = iVar4;
  return;
}



// void PlayerVSStatistics__ClearAll (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7a7ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::ClearAll(PlayerVSStatistics *__this,void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this-><CMIGiftHit>k__BackingField = 0;
  __this-><CashReward>k__BackingField = 0;
  __this-><SecureFlags>k__BackingField = iVar1;
  __this-><AssistFlags>k__BackingField = iVar2;
  __this-><VIPAssist>k__BackingField = iVar3;
  __this-><Bonus>k__BackingField = 0;
  __this-><Combo>k__BackingField = iVar1;
  __this-><TotalCombo>k__BackingField = iVar2;
  __this-><PlayerHit>k__BackingField = iVar3;
  __this-><Kills>k__BackingField = 0;
  __this-><Death>k__BackingField = iVar1;
  __this-><Assist>k__BackingField = iVar2;
  __this-><Score>k__BackingField = iVar3;
  return;
}



