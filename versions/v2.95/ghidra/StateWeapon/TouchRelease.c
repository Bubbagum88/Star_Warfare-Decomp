// StateWeapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateWeapon__TouchRelease (StateWeapon_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x2361d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWeapon::TouchRelease(StateWeapon *__this,int index,void *method)

{
  undefined4 uVar1;
  GameUITouchEvent *pGVar2;
  GameApp *pGVar3;
  Weapon *pWVar4;
  void *pvVar5;
  GameWorld *pGVar6;
  LocalPlayer *pLVar7;
  InputController *pIVar8;
  StateWeapon *__this_00;
  int iVar9;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  UserState *pUVar10;
  undefined8 uVar11;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int iStack_3c;
  UserState *pUStack_38;
  StateWeapon *pSStack_34;
  GameUITouchEvent *pGStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141e9a8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x403);
    *(undefined4 *)PTR_DAT_0127edb0 = uVar1;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    cRam0141e9a8 = '\x01';
  }
  pGVar2 = (GameUITouchEvent *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb0);
  pUVar10 = (UserState *)0x0;
  System.Object::_ctor(pGVar2,(void *)0x0);
  if (pGVar2 != (GameUITouchEvent *)0x0) {
    pGVar2-><EventAction>k__BackingField = 0;
    pGVar2-><EventID>k__BackingField = 2;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar3 != (GameApp *)0x0) &&
       (pUVar10 = GameApp::GetUserState(pGVar3,(void *)0x0), __this->mWeaponDic != (void *)0x0)) {
      func_0x00e97d5c(&uStack_20,0x14);
      pWVar4 = (Weapon *)(*(code *)*uStack_1c)(uStack_20,index);
      if (pUVar10 != (UserState *)0x0) {
        iStack_24 = UserState::GetWeaponBagIndex(pUVar10,pWVar4,(void *)0x0);
        pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_24);
        pGVar2-><ArgObject>k__BackingField = pvVar5;
        ComponentUI::AddTouchEventToGameUI((ComponentUI *)__this,pGVar2,method_00);
        HideItemWithout(__this,index,method_01);
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((((pGVar3 != (GameApp *)0x0) &&
             (pGVar6 = GameApp::GetGameWorld(pGVar3,(void *)0x0), pGVar6 != (GameWorld *)0x0)) &&
            (pLVar7 = GameWorld::GetPlayer(pGVar6,(void *)0x0), pLVar7 != (LocalPlayer *)0x0)) &&
           (pIVar8 = Player::get_InputController((Player *)pLVar7,(void *)0x0),
           pIVar8 != (InputController *)0x0)) {
          InputController::set_BlockCamera(pIVar8,false,(void *)0x0);
          return;
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar11 >> 0x20);
  __this_00 = (StateWeapon *)uVar11;
  uStack_28 = 0x23a30d;
  iStack_3c = index;
  pUStack_38 = pUVar10;
  pSStack_34 = __this;
  pGStack_30 = pGVar2;
  iStack_2c = (int)register0x00000054 + -8;
  if (cRam0141e9ac == '\0') {
    uVar1 = func_0x00e8e7f8(0x403);
    *(undefined4 *)PTR_DAT_0127edb0 = uVar1;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    cRam0141e9ac = '\x01';
  }
  pGVar2 = (GameUITouchEvent *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb0);
  System.Object::_ctor(pGVar2,(void *)0x0);
  if (pGVar2 != (GameUITouchEvent *)0x0) {
    pGVar2-><EventAction>k__BackingField = 0;
    pGVar2-><EventID>k__BackingField = 2;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar3 != (GameApp *)0x0) &&
       (pUVar10 = GameApp::GetUserState(pGVar3,(void *)0x0), __this_00->mWeaponDic != (void *)0x0))
    {
      func_0x00e97d5c(&uStack_44,0x14);
      pWVar4 = (Weapon *)(*(code *)*puStack_40)(uStack_44,iVar9);
      if (pUVar10 != (UserState *)0x0) {
        iStack_48 = UserState::GetWeaponBagIndex(pUVar10,pWVar4,(void *)0x0);
        pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_48);
        pGVar2-><ArgObject>k__BackingField = pvVar5;
        ComponentUI::AddTouchEventToGameUI((ComponentUI *)__this_00,pGVar2,method_02);
        HideItemWithout(__this_00,iVar9,method_03);
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((((pGVar3 != (GameApp *)0x0) &&
             (pGVar6 = GameApp::GetGameWorld(pGVar3,(void *)0x0), pGVar6 != (GameWorld *)0x0)) &&
            (pLVar7 = GameWorld::GetPlayer(pGVar6,(void *)0x0), pLVar7 != (LocalPlayer *)0x0)) &&
           (pIVar8 = Player::get_InputController((Player *)pLVar7,(void *)0x0),
           pIVar8 != (InputController *)0x0)) {
          InputController::set_BlockCamera(pIVar8,false,(void *)0x0);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  if (cRam0141e9b0 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar9 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar9;
    cRam0141e9b0 = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 != (GameApp *)0x0) {
    pGVar6 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
    if (pGVar6 == (GameWorld *)0x0) {
      return;
    }
    pLVar7 = GameWorld::GetPlayer(pGVar6,(void *)0x0);
    if (pLVar7 == (LocalPlayer *)0x0) {
      return;
    }
    pIVar8 = Player::get_InputController((Player *)pLVar7,(void *)0x0);
    if (pIVar8 != (InputController *)0x0) {
      pIVar8->bBlockCamera = false;
      return;
    }
  }
  func_0x00e899f0();
  return;
}
