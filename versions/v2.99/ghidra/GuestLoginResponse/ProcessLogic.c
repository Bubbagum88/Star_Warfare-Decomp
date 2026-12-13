// GuestLoginResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GuestLoginResponse__ProcessLogic (GuestLoginResponse_o* __this, const MethodInfo* method);
// RVA 0x16c40c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GuestLoginResponse::ProcessLogic(GuestLoginResponse *__this,void *method)

{
  bool bVar1;
  void *arg1;
  System_String *message;
  TimeManager *pTVar2;
  float extraout_r0;
  Lobby *__this_00;
  TimeSynchronizeRequest *__this_01;
  GameApp *pGVar3;
  UnityEngine_GameObject *x;
  StartMenuScript *__this_02;
  int iVar4;
  NetworkManager *__this_03;
  undefined8 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong mTime;
  System_DateTime SStack_60;
  undefined4 uStack_54;
  int aiStack_4c [11];
  
  if (cRam00e6307e == '\0') {
    func_0x00b9583c(0x13c9);
    cRam00e6307e = '\x01';
  }
  aiStack_4c[10] = 0;
  aiStack_4c[8] = 0;
  aiStack_4c[7] = 0;
  aiStack_4c[6] = 0;
  aiStack_4c[4] = 0;
  aiStack_4c[3] = 0;
  aiStack_4c[2] = 0;
  aiStack_4c[9] = 0;
  aiStack_4c[5] = 0;
  aiStack_4c[1] = 0;
  aiStack_4c[0] = __this->channelID;
  arg1 = (void *)func_0x00bcd24c(_DAT_00e635dc,aiStack_4c);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  message = System.String::Concat((void *)0x0,_DAT_00e714b0,arg1,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  pTVar2 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar2 == (TimeManager *)0x0) {
    func_0x00bbf674();
  }
  pTVar2->LastSynTime = extraout_r0;
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  iVar4 = __this->channelID;
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  Lobby::SetChannelID(__this_00,iVar4,(void *)0x0);
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_UtcNow(&SStack_60,(void *)0x0,(void *)0x0);
  aiStack_4c[5] = (undefined4)SStack_60.ticks._ticks;
  aiStack_4c[6] = SStack_60.ticks._ticks._4_4_;
  aiStack_4c[7] = SStack_60.kind;
  aiStack_4c[8] = uStack_54;
  uVar5 = func_0x008c2480(aiStack_4c + 5,0);
  func_0x008c26b8(aiStack_4c + 1,0x7b2,1,1,0,0,0,0);
  uVar6 = func_0x008c2480(aiStack_4c + 1,0);
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  func_0x009461e8(aiStack_4c + 9,iVar4,(uint)uVar5 - (uint)uVar6,
                  (int)((ulonglong)uVar5 >> 0x20) - (iVar4 + (uint)((uint)uVar5 < (uint)uVar6)),0);
  func_0x00944218(aiStack_4c + 9,0);
  mTime = func_0x00112610();
  __this_01 = (TimeSynchronizeRequest *)func_0x00bcd2dc(_DAT_00e654e4);
  TimeSynchronizeRequest::_ctor(__this_01,0,mTime,(void *)0x0);
  uVar7 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar7 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar7 = func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)uVar7,(void *)(uVar7 >> 0x20));
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = pGVar3->networkMgr;
  if (__this_03 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::SendRequest(__this_03,__this_01,(void *)0x0);
  x = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e71100,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (x == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    __this_02 = (StartMenuScript *)
                UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(x,_DAT_00e68df8);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_02,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (__this_02 == (StartMenuScript *)0x0) {
        func_0x00bbf674();
        StartMenuScript::CorrectLogin((StartMenuScript *)0x0,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        StartMenuScript::CorrectLogin(__this_02,(void *)0x0);
      }
      StartMenuScript::GotoMultiMenu(__this_02,(void *)0x0);
    }
  }
  return;
}
