// JoinRoomResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void JoinRoomResponse__ProcessLogic (JoinRoomResponse_o* __this, const MethodInfo* method);
// RVA 0x1fb874

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JoinRoomResponse::ProcessLogic(JoinRoomResponse *__this,void *method)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  bool bVar4;
  Lobby *pLVar5;
  GameApp *pGVar6;
  GameMode *pGVar7;
  void *__this_00;
  UnityEngine_GameObject *pUVar8;
  MultiMenuScript *__this_01;
  void *pvVar9;
  System_String *message;
  WWWBehaviorScript *x;
  void *extraout_r1;
  void *extraout_r1_00;
  undefined4 extraout_r1_01;
  void *method_00;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  VSClock *__this_02;
  int *piVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  int iStack_1c;
  
  if (cRam00e7254f == '\0') {
    func_0x00b9583c(0x1730);
    cRam00e7254f = '\x01';
  }
  uVar2 = *(ushort *)(_DAT_00e65014 + 0xb1);
  uVar11 = (ulonglong)CONCAT24(uVar2,_DAT_00e65014) & 0x100ffffffff;
  if (__this->roomID == -1) {
    if (((uVar2 & 0x100) != 0) &&
       (uVar11 = CONCAT44(*(int *)(_DAT_00e65014 + 0x60),_DAT_00e65014),
       *(int *)(_DAT_00e65014 + 0x60) == 0)) {
      uVar11 = func_0x00ba83b8();
    }
    pLVar5 = Lobby::GetInstance((void *)uVar11,(void *)(uVar11 >> 0x20));
    if (pLVar5 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    pLVar5->currentRoomID = -1;
    pUVar8 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70f48,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      x = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68a30);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar4) {
        if (x == (WWWBehaviorScript *)0x0) {
          func_0x00bbf674();
        }
        pvVar9 = x[3].monitor;
        if (pvVar9 == (void *)0x0) {
          return;
        }
        piVar10 = *(int **)((int)pvVar9 + 0x58);
        if (piVar10 == (int *)0x0) {
          func_0x00bbf674(pvVar9,0);
        }
                    /* WARNING: Could not recover jumptable at 0x002b68fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar10 + 0x11c))(piVar10,*(undefined4 *)(*piVar10 + 0x120));
        return;
      }
    }
  }
  else {
    if (((uVar2 & 0x100) != 0) &&
       (uVar11 = CONCAT44(*(int *)(_DAT_00e65014 + 0x60),_DAT_00e65014),
       *(int *)(_DAT_00e65014 + 0x60) == 0)) {
      uVar11 = func_0x00ba83b8();
    }
    pLVar5 = Lobby::GetInstance((void *)uVar11,(void *)(uVar11 >> 0x20));
    pvVar9 = extraout_r1;
    if (pLVar5 == (Lobby *)0x0) {
      func_0x00bbf674();
      pvVar9 = extraout_r1_00;
    }
    pLVar5-><IsMasterPlayer>k__BackingField = false;
    pLVar5 = Lobby::GetInstance((void *)0x0,pvVar9);
    uVar12 = CONCAT44(extraout_r1_01,pLVar5);
    sVar3 = __this->roomID;
    if (pLVar5 == (Lobby *)0x0) {
      uVar12 = func_0x00bbf674();
    }
    pLVar5->currentRoomID = sVar3;
    pLVar5 = Lobby::GetInstance((void *)uVar12,(void *)((ulonglong)uVar12 >> 0x20));
    bVar1 = __this->mapID;
    if (pLVar5 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    pLVar5->currentRoomMapID = bVar1;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0);
    bVar1 = __this->gameMode;
    if (pGVar7 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    GameMode::set_ModePlay(pGVar7,(uint)bVar1,(void *)0x0);
    pLVar5 = Lobby::GetInstance(__this_00,method_00);
    uVar12 = CONCAT44(extraout_r1_02,pLVar5);
    bVar1 = __this->winCondition;
    if (pLVar5 == (Lobby *)0x0) {
      uVar12 = func_0x00bbf674();
    }
    pLVar5-><WinCondition>k__BackingField = bVar1;
    pLVar5 = Lobby::GetInstance((void *)uVar12,(void *)((ulonglong)uVar12 >> 0x20));
    uVar12 = CONCAT44(extraout_r1_03,pLVar5);
    sVar3 = __this->winValue;
    if (pLVar5 == (Lobby *)0x0) {
      uVar12 = func_0x00bbf674();
    }
    pLVar5-><WinValue>k__BackingField = sVar3;
    pLVar5 = Lobby::GetInstance((void *)uVar12,(void *)((ulonglong)uVar12 >> 0x20));
    uVar12 = CONCAT44(extraout_r1_04,pLVar5);
    bVar1 = __this->autoBalance;
    if (pLVar5 == (Lobby *)0x0) {
      uVar12 = func_0x00bbf674();
    }
    pLVar5-><AutoBalance>k__BackingField = bVar1;
    pLVar5 = Lobby::GetInstance((void *)uVar12,(void *)((ulonglong)uVar12 >> 0x20));
    uVar12 = CONCAT44(extraout_r1_05,pLVar5);
    bVar1 = __this->seatID;
    if (pLVar5 == (Lobby *)0x0) {
      uVar12 = func_0x00bbf674();
    }
    pLVar5-><CurrentSeatID>k__BackingField = bVar1;
    pLVar5 = Lobby::GetInstance((void *)uVar12,(void *)((ulonglong)uVar12 >> 0x20));
    if (pLVar5 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    sVar3 = __this->winValue;
    __this_02 = pLVar5->vsClock;
    if (__this_02 == (VSClock *)0x0) {
      func_0x00bbf674();
    }
    VSClock::SetTotalGameSeconds(__this_02,sVar3 * 0x3c,(void *)0x0);
    pUVar8 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70f48,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = (MultiMenuScript *)
                  UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68a30);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar4) {
        if (__this_01 == (MultiMenuScript *)0x0) {
          func_0x00bbf674();
        }
        MultiMenuScript::GotoReadyGame(__this_01,(void *)0x0);
      }
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0);
    if (pGVar7 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    iStack_1c = GameMode::get_ModePlay(pGVar7,(void *)0x0);
    pvVar9 = (void *)func_0x00bcd24c(_DAT_00e65178,&iStack_1c);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    message = System.String::Concat((void *)0x0,_DAT_00e71598,pvVar9,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  }
  return;
}
