// CMIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CMIGift__Loop (CMIGift_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x2576e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::Loop(CMIGift *__this,float deltaTime,void *method)

{
  bool bVar1;
  int iVar2;
  WWWBehaviorScript *pWVar3;
  UnityEngine_AnimationState *pUVar4;
  System_String *name;
  UnityEngine_Object *pUVar5;
  UnityEngine_GameObject *pUVar6;
  float fVar7;
  float percent;
  float extraout_s0;
  
  if (cRam00e726e1 == '\0') {
    func_0x00b9583c(0x828);
    cRam00e726e1 = '\x01';
  }
  fVar7 = __this->m_loopTime + (float)method;
  __this->m_loopTime = fVar7;
  if ((1.0 <= fVar7) && (__this->m_loopTime = 0.0, __this->m_active != false)) {
    pUVar5 = (UnityEngine_Object *)__this->m_giftObject;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      iVar2 = UnityEngine.Random::Range((void *)0x0,0,10,(void *)0x0);
      if (iVar2 < 9) {
        bVar1 = AnimationPlayed(__this,_DAT_00e70bd0,percent,(void *)0x3f800000);
        if (!bVar1) {
          pUVar5 = (UnityEngine_Object *)__this->m_giftObject;
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) {
            return;
          }
          pUVar6 = __this->m_giftObject;
          if (pUVar6 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
          if (pWVar3 == (WWWBehaviorScript *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = UnityEngine.Animation::get_isPlaying((UnityEngine_Animation *)pWVar3,(void *)0x0);
          if (bVar1) {
            return;
          }
        }
        iVar2 = 2;
        name = _DAT_00e70bcc;
      }
      else {
        iVar2 = 8;
        name = _DAT_00e70bd0;
      }
      if (cRam00e726e3 == '\0') {
        func_0x00b9583c(0x829);
        cRam00e726e3 = '\x01';
      }
      pUVar5 = (UnityEngine_Object *)__this->m_giftObject;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) {
        pUVar6 = __this->m_giftObject;
        if (pUVar6 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
        if (pWVar3 == (WWWBehaviorScript *)0x0) {
          func_0x00bbf674();
        }
        pUVar4 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar3,name,(void *)0x0);
        bVar1 = UnityEngine.TrackedReference::op_Equality
                          ((void *)0x0,(UnityEngine_TrackedReference *)pUVar4,
                           (UnityEngine_TrackedReference *)0x0,(void *)0x0);
        if (!bVar1) {
          pUVar6 = __this->m_giftObject;
          if (pUVar6 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
          if (pWVar3 == (WWWBehaviorScript *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = UnityEngine.Animation::IsPlaying((UnityEngine_Animation *)pWVar3,name,(void *)0x0)
          ;
          if (bVar1) {
            return;
          }
          pUVar6 = __this->m_giftObject;
          if (pUVar6 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
          if (pWVar3 == (WWWBehaviorScript *)0x0) {
            func_0x00bbf674();
          }
          pUVar4 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar3,name,(void *)0x0)
          ;
          if (pUVar4 == (UnityEngine_AnimationState *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.AnimationState::set_wrapMode(pUVar4,iVar2,(void *)0x0);
          pUVar6 = __this->m_giftObject;
          if (pUVar6 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
          fVar7 = extraout_s0;
          if (pWVar3 == (WWWBehaviorScript *)0x0) {
            fVar7 = (float)func_0x00bbf674();
          }
          UnityEngine.Animation::CrossFade
                    ((UnityEngine_Animation *)pWVar3,name,fVar7,0x3e99999a,(void *)0x0);
          return;
        }
      }
      return;
    }
  }
  return;
}
