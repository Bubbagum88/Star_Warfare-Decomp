// UINode - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UINode___ctor (UINode_o* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x405e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINode::_ctor(UINode *__this,UnityEngine_Transform *t,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  int iVar3;
  undefined1 auStack_3c [12];
  UnityEngine_Transform UStack_30;
  undefined1 auStack_20 [8];
  float fStack_18;
  
  __this->mVisibleFlag = -1;
  __this->changeFlag = -1;
  System.Object::_ctor(__this,(void *)0x0);
  __this->trans = t;
  if (t != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_20,t);
    (__this->mLastPos).z = fStack_18;
    (__this->mLastPos).x = (float)auStack_20._0_4_;
    (__this->mLastPos).y = (float)auStack_20._4_4_;
    if (__this->trans != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_localRotation
                ((UnityEngine_Transform *)(auStack_3c + 0xc),__this->trans);
      (__this->mLastRot).x = (float)UStack_30.klass;
      (__this->mLastRot).y = (float)UStack_30.monitor;
      (__this->mLastRot).z = (float)UStack_30.m_UnityRuntimeReferenceData.instanceID;
      (__this->mLastRot).w = (float)UStack_30.m_UnityRuntimeReferenceData.cachedPtr;
      if (__this->trans != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_3c,__this->trans);
        (__this->mLastScale).z = (float)auStack_3c._8_4_;
        (__this->mLastScale).x = (float)auStack_3c._0_4_;
        (__this->mLastScale).y = (float)auStack_3c._4_4_;
        pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)t,(void *)0x0);
        __this->mGo = pUVar2;
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x10),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if ((bVar1) && (*(int *)(iVar3 + 0x10) == 0)) {
    func_0x00e899f0();
    return;
  }
  return;
}
