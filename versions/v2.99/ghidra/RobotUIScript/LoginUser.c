// RobotUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotUIScript__LoginUser (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x1b49e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::LoginUser(RobotUIScript *__this,void *method)

{
  NetworkManager *__this_00;
  Robot *__this_01;
  void *pvVar1;
  System_String *pSVar2;
  PlayerLoginRequest *__this_02;
  UnityEngine_Object *__this_03;
  TimeManager *__this_04;
  int *piVar3;
  int iStack_24;
  
  if (cRam00e723e0 == '\0') {
    func_0x00b9583c(0x2314);
    method = (void *)0x1;
    cRam00e723e0 = '\x01';
  }
  __this_00 = (NetworkManager *)func_0x00bcd2dc(_DAT_00e65424,method);
  NetworkManager::_ctor(__this_00,true,(void *)0x0);
  __this_01 = (Robot *)func_0x00bcd2dc(_DAT_00e65a90);
  Robot::_ctor(__this_01,(void *)0x0);
  if (__this_01 == (Robot *)0x0) {
    func_0x00bbf674();
  }
  __this_01->network = __this_00;
  if (__this_00 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::StartNetworkRobot(__this_00,__this_01,_DAT_00e71a14,0x1f9f,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iStack_24 = __this->userID + 1;
  __this->userID = iStack_24;
  pvVar1 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_24);
  pSVar2 = System.String::Concat((void *)0x0,_DAT_00e71a18,pvVar1,(void *)0x0);
  __this_02 = (PlayerLoginRequest *)func_0x00bcd2dc(_DAT_00e656b4);
  PlayerLoginRequest::_ctor(__this_02,(void *)0x0);
  if (__this_02 == (PlayerLoginRequest *)0x0) {
    func_0x00bbf674();
    pSRam00000008 = pSVar2;
    func_0x00bbf674();
  }
  else {
    __this_02->userName = pSVar2;
  }
  __this_02->passWord = _DAT_00e716d0;
  if (__this_00 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::SendRequest(__this_00,__this_02,(void *)0x0);
  if (__this_01 == (Robot *)0x0) {
    func_0x00bbf674();
    pSRam0000000c = pSVar2;
    func_0x00bbf674();
  }
  else {
    __this_01->userName = pSVar2;
  }
  __this_03 = (UnityEngine_Object *)__this_01->o;
  if (__this_03 == (UnityEngine_Object *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Object::set_name(__this_03,pSVar2,(void *)0x0);
  __this_01->id = __this->userID;
  __this_04 = __this_01->timeMgr;
  if (__this_04 == (TimeManager *)0x0) {
    func_0x00bbf674();
  }
  TimeManager::Init(__this_04,(void *)0x0);
  __this_01->uiScript = __this;
  pvVar1 = __this->robots;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add
            (pvVar1,(UnityEngine_Renderer *)__this_01,_DAT_00e6928c);
  if (__this->robotStatistics == (RobotStatistics *)0x0) {
    func_0x00bbf674();
    pSVar2 = pSRam00000008;
    piVar3 = (int *)0x8;
    func_0x00bbf674();
  }
  else {
    piVar3 = &__this->robotStatistics->robotLoginNumber;
    pSVar2 = (System_String *)*piVar3;
  }
  *piVar3 = (int)((int)&pSVar2->klass + 1);
  return;
}
