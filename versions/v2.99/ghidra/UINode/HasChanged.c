// UINode - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UINode__HasChanged (UINode_o* __this, const MethodInfo* method);
// RVA 0x4157b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UINode::HasChanged(UINode *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float extraout_r0;
  UIWidget *pUVar4;
  UnityEngine_GameObject *go;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Transform UStack_40;
  UnityEngine_Transform UStack_34;
  float fStack_28;
  UnityEngine_Transform UStack_24;
  
  if (cRam00e72db5 == '\0') {
    func_0x00b9583c(0x2d53);
    cRam00e72db5 = '\x01';
  }
  go = __this->mGo;
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = false;
  bVar1 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
  if (bVar1) {
    pUVar4 = __this->widget;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    bVar2 = true;
    if (!bVar1) {
      pUVar4 = __this->widget;
      if (pUVar4 == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = false;
      bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar4,(void *)0x0);
      if (bVar1) {
        pUVar4 = __this->widget;
        if (pUVar4 == (UIWidget *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = UIWidget::get_isVisible(pUVar4,(void *)0x0);
      }
    }
  }
  bVar1 = __this->mLastActive;
  pUVar4 = __this->widget;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar3) {
    pUVar4 = __this->widget;
    if (pUVar4 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    UIWidget::get_finalAlpha(pUVar4,(void *)0x0);
    if (extraout_r0 != __this->mLastAlpha) {
      __this->mLastAlpha = extraout_r0;
      goto LAB_0042598c;
    }
  }
  if (bVar2 == (bVar1 != false)) {
    pUVar5 = __this->trans;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = UnityEngine.Transform::get_hasChanged(pUVar5,(void *)0x0);
    if (!bVar1) {
      return false;
    }
  }
LAB_0042598c:
  pUVar5 = __this->trans;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_hasChanged(pUVar5,false,(void *)0x0);
  __this->mLastActive = bVar2;
  pUVar5 = __this->trans;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localPosition(&UStack_24,pUVar5);
  (__this->mLastPos).x = (float)UStack_24.klass;
  (__this->mLastPos).y = (float)UStack_24.monitor;
  (__this->mLastPos).z = (float)UStack_24.m_CachedPtr;
  pUVar5 = __this->trans;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localRotation(&UStack_34,pUVar5);
  (__this->mLastRot).x = (float)UStack_34.klass;
  (__this->mLastRot).y = (float)UStack_34.monitor;
  (__this->mLastRot).z = (float)UStack_34.m_CachedPtr;
  (__this->mLastRot).w = fStack_28;
  pUVar5 = __this->trans;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localScale(&UStack_40,pUVar5);
  (__this->mLastScale).x = (float)UStack_40.klass;
  (__this->mLastScale).y = (float)UStack_40.monitor;
  (__this->mLastScale).z = (float)UStack_40.m_CachedPtr;
  return true;
}
