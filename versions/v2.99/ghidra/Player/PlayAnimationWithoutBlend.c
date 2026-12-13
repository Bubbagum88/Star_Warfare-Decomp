// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__PlayAnimationWithoutBlend (Player_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0x30453c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::PlayAnimationWithoutBlend(Player *__this,System_String *name,int mode,void *method)

{
  bool bVar1;
  WWWBehaviorScript *pWVar2;
  UnityEngine_AnimationState *__this_00;
  code *pcVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  float percent;
  
  if (cRam00e729e0 == '\0') {
    func_0x00b9583c(0x1f1e);
    cRam00e729e0 = '\x01';
  }
  pUVar5 = __this->playerObj;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e68910);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.Animation::IsPlaying((UnityEngine_Animation *)pWVar2,name,(void *)0x0);
  if ((mode == 8 && bVar1) &&
     (bVar1 = AnimationPlayed(__this,name,percent,(void *)0x3f800000), !bVar1)) {
    return;
  }
  pUVar5 = __this->playerObj;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e68910);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,name,(void *)0x0);
  if (__this_00 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_wrapMode(__this_00,mode,(void *)0x0);
  pUVar5 = __this->playerObj;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e68910);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e76474 == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00cbf2a7);
    if (pcVar3 == (code *)0x0) {
      uVar4 = func_0x00bc07f0(&UNK_00cbf2a7);
      func_0x00bbf534(uVar4,0);
    }
    pcRam00e76474 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00b7b50c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e76474)(pWVar2,name,0);
  return;
}
