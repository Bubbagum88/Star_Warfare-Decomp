// UITextList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITextList__Awake (UITextList_o* __this, const MethodInfo* method);
// RVA 0x59a54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::Awake(UITextList *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  bool bVar1;
  undefined4 uVar2;
  UILabel *pUVar3;
  UnityEngine_Collider *x;
  UnityEngine_Transform *pUVar4;
  int iVar5;
  undefined1 extraout_r1;
  uint extraout_r3;
  uint extraout_r3_00;
  UnityEngine_Transform aUStackY_8b4 [128];
  float in_stack_ffffff4c;
  undefined4 in_stack_ffffff50;
  void *in_stack_ffffff54;
  void *apvStack_a8 [3];
  UnityEngine_Bounds UStack_9c;
  UnityEngine_Transform UStack_84;
  float fStack_74;
  UnityEngine_Bounds UStack_6c;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  undefined8 uStack_44;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined8 uStack_2c;
  
  if (cRam0141c36c == '\0') {
    uVar2 = func_0x00e8e864(0x800000e1);
    *(undefined4 *)PTR_DAT_0127ca68 = uVar2;
    cRam0141c36c = '\x01';
  }
  fStack_50 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_4c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_48 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_3c = 0.0;
  fStack_54 = 0.0;
  uStack_2c._0_4_ = 0.0;
  uStack_2c._4_4_ = 0.0;
  uStack_44._0_4_ = 0.0;
  uStack_44._4_4_ = 0.0;
  fStack_38 = fStack_50;
  fStack_34 = fStack_4c;
  fStack_30 = fStack_48;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->textLabel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    pUVar3 = (UILabel *)
             UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                       ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127ca68);
    __this->textLabel = pUVar3;
  }
  else {
    pUVar3 = __this->textLabel;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar3 = __this->textLabel;
    if (pUVar3 == (UILabel *)0x0) goto LAB_0005dbe2;
    if (pUVar3->mMaxLineWidth != 0) {
      pUVar3->mMaxLineWidth = 0;
      pUVar3->mChanged = true;
      pUVar3->mShouldBeProcessed = true;
    }
  }
  x = UnityEngine.Component::get_collider((UnityEngine_Component *)__this,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (__this->maxHeight <= 0.0) {
      if (x == (UnityEngine_Collider *)0x0) goto LAB_0005dbe2;
      UnityEngine.Collider::get_bounds(&UStack_6c,x,(void *)0x0);
      fStack_3c = UStack_6c.m_Center.x;
      fStack_38 = UStack_6c.m_Center.y;
      fStack_34 = UStack_6c.m_Center.z;
      fStack_30 = UStack_6c.m_Extents.x;
      uStack_2c._0_4_ = UStack_6c.m_Extents.y;
      uStack_2c._4_4_ = UStack_6c.m_Extents.z;
      __this_00.m_Extents.z = (float)in_stack_ffffff50;
      __this_00.m_Extents.y = in_stack_ffffff4c;
      __this_00.m_Center.y = (float)&fStack_3c;
      __this_00.m_Center.x = (float)&UStack_84.m_UnityRuntimeReferenceData.cachedPtr;
      __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UnityEngine.Bounds::get_size(__this_00,in_stack_ffffff54);
      pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_0005dbe2;
      UnityEngine.Transform::get_lossyScale(&UStack_84,pUVar4);
      __this->maxHeight = fStack_74 / (float)UStack_84.monitor;
    }
    if (__this->maxWidth <= 0.0) {
      if (x != (UnityEngine_Collider *)0x0) {
        UnityEngine.Collider::get_bounds(&UStack_9c,x,(void *)0x0);
        fStack_54 = UStack_9c.m_Center.x;
        fStack_50 = UStack_9c.m_Center.y;
        fStack_4c = UStack_9c.m_Center.z;
        fStack_48 = UStack_9c.m_Extents.x;
        uStack_44._0_4_ = UStack_9c.m_Extents.y;
        uStack_44._4_4_ = UStack_9c.m_Extents.z;
        __this_01.m_Extents.z = (float)in_stack_ffffff50;
        __this_01.m_Extents.y = in_stack_ffffff4c;
        __this_01.m_Center.y = (float)&fStack_54;
        __this_01.m_Center.x = (float)apvStack_a8;
        __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
        __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_size(__this_01,in_stack_ffffff54);
        pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar4 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_lossyScale(aUStackY_8b4 + 0x80,pUVar4);
          __this->maxWidth = (float)apvStack_a8[0] / in_stack_ffffff4c;
          return;
        }
      }
LAB_0005dbe2:
      iVar5 = func_0x00e899f0();
      *(undefined1 *)(iVar5 + 0x34) = extraout_r1;
      return;
    }
  }
  return;
}
