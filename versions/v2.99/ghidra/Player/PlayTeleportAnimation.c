// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__PlayTeleportAnimation (Player_o* __this, const MethodInfo* method);
// RVA 0x302378

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::PlayTeleportAnimation(Player *__this,void *method)

{
  System_String *pSVar1;
  uint uVar2;
  WWWBehaviorScript *pWVar3;
  UnityEngine_AnimationState *__this_00;
  code *pcVar4;
  undefined4 uVar5;
  UnityEngine_GameObject *pUVar6;
  
  uVar2 = (uint)bRam00e729cd;
  if (uVar2 == 0) {
    func_0x00b9583c(0x1f21);
    uVar2 = 0xb60615;
    method = (void *)0x1;
    bRam00e729cd = 1;
  }
  pUVar6 = __this->chuangsongObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674(uVar2,method);
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Animation::Stop((UnityEngine_Animation *)pWVar3,(void *)0x0);
  pUVar6 = __this->chuangsongObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar6,true,(void *)0x0);
  pUVar6 = __this->chuangsongObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.Animation::get_Item
                        ((UnityEngine_Animation *)pWVar3,_DAT_00e70a60,(void *)0x0);
  if (__this_00 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_wrapMode(__this_00,8,(void *)0x0);
  pUVar6 = __this->chuangsongObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pSVar1 = _DAT_00e70a60;
  if (pcRam00e76474 == (code *)0x0) {
    pcVar4 = (code *)func_0x00bebd04(&UNK_00cbf2a7);
    if (pcVar4 == (code *)0x0) {
      uVar5 = func_0x00bc07f0(&UNK_00cbf2a7);
      func_0x00bbf534(uVar5,0);
    }
    pcRam00e76474 = pcVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x00b7b50c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e76474)(pWVar3,pSVar1,0);
  return;
}
