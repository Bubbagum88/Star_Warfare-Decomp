// StateRemotePlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateRemotePlayer__InactiveSprite (StateRemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x11f4dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateRemotePlayer::InactiveSprite(StateRemotePlayer *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  UISprite *pUVar2;
  
  if (__this->mIsActive == false) {
    return;
  }
  pUVar2 = __this->hpSprite;
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar2,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
  pUVar2 = __this->hpBGSprite;
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar2,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
  pUVar2 = __this->iconSprite;
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar2,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
  __this->mIsActive = false;
  return;
}
