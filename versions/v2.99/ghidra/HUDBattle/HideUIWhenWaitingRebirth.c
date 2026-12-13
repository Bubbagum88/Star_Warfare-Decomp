// HUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void HUDBattle__HideUIWhenWaitingRebirth (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x17091c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::HideUIWhenWaitingRebirth(HUDBattle *__this,void *method)

{
  bool bVar1;
  code *pcVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  
  pUVar4 = __this->statePlayerHp;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar4,(void *)0x0);
  if (bVar1) {
    pUVar4 = __this->statePlayerHp;
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar4,false,(void *)0x0);
  }
  pUVar4 = __this->stateWeapon;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar4,(void *)0x0);
  if (bVar1) {
    pUVar4 = __this->stateWeapon;
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar4,false,(void *)0x0);
  }
  pUVar4 = __this->stateJoyStick;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar4,(void *)0x0);
  if (bVar1) {
    pUVar4 = __this->stateJoyStick;
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar4,false,(void *)0x0);
  }
  pUVar4 = __this->stateAimIcon;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar4,(void *)0x0);
  if (bVar1) {
    pUVar4 = __this->stateAimIcon;
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar4,false,(void *)0x0);
  }
  pUVar4 = __this->stateSkill;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar4,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar4 = __this->stateSkill;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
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
  (*pcRam00e74e08)(pUVar4,0);
  return;
}
