// HUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void HUDBattle__OnShow (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x1720a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::OnShow(HUDBattle *__this,void *method)

{
  InputController *pIVar1;
  Player *__this_00;
  UnityEngine_GameObject *__this_01;
  
  __this_01 = __this->allUI;
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(__this_01,true,(void *)0x0);
  __this->mIsHide = false;
  __this_00 = __this->mPlayer;
  if (__this_00 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pIVar1 = Player::get_InputController(__this_00,(void *)0x0);
  if (pIVar1 == (InputController *)0x0) {
    func_0x00bbf674();
  }
  pIVar1->bBlockCamera = false;
  return;
}
