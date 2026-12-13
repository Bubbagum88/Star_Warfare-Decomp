// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIPanel__ConstrainTargetToBounds (UIPanel_o* __this, UnityEngine_Transform_o* target, UnityEngine_Bounds_o* targetBounds, bool immediate, const MethodInfo* method);
// RVA 0x54014

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanel::ConstrainTargetToBounds
               (UIPanel *__this,UnityEngine_Transform *target,UnityEngine_Bounds *targetBounds,
               bool immediate,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds __this_03;
  UnityEngine_Vector2 max;
  UnityEngine_Vector2 min;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  undefined4 uVar3;
  float extraout_r0;
  UnityEngine_GUILayer *x;
  SpringPosition *pSVar4;
  UnityEngine_Transform *root;
  UnityEngine_Transform *child;
  bool immediate_00;
  uint extraout_r3;
  uint uVar5;
  uint extraout_r3_00;
  uint extraout_r3_01;
  void *pvVar6;
  uint uVar7;
  float extraout_s2;
  float extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float strength;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined8 uVar8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Bounds UStack_104;
  UnityEngine_Bounds UStack_ec;
  uint uStack_d4;
  UnityEngine_Transform *pUStack_d0;
  UIPanel *pUStack_cc;
  UnityEngine_Bounds *pUStack_c8;
  void *pvStack_c4;
  undefined1 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 in_stack_ffffff48;
  undefined4 uVar9;
  undefined4 in_stack_ffffff4c;
  void *in_stack_ffffff50;
  void *method_00;
  void *apvStack_a4 [3];
  UnityEngine_Transform UStack_98;
  undefined8 uStack_88;
  undefined1 auStack_80 [12];
  void *apvStack_74 [3];
  undefined1 auStack_68 [20];
  UnityEngine_Bounds *pUStack_54;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [8];
  undefined1 auStack_34 [8];
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  
  uVar7 = (uint)immediate;
  uVar5 = uVar7;
  if (cRam0141c300 == '\0') {
    uVar3 = func_0x00e8e864(0x8000006d);
    *(undefined4 *)PTR_DAT_0127c670 = uVar3;
    cRam0141c300 = '\x01';
    uVar5 = extraout_r3;
  }
  pvVar6 = (void *)0x0;
  uStack_28 = 0;
  uStack_20 = (UnityEngine_Bounds *)0x0;
  __this_00.m_Extents.z = (float)in_stack_ffffff4c;
  __this_00.m_Extents.y = (float)in_stack_ffffff48;
  __this_00.m_Center.y = (float)targetBounds;
  __this_00.m_Center.x = (float)auStack_34;
  __this_00.m_Center.z = (float)(int)((ulonglong)uVar5 << 0x20);
  __this_00.m_Extents.x = (float)(int)(((ulonglong)uVar5 << 0x20) >> 0x20);
  UVar1 = UnityEngine.Bounds::get_min(__this_00,in_stack_ffffff50);
  uVar3 = 0;
  UnityEngine.Vector2::op_Implicit(auStack_3c,UVar1,(void *)0x0);
  __this_01.m_Extents.z = (float)uVar3;
  __this_01.m_Extents.y = (float)uStack_2c;
  __this_01.m_Center.y = (float)targetBounds;
  __this_01.m_Center.x = (float)auStack_48;
  __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
  __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
  UVar1 = UnityEngine.Bounds::get_max(__this_01,in_stack_ffffff50);
  min = UnityEngine.Vector2::op_Implicit(auStack_50,UVar1,(void *)0x0);
  max.y = extraout_s3;
  max.x = extraout_s2;
  UVar1 = CalculateConstrainOffset((UIPanel *)(auStack_68 + 0xc),min,max,__this);
  uStack_20 = pUStack_54;
  uStack_28 = auStack_68._12_8_;
  UnityEngine.Vector3::get_magnitude(UVar1,&uStack_28);
  if (0.0 < extraout_r0) {
    if (target == (UnityEngine_Transform *)0x0) {
LAB_000581dc:
      uVar8 = func_0x00e899f0();
      child = (UnityEngine_Transform *)((ulonglong)uVar8 >> 0x20);
      uStack_bc = 0x581e1;
      UStack_ec.m_Center.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      UStack_ec.m_Center.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      UStack_ec.m_Extents.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      UStack_ec.m_Center.x = 0.0;
      UStack_ec.m_Extents.y = 0.0;
      UStack_ec.m_Extents.z = 0.0;
      uStack_d4 = uVar7;
      pUStack_d0 = target;
      pUStack_cc = __this;
      pUStack_c8 = targetBounds;
      pvStack_c4 = pvVar6;
      puStack_c0 = auStack_34 + 0x2c;
      root = get_cachedTransform((UIPanel *)uVar8,child);
      pvVar6 = (void *)0x0;
      NGUIMath::CalculateRelativeWidgetBounds(&UStack_104,(void *)0x0,root,child,(void *)0x0);
      UStack_ec.m_Center.x = UStack_104.m_Center.x;
      UStack_ec.m_Center.y = UStack_104.m_Center.y;
      UStack_ec.m_Center.z = UStack_104.m_Center.z;
      UStack_ec.m_Extents.x = UStack_104.m_Extents.x;
      UStack_ec.m_Extents.y = UStack_104.m_Extents.y;
      UStack_ec.m_Extents.z = UStack_104.m_Extents.z;
      bVar2 = ConstrainTargetToBounds((UIPanel *)uVar8,child,&UStack_ec,immediate_00,pvVar6);
      return bVar2;
    }
    if (uVar7 == 1) {
      uVar7 = 0;
      UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_68,target);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3_00;
      b.z = extraout_s5;
      uVar3 = (uint)uStack_28;
      pvVar6 = uStack_28._4_4_;
      UVar1 = UnityEngine.Vector3::op_Addition(apvStack_74,UVar1,b,(void *)0x0);
      uVar9 = 0;
      UnityEngine.Transform::set_localPosition(target,UVar1,apvStack_74[0]);
      __this_02.m_Extents.z = (float)uVar3;
      __this_02.m_Extents.y = (float)uVar9;
      __this_02.m_Center.y = (float)targetBounds;
      __this_02.m_Center.x = (float)auStack_80;
      __this_02.m_Center.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
      __this_02.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
      UVar1 = UnityEngine.Bounds::get_center(__this_02,pvVar6);
      pvVar6 = uStack_28._4_4_;
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)extraout_s3_01;
      b_00.z = extraout_s5_00;
      uVar5 = (uint)uStack_28;
      method_00 = uStack_28._4_4_;
      UVar1 = UnityEngine.Vector3::op_Addition
                        (&UStack_98.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b_00,(void *)0x0);
      __this_03.m_Center.y = (float)UStack_98.m_UnityRuntimeReferenceData.cachedPtr;
      __this_03.m_Center.x = (float)targetBounds;
      __this_03.m_Center.z = (float)(undefined4)uStack_88;
      __this_03.m_Extents.x = (float)uStack_88._4_4_;
      __this_03.m_Extents.y = (float)(int)((ulonglong)uVar5 << 0x20);
      __this_03.m_Extents.z = (float)(int)(((ulonglong)uVar5 << 0x20) >> 0x20);
      UnityEngine.Bounds::set_center(__this_03,UVar1,method_00);
      x = UnityEngine.Component::GetComponent<GUILayer>
                    ((UnityEngine_Component *)target,*(void **)PTR_DAT_0127c670);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        __this = (UIPanel *)0x0;
        if (x == (UnityEngine_GUILayer *)0x0) goto LAB_000581dc;
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)x,false,(void *)0x0);
      }
    }
    else {
      uVar7 = 0;
      __this = (UIPanel *)
               UnityEngine.Component::get_gameObject((UnityEngine_Component *)target,(void *)0x0);
      UVar1 = UnityEngine.Transform::get_localPosition(&UStack_98,target);
      targetBounds = uStack_20;
      pvVar6 = uStack_28._4_4_;
      b_01.y = (float)extraout_s4_01;
      b_01.x = (float)extraout_s3_02;
      b_01.z = extraout_s5_01;
      UVar1 = UnityEngine.Vector3::op_Addition(apvStack_a4,UVar1,b_01,(void *)0x0);
      pSVar4 = SpringPosition::Begin
                         ((void *)0x0,(UnityEngine_GameObject *)__this,UVar1,strength,apvStack_a4[0]
                         );
      if (pSVar4 == (SpringPosition *)0x0) goto LAB_000581dc;
      pSVar4->worldSpace = false;
      pSVar4->ignoreTimeScale = true;
    }
    pvVar6 = (void *)0x1;
  }
  return SUB41(pvVar6,0);
}
