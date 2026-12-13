// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Player__AnimationPlayed (Player_o* __this, System_String_o* name, float percent, const MethodInfo* method);
// RVA 0x3042d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::AnimationPlayed(Player *__this,System_String *name,float percent,void *method)

{
  bool bVar1;
  WWWBehaviorScript *pWVar2;
  UnityEngine_AnimationState *pUVar3;
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_AnimationClip *__this_00;
  float extraout_r0_01;
  bool bVar4;
  UnityEngine_GameObject *pUVar5;
  
  if (cRam00e729e3 == '\0') {
    percent = (float)func_0x00b9583c(0x1ef8);
    cRam00e729e3 = '\x01';
  }
  pUVar5 = __this->playerObj;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674(percent);
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e68910);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = false;
  pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,name,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Equality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar3,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (!bVar1) {
    pUVar5 = __this->playerObj;
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e68910);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,name,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::get_speed(pUVar3,(void *)0x0);
    pUVar5 = __this->playerObj;
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e68910);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,name,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::get_time(pUVar3,(void *)0x0);
    pUVar5 = __this->playerObj;
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e68910);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,name,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.AnimationState::get_clip(pUVar3,(void *)0x0);
    if (__this_00 == (UnityEngine_AnimationClip *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = false;
    UnityEngine.AnimationClip::get_length(__this_00,(void *)0x0);
    if (0.0 <= extraout_r0) {
      if (extraout_r0_01 * (float)method <= extraout_r0_00) {
        bVar4 = true;
      }
    }
    else {
      bVar4 = extraout_r0_00 <= (1.0 - (float)method) * extraout_r0_01;
    }
  }
  return bVar4;
}
