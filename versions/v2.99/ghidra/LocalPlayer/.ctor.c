// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LocalPlayer___ctor (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x20b430

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::_ctor(LocalPlayer *__this,void *method)

{
  Timer *pTVar1;
  NetworkTransform *__this_00;
  GameApp *__this_01;
  UserState *pUVar2;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  float angle;
  int iStack_24;
  bool bStack_20;
  void *pvStack_1c;
  
  if (cRam00e7259e == '\0') {
    func_0x00b9583c(0x19b4);
    method = (void *)0x1;
    cRam00e7259e = '\x01';
  }
  pTVar1 = (Timer *)func_0x00bcd2dc(_DAT_00e65008,method);
  Timer::_ctor(pTVar1,(void *)0x0);
  __this->sendingTimer = pTVar1;
  pTVar1 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar1,(void *)0x0);
  __this->sendingShootDirTimer = pTVar1;
  pTVar1 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar1,(void *)0x0);
  __this->sendingVerifyTimer = pTVar1;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(&iStack_24,(void *)0x0);
  __this_00 = (NetworkTransform *)func_0x00bcd2dc(_DAT_00e65638);
  pos.y = (float)(int)extraout_var;
  pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  pos.x = extraout_s0;
  NetworkTransform::_ctor(__this_00,pos,angle,iStack_24,bStack_20,pvStack_1c);
  __this->lastTrans = __this_00;
  __this->lastWT = 1;
  pTVar1 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar1,(void *)0x0);
  __this->hpRecoveryTimer = pTVar1;
  pTVar1 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar1,(void *)0x0);
  __this->uploadScoreTimer = pTVar1;
  pTVar1 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar1,(void *)0x0);
  __this->attackShiledTimer = pTVar1;
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  Player::_ctor((Player *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = GameApp::GetUserState(__this_01,(void *)0x0);
  __this->userState = pUVar2;
  return;
}
