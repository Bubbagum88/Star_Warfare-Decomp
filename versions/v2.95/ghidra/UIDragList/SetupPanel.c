// UIDragList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragList__SetupPanel (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23b1c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetupPanel(UIDragList *__this,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector4 __this_00;
  UnityEngine_Vector4 value_00;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  undefined4 uVar3;
  UIPanel *__this_01;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Component *__this_02;
  Prime31_ThreadingCallbackHelper *x;
  void *__this_03;
  undefined4 extraout_r2;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s3;
  float extraout_s3_00;
  float x_00;
  float x_01;
  float y;
  float y_00;
  float z;
  float z_00;
  float w;
  undefined8 uVar6;
  void *pvStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  void *apvStack_70 [3];
  UIDragList *pUStack_64;
  UIPanel *pUStack_60;
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  UnityEngine_Transform UStack_38;
  
  if (cRam0141ea68 == '\0') {
    uVar3 = func_0x00e8e864(0x80000071);
    *(undefined4 *)PTR_DAT_0127c698 = uVar3;
    uVar3 = func_0x00e8e864(0x800000fe);
    *(undefined4 *)PTR_DAT_0127cb20 = uVar3;
    cRam0141ea68 = '\x01';
  }
  __this_01 = (UIPanel *)
              UnityEngine.Component::GetComponent<GUILayer>
                        ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c698);
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar4 != (UnityEngine_GameObject *)0x0) {
      __this_01 = (UIPanel *)
                  UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                            (pUVar4,*(void **)PTR_DAT_0127cb20);
      goto LAB_0023f258;
    }
  }
  else {
LAB_0023f258:
    if (__this_01 != (UIPanel *)0x0) {
      UIPanel::set_clipping(__this_01,1,(void *)0x0);
      pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_localPosition
                  ((UnityEngine_Transform *)&UStack_38.m_UnityRuntimeReferenceData.cachedPtr,pUVar5)
        ;
        pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          UVar1 = UnityEngine.Transform::get_localPosition(&UStack_38,pUVar5);
          uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          pvStack_48 = (void *)0x0;
          __this_00.y = UVar1.y;
          __this_00.x = __this->height;
          __this_00.z = UVar1.z;
          __this_00.w = extraout_s3;
          UnityEngine.Vector4::_ctor(__this_00,x_01,y_00,z_00,w,&pvStack_48);
          value_00.y = (float)extraout_s1;
          value_00.x = (float)extraout_s0;
          value_00.z = (float)extraout_s2;
          value_00.w = extraout_s3_00;
          UIPanel::set_clipRange(__this_01,value_00,pvStack_48);
          return;
        }
      }
    }
  }
  __this_02 = (UnityEngine_Component *)func_0x00e899f0();
  pUStack_64 = __this;
  pUStack_60 = __this_01;
  if (cRam0141ea6c == '\0') {
    uVar3 = func_0x00e8e864(0x80000235);
    *(undefined4 *)PTR_DAT_0127f278 = uVar3;
    uVar3 = func_0x00e8e864(0x800000a0);
    *(undefined4 *)PTR_DAT_0127c6e4 = uVar3;
    cRam0141ea6c = '\x01';
  }
  x = (Prime31_ThreadingCallbackHelper *)
      UnityEngine.Component::GetComponent<GUILayer>(__this_02,*(void **)PTR_DAT_0127f278);
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    pUVar4 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) goto LAB_0023f3ba;
    x = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                  (pUVar4,*(void **)PTR_DAT_0127c6e4);
  }
  UVar1 = UnityEngine.Vector3::get_zero(apvStack_70,(void *)0x0);
  if (x != (Prime31_ThreadingCallbackHelper *)0x0) {
    UnityEngine.BoxCollider::set_center((UnityEngine_BoxCollider *)x,UVar1,apvStack_70[0]);
    uStack_78 = 0;
    pvStack_7c = (void *)0x0;
    uStack_74 = 0;
    UVar1.y = (float)extraout_s1_00;
    UVar1.x = (float)extraout_s0_00;
    UVar1.z = extraout_s2_00;
    UnityEngine.Vector3::_ctor(UVar1,x_00,y,z,&pvStack_7c);
    value.y = (float)extraout_s1_01;
    value.x = (float)extraout_s0_01;
    value.z = extraout_s2_01;
    UnityEngine.BoxCollider::set_size((UnityEngine_BoxCollider *)x,value,pvStack_7c);
    return;
  }
LAB_0023f3ba:
  uVar6 = func_0x00e899f0();
  __this_03 = (void *)uVar6;
  System.Object::_ctor(__this_03,(void *)0x0);
  *(int *)((int)__this_03 + 8) = (int)((ulonglong)uVar6 >> 0x20);
  *(undefined4 *)((int)__this_03 + 0xc) = extraout_r2;
  return;
}
