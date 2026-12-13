// UINode - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINode___ctor (UINode_o* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x415560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINode::_ctor(UINode *__this,UnityEngine_Transform *t,void *method)

{
  UnityEngine_GameObject *pUVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform UStack_40;
  UnityEngine_Transform UStack_34;
  float fStack_28;
  UnityEngine_Transform UStack_24;
  
  __this->mVisibleFlag = -1;
  __this->changeFlag = -1;
  System.Object::_ctor(__this,(void *)0x0);
  __this->trans = t;
  if (t == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localPosition(&UStack_24,t);
  (__this->mLastPos).x = (float)UStack_24.klass;
  (__this->mLastPos).y = (float)UStack_24.monitor;
  (__this->mLastPos).z = (float)UStack_24.m_CachedPtr;
  pUVar2 = __this->trans;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localRotation(&UStack_34,pUVar2);
  (__this->mLastRot).x = (float)UStack_34.klass;
  (__this->mLastRot).y = (float)UStack_34.monitor;
  (__this->mLastRot).z = (float)UStack_34.m_CachedPtr;
  (__this->mLastRot).w = fStack_28;
  pUVar2 = __this->trans;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localScale(&UStack_40,pUVar2);
  (__this->mLastScale).x = (float)UStack_40.klass;
  (__this->mLastScale).y = (float)UStack_40.monitor;
  (__this->mLastScale).z = (float)UStack_40.m_CachedPtr;
  if (t == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)t,(void *)0x0);
  __this->mGo = pUVar1;
  return;
}
