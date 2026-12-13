// StateWaitVSRebirth - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateWaitVSRebirth__Hide (StateWaitVSRebirth_o* __this, const MethodInfo* method);
// RVA 0x1212c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWaitVSRebirth::Hide(StateWaitVSRebirth *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  code *pcVar2;
  undefined4 uVar3;
  UISprite *pUVar4;
  UILabel *pUVar5;
  
  __this->mIsAutoBalanced = false;
  pUVar4 = __this->mBackgroundImage;
  if (pUVar4 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
  pUVar4 = __this->mRespawnImage;
  if (pUVar4 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
  pUVar4 = __this->mAutoBalanceImage;
  if (pUVar4 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
  pUVar4 = __this->mNoMithrilImage;
  if (pUVar4 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
  pUVar4 = __this->mSpendMithrilImage;
  if (pUVar4 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
  pUVar4 = __this->mUseUpImage;
  if (pUVar4 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
  pUVar5 = __this->mCountdownNumeric;
  if (pUVar5 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar5,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
  pUVar5 = __this->mRemainingTimesNumeric;
  if (pUVar5 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar5,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
  pUVar1 = __this->mReviveButton;
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_gameObject(pUVar1,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74e08 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c46779);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c46779);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e74e08 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00923cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74e08)(pUVar1,0);
  return;
}
