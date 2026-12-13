// SendPlayerVIPResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SendPlayerVIPResponse__ProcessLogic (SendPlayerVIPResponse_o* __this, const MethodInfo* method);
// RVA 0x1cdaa4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendPlayerVIPResponse::ProcessLogic(SendPlayerVIPResponse *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  GameApp *pGVar3;
  GameWorld *__this_00;
  VSClock *pVVar4;
  LocalPlayer *__this_01;
  PlayerState *pPVar5;
  System_String *pSVar6;
  PlayerHpRecoveryRequest *__this_02;
  NetworkManager *__this_03;
  Player *__this_04;
  UnityEngine_GameObject *x;
  InGameUIScript *__this_05;
  int *args;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint in_fpscr;
  float method_00;
  int iStack_28;
  int iStack_24;
  
  if (cRam00e7246d == '\0') {
    func_0x00b9583c(0x2479);
    cRam00e7246d = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    return;
  }
  pVVar4 = GameWorld::get_VIPClock(__this_00,(void *)0x0);
  if (pVVar4 == (VSClock *)0x0) {
    func_0x00bbf674();
  }
  VSClock::Restart(pVVar4,(void *)0x0);
  pVVar4 = GameWorld::get_VIPClock(__this_00,(void *)0x0);
  iVar9 = __this->m_vipTime;
  if (pVVar4 == (VSClock *)0x0) {
    func_0x00bbf674();
  }
  method_00 = (float)VectorSignedToFloat(iVar9 / 1000,(byte)(in_fpscr >> 0x16) & 3);
  VSClock::SetCurrentTime(pVVar4,method_00,(void *)method_00);
  GameWorld::set_VIPInPlayerID(__this_00,__this->m_vipPlayerId,(void *)0x0);
  __this_01 = GameWorld::GetPlayer(__this_00,(void *)0x0);
  if (__this_01 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  pPVar5 = Player::get_State((Player *)__this_01,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar6 = System.String::Concat((void *)0x0,_DAT_00e71aec,pPVar5,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
  if (__this_01 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  iVar9 = Player::GetUserID((Player *)__this_01,(void *)0x0);
  if (iVar9 == __this->m_vipPlayerId) {
    if (__this_01 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    iVar9 = Player::get_Hp((Player *)__this_01,(void *)0x0);
    if (0 < iVar9) {
      if (__this_01 == (LocalPlayer *)0x0) {
        func_0x00bbf674();
      }
      pPVar5 = Player::get_State((Player *)__this_01,(void *)0x0);
      if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (pPVar5 != *(PlayerState **)(*(int *)(_DAT_00e65018 + 0x50) + 0x10)) {
        if (__this_01 == (LocalPlayer *)0x0) {
          func_0x00bbf674();
        }
        pPVar5 = Player::get_State((Player *)__this_01,(void *)0x0);
        if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (pPVar5 != *(PlayerState **)(*(int *)(_DAT_00e65018 + 0x50) + 0x28)) {
          __this_02 = (PlayerHpRecoveryRequest *)func_0x00bcd2dc(_DAT_00e65644);
          PlayerHpRecoveryRequest::_ctor(__this_02,2,0,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar3 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          __this_03 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
          if (__this_03 == (NetworkManager *)0x0) {
            func_0x00bbf674();
          }
          NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
          goto LAB_001dde24;
        }
      }
    }
    if (__this_01 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    LocalPlayer::SendRebirthRequest(__this_01,(void *)0x0);
  }
LAB_001dde24:
  __this_04 = GameWorld::GetPlayerByUserID(__this_00,__this->m_vipPlayerId,(void *)0x0);
  x = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70f44,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (x == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    __this_05 = (InGameUIScript *)
                UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(x,_DAT_00e68a2c);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_05,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if ((__this_04 != (Player *)0x0) && (bVar1)) {
      bVar2 = Player::GetSeatID(__this_04,(void *)0x0);
      if (__this_05 == (InGameUIScript *)0x0) {
        func_0x00bbf674();
      }
      InGameUIScript::AddWhoKillsWho(__this_05,(uint)bVar2,7,9,(void *)0x0);
    }
  }
  uVar7 = _DAT_00e63614;
  func_0x00b89484(_DAT_00e63614);
  args = (int *)func_0x00bd28a4(uVar7,4);
  if (args == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((_DAT_00e71af0 != 0) &&
     (iVar9 = func_0x00bcd4d4(_DAT_00e71af0,*(undefined4 *)(*args + 0x18)), iVar9 == 0)) {
    uVar7 = func_0x00bc061c();
    func_0x00bbf534(uVar7,0);
  }
  iVar9 = _DAT_00e71af0;
  if (args[3] == 0) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  args[4] = iVar9;
  iStack_24 = __this->m_vipPlayerId;
  iVar9 = func_0x00bcd24c(_DAT_00e635dc,&iStack_24);
  if ((iVar9 != 0) && (iVar8 = func_0x00bcd4d4(iVar9,*(undefined4 *)(*args + 0x18)), iVar8 == 0)) {
    uVar7 = func_0x00bc061c();
    func_0x00bbf534(uVar7,0);
  }
  if ((uint)args[3] < 2) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  args[5] = iVar9;
  if ((_DAT_00e71af4 != 0) &&
     (iVar9 = func_0x00bcd4d4(_DAT_00e71af4,*(undefined4 *)(*args + 0x18)), iVar9 == 0)) {
    uVar7 = func_0x00bc061c();
    func_0x00bbf534(uVar7,0);
  }
  iVar9 = _DAT_00e71af4;
  if ((uint)args[3] < 3) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  args[6] = iVar9;
  iStack_28 = __this->m_vipTime / 1000;
  iVar9 = func_0x00bcd24c(_DAT_00e635dc,&iStack_28);
  if ((iVar9 != 0) && (iVar8 = func_0x00bcd4d4(iVar9,*(undefined4 *)(*args + 0x18)), iVar8 == 0)) {
    uVar7 = func_0x00bc061c();
    func_0x00bbf534(uVar7,0);
  }
  if ((uint)args[3] < 4) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  args[7] = iVar9;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar6 = System.String::Concat((void *)0x0,args,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
  return;
}
