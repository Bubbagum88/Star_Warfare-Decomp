// VersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusHUDBattle__WaitVSRebirthEnd (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2c8224

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::WaitVSRebirthEnd(VersusHUDBattle *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  code *pcVar2;
  undefined4 uVar3;
  HUDBattle *pHVar4;
  StateWaitVSRebirth *pSVar5;
  UISprite *pUVar6;
  UILabel *pUVar7;
  undefined8 uVar8;
  
  uVar8 = CONCAT44(method,__this);
  pHVar4 = __this->mHudBattle;
  if (pHVar4 == (HUDBattle *)0x0) {
    uVar8 = func_0x00bbf674();
  }
  pSVar5 = pHVar4->StateWaitVSRebirth;
  if (pSVar5 == (StateWaitVSRebirth *)0x0) {
    func_0x00bbf674((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  }
  pSVar5->mIsAutoBalanced = false;
  pUVar6 = pSVar5->mBackgroundImage;
  if (pUVar6 == (UISprite *)0x0) {
    func_0x00bbf674(0,0);
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
  pUVar6 = pSVar5->mRespawnImage;
  if (pUVar6 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
  pUVar6 = pSVar5->mAutoBalanceImage;
  if (pUVar6 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
  pUVar6 = pSVar5->mNoMithrilImage;
  if (pUVar6 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
  pUVar6 = pSVar5->mSpendMithrilImage;
  if (pUVar6 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
  pUVar6 = pSVar5->mUseUpImage;
  if (pUVar6 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
  pUVar7 = pSVar5->mCountdownNumeric;
  if (pUVar7 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
  pUVar7 = pSVar5->mRemainingTimesNumeric;
  if (pUVar7 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
  pUVar1 = pSVar5->mReviveButton;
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
