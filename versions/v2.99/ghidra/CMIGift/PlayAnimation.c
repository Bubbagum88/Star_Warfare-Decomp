// CMIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CMIGift__PlayAnimation (CMIGift_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0x2578c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::PlayAnimation(CMIGift *__this,System_String *name,int mode,void *method)

{
  bool bVar1;
  WWWBehaviorScript *pWVar2;
  UnityEngine_AnimationState *pUVar3;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar4;
  float extraout_s0;
  float fadeLength;
  
  if (cRam00e726e3 == '\0') {
    func_0x00b9583c(0x829);
    cRam00e726e3 = '\x01';
  }
  x = (UnityEngine_Object *)__this->m_giftObject;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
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
      bVar1 = UnityEngine.Animation::IsPlaying((UnityEngine_Animation *)pWVar2,name,(void *)0x0);
      if (bVar1) {
        return;
      }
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
      UnityEngine.AnimationState::set_wrapMode(pUVar3,mode,(void *)0x0);
      pUVar4 = __this->m_giftObject;
      if (pUVar4 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar4,_DAT_00e68910);
      fadeLength = extraout_s0;
      if (pWVar2 == (WWWBehaviorScript *)0x0) {
        fadeLength = (float)func_0x00bbf674();
      }
      UnityEngine.Animation::CrossFade
                ((UnityEngine_Animation *)pWVar2,name,fadeLength,0x3e99999a,(void *)0x0);
      return;
    }
  }
  return;
}
