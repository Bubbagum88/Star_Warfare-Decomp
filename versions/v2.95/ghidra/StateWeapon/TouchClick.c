// StateWeapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateWeapon__TouchClick (StateWeapon_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x23630c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWeapon::TouchClick(StateWeapon *__this,int index,void *method)

{
  undefined4 uVar1;
  GameUITouchEvent *touchEvent;
  GameApp *pGVar2;
  UserState *__this_00;
  Weapon *w;
  void *pvVar3;
  GameWorld *pGVar4;
  LocalPlayer *pLVar5;
  InputController *pIVar6;
  int iVar7;
  void *method_00;
  void *method_01;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e9ac == '\0') {
    uVar1 = func_0x00e8e7f8(0x403);
    *(undefined4 *)PTR_DAT_0127edb0 = uVar1;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    cRam0141e9ac = '\x01';
  }
  touchEvent = (GameUITouchEvent *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb0);
  System.Object::_ctor(touchEvent,(void *)0x0);
  if (touchEvent != (GameUITouchEvent *)0x0) {
    touchEvent-><EventAction>k__BackingField = 0;
    touchEvent-><EventID>k__BackingField = 2;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar2 != (GameApp *)0x0) &&
       (__this_00 = GameApp::GetUserState(pGVar2,(void *)0x0), __this->mWeaponDic != (void *)0x0)) {
      func_0x00e97d5c(&uStack_20,0x14);
      w = (Weapon *)(*(code *)*puStack_1c)(uStack_20,index);
      if (__this_00 != (UserState *)0x0) {
        iStack_24 = UserState::GetWeaponBagIndex(__this_00,w,(void *)0x0);
        pvVar3 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_24);
        touchEvent-><ArgObject>k__BackingField = pvVar3;
        ComponentUI::AddTouchEventToGameUI((ComponentUI *)__this,touchEvent,method_00);
        HideItemWithout(__this,index,method_01);
        pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((((pGVar2 != (GameApp *)0x0) &&
             (pGVar4 = GameApp::GetGameWorld(pGVar2,(void *)0x0), pGVar4 != (GameWorld *)0x0)) &&
            (pLVar5 = GameWorld::GetPlayer(pGVar4,(void *)0x0), pLVar5 != (LocalPlayer *)0x0)) &&
           (pIVar6 = Player::get_InputController((Player *)pLVar5,(void *)0x0),
           pIVar6 != (InputController *)0x0)) {
          InputController::set_BlockCamera(pIVar6,false,(void *)0x0);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  if (cRam0141e9b0 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141e9b0 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 != (GameApp *)0x0) {
    pGVar4 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
    if (pGVar4 == (GameWorld *)0x0) {
      return;
    }
    pLVar5 = GameWorld::GetPlayer(pGVar4,(void *)0x0);
    if (pLVar5 == (LocalPlayer *)0x0) {
      return;
    }
    pIVar6 = Player::get_InputController((Player *)pLVar5,(void *)0x0);
    if (pIVar6 != (InputController *)0x0) {
      pIVar6->bBlockCamera = false;
      return;
    }
  }
  func_0x00e899f0();
  return;
}
