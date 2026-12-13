// SendPlayerInputResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SendPlayerInputResponse__ProcessLogic (SendPlayerInputResponse_o* __this, const MethodInfo* method);
// RVA 0x1cd57c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendPlayerInputResponse::ProcessLogic(SendPlayerInputResponse *__this,void *method)

{
  bool bVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  RemotePlayer *__this_02;
  InputController *pIVar2;
  InputInfo *pIVar3;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  if (cRam00e72468 == '\0') {
    func_0x00b9583c(0x2474);
    cRam00e72468 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if ((__this_01 != (GameWorld *)0x0) &&
     (__this_02 = GameWorld::GetRemotePlayerByUserID(__this_01,__this->playerID,(void *)0x0),
     __this_02 != (RemotePlayer *)0x0)) {
    pIVar2 = Player::get_inputController((Player *)__this_02,(void *)0x0);
    if (pIVar2 == (InputController *)0x0) {
      func_0x00bbf674();
    }
    pIVar3 = pIVar2->inputInfo;
    bVar1 = __this->fire;
    if (pIVar3 == (InputInfo *)0x0) {
      func_0x00bbf674();
    }
    pIVar3->fire = bVar1;
    bVar1 = __this->isMoving;
    pIVar2 = Player::get_inputController((Player *)__this_02,(void *)0x0);
    if (pIVar2 == (InputController *)0x0) {
      func_0x00bbf674();
    }
    pIVar3 = pIVar2->inputInfo;
    if (bVar1 == false) {
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Vector3::get_zero(&fStack_28,(void *)0x0);
    }
    else {
      fStack_20 = 0.0;
      fStack_24 = 0.0;
      fStack_28 = 0.0;
      func_0x00ae7d38(&fStack_28,0x3f800000,0,0x3f800000,0);
    }
    if (pIVar3 == (InputInfo *)0x0) {
      func_0x00bbf674();
    }
    (pIVar3->moveDirection).x = fStack_28;
    (pIVar3->moveDirection).y = fStack_24;
    (pIVar3->moveDirection).z = fStack_20;
  }
  return;
}
