// CMIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool CMIGift__AnimationPlayed (CMIGift_o* __this, System_String_o* name, float percent, const MethodInfo* method);
// RVA 0x257ac8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CMIGift::AnimationPlayed(CMIGift *__this,System_String *name,float percent,void *method)

{
  bool bVar1;
  WWWBehaviorScript *pWVar2;
  UnityEngine_AnimationState *pUVar3;
  float extraout_r0;
  UnityEngine_AnimationClip *__this_00;
  float extraout_r0_00;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar4;
  
  if (cRam00e726e2 == '\0') {
    percent = (float)func_0x00b9583c(0x81e);
    cRam00e726e2 = '\x01';
  }
  x = (UnityEngine_Object *)__this->m_giftObject;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8(percent);
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    pUVar4 = __this->m_giftObject;
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar4,_DAT_00e68910);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,name,(void *)0x0);
    bVar1 = UnityEngine.TrackedReference::op_Equality
                      ((void *)0x0,(UnityEngine_TrackedReference *)pUVar3,
                       (UnityEngine_TrackedReference *)0x0,(void *)0x0);
    if (!bVar1) {
      pUVar4 = __this->m_giftObject;
      if (pUVar4 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar4,_DAT_00e68910);
      if (pWVar2 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,name,(void *)0x0);
      if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.AnimationState::get_time(pUVar3,(void *)0x0);
      pUVar4 = __this->m_giftObject;
      if (pUVar4 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar4,_DAT_00e68910);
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
      UnityEngine.AnimationClip::get_length(__this_00,(void *)0x0);
      return extraout_r0_00 * (float)method <= extraout_r0;
    }
  }
  return true;
}
