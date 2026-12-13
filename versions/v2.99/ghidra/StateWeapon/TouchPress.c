// StateWeapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateWeapon__TouchPress (StateWeapon_o* __this, const MethodInfo* method);
// RVA 0x123290

/* WARNING: Removing unreachable block (ram,0x001333c8) */
/* WARNING: Removing unreachable block (ram,0x001333d0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWeapon::TouchPress(StateWeapon *__this,void *method)

{
  int iVar1;
  SWUIDraggableItem *__this_00;
  UIDraggableListItem *__this_01;
  UnityEngine_GameObject *__this_02;
  GameApp *__this_03;
  GameWorld *__this_04;
  LocalPlayer *__this_05;
  InputController *__this_06;
  void *method_00;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e62f86 == '\0') {
    func_0x00b9583c(0x2791);
    method = (void *)0x1;
    cRam00e62f86 = '\x01';
  }
  uStack_1c = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  method_00 = __this->mItemList;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674(0,method);
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_28,method_00);
  while (iVar1 = func_0x0097fc68(&uStack_28,_DAT_00e693c4), iVar1 != 0) {
    __this_00 = (SWUIDraggableItem *)func_0x0097fd2c(&uStack_28,_DAT_00e693bc);
    if (__this_00 == (SWUIDraggableItem *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = SWUIDraggableItem::get_UIDraggableListItem(__this_00,(void *)0x0);
    if (__this_01 == (UIDraggableListItem *)0x0) {
      func_0x00bbf674();
    }
    __this_02 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_01,(void *)0x0);
    if (__this_02 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(__this_02,true,(void *)0x0);
  }
  func_0x0097fc48(&uStack_28,_DAT_00e693c8);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_04 = GameApp::GetGameWorld(__this_03,(void *)0x0);
  if (__this_04 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_05 = GameWorld::GetPlayer(__this_04,(void *)0x0);
  if (__this_05 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  __this_06 = Player::get_InputController((Player *)__this_05,(void *)0x0);
  if (__this_06 == (InputController *)0x0) {
    func_0x00bbf674();
  }
  InputController::set_BlockCamera(__this_06,true,(void *)0x0);
  return;
}
