// StateWeapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateWeapon__TouchRelease (StateWeapon_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x1234b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWeapon::TouchRelease(StateWeapon *__this,int index,void *method)

{
  GameUITouchEvent *__this_00;
  GameApp *pGVar1;
  UserState *__this_01;
  Weapon *w;
  GameWorld *__this_02;
  LocalPlayer *__this_03;
  InputController *__this_04;
  void *method_00;
  void *pvVar2;
  int iStack_24;
  
  if (cRam00e62f87 == '\0') {
    func_0x00b9583c(0x2792);
    cRam00e62f87 = '\x01';
  }
  __this_00 = (GameUITouchEvent *)func_0x00bcd2dc(_DAT_00e65100);
  GameUITouchEvent::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (GameUITouchEvent *)0x0) {
    func_0x00bbf674();
    GameUITouchEvent::set_EventID((GameUITouchEvent *)0x0,2,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    GameUITouchEvent::set_EventID(__this_00,2,(void *)0x0);
  }
  GameUITouchEvent::set_EventAction(__this_00,0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetUserState(pGVar1,(void *)0x0);
  pvVar2 = __this->mWeaponDic;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  w = System.Collections.Generic.Dictionary<int,_object>::get_Item(pvVar2,index,_DAT_00e693c0);
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iStack_24 = UserState::GetWeaponBagIndex(__this_01,w,(void *)0x0);
  pvVar2 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_24);
  if (__this_00 == (GameUITouchEvent *)0x0) {
    func_0x00bbf674();
  }
  GameUITouchEvent::set_ArgObject(__this_00,pvVar2,(void *)0x0);
  ComponentUI::AddTouchEventToGameUI((ComponentUI *)__this,__this_00,(void *)0x0);
  HideItemWithout(__this,index,method_00);
  pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameApp::GetGameWorld(pGVar1,(void *)0x0);
  if (__this_02 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = GameWorld::GetPlayer(__this_02,(void *)0x0);
  if (__this_03 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  __this_04 = Player::get_InputController((Player *)__this_03,(void *)0x0);
  if (__this_04 == (InputController *)0x0) {
    func_0x00bbf674();
  }
  InputController::set_BlockCamera(__this_04,false,(void *)0x0);
  return;
}
