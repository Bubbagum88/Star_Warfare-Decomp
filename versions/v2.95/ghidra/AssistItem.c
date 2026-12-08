// AssistItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AssistItem___ctor (AssistItem_o* __this, int32_t itemID, const MethodInfo* method);
// RVA 0x1897d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistItem::_ctor(AssistItem *__this,int itemID,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  void *method_00;
  
  if (cRam0141daac == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141daac = '\x01';
  }
  __this_00 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->assistTimer = __this_00;
  Item::_ctor((Item *)__this,method_00);
  __this-><ItemID>k__BackingField = itemID;
  return;
}



// bool AssistItem__Use (AssistItem_o* __this, Player_o* player, uint8_t bagIndex, const MethodInfo* method);
// RVA 0x189884

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AssistItem::Use(AssistItem *__this,Player *player,byte bagIndex,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  GameMode *__this_00;
  PlayerUseItemRequest *__this_01;
  NetworkManager *__this_02;
  int iVar5;
  bool bVar6;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141dab0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2ba);
    *(undefined4 *)PTR_DAT_0127e340 = uVar3;
    cRam0141dab0 = '\x01';
  }
  if (player == (Player *)0x0) {
LAB_0018d9a2:
    iVar5 = func_0x00e899f0();
    return SUB41(*(undefined4 *)(iVar5 + 0x20),0);
  }
  bVar6 = false;
  bVar2 = Player::InPlayingState(player,(void *)0x0);
  puVar1 = PTR_DAT_0127cb14;
  if (bVar2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar4 == (GameApp *)0x0) ||
       (__this_00 = GameApp::GetGameMode(pGVar4,(void *)0x0), __this_00 == (GameMode *)0x0))
    goto LAB_0018d9a2;
    bVar2 = GameMode::IsSingle(__this_00,(void *)0x0);
    if (bVar2) {
      func_0x00e97d5c(&uStack_28,5,__this);
      (*(code *)*puStack_24)(uStack_28,player,0);
    }
    else {
      iVar5 = __this-><ItemID>k__BackingField;
      __this_01 = (PlayerUseItemRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e340);
      PlayerUseItemRequest::_ctor(__this_01,bagIndex,(byte)iVar5,0,(void *)0x0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 == (GameApp *)0x0) ||
         (__this_02 = GameApp::GetNetworkManager(pGVar4,(void *)0x0),
         __this_02 == (NetworkManager *)0x0)) goto LAB_0018d9a2;
      NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
    }
    bVar6 = true;
  }
  return bVar6;
}



// void AssistItem__TakeEffect (AssistItem_o* __this, Player_o* player, float hpRate, const MethodInfo* method);
// RVA 0x1899ac
// decompile failed: Exception while decompiling 0018d9ac: process: timeout


// bool AssistItem__TimeOut (AssistItem_o* __this, const MethodInfo* method);
// RVA 0x189a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AssistItem::TimeOut(AssistItem *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  Timer *pTVar4;
  undefined4 extraout_r0;
  int iVar5;
  undefined4 extraout_r0_00;
  undefined4 uVar6;
  TimerInfo *pTVar7;
  float fVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  pTVar4 = __this->assistTimer;
  if (pTVar4 == (Timer *)0x0) {
    pTVar4 = (Timer *)func_0x00e899f0();
  }
  if (pTVar4->start != false) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    pTVar7 = pTVar4->info;
    if (pTVar7 == (TimerInfo *)0x0) {
      iVar5 = func_0x00e899f0();
      if (*(int *)(iVar5 + 8) != 0) {
        return SUB41(*(undefined4 *)(*(int *)(iVar5 + 8) + 0xc),0);
      }
      iVar5 = func_0x00e899f0();
      if (*(char *)(iVar5 + 0xc) == '\0') {
        return false;
      }
      fVar8 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar5 = *(int *)(iVar5 + 8);
      if (iVar5 != 0) {
        in_d16 = CONCAT44(extraout_r0_00,extraout_r0_00);
        fVar8 = *(float *)(iVar5 + 8);
      }
      uVar9 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar8),2,0x20);
      if (iVar5 != 0) {
        fVar8 = *(float *)(iVar5 + 0xc);
        if ((float)uVar9 < *(float *)(iVar5 + 0xc)) {
          fVar8 = (float)uVar9;
        }
        return SUB41(fVar8,0);
      }
      iVar5 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar6 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar6;
        uVar6 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar6;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar5 + 0x10) = 1;
      *(undefined1 *)(iVar5 + 0x11) = 1;
      *(undefined4 *)(iVar5 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar5 + 0x18) = 1;
      *(undefined1 *)(iVar5 + 0x19) = 1;
      *(undefined4 *)(iVar5 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*pcRam014249f4)(iVar5);
      return (bool)uVar3;
    }
    uVar9 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s1,pTVar7->lastDoTime),2,0x20);
    if (pTVar7->interval < (float)uVar9) {
      return true;
    }
  }
  return false;
}



// float AssistItem__GetSpeedBooth (AssistItem_o* __this, const MethodInfo* method);
// RVA 0x189a48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AssistItem::GetSpeedBooth(AssistItem *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  ItemEffect *pIVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 uVar5;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float fVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  pIVar4 = __this->itemEffect;
  if (pIVar4 == (ItemEffect *)0x0) {
    pIVar4 = (ItemEffect *)func_0x00e899f0();
  }
  if (pIVar4->effects != (void *)0x0) {
    func_0x00e97d5c(&uStack_14,0x1f);
    iVar3 = (*(code *)*puStack_10)(uStack_14,2);
    pIVar4 = (ItemEffect *)0x0;
    if (iVar3 != 0) {
      return extraout_s0;
    }
  }
  iVar3 = func_0x00e899f0(pIVar4);
  iVar3 = *(int *)(iVar3 + 0x24);
  fVar6 = extraout_s0_00;
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
    fVar6 = extraout_s0_01;
  }
  if (*(char *)(iVar3 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      iVar3 = func_0x00e899f0();
      if (*(int *)(iVar3 + 8) != 0) {
        return extraout_s0_02;
      }
      iVar3 = func_0x00e899f0(0);
      if (*(char *)(iVar3 + 0xc) == '\0') {
        return extraout_s0_03;
      }
      fVar6 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar3 = *(int *)(iVar3 + 8);
      if (iVar3 != 0) {
        in_d16 = CONCAT44(extraout_r0_00,extraout_r0_00);
        fVar6 = *(float *)(iVar3 + 8);
      }
      uVar7 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar6),2,0x20);
      if (iVar3 != 0) {
        return (float)uVar7;
      }
      iVar3 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar3 + 0x10) = 1;
      *(undefined1 *)(iVar3 + 0x11) = 1;
      *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar3 + 0x18) = 1;
      *(undefined1 *)(iVar3 + 0x19) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar6 = (float)(*pcRam014249f4)(iVar3);
      return fVar6;
    }
    uVar7 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 8)),2,0x20);
    fVar6 = (float)uVar7;
    if (*(float *)(iVar3 + 0xc) < fVar6) {
      return fVar6;
    }
  }
  return fVar6;
}



// float AssistItem__GetSpeedBoothWhenGotHit (AssistItem_o* __this, const MethodInfo* method);
// RVA 0x189a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AssistItem::GetSpeedBoothWhenGotHit(AssistItem *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  ItemEffect *pIVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 uVar5;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float fVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  pIVar4 = __this->itemEffect;
  if (pIVar4 == (ItemEffect *)0x0) {
    pIVar4 = (ItemEffect *)func_0x00e899f0();
  }
  if (pIVar4->effects != (void *)0x0) {
    func_0x00e97d5c(&uStack_14,0x1f);
    iVar3 = (*(code *)*puStack_10)(uStack_14,8);
    pIVar4 = (ItemEffect *)0x0;
    if (iVar3 != 0) {
      return extraout_s0;
    }
  }
  iVar3 = func_0x00e899f0(pIVar4);
  iVar3 = *(int *)(iVar3 + 0x24);
  fVar6 = extraout_s0_00;
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
    fVar6 = extraout_s0_01;
  }
  if (*(char *)(iVar3 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      iVar3 = func_0x00e899f0();
      if (*(int *)(iVar3 + 8) != 0) {
        return extraout_s0_02;
      }
      iVar3 = func_0x00e899f0(0);
      if (*(char *)(iVar3 + 0xc) == '\0') {
        return extraout_s0_03;
      }
      fVar6 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar3 = *(int *)(iVar3 + 8);
      if (iVar3 != 0) {
        in_d16 = CONCAT44(extraout_r0_00,extraout_r0_00);
        fVar6 = *(float *)(iVar3 + 8);
      }
      uVar7 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar6),2,0x20);
      if (iVar3 != 0) {
        return (float)uVar7;
      }
      iVar3 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar3 + 0x10) = 1;
      *(undefined1 *)(iVar3 + 0x11) = 1;
      *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar3 + 0x18) = 1;
      *(undefined1 *)(iVar3 + 0x19) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar6 = (float)(*pcRam014249f4)(iVar3);
      return fVar6;
    }
    uVar7 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 8)),2,0x20);
    fVar6 = (float)uVar7;
    if (*(float *)(iVar3 + 0xc) < fVar6) {
      return fVar6;
    }
  }
  return fVar6;
}



// float AssistItem__GetAttackBooth (AssistItem_o* __this, const MethodInfo* method);
// RVA 0x189a78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AssistItem::GetAttackBooth(AssistItem *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  ItemEffect *pIVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 uVar5;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float fVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  pIVar4 = __this->itemEffect;
  if (pIVar4 == (ItemEffect *)0x0) {
    pIVar4 = (ItemEffect *)func_0x00e899f0();
  }
  if (pIVar4->effects != (void *)0x0) {
    func_0x00e97d5c(&uStack_14,0x1f);
    iVar3 = (*(code *)*puStack_10)(uStack_14,1);
    pIVar4 = (ItemEffect *)0x0;
    if (iVar3 != 0) {
      return extraout_s0;
    }
  }
  iVar3 = func_0x00e899f0(pIVar4);
  iVar3 = *(int *)(iVar3 + 0x24);
  fVar6 = extraout_s0_00;
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
    fVar6 = extraout_s0_01;
  }
  if (*(char *)(iVar3 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      iVar3 = func_0x00e899f0();
      if (*(int *)(iVar3 + 8) != 0) {
        return extraout_s0_02;
      }
      iVar3 = func_0x00e899f0(0);
      if (*(char *)(iVar3 + 0xc) == '\0') {
        return extraout_s0_03;
      }
      fVar6 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar3 = *(int *)(iVar3 + 8);
      if (iVar3 != 0) {
        in_d16 = CONCAT44(extraout_r0_00,extraout_r0_00);
        fVar6 = *(float *)(iVar3 + 8);
      }
      uVar7 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar6),2,0x20);
      if (iVar3 != 0) {
        return (float)uVar7;
      }
      iVar3 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar3 + 0x10) = 1;
      *(undefined1 *)(iVar3 + 0x11) = 1;
      *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar3 + 0x18) = 1;
      *(undefined1 *)(iVar3 + 0x19) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar6 = (float)(*pcRam014249f4)(iVar3);
      return fVar6;
    }
    uVar7 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 8)),2,0x20);
    fVar6 = (float)uVar7;
    if (*(float *)(iVar3 + 0xc) < fVar6) {
      return fVar6;
    }
  }
  return fVar6;
}



// float AssistItem__GetAttackBoothWhenSecureFlag (AssistItem_o* __this, const MethodInfo* method);
// RVA 0x189a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AssistItem::GetAttackBoothWhenSecureFlag(AssistItem *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  ItemEffect *pIVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 uVar5;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float fVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  pIVar4 = __this->itemEffect;
  if (pIVar4 == (ItemEffect *)0x0) {
    pIVar4 = (ItemEffect *)func_0x00e899f0();
  }
  if (pIVar4->effects != (void *)0x0) {
    func_0x00e97d5c(&uStack_14,0x1f);
    iVar3 = (*(code *)*puStack_10)(uStack_14,9);
    pIVar4 = (ItemEffect *)0x0;
    if (iVar3 != 0) {
      return extraout_s0;
    }
  }
  iVar3 = func_0x00e899f0(pIVar4);
  iVar3 = *(int *)(iVar3 + 0x24);
  fVar6 = extraout_s0_00;
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
    fVar6 = extraout_s0_01;
  }
  if (*(char *)(iVar3 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      iVar3 = func_0x00e899f0();
      if (*(int *)(iVar3 + 8) != 0) {
        return extraout_s0_02;
      }
      iVar3 = func_0x00e899f0(0);
      if (*(char *)(iVar3 + 0xc) == '\0') {
        return extraout_s0_03;
      }
      fVar6 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar3 = *(int *)(iVar3 + 8);
      if (iVar3 != 0) {
        in_d16 = CONCAT44(extraout_r0_00,extraout_r0_00);
        fVar6 = *(float *)(iVar3 + 8);
      }
      uVar7 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar6),2,0x20);
      if (iVar3 != 0) {
        return (float)uVar7;
      }
      iVar3 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar3 + 0x10) = 1;
      *(undefined1 *)(iVar3 + 0x11) = 1;
      *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar3 + 0x18) = 1;
      *(undefined1 *)(iVar3 + 0x19) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar6 = (float)(*pcRam014249f4)(iVar3);
      return fVar6;
    }
    uVar7 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 8)),2,0x20);
    fVar6 = (float)uVar7;
    if (*(float *)(iVar3 + 0xc) < fVar6) {
      return fVar6;
    }
  }
  return fVar6;
}



// float AssistItem__GetDamageReduce (AssistItem_o* __this, const MethodInfo* method);
// RVA 0x189aa8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AssistItem::GetDamageReduce(AssistItem *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  ItemEffect *pIVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 uVar5;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float fVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  pIVar4 = __this->itemEffect;
  if (pIVar4 == (ItemEffect *)0x0) {
    pIVar4 = (ItemEffect *)func_0x00e899f0();
  }
  if (pIVar4->effects != (void *)0x0) {
    func_0x00e97d5c(&uStack_14,0x1f);
    iVar3 = (*(code *)*puStack_10)(uStack_14,6);
    pIVar4 = (ItemEffect *)0x0;
    if (iVar3 != 0) {
      return extraout_s0;
    }
  }
  iVar3 = func_0x00e899f0(pIVar4);
  iVar3 = *(int *)(iVar3 + 0x24);
  fVar6 = extraout_s0_00;
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
    fVar6 = extraout_s0_01;
  }
  if (*(char *)(iVar3 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      iVar3 = func_0x00e899f0();
      if (*(int *)(iVar3 + 8) != 0) {
        return extraout_s0_02;
      }
      iVar3 = func_0x00e899f0(0);
      if (*(char *)(iVar3 + 0xc) == '\0') {
        return extraout_s0_03;
      }
      fVar6 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar3 = *(int *)(iVar3 + 8);
      if (iVar3 != 0) {
        in_d16 = CONCAT44(extraout_r0_00,extraout_r0_00);
        fVar6 = *(float *)(iVar3 + 8);
      }
      uVar7 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar6),2,0x20);
      if (iVar3 != 0) {
        return (float)uVar7;
      }
      iVar3 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar3 + 0x10) = 1;
      *(undefined1 *)(iVar3 + 0x11) = 1;
      *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar3 + 0x18) = 1;
      *(undefined1 *)(iVar3 + 0x19) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar6 = (float)(*pcRam014249f4)(iVar3);
      return fVar6;
    }
    uVar7 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 8)),2,0x20);
    fVar6 = (float)uVar7;
    if (*(float *)(iVar3 + 0xc) < fVar6) {
      return fVar6;
    }
  }
  return fVar6;
}



