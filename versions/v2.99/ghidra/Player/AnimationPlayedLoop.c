// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Player__AnimationPlayedLoop (Player_o* __this, System_String_o* name, float percent, const MethodInfo* method);
// RVA 0x3048b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::AnimationPlayedLoop(Player *__this,System_String *name,float percent,void *method)

{
  bool bVar1;
  WWWBehaviorScript *pWVar2;
  UnityEngine_AnimationState *pUVar3;
  float extraout_r0;
  UnityEngine_AnimationClip *pUVar4;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  UnityEngine_GameObject *pUVar5;
  bool bVar6;
  uint in_fpscr;
  float fVar7;
  
  if (cRam00e729e4 == '\0') {
    percent = (float)func_0x00b9583c(0x1ef9);
    cRam00e729e4 = '\x01';
  }
  pUVar5 = __this->playerObj;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674(percent);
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
  pUVar4 = UnityEngine.AnimationState::get_clip(pUVar3,(void *)0x0);
  if (pUVar4 == (UnityEngine_AnimationClip *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationClip::get_length(pUVar4,(void *)0x0);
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
  pUVar4 = UnityEngine.AnimationState::get_clip(pUVar3,(void *)0x0);
  if (pUVar4 == (UnityEngine_AnimationClip *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationClip::get_length(pUVar4,(void *)0x0);
  fVar7 = (float)VectorSignedToFloat((int)(extraout_r0 / extraout_r0_00),
                                     (byte)(in_fpscr >> 0x16) & 3);
  pUVar5 = __this->playerObj;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e68910);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  bVar6 = false;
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
    pUVar4 = UnityEngine.AnimationState::get_clip(pUVar3,(void *)0x0);
    if (pUVar4 == (UnityEngine_AnimationClip *)0x0) {
      func_0x00bbf674();
    }
    bVar6 = false;
    fVar7 = extraout_r0_01 - fVar7 * extraout_r0_02;
    UnityEngine.AnimationClip::get_length(pUVar4,(void *)0x0);
    if (0.0 <= extraout_r0_03) {
      if (extraout_r0_04 * (float)method <= fVar7) {
        bVar6 = true;
      }
    }
    else {
      bVar6 = fVar7 <= (1.0 - (float)method) * extraout_r0_04;
    }
  }
  return bVar6;
}
