// InGameUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void InGameUIScript___ctor (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1ecb90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::_ctor(InGameUIScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void InGameUIScript__Awake (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1ecb98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::Awake(InGameUIScript *__this,void *method)

{
  uRame3550026 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void InGameUIScript__CreateSoloStatistics (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1ecce8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::CreateSoloStatistics(InGameUIScript *__this,void *method)

{
  int unaff_r4;
  
  *(short *)(unaff_r4 + 0x26) = (short)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void InGameUIScript__CreateBattleHUD (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1ecdfc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::CreateBattleHUD(InGameUIScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void InGameUIScript__CreateNetStatistics (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1ed06c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::CreateNetStatistics(InGameUIScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void InGameUIScript__Start (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1ed2d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::Start(InGameUIScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void InGameUIScript__InitUIManager (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1ed3a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::InitUIManager(InGameUIScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void InGameUIScript__FrInit (InGameUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x1ed680

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::FrInit(InGameUIScript *__this,int phase,void *method)

{
  software_bkpt(0x62);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void InGameUIScript__StartLoading (InGameUIScript_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x1edf64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::StartLoading(InGameUIScript *__this,byte mode,int nMax,void *method)

{
  return;
}



// void InGameUIScript__SetIPadScreen (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1edfd4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::SetIPadScreen(InGameUIScript *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void InGameUIScript__FrClose (InGameUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x1ee090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::FrClose(InGameUIScript *__this,int phase,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  uRame1a00004 = 4;
  return;
}



// void InGameUIScript__GotoBattleUI (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1ee790

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::GotoBattleUI(InGameUIScript *__this,void *method)

{
  int iVar1;
  undefined8 uVar2;
  
  func_0x00b9583c(0x19a3);
  uRam00e72593 = 1;
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (**(int **)(_DAT_00e65014 + 0x50) == 0) {
    uVar2 = func_0x00bcd2dc();
    Lobby::_ctor((Lobby *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    **(undefined4 **)(_DAT_00e65014 + 0x50) = (Lobby *)uVar2;
    iVar1 = **(int **)(_DAT_00e65014 + 0x50);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar1 + 0x18) = 0;
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}



// void InGameUIScript__FrUpdate (InGameUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x1ee808

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::FrUpdate(InGameUIScript *__this,int phase,void *method)

{
  int iVar1;
  undefined8 uVar2;
  
  func_0x00b9583c(0x19a3);
  uRam00e72593 = 1;
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (**(int **)(_DAT_00e65014 + 0x50) == 0) {
    uVar2 = func_0x00bcd2dc();
    Lobby::_ctor((Lobby *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    **(undefined4 **)(_DAT_00e65014 + 0x50) = (Lobby *)uVar2;
    iVar1 = **(int **)(_DAT_00e65014 + 0x50);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar1 + 0x18) = 0;
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}



// bool InGameUIScript__UpdateNetwork (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1ef34c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InGameUIScript::UpdateNetwork(InGameUIScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void InGameUIScript__RestartGame (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1ef880

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::RestartGame(InGameUIScript *__this,void *method)

{
  int iVar1;
  undefined8 uVar2;
  
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (**(int **)(_DAT_00e65014 + 0x50) == 0) {
    uVar2 = func_0x00bcd2dc();
    Lobby::_ctor((Lobby *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    **(undefined4 **)(_DAT_00e65014 + 0x50) = (Lobby *)uVar2;
    iVar1 = **(int **)(_DAT_00e65014 + 0x50);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar1 + 0x18) = 0;
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}



// void InGameUIScript__ShowMsgTwitterPosted (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1ef8b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::ShowMsgTwitterPosted(InGameUIScript *__this,void *method)

{
  uRam1a000021 = 0x1a000021;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void InGameUIScript__ShowMsgFacebookPosted (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1efa18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::ShowMsgFacebookPosted(InGameUIScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void InGameUIScript__HandleEvent (InGameUIScript_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1efb80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::HandleEvent
               (InGameUIScript *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr14;
  
  coprocessor_loadlong(0xb,in_cr14,command + -0x98);
  coprocessor_function2(0xb,10,1,in_cr14,in_cr4,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void InGameUIScript__FrFree (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1efe40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::FrFree(InGameUIScript *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  GameApp *pGVar3;
  UserState *__this_00;
  int iVar4;
  GameWorld *__this_01;
  LocalPlayer *pLVar5;
  float fVar6;
  void *method_00;
  void *pvVar7;
  System_Collections_Hashtable *pSVar8;
  uint uVar9;
  InputController *unaff_r8;
  int unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr8;
  float in_s0;
  undefined1 auStack_90 [128];
  
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  pSVar8 = unaff_r8->sensitivityMap;
  *(undefined4 *)(unaff_r11 + -0x2c) = 1;
  uVar1 = func_0x00bcd24c((int)ABS(in_s0),_DAT_00e655b4,unaff_r11 + -0x2c);
  *(undefined4 *)(unaff_r11 + -0x30) = 0x3f800000;
  uVar2 = func_0x00bcd24c(_DAT_00e637f0,unaff_r11 + -0x30);
  if (pSVar8 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar8->klass + 0x194))
            (pSVar8,uVar1,uVar2,*(undefined4 *)((int)pSVar8->klass + 0x198));
  pSVar8 = unaff_r8->sensitivityMap;
  *(undefined4 *)(unaff_r11 + -0x34) = 0;
  uVar1 = func_0x00bcd24c(_DAT_00e655b4,unaff_r11 + -0x34);
  *(undefined4 *)(unaff_r11 + -0x38) = 0x3f000000;
  uVar2 = func_0x00bcd24c(_DAT_00e637f0,unaff_r11 + -0x38);
  if (pSVar8 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar8->klass + 0x194))
            (pSVar8,uVar1,uVar2,*(undefined4 *)((int)pSVar8->klass + 0x198));
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  uVar9 = 0;
  __this_00 = GameApp::GetUserState(pGVar3,(void *)0x0);
  if (__this_00 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = UserState::get_TouchInputSensitivity(__this_00,(void *)0x0);
  InputController::ResetSensitivity(unaff_r8,iVar4,method_00);
  iVar4 = 0x10;
  unaff_r8->initSensitivityFactor = unaff_r8->sensitivityFactor;
  fVar6 = (unaff_r8->shootThumbCenterToScreen).y;
  (unaff_r8->lastShootTouch).x = (unaff_r8->shootThumbCenterToScreen).x;
  (unaff_r8->lastShootTouch).y = fVar6;
  do {
    pvVar7 = unaff_r8->lastTouch;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    func_0x00112de0(auStack_90 + 0x80,0x44);
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar9) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    func_0x00112ebc((int)pvVar7 + iVar4,auStack_90 + 0x80,0x44);
    uVar9 = uVar9 + 1;
    iVar4 = iVar4 + 0x44;
  } while (uVar9 != 2);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
  unaff_r8->gameScene = __this_01;
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pLVar5 = GameWorld::GetPlayer(__this_01,(void *)0x0);
  unaff_r8->player = (Player *)pLVar5;
  unaff_r8->bBlock = false;
  return;
}



// void InGameUIScript__AddWhoKillsWho (InGameUIScript_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x1f0468

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::AddWhoKillsWho
               (InGameUIScript *__this,int killerID,int action,int killedID,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void InGameUIScript__VSGameAutoBalance (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1f04ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::VSGameAutoBalance(InGameUIScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void InGameUIScript__WaitVSRebirthStart (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1f05f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::WaitVSRebirthStart(InGameUIScript *__this,void *method)

{
  undefined4 uVar1;
  TouchInfo *__this_00;
  System_Collections_Hashtable *__this_01;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined1 auStack_90 [128];
  
  TouchInfo::_ctor((TouchInfo *)__this,(void *)0x0);
  pIRame3a0101c = __this;
  __this_00 = (TouchInfo *)func_0x00bcd2dc(*unaff_r7);
  TouchInfo::_ctor(__this_00,(void *)0x0);
  pTRame3a01020 = __this_00;
  __this_01 = (System_Collections_Hashtable *)func_0x00bcd2dc(_DAT_00e63758);
  System.Collections.Hashtable::_ctor(__this_01,(void *)0x0);
  uVar1 = _DAT_00e655b0;
  uRame3a01028 = 0x3f800000;
  pSRame3a01024 = __this_01;
  func_0x00b89484(_DAT_00e655b0);
  uRame3a0102c = func_0x00bd28a4(uVar1,2);
  func_0x00ae916c(auStack_90 + 0x80,0,0,0);
  uRame3a01080 = 0xffffffff;
  uRame3a0107c = 0xffffffff;
  uRame3a01078 = 0xffffffff;
  uRame3a01074 = 0xffffffff;
  uRame3a01084 = _DAT_00e6bcb4;
  uRame3a010b0 = 0x3f800000;
  uRame3a01030 = unaff_r6;
  uRame3a01034 = unaff_r6;
  uRame3a01060 = unaff_r6;
  uRame3a01064 = unaff_r6;
  System.Object::_ctor((void *)0xe3a01000,(void *)0x0);
  return;
}



// void InGameUIScript__WaitVSRebirthEnd (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1f073c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::WaitVSRebirthEnd(InGameUIScript *__this,void *method)

{
  TouchInfo *pTVar1;
  undefined4 in_r12;
  undefined4 uStack_c;
  
  uStack_c = in_r12;
  if (((*(byte *)(**(int **)&__this[0x61ab].LoadingState + 0xb2) & 1) != 0) &&
     (*(int *)(**(int **)&__this[0x61ab].LoadingState + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(&uStack_c,(void *)0x0);
  uRame3a0100c = uStack_c;
  uRame3a01014 = 0x200742;
  puRame3a01010 = (undefined1 *)register0x00000054;
  pTVar1 = (TouchInfo *)func_0x00bcd2dc(_DAT_00e655ac);
  TouchInfo::_ctor(pTVar1,(void *)0x0);
  pTRame3a0101c = pTVar1;
  pTVar1 = (TouchInfo *)func_0x00bcd2dc(_DAT_00e655ac);
  TouchInfo::_ctor(pTVar1,(void *)0x0);
  pTRame3a01020 = pTVar1;
  System.Object::_ctor((void *)0xe3a01000,(void *)0x0);
  return;
}



// void InGameUIScript__OnVSRebirth (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1f0884

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::OnVSRebirth(InGameUIScript *__this,void *method)

{
  undefined4 extraout_r12;
  undefined4 in_cr0;
  undefined4 in_cr15;
  
  uRam00000000 = 0;
  func_0x00157f64(0);
  coprocessor_moveto(4,3,6,extraout_r12,in_cr15,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void InGameUIScript___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1f09cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



