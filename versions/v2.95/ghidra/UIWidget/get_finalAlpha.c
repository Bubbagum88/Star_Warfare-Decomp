// UIWidget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float UIWidget__get_finalAlpha (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40838

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIWidget::get_finalAlpha(UIWidget *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 extraout_r0;
  UnityEngine_MonoBehaviour *__this_00;
  undefined4 uVar3;
  UIGeometry *__this_01;
  void *method_00;
  void *method_01;
  float in_s0;
  float extraout_s0;
  float fVar4;
  undefined8 unaff_d8;
  UnityEngine_ReferenceData UStack_34;
  undefined8 uStack_2c;
  UIWidget *pUStack_24;
  
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    CreatePanel(__this,method_00);
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  fVar4 = (__this->mColor).a;
  if (bVar2) {
    if (__this->mPanel == (UIPanel *)0x0) {
      __this_00 = (UnityEngine_MonoBehaviour *)func_0x00e899f0();
      pUStack_24 = __this;
      if (cRam0141c0d8 == '\0') {
        uVar3 = func_0x00e8e7f8(0x88);
        *(undefined4 *)PTR_DAT_0127c818 = uVar3;
        cRam0141c0d8 = '\x01';
      }
      UnityEngine.Color::get_white(&UStack_34,(void *)0x0);
      __this_00[1].m_UnityRuntimeReferenceData = UStack_34;
      __this_00[2].klass = (void *)(undefined4)uStack_2c;
      puVar1 = PTR_DAT_0127c818;
      __this_00[2].monitor = (void *)uStack_2c._4_4_;
      __this_00[2].m_UnityRuntimeReferenceData.instanceID = 4;
      *(undefined1 *)&__this_00[3].m_UnityRuntimeReferenceData.instanceID = 1;
      *(undefined1 *)((int)&__this_00[3].m_UnityRuntimeReferenceData.instanceID + 1) = 1;
      __this_00[6].m_UnityRuntimeReferenceData.instanceID = -1;
      __this_01 = (UIGeometry *)func_0x00e919f4(*(undefined4 *)puVar1);
      fVar4 = extraout_s0;
      UIGeometry::_ctor(__this_01,method_01);
      __this_00[6].m_UnityRuntimeReferenceData.cachedPtr = __this_01;
      UnityEngine.MonoBehaviour::_ctor(__this_00,(void *)0x0);
      return fVar4;
    }
    in_s0 = UIPanel::get_alpha(__this->mPanel,(void *)0x0);
    FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar4),
                    CONCAT44(extraout_r0,extraout_r0),2,0x20);
  }
  return in_s0;
}
