// SecureVIPPlayerResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SecureVIPPlayerResponse__ProcessLogic (SecureVIPPlayerResponse_o* __this, const MethodInfo* method);
// RVA 0x1cc194

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecureVIPPlayerResponse::ProcessLogic(SecureVIPPlayerResponse *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *__this_02;
  int iVar3;
  PlayerVSStatistics *pPVar4;
  Player *__this_03;
  UnityEngine_GameObject *x;
  InGameUIScript *__this_04;
  int playerID;
  
  if (cRam00e72459 == '\0') {
    func_0x00b9583c(0x241f);
    cRam00e72459 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 != (GameWorld *)0x0) {
    __this_02 = GameWorld::GetPlayer(__this_01,(void *)0x0);
    if (__this_02 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = Player::GetUserID((Player *)__this_02,(void *)0x0);
    playerID = __this->secureVIPPlayerId;
    if (iVar3 == playerID) {
      if (__this_02 == (LocalPlayer *)0x0) {
        func_0x00bbf674();
      }
      pPVar4 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
      if (pPVar4 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
        iVar3 = PlayerVSStatistics::get_VIPAssist((PlayerVSStatistics *)0x0,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        iVar3 = PlayerVSStatistics::get_VIPAssist(pPVar4,(void *)0x0);
      }
      PlayerVSStatistics::set_VIPAssist(pPVar4,iVar3 + 1,(void *)0x0);
      if (__this_02 == (LocalPlayer *)0x0) {
        func_0x00bbf674();
      }
      pPVar4 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
      if (pPVar4 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      PlayerVSStatistics::AddSecureVIPScore(pPVar4,(void *)0x0);
      playerID = __this->secureVIPPlayerId;
    }
    __this_03 = GameWorld::GetPlayerByUserID(__this_01,playerID,(void *)0x0);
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
      __this_04 = (InGameUIScript *)
                  UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(x,_DAT_00e68a2c);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_04,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if ((__this_03 != (Player *)0x0) && (bVar1)) {
        bVar2 = Player::GetSeatID(__this_03,(void *)0x0);
        if (__this_04 == (InGameUIScript *)0x0) {
          func_0x00bbf674();
        }
        InGameUIScript::AddWhoKillsWho(__this_04,(uint)bVar2,6,9,(void *)0x0);
      }
    }
  }
  return;
}
