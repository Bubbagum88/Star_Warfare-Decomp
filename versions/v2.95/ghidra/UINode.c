// UINode - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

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



// int32_t UINode__get_visibleFlag (UINode_o* __this, const MethodInfo* method);
// RVA 0x40658

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UINode::get_visibleFlag(UINode *__this,void *method)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->widget,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (__this->widget == (UIWidget *)0x0) {
      iVar3 = func_0x00e899f0();
      return *(int *)(iVar3 + 0x68);
    }
    piVar2 = &__this->widget->mVisibleFlag;
  }
  else {
    piVar2 = &__this->mVisibleFlag;
  }
  return *piVar2;
}



// void UINode__set_visibleFlag (UINode_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x40688

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINode::set_visibleFlag(UINode *__this,int value,void *method)

{
  bool bVar1;
  undefined8 uVar2;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->widget,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    __this->mVisibleFlag = value;
    return;
  }
  if (__this->widget == (UIWidget *)0x0) {
    uVar2 = func_0x00e899f0();
    *(int *)((int)uVar2 + 0x68) = (int)((ulonglong)uVar2 >> 0x20);
    return;
  }
  __this->widget->mVisibleFlag = value;
  return;
}



// bool UINode__HasChanged (UINode_o* __this, const MethodInfo* method);
// RVA 0x406b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UINode::HasChanged(UINode *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  void *__this_00;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  void *method_00;
  void *method_01;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  UnityEngine_GameObject *go;
  undefined8 uVar4;
  undefined1 auStack_3c [12];
  UnityEngine_Transform UStack_30;
  undefined1 auStack_20 [8];
  float fStack_18;
  
  if (cRam0141c0d4 == '\x01') {
    __this_00 = *(void **)PTR_DAT_0127c7d4;
  }
  else {
    __this_00 = (void *)func_0x00e8e7f8(0x37);
    *(void **)PTR_DAT_0127c7d4 = __this_00;
    cRam0141c0d4 = '\x01';
    in_r2 = extraout_r2;
  }
  go = __this->mGo;
  if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
    __this_00 = (void *)func_0x00e97f1c();
    in_r2 = extraout_r2_00;
  }
  bVar1 = NGUITools::GetActive(__this_00,go,in_r2);
  if (bVar1) {
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->widget,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      bVar1 = true;
    }
    else {
      if (__this->widget == (UIWidget *)0x0) goto LAB_0004480a;
      bVar1 = false;
      bVar3 = UnityEngine.Behaviour::get_enabled
                        ((UnityEngine_Behaviour *)__this->widget,(void *)0x0);
      if (bVar3) {
        if (__this->widget == (UIWidget *)0x0) goto LAB_0004480a;
        UIWidget::get_finalAlpha(__this->widget,method_00);
        bVar1 = false;
        if (0.001 < extraout_r0) {
          bVar1 = true;
        }
      }
    }
  }
  else {
    bVar1 = false;
  }
  bVar3 = __this->mLastActive;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->widget,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    if (__this->widget == (UIWidget *)0x0) goto LAB_0004480a;
    UIWidget::get_finalAlpha(__this->widget,method_01);
    if (extraout_r0_00 == __this->mLastAlpha) goto LAB_0004478e;
    __this->mLastAlpha = extraout_r0_00;
  }
  else {
LAB_0004478e:
    if (bVar3 == bVar1) {
      if (__this->trans == (UnityEngine_Transform *)0x0) goto LAB_0004480a;
      bVar3 = UnityEngine.Transform::get_hasChanged(__this->trans,(void *)0x0);
      if (!bVar3) {
        return false;
      }
    }
  }
  if (__this->trans != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::set_hasChanged(__this->trans,false,(void *)0x0);
    __this->mLastActive = bVar1;
    if (__this->trans != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_20,__this->trans);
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
          return true;
        }
      }
    }
  }
LAB_0004480a:
  uVar4 = func_0x00e899f0();
  UIWidget::get_finalAlpha((UIWidget *)uVar4,(void *)((ulonglong)uVar4 >> 0x20));
  return 0.001 < extraout_r0_01;
}



