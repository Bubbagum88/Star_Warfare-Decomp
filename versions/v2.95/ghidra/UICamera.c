// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UICamera___ctor (UICamera_o* __this, const MethodInfo* method);
// RVA 0x4608c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::_ctor(UICamera *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  UnityEngine_LayerMask UVar4;
  
  if (cRam0141c198 == '\0') {
    uVar3 = func_0x00e8f1d0(0xa0);
    *(undefined4 *)PTR_DAT_0127cd40 = uVar3;
    uVar3 = func_0x00e8f1d0(0xa1);
    *(undefined4 *)PTR_DAT_0127cd44 = uVar3;
    uVar3 = func_0x00e8f1d0(0xa2);
    *(undefined4 *)PTR_DAT_0127cd48 = uVar3;
    cRam0141c198 = '\x01';
  }
  __this->useController = true;
  __this->stickyPress = true;
  *(undefined **)&__this->useMouse = &UNK_01010101;
  UVar4 = UnityEngine.LayerMask::op_Implicit((void *)0x0,-1,(void *)0x0);
  (__this->eventReceiverMask).m_Mask = UVar4.m_Mask;
  __this->clipRaycasts = true;
  __this->tooltipDelay = 1.0;
  __this->stickyTooltip = true;
  __this->mouseDragThreshold = 4.0;
  __this->mouseClickThreshold = 10.0;
  puVar1 = PTR_DAT_0127cd40;
  __this->touchDragThreshold = 40.0;
  __this->touchClickThreshold = 40.0;
  puVar2 = PTR_DAT_0127cd44;
  __this->rangeDistance = -1.0;
  __this->scrollAxisName = *(void **)puVar1;
  puVar1 = PTR_DAT_0127cd48;
  __this->verticalAxisName = *(void **)puVar2;
  __this->horizontalAxisName = *(void **)puVar1;
  __this->submitKey0 = 0xd;
  __this->submitKey1 = 0x14a;
  __this->cancelKey0 = 0x1b;
  __this->cancelKey1 = 0x14b;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void UICamera___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x4617c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  undefined4 *__this_00;
  UICamera *pUVar7;
  ulonglong uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar9 = (int)register0x00000054 + -8;
  if (cRam0141c19c == '\0') {
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    uVar3 = func_0x00e8e7f8(0xa2);
    *(undefined4 *)PTR_DAT_0127cbbc = uVar3;
    uVar3 = func_0x00e8e7f8(0xa3);
    *(undefined4 *)PTR_DAT_0127cbc0 = uVar3;
    uVar3 = func_0x00e8e7f8(0xa4);
    *(undefined4 *)PTR_DAT_0127cbec = uVar3;
    uVar3 = func_0x00e8e7f8(0xa1);
    *(undefined4 *)PTR_DAT_0127cbf0 = uVar3;
    uVar3 = func_0x00e8e7f8(0xa5);
    *(undefined4 *)PTR_DAT_0127cab0 = uVar3;
    uVar3 = func_0x00e8e864(0x800000d4);
    *(undefined4 *)PTR_DAT_0127cb90 = uVar3;
    uVar3 = func_0x00e8e864(0x800000d5);
    *(undefined4 *)PTR_DAT_0127cb94 = uVar3;
    uVar3 = func_0x00e8e864(0x800000d6);
    *(undefined4 *)PTR_DAT_0127caa4 = uVar3;
    cRam0141c19c = '\x01';
  }
  puVar1 = PTR_DAT_0127c7fc;
  *(undefined1 *)(*(int *)(*(int *)PTR_DAT_0127c7fc + 0x50) + 4) = 1;
  UnityEngine.Vector2::get_zero(&uStack_24,(void *)0x0);
  iVar4 = *(int *)(*(int *)puVar1 + 0x50);
  *(undefined4 *)(iVar4 + 8) = uStack_24;
  *(undefined4 *)(iVar4 + 0xc) = uStack_20;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x3c) = 0;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x40) = 0;
  iVar4 = *(int *)(*(int *)puVar1 + 0x50);
  *(undefined4 *)(iVar4 + 0x44) = 0xffffffff;
  *(undefined4 *)(iVar4 + 0x48) = 0;
  puVar2 = PTR_DAT_0127cbbc;
  *(undefined1 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x4c) = 0;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)PTR_DAT_0127cb90);
  puVar2 = PTR_DAT_0127cbc0;
  *(void **)(*(int *)(*(int *)puVar1 + 0x50) + 0x58) = pvVar5;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)PTR_DAT_0127cb94);
  *(void **)(*(int *)(*(int *)puVar1 + 0x50) + 0x5c) = pvVar5;
  puVar2 = PTR_DAT_0127cbec;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x60) = 0;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  piVar6 = (int *)func_0x00e860a0(uVar3,3);
  puVar2 = PTR_DAT_0127cbf0;
  __this_00 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbf0);
  __this_00[0xd] = 1;
  *(undefined1 *)(__this_00 + 0xe) = 1;
  System.Object::_ctor(__this_00,(void *)0x0);
  if (piVar6 != (int *)0x0) {
    if (piVar6[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((__this_00 == (undefined4 *)0x0) ||
       (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*__this_00), iVar4 != 0)) {
      piVar6[4] = (int)__this_00;
      __this_00 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar2);
      __this_00[0xd] = 1;
      *(undefined1 *)(__this_00 + 0xe) = 1;
      System.Object::_ctor(__this_00,(void *)0x0);
      if ((uint)piVar6[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((__this_00 == (undefined4 *)0x0) ||
         (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*__this_00), iVar4 != 0)) {
        piVar6[5] = (int)__this_00;
        __this_00 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar2);
        __this_00[0xd] = 1;
        *(undefined1 *)(__this_00 + 0xe) = 1;
        System.Object::_ctor(__this_00,(void *)0x0);
        if ((uint)piVar6[3] < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((__this_00 == (undefined4 *)0x0) ||
           (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*__this_00), iVar4 != 0)) {
          piVar6[6] = (int)__this_00;
          *(int **)(*(int *)(*(int *)puVar1 + 0x50) + 100) = piVar6;
          pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
          *(undefined4 *)((int)pvVar5 + 0x34) = 1;
          *(undefined1 *)((int)pvVar5 + 0x38) = 1;
          System.Object::_ctor(pvVar5,(void *)0x0);
          *(void **)(*(int *)(*(int *)puVar1 + 0x50) + 0x6c) = pvVar5;
          puVar2 = PTR_DAT_0127cab0;
          *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x70) = 0;
          pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
          System.Collections.Generic.Dictionary<int,_GUILayoutUtility.LayoutCache>::_ctor
                    (pvVar5,*(void **)PTR_DAT_0127caa4);
          *(void **)(*(int *)(*(int *)puVar1 + 0x50) + 0x74) = pvVar5;
          *(undefined1 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x78) = 0;
          return;
        }
      }
    }
    func_0x00e89c8c();
    func_0x00047c54();
  }
  uVar3 = func_0x00e899f0();
  uVar10 = 0x4a45f;
  if (cRam0141c1a0 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar4;
    cRam0141c1a0 = '\x01';
  }
  uVar8 = (ulonglong)CONCAT14(*(byte *)(iVar4 + 0xad),iVar4);
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
     (uVar8 = CONCAT44(*(int *)(iVar4 + 0x60),iVar4), *(int *)(iVar4 + 0x60) == 0)) {
    uVar8 = func_0x00e97f1c();
  }
  pUVar7 = get_eventHandler((void *)uVar8,(void *)(uVar8 >> 0x20));
  if (pcRam01424a58 == (code *)0x0) {
    pcRam01424a58 =
         (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                 ,pUVar7,0,0,piVar6,__this_00,puVar1,iVar9,uVar10);
  }
                    /* WARNING: Could not recover jumptable at 0x0050a740. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a58)(pUVar7,uVar3);
  return;
}



// bool UICamera__get_handlesEvents (UICamera_o* __this, const MethodInfo* method);
// RVA 0x46460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UICamera::get_handlesEvents(UICamera *__this,void *method)

{
  undefined1 uVar1;
  int iVar2;
  UICamera *pUVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  ulonglong uVar4;
  
  if (cRam0141c1a0 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar2;
    cRam0141c1a0 = '\x01';
  }
  uVar4 = (ulonglong)CONCAT14(*(byte *)(iVar2 + 0xad),iVar2);
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) &&
     (uVar4 = CONCAT44(*(int *)(iVar2 + 0x60),iVar2), *(int *)(iVar2 + 0x60) == 0)) {
    uVar4 = func_0x00e97f1c();
  }
  pUVar3 = get_eventHandler((void *)uVar4,(void *)(uVar4 >> 0x20));
  if (pcRam01424a58 == (code *)0x0) {
    pcRam01424a58 =
         (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                 ,pUVar3,0,0,unaff_r4,unaff_r5);
  }
                    /* WARNING: Could not recover jumptable at 0x0050a740. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*pcRam01424a58)(pUVar3,__this);
  return (bool)uVar1;
}



// UICamera_o* UICamera__get_eventHandler (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x464c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UICamera * UICamera::get_eventHandler(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  UICamera *pUVar6;
  UnityEngine_GameObject *go;
  UnityEngine_Component *__this_00;
  int iVar7;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c1b8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar4;
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    cRam0141c1b8 = '\x01';
  }
  puVar2 = PTR_DAT_0127c7fc;
  puVar1 = PTR_DAT_0127c7d4;
  iVar7 = 0;
  while( true ) {
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    if (*(int *)(*(int *)(iVar5 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&uStack_28,0x14);
    iVar5 = (*(code *)*puStack_24)(uStack_28);
    if (iVar5 <= iVar7) {
      return (UICamera *)0x0;
    }
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    if (*(int *)(*(int *)(iVar5 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&uStack_28,0x1f);
    pUVar6 = (UICamera *)(*(code *)*puStack_24)(uStack_28,iVar7);
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar3) {
      if (pUVar6 == (UICamera *)0x0) break;
      bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar6,(void *)0x0);
      if (bVar3) {
        go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar3 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
        if (bVar3) {
          return pUVar6;
        }
      }
    }
    iVar7 = iVar7 + 1;
  }
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,__this_00[5].m_UnityRuntimeReferenceData.cachedPtr,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    pUVar6 = (UICamera *)UnityEngine.Component::get_camera(__this_00,(void *)0x0);
    __this_00[5].m_UnityRuntimeReferenceData.cachedPtr = pUVar6;
    return pUVar6;
  }
  return __this_00[5].m_UnityRuntimeReferenceData.cachedPtr;
}



// UnityEngine_Camera_o* UICamera__get_cachedCamera (UICamera_o* __this, const MethodInfo* method);
// RVA 0x465f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Camera * UICamera::get_cachedCamera(UICamera *__this,void *method)

{
  bool bVar1;
  UnityEngine_Camera *pUVar2;
  
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mCam,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    pUVar2 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
    __this->mCam = pUVar2;
    return pUVar2;
  }
  return __this->mCam;
}



// UnityEngine_GameObject_o* UICamera__get_selectedObject (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x46618

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * UICamera::get_selectedObject(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141c1a4 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar1;
    cRam0141c1a4 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c7fc;
  }
  return *(UnityEngine_GameObject **)(*(int *)(iVar1 + 0x50) + 0x60);
}



// void UICamera__set_selectedObject (Il2CppObject* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0x4667c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::set_selectedObject(void *__this,UnityEngine_GameObject *value,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Matrix4x4 __this_02;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  bool bVar12;
  undefined4 uVar13;
  int iVar14;
  UnityEngine_GameObject *pUVar15;
  void *pvVar16;
  UICamera *pUVar17;
  int iVar18;
  UnityEngine_Camera *pUVar19;
  uint uVar20;
  System_String *pSVar21;
  UICamera *pUVar22;
  UnityEngine_Camera *pUVar23;
  UnityEngine_RaycastHit *extraout_r0;
  float extraout_r0_00;
  UnityEngine_RaycastHit *extraout_r0_01;
  UnityEngine_Camera *pUVar24;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *pvVar25;
  void *__this_03;
  undefined4 uVar26;
  UnityEngine_Collider *__this_04;
  UIPanel *pUVar27;
  uint extraout_r1;
  UnityEngine_Object *x;
  UICamera *x_00;
  undefined1 *puVar28;
  int iVar29;
  UICamera *__this_05;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  UnityEngine_Camera *pUVar30;
  uint extraout_r1_00;
  void *method_05;
  void *method_06;
  System_String *methodName;
  UnityEngine_Camera *extraout_r2;
  UICamera *__this_06;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *value_00;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 uVar31;
  uint extraout_r3_06;
  uint extraout_r3_07;
  undefined *puVar32;
  int iVar33;
  void *pvVar34;
  UnityEngine_RaycastHit *hit;
  UnityEngine_GameObject *unaff_r8;
  uint uVar35;
  float extraout_s0;
  float distance;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar36;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 v;
  undefined8 unaff_d8;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  ulonglong uVar42;
  undefined1 auStackY_27c [128];
  float in_stack_fffffe0c;
  float in_stack_fffffe10;
  undefined4 in_stack_fffffe14;
  void *in_stack_fffffe34;
  void *in_stack_fffffe38;
  undefined8 in_stack_fffffe3c;
  undefined4 *******pppppppuVar43;
  code *method_07;
  undefined1 auStack_192 [58];
  UnityEngine_Ray UStack_158;
  undefined1 auStack_140 [16];
  undefined4 *puStack_130;
  undefined4 *******pppppppuStack_104;
  undefined4 uStack_100;
  undefined8 *puVar44;
  int ******ppppppiStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 ******ppppppuStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  int iStack_cc;
  undefined1 *****pppppuStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  UICamera *pUStack_b4;
  void *pvStack_b0;
  System_String *pSStack_ac;
  undefined *puStack_a8;
  undefined1 ****ppppuStack_a4;
  undefined4 uStack_a0;
  void *in_stack_ffffff64;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  uint uStack_84;
  undefined *puStack_80;
  undefined *puStack_7c;
  UnityEngine_Object *pUStack_74;
  undefined1 ***pppuStack_70;
  undefined4 uStack_6c;
  undefined1 **ppuStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  UnityEngine_GameObject *pUStack_44;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  void *in_stack_ffffffdc;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  
  if (cRam0141c1a8 == '\0') {
    uVar13 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar13;
    uVar13 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar13;
    uVar13 = func_0x00e8f1d0(0x74);
    *(undefined4 *)PTR_DAT_0127c8d0 = uVar13;
    cRam0141c1a8 = '\x01';
  }
  puVar1 = PTR_DAT_0127c7fc;
  iVar14 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar1;
  }
  bVar12 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar14 + 0x50) + 0x60),
                      (UnityEngine_Object *)value,(void *)0x0);
  if (bVar12) {
    iVar14 = *(int *)puVar1;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar1;
    }
    bVar12 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar14 + 0x50) + 0x60),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar12) {
      iVar14 = *(int *)puVar1;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar1;
      }
      pUVar15 = *(UnityEngine_GameObject **)(*(int *)(iVar14 + 0x50) + 0x60);
      if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_0004a92c;
      pvVar16 = (void *)UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
      pUVar17 = FindCameraForLayer(pvVar16,(int)pvVar16,method_05);
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (bVar12) {
        iVar14 = *(int *)puVar1;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar1;
        }
        *(UICamera **)(*(int *)(iVar14 + 0x50) + 0x3c) = pUVar17;
        if (pUVar17 == (UICamera *)0x0) goto LAB_0004a92c;
        *(UnityEngine_Camera **)(*(int *)(*(int *)puVar1 + 0x50) + 0x40) = pUVar17->mCam;
        unaff_r8 = *(UnityEngine_GameObject **)(*(int *)(*(int *)puVar1 + 0x50) + 0x60);
        auStack_1c[0] = 0;
        pvVar16 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_1c);
        Notify(pvVar16,unaff_r8,*(System_String **)PTR_DAT_0127c8d0,pvVar16,in_stack_ffffffdc);
        if ((pUVar17->useController != false) || (pUVar17->useKeyboard != false)) {
          iVar14 = *(int *)puVar1;
          pvVar16 = extraout_r3;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)puVar1;
            pvVar16 = extraout_r3_00;
          }
          Highlight(*(void **)(iVar14 + 0x50),
                    *(UnityEngine_GameObject **)((int)*(void **)(iVar14 + 0x50) + 0x60),false,
                    pvVar16);
        }
        iVar14 = *(int *)puVar1;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar1;
        }
        *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0x3c) = 0;
      }
    }
    iVar14 = *(int *)puVar1;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar1;
    }
    *(UnityEngine_GameObject **)(*(int *)(iVar14 + 0x50) + 0x60) = value;
    bVar12 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(*(int *)puVar1 + 0x50) + 0x60)
                        ,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar12) {
      iVar14 = *(int *)puVar1;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar1;
      }
      pUVar15 = *(UnityEngine_GameObject **)(*(int *)(iVar14 + 0x50) + 0x60);
      if (pUVar15 == (UnityEngine_GameObject *)0x0) {
LAB_0004a92c:
        func_0x00e899f0();
        uStack_28 = 0x4a931;
        pUStack_44 = unaff_r8;
        puStack_2c = auStack_1c + 0x14;
        if (cRam0141c1c4 == '\0') {
          uVar13 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar13;
          cRam0141c1c4 = '\x01';
        }
        puVar1 = PTR_DAT_0127c7fc;
        iVar14 = 0;
        uVar35 = 1 << (extraout_r1 & 0x1f);
        while( true ) {
          iVar18 = *(int *)puVar1;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)puVar1;
          }
          if (*(int *)(*(int *)(iVar18 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(&uStack_4c,0x14);
          iVar18 = (*(code *)*puStack_48)(uStack_4c);
          if (iVar18 <= iVar14) {
            return;
          }
          iVar18 = *(int *)puVar1;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)puVar1;
          }
          if (*(int *)(*(int *)(iVar18 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(&uStack_4c,0x1f);
          uVar41 = (*(code *)*puStack_48)(uStack_4c,iVar14);
          if ((UICamera *)uVar41 == (UICamera *)0x0) break;
          pUVar19 = get_cachedCamera((UICamera *)uVar41,(void *)((ulonglong)uVar41 >> 0x20));
          bVar12 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pUVar19,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (bVar12) {
            if (pUVar19 == (UnityEngine_Camera *)0x0) break;
            uVar20 = UnityEngine.Camera::get_cullingMask(pUVar19,(void *)0x0);
            if ((uVar20 & uVar35) != 0) {
              return;
            }
          }
          iVar14 = iVar14 + 1;
        }
        func_0x00e899f0();
        uStack_50 = 0x4aa29;
        puVar32 = (undefined *)0x141c1dc;
        ppuStack_54 = &puStack_2c;
        if (cRam0141c1dc == '\0') {
          uVar13 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar13;
          cRam0141c1dc = '\x01';
        }
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar12) {
          return;
        }
        if (x != (UnityEngine_Object *)0x0) {
          UnityEngine.GameObject::SendMessage
                    ((UnityEngine_GameObject *)x,methodName,value_00,1,(void *)0x0);
          puVar32 = PTR_DAT_0127c7fc;
          iVar14 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)puVar32;
          }
          bVar12 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar14 + 0x50) + 0x50),
                              (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar12) {
            return;
          }
          iVar14 = *(int *)puVar32;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)puVar32;
          }
          bVar12 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar14 + 0x50) + 0x50),x
                              ,(void *)0x0);
          if (!bVar12) {
            return;
          }
          iVar14 = *(int *)puVar32;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)puVar32;
          }
          pUVar15 = *(UnityEngine_GameObject **)(*(int *)(iVar14 + 0x50) + 0x50);
          if (pUVar15 != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::SendMessage(pUVar15,methodName,value_00,1,(void *)0x0);
            return;
          }
        }
        func_0x00e899f0();
        uStack_6c = 0x4ab15;
        puStack_80 = puVar1;
        pvVar16 = (void *)0x141c1d8;
        uStack_84 = uVar35;
        puStack_7c = puVar32;
        pUStack_74 = x;
        pppuStack_70 = &ppuStack_54;
        if (cRam0141c1d8 == '\0') {
          uVar13 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar13;
          uVar13 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar13;
          uVar13 = func_0x00e8e7f8(0xa0);
          *(undefined4 *)PTR_DAT_0127cb54 = uVar13;
          uVar13 = func_0x00e8f1d0(0x72);
          *(undefined4 *)PTR_DAT_0127c8c8 = uVar13;
          cRam0141c1d8 = '\x01';
        }
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        hit = (UnityEngine_RaycastHit *)PTR_DAT_0127c7fc;
        if (!bVar12) {
          return;
        }
        iVar14 = *(int *)PTR_DAT_0127c7fc;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)hit;
        }
        pSVar21 = methodName;
        if (*(int *)(*(int *)(iVar14 + 0x50) + 0x5c) != 0) {
          func_0x00e97d5c(&uStack_90,0x14);
          pSVar21 = (System_String *)(*(code *)*puStack_8c)(uStack_90);
          if (0 < (int)pSVar21) {
            do {
              iVar14 = *(int *)hit;
              if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar14 = *(int *)hit;
              }
              if (*(int *)(*(int *)(iVar14 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
              pSVar21 = (System_String *)((int)&pSVar21[-1].start_char + 1);
              func_0x00e97d5c(&uStack_90,0x1f);
              pvVar16 = (void *)(*(code *)*puStack_8c)(uStack_90,pSVar21);
              if ((pvVar16 == (void *)0x0) ||
                 (bVar12 = UnityEngine.Object::op_Equality
                                     ((void *)0x0,*(UnityEngine_Object **)((int)pvVar16 + 8),
                                      (UnityEngine_Object *)0x0,(void *)0x0), bVar12)) {
                iVar14 = *(int *)hit;
                if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar14 = *(int *)hit;
                }
                if (*(int *)(*(int *)(iVar14 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
                func_0x00e97d5c(&uStack_90,0x1e);
                (*(code *)*puStack_8c)(uStack_90,pSVar21);
              }
              else {
                bVar12 = UnityEngine.Object::op_Equality
                                   ((void *)0x0,*(UnityEngine_Object **)((int)pvVar16 + 8),
                                    (UnityEngine_Object *)x_00,(void *)0x0);
                if (bVar12) {
                  if (extraout_r2 == (UnityEngine_Camera *)0x1) {
                    *(int *)((int)pvVar16 + 0xc) = *(int *)((int)pvVar16 + 0xc) + 1;
                    return;
                  }
                  iVar14 = *(int *)((int)pvVar16 + 0xc) + -1;
                  *(int *)((int)pvVar16 + 0xc) = iVar14;
                  if (0 < iVar14) {
                    return;
                  }
                  iVar14 = *(int *)hit;
                  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar14 = *(int *)hit;
                  }
                  if (*(int *)(*(int *)(iVar14 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
                  func_0x00e97d5c(&uStack_90,0x1a);
                  (*(code *)*puStack_8c)(uStack_90,pvVar16);
                  auStack_94[0] = 0;
                  puVar28 = auStack_94;
                  uVar13 = *(undefined4 *)PTR_DAT_0127c1e8;
                  goto LAB_0004acde;
                }
              }
            } while (0 < (int)pSVar21);
          }
          if (extraout_r2 != (UnityEngine_Camera *)0x1) {
            return;
          }
          pvVar16 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb54);
          System.Object::_ctor(pvVar16,(void *)0x0);
          if (pvVar16 != (void *)0x0) {
            *(UICamera **)((int)pvVar16 + 8) = x_00;
            *(undefined4 *)((int)pvVar16 + 0xc) = 1;
            iVar14 = *(int *)hit;
            if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar14 = *(int *)hit;
            }
            if (*(int *)(*(int *)(iVar14 + 0x50) + 0x5c) != 0) {
              func_0x00e97d5c(&uStack_90,0x16);
              (*(code *)*puStack_8c)(uStack_90,pvVar16);
              auStack_98[0] = 1;
              puVar28 = auStack_98;
              uVar13 = *(undefined4 *)PTR_DAT_0127c1e8;
LAB_0004acde:
              pvVar16 = (void *)func_0x00e91990(uVar13,puVar28);
              Notify(pvVar16,(UnityEngine_GameObject *)x_00,*(System_String **)PTR_DAT_0127c8c8,
                     pvVar16,in_stack_ffffff64);
              return;
            }
          }
        }
LAB_0004ad5c:
        func_0x00e899f0();
        uStack_a0 = 0x4ad61;
        puStack_a8 = (undefined *)hit;
        iVar14 = 0x141c1ac;
        pUStack_b4 = x_00;
        pvStack_b0 = pvVar16;
        pSStack_ac = pSVar21;
        ppppuStack_a4 = &pppuStack_70;
        if (cRam0141c1ac == '\x01') {
          iVar18 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar18 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar18;
          cRam0141c1ac = '\x01';
        }
        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar18 = *(int *)PTR_DAT_0127c7fc;
        }
        pUVar19 = extraout_r2;
        pUVar17 = x_00;
        if (*(int *)(*(int *)(iVar18 + 0x50) + 0x74) != 0) {
          func_0x00e97d5c(&uStack_c0,10);
          iVar14 = (*(code *)*puStack_bc)(uStack_c0);
          pUVar17 = (UICamera *)PTR_DAT_0127c7fc;
          hit = (UnityEngine_RaycastHit *)0x0;
          pUVar19 = (UnityEngine_Camera *)&UNK_0000ffff;
          while( true ) {
            iVar18 = *(int *)pUVar17;
            if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar18 = *(int *)pUVar17;
            }
            iVar29 = *(int *)(iVar18 + 0x50);
            iVar33 = *(int *)(iVar29 + 100);
            if (iVar33 == 0) goto LAB_0004ae9e;
            if (*(int *)(iVar33 + 0xc) <= (int)hit) break;
            if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar33 = *(int *)(*(int *)(*(int *)pUVar17 + 0x50) + 100);
            }
            if (iVar33 == 0) goto LAB_0004ae9e;
            if (*(UnityEngine_RaycastHit **)(iVar33 + 0xc) <= hit) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar18 = *(int *)(iVar33 + (int)hit * 4 + 0x10);
            if (iVar18 == 0) goto LAB_0004ae9e;
            bVar12 = UnityEngine.Object::op_Inequality
                               ((void *)0x0,*(UnityEngine_Object **)(iVar18 + 0x28),
                                (UnityEngine_Object *)0x0,(void *)0x0);
            hit = (UnityEngine_RaycastHit *)((int)&(hit->m_Point).x + 1);
            if (bVar12) {
              iVar14 = iVar14 + 1;
            }
          }
          if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar29 = *(int *)(*(int *)pUVar17 + 0x50);
          }
          if (*(int *)(iVar29 + 0x6c) != 0) {
            UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar29 + 0x6c) + 0x28),
                       (UnityEngine_Object *)0x0,(void *)0x0);
            return;
          }
        }
LAB_0004ae9e:
        func_0x00e899f0();
        uStack_c4 = 0x4aea3;
        iStack_cc = iVar14;
        pppppuStack_c8 = &ppppuStack_a4;
        if (cRam0141c1b0 == '\x01') {
          iVar14 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar14 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar14;
          cRam0141c1b0 = '\x01';
        }
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)PTR_DAT_0127c7fc;
        }
        if (*(int *)(*(int *)(iVar14 + 0x50) + 0x5c) != 0) {
          func_0x00e97d5c(&uStack_d4,0x17);
          (*(code *)*puStack_d0)(uStack_d4);
          return;
        }
        func_0x00e899f0();
        uStack_d8 = 0x4af21;
        uStack_e0 = 0x141c1b0;
        ppppppuStack_dc = &pppppuStack_c8;
        if (cRam0141c1b4 == '\x01') {
          iVar14 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar14 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar14;
          cRam0141c1b4 = '\x01';
        }
        uVar42 = (ulonglong)CONCAT14(*(byte *)(iVar14 + 0xad),iVar14);
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
           (uVar42 = CONCAT44(*(int *)(iVar14 + 0x60),iVar14), *(int *)(iVar14 + 0x60) == 0)) {
          uVar42 = func_0x00e97f1c();
        }
        pUVar22 = get_eventHandler((void *)uVar42,(void *)(uVar42 >> 0x20));
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar22,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar12) {
          return;
        }
        if (pUVar22 != (UICamera *)0x0) {
          bVar12 = UnityEngine.Object::op_Equality
                             ((void *)0x0,(UnityEngine_Object *)pUVar22->mCam,
                              (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar12) {
            pUVar19 = UnityEngine.Component::get_camera
                                ((UnityEngine_Component *)pUVar22,(void *)0x0);
            pUVar22->mCam = pUVar19;
            return;
          }
          return;
        }
        func_0x00e899f0();
        uStack_e4 = 0x4af9d;
        ppppppiStack_e8 = (int ******)&ppppppuStack_dc;
        if ((((__this_05 != (UICamera *)0x0) &&
             (pUVar23 = get_cachedCamera(__this_05,__this_05), pUVar23 != (UnityEngine_Camera *)0x0)
             ) && (UnityEngine.Camera::get_depth(pUVar23,(void *)0x0), hit = extraout_r0,
                  __this_06 != (UICamera *)0x0)) &&
           (pUVar23 = get_cachedCamera(__this_06,method_00), pUVar23 != (UnityEngine_Camera *)0x0))
        {
          UnityEngine.Camera::get_depth(pUVar23,(void *)0x0);
          if ((float)extraout_r0 < extraout_r0_00) {
            return;
          }
          pUVar23 = get_cachedCamera(__this_05,method_01);
          if (pUVar23 != (UnityEngine_Camera *)0x0) {
            UnityEngine.Camera::get_depth(pUVar23,(void *)0x0);
            pUVar23 = get_cachedCamera(__this_06,method_02);
            hit = extraout_r0_01;
            if (pUVar23 != (UnityEngine_Camera *)0x0) {
              UnityEngine.Camera::get_depth(pUVar23,(void *)0x0);
              return;
            }
          }
        }
        func_0x00e899f0();
        uStack_100 = 0x4b027;
        pppppppuVar43 = &pppppppuStack_104;
        pppppppuStack_104 = &ppppppiStack_e8;
        if (cRam0141c1bc == '\0') {
          uVar13 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar13;
          uVar13 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar13;
          uVar13 = func_0x00e8e7f8(0xa7);
          *(undefined4 *)PTR_DAT_0127ca60 = uVar13;
          uVar13 = func_0x00e8e864(0xd7);
          *(undefined4 *)PTR_DAT_0127ccd4 = uVar13;
          uVar13 = func_0x00e8e864(0x800000d8);
          *(undefined4 *)PTR_DAT_0127ca4c = uVar13;
          uVar13 = func_0x00e8e864(0x800000d9);
          *(undefined4 *)PTR_DAT_0127c990 = uVar13;
          cRam0141c1bc = '\x01';
        }
        puVar5 = PTR_DAT_0127ccd4;
        puVar4 = PTR_DAT_0127ca60;
        puVar3 = PTR_DAT_0127ca4c;
        puVar2 = PTR_DAT_0127c990;
        puVar32 = PTR_DAT_0127c7fc;
        puVar1 = PTR_DAT_0127c7d4;
        pUVar23 = (UnityEngine_Camera *)(auStack_140 + 0xc);
        iVar14 = 0;
        while( true ) {
          iVar18 = *(int *)puVar32;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)puVar32;
          }
          pUVar24 = pUVar23;
          if (*(int *)(*(int *)(iVar18 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(pUVar23,0x14);
          iVar18 = (*(code *)*puStack_130)(auStack_140._12_4_);
          if (iVar18 <= iVar14) {
            return;
          }
          iVar18 = *(int *)puVar32;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)puVar32;
          }
          if (*(int *)(*(int *)(iVar18 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(pUVar23,0x1f);
          pUVar17 = (UICamera *)(*(code *)*puStack_130)(auStack_140._12_4_,iVar14);
          UVar36.y = (float)(int)extraout_var;
          UVar36.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          UVar36.x = extraout_s0;
          pUVar19 = pUVar23;
          if (pUVar17 == (UICamera *)0x0) break;
          bVar12 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar17,(void *)0x0);
          if (bVar12) {
            pUVar15 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar17,(void *)0x0);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              UVar36.x = (float)func_0x00e97f1c();
              UVar36.y = (float)(int)extraout_var_00;
              UVar36.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            }
            bVar12 = NGUITools::GetActive((void *)0x0,pUVar15,(void *)0x0);
            if (bVar12) {
              pUVar24 = get_cachedCamera(pUVar17,method_04);
              iVar18 = *(int *)puVar32;
              if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                UVar36.x = (float)func_0x00e97f1c();
                UVar36.y = (float)(int)extraout_var_01;
                UVar36.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
                iVar18 = *(int *)puVar32;
              }
              *(UnityEngine_Camera **)(*(int *)(iVar18 + 0x50) + 0x40) = pUVar24;
              pvVar16 = *(void **)(*(int *)(*(int *)puVar32 + 0x50) + 0x40);
              if (pvVar16 == (void *)0x0) break;
              UVar36 = UnityEngine.Camera::ScreenToViewportPoint
                                 ((UnityEngine_Camera *)auStack_140,UVar36,pvVar16);
              position._4_8_ = UVar36._4_8_;
              if ((((0.0 <= (float)auStack_140._0_4_) && ((float)auStack_140._0_4_ <= 1.0)) &&
                  (position.x = (float)auStack_140._4_4_, 0.0 <= (float)auStack_140._4_4_)) &&
                 ((float)auStack_140._4_4_ <= 1.0)) {
                iVar18 = *(int *)puVar32;
                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                  position.x = (float)func_0x00e97f1c();
                  position.y = (float)(int)extraout_var_02;
                  position.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
                  iVar18 = *(int *)puVar32;
                }
                pUVar30 = *(UnityEngine_Camera **)(*(int *)(iVar18 + 0x50) + 0x40);
                if (pUVar30 == (UnityEngine_Camera *)0x0) break;
                UnityEngine.Camera::ScreenPointToRay(&UStack_158,pUVar30,position,method_03);
                fVar11 = UStack_158.m_Direction.z;
                fVar10 = UStack_158.m_Direction.y;
                fVar9 = UStack_158.m_Direction.x;
                fVar8 = UStack_158.m_Origin.z;
                fVar7 = UStack_158.m_Origin.y;
                fVar6 = UStack_158.m_Origin.x;
                pUVar30 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar32 + 0x50) + 0x40);
                if (pUVar30 == (UnityEngine_Camera *)0x0) break;
                hit = (UnityEngine_RaycastHit *)
                      UnityEngine.Camera::get_cullingMask(pUVar30,(void *)0x0);
                pUVar24 = (UnityEngine_Camera *)
                          UnityEngine.LayerMask::op_Implicit
                                    ((void *)0x0,
                                     (UnityEngine_LayerMask)(pUVar17->eventReceiverMask).m_Mask,
                                     (void *)0x0);
                distance = pUVar17->rangeDistance;
                if (distance <= 0.0) {
                  iVar18 = *(int *)puVar32;
                  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar18 = *(int *)puVar32;
                  }
                  pUVar30 = *(UnityEngine_Camera **)(*(int *)(iVar18 + 0x50) + 0x40);
                  if (pUVar30 == (UnityEngine_Camera *)0x0) break;
                  UnityEngine.Camera::get_farClipPlane(pUVar30,(void *)0x0);
                  pUVar30 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar32 + 0x50) + 0x40);
                  if (pUVar30 == (UnityEngine_Camera *)0x0) break;
                  UnityEngine.Camera::get_nearClipPlane(pUVar30,(void *)0x0);
                  uVar41 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                                          CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
                  distance = (float)uVar41;
                }
                if (pUVar17->clipRaycasts == false) {
                  ray.m_Direction.y = fVar10;
                  ray.m_Direction.x = fVar9;
                  ray.m_Direction.z = fVar11;
                  ray.m_Origin.y = fVar7;
                  ray.m_Origin.x = fVar6;
                  ray.m_Origin.z = fVar8;
                  bVar12 = UnityEngine.Physics::Raycast
                                     ((void *)0x0,ray,(UnityEngine_RaycastHit *)unaff_d8,distance,
                                      (int)distance,(void *)((uint)pUVar24 & (uint)hit));
                  if (bVar12) {
                    return;
                  }
                }
                else {
                  ray_00.m_Direction.y = fVar10;
                  ray_00.m_Direction.x = fVar9;
                  ray_00.m_Direction.z = fVar11;
                  ray_00.m_Origin.y = fVar7;
                  ray_00.m_Origin.x = fVar6;
                  ray_00.m_Origin.z = fVar8;
                  pUVar22 = UnityEngine.Physics::RaycastAll
                                      ((void *)0x0,ray_00,distance,(int)distance,
                                       (void *)((uint)pUVar24 & (uint)hit));
                  pUVar24 = (UnityEngine_Camera *)0x0;
                  if (pUVar22 == (UICamera *)0x0) break;
                  pvVar16 = (pUVar22->m_UnityRuntimeReferenceData).cachedPtr;
                  if ((int)pvVar16 < 2) {
                    if (pvVar16 == (void *)0x1) {
                      pvVar25 = *(void **)puVar32;
                      pvVar16 = extraout_r2_00;
                      if (((*(byte *)((int)pvVar25 + 0xad) & 1) != 0) &&
                         (*(int *)((int)pvVar25 + 0x60) == 0)) {
                        pvVar25 = (void *)func_0x00e97f1c();
                        pvVar16 = extraout_r2_01;
                      }
                      hit = (UnityEngine_RaycastHit *)&pUVar22->debug;
                      bVar12 = IsVisible(pvVar25,hit,pvVar16);
                      puVar44 = (undefined8 *)unaff_d8;
                      if (bVar12) {
                        if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
LAB_0004b4c6:
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
LAB_0004b4ce:
                        uVar41 = *(undefined8 *)&(hit->m_Point).z;
                        uVar37 = *(undefined8 *)&hit->m_Distance;
                        uVar38 = *(undefined8 *)&(hit->m_UV).y;
                        uVar39 = *(undefined8 *)&(hit->m_Normal).y;
                        uVar40 = *(undefined8 *)&hit->m_FaceID;
                        *puVar44 = *(undefined8 *)&hit->m_Point;
                        puVar44[1] = uVar41;
                        *(undefined8 *)((int)puVar44 + 0x1c) = uVar37;
                        *(undefined8 *)((int)puVar44 + 0x24) = uVar38;
                        puVar44[2] = uVar39;
                        puVar44[3] = uVar40;
                        return;
                      }
                    }
                  }
                  else {
                    iVar18 = *(int *)puVar32;
                    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar18 = *(int *)puVar32;
                    }
                    if (*(int *)(*(int *)(iVar18 + 0x50) + 0x80) == 0) {
                      hit = *(UnityEngine_RaycastHit **)puVar5;
                      pvVar16 = (void *)func_0x00e919f4(*(undefined4 *)puVar4);
                      System.Comparison<RaycastHit>::_ctor(pvVar16,(void *)0x0,hit,*(void **)puVar3)
                      ;
                      iVar18 = *(int *)puVar32;
                      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar18 = *(int *)puVar32;
                      }
                      *(void **)(*(int *)(iVar18 + 0x50) + 0x80) = pvVar16;
                      iVar18 = *(int *)puVar32;
                    }
                    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar18 = *(int *)puVar32;
                    }
                    System.Array::Sort<RaycastHit>
                              ((void *)0x0,pUVar22,*(void **)(*(int *)(iVar18 + 0x50) + 0x80),
                               *(void **)puVar2);
                    pvVar16 = (pUVar22->m_UnityRuntimeReferenceData).cachedPtr;
                    pUVar17 = pUVar22;
                    if (0 < (int)pvVar16) {
                      hit = (UnityEngine_RaycastHit *)&pUVar22->debug;
                      pvVar34 = (void *)0x0;
                      pvVar25 = extraout_r2_02;
                      do {
                        if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr <= pvVar34) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          pvVar25 = extraout_r2_03;
                        }
                        __this_03 = *(void **)puVar32;
                        if (((*(byte *)((int)__this_03 + 0xad) & 1) != 0) &&
                           (*(int *)((int)__this_03 + 0x60) == 0)) {
                          __this_03 = (void *)func_0x00e97f1c();
                          pvVar25 = extraout_r2_04;
                        }
                        bVar12 = IsVisible(__this_03,hit,pvVar25);
                        puVar44 = (undefined8 *)unaff_d8;
                        if (bVar12) {
                          if (pvVar34 < (pUVar22->m_UnityRuntimeReferenceData).cachedPtr)
                          goto LAB_0004b4ce;
                          goto LAB_0004b4c6;
                        }
                        pvVar34 = (void *)((int)pvVar34 + 1);
                        hit = hit + 1;
                        pvVar25 = extraout_r2_05;
                      } while ((int)pvVar34 < (int)pvVar16);
                    }
                  }
                }
              }
            }
          }
          iVar14 = iVar14 + 1;
        }
        func_0x00e899f0();
        method_07 = IsVisible + 1;
        puVar28 = auStack_192 + -0x22;
        uVar13 = 0x141c1c0;
        uVar26 = extraout_r2_06;
        uVar31 = extraout_r3_04;
        if (cRam0141c1c0 == '\0') {
          uVar26 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar26;
          uVar26 = func_0x00e8e864(0x80000069);
          *(undefined4 *)PTR_DAT_0127c7c8 = uVar26;
          cRam0141c1c0 = '\x01';
          uVar26 = extraout_r2_07;
          uVar31 = extraout_r3_05;
        }
        __this_00.m_Normal.z = (float)in_stack_fffffe38;
        __this_00.m_Normal.y = (float)in_stack_fffffe34;
        __this_00.m_FaceID = (int)in_stack_fffffe3c;
        __this_00.m_Distance = (float)(int)((ulonglong)in_stack_fffffe3c >> 0x20);
        __this_00.m_UV.x = (float)iVar14;
        __this_00.m_UV.y = (float)pUVar24;
        __this_00.m_Collider = (UnityEngine_Collider *)pppppppuVar43;
        __this_00.m_Point.y = 0.0;
        __this_00.m_Point.x = (float)extraout_r1_00;
        __this_00.m_Normal.x = (float)uVar31;
        __this_00.m_Point.z = (float)uVar26;
        __this_04 = UnityEngine.RaycastHit::get_collider(__this_00,method_07);
        if (__this_04 != (UnityEngine_Collider *)0x0) {
          pUVar15 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_04,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar27 = (UIPanel *)
                    NGUITools::FindInParents<UIInput>
                              ((void *)0x0,pUVar15,*(void **)PTR_DAT_0127c7c8);
          bVar12 = UnityEngine.Object::op_Equality
                             ((void *)0x0,(UnityEngine_Object *)pUVar27,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (bVar12) {
            return;
          }
          __this_01.m_Normal.z = (float)in_stack_fffffe38;
          __this_01.m_Normal.y = (float)in_stack_fffffe34;
          __this_01.m_FaceID = (int)in_stack_fffffe3c;
          __this_01.m_Distance = (float)(int)((ulonglong)in_stack_fffffe3c >> 0x20);
          __this_01.m_UV.x = (float)iVar14;
          __this_01.m_UV.y = (float)pUVar24;
          __this_01.m_Collider = (UnityEngine_Collider *)pppppppuVar43;
          __this_01.m_Point.y = (float)extraout_r1_00;
          __this_01.m_Point.x = (float)(auStackY_27c + 0xb4);
          __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_06 << 0x20);
          __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_06 << 0x20) >> 0x20);
          UVar36 = UnityEngine.RaycastHit::get_point(__this_01,method_07);
          uVar13 = 0;
          if (pUVar27 != (UIPanel *)0x0) {
            UIPanel::IsVisible(pUVar27,UVar36,in_stack_fffffe38);
            return;
          }
        }
        uVar41 = func_0x00e899f0();
        pvVar16 = (void *)((ulonglong)uVar41 >> 0x20);
        pUVar27 = (UIPanel *)uVar41;
        uVar26 = 0x4b5d7;
        v.y = (float)(int)extraout_var_03;
        v.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        v.x = 0.001;
        if ((0.001 <= pUVar27->mAlpha) && (pUVar27->mClipping != 0)) {
          uVar35 = extraout_r1_00;
          UIPanel::UpdateTransformMatrix(pUVar27,pvVar16);
          __this_02.m11 = 0.0;
          __this_02.m01 = (float)extraout_r3_07;
          __this_02.m21 = in_stack_fffffe0c;
          __this_02.m31 = in_stack_fffffe10;
          __this_02.m02 = (float)in_stack_fffffe14;
          __this_02.m12 = (float)pUVar19;
          __this_02.m22 = (float)pUVar17;
          __this_02.m32 = (float)uVar35;
          __this_02.m03 = (float)uVar13;
          __this_02.m13 = (float)hit;
          __this_02.m23 = (float)puVar28;
          __this_02.m33 = (float)uVar26;
          __this_02.m10 = (float)&pUVar27->mWorldToLocal;
          __this_02.m00 = (float)(auStackY_27c + 0x88);
          __this_02.m30 = (float)extraout_r2_08;
          __this_02.m20 = (float)pvVar16;
          UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_02,v,in_stack_fffffe34);
        }
        return;
      }
      pvVar16 = (void *)UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
      pUVar17 = FindCameraForLayer(pvVar16,(int)pvVar16,method_06);
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (bVar12) {
        iVar14 = *(int *)puVar1;
        pvVar16 = extraout_r3_01;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar1;
          pvVar16 = extraout_r3_02;
        }
        *(UICamera **)(*(int *)(iVar14 + 0x50) + 0x3c) = pUVar17;
        if (pUVar17 == (UICamera *)0x0) goto LAB_0004a92c;
        *(UnityEngine_Camera **)(*(int *)(*(int *)puVar1 + 0x50) + 0x40) = pUVar17->mCam;
        if ((pUVar17->useController != false) || (pUVar17->useKeyboard != false)) {
          iVar14 = *(int *)puVar1;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)puVar1;
            pvVar16 = extraout_r3_03;
          }
          Highlight(*(void **)(iVar14 + 0x50),
                    *(UnityEngine_GameObject **)((int)*(void **)(iVar14 + 0x50) + 0x60),true,pvVar16
                   );
        }
        iVar14 = *(int *)puVar1;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar1;
        }
        pUVar15 = *(UnityEngine_GameObject **)(*(int *)(iVar14 + 0x50) + 0x60);
        auStack_20[0] = 1;
        pvVar16 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_20);
        Notify(pvVar16,pUVar15,*(System_String **)PTR_DAT_0127c8d0,pvVar16,in_stack_ffffffdc);
        *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x3c) = 0;
      }
    }
  }
  return;
}



// UICamera_o* UICamera__FindCameraForLayer (Il2CppObject* __this, int32_t layer, const MethodInfo* method);
// RVA 0x46930

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UICamera * UICamera::FindCameraForLayer(void *__this,int layer,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Matrix4x4 __this_02;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  bool bVar12;
  undefined4 uVar13;
  int iVar14;
  UnityEngine_Camera *pUVar15;
  uint uVar16;
  UnityEngine_GameObject *pUVar17;
  UICamera *extraout_r0;
  UICamera *pUVar18;
  UICamera *extraout_r0_00;
  UICamera *pUVar19;
  UnityEngine_Camera *pUVar20;
  UnityEngine_RaycastHit *extraout_r0_01;
  float extraout_r0_02;
  UnityEngine_RaycastHit *extraout_r0_03;
  float extraout_r0_04;
  UnityEngine_Camera *pUVar21;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  void *pvVar22;
  void *__this_03;
  undefined4 uVar23;
  UnityEngine_Collider *__this_04;
  UIPanel *pUVar24;
  UnityEngine_Object *x;
  UICamera *x_00;
  undefined1 *puVar25;
  UICamera *__this_05;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  UnityEngine_Camera *pUVar26;
  uint extraout_r1;
  UICamera *methodName;
  UnityEngine_Camera *extraout_r2;
  UICamera *__this_06;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  void *value;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar27;
  uint extraout_r3_01;
  uint extraout_r3_02;
  int iVar28;
  undefined *puVar29;
  void *pvVar30;
  int iVar31;
  void *pvVar32;
  UnityEngine_RaycastHit *hit;
  uint uVar33;
  float extraout_s0;
  float distance;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar34;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 v;
  undefined8 unaff_d8;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  ulonglong uVar40;
  undefined1 auStackY_258 [128];
  float in_stack_fffffe30;
  float in_stack_fffffe34;
  undefined4 in_stack_fffffe38;
  void *in_stack_fffffe58;
  void *in_stack_fffffe5c;
  undefined8 in_stack_fffffe60;
  undefined4 *******pppppppuVar41;
  code *method_05;
  undefined1 auStack_16e [58];
  UnityEngine_Ray UStack_134;
  undefined1 auStack_11c [16];
  undefined4 *puStack_10c;
  int ******ppppppiStack_e0;
  undefined4 uStack_dc;
  undefined8 *puVar42;
  int ******ppppppiStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int *****pppppiStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  UICamera *pUStack_a8;
  int ****ppppiStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  UICamera *pUStack_90;
  void *pvStack_8c;
  UICamera *pUStack_88;
  undefined *puStack_84;
  int ***pppiStack_80;
  undefined4 uStack_7c;
  void *in_stack_ffffff88;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  uint uStack_60;
  undefined *puStack_5c;
  undefined *puStack_58;
  UnityEngine_Object *pUStack_50;
  int **ppiStack_4c;
  undefined4 uStack_48;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c1c4 == '\0') {
    uVar13 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar13;
    cRam0141c1c4 = '\x01';
  }
  puVar1 = PTR_DAT_0127c7fc;
  iVar28 = 0;
  uVar33 = 1 << (layer & 0x1fU);
  while( true ) {
    iVar14 = *(int *)puVar1;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar14 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&iStack_28,0x14);
    iVar14 = (*(code *)*puStack_24)(iStack_28);
    if (iVar14 <= iVar28) {
      return (UICamera *)0x0;
    }
    iVar14 = *(int *)puVar1;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar14 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&iStack_28,0x1f);
    uVar39 = (*(code *)*puStack_24)(iStack_28,iVar28);
    pUVar19 = (UICamera *)uVar39;
    if (pUVar19 == (UICamera *)0x0) break;
    pUVar15 = get_cachedCamera(pUVar19,(void *)((ulonglong)uVar39 >> 0x20));
    bVar12 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar12) {
      if (pUVar15 == (UnityEngine_Camera *)0x0) break;
      uVar16 = UnityEngine.Camera::get_cullingMask(pUVar15,(void *)0x0);
      if ((uVar16 & uVar33) != 0) {
        return pUVar19;
      }
    }
    iVar28 = iVar28 + 1;
  }
  func_0x00e899f0();
  uStack_2c = 0x4aa29;
  puVar29 = (undefined *)0x141c1dc;
  piStack_30 = (int *)(auStack_70 + 0x68);
  if (cRam0141c1dc == '\0') {
    uVar13 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar13;
    cRam0141c1dc = '\x01';
  }
  bVar12 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if ((UICamera *)(uint)bVar12 != (UICamera *)0x1) {
    return (UICamera *)(uint)bVar12;
  }
  if (x != (UnityEngine_Object *)0x0) {
    UnityEngine.GameObject::SendMessage
              ((UnityEngine_GameObject *)x,(System_String *)methodName,value,1,(void *)0x0);
    puVar29 = PTR_DAT_0127c7fc;
    iVar28 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar28 = *(int *)puVar29;
    }
    bVar12 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar28 + 0x50) + 0x50),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if ((UICamera *)(uint)bVar12 != (UICamera *)0x1) {
      return (UICamera *)(uint)bVar12;
    }
    iVar28 = *(int *)puVar29;
    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar28 = *(int *)puVar29;
    }
    bVar12 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar28 + 0x50) + 0x50),x,
                        (void *)0x0);
    if ((UICamera *)(uint)bVar12 != (UICamera *)0x1) {
      return (UICamera *)(uint)bVar12;
    }
    iVar28 = *(int *)puVar29;
    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar28 = *(int *)puVar29;
    }
    pUVar17 = *(UnityEngine_GameObject **)(*(int *)(iVar28 + 0x50) + 0x50);
    if (pUVar17 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SendMessage(pUVar17,(System_String *)methodName,value,1,(void *)0x0);
      return extraout_r0;
    }
  }
  func_0x00e899f0();
  uStack_48 = 0x4ab15;
  puStack_5c = puVar1;
  pvVar30 = (void *)0x141c1d8;
  uStack_60 = uVar33;
  puStack_58 = puVar29;
  pUStack_50 = x;
  ppiStack_4c = &piStack_30;
  if (cRam0141c1d8 == '\0') {
    uVar13 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar13;
    uVar13 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar13;
    uVar13 = func_0x00e8e7f8(0xa0);
    *(undefined4 *)PTR_DAT_0127cb54 = uVar13;
    uVar13 = func_0x00e8f1d0(0x72);
    *(undefined4 *)PTR_DAT_0127c8c8 = uVar13;
    cRam0141c1d8 = '\x01';
  }
  bVar12 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  hit = (UnityEngine_RaycastHit *)PTR_DAT_0127c7fc;
  if ((UICamera *)(uint)bVar12 != (UICamera *)0x1) {
    return (UICamera *)(uint)bVar12;
  }
  iVar28 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar28 = *(int *)hit;
  }
  pUVar19 = methodName;
  if (*(int *)(*(int *)(iVar28 + 0x50) + 0x5c) != 0) {
    func_0x00e97d5c(&uStack_6c,0x14);
    pUVar18 = (UICamera *)(*(code *)*puStack_68)(uStack_6c);
    pUVar19 = pUVar18;
    if (0 < (int)pUVar18) {
      do {
        iVar28 = *(int *)hit;
        if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar28 = *(int *)hit;
        }
        if (*(int *)(*(int *)(iVar28 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
        pUVar19 = (UICamera *)&pUVar19[-1].mIsEditor;
        func_0x00e97d5c(&uStack_6c,0x1f);
        pvVar30 = (void *)(*(code *)*puStack_68)(uStack_6c,pUVar19);
        if ((pvVar30 == (void *)0x0) ||
           (bVar12 = UnityEngine.Object::op_Equality
                               ((void *)0x0,*(UnityEngine_Object **)((int)pvVar30 + 8),
                                (UnityEngine_Object *)0x0,(void *)0x0), bVar12)) {
          iVar28 = *(int *)hit;
          if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar28 = *(int *)hit;
          }
          if (*(int *)(*(int *)(iVar28 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
          func_0x00e97d5c(&uStack_6c,0x1e);
          pUVar18 = (UICamera *)(*(code *)*puStack_68)(uStack_6c,pUVar19);
        }
        else {
          bVar12 = UnityEngine.Object::op_Equality
                             ((void *)0x0,*(UnityEngine_Object **)((int)pvVar30 + 8),
                              (UnityEngine_Object *)x_00,(void *)0x0);
          pUVar18 = (UICamera *)(uint)bVar12;
          if (pUVar18 == (UICamera *)0x1) {
            if (extraout_r2 == (UnityEngine_Camera *)0x1) {
              pUVar19 = (UICamera *)(*(int *)((int)pvVar30 + 0xc) + 1);
              *(UICamera **)((int)pvVar30 + 0xc) = pUVar19;
              return pUVar19;
            }
            pUVar18 = (UICamera *)(*(int *)((int)pvVar30 + 0xc) + -1);
            *(UICamera **)((int)pvVar30 + 0xc) = pUVar18;
            if (0 < (int)pUVar18) {
              return pUVar18;
            }
            iVar28 = *(int *)hit;
            if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar28 = *(int *)hit;
            }
            if (*(int *)(*(int *)(iVar28 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
            func_0x00e97d5c(&uStack_6c,0x1a);
            (*(code *)*puStack_68)(uStack_6c,pvVar30);
            auStack_70[0] = 0;
            puVar25 = auStack_70;
            uVar13 = *(undefined4 *)PTR_DAT_0127c1e8;
            goto LAB_0004acde;
          }
        }
      } while (0 < (int)pUVar19);
    }
    if (extraout_r2 != (UnityEngine_Camera *)0x1) {
      return pUVar18;
    }
    pvVar30 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb54);
    System.Object::_ctor(pvVar30,(void *)0x0);
    if (pvVar30 != (void *)0x0) {
      *(UICamera **)((int)pvVar30 + 8) = x_00;
      *(undefined4 *)((int)pvVar30 + 0xc) = 1;
      iVar28 = *(int *)hit;
      if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar28 = *(int *)hit;
      }
      if (*(int *)(*(int *)(iVar28 + 0x50) + 0x5c) != 0) {
        func_0x00e97d5c(&uStack_6c,0x16);
        (*(code *)*puStack_68)(uStack_6c,pvVar30);
        auStack_74[0] = 1;
        puVar25 = auStack_74;
        uVar13 = *(undefined4 *)PTR_DAT_0127c1e8;
LAB_0004acde:
        pvVar30 = (void *)func_0x00e91990(uVar13,puVar25);
        Notify(pvVar30,(UnityEngine_GameObject *)x_00,*(System_String **)PTR_DAT_0127c8c8,pvVar30,
               in_stack_ffffff88);
        return extraout_r0_00;
      }
    }
  }
LAB_0004ad5c:
  func_0x00e899f0();
  uStack_7c = 0x4ad61;
  puStack_84 = (undefined *)hit;
  pUVar18 = (UICamera *)0x141c1ac;
  pUStack_90 = x_00;
  pvStack_8c = pvVar30;
  pUStack_88 = pUVar19;
  pppiStack_80 = &ppiStack_4c;
  if (cRam0141c1ac == '\x01') {
    iVar28 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar28 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar28;
    cRam0141c1ac = '\x01';
  }
  if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar28 = *(int *)PTR_DAT_0127c7fc;
  }
  pUVar15 = extraout_r2;
  pUVar19 = x_00;
  if (*(int *)(*(int *)(iVar28 + 0x50) + 0x74) != 0) {
    func_0x00e97d5c(&uStack_9c,10);
    pUVar18 = (UICamera *)(*(code *)*puStack_98)(uStack_9c);
    pUVar19 = (UICamera *)PTR_DAT_0127c7fc;
    hit = (UnityEngine_RaycastHit *)0x0;
    pUVar15 = (UnityEngine_Camera *)&UNK_0000ffff;
    while( true ) {
      iVar28 = *(int *)pUVar19;
      if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar28 = *(int *)pUVar19;
      }
      iVar14 = *(int *)(iVar28 + 0x50);
      iVar31 = *(int *)(iVar14 + 100);
      if (iVar31 == 0) goto LAB_0004ae9e;
      if (*(int *)(iVar31 + 0xc) <= (int)hit) break;
      if (((*(ushort *)(iVar28 + 0xac) & 0x100) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar31 = *(int *)(*(int *)(*(int *)pUVar19 + 0x50) + 100);
      }
      if (iVar31 == 0) goto LAB_0004ae9e;
      if (*(UnityEngine_RaycastHit **)(iVar31 + 0xc) <= hit) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar28 = *(int *)(iVar31 + (int)hit * 4 + 0x10);
      if (iVar28 == 0) goto LAB_0004ae9e;
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(iVar28 + 0x28),
                          (UnityEngine_Object *)0x0,(void *)0x0);
      hit = (UnityEngine_RaycastHit *)((int)&(hit->m_Point).x + 1);
      if (bVar12) {
        pUVar18 = (UICamera *)((int)&pUVar18->klass + 1);
      }
    }
    if (((*(ushort *)(iVar28 + 0xac) & 0x100) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)(*(int *)pUVar19 + 0x50);
    }
    if (*(int *)(iVar14 + 0x6c) != 0) {
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar14 + 0x6c) + 0x28),
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar12) {
        pUVar18 = (UICamera *)((int)&pUVar18->klass + 1);
      }
      return pUVar18;
    }
  }
LAB_0004ae9e:
  func_0x00e899f0();
  uStack_a0 = 0x4aea3;
  pUStack_a8 = pUVar18;
  ppppiStack_a4 = &pppiStack_80;
  if (cRam0141c1b0 == '\x01') {
    iVar28 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar28 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar28;
    cRam0141c1b0 = '\x01';
  }
  if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar28 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar28 + 0x50) + 0x5c) != 0) {
    func_0x00e97d5c(&uStack_b0,0x17);
    pUVar19 = (UICamera *)(*(code *)*puStack_ac)(uStack_b0);
    return pUVar19;
  }
  func_0x00e899f0();
  uStack_b4 = 0x4af21;
  uStack_bc = 0x141c1b0;
  pppppiStack_b8 = &ppppiStack_a4;
  if (cRam0141c1b4 == '\x01') {
    iVar28 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar28 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar28;
    cRam0141c1b4 = '\x01';
  }
  uVar40 = (ulonglong)CONCAT14(*(byte *)(iVar28 + 0xad),iVar28);
  if (((*(byte *)(iVar28 + 0xad) & 1) != 0) &&
     (uVar40 = CONCAT44(*(int *)(iVar28 + 0x60),iVar28), *(int *)(iVar28 + 0x60) == 0)) {
    uVar40 = func_0x00e97f1c();
  }
  pUVar18 = get_eventHandler((void *)uVar40,(void *)(uVar40 >> 0x20));
  bVar12 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar18,(UnityEngine_Object *)0x0,
                      (void *)0x0);
  if (!bVar12) {
    return (UICamera *)0x0;
  }
  if (pUVar18 != (UICamera *)0x0) {
    bVar12 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)pUVar18->mCam,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar12) {
      pUVar19 = (UICamera *)
                UnityEngine.Component::get_camera((UnityEngine_Component *)pUVar18,(void *)0x0);
      pUVar18->mCam = (UnityEngine_Camera *)pUVar19;
      return pUVar19;
    }
    return (UICamera *)pUVar18->mCam;
  }
  func_0x00e899f0();
  uStack_c0 = 0x4af9d;
  ppppppiStack_c4 = &pppppiStack_b8;
  if ((((__this_05 != (UICamera *)0x0) &&
       (pUVar20 = get_cachedCamera(__this_05,__this_05), pUVar20 != (UnityEngine_Camera *)0x0)) &&
      (UnityEngine.Camera::get_depth(pUVar20,(void *)0x0), hit = extraout_r0_01,
      __this_06 != (UICamera *)0x0)) &&
     (pUVar20 = get_cachedCamera(__this_06,method_00), pUVar20 != (UnityEngine_Camera *)0x0)) {
    UnityEngine.Camera::get_depth(pUVar20,(void *)0x0);
    if ((float)extraout_r0_01 < extraout_r0_02) {
      return (UICamera *)0x1;
    }
    pUVar20 = get_cachedCamera(__this_05,method_01);
    if (pUVar20 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::get_depth(pUVar20,(void *)0x0);
      pUVar20 = get_cachedCamera(__this_06,method_02);
      hit = extraout_r0_03;
      if (pUVar20 != (UnityEngine_Camera *)0x0) {
        UnityEngine.Camera::get_depth(pUVar20,(void *)0x0);
        if (extraout_r0_04 < (float)extraout_r0_03) {
          return (UICamera *)0xffffffff;
        }
        return (UICamera *)0x0;
      }
    }
  }
  func_0x00e899f0();
  uStack_dc = 0x4b027;
  pppppppuVar41 = &ppppppiStack_e0;
  ppppppiStack_e0 = (int ******)&ppppppiStack_c4;
  if (cRam0141c1bc == '\0') {
    uVar13 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar13;
    uVar13 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar13;
    uVar13 = func_0x00e8e7f8(0xa7);
    *(undefined4 *)PTR_DAT_0127ca60 = uVar13;
    uVar13 = func_0x00e8e864(0xd7);
    *(undefined4 *)PTR_DAT_0127ccd4 = uVar13;
    uVar13 = func_0x00e8e864(0x800000d8);
    *(undefined4 *)PTR_DAT_0127ca4c = uVar13;
    uVar13 = func_0x00e8e864(0x800000d9);
    *(undefined4 *)PTR_DAT_0127c990 = uVar13;
    cRam0141c1bc = '\x01';
  }
  puVar5 = PTR_DAT_0127ccd4;
  puVar4 = PTR_DAT_0127ca60;
  puVar3 = PTR_DAT_0127ca4c;
  puVar2 = PTR_DAT_0127c990;
  puVar29 = PTR_DAT_0127c7fc;
  puVar1 = PTR_DAT_0127c7d4;
  pUVar20 = (UnityEngine_Camera *)(auStack_11c + 0xc);
  iVar28 = 0;
  while( true ) {
    iVar14 = *(int *)puVar29;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar29;
    }
    pUVar21 = pUVar20;
    if (*(int *)(*(int *)(iVar14 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(pUVar20,0x14);
    iVar14 = (*(code *)*puStack_10c)(auStack_11c._12_4_);
    if (iVar14 <= iVar28) {
      return (UICamera *)0x0;
    }
    iVar14 = *(int *)puVar29;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar29;
    }
    if (*(int *)(*(int *)(iVar14 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(pUVar20,0x1f);
    pUVar19 = (UICamera *)(*(code *)*puStack_10c)(auStack_11c._12_4_,iVar28);
    UVar34.y = (float)(int)extraout_var;
    UVar34.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    UVar34.x = extraout_s0;
    pUVar15 = pUVar20;
    if (pUVar19 == (UICamera *)0x0) break;
    bVar12 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar19,(void *)0x0);
    if (bVar12) {
      pUVar17 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar19,(void *)0x0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        UVar34.x = (float)func_0x00e97f1c();
        UVar34.y = (float)(int)extraout_var_00;
        UVar34.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      bVar12 = NGUITools::GetActive((void *)0x0,pUVar17,(void *)0x0);
      if (bVar12) {
        pUVar21 = get_cachedCamera(pUVar19,method_04);
        iVar14 = *(int *)puVar29;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          UVar34.x = (float)func_0x00e97f1c();
          UVar34.y = (float)(int)extraout_var_01;
          UVar34.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          iVar14 = *(int *)puVar29;
        }
        *(UnityEngine_Camera **)(*(int *)(iVar14 + 0x50) + 0x40) = pUVar21;
        pvVar30 = *(void **)(*(int *)(*(int *)puVar29 + 0x50) + 0x40);
        if (pvVar30 == (void *)0x0) break;
        UVar34 = UnityEngine.Camera::ScreenToViewportPoint
                           ((UnityEngine_Camera *)auStack_11c,UVar34,pvVar30);
        position._4_8_ = UVar34._4_8_;
        if ((((0.0 <= (float)auStack_11c._0_4_) && ((float)auStack_11c._0_4_ <= 1.0)) &&
            (position.x = (float)auStack_11c._4_4_, 0.0 <= (float)auStack_11c._4_4_)) &&
           ((float)auStack_11c._4_4_ <= 1.0)) {
          iVar14 = *(int *)puVar29;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            position.x = (float)func_0x00e97f1c();
            position.y = (float)(int)extraout_var_02;
            position.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
            iVar14 = *(int *)puVar29;
          }
          pUVar26 = *(UnityEngine_Camera **)(*(int *)(iVar14 + 0x50) + 0x40);
          if (pUVar26 == (UnityEngine_Camera *)0x0) break;
          UnityEngine.Camera::ScreenPointToRay(&UStack_134,pUVar26,position,method_03);
          fVar11 = UStack_134.m_Direction.z;
          fVar10 = UStack_134.m_Direction.y;
          fVar9 = UStack_134.m_Direction.x;
          fVar8 = UStack_134.m_Origin.z;
          fVar7 = UStack_134.m_Origin.y;
          fVar6 = UStack_134.m_Origin.x;
          pUVar26 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar29 + 0x50) + 0x40);
          if (pUVar26 == (UnityEngine_Camera *)0x0) break;
          hit = (UnityEngine_RaycastHit *)UnityEngine.Camera::get_cullingMask(pUVar26,(void *)0x0);
          pUVar21 = (UnityEngine_Camera *)
                    UnityEngine.LayerMask::op_Implicit
                              ((void *)0x0,
                               (UnityEngine_LayerMask)(pUVar19->eventReceiverMask).m_Mask,
                               (void *)0x0);
          distance = pUVar19->rangeDistance;
          if (distance <= 0.0) {
            iVar14 = *(int *)puVar29;
            if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar14 = *(int *)puVar29;
            }
            pUVar26 = *(UnityEngine_Camera **)(*(int *)(iVar14 + 0x50) + 0x40);
            if (pUVar26 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_farClipPlane(pUVar26,(void *)0x0);
            pUVar26 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar29 + 0x50) + 0x40);
            if (pUVar26 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_nearClipPlane(pUVar26,(void *)0x0);
            uVar39 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                    CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
            distance = (float)uVar39;
          }
          if (pUVar19->clipRaycasts == false) {
            ray.m_Direction.y = fVar10;
            ray.m_Direction.x = fVar9;
            ray.m_Direction.z = fVar11;
            ray.m_Origin.y = fVar7;
            ray.m_Origin.x = fVar6;
            ray.m_Origin.z = fVar8;
            bVar12 = UnityEngine.Physics::Raycast
                               ((void *)0x0,ray,(UnityEngine_RaycastHit *)unaff_d8,distance,
                                (int)distance,(void *)((uint)pUVar21 & (uint)hit));
            if (bVar12) {
              return (UICamera *)0x1;
            }
          }
          else {
            ray_00.m_Direction.y = fVar10;
            ray_00.m_Direction.x = fVar9;
            ray_00.m_Direction.z = fVar11;
            ray_00.m_Origin.y = fVar7;
            ray_00.m_Origin.x = fVar6;
            ray_00.m_Origin.z = fVar8;
            pUVar18 = UnityEngine.Physics::RaycastAll
                                ((void *)0x0,ray_00,distance,(int)distance,
                                 (void *)((uint)pUVar21 & (uint)hit));
            pUVar21 = (UnityEngine_Camera *)0x0;
            if (pUVar18 == (UICamera *)0x0) break;
            pvVar30 = (pUVar18->m_UnityRuntimeReferenceData).cachedPtr;
            if ((int)pvVar30 < 2) {
              if (pvVar30 == (void *)0x1) {
                pvVar22 = *(void **)puVar29;
                pvVar30 = extraout_r2_00;
                if (((*(byte *)((int)pvVar22 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar22 + 0x60) == 0)) {
                  pvVar22 = (void *)func_0x00e97f1c();
                  pvVar30 = extraout_r2_01;
                }
                hit = (UnityEngine_RaycastHit *)&pUVar18->debug;
                bVar12 = IsVisible(pvVar22,hit,pvVar30);
                puVar42 = (undefined8 *)unaff_d8;
                if (bVar12) {
                  if ((pUVar18->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
LAB_0004b4c6:
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
LAB_0004b4ce:
                  uVar39 = *(undefined8 *)&(hit->m_Point).z;
                  uVar35 = *(undefined8 *)&hit->m_Distance;
                  uVar36 = *(undefined8 *)&(hit->m_UV).y;
                  uVar37 = *(undefined8 *)&(hit->m_Normal).y;
                  uVar38 = *(undefined8 *)&hit->m_FaceID;
                  *puVar42 = *(undefined8 *)&hit->m_Point;
                  puVar42[1] = uVar39;
                  *(undefined8 *)((int)puVar42 + 0x1c) = uVar35;
                  *(undefined8 *)((int)puVar42 + 0x24) = uVar36;
                  puVar42[2] = uVar37;
                  puVar42[3] = uVar38;
                  return (UICamera *)0x1;
                }
              }
            }
            else {
              iVar14 = *(int *)puVar29;
              if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar14 = *(int *)puVar29;
              }
              if (*(int *)(*(int *)(iVar14 + 0x50) + 0x80) == 0) {
                hit = *(UnityEngine_RaycastHit **)puVar5;
                pvVar30 = (void *)func_0x00e919f4(*(undefined4 *)puVar4);
                System.Comparison<RaycastHit>::_ctor(pvVar30,(void *)0x0,hit,*(void **)puVar3);
                iVar14 = *(int *)puVar29;
                if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar14 = *(int *)puVar29;
                }
                *(void **)(*(int *)(iVar14 + 0x50) + 0x80) = pvVar30;
                iVar14 = *(int *)puVar29;
              }
              if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar14 = *(int *)puVar29;
              }
              System.Array::Sort<RaycastHit>
                        ((void *)0x0,pUVar18,*(void **)(*(int *)(iVar14 + 0x50) + 0x80),
                         *(void **)puVar2);
              pvVar30 = (pUVar18->m_UnityRuntimeReferenceData).cachedPtr;
              pUVar19 = pUVar18;
              if (0 < (int)pvVar30) {
                hit = (UnityEngine_RaycastHit *)&pUVar18->debug;
                pvVar32 = (void *)0x0;
                pvVar22 = extraout_r2_02;
                do {
                  if ((pUVar18->m_UnityRuntimeReferenceData).cachedPtr <= pvVar32) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar22 = extraout_r2_03;
                  }
                  __this_03 = *(void **)puVar29;
                  if (((*(byte *)((int)__this_03 + 0xad) & 1) != 0) &&
                     (*(int *)((int)__this_03 + 0x60) == 0)) {
                    __this_03 = (void *)func_0x00e97f1c();
                    pvVar22 = extraout_r2_04;
                  }
                  bVar12 = IsVisible(__this_03,hit,pvVar22);
                  puVar42 = (undefined8 *)unaff_d8;
                  if (bVar12) {
                    if ((pUVar18->m_UnityRuntimeReferenceData).cachedPtr <= pvVar32)
                    goto LAB_0004b4c6;
                    goto LAB_0004b4ce;
                  }
                  pvVar32 = (void *)((int)pvVar32 + 1);
                  hit = hit + 1;
                  pvVar22 = extraout_r2_05;
                } while ((int)pvVar32 < (int)pvVar30);
              }
            }
          }
        }
      }
    }
    iVar28 = iVar28 + 1;
  }
  func_0x00e899f0();
  method_05 = IsVisible + 1;
  puVar25 = auStack_16e + -0x22;
  uVar13 = 0x141c1c0;
  uVar23 = extraout_r2_06;
  uVar27 = extraout_r3;
  if (cRam0141c1c0 == '\0') {
    uVar23 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar23;
    uVar23 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar23;
    cRam0141c1c0 = '\x01';
    uVar23 = extraout_r2_07;
    uVar27 = extraout_r3_00;
  }
  __this_00.m_Normal.z = (float)in_stack_fffffe5c;
  __this_00.m_Normal.y = (float)in_stack_fffffe58;
  __this_00.m_FaceID = (int)in_stack_fffffe60;
  __this_00.m_Distance = (float)(int)((ulonglong)in_stack_fffffe60 >> 0x20);
  __this_00.m_UV.x = (float)iVar28;
  __this_00.m_UV.y = (float)pUVar21;
  __this_00.m_Collider = (UnityEngine_Collider *)pppppppuVar41;
  __this_00.m_Point.y = 0.0;
  __this_00.m_Point.x = (float)extraout_r1;
  __this_00.m_Normal.x = (float)uVar27;
  __this_00.m_Point.z = (float)uVar23;
  __this_04 = UnityEngine.RaycastHit::get_collider(__this_00,method_05);
  if (__this_04 != (UnityEngine_Collider *)0x0) {
    pUVar17 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_04,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar24 = (UIPanel *)
              NGUITools::FindInParents<UIInput>((void *)0x0,pUVar17,*(void **)PTR_DAT_0127c7c8);
    bVar12 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)pUVar24,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar12) {
      return (UICamera *)0x1;
    }
    __this_01.m_Normal.z = (float)in_stack_fffffe5c;
    __this_01.m_Normal.y = (float)in_stack_fffffe58;
    __this_01.m_FaceID = (int)in_stack_fffffe60;
    __this_01.m_Distance = (float)(int)((ulonglong)in_stack_fffffe60 >> 0x20);
    __this_01.m_UV.x = (float)iVar28;
    __this_01.m_UV.y = (float)pUVar21;
    __this_01.m_Collider = (UnityEngine_Collider *)pppppppuVar41;
    __this_01.m_Point.y = (float)extraout_r1;
    __this_01.m_Point.x = (float)(auStackY_258 + 0xb4);
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
    UVar34 = UnityEngine.RaycastHit::get_point(__this_01,method_05);
    uVar13 = 0;
    if (pUVar24 != (UIPanel *)0x0) {
      bVar12 = UIPanel::IsVisible(pUVar24,UVar34,in_stack_fffffe5c);
      return (UICamera *)(uint)bVar12;
    }
  }
  uVar39 = func_0x00e899f0();
  pvVar30 = (void *)((ulonglong)uVar39 >> 0x20);
  pUVar24 = (UIPanel *)uVar39;
  uVar23 = 0x4b5d7;
  v.y = (float)(int)extraout_var_03;
  v.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  v.x = 0.001;
  if (0.001 <= pUVar24->mAlpha) {
    if (pUVar24->mClipping == 0) {
      return (UICamera *)0x1;
    }
    uVar33 = extraout_r1;
    UIPanel::UpdateTransformMatrix(pUVar24,pvVar30);
    __this_02.m11 = 0.0;
    __this_02.m01 = (float)extraout_r3_02;
    __this_02.m21 = in_stack_fffffe30;
    __this_02.m31 = in_stack_fffffe34;
    __this_02.m02 = (float)in_stack_fffffe38;
    __this_02.m12 = (float)pUVar15;
    __this_02.m22 = (float)pUVar19;
    __this_02.m32 = (float)uVar33;
    __this_02.m03 = (float)uVar13;
    __this_02.m13 = (float)hit;
    __this_02.m23 = (float)puVar25;
    __this_02.m33 = (float)uVar23;
    __this_02.m10 = (float)&pUVar24->mWorldToLocal;
    __this_02.m00 = (float)(auStackY_258 + 0x88);
    __this_02.m30 = (float)extraout_r2_08;
    __this_02.m20 = (float)pvVar30;
    UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_02,v,in_stack_fffffe58);
    if (in_stack_fffffe30 < (pUVar24->mMin).x) {
      return (UICamera *)0x0;
    }
    if ((pUVar24->mMin).y <= in_stack_fffffe34) {
      if ((pUVar24->mMax).x < in_stack_fffffe30) {
        return (UICamera *)0x0;
      }
      if (in_stack_fffffe34 <= (pUVar24->mMax).y) {
        return (UICamera *)0x1;
      }
      return (UICamera *)0x0;
    }
  }
  return (UICamera *)0x0;
}



// void UICamera__Notify (Il2CppObject* __this, UnityEngine_GameObject_o* go, System_String_o* funcName, Il2CppObject* obj, const MethodInfo* method);
// RVA 0x46a28

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::Notify(void *__this,UnityEngine_GameObject *go,System_String *funcName,void *obj,
                     void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Matrix4x4 __this_02;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  bool bVar13;
  undefined4 uVar14;
  int iVar15;
  UnityEngine_GameObject *pUVar16;
  int iVar17;
  UICamera *pUVar18;
  UnityEngine_Camera *pUVar19;
  UnityEngine_RaycastHit *extraout_r0;
  float extraout_r0_00;
  UnityEngine_RaycastHit *extraout_r0_01;
  UICamera *__this_03;
  UnityEngine_Camera *pUVar20;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *pvVar21;
  void *__this_04;
  undefined4 uVar22;
  UnityEngine_Collider *__this_05;
  UIPanel *pUVar23;
  UICamera *x;
  undefined1 *puVar24;
  int iVar25;
  UICamera *__this_06;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  UnityEngine_Camera *pUVar26;
  uint extraout_r1;
  UnityEngine_Camera *extraout_r2;
  UICamera *__this_07;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar27;
  uint extraout_r3_01;
  uint extraout_r3_02;
  void *pvVar28;
  int iVar29;
  void *pvVar30;
  UnityEngine_RaycastHit *hit;
  UnityEngine_Camera *pUVar31;
  float extraout_s0;
  float distance;
  undefined8 uVar32;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar33;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 v;
  undefined8 unaff_d8;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  ulonglong uVar38;
  undefined1 auStackY_230 [128];
  float in_stack_fffffe58;
  float in_stack_fffffe5c;
  undefined4 in_stack_fffffe60;
  uint uVar39;
  void *in_stack_fffffe80;
  void *in_stack_fffffe84;
  undefined8 in_stack_fffffe88;
  int ******ppppppiVar40;
  code *method_05;
  undefined1 auStack_146 [58];
  UnityEngine_Ray UStack_10c;
  undefined1 auStack_f4 [16];
  undefined4 *puStack_e4;
  int ******ppppppiStack_b8;
  undefined4 uStack_b4;
  undefined8 *puVar41;
  int *****pppppiStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int ****ppppiStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  int iStack_80;
  int ***pppiStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  UICamera *pUStack_68;
  void *pvStack_64;
  System_String *pSStack_60;
  undefined *puStack_5c;
  int **ppiStack_58;
  undefined4 uStack_54;
  void *in_stack_ffffffb0;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 *puStack_40;
  void *pvStack_3c;
  int *piStack_24;
  int iStack_20;
  
  if (cRam0141c1dc == '\0') {
    uVar14 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar14;
    cRam0141c1dc = '\x01';
  }
  bVar13 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar13) {
    return;
  }
  if (go != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SendMessage(go,funcName,obj,1,(void *)0x0);
    puVar1 = PTR_DAT_0127c7fc;
    iVar15 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar1;
    }
    bVar13 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar15 + 0x50) + 0x50),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar13) {
      return;
    }
    iVar15 = *(int *)puVar1;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar1;
    }
    bVar13 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar15 + 0x50) + 0x50),
                        (UnityEngine_Object *)go,(void *)0x0);
    if (!bVar13) {
      return;
    }
    iVar15 = *(int *)puVar1;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar1;
    }
    pUVar16 = *(UnityEngine_GameObject **)(*(int *)(iVar15 + 0x50) + 0x50);
    if (pUVar16 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SendMessage(pUVar16,funcName,obj,1,(void *)0x0);
      return;
    }
  }
  func_0x00e899f0();
  iStack_20 = 0x4ab15;
  pvVar28 = (void *)0x141c1d8;
  pvStack_3c = obj;
  piStack_24 = (int *)(auStack_48 + 0x40);
  if (cRam0141c1d8 == '\0') {
    uVar14 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar14;
    uVar14 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar14;
    uVar14 = func_0x00e8e7f8(0xa0);
    *(undefined4 *)PTR_DAT_0127cb54 = uVar14;
    uVar14 = func_0x00e8f1d0(0x72);
    *(undefined4 *)PTR_DAT_0127c8c8 = uVar14;
    cRam0141c1d8 = '\x01';
  }
  bVar13 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  hit = (UnityEngine_RaycastHit *)PTR_DAT_0127c7fc;
  if (!bVar13) {
    return;
  }
  iVar15 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar15 = *(int *)hit;
  }
  if (*(int *)(*(int *)(iVar15 + 0x50) + 0x5c) != 0) {
    func_0x00e97d5c(&uStack_44,0x14);
    funcName = (System_String *)(*(code *)*puStack_40)(uStack_44);
    if (0 < (int)funcName) {
      do {
        iVar15 = *(int *)hit;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)hit;
        }
        if (*(int *)(*(int *)(iVar15 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
        funcName = (System_String *)((int)&funcName[-1].start_char + 1);
        func_0x00e97d5c(&uStack_44,0x1f);
        pvVar28 = (void *)(*(code *)*puStack_40)(uStack_44,funcName);
        if ((pvVar28 == (void *)0x0) ||
           (bVar13 = UnityEngine.Object::op_Equality
                               ((void *)0x0,*(UnityEngine_Object **)((int)pvVar28 + 8),
                                (UnityEngine_Object *)0x0,(void *)0x0), bVar13)) {
          iVar15 = *(int *)hit;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)hit;
          }
          if (*(int *)(*(int *)(iVar15 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
          func_0x00e97d5c(&uStack_44,0x1e);
          (*(code *)*puStack_40)(uStack_44,funcName);
        }
        else {
          bVar13 = UnityEngine.Object::op_Equality
                             ((void *)0x0,*(UnityEngine_Object **)((int)pvVar28 + 8),
                              (UnityEngine_Object *)x,(void *)0x0);
          if (bVar13) {
            if (extraout_r2 == (UnityEngine_Camera *)0x1) {
              *(int *)((int)pvVar28 + 0xc) = *(int *)((int)pvVar28 + 0xc) + 1;
              return;
            }
            iVar15 = *(int *)((int)pvVar28 + 0xc) + -1;
            *(int *)((int)pvVar28 + 0xc) = iVar15;
            if (0 < iVar15) {
              return;
            }
            iVar15 = *(int *)hit;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)hit;
            }
            if (*(int *)(*(int *)(iVar15 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
            func_0x00e97d5c(&uStack_44,0x1a);
            (*(code *)*puStack_40)(uStack_44,pvVar28);
            auStack_48[0] = 0;
            puVar24 = auStack_48;
            uVar14 = *(undefined4 *)PTR_DAT_0127c1e8;
            goto LAB_0004acde;
          }
        }
      } while (0 < (int)funcName);
    }
    if (extraout_r2 != (UnityEngine_Camera *)0x1) {
      return;
    }
    pvVar28 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb54);
    System.Object::_ctor(pvVar28,(void *)0x0);
    if (pvVar28 != (void *)0x0) {
      *(UICamera **)((int)pvVar28 + 8) = x;
      *(undefined4 *)((int)pvVar28 + 0xc) = 1;
      iVar15 = *(int *)hit;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)hit;
      }
      if (*(int *)(*(int *)(iVar15 + 0x50) + 0x5c) != 0) {
        func_0x00e97d5c(&uStack_44,0x16);
        (*(code *)*puStack_40)(uStack_44,pvVar28);
        auStack_4c[0] = 1;
        puVar24 = auStack_4c;
        uVar14 = *(undefined4 *)PTR_DAT_0127c1e8;
LAB_0004acde:
        pvVar28 = (void *)func_0x00e91990(uVar14,puVar24);
        Notify(pvVar28,(UnityEngine_GameObject *)x,*(System_String **)PTR_DAT_0127c8c8,pvVar28,
               in_stack_ffffffb0);
        return;
      }
    }
  }
LAB_0004ad5c:
  func_0x00e899f0();
  uStack_54 = 0x4ad61;
  puStack_5c = (undefined *)hit;
  iVar15 = 0x141c1ac;
  pUStack_68 = x;
  pvStack_64 = pvVar28;
  pSStack_60 = funcName;
  ppiStack_58 = &piStack_24;
  if (cRam0141c1ac == '\x01') {
    iVar17 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar17 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar17;
    cRam0141c1ac = '\x01';
  }
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)PTR_DAT_0127c7fc;
  }
  pUVar31 = extraout_r2;
  __this_03 = x;
  if (*(int *)(*(int *)(iVar17 + 0x50) + 0x74) != 0) {
    func_0x00e97d5c(&uStack_74,10);
    iVar15 = (*(code *)*puStack_70)(uStack_74);
    __this_03 = (UICamera *)PTR_DAT_0127c7fc;
    hit = (UnityEngine_RaycastHit *)0x0;
    pUVar31 = (UnityEngine_Camera *)&UNK_0000ffff;
    while( true ) {
      iVar17 = *(int *)__this_03;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)__this_03;
      }
      iVar25 = *(int *)(iVar17 + 0x50);
      iVar29 = *(int *)(iVar25 + 100);
      if (iVar29 == 0) goto LAB_0004ae9e;
      if (*(int *)(iVar29 + 0xc) <= (int)hit) break;
      if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar29 = *(int *)(*(int *)(*(int *)__this_03 + 0x50) + 100);
      }
      if (iVar29 == 0) goto LAB_0004ae9e;
      if (*(UnityEngine_RaycastHit **)(iVar29 + 0xc) <= hit) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar17 = *(int *)(iVar29 + (int)hit * 4 + 0x10);
      if (iVar17 == 0) goto LAB_0004ae9e;
      bVar13 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(iVar17 + 0x28),
                          (UnityEngine_Object *)0x0,(void *)0x0);
      hit = (UnityEngine_RaycastHit *)((int)&(hit->m_Point).x + 1);
      if (bVar13) {
        iVar15 = iVar15 + 1;
      }
    }
    if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar25 = *(int *)(*(int *)__this_03 + 0x50);
    }
    if (*(int *)(iVar25 + 0x6c) != 0) {
      UnityEngine.Object::op_Inequality
                ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar25 + 0x6c) + 0x28),
                 (UnityEngine_Object *)0x0,(void *)0x0);
      return;
    }
  }
LAB_0004ae9e:
  func_0x00e899f0();
  uStack_78 = 0x4aea3;
  iStack_80 = iVar15;
  pppiStack_7c = &ppiStack_58;
  if (cRam0141c1b0 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar15 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar15;
    cRam0141c1b0 = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar15 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar15 + 0x50) + 0x5c) != 0) {
    func_0x00e97d5c(&uStack_88,0x17);
    (*(code *)*puStack_84)(uStack_88);
    return;
  }
  func_0x00e899f0();
  uStack_8c = 0x4af21;
  uStack_94 = 0x141c1b0;
  ppppiStack_90 = &pppiStack_7c;
  if (cRam0141c1b4 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar15 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar15;
    cRam0141c1b4 = '\x01';
  }
  uVar38 = (ulonglong)CONCAT14(*(byte *)(iVar15 + 0xad),iVar15);
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
     (uVar38 = CONCAT44(*(int *)(iVar15 + 0x60),iVar15), *(int *)(iVar15 + 0x60) == 0)) {
    uVar38 = func_0x00e97f1c();
  }
  pUVar18 = get_eventHandler((void *)uVar38,(void *)(uVar38 >> 0x20));
  bVar13 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar18,(UnityEngine_Object *)0x0,
                      (void *)0x0);
  if (!bVar13) {
    return;
  }
  if (pUVar18 != (UICamera *)0x0) {
    bVar13 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)pUVar18->mCam,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar13) {
      pUVar31 = UnityEngine.Component::get_camera((UnityEngine_Component *)pUVar18,(void *)0x0);
      pUVar18->mCam = pUVar31;
      return;
    }
    return;
  }
  func_0x00e899f0();
  uStack_98 = 0x4af9d;
  pppppiStack_9c = &ppppiStack_90;
  if ((((__this_06 != (UICamera *)0x0) &&
       (pUVar19 = get_cachedCamera(__this_06,__this_06), pUVar19 != (UnityEngine_Camera *)0x0)) &&
      (UnityEngine.Camera::get_depth(pUVar19,(void *)0x0), hit = extraout_r0,
      __this_07 != (UICamera *)0x0)) &&
     (pUVar19 = get_cachedCamera(__this_07,method_00), pUVar19 != (UnityEngine_Camera *)0x0)) {
    UnityEngine.Camera::get_depth(pUVar19,(void *)0x0);
    if ((float)extraout_r0 < extraout_r0_00) {
      return;
    }
    pUVar19 = get_cachedCamera(__this_06,method_01);
    if (pUVar19 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::get_depth(pUVar19,(void *)0x0);
      pUVar19 = get_cachedCamera(__this_07,method_02);
      hit = extraout_r0_01;
      if (pUVar19 != (UnityEngine_Camera *)0x0) {
        UnityEngine.Camera::get_depth(pUVar19,(void *)0x0);
        return;
      }
    }
  }
  func_0x00e899f0();
  uStack_b4 = 0x4b027;
  ppppppiVar40 = (int ******)&ppppppiStack_b8;
  ppppppiStack_b8 = &pppppiStack_9c;
  if (cRam0141c1bc == '\0') {
    uVar14 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar14;
    uVar14 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar14;
    uVar14 = func_0x00e8e7f8(0xa7);
    *(undefined4 *)PTR_DAT_0127ca60 = uVar14;
    uVar14 = func_0x00e8e864(0xd7);
    *(undefined4 *)PTR_DAT_0127ccd4 = uVar14;
    uVar14 = func_0x00e8e864(0x800000d8);
    *(undefined4 *)PTR_DAT_0127ca4c = uVar14;
    uVar14 = func_0x00e8e864(0x800000d9);
    *(undefined4 *)PTR_DAT_0127c990 = uVar14;
    cRam0141c1bc = '\x01';
  }
  puVar6 = PTR_DAT_0127ccd4;
  puVar5 = PTR_DAT_0127ca60;
  puVar4 = PTR_DAT_0127ca4c;
  puVar3 = PTR_DAT_0127c990;
  puVar2 = PTR_DAT_0127c7fc;
  puVar1 = PTR_DAT_0127c7d4;
  pUVar19 = (UnityEngine_Camera *)(auStack_f4 + 0xc);
  iVar15 = 0;
  while( true ) {
    iVar17 = *(int *)puVar2;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = *(int *)puVar2;
    }
    pUVar20 = pUVar19;
    if (*(int *)(*(int *)(iVar17 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(pUVar19,0x14);
    iVar17 = (*(code *)*puStack_e4)(auStack_f4._12_4_);
    if (iVar17 <= iVar15) {
      return;
    }
    iVar17 = *(int *)puVar2;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = *(int *)puVar2;
    }
    if (*(int *)(*(int *)(iVar17 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(pUVar19,0x1f);
    __this_03 = (UICamera *)(*(code *)*puStack_e4)(auStack_f4._12_4_,iVar15);
    UVar33.y = (float)(int)extraout_var;
    UVar33.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    UVar33.x = extraout_s0;
    pUVar31 = pUVar19;
    if (__this_03 == (UICamera *)0x0) break;
    bVar13 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_03,(void *)0x0);
    if (bVar13) {
      pUVar16 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_03,(void *)0x0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        UVar33.x = (float)func_0x00e97f1c();
        UVar33.y = (float)(int)extraout_var_00;
        UVar33.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      bVar13 = NGUITools::GetActive((void *)0x0,pUVar16,(void *)0x0);
      if (bVar13) {
        pUVar20 = get_cachedCamera(__this_03,method_04);
        iVar17 = *(int *)puVar2;
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          UVar33.x = (float)func_0x00e97f1c();
          UVar33.y = (float)(int)extraout_var_01;
          UVar33.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          iVar17 = *(int *)puVar2;
        }
        *(UnityEngine_Camera **)(*(int *)(iVar17 + 0x50) + 0x40) = pUVar20;
        pvVar28 = *(void **)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
        if (pvVar28 == (void *)0x0) break;
        UVar33 = UnityEngine.Camera::ScreenToViewportPoint
                           ((UnityEngine_Camera *)auStack_f4,UVar33,pvVar28);
        position._4_8_ = UVar33._4_8_;
        if ((((0.0 <= (float)auStack_f4._0_4_) && ((float)auStack_f4._0_4_ <= 1.0)) &&
            (position.x = (float)auStack_f4._4_4_, 0.0 <= (float)auStack_f4._4_4_)) &&
           ((float)auStack_f4._4_4_ <= 1.0)) {
          iVar17 = *(int *)puVar2;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            position.x = (float)func_0x00e97f1c();
            position.y = (float)(int)extraout_var_02;
            position.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
            iVar17 = *(int *)puVar2;
          }
          pUVar26 = *(UnityEngine_Camera **)(*(int *)(iVar17 + 0x50) + 0x40);
          if (pUVar26 == (UnityEngine_Camera *)0x0) break;
          UnityEngine.Camera::ScreenPointToRay(&UStack_10c,pUVar26,position,method_03);
          fVar12 = UStack_10c.m_Direction.z;
          fVar11 = UStack_10c.m_Direction.y;
          fVar10 = UStack_10c.m_Direction.x;
          fVar9 = UStack_10c.m_Origin.z;
          fVar8 = UStack_10c.m_Origin.y;
          fVar7 = UStack_10c.m_Origin.x;
          pUVar26 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
          if (pUVar26 == (UnityEngine_Camera *)0x0) break;
          hit = (UnityEngine_RaycastHit *)UnityEngine.Camera::get_cullingMask(pUVar26,(void *)0x0);
          pUVar20 = (UnityEngine_Camera *)
                    UnityEngine.LayerMask::op_Implicit
                              ((void *)0x0,
                               (UnityEngine_LayerMask)(__this_03->eventReceiverMask).m_Mask,
                               (void *)0x0);
          distance = __this_03->rangeDistance;
          if (distance <= 0.0) {
            iVar17 = *(int *)puVar2;
            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar17 = *(int *)puVar2;
            }
            pUVar26 = *(UnityEngine_Camera **)(*(int *)(iVar17 + 0x50) + 0x40);
            if (pUVar26 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_farClipPlane(pUVar26,(void *)0x0);
            pUVar26 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
            if (pUVar26 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_nearClipPlane(pUVar26,(void *)0x0);
            uVar32 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                                    CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
            distance = (float)uVar32;
          }
          if (__this_03->clipRaycasts == false) {
            ray.m_Direction.y = fVar11;
            ray.m_Direction.x = fVar10;
            ray.m_Direction.z = fVar12;
            ray.m_Origin.y = fVar8;
            ray.m_Origin.x = fVar7;
            ray.m_Origin.z = fVar9;
            bVar13 = UnityEngine.Physics::Raycast
                               ((void *)0x0,ray,(UnityEngine_RaycastHit *)unaff_d8,distance,
                                (int)distance,(void *)((uint)pUVar20 & (uint)hit));
            if (bVar13) {
              return;
            }
          }
          else {
            ray_00.m_Direction.y = fVar11;
            ray_00.m_Direction.x = fVar10;
            ray_00.m_Direction.z = fVar12;
            ray_00.m_Origin.y = fVar8;
            ray_00.m_Origin.x = fVar7;
            ray_00.m_Origin.z = fVar9;
            pUVar18 = UnityEngine.Physics::RaycastAll
                                ((void *)0x0,ray_00,distance,(int)distance,
                                 (void *)((uint)pUVar20 & (uint)hit));
            pUVar20 = (UnityEngine_Camera *)0x0;
            if (pUVar18 == (UICamera *)0x0) break;
            pvVar28 = (pUVar18->m_UnityRuntimeReferenceData).cachedPtr;
            if ((int)pvVar28 < 2) {
              if (pvVar28 == (void *)0x1) {
                pvVar21 = *(void **)puVar2;
                pvVar28 = extraout_r2_00;
                if (((*(byte *)((int)pvVar21 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar21 + 0x60) == 0)) {
                  pvVar21 = (void *)func_0x00e97f1c();
                  pvVar28 = extraout_r2_01;
                }
                hit = (UnityEngine_RaycastHit *)&pUVar18->debug;
                bVar13 = IsVisible(pvVar21,hit,pvVar28);
                puVar41 = (undefined8 *)unaff_d8;
                if (bVar13) {
                  if ((pUVar18->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
LAB_0004b4c6:
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
LAB_0004b4ce:
                  uVar32 = *(undefined8 *)&(hit->m_Point).z;
                  uVar34 = *(undefined8 *)&hit->m_Distance;
                  uVar35 = *(undefined8 *)&(hit->m_UV).y;
                  uVar36 = *(undefined8 *)&(hit->m_Normal).y;
                  uVar37 = *(undefined8 *)&hit->m_FaceID;
                  *puVar41 = *(undefined8 *)&hit->m_Point;
                  puVar41[1] = uVar32;
                  *(undefined8 *)((int)puVar41 + 0x1c) = uVar34;
                  *(undefined8 *)((int)puVar41 + 0x24) = uVar35;
                  puVar41[2] = uVar36;
                  puVar41[3] = uVar37;
                  return;
                }
              }
            }
            else {
              iVar17 = *(int *)puVar2;
              if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar17 = *(int *)puVar2;
              }
              if (*(int *)(*(int *)(iVar17 + 0x50) + 0x80) == 0) {
                hit = *(UnityEngine_RaycastHit **)puVar6;
                pvVar28 = (void *)func_0x00e919f4(*(undefined4 *)puVar5);
                System.Comparison<RaycastHit>::_ctor(pvVar28,(void *)0x0,hit,*(void **)puVar4);
                iVar17 = *(int *)puVar2;
                if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar17 = *(int *)puVar2;
                }
                *(void **)(*(int *)(iVar17 + 0x50) + 0x80) = pvVar28;
                iVar17 = *(int *)puVar2;
              }
              if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar17 = *(int *)puVar2;
              }
              System.Array::Sort<RaycastHit>
                        ((void *)0x0,pUVar18,*(void **)(*(int *)(iVar17 + 0x50) + 0x80),
                         *(void **)puVar3);
              pvVar28 = (pUVar18->m_UnityRuntimeReferenceData).cachedPtr;
              __this_03 = pUVar18;
              if (0 < (int)pvVar28) {
                hit = (UnityEngine_RaycastHit *)&pUVar18->debug;
                pvVar30 = (void *)0x0;
                pvVar21 = extraout_r2_02;
                do {
                  if ((pUVar18->m_UnityRuntimeReferenceData).cachedPtr <= pvVar30) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar21 = extraout_r2_03;
                  }
                  __this_04 = *(void **)puVar2;
                  if (((*(byte *)((int)__this_04 + 0xad) & 1) != 0) &&
                     (*(int *)((int)__this_04 + 0x60) == 0)) {
                    __this_04 = (void *)func_0x00e97f1c();
                    pvVar21 = extraout_r2_04;
                  }
                  bVar13 = IsVisible(__this_04,hit,pvVar21);
                  puVar41 = (undefined8 *)unaff_d8;
                  if (bVar13) {
                    if (pvVar30 < (pUVar18->m_UnityRuntimeReferenceData).cachedPtr)
                    goto LAB_0004b4ce;
                    goto LAB_0004b4c6;
                  }
                  pvVar30 = (void *)((int)pvVar30 + 1);
                  hit = hit + 1;
                  pvVar21 = extraout_r2_05;
                } while ((int)pvVar30 < (int)pvVar28);
              }
            }
          }
        }
      }
    }
    iVar15 = iVar15 + 1;
  }
  func_0x00e899f0();
  method_05 = IsVisible + 1;
  puVar24 = auStack_146 + -0x22;
  uVar14 = 0x141c1c0;
  uVar22 = extraout_r2_06;
  uVar27 = extraout_r3;
  if (cRam0141c1c0 == '\0') {
    uVar22 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar22;
    uVar22 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar22;
    cRam0141c1c0 = '\x01';
    uVar22 = extraout_r2_07;
    uVar27 = extraout_r3_00;
  }
  __this_00.m_Normal.z = (float)in_stack_fffffe84;
  __this_00.m_Normal.y = (float)in_stack_fffffe80;
  __this_00.m_FaceID = (int)in_stack_fffffe88;
  __this_00.m_Distance = (float)(int)((ulonglong)in_stack_fffffe88 >> 0x20);
  __this_00.m_UV.x = (float)iVar15;
  __this_00.m_UV.y = (float)pUVar20;
  __this_00.m_Collider = (UnityEngine_Collider *)ppppppiVar40;
  __this_00.m_Point.y = 0.0;
  __this_00.m_Point.x = (float)extraout_r1;
  __this_00.m_Normal.x = (float)uVar27;
  __this_00.m_Point.z = (float)uVar22;
  __this_05 = UnityEngine.RaycastHit::get_collider(__this_00,method_05);
  if (__this_05 != (UnityEngine_Collider *)0x0) {
    pUVar16 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_05,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar23 = (UIPanel *)
              NGUITools::FindInParents<UIInput>((void *)0x0,pUVar16,*(void **)PTR_DAT_0127c7c8);
    bVar13 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)pUVar23,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar13) {
      return;
    }
    __this_01.m_Normal.z = (float)in_stack_fffffe84;
    __this_01.m_Normal.y = (float)in_stack_fffffe80;
    __this_01.m_FaceID = (int)in_stack_fffffe88;
    __this_01.m_Distance = (float)(int)((ulonglong)in_stack_fffffe88 >> 0x20);
    __this_01.m_UV.x = (float)iVar15;
    __this_01.m_UV.y = (float)pUVar20;
    __this_01.m_Collider = (UnityEngine_Collider *)ppppppiVar40;
    __this_01.m_Point.y = (float)extraout_r1;
    __this_01.m_Point.x = (float)(auStackY_230 + 0xb4);
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
    UVar33 = UnityEngine.RaycastHit::get_point(__this_01,method_05);
    uVar14 = 0;
    if (pUVar23 != (UIPanel *)0x0) {
      UIPanel::IsVisible(pUVar23,UVar33,in_stack_fffffe84);
      return;
    }
  }
  uVar32 = func_0x00e899f0();
  pvVar28 = (void *)((ulonglong)uVar32 >> 0x20);
  pUVar23 = (UIPanel *)uVar32;
  uVar22 = 0x4b5d7;
  v.y = (float)(int)extraout_var_03;
  v.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  v.x = 0.001;
  if ((0.001 <= pUVar23->mAlpha) && (pUVar23->mClipping != 0)) {
    uVar39 = extraout_r1;
    UIPanel::UpdateTransformMatrix(pUVar23,pvVar28);
    __this_02.m11 = 0.0;
    __this_02.m01 = (float)extraout_r3_02;
    __this_02.m21 = in_stack_fffffe58;
    __this_02.m31 = in_stack_fffffe5c;
    __this_02.m02 = (float)in_stack_fffffe60;
    __this_02.m12 = (float)pUVar31;
    __this_02.m22 = (float)__this_03;
    __this_02.m32 = (float)uVar39;
    __this_02.m03 = (float)uVar14;
    __this_02.m13 = (float)hit;
    __this_02.m23 = (float)puVar24;
    __this_02.m33 = (float)uVar22;
    __this_02.m10 = (float)&pUVar23->mWorldToLocal;
    __this_02.m00 = (float)(auStackY_230 + 0x88);
    __this_02.m30 = (float)extraout_r2_08;
    __this_02.m20 = (float)pvVar28;
    UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_02,v,in_stack_fffffe80);
  }
  return;
}



// void UICamera__Highlight (Il2CppObject* __this, UnityEngine_GameObject_o* go, bool highlighted, const MethodInfo* method);
// RVA 0x46b14

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::Highlight(void *__this,UnityEngine_GameObject *go,bool highlighted,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Matrix4x4 __this_02;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  bool bVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  UICamera *pUVar17;
  UnityEngine_Camera *pUVar18;
  UnityEngine_RaycastHit *extraout_r0;
  float extraout_r0_00;
  UnityEngine_RaycastHit *extraout_r0_01;
  UnityEngine_GameObject *pUVar19;
  UnityEngine_Camera *pUVar20;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *pvVar21;
  void *__this_03;
  undefined4 uVar22;
  UnityEngine_Collider *__this_04;
  UIPanel *pUVar23;
  undefined1 *puVar24;
  int iVar25;
  UICamera *__this_05;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  UnityEngine_Camera *pUVar26;
  uint extraout_r1;
  UICamera *__this_06;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar27;
  uint extraout_r3_01;
  uint extraout_r3_02;
  void *pvVar28;
  int unaff_r5;
  int iVar29;
  void *pvVar30;
  UnityEngine_RaycastHit *hit;
  UnityEngine_Camera *pUVar31;
  float extraout_s0;
  float distance;
  undefined8 uVar32;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar33;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 v;
  undefined8 unaff_d8;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  ulonglong uVar38;
  undefined1 auStackY_214 [128];
  float in_stack_fffffe74;
  float in_stack_fffffe78;
  undefined4 in_stack_fffffe7c;
  uint uVar39;
  void *in_stack_fffffe9c;
  void *in_stack_fffffea0;
  undefined8 in_stack_fffffea4;
  undefined1 ******ppppppuVar40;
  code *method_05;
  undefined1 auStack_12a [58];
  UnityEngine_Ray UStack_f0;
  undefined1 auStack_d8 [16];
  undefined4 *puStack_c8;
  undefined1 *****pppppuStack_9c;
  undefined4 uStack_98;
  undefined8 *puVar41;
  undefined1 ****ppppuStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 ***pppuStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  int iStack_64;
  undefined1 **ppuStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  UnityEngine_Camera *pUStack_50;
  UnityEngine_GameObject *pUStack_4c;
  void *pvStack_48;
  int iStack_44;
  undefined *puStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  void *in_stack_ffffffcc;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pUVar31 = (UnityEngine_Camera *)(uint)highlighted;
  pvVar28 = (void *)0x141c1d8;
  if (cRam0141c1d8 == '\0') {
    uVar14 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar14;
    uVar14 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar14;
    uVar14 = func_0x00e8e7f8(0xa0);
    *(undefined4 *)PTR_DAT_0127cb54 = uVar14;
    uVar14 = func_0x00e8f1d0(0x72);
    *(undefined4 *)PTR_DAT_0127c8c8 = uVar14;
    cRam0141c1d8 = '\x01';
  }
  bVar13 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,(void *)0x0);
  hit = (UnityEngine_RaycastHit *)PTR_DAT_0127c7fc;
  if (!bVar13) {
    return;
  }
  iVar15 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar15 = *(int *)hit;
  }
  if (*(int *)(*(int *)(iVar15 + 0x50) + 0x5c) != 0) {
    func_0x00e97d5c(&uStack_28,0x14);
    unaff_r5 = (*(code *)*uStack_24)(uStack_28);
    if (0 < unaff_r5) {
      do {
        iVar15 = *(int *)hit;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)hit;
        }
        if (*(int *)(*(int *)(iVar15 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
        unaff_r5 = unaff_r5 + -1;
        func_0x00e97d5c(&uStack_28,0x1f);
        pvVar28 = (void *)(*(code *)*uStack_24)(uStack_28,unaff_r5);
        if ((pvVar28 == (void *)0x0) ||
           (bVar13 = UnityEngine.Object::op_Equality
                               ((void *)0x0,*(UnityEngine_Object **)((int)pvVar28 + 8),
                                (UnityEngine_Object *)0x0,(void *)0x0), bVar13)) {
          iVar15 = *(int *)hit;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)hit;
          }
          if (*(int *)(*(int *)(iVar15 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
          func_0x00e97d5c(&uStack_28,0x1e);
          (*(code *)*uStack_24)(uStack_28,unaff_r5);
        }
        else {
          bVar13 = UnityEngine.Object::op_Equality
                             ((void *)0x0,*(UnityEngine_Object **)((int)pvVar28 + 8),
                              (UnityEngine_Object *)go,(void *)0x0);
          if (bVar13) {
            if (pUVar31 == (UnityEngine_Camera *)0x1) {
              *(int *)((int)pvVar28 + 0xc) = *(int *)((int)pvVar28 + 0xc) + 1;
              return;
            }
            iVar15 = *(int *)((int)pvVar28 + 0xc) + -1;
            *(int *)((int)pvVar28 + 0xc) = iVar15;
            if (0 < iVar15) {
              return;
            }
            iVar15 = *(int *)hit;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)hit;
            }
            if (*(int *)(*(int *)(iVar15 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
            func_0x00e97d5c(&uStack_28,0x1a);
            (*(code *)*uStack_24)(uStack_28,pvVar28);
            auStack_2c[0] = 0;
            puVar24 = auStack_2c;
            uVar14 = *(undefined4 *)PTR_DAT_0127c1e8;
            goto LAB_0004acde;
          }
        }
      } while (0 < unaff_r5);
    }
    if (pUVar31 != (UnityEngine_Camera *)0x1) {
      return;
    }
    pvVar28 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb54);
    System.Object::_ctor(pvVar28,(void *)0x0);
    if (pvVar28 != (void *)0x0) {
      *(UnityEngine_GameObject **)((int)pvVar28 + 8) = go;
      *(undefined4 *)((int)pvVar28 + 0xc) = 1;
      iVar15 = *(int *)hit;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)hit;
      }
      if (*(int *)(*(int *)(iVar15 + 0x50) + 0x5c) != 0) {
        func_0x00e97d5c(&uStack_28,0x16);
        (*(code *)*uStack_24)(uStack_28,pvVar28);
        auStack_30[0] = 1;
        puVar24 = auStack_30;
        uVar14 = *(undefined4 *)PTR_DAT_0127c1e8;
LAB_0004acde:
        pvVar28 = (void *)func_0x00e91990(uVar14,puVar24);
        Notify(pvVar28,go,*(System_String **)PTR_DAT_0127c8c8,pvVar28,in_stack_ffffffcc);
        return;
      }
    }
  }
LAB_0004ad5c:
  func_0x00e899f0();
  uStack_38 = 0x4ad61;
  puStack_40 = (undefined *)hit;
  iVar15 = 0x141c1ac;
  pUStack_50 = pUVar31;
  pUStack_4c = go;
  pvStack_48 = pvVar28;
  iStack_44 = unaff_r5;
  puStack_3c = auStack_2c + 0x24;
  if (cRam0141c1ac == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar16 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar16;
    cRam0141c1ac = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar16 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar16 + 0x50) + 0x74) != 0) {
    func_0x00e97d5c(&uStack_58,10);
    iVar15 = (*(code *)*puStack_54)(uStack_58);
    go = (UnityEngine_GameObject *)PTR_DAT_0127c7fc;
    hit = (UnityEngine_RaycastHit *)0x0;
    pUVar31 = (UnityEngine_Camera *)&UNK_0000ffff;
    while( true ) {
      iVar16 = *(int *)go;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)go;
      }
      iVar25 = *(int *)(iVar16 + 0x50);
      iVar29 = *(int *)(iVar25 + 100);
      if (iVar29 == 0) goto LAB_0004ae9e;
      if (*(int *)(iVar29 + 0xc) <= (int)hit) break;
      if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar29 = *(int *)(*(int *)(*(int *)go + 0x50) + 100);
      }
      if (iVar29 == 0) goto LAB_0004ae9e;
      if (*(UnityEngine_RaycastHit **)(iVar29 + 0xc) <= hit) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar16 = *(int *)(iVar29 + (int)hit * 4 + 0x10);
      if (iVar16 == 0) goto LAB_0004ae9e;
      bVar13 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(iVar16 + 0x28),
                          (UnityEngine_Object *)0x0,(void *)0x0);
      hit = (UnityEngine_RaycastHit *)((int)&(hit->m_Point).x + 1);
      if (bVar13) {
        iVar15 = iVar15 + 1;
      }
    }
    if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar25 = *(int *)(*(int *)go + 0x50);
    }
    if (*(int *)(iVar25 + 0x6c) != 0) {
      UnityEngine.Object::op_Inequality
                ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar25 + 0x6c) + 0x28),
                 (UnityEngine_Object *)0x0,(void *)0x0);
      return;
    }
  }
LAB_0004ae9e:
  func_0x00e899f0();
  uStack_5c = 0x4aea3;
  iStack_64 = iVar15;
  ppuStack_60 = &puStack_3c;
  if (cRam0141c1b0 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar15 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar15;
    cRam0141c1b0 = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar15 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar15 + 0x50) + 0x5c) != 0) {
    func_0x00e97d5c(&uStack_6c,0x17);
    (*(code *)*puStack_68)(uStack_6c);
    return;
  }
  func_0x00e899f0();
  uStack_70 = 0x4af21;
  uStack_78 = 0x141c1b0;
  pppuStack_74 = &ppuStack_60;
  if (cRam0141c1b4 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar15 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar15;
    cRam0141c1b4 = '\x01';
  }
  uVar38 = (ulonglong)CONCAT14(*(byte *)(iVar15 + 0xad),iVar15);
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
     (uVar38 = CONCAT44(*(int *)(iVar15 + 0x60),iVar15), *(int *)(iVar15 + 0x60) == 0)) {
    uVar38 = func_0x00e97f1c();
  }
  pUVar17 = get_eventHandler((void *)uVar38,(void *)(uVar38 >> 0x20));
  bVar13 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,
                      (void *)0x0);
  if (!bVar13) {
    return;
  }
  if (pUVar17 != (UICamera *)0x0) {
    bVar13 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)pUVar17->mCam,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar13) {
      pUVar31 = UnityEngine.Component::get_camera((UnityEngine_Component *)pUVar17,(void *)0x0);
      pUVar17->mCam = pUVar31;
      return;
    }
    return;
  }
  func_0x00e899f0();
  uStack_7c = 0x4af9d;
  ppppuStack_80 = &pppuStack_74;
  if ((((__this_05 != (UICamera *)0x0) &&
       (pUVar18 = get_cachedCamera(__this_05,__this_05), pUVar18 != (UnityEngine_Camera *)0x0)) &&
      (UnityEngine.Camera::get_depth(pUVar18,(void *)0x0), hit = extraout_r0,
      __this_06 != (UICamera *)0x0)) &&
     (pUVar18 = get_cachedCamera(__this_06,method_00), pUVar18 != (UnityEngine_Camera *)0x0)) {
    UnityEngine.Camera::get_depth(pUVar18,(void *)0x0);
    if ((float)extraout_r0 < extraout_r0_00) {
      return;
    }
    pUVar18 = get_cachedCamera(__this_05,method_01);
    if (pUVar18 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::get_depth(pUVar18,(void *)0x0);
      pUVar18 = get_cachedCamera(__this_06,method_02);
      hit = extraout_r0_01;
      if (pUVar18 != (UnityEngine_Camera *)0x0) {
        UnityEngine.Camera::get_depth(pUVar18,(void *)0x0);
        return;
      }
    }
  }
  func_0x00e899f0();
  uStack_98 = 0x4b027;
  ppppppuVar40 = &pppppuStack_9c;
  pppppuStack_9c = &ppppuStack_80;
  if (cRam0141c1bc == '\0') {
    uVar14 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar14;
    uVar14 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar14;
    uVar14 = func_0x00e8e7f8(0xa7);
    *(undefined4 *)PTR_DAT_0127ca60 = uVar14;
    uVar14 = func_0x00e8e864(0xd7);
    *(undefined4 *)PTR_DAT_0127ccd4 = uVar14;
    uVar14 = func_0x00e8e864(0x800000d8);
    *(undefined4 *)PTR_DAT_0127ca4c = uVar14;
    uVar14 = func_0x00e8e864(0x800000d9);
    *(undefined4 *)PTR_DAT_0127c990 = uVar14;
    cRam0141c1bc = '\x01';
  }
  puVar6 = PTR_DAT_0127ccd4;
  puVar5 = PTR_DAT_0127ca60;
  puVar4 = PTR_DAT_0127ca4c;
  puVar3 = PTR_DAT_0127c990;
  puVar2 = PTR_DAT_0127c7fc;
  puVar1 = PTR_DAT_0127c7d4;
  pUVar18 = (UnityEngine_Camera *)(auStack_d8 + 0xc);
  iVar15 = 0;
  while( true ) {
    iVar16 = *(int *)puVar2;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)puVar2;
    }
    pUVar20 = pUVar18;
    if (*(int *)(*(int *)(iVar16 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(pUVar18,0x14);
    iVar16 = (*(code *)*puStack_c8)(auStack_d8._12_4_);
    if (iVar16 <= iVar15) {
      return;
    }
    iVar16 = *(int *)puVar2;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)puVar2;
    }
    if (*(int *)(*(int *)(iVar16 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(pUVar18,0x1f);
    go = (UnityEngine_GameObject *)(*(code *)*puStack_c8)(auStack_d8._12_4_,iVar15);
    UVar33.y = (float)(int)extraout_var;
    UVar33.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    UVar33.x = extraout_s0;
    pUVar31 = pUVar18;
    if ((UICamera *)go == (UICamera *)0x0) break;
    bVar13 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)go,(void *)0x0);
    if (bVar13) {
      pUVar19 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)go,(void *)0x0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        UVar33.x = (float)func_0x00e97f1c();
        UVar33.y = (float)(int)extraout_var_00;
        UVar33.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      bVar13 = NGUITools::GetActive((void *)0x0,pUVar19,(void *)0x0);
      if (bVar13) {
        pUVar20 = get_cachedCamera((UICamera *)go,method_04);
        iVar16 = *(int *)puVar2;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          UVar33.x = (float)func_0x00e97f1c();
          UVar33.y = (float)(int)extraout_var_01;
          UVar33.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          iVar16 = *(int *)puVar2;
        }
        *(UnityEngine_Camera **)(*(int *)(iVar16 + 0x50) + 0x40) = pUVar20;
        pvVar28 = *(void **)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
        if (pvVar28 == (void *)0x0) break;
        UVar33 = UnityEngine.Camera::ScreenToViewportPoint
                           ((UnityEngine_Camera *)auStack_d8,UVar33,pvVar28);
        position._4_8_ = UVar33._4_8_;
        if ((((0.0 <= (float)auStack_d8._0_4_) && ((float)auStack_d8._0_4_ <= 1.0)) &&
            (position.x = (float)auStack_d8._4_4_, 0.0 <= (float)auStack_d8._4_4_)) &&
           ((float)auStack_d8._4_4_ <= 1.0)) {
          iVar16 = *(int *)puVar2;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            position.x = (float)func_0x00e97f1c();
            position.y = (float)(int)extraout_var_02;
            position.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
            iVar16 = *(int *)puVar2;
          }
          pUVar26 = *(UnityEngine_Camera **)(*(int *)(iVar16 + 0x50) + 0x40);
          if (pUVar26 == (UnityEngine_Camera *)0x0) break;
          UnityEngine.Camera::ScreenPointToRay(&UStack_f0,pUVar26,position,method_03);
          fVar12 = UStack_f0.m_Direction.z;
          fVar11 = UStack_f0.m_Direction.y;
          fVar10 = UStack_f0.m_Direction.x;
          fVar9 = UStack_f0.m_Origin.z;
          fVar8 = UStack_f0.m_Origin.y;
          fVar7 = UStack_f0.m_Origin.x;
          pUVar26 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
          if (pUVar26 == (UnityEngine_Camera *)0x0) break;
          hit = (UnityEngine_RaycastHit *)UnityEngine.Camera::get_cullingMask(pUVar26,(void *)0x0);
          pUVar20 = (UnityEngine_Camera *)
                    UnityEngine.LayerMask::op_Implicit
                              ((void *)0x0,
                               (UnityEngine_LayerMask)(((UICamera *)go)->eventReceiverMask).m_Mask,
                               (void *)0x0);
          distance = ((UICamera *)go)->rangeDistance;
          if (distance <= 0.0) {
            iVar16 = *(int *)puVar2;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar2;
            }
            pUVar26 = *(UnityEngine_Camera **)(*(int *)(iVar16 + 0x50) + 0x40);
            if (pUVar26 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_farClipPlane(pUVar26,(void *)0x0);
            pUVar26 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
            if (pUVar26 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_nearClipPlane(pUVar26,(void *)0x0);
            uVar32 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                                    CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
            distance = (float)uVar32;
          }
          if (((UICamera *)go)->clipRaycasts == false) {
            ray.m_Direction.y = fVar11;
            ray.m_Direction.x = fVar10;
            ray.m_Direction.z = fVar12;
            ray.m_Origin.y = fVar8;
            ray.m_Origin.x = fVar7;
            ray.m_Origin.z = fVar9;
            bVar13 = UnityEngine.Physics::Raycast
                               ((void *)0x0,ray,(UnityEngine_RaycastHit *)unaff_d8,distance,
                                (int)distance,(void *)((uint)pUVar20 & (uint)hit));
            if (bVar13) {
              return;
            }
          }
          else {
            ray_00.m_Direction.y = fVar11;
            ray_00.m_Direction.x = fVar10;
            ray_00.m_Direction.z = fVar12;
            ray_00.m_Origin.y = fVar8;
            ray_00.m_Origin.x = fVar7;
            ray_00.m_Origin.z = fVar9;
            pUVar17 = UnityEngine.Physics::RaycastAll
                                ((void *)0x0,ray_00,distance,(int)distance,
                                 (void *)((uint)pUVar20 & (uint)hit));
            pUVar20 = (UnityEngine_Camera *)0x0;
            if (pUVar17 == (UICamera *)0x0) break;
            pvVar28 = (pUVar17->m_UnityRuntimeReferenceData).cachedPtr;
            if ((int)pvVar28 < 2) {
              if (pvVar28 == (void *)0x1) {
                pvVar21 = *(void **)puVar2;
                pvVar28 = extraout_r2;
                if (((*(byte *)((int)pvVar21 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar21 + 0x60) == 0)) {
                  pvVar21 = (void *)func_0x00e97f1c();
                  pvVar28 = extraout_r2_00;
                }
                hit = (UnityEngine_RaycastHit *)&pUVar17->debug;
                bVar13 = IsVisible(pvVar21,hit,pvVar28);
                puVar41 = (undefined8 *)unaff_d8;
                if (bVar13) {
                  if ((pUVar17->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
LAB_0004b4c6:
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
LAB_0004b4ce:
                  uVar32 = *(undefined8 *)&(hit->m_Point).z;
                  uVar34 = *(undefined8 *)&hit->m_Distance;
                  uVar35 = *(undefined8 *)&(hit->m_UV).y;
                  uVar36 = *(undefined8 *)&(hit->m_Normal).y;
                  uVar37 = *(undefined8 *)&hit->m_FaceID;
                  *puVar41 = *(undefined8 *)&hit->m_Point;
                  puVar41[1] = uVar32;
                  *(undefined8 *)((int)puVar41 + 0x1c) = uVar34;
                  *(undefined8 *)((int)puVar41 + 0x24) = uVar35;
                  puVar41[2] = uVar36;
                  puVar41[3] = uVar37;
                  return;
                }
              }
            }
            else {
              iVar16 = *(int *)puVar2;
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar16 = *(int *)puVar2;
              }
              if (*(int *)(*(int *)(iVar16 + 0x50) + 0x80) == 0) {
                hit = *(UnityEngine_RaycastHit **)puVar6;
                pvVar28 = (void *)func_0x00e919f4(*(undefined4 *)puVar5);
                System.Comparison<RaycastHit>::_ctor(pvVar28,(void *)0x0,hit,*(void **)puVar4);
                iVar16 = *(int *)puVar2;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar16 = *(int *)puVar2;
                }
                *(void **)(*(int *)(iVar16 + 0x50) + 0x80) = pvVar28;
                iVar16 = *(int *)puVar2;
              }
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar16 = *(int *)puVar2;
              }
              System.Array::Sort<RaycastHit>
                        ((void *)0x0,pUVar17,*(void **)(*(int *)(iVar16 + 0x50) + 0x80),
                         *(void **)puVar3);
              pvVar28 = (pUVar17->m_UnityRuntimeReferenceData).cachedPtr;
              go = (UnityEngine_GameObject *)pUVar17;
              if (0 < (int)pvVar28) {
                hit = (UnityEngine_RaycastHit *)&pUVar17->debug;
                pvVar30 = (void *)0x0;
                pvVar21 = extraout_r2_01;
                do {
                  if ((pUVar17->m_UnityRuntimeReferenceData).cachedPtr <= pvVar30) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar21 = extraout_r2_02;
                  }
                  __this_03 = *(void **)puVar2;
                  if (((*(byte *)((int)__this_03 + 0xad) & 1) != 0) &&
                     (*(int *)((int)__this_03 + 0x60) == 0)) {
                    __this_03 = (void *)func_0x00e97f1c();
                    pvVar21 = extraout_r2_03;
                  }
                  bVar13 = IsVisible(__this_03,hit,pvVar21);
                  puVar41 = (undefined8 *)unaff_d8;
                  if (bVar13) {
                    if (pvVar30 < (pUVar17->m_UnityRuntimeReferenceData).cachedPtr)
                    goto LAB_0004b4ce;
                    goto LAB_0004b4c6;
                  }
                  pvVar30 = (void *)((int)pvVar30 + 1);
                  hit = hit + 1;
                  pvVar21 = extraout_r2_04;
                } while ((int)pvVar30 < (int)pvVar28);
              }
            }
          }
        }
      }
    }
    iVar15 = iVar15 + 1;
  }
  func_0x00e899f0();
  method_05 = IsVisible + 1;
  puVar24 = auStack_12a + -0x22;
  uVar14 = 0x141c1c0;
  uVar22 = extraout_r2_05;
  uVar27 = extraout_r3;
  if (cRam0141c1c0 == '\0') {
    uVar22 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar22;
    uVar22 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar22;
    cRam0141c1c0 = '\x01';
    uVar22 = extraout_r2_06;
    uVar27 = extraout_r3_00;
  }
  __this_00.m_Normal.z = (float)in_stack_fffffea0;
  __this_00.m_Normal.y = (float)in_stack_fffffe9c;
  __this_00.m_FaceID = (int)in_stack_fffffea4;
  __this_00.m_Distance = (float)(int)((ulonglong)in_stack_fffffea4 >> 0x20);
  __this_00.m_UV.x = (float)iVar15;
  __this_00.m_UV.y = (float)pUVar20;
  __this_00.m_Collider = (UnityEngine_Collider *)ppppppuVar40;
  __this_00.m_Point.y = 0.0;
  __this_00.m_Point.x = (float)extraout_r1;
  __this_00.m_Normal.x = (float)uVar27;
  __this_00.m_Point.z = (float)uVar22;
  __this_04 = UnityEngine.RaycastHit::get_collider(__this_00,method_05);
  if (__this_04 != (UnityEngine_Collider *)0x0) {
    pUVar19 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_04,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar23 = (UIPanel *)
              NGUITools::FindInParents<UIInput>((void *)0x0,pUVar19,*(void **)PTR_DAT_0127c7c8);
    bVar13 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)pUVar23,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar13) {
      return;
    }
    __this_01.m_Normal.z = (float)in_stack_fffffea0;
    __this_01.m_Normal.y = (float)in_stack_fffffe9c;
    __this_01.m_FaceID = (int)in_stack_fffffea4;
    __this_01.m_Distance = (float)(int)((ulonglong)in_stack_fffffea4 >> 0x20);
    __this_01.m_UV.x = (float)iVar15;
    __this_01.m_UV.y = (float)pUVar20;
    __this_01.m_Collider = (UnityEngine_Collider *)ppppppuVar40;
    __this_01.m_Point.y = (float)extraout_r1;
    __this_01.m_Point.x = (float)(auStackY_214 + 0xb4);
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
    UVar33 = UnityEngine.RaycastHit::get_point(__this_01,method_05);
    uVar14 = 0;
    if (pUVar23 != (UIPanel *)0x0) {
      UIPanel::IsVisible(pUVar23,UVar33,in_stack_fffffea0);
      return;
    }
  }
  uVar32 = func_0x00e899f0();
  pvVar28 = (void *)((ulonglong)uVar32 >> 0x20);
  pUVar23 = (UIPanel *)uVar32;
  uVar22 = 0x4b5d7;
  v.y = (float)(int)extraout_var_03;
  v.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  v.x = 0.001;
  if ((0.001 <= pUVar23->mAlpha) && (pUVar23->mClipping != 0)) {
    uVar39 = extraout_r1;
    UIPanel::UpdateTransformMatrix(pUVar23,pvVar28);
    __this_02.m11 = 0.0;
    __this_02.m01 = (float)extraout_r3_02;
    __this_02.m21 = in_stack_fffffe74;
    __this_02.m31 = in_stack_fffffe78;
    __this_02.m02 = (float)in_stack_fffffe7c;
    __this_02.m12 = (float)pUVar31;
    __this_02.m22 = (float)go;
    __this_02.m32 = (float)uVar39;
    __this_02.m03 = (float)uVar14;
    __this_02.m13 = (float)hit;
    __this_02.m23 = (float)puVar24;
    __this_02.m33 = (float)uVar22;
    __this_02.m10 = (float)&pUVar23->mWorldToLocal;
    __this_02.m00 = (float)(auStackY_214 + 0x88);
    __this_02.m30 = (float)extraout_r2_07;
    __this_02.m20 = (float)pvVar28;
    UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_02,v,in_stack_fffffe9c);
  }
  return;
}



// int32_t UICamera__get_touchCount (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x46d60

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UICamera::get_touchCount(void *__this,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Matrix4x4 __this_02;
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  bool bVar13;
  UnityEngine_Camera *pUVar14;
  int iVar15;
  UICamera *pUVar16;
  UnityEngine_RaycastHit *extraout_r0;
  float extraout_r0_00;
  UnityEngine_RaycastHit *extraout_r0_01;
  float extraout_r0_02;
  undefined4 uVar17;
  UnityEngine_GameObject *pUVar18;
  UnityEngine_Camera *pUVar19;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  void *pvVar20;
  void *__this_03;
  undefined4 uVar21;
  UnityEngine_Collider *__this_04;
  UIPanel *pUVar22;
  int iVar23;
  UICamera *__this_05;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *pvVar24;
  UnityEngine_Camera *pUVar25;
  uint extraout_r1;
  UICamera *__this_06;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar26;
  uint extraout_r3_01;
  uint extraout_r3_02;
  int iVar27;
  int iVar28;
  void *pvVar29;
  UnityEngine_RaycastHit *unaff_r6;
  UnityEngine_Camera *unaff_r8;
  UICamera *unaff_r10;
  float extraout_s0;
  float distance;
  undefined8 uVar30;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar31;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 v;
  UnityEngine_RaycastHit *unaff_s16;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  ulonglong uVar36;
  undefined1 auStackY_1e0 [128];
  float in_stack_fffffea8;
  float in_stack_fffffeac;
  undefined4 in_stack_fffffeb0;
  uint uVar37;
  undefined1 *puVar38;
  void *in_stack_fffffed0;
  void *in_stack_fffffed4;
  undefined8 in_stack_fffffed8;
  int *****pppppiVar39;
  code *method_05;
  undefined1 auStack_f6 [58];
  UnityEngine_Ray UStack_bc;
  undefined1 auStack_a4 [16];
  undefined4 *puStack_94;
  int ****ppppiStack_68;
  undefined4 uStack_64;
  int ***pppiStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  
  iVar27 = 0x141c1ac;
  if (cRam0141c1ac == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar15 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar15;
    cRam0141c1ac = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar15 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar15 + 0x50) + 0x74) != 0) {
    func_0x00e97d5c(&iStack_24,10);
    iVar27 = (*(code *)*puStack_20)(iStack_24);
    unaff_r10 = (UICamera *)PTR_DAT_0127c7fc;
    unaff_r6 = (UnityEngine_RaycastHit *)0x0;
    unaff_r8 = (UnityEngine_Camera *)&UNK_0000ffff;
    while( true ) {
      iVar15 = *(int *)unaff_r10;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)unaff_r10;
      }
      iVar23 = *(int *)(iVar15 + 0x50);
      iVar28 = *(int *)(iVar23 + 100);
      if (iVar28 == 0) goto LAB_0004ae9e;
      if (*(int *)(iVar28 + 0xc) <= (int)unaff_r6) break;
      if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar28 = *(int *)(*(int *)(*(int *)unaff_r10 + 0x50) + 100);
      }
      if (iVar28 == 0) goto LAB_0004ae9e;
      if (*(UnityEngine_RaycastHit **)(iVar28 + 0xc) <= unaff_r6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar15 = *(int *)(iVar28 + (int)unaff_r6 * 4 + 0x10);
      if (iVar15 == 0) goto LAB_0004ae9e;
      bVar13 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(iVar15 + 0x28),
                          (UnityEngine_Object *)0x0,(void *)0x0);
      unaff_r6 = (UnityEngine_RaycastHit *)((int)&(unaff_r6->m_Point).x + 1);
      if (bVar13) {
        iVar27 = iVar27 + 1;
      }
    }
    if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)(*(int *)unaff_r10 + 0x50);
    }
    if (*(int *)(iVar23 + 0x6c) != 0) {
      bVar13 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar23 + 0x6c) + 0x28),
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar13) {
        iVar27 = iVar27 + 1;
      }
      return iVar27;
    }
  }
LAB_0004ae9e:
  func_0x00e899f0();
  uStack_28 = 0x4aea3;
  iStack_30 = iVar27;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141c1b0 == '\x01') {
    iVar27 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar27 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar27;
    cRam0141c1b0 = '\x01';
  }
  if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar27 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar27 + 0x50) + 0x5c) != 0) {
    func_0x00e97d5c(&uStack_38,0x17);
    iVar27 = (*(code *)*puStack_34)(uStack_38);
    return iVar27;
  }
  func_0x00e899f0();
  uStack_3c = 0x4af21;
  uStack_44 = 0x141c1b0;
  ppiStack_40 = &piStack_2c;
  if (cRam0141c1b4 == '\x01') {
    iVar27 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar27 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar27;
    cRam0141c1b4 = '\x01';
  }
  uVar36 = (ulonglong)CONCAT14(*(byte *)(iVar27 + 0xad),iVar27);
  if (((*(byte *)(iVar27 + 0xad) & 1) != 0) &&
     (uVar36 = CONCAT44(*(int *)(iVar27 + 0x60),iVar27), *(int *)(iVar27 + 0x60) == 0)) {
    uVar36 = func_0x00e97f1c();
  }
  pUVar16 = get_eventHandler((void *)uVar36,(void *)(uVar36 >> 0x20));
  bVar13 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,
                      (void *)0x0);
  if (!bVar13) {
    return 0;
  }
  if (pUVar16 != (UICamera *)0x0) {
    bVar13 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)pUVar16->mCam,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar13) {
      pUVar14 = UnityEngine.Component::get_camera((UnityEngine_Component *)pUVar16,(void *)0x0);
      pUVar16->mCam = pUVar14;
      return (int)pUVar14;
    }
    return (int)pUVar16->mCam;
  }
  func_0x00e899f0();
  uStack_48 = 0x4af9d;
  pppiStack_4c = &ppiStack_40;
  if ((((__this_05 != (UICamera *)0x0) &&
       (pUVar14 = get_cachedCamera(__this_05,__this_05), pUVar14 != (UnityEngine_Camera *)0x0)) &&
      (UnityEngine.Camera::get_depth(pUVar14,(void *)0x0), unaff_r6 = extraout_r0,
      __this_06 != (UICamera *)0x0)) &&
     (pUVar14 = get_cachedCamera(__this_06,method_00), pUVar14 != (UnityEngine_Camera *)0x0)) {
    UnityEngine.Camera::get_depth(pUVar14,(void *)0x0);
    if ((float)extraout_r0 < extraout_r0_00) {
      return 1;
    }
    pUVar14 = get_cachedCamera(__this_05,method_01);
    if (pUVar14 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::get_depth(pUVar14,(void *)0x0);
      pUVar14 = get_cachedCamera(__this_06,method_02);
      unaff_r6 = extraout_r0_01;
      if (pUVar14 != (UnityEngine_Camera *)0x0) {
        UnityEngine.Camera::get_depth(pUVar14,(void *)0x0);
        if (extraout_r0_02 < (float)extraout_r0_01) {
          return -1;
        }
        return 0;
      }
    }
  }
  func_0x00e899f0();
  uStack_64 = 0x4b027;
  pppppiVar39 = &ppppiStack_68;
  ppppiStack_68 = &pppiStack_4c;
  if (cRam0141c1bc == '\0') {
    uVar17 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar17;
    uVar17 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar17;
    uVar17 = func_0x00e8e7f8(0xa7);
    *(undefined4 *)PTR_DAT_0127ca60 = uVar17;
    uVar17 = func_0x00e8e864(0xd7);
    *(undefined4 *)PTR_DAT_0127ccd4 = uVar17;
    uVar17 = func_0x00e8e864(0x800000d8);
    *(undefined4 *)PTR_DAT_0127ca4c = uVar17;
    uVar17 = func_0x00e8e864(0x800000d9);
    *(undefined4 *)PTR_DAT_0127c990 = uVar17;
    cRam0141c1bc = '\x01';
  }
  puVar7 = PTR_DAT_0127ccd4;
  puVar6 = PTR_DAT_0127ca60;
  puVar5 = PTR_DAT_0127ca4c;
  puVar4 = PTR_DAT_0127c990;
  puVar3 = PTR_DAT_0127c7fc;
  puVar2 = PTR_DAT_0127c7d4;
  pUVar14 = (UnityEngine_Camera *)(auStack_a4 + 0xc);
  iVar27 = 0;
  while( true ) {
    iVar15 = *(int *)puVar3;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar3;
    }
    pUVar19 = pUVar14;
    if (*(int *)(*(int *)(iVar15 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(pUVar14,0x14);
    iVar15 = (*(code *)*puStack_94)(auStack_a4._12_4_);
    if (iVar15 <= iVar27) {
      return 0;
    }
    iVar15 = *(int *)puVar3;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar3;
    }
    if (*(int *)(*(int *)(iVar15 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(pUVar14,0x1f);
    unaff_r10 = (UICamera *)(*(code *)*puStack_94)(auStack_a4._12_4_,iVar27);
    UVar31.y = (float)(int)extraout_var;
    UVar31.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    UVar31.x = extraout_s0;
    unaff_r8 = pUVar14;
    if (unaff_r10 == (UICamera *)0x0) break;
    bVar13 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)unaff_r10,(void *)0x0);
    if (bVar13) {
      pUVar18 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)unaff_r10,(void *)0x0);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        UVar31.x = (float)func_0x00e97f1c();
        UVar31.y = (float)(int)extraout_var_00;
        UVar31.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      bVar13 = NGUITools::GetActive((void *)0x0,pUVar18,(void *)0x0);
      if (bVar13) {
        pUVar19 = get_cachedCamera(unaff_r10,method_04);
        iVar15 = *(int *)puVar3;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          UVar31.x = (float)func_0x00e97f1c();
          UVar31.y = (float)(int)extraout_var_01;
          UVar31.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          iVar15 = *(int *)puVar3;
        }
        *(UnityEngine_Camera **)(*(int *)(iVar15 + 0x50) + 0x40) = pUVar19;
        pvVar24 = *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
        if (pvVar24 == (void *)0x0) break;
        UVar31 = UnityEngine.Camera::ScreenToViewportPoint
                           ((UnityEngine_Camera *)auStack_a4,UVar31,pvVar24);
        position._4_8_ = UVar31._4_8_;
        if ((((0.0 <= (float)auStack_a4._0_4_) && ((float)auStack_a4._0_4_ <= 1.0)) &&
            (position.x = (float)auStack_a4._4_4_, 0.0 <= (float)auStack_a4._4_4_)) &&
           ((float)auStack_a4._4_4_ <= 1.0)) {
          iVar15 = *(int *)puVar3;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            position.x = (float)func_0x00e97f1c();
            position.y = (float)(int)extraout_var_02;
            position.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
            iVar15 = *(int *)puVar3;
          }
          pUVar25 = *(UnityEngine_Camera **)(*(int *)(iVar15 + 0x50) + 0x40);
          if (pUVar25 == (UnityEngine_Camera *)0x0) break;
          UnityEngine.Camera::ScreenPointToRay(&UStack_bc,pUVar25,position,method_03);
          fVar12 = UStack_bc.m_Direction.z;
          fVar11 = UStack_bc.m_Direction.y;
          fVar10 = UStack_bc.m_Direction.x;
          fVar9 = UStack_bc.m_Origin.z;
          fVar8 = UStack_bc.m_Origin.y;
          fVar1 = UStack_bc.m_Origin.x;
          pUVar25 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
          if (pUVar25 == (UnityEngine_Camera *)0x0) break;
          unaff_r6 = (UnityEngine_RaycastHit *)
                     UnityEngine.Camera::get_cullingMask(pUVar25,(void *)0x0);
          pUVar19 = (UnityEngine_Camera *)
                    UnityEngine.LayerMask::op_Implicit
                              ((void *)0x0,
                               (UnityEngine_LayerMask)(unaff_r10->eventReceiverMask).m_Mask,
                               (void *)0x0);
          distance = unaff_r10->rangeDistance;
          if (distance <= 0.0) {
            iVar15 = *(int *)puVar3;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)puVar3;
            }
            pUVar25 = *(UnityEngine_Camera **)(*(int *)(iVar15 + 0x50) + 0x40);
            if (pUVar25 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_farClipPlane(pUVar25,(void *)0x0);
            pUVar25 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
            if (pUVar25 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_nearClipPlane(pUVar25,(void *)0x0);
            uVar30 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                    CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
            distance = (float)uVar30;
          }
          if (unaff_r10->clipRaycasts == false) {
            ray.m_Direction.y = fVar11;
            ray.m_Direction.x = fVar10;
            ray.m_Direction.z = fVar12;
            ray.m_Origin.y = fVar8;
            ray.m_Origin.x = fVar1;
            ray.m_Origin.z = fVar9;
            bVar13 = UnityEngine.Physics::Raycast
                               ((void *)0x0,ray,unaff_s16,distance,(int)distance,
                                (void *)((uint)pUVar19 & (uint)unaff_r6));
            if (bVar13) {
              return 1;
            }
          }
          else {
            ray_00.m_Direction.y = fVar11;
            ray_00.m_Direction.x = fVar10;
            ray_00.m_Direction.z = fVar12;
            ray_00.m_Origin.y = fVar8;
            ray_00.m_Origin.x = fVar1;
            ray_00.m_Origin.z = fVar9;
            pUVar16 = UnityEngine.Physics::RaycastAll
                                ((void *)0x0,ray_00,distance,(int)distance,
                                 (void *)((uint)pUVar19 & (uint)unaff_r6));
            pUVar19 = (UnityEngine_Camera *)0x0;
            if (pUVar16 == (UICamera *)0x0) break;
            pvVar24 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
            if ((int)pvVar24 < 2) {
              if (pvVar24 == (void *)0x1) {
                pvVar20 = *(void **)puVar3;
                pvVar24 = extraout_r2;
                if (((*(byte *)((int)pvVar20 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar20 + 0x60) == 0)) {
                  pvVar20 = (void *)func_0x00e97f1c();
                  pvVar24 = extraout_r2_00;
                }
                unaff_r6 = (UnityEngine_RaycastHit *)&pUVar16->debug;
                bVar13 = IsVisible(pvVar20,unaff_r6,pvVar24);
                if (bVar13) {
                  if ((pUVar16->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
LAB_0004b4c6:
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
LAB_0004b4ce:
                  fVar1 = (unaff_r6->m_Point).y;
                  uVar30 = *(undefined8 *)&(unaff_r6->m_Point).z;
                  uVar32 = *(undefined8 *)&unaff_r6->m_Distance;
                  uVar33 = *(undefined8 *)&(unaff_r6->m_UV).y;
                  uVar34 = *(undefined8 *)&(unaff_r6->m_Normal).y;
                  uVar35 = *(undefined8 *)&unaff_r6->m_FaceID;
                  (unaff_s16->m_Point).x = (unaff_r6->m_Point).x;
                  (unaff_s16->m_Point).y = fVar1;
                  *(undefined8 *)&(unaff_s16->m_Point).z = uVar30;
                  *(undefined8 *)&unaff_s16->m_Distance = uVar32;
                  *(undefined8 *)&(unaff_s16->m_UV).y = uVar33;
                  (unaff_s16->m_Normal).y = (float)(int)uVar34;
                  (unaff_s16->m_Normal).z = (float)(int)((ulonglong)uVar34 >> 0x20);
                  *(undefined8 *)&unaff_s16->m_FaceID = uVar35;
                  return 1;
                }
              }
            }
            else {
              iVar15 = *(int *)puVar3;
              if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar15 = *(int *)puVar3;
              }
              if (*(int *)(*(int *)(iVar15 + 0x50) + 0x80) == 0) {
                unaff_r6 = *(UnityEngine_RaycastHit **)puVar7;
                pvVar24 = (void *)func_0x00e919f4(*(undefined4 *)puVar6);
                System.Comparison<RaycastHit>::_ctor(pvVar24,(void *)0x0,unaff_r6,*(void **)puVar5);
                iVar15 = *(int *)puVar3;
                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar15 = *(int *)puVar3;
                }
                *(void **)(*(int *)(iVar15 + 0x50) + 0x80) = pvVar24;
                iVar15 = *(int *)puVar3;
              }
              if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar15 = *(int *)puVar3;
              }
              System.Array::Sort<RaycastHit>
                        ((void *)0x0,pUVar16,*(void **)(*(int *)(iVar15 + 0x50) + 0x80),
                         *(void **)puVar4);
              pvVar24 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
              unaff_r10 = pUVar16;
              if (0 < (int)pvVar24) {
                unaff_r6 = (UnityEngine_RaycastHit *)&pUVar16->debug;
                pvVar29 = (void *)0x0;
                pvVar20 = extraout_r2_01;
                do {
                  if ((pUVar16->m_UnityRuntimeReferenceData).cachedPtr <= pvVar29) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar20 = extraout_r2_02;
                  }
                  __this_03 = *(void **)puVar3;
                  if (((*(byte *)((int)__this_03 + 0xad) & 1) != 0) &&
                     (*(int *)((int)__this_03 + 0x60) == 0)) {
                    __this_03 = (void *)func_0x00e97f1c();
                    pvVar20 = extraout_r2_03;
                  }
                  bVar13 = IsVisible(__this_03,unaff_r6,pvVar20);
                  if (bVar13) {
                    if ((pUVar16->m_UnityRuntimeReferenceData).cachedPtr <= pvVar29)
                    goto LAB_0004b4c6;
                    goto LAB_0004b4ce;
                  }
                  pvVar29 = (void *)((int)pvVar29 + 1);
                  unaff_r6 = unaff_r6 + 1;
                  pvVar20 = extraout_r2_04;
                } while ((int)pvVar29 < (int)pvVar24);
              }
            }
          }
        }
      }
    }
    iVar27 = iVar27 + 1;
  }
  func_0x00e899f0();
  method_05 = IsVisible + 1;
  puVar38 = auStack_f6 + -0x22;
  uVar17 = 0x141c1c0;
  uVar21 = extraout_r2_05;
  uVar26 = extraout_r3;
  if (cRam0141c1c0 == '\0') {
    uVar21 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar21;
    uVar21 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar21;
    cRam0141c1c0 = '\x01';
    uVar21 = extraout_r2_06;
    uVar26 = extraout_r3_00;
  }
  __this_00.m_Normal.z = (float)in_stack_fffffed4;
  __this_00.m_Normal.y = (float)in_stack_fffffed0;
  __this_00.m_FaceID = (int)in_stack_fffffed8;
  __this_00.m_Distance = (float)(int)((ulonglong)in_stack_fffffed8 >> 0x20);
  __this_00.m_UV.x = (float)iVar27;
  __this_00.m_UV.y = (float)pUVar19;
  __this_00.m_Collider = (UnityEngine_Collider *)pppppiVar39;
  __this_00.m_Point.y = 0.0;
  __this_00.m_Point.x = (float)extraout_r1;
  __this_00.m_Normal.x = (float)uVar26;
  __this_00.m_Point.z = (float)uVar21;
  __this_04 = UnityEngine.RaycastHit::get_collider(__this_00,method_05);
  if (__this_04 != (UnityEngine_Collider *)0x0) {
    pUVar18 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_04,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar22 = (UIPanel *)
              NGUITools::FindInParents<UIInput>((void *)0x0,pUVar18,*(void **)PTR_DAT_0127c7c8);
    bVar13 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)pUVar22,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar13) {
      return 1;
    }
    __this_01.m_Normal.z = (float)in_stack_fffffed4;
    __this_01.m_Normal.y = (float)in_stack_fffffed0;
    __this_01.m_FaceID = (int)in_stack_fffffed8;
    __this_01.m_Distance = (float)(int)((ulonglong)in_stack_fffffed8 >> 0x20);
    __this_01.m_UV.x = (float)iVar27;
    __this_01.m_UV.y = (float)pUVar19;
    __this_01.m_Collider = (UnityEngine_Collider *)pppppiVar39;
    __this_01.m_Point.y = (float)extraout_r1;
    __this_01.m_Point.x = (float)(auStackY_1e0 + 0xb4);
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
    UVar31 = UnityEngine.RaycastHit::get_point(__this_01,method_05);
    uVar17 = 0;
    if (pUVar22 != (UIPanel *)0x0) {
      bVar13 = UIPanel::IsVisible(pUVar22,UVar31,in_stack_fffffed4);
      return (uint)bVar13;
    }
  }
  uVar30 = func_0x00e899f0();
  pvVar24 = (void *)((ulonglong)uVar30 >> 0x20);
  pUVar22 = (UIPanel *)uVar30;
  uVar21 = 0x4b5d7;
  v.y = (float)(int)extraout_var_03;
  v.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  v.x = 0.001;
  if (0.001 <= pUVar22->mAlpha) {
    if (pUVar22->mClipping == 0) {
      return 1;
    }
    uVar37 = extraout_r1;
    UIPanel::UpdateTransformMatrix(pUVar22,pvVar24);
    __this_02.m11 = 0.0;
    __this_02.m01 = (float)extraout_r3_02;
    __this_02.m21 = in_stack_fffffea8;
    __this_02.m31 = in_stack_fffffeac;
    __this_02.m02 = (float)in_stack_fffffeb0;
    __this_02.m12 = (float)unaff_r8;
    __this_02.m22 = (float)unaff_r10;
    __this_02.m32 = (float)uVar37;
    __this_02.m03 = (float)uVar17;
    __this_02.m13 = (float)unaff_r6;
    __this_02.m23 = (float)puVar38;
    __this_02.m33 = (float)uVar21;
    __this_02.m10 = (float)&pUVar22->mWorldToLocal;
    __this_02.m00 = (float)(auStackY_1e0 + 0x88);
    __this_02.m30 = (float)extraout_r2_07;
    __this_02.m20 = (float)pvVar24;
    UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_02,v,in_stack_fffffed0);
    if (in_stack_fffffea8 < (pUVar22->mMin).x) {
      return 0;
    }
    if ((pUVar22->mMin).y <= in_stack_fffffeac) {
      if ((pUVar22->mMax).x < in_stack_fffffea8) {
        return 0;
      }
      if (in_stack_fffffeac <= (pUVar22->mMax).y) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}



// void UICamera__OnApplicationQuit (UICamera_o* __this, const MethodInfo* method);
// RVA 0x46ea4

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::OnApplicationQuit(UICamera *__this,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Matrix4x4 __this_02;
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  bool bVar13;
  UnityEngine_Camera *pUVar14;
  int iVar15;
  UICamera *pUVar16;
  UnityEngine_RaycastHit *extraout_r0;
  float extraout_r0_00;
  UnityEngine_RaycastHit *extraout_r0_01;
  undefined4 uVar17;
  int iVar18;
  UnityEngine_GameObject *pUVar19;
  UnityEngine_Camera *pUVar20;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *pvVar21;
  void *__this_03;
  undefined4 uVar22;
  UnityEngine_Collider *__this_04;
  UIPanel *pUVar23;
  UICamera *__this_05;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *pvVar24;
  UnityEngine_Camera *pUVar25;
  uint extraout_r1;
  UICamera *__this_06;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar26;
  uint extraout_r3_01;
  uint extraout_r3_02;
  void *pvVar27;
  UnityEngine_RaycastHit *unaff_r6;
  UnityEngine_Camera *unaff_r8;
  UICamera *unaff_r10;
  float extraout_s0;
  float distance;
  undefined8 uVar28;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar29;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 v;
  UnityEngine_RaycastHit *unaff_s16;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  ulonglong uVar34;
  undefined1 auStackY_1bc [128];
  float in_stack_fffffecc;
  undefined4 in_stack_fffffed0;
  undefined4 in_stack_fffffed4;
  uint uVar35;
  undefined1 *puVar36;
  void *in_stack_fffffef4;
  void *in_stack_fffffef8;
  undefined8 in_stack_fffffefc;
  int ****ppppiVar37;
  code *method_05;
  undefined1 auStack_d2 [58];
  UnityEngine_Ray UStack_98;
  undefined1 auStack_80 [16];
  undefined4 *puStack_70;
  int ***pppiStack_44;
  undefined4 uStack_40;
  int **ppiStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (cRam0141c1b0 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar15 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar15;
    cRam0141c1b0 = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar15 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar15 + 0x50) + 0x5c) != 0) {
    func_0x00e97d5c(&iStack_14,0x17);
    (*(code *)*puStack_10)(iStack_14);
    return;
  }
  func_0x00e899f0();
  uStack_18 = 0x4af21;
  uStack_20 = 0x141c1b0;
  piStack_1c = (int *)(auStack_80 + 0x78);
  if (cRam0141c1b4 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar15 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar15;
    cRam0141c1b4 = '\x01';
  }
  uVar34 = (ulonglong)CONCAT14(*(byte *)(iVar15 + 0xad),iVar15);
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
     (uVar34 = CONCAT44(*(int *)(iVar15 + 0x60),iVar15), *(int *)(iVar15 + 0x60) == 0)) {
    uVar34 = func_0x00e97f1c();
  }
  pUVar16 = get_eventHandler((void *)uVar34,(void *)(uVar34 >> 0x20));
  bVar13 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,
                      (void *)0x0);
  if (!bVar13) {
    return;
  }
  if (pUVar16 != (UICamera *)0x0) {
    bVar13 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)pUVar16->mCam,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar13) {
      pUVar14 = UnityEngine.Component::get_camera((UnityEngine_Component *)pUVar16,(void *)0x0);
      pUVar16->mCam = pUVar14;
      return;
    }
    return;
  }
  func_0x00e899f0();
  uStack_24 = 0x4af9d;
  ppiStack_28 = &piStack_1c;
  if ((((__this_05 != (UICamera *)0x0) &&
       (pUVar14 = get_cachedCamera(__this_05,__this_05), pUVar14 != (UnityEngine_Camera *)0x0)) &&
      (UnityEngine.Camera::get_depth(pUVar14,(void *)0x0), unaff_r6 = extraout_r0,
      __this_06 != (UICamera *)0x0)) &&
     (pUVar14 = get_cachedCamera(__this_06,method_00), pUVar14 != (UnityEngine_Camera *)0x0)) {
    UnityEngine.Camera::get_depth(pUVar14,(void *)0x0);
    if ((float)extraout_r0 < extraout_r0_00) {
      return;
    }
    pUVar14 = get_cachedCamera(__this_05,method_01);
    if (pUVar14 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::get_depth(pUVar14,(void *)0x0);
      pUVar14 = get_cachedCamera(__this_06,method_02);
      unaff_r6 = extraout_r0_01;
      if (pUVar14 != (UnityEngine_Camera *)0x0) {
        UnityEngine.Camera::get_depth(pUVar14,(void *)0x0);
        return;
      }
    }
  }
  func_0x00e899f0();
  uStack_40 = 0x4b027;
  ppppiVar37 = &pppiStack_44;
  pppiStack_44 = &ppiStack_28;
  if (cRam0141c1bc == '\0') {
    uVar17 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar17;
    uVar17 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar17;
    uVar17 = func_0x00e8e7f8(0xa7);
    *(undefined4 *)PTR_DAT_0127ca60 = uVar17;
    uVar17 = func_0x00e8e864(0xd7);
    *(undefined4 *)PTR_DAT_0127ccd4 = uVar17;
    uVar17 = func_0x00e8e864(0x800000d8);
    *(undefined4 *)PTR_DAT_0127ca4c = uVar17;
    uVar17 = func_0x00e8e864(0x800000d9);
    *(undefined4 *)PTR_DAT_0127c990 = uVar17;
    cRam0141c1bc = '\x01';
  }
  puVar7 = PTR_DAT_0127ccd4;
  puVar6 = PTR_DAT_0127ca60;
  puVar5 = PTR_DAT_0127ca4c;
  puVar4 = PTR_DAT_0127c990;
  puVar3 = PTR_DAT_0127c7fc;
  puVar2 = PTR_DAT_0127c7d4;
  pUVar14 = (UnityEngine_Camera *)(auStack_80 + 0xc);
  iVar15 = 0;
  while( true ) {
    iVar18 = *(int *)puVar3;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar18 = *(int *)puVar3;
    }
    pUVar20 = pUVar14;
    if (*(int *)(*(int *)(iVar18 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(pUVar14,0x14);
    iVar18 = (*(code *)*puStack_70)(auStack_80._12_4_);
    if (iVar18 <= iVar15) {
      return;
    }
    iVar18 = *(int *)puVar3;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar18 = *(int *)puVar3;
    }
    if (*(int *)(*(int *)(iVar18 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(pUVar14,0x1f);
    unaff_r10 = (UICamera *)(*(code *)*puStack_70)(auStack_80._12_4_,iVar15);
    UVar29.y = (float)(int)extraout_var;
    UVar29.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    UVar29.x = extraout_s0;
    unaff_r8 = pUVar14;
    if (unaff_r10 == (UICamera *)0x0) break;
    bVar13 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)unaff_r10,(void *)0x0);
    if (bVar13) {
      pUVar19 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)unaff_r10,(void *)0x0);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        UVar29.x = (float)func_0x00e97f1c();
        UVar29.y = (float)(int)extraout_var_00;
        UVar29.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      bVar13 = NGUITools::GetActive((void *)0x0,pUVar19,(void *)0x0);
      if (bVar13) {
        pUVar20 = get_cachedCamera(unaff_r10,method_04);
        iVar18 = *(int *)puVar3;
        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
          UVar29.x = (float)func_0x00e97f1c();
          UVar29.y = (float)(int)extraout_var_01;
          UVar29.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          iVar18 = *(int *)puVar3;
        }
        *(UnityEngine_Camera **)(*(int *)(iVar18 + 0x50) + 0x40) = pUVar20;
        pvVar24 = *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
        if (pvVar24 == (void *)0x0) break;
        UVar29 = UnityEngine.Camera::ScreenToViewportPoint
                           ((UnityEngine_Camera *)auStack_80,UVar29,pvVar24);
        position._4_8_ = UVar29._4_8_;
        if ((((0.0 <= (float)auStack_80._0_4_) && ((float)auStack_80._0_4_ <= 1.0)) &&
            (position.x = (float)auStack_80._4_4_, 0.0 <= (float)auStack_80._4_4_)) &&
           ((float)auStack_80._4_4_ <= 1.0)) {
          iVar18 = *(int *)puVar3;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            position.x = (float)func_0x00e97f1c();
            position.y = (float)(int)extraout_var_02;
            position.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
            iVar18 = *(int *)puVar3;
          }
          pUVar25 = *(UnityEngine_Camera **)(*(int *)(iVar18 + 0x50) + 0x40);
          if (pUVar25 == (UnityEngine_Camera *)0x0) break;
          UnityEngine.Camera::ScreenPointToRay(&UStack_98,pUVar25,position,method_03);
          fVar12 = UStack_98.m_Direction.z;
          fVar11 = UStack_98.m_Direction.y;
          fVar10 = UStack_98.m_Direction.x;
          fVar9 = UStack_98.m_Origin.z;
          fVar8 = UStack_98.m_Origin.y;
          fVar1 = UStack_98.m_Origin.x;
          pUVar25 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
          if (pUVar25 == (UnityEngine_Camera *)0x0) break;
          unaff_r6 = (UnityEngine_RaycastHit *)
                     UnityEngine.Camera::get_cullingMask(pUVar25,(void *)0x0);
          pUVar20 = (UnityEngine_Camera *)
                    UnityEngine.LayerMask::op_Implicit
                              ((void *)0x0,
                               (UnityEngine_LayerMask)(unaff_r10->eventReceiverMask).m_Mask,
                               (void *)0x0);
          distance = unaff_r10->rangeDistance;
          if (distance <= 0.0) {
            iVar18 = *(int *)puVar3;
            if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar18 = *(int *)puVar3;
            }
            pUVar25 = *(UnityEngine_Camera **)(*(int *)(iVar18 + 0x50) + 0x40);
            if (pUVar25 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_farClipPlane(pUVar25,(void *)0x0);
            pUVar25 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
            if (pUVar25 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_nearClipPlane(pUVar25,(void *)0x0);
            uVar28 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                                    CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
            distance = (float)uVar28;
          }
          if (unaff_r10->clipRaycasts == false) {
            ray.m_Direction.y = fVar11;
            ray.m_Direction.x = fVar10;
            ray.m_Direction.z = fVar12;
            ray.m_Origin.y = fVar8;
            ray.m_Origin.x = fVar1;
            ray.m_Origin.z = fVar9;
            bVar13 = UnityEngine.Physics::Raycast
                               ((void *)0x0,ray,unaff_s16,distance,(int)distance,
                                (void *)((uint)pUVar20 & (uint)unaff_r6));
            if (bVar13) {
              return;
            }
          }
          else {
            ray_00.m_Direction.y = fVar11;
            ray_00.m_Direction.x = fVar10;
            ray_00.m_Direction.z = fVar12;
            ray_00.m_Origin.y = fVar8;
            ray_00.m_Origin.x = fVar1;
            ray_00.m_Origin.z = fVar9;
            pUVar16 = UnityEngine.Physics::RaycastAll
                                ((void *)0x0,ray_00,distance,(int)distance,
                                 (void *)((uint)pUVar20 & (uint)unaff_r6));
            pUVar20 = (UnityEngine_Camera *)0x0;
            if (pUVar16 == (UICamera *)0x0) break;
            pvVar24 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
            if ((int)pvVar24 < 2) {
              if (pvVar24 == (void *)0x1) {
                pvVar21 = *(void **)puVar3;
                pvVar24 = extraout_r2;
                if (((*(byte *)((int)pvVar21 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar21 + 0x60) == 0)) {
                  pvVar21 = (void *)func_0x00e97f1c();
                  pvVar24 = extraout_r2_00;
                }
                unaff_r6 = (UnityEngine_RaycastHit *)&pUVar16->debug;
                bVar13 = IsVisible(pvVar21,unaff_r6,pvVar24);
                if (bVar13) {
                  if ((pUVar16->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
LAB_0004b4c6:
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
LAB_0004b4ce:
                  fVar1 = (unaff_r6->m_Point).y;
                  uVar28 = *(undefined8 *)&(unaff_r6->m_Point).z;
                  uVar30 = *(undefined8 *)&unaff_r6->m_Distance;
                  uVar31 = *(undefined8 *)&(unaff_r6->m_UV).y;
                  uVar32 = *(undefined8 *)&(unaff_r6->m_Normal).y;
                  uVar33 = *(undefined8 *)&unaff_r6->m_FaceID;
                  (unaff_s16->m_Point).x = (unaff_r6->m_Point).x;
                  (unaff_s16->m_Point).y = fVar1;
                  *(undefined8 *)&(unaff_s16->m_Point).z = uVar28;
                  *(undefined8 *)&unaff_s16->m_Distance = uVar30;
                  *(undefined8 *)&(unaff_s16->m_UV).y = uVar31;
                  (unaff_s16->m_Normal).y = (float)(int)uVar32;
                  (unaff_s16->m_Normal).z = (float)(int)((ulonglong)uVar32 >> 0x20);
                  *(undefined8 *)&unaff_s16->m_FaceID = uVar33;
                  return;
                }
              }
            }
            else {
              iVar18 = *(int *)puVar3;
              if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar18 = *(int *)puVar3;
              }
              if (*(int *)(*(int *)(iVar18 + 0x50) + 0x80) == 0) {
                unaff_r6 = *(UnityEngine_RaycastHit **)puVar7;
                pvVar24 = (void *)func_0x00e919f4(*(undefined4 *)puVar6);
                System.Comparison<RaycastHit>::_ctor(pvVar24,(void *)0x0,unaff_r6,*(void **)puVar5);
                iVar18 = *(int *)puVar3;
                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar18 = *(int *)puVar3;
                }
                *(void **)(*(int *)(iVar18 + 0x50) + 0x80) = pvVar24;
                iVar18 = *(int *)puVar3;
              }
              if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar18 = *(int *)puVar3;
              }
              System.Array::Sort<RaycastHit>
                        ((void *)0x0,pUVar16,*(void **)(*(int *)(iVar18 + 0x50) + 0x80),
                         *(void **)puVar4);
              pvVar24 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
              unaff_r10 = pUVar16;
              if (0 < (int)pvVar24) {
                unaff_r6 = (UnityEngine_RaycastHit *)&pUVar16->debug;
                pvVar27 = (void *)0x0;
                pvVar21 = extraout_r2_01;
                do {
                  if ((pUVar16->m_UnityRuntimeReferenceData).cachedPtr <= pvVar27) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar21 = extraout_r2_02;
                  }
                  __this_03 = *(void **)puVar3;
                  if (((*(byte *)((int)__this_03 + 0xad) & 1) != 0) &&
                     (*(int *)((int)__this_03 + 0x60) == 0)) {
                    __this_03 = (void *)func_0x00e97f1c();
                    pvVar21 = extraout_r2_03;
                  }
                  bVar13 = IsVisible(__this_03,unaff_r6,pvVar21);
                  if (bVar13) {
                    if ((pUVar16->m_UnityRuntimeReferenceData).cachedPtr <= pvVar27)
                    goto LAB_0004b4c6;
                    goto LAB_0004b4ce;
                  }
                  pvVar27 = (void *)((int)pvVar27 + 1);
                  unaff_r6 = unaff_r6 + 1;
                  pvVar21 = extraout_r2_04;
                } while ((int)pvVar27 < (int)pvVar24);
              }
            }
          }
        }
      }
    }
    iVar15 = iVar15 + 1;
  }
  func_0x00e899f0();
  method_05 = IsVisible + 1;
  puVar36 = auStack_d2 + -0x22;
  uVar17 = 0x141c1c0;
  uVar22 = extraout_r2_05;
  uVar26 = extraout_r3;
  if (cRam0141c1c0 == '\0') {
    uVar22 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar22;
    uVar22 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar22;
    cRam0141c1c0 = '\x01';
    uVar22 = extraout_r2_06;
    uVar26 = extraout_r3_00;
  }
  __this_00.m_Normal.z = (float)in_stack_fffffef8;
  __this_00.m_Normal.y = (float)in_stack_fffffef4;
  __this_00.m_FaceID = (int)in_stack_fffffefc;
  __this_00.m_Distance = (float)(int)((ulonglong)in_stack_fffffefc >> 0x20);
  __this_00.m_UV.x = (float)iVar15;
  __this_00.m_UV.y = (float)pUVar20;
  __this_00.m_Collider = (UnityEngine_Collider *)ppppiVar37;
  __this_00.m_Point.y = 0.0;
  __this_00.m_Point.x = (float)extraout_r1;
  __this_00.m_Normal.x = (float)uVar26;
  __this_00.m_Point.z = (float)uVar22;
  __this_04 = UnityEngine.RaycastHit::get_collider(__this_00,method_05);
  if (__this_04 != (UnityEngine_Collider *)0x0) {
    pUVar19 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_04,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar23 = (UIPanel *)
              NGUITools::FindInParents<UIInput>((void *)0x0,pUVar19,*(void **)PTR_DAT_0127c7c8);
    bVar13 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)pUVar23,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar13) {
      return;
    }
    __this_01.m_Normal.z = (float)in_stack_fffffef8;
    __this_01.m_Normal.y = (float)in_stack_fffffef4;
    __this_01.m_FaceID = (int)in_stack_fffffefc;
    __this_01.m_Distance = (float)(int)((ulonglong)in_stack_fffffefc >> 0x20);
    __this_01.m_UV.x = (float)iVar15;
    __this_01.m_UV.y = (float)pUVar20;
    __this_01.m_Collider = (UnityEngine_Collider *)ppppiVar37;
    __this_01.m_Point.y = (float)extraout_r1;
    __this_01.m_Point.x = (float)(auStackY_1bc + 0xb4);
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
    UVar29 = UnityEngine.RaycastHit::get_point(__this_01,method_05);
    uVar17 = 0;
    if (pUVar23 != (UIPanel *)0x0) {
      UIPanel::IsVisible(pUVar23,UVar29,in_stack_fffffef8);
      return;
    }
  }
  uVar28 = func_0x00e899f0();
  pvVar24 = (void *)((ulonglong)uVar28 >> 0x20);
  pUVar23 = (UIPanel *)uVar28;
  uVar22 = 0x4b5d7;
  v.y = (float)(int)extraout_var_03;
  v.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  v.x = 0.001;
  if ((0.001 <= pUVar23->mAlpha) && (pUVar23->mClipping != 0)) {
    uVar35 = extraout_r1;
    UIPanel::UpdateTransformMatrix(pUVar23,pvVar24);
    __this_02.m11 = 0.0;
    __this_02.m01 = (float)extraout_r3_02;
    __this_02.m21 = in_stack_fffffecc;
    __this_02.m31 = (float)in_stack_fffffed0;
    __this_02.m02 = (float)in_stack_fffffed4;
    __this_02.m12 = (float)unaff_r8;
    __this_02.m22 = (float)unaff_r10;
    __this_02.m32 = (float)uVar35;
    __this_02.m03 = (float)uVar17;
    __this_02.m13 = (float)unaff_r6;
    __this_02.m23 = (float)puVar36;
    __this_02.m33 = (float)uVar22;
    __this_02.m10 = (float)&pUVar23->mWorldToLocal;
    __this_02.m00 = (float)(auStackY_1bc + 0x88);
    __this_02.m30 = (float)extraout_r2_07;
    __this_02.m20 = (float)pvVar24;
    UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_02,v,in_stack_fffffef4);
  }
  return;
}



// UnityEngine_Camera_o* UICamera__get_mainCamera (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x46f20

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Camera * UICamera::get_mainCamera(void *__this,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Matrix4x4 __this_02;
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  bool bVar13;
  UnityEngine_Camera *pUVar14;
  int iVar15;
  UICamera *pUVar16;
  UnityEngine_RaycastHit *extraout_r0;
  float extraout_r0_00;
  UnityEngine_RaycastHit *extraout_r0_01;
  float extraout_r0_02;
  undefined4 uVar17;
  int iVar18;
  UnityEngine_GameObject *pUVar19;
  UnityEngine_Camera *pUVar20;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  void *pvVar21;
  void *__this_03;
  undefined4 uVar22;
  UnityEngine_Collider *__this_04;
  UIPanel *pUVar23;
  UICamera *__this_05;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *pvVar24;
  UnityEngine_Camera *pUVar25;
  uint extraout_r1;
  UICamera *__this_06;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar26;
  uint extraout_r3_01;
  uint extraout_r3_02;
  void *pvVar27;
  UnityEngine_RaycastHit *unaff_r6;
  UnityEngine_Camera *unaff_r8;
  UICamera *unaff_r10;
  float extraout_s0;
  float distance;
  undefined8 uVar28;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar29;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 v;
  UnityEngine_RaycastHit *unaff_s16;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  ulonglong uVar34;
  undefined1 auStackY_1a8 [128];
  float in_stack_fffffee0;
  float in_stack_fffffee4;
  undefined4 in_stack_fffffee8;
  uint uVar35;
  undefined1 *puVar36;
  void *in_stack_ffffff08;
  void *in_stack_ffffff0c;
  undefined8 in_stack_ffffff10;
  int ***pppiVar37;
  code *method_05;
  undefined1 auStack_be [58];
  UnityEngine_Ray UStack_84;
  undefined1 auStack_6c [16];
  undefined4 *puStack_5c;
  int **ppiStack_30;
  undefined4 uStack_2c;
  int *piStack_14;
  int iStack_10;
  
  if (cRam0141c1b4 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar15 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar15;
    cRam0141c1b4 = '\x01';
  }
  uVar34 = (ulonglong)CONCAT14(*(byte *)(iVar15 + 0xad),iVar15);
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
     (uVar34 = CONCAT44(*(int *)(iVar15 + 0x60),iVar15), *(int *)(iVar15 + 0x60) == 0)) {
    uVar34 = func_0x00e97f1c();
  }
  pUVar16 = get_eventHandler((void *)uVar34,(void *)(uVar34 >> 0x20));
  bVar13 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,
                      (void *)0x0);
  if (!bVar13) {
    return (UnityEngine_Camera *)0x0;
  }
  if (pUVar16 != (UICamera *)0x0) {
    bVar13 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)pUVar16->mCam,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar13) {
      pUVar14 = UnityEngine.Component::get_camera((UnityEngine_Component *)pUVar16,(void *)0x0);
      pUVar16->mCam = pUVar14;
      return pUVar14;
    }
    return pUVar16->mCam;
  }
  func_0x00e899f0();
  iStack_10 = 0x4af9d;
  piStack_14 = (int *)(auStack_6c + 100);
  if ((((__this_05 != (UICamera *)0x0) &&
       (pUVar14 = get_cachedCamera(__this_05,__this_05), pUVar14 != (UnityEngine_Camera *)0x0)) &&
      (UnityEngine.Camera::get_depth(pUVar14,(void *)0x0), unaff_r6 = extraout_r0,
      __this_06 != (UICamera *)0x0)) &&
     (pUVar14 = get_cachedCamera(__this_06,method_00), pUVar14 != (UnityEngine_Camera *)0x0)) {
    UnityEngine.Camera::get_depth(pUVar14,(void *)0x0);
    if ((float)extraout_r0 < extraout_r0_00) {
      return (UnityEngine_Camera *)0x1;
    }
    pUVar14 = get_cachedCamera(__this_05,method_01);
    if (pUVar14 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::get_depth(pUVar14,(void *)0x0);
      pUVar14 = get_cachedCamera(__this_06,method_02);
      unaff_r6 = extraout_r0_01;
      if (pUVar14 != (UnityEngine_Camera *)0x0) {
        UnityEngine.Camera::get_depth(pUVar14,(void *)0x0);
        if (extraout_r0_02 < (float)extraout_r0_01) {
          return (UnityEngine_Camera *)0xffffffff;
        }
        return (UnityEngine_Camera *)0x0;
      }
    }
  }
  func_0x00e899f0();
  uStack_2c = 0x4b027;
  pppiVar37 = &ppiStack_30;
  ppiStack_30 = &piStack_14;
  if (cRam0141c1bc == '\0') {
    uVar17 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar17;
    uVar17 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar17;
    uVar17 = func_0x00e8e7f8(0xa7);
    *(undefined4 *)PTR_DAT_0127ca60 = uVar17;
    uVar17 = func_0x00e8e864(0xd7);
    *(undefined4 *)PTR_DAT_0127ccd4 = uVar17;
    uVar17 = func_0x00e8e864(0x800000d8);
    *(undefined4 *)PTR_DAT_0127ca4c = uVar17;
    uVar17 = func_0x00e8e864(0x800000d9);
    *(undefined4 *)PTR_DAT_0127c990 = uVar17;
    cRam0141c1bc = '\x01';
  }
  puVar7 = PTR_DAT_0127ccd4;
  puVar6 = PTR_DAT_0127ca60;
  puVar5 = PTR_DAT_0127ca4c;
  puVar4 = PTR_DAT_0127c990;
  puVar3 = PTR_DAT_0127c7fc;
  puVar2 = PTR_DAT_0127c7d4;
  pUVar14 = (UnityEngine_Camera *)(auStack_6c + 0xc);
  iVar15 = 0;
  while( true ) {
    iVar18 = *(int *)puVar3;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar18 = *(int *)puVar3;
    }
    pUVar20 = pUVar14;
    if (*(int *)(*(int *)(iVar18 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(pUVar14,0x14);
    iVar18 = (*(code *)*puStack_5c)(auStack_6c._12_4_);
    if (iVar18 <= iVar15) {
      return (UnityEngine_Camera *)0x0;
    }
    iVar18 = *(int *)puVar3;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar18 = *(int *)puVar3;
    }
    if (*(int *)(*(int *)(iVar18 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(pUVar14,0x1f);
    unaff_r10 = (UICamera *)(*(code *)*puStack_5c)(auStack_6c._12_4_,iVar15);
    UVar29.y = (float)(int)extraout_var;
    UVar29.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    UVar29.x = extraout_s0;
    unaff_r8 = pUVar14;
    if (unaff_r10 == (UICamera *)0x0) break;
    bVar13 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)unaff_r10,(void *)0x0);
    if (bVar13) {
      pUVar19 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)unaff_r10,(void *)0x0);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        UVar29.x = (float)func_0x00e97f1c();
        UVar29.y = (float)(int)extraout_var_00;
        UVar29.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      bVar13 = NGUITools::GetActive((void *)0x0,pUVar19,(void *)0x0);
      if (bVar13) {
        pUVar20 = get_cachedCamera(unaff_r10,method_04);
        iVar18 = *(int *)puVar3;
        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
          UVar29.x = (float)func_0x00e97f1c();
          UVar29.y = (float)(int)extraout_var_01;
          UVar29.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          iVar18 = *(int *)puVar3;
        }
        *(UnityEngine_Camera **)(*(int *)(iVar18 + 0x50) + 0x40) = pUVar20;
        pvVar24 = *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
        if (pvVar24 == (void *)0x0) break;
        UVar29 = UnityEngine.Camera::ScreenToViewportPoint
                           ((UnityEngine_Camera *)auStack_6c,UVar29,pvVar24);
        position._4_8_ = UVar29._4_8_;
        if ((((0.0 <= (float)auStack_6c._0_4_) && ((float)auStack_6c._0_4_ <= 1.0)) &&
            (position.x = (float)auStack_6c._4_4_, 0.0 <= (float)auStack_6c._4_4_)) &&
           ((float)auStack_6c._4_4_ <= 1.0)) {
          iVar18 = *(int *)puVar3;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            position.x = (float)func_0x00e97f1c();
            position.y = (float)(int)extraout_var_02;
            position.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
            iVar18 = *(int *)puVar3;
          }
          pUVar25 = *(UnityEngine_Camera **)(*(int *)(iVar18 + 0x50) + 0x40);
          if (pUVar25 == (UnityEngine_Camera *)0x0) break;
          UnityEngine.Camera::ScreenPointToRay(&UStack_84,pUVar25,position,method_03);
          fVar12 = UStack_84.m_Direction.z;
          fVar11 = UStack_84.m_Direction.y;
          fVar10 = UStack_84.m_Direction.x;
          fVar9 = UStack_84.m_Origin.z;
          fVar8 = UStack_84.m_Origin.y;
          fVar1 = UStack_84.m_Origin.x;
          pUVar25 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
          if (pUVar25 == (UnityEngine_Camera *)0x0) break;
          unaff_r6 = (UnityEngine_RaycastHit *)
                     UnityEngine.Camera::get_cullingMask(pUVar25,(void *)0x0);
          pUVar20 = (UnityEngine_Camera *)
                    UnityEngine.LayerMask::op_Implicit
                              ((void *)0x0,
                               (UnityEngine_LayerMask)(unaff_r10->eventReceiverMask).m_Mask,
                               (void *)0x0);
          distance = unaff_r10->rangeDistance;
          if (distance <= 0.0) {
            iVar18 = *(int *)puVar3;
            if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar18 = *(int *)puVar3;
            }
            pUVar25 = *(UnityEngine_Camera **)(*(int *)(iVar18 + 0x50) + 0x40);
            if (pUVar25 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_farClipPlane(pUVar25,(void *)0x0);
            pUVar25 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
            if (pUVar25 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_nearClipPlane(pUVar25,(void *)0x0);
            uVar28 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                    CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
            distance = (float)uVar28;
          }
          if (unaff_r10->clipRaycasts == false) {
            ray.m_Direction.y = fVar11;
            ray.m_Direction.x = fVar10;
            ray.m_Direction.z = fVar12;
            ray.m_Origin.y = fVar8;
            ray.m_Origin.x = fVar1;
            ray.m_Origin.z = fVar9;
            bVar13 = UnityEngine.Physics::Raycast
                               ((void *)0x0,ray,unaff_s16,distance,(int)distance,
                                (void *)((uint)pUVar20 & (uint)unaff_r6));
            if (bVar13) {
              return (UnityEngine_Camera *)0x1;
            }
          }
          else {
            ray_00.m_Direction.y = fVar11;
            ray_00.m_Direction.x = fVar10;
            ray_00.m_Direction.z = fVar12;
            ray_00.m_Origin.y = fVar8;
            ray_00.m_Origin.x = fVar1;
            ray_00.m_Origin.z = fVar9;
            pUVar16 = UnityEngine.Physics::RaycastAll
                                ((void *)0x0,ray_00,distance,(int)distance,
                                 (void *)((uint)pUVar20 & (uint)unaff_r6));
            pUVar20 = (UnityEngine_Camera *)0x0;
            if (pUVar16 == (UICamera *)0x0) break;
            pvVar24 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
            if ((int)pvVar24 < 2) {
              if (pvVar24 == (void *)0x1) {
                pvVar21 = *(void **)puVar3;
                pvVar24 = extraout_r2;
                if (((*(byte *)((int)pvVar21 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar21 + 0x60) == 0)) {
                  pvVar21 = (void *)func_0x00e97f1c();
                  pvVar24 = extraout_r2_00;
                }
                unaff_r6 = (UnityEngine_RaycastHit *)&pUVar16->debug;
                bVar13 = IsVisible(pvVar21,unaff_r6,pvVar24);
                if (bVar13) {
                  if ((pUVar16->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
LAB_0004b4c6:
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
LAB_0004b4ce:
                  fVar1 = (unaff_r6->m_Point).y;
                  uVar28 = *(undefined8 *)&(unaff_r6->m_Point).z;
                  uVar30 = *(undefined8 *)&unaff_r6->m_Distance;
                  uVar31 = *(undefined8 *)&(unaff_r6->m_UV).y;
                  uVar32 = *(undefined8 *)&(unaff_r6->m_Normal).y;
                  uVar33 = *(undefined8 *)&unaff_r6->m_FaceID;
                  (unaff_s16->m_Point).x = (unaff_r6->m_Point).x;
                  (unaff_s16->m_Point).y = fVar1;
                  *(undefined8 *)&(unaff_s16->m_Point).z = uVar28;
                  *(undefined8 *)&unaff_s16->m_Distance = uVar30;
                  *(undefined8 *)&(unaff_s16->m_UV).y = uVar31;
                  (unaff_s16->m_Normal).y = (float)(int)uVar32;
                  (unaff_s16->m_Normal).z = (float)(int)((ulonglong)uVar32 >> 0x20);
                  *(undefined8 *)&unaff_s16->m_FaceID = uVar33;
                  return (UnityEngine_Camera *)0x1;
                }
              }
            }
            else {
              iVar18 = *(int *)puVar3;
              if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar18 = *(int *)puVar3;
              }
              if (*(int *)(*(int *)(iVar18 + 0x50) + 0x80) == 0) {
                unaff_r6 = *(UnityEngine_RaycastHit **)puVar7;
                pvVar24 = (void *)func_0x00e919f4(*(undefined4 *)puVar6);
                System.Comparison<RaycastHit>::_ctor(pvVar24,(void *)0x0,unaff_r6,*(void **)puVar5);
                iVar18 = *(int *)puVar3;
                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar18 = *(int *)puVar3;
                }
                *(void **)(*(int *)(iVar18 + 0x50) + 0x80) = pvVar24;
                iVar18 = *(int *)puVar3;
              }
              if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar18 = *(int *)puVar3;
              }
              System.Array::Sort<RaycastHit>
                        ((void *)0x0,pUVar16,*(void **)(*(int *)(iVar18 + 0x50) + 0x80),
                         *(void **)puVar4);
              pvVar24 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
              unaff_r10 = pUVar16;
              if (0 < (int)pvVar24) {
                unaff_r6 = (UnityEngine_RaycastHit *)&pUVar16->debug;
                pvVar27 = (void *)0x0;
                pvVar21 = extraout_r2_01;
                do {
                  if ((pUVar16->m_UnityRuntimeReferenceData).cachedPtr <= pvVar27) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar21 = extraout_r2_02;
                  }
                  __this_03 = *(void **)puVar3;
                  if (((*(byte *)((int)__this_03 + 0xad) & 1) != 0) &&
                     (*(int *)((int)__this_03 + 0x60) == 0)) {
                    __this_03 = (void *)func_0x00e97f1c();
                    pvVar21 = extraout_r2_03;
                  }
                  bVar13 = IsVisible(__this_03,unaff_r6,pvVar21);
                  if (bVar13) {
                    if ((pUVar16->m_UnityRuntimeReferenceData).cachedPtr <= pvVar27)
                    goto LAB_0004b4c6;
                    goto LAB_0004b4ce;
                  }
                  pvVar27 = (void *)((int)pvVar27 + 1);
                  unaff_r6 = unaff_r6 + 1;
                  pvVar21 = extraout_r2_04;
                } while ((int)pvVar27 < (int)pvVar24);
              }
            }
          }
        }
      }
    }
    iVar15 = iVar15 + 1;
  }
  func_0x00e899f0();
  method_05 = IsVisible + 1;
  puVar36 = auStack_be + -0x22;
  uVar17 = 0x141c1c0;
  uVar22 = extraout_r2_05;
  uVar26 = extraout_r3;
  if (cRam0141c1c0 == '\0') {
    uVar22 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar22;
    uVar22 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar22;
    cRam0141c1c0 = '\x01';
    uVar22 = extraout_r2_06;
    uVar26 = extraout_r3_00;
  }
  __this_00.m_Normal.z = (float)in_stack_ffffff0c;
  __this_00.m_Normal.y = (float)in_stack_ffffff08;
  __this_00.m_FaceID = (int)in_stack_ffffff10;
  __this_00.m_Distance = (float)(int)((ulonglong)in_stack_ffffff10 >> 0x20);
  __this_00.m_UV.x = (float)iVar15;
  __this_00.m_UV.y = (float)pUVar20;
  __this_00.m_Collider = (UnityEngine_Collider *)pppiVar37;
  __this_00.m_Point.y = 0.0;
  __this_00.m_Point.x = (float)extraout_r1;
  __this_00.m_Normal.x = (float)uVar26;
  __this_00.m_Point.z = (float)uVar22;
  __this_04 = UnityEngine.RaycastHit::get_collider(__this_00,method_05);
  if (__this_04 != (UnityEngine_Collider *)0x0) {
    pUVar19 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_04,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar23 = (UIPanel *)
              NGUITools::FindInParents<UIInput>((void *)0x0,pUVar19,*(void **)PTR_DAT_0127c7c8);
    bVar13 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)pUVar23,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar13) {
      return (UnityEngine_Camera *)0x1;
    }
    __this_01.m_Normal.z = (float)in_stack_ffffff0c;
    __this_01.m_Normal.y = (float)in_stack_ffffff08;
    __this_01.m_FaceID = (int)in_stack_ffffff10;
    __this_01.m_Distance = (float)(int)((ulonglong)in_stack_ffffff10 >> 0x20);
    __this_01.m_UV.x = (float)iVar15;
    __this_01.m_UV.y = (float)pUVar20;
    __this_01.m_Collider = (UnityEngine_Collider *)pppiVar37;
    __this_01.m_Point.y = (float)extraout_r1;
    __this_01.m_Point.x = (float)(auStackY_1a8 + 0xb4);
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
    UVar29 = UnityEngine.RaycastHit::get_point(__this_01,method_05);
    uVar17 = 0;
    if (pUVar23 != (UIPanel *)0x0) {
      bVar13 = UIPanel::IsVisible(pUVar23,UVar29,in_stack_ffffff0c);
      return (UnityEngine_Camera *)(uint)bVar13;
    }
  }
  uVar28 = func_0x00e899f0();
  pvVar24 = (void *)((ulonglong)uVar28 >> 0x20);
  pUVar23 = (UIPanel *)uVar28;
  uVar22 = 0x4b5d7;
  v.y = (float)(int)extraout_var_03;
  v.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  v.x = 0.001;
  if (0.001 <= pUVar23->mAlpha) {
    if (pUVar23->mClipping == 0) {
      return (UnityEngine_Camera *)0x1;
    }
    uVar35 = extraout_r1;
    UIPanel::UpdateTransformMatrix(pUVar23,pvVar24);
    __this_02.m11 = 0.0;
    __this_02.m01 = (float)extraout_r3_02;
    __this_02.m21 = in_stack_fffffee0;
    __this_02.m31 = in_stack_fffffee4;
    __this_02.m02 = (float)in_stack_fffffee8;
    __this_02.m12 = (float)unaff_r8;
    __this_02.m22 = (float)unaff_r10;
    __this_02.m32 = (float)uVar35;
    __this_02.m03 = (float)uVar17;
    __this_02.m13 = (float)unaff_r6;
    __this_02.m23 = (float)puVar36;
    __this_02.m33 = (float)uVar22;
    __this_02.m10 = (float)&pUVar23->mWorldToLocal;
    __this_02.m00 = (float)(auStackY_1a8 + 0x88);
    __this_02.m30 = (float)extraout_r2_07;
    __this_02.m20 = (float)pvVar24;
    UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_02,v,in_stack_ffffff08);
    if (in_stack_fffffee0 < (pUVar23->mMin).x) {
      return (UnityEngine_Camera *)0x0;
    }
    if ((pUVar23->mMin).y <= in_stack_fffffee4) {
      if ((pUVar23->mMax).x < in_stack_fffffee0) {
        return (UnityEngine_Camera *)0x0;
      }
      if (in_stack_fffffee4 <= (pUVar23->mMax).y) {
        return (UnityEngine_Camera *)0x1;
      }
      return (UnityEngine_Camera *)0x0;
    }
  }
  return (UnityEngine_Camera *)0x0;
}



// int32_t UICamera__CompareFunc (Il2CppObject* __this, UICamera_o* a, UICamera_o* b, const MethodInfo* method);
// RVA 0x46f9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UICamera::CompareFunc(void *__this,UICamera *a,UICamera *b,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Matrix4x4 __this_02;
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  bool bVar13;
  UnityEngine_Camera *pUVar14;
  UnityEngine_RaycastHit *extraout_r0;
  float extraout_r0_00;
  UnityEngine_RaycastHit *extraout_r0_01;
  float extraout_r0_02;
  undefined4 uVar15;
  int iVar16;
  UnityEngine_GameObject *pUVar17;
  UnityEngine_Camera *pUVar18;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  UICamera *array;
  void *pvVar19;
  void *__this_03;
  undefined4 uVar20;
  UnityEngine_Collider *__this_04;
  UIPanel *pUVar21;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *pvVar22;
  UnityEngine_Camera *pUVar23;
  uint extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar24;
  uint extraout_r3_01;
  uint extraout_r3_02;
  int iVar25;
  void *pvVar26;
  UnityEngine_RaycastHit *unaff_r6;
  UnityEngine_Camera *unaff_r8;
  UICamera *unaff_r10;
  float extraout_s0;
  float distance;
  undefined8 uVar27;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar28;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 v;
  UnityEngine_RaycastHit *unaff_s16;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined1 auStackY_19c [128];
  float in_stack_fffffeec;
  float in_stack_fffffef0;
  undefined4 in_stack_fffffef4;
  uint uVar33;
  undefined1 *puVar34;
  void *in_stack_ffffff14;
  void *in_stack_ffffff18;
  undefined8 in_stack_ffffff1c;
  int **ppiVar35;
  code *method_05;
  undefined1 auStack_b2 [58];
  UnityEngine_Ray UStack_78;
  undefined1 auStack_60 [16];
  undefined4 *puStack_50;
  int *piStack_24;
  int iStack_20;
  
  if ((((a != (UICamera *)0x0) &&
       (pUVar14 = get_cachedCamera(a,a), pUVar14 != (UnityEngine_Camera *)0x0)) &&
      (UnityEngine.Camera::get_depth(pUVar14,(void *)0x0), unaff_r6 = extraout_r0,
      b != (UICamera *)0x0)) &&
     (pUVar14 = get_cachedCamera(b,method_00), pUVar14 != (UnityEngine_Camera *)0x0)) {
    UnityEngine.Camera::get_depth(pUVar14,(void *)0x0);
    if ((float)extraout_r0 < extraout_r0_00) {
      return 1;
    }
    pUVar14 = get_cachedCamera(a,method_01);
    if (pUVar14 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::get_depth(pUVar14,(void *)0x0);
      pUVar14 = get_cachedCamera(b,method_02);
      unaff_r6 = extraout_r0_01;
      if (pUVar14 != (UnityEngine_Camera *)0x0) {
        UnityEngine.Camera::get_depth(pUVar14,(void *)0x0);
        if (extraout_r0_02 < (float)extraout_r0_01) {
          return -1;
        }
        return 0;
      }
    }
  }
  func_0x00e899f0();
  iStack_20 = 0x4b027;
  ppiVar35 = &piStack_24;
  piStack_24 = (int *)(auStack_60 + 0x58);
  if (cRam0141c1bc == '\0') {
    uVar15 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar15;
    uVar15 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar15;
    uVar15 = func_0x00e8e7f8(0xa7);
    *(undefined4 *)PTR_DAT_0127ca60 = uVar15;
    uVar15 = func_0x00e8e864(0xd7);
    *(undefined4 *)PTR_DAT_0127ccd4 = uVar15;
    uVar15 = func_0x00e8e864(0x800000d8);
    *(undefined4 *)PTR_DAT_0127ca4c = uVar15;
    uVar15 = func_0x00e8e864(0x800000d9);
    *(undefined4 *)PTR_DAT_0127c990 = uVar15;
    cRam0141c1bc = '\x01';
  }
  puVar7 = PTR_DAT_0127ccd4;
  puVar6 = PTR_DAT_0127ca60;
  puVar5 = PTR_DAT_0127ca4c;
  puVar4 = PTR_DAT_0127c990;
  puVar3 = PTR_DAT_0127c7fc;
  puVar2 = PTR_DAT_0127c7d4;
  pUVar14 = (UnityEngine_Camera *)(auStack_60 + 0xc);
  iVar25 = 0;
  while( true ) {
    iVar16 = *(int *)puVar3;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)puVar3;
    }
    pUVar18 = pUVar14;
    if (*(int *)(*(int *)(iVar16 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(pUVar14,0x14);
    iVar16 = (*(code *)*puStack_50)(auStack_60._12_4_);
    if (iVar16 <= iVar25) {
      return 0;
    }
    iVar16 = *(int *)puVar3;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)puVar3;
    }
    if (*(int *)(*(int *)(iVar16 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(pUVar14,0x1f);
    unaff_r10 = (UICamera *)(*(code *)*puStack_50)(auStack_60._12_4_,iVar25);
    UVar28.y = (float)(int)extraout_var;
    UVar28.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    UVar28.x = extraout_s0;
    unaff_r8 = pUVar14;
    if (unaff_r10 == (UICamera *)0x0) break;
    bVar13 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)unaff_r10,(void *)0x0);
    if (bVar13) {
      pUVar17 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)unaff_r10,(void *)0x0);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        UVar28.x = (float)func_0x00e97f1c();
        UVar28.y = (float)(int)extraout_var_00;
        UVar28.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      bVar13 = NGUITools::GetActive((void *)0x0,pUVar17,(void *)0x0);
      if (bVar13) {
        pUVar18 = get_cachedCamera(unaff_r10,method_04);
        iVar16 = *(int *)puVar3;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          UVar28.x = (float)func_0x00e97f1c();
          UVar28.y = (float)(int)extraout_var_01;
          UVar28.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          iVar16 = *(int *)puVar3;
        }
        *(UnityEngine_Camera **)(*(int *)(iVar16 + 0x50) + 0x40) = pUVar18;
        pvVar22 = *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
        if (pvVar22 == (void *)0x0) break;
        UVar28 = UnityEngine.Camera::ScreenToViewportPoint
                           ((UnityEngine_Camera *)auStack_60,UVar28,pvVar22);
        position._4_8_ = UVar28._4_8_;
        if ((((0.0 <= (float)auStack_60._0_4_) && ((float)auStack_60._0_4_ <= 1.0)) &&
            (position.x = (float)auStack_60._4_4_, 0.0 <= (float)auStack_60._4_4_)) &&
           ((float)auStack_60._4_4_ <= 1.0)) {
          iVar16 = *(int *)puVar3;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            position.x = (float)func_0x00e97f1c();
            position.y = (float)(int)extraout_var_02;
            position.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
            iVar16 = *(int *)puVar3;
          }
          pUVar23 = *(UnityEngine_Camera **)(*(int *)(iVar16 + 0x50) + 0x40);
          if (pUVar23 == (UnityEngine_Camera *)0x0) break;
          UnityEngine.Camera::ScreenPointToRay(&UStack_78,pUVar23,position,method_03);
          fVar12 = UStack_78.m_Direction.z;
          fVar11 = UStack_78.m_Direction.y;
          fVar10 = UStack_78.m_Direction.x;
          fVar9 = UStack_78.m_Origin.z;
          fVar8 = UStack_78.m_Origin.y;
          fVar1 = UStack_78.m_Origin.x;
          pUVar23 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
          if (pUVar23 == (UnityEngine_Camera *)0x0) break;
          unaff_r6 = (UnityEngine_RaycastHit *)
                     UnityEngine.Camera::get_cullingMask(pUVar23,(void *)0x0);
          pUVar18 = (UnityEngine_Camera *)
                    UnityEngine.LayerMask::op_Implicit
                              ((void *)0x0,
                               (UnityEngine_LayerMask)(unaff_r10->eventReceiverMask).m_Mask,
                               (void *)0x0);
          distance = unaff_r10->rangeDistance;
          if (distance <= 0.0) {
            iVar16 = *(int *)puVar3;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar3;
            }
            pUVar23 = *(UnityEngine_Camera **)(*(int *)(iVar16 + 0x50) + 0x40);
            if (pUVar23 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_farClipPlane(pUVar23,(void *)0x0);
            pUVar23 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
            if (pUVar23 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_nearClipPlane(pUVar23,(void *)0x0);
            uVar27 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                    CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
            distance = (float)uVar27;
          }
          if (unaff_r10->clipRaycasts == false) {
            ray.m_Direction.y = fVar11;
            ray.m_Direction.x = fVar10;
            ray.m_Direction.z = fVar12;
            ray.m_Origin.y = fVar8;
            ray.m_Origin.x = fVar1;
            ray.m_Origin.z = fVar9;
            bVar13 = UnityEngine.Physics::Raycast
                               ((void *)0x0,ray,unaff_s16,distance,(int)distance,
                                (void *)((uint)pUVar18 & (uint)unaff_r6));
            if (bVar13) {
              return 1;
            }
          }
          else {
            ray_00.m_Direction.y = fVar11;
            ray_00.m_Direction.x = fVar10;
            ray_00.m_Direction.z = fVar12;
            ray_00.m_Origin.y = fVar8;
            ray_00.m_Origin.x = fVar1;
            ray_00.m_Origin.z = fVar9;
            array = UnityEngine.Physics::RaycastAll
                              ((void *)0x0,ray_00,distance,(int)distance,
                               (void *)((uint)pUVar18 & (uint)unaff_r6));
            pUVar18 = (UnityEngine_Camera *)0x0;
            if (array == (UICamera *)0x0) break;
            pvVar22 = (array->m_UnityRuntimeReferenceData).cachedPtr;
            if ((int)pvVar22 < 2) {
              if (pvVar22 == (void *)0x1) {
                pvVar19 = *(void **)puVar3;
                pvVar22 = extraout_r2;
                if (((*(byte *)((int)pvVar19 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar19 + 0x60) == 0)) {
                  pvVar19 = (void *)func_0x00e97f1c();
                  pvVar22 = extraout_r2_00;
                }
                unaff_r6 = (UnityEngine_RaycastHit *)&array->debug;
                bVar13 = IsVisible(pvVar19,unaff_r6,pvVar22);
                if (bVar13) {
                  if ((array->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
LAB_0004b4c6:
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
LAB_0004b4ce:
                  fVar1 = (unaff_r6->m_Point).y;
                  uVar27 = *(undefined8 *)&(unaff_r6->m_Point).z;
                  uVar29 = *(undefined8 *)&unaff_r6->m_Distance;
                  uVar30 = *(undefined8 *)&(unaff_r6->m_UV).y;
                  uVar31 = *(undefined8 *)&(unaff_r6->m_Normal).y;
                  uVar32 = *(undefined8 *)&unaff_r6->m_FaceID;
                  (unaff_s16->m_Point).x = (unaff_r6->m_Point).x;
                  (unaff_s16->m_Point).y = fVar1;
                  *(undefined8 *)&(unaff_s16->m_Point).z = uVar27;
                  *(undefined8 *)&unaff_s16->m_Distance = uVar29;
                  *(undefined8 *)&(unaff_s16->m_UV).y = uVar30;
                  (unaff_s16->m_Normal).y = (float)(int)uVar31;
                  (unaff_s16->m_Normal).z = (float)(int)((ulonglong)uVar31 >> 0x20);
                  *(undefined8 *)&unaff_s16->m_FaceID = uVar32;
                  return 1;
                }
              }
            }
            else {
              iVar16 = *(int *)puVar3;
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar16 = *(int *)puVar3;
              }
              if (*(int *)(*(int *)(iVar16 + 0x50) + 0x80) == 0) {
                unaff_r6 = *(UnityEngine_RaycastHit **)puVar7;
                pvVar22 = (void *)func_0x00e919f4(*(undefined4 *)puVar6);
                System.Comparison<RaycastHit>::_ctor(pvVar22,(void *)0x0,unaff_r6,*(void **)puVar5);
                iVar16 = *(int *)puVar3;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar16 = *(int *)puVar3;
                }
                *(void **)(*(int *)(iVar16 + 0x50) + 0x80) = pvVar22;
                iVar16 = *(int *)puVar3;
              }
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar16 = *(int *)puVar3;
              }
              System.Array::Sort<RaycastHit>
                        ((void *)0x0,array,*(void **)(*(int *)(iVar16 + 0x50) + 0x80),
                         *(void **)puVar4);
              pvVar22 = (array->m_UnityRuntimeReferenceData).cachedPtr;
              unaff_r10 = array;
              if (0 < (int)pvVar22) {
                unaff_r6 = (UnityEngine_RaycastHit *)&array->debug;
                pvVar26 = (void *)0x0;
                pvVar19 = extraout_r2_01;
                do {
                  if ((array->m_UnityRuntimeReferenceData).cachedPtr <= pvVar26) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar19 = extraout_r2_02;
                  }
                  __this_03 = *(void **)puVar3;
                  if (((*(byte *)((int)__this_03 + 0xad) & 1) != 0) &&
                     (*(int *)((int)__this_03 + 0x60) == 0)) {
                    __this_03 = (void *)func_0x00e97f1c();
                    pvVar19 = extraout_r2_03;
                  }
                  bVar13 = IsVisible(__this_03,unaff_r6,pvVar19);
                  if (bVar13) {
                    if ((array->m_UnityRuntimeReferenceData).cachedPtr <= pvVar26)
                    goto LAB_0004b4c6;
                    goto LAB_0004b4ce;
                  }
                  pvVar26 = (void *)((int)pvVar26 + 1);
                  unaff_r6 = unaff_r6 + 1;
                  pvVar19 = extraout_r2_04;
                } while ((int)pvVar26 < (int)pvVar22);
              }
            }
          }
        }
      }
    }
    iVar25 = iVar25 + 1;
  }
  func_0x00e899f0();
  method_05 = IsVisible + 1;
  puVar34 = auStack_b2 + -0x22;
  uVar15 = 0x141c1c0;
  uVar20 = extraout_r2_05;
  uVar24 = extraout_r3;
  if (cRam0141c1c0 == '\0') {
    uVar20 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar20;
    uVar20 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar20;
    cRam0141c1c0 = '\x01';
    uVar20 = extraout_r2_06;
    uVar24 = extraout_r3_00;
  }
  __this_00.m_Normal.z = (float)in_stack_ffffff18;
  __this_00.m_Normal.y = (float)in_stack_ffffff14;
  __this_00.m_FaceID = (int)in_stack_ffffff1c;
  __this_00.m_Distance = (float)(int)((ulonglong)in_stack_ffffff1c >> 0x20);
  __this_00.m_UV.x = (float)iVar25;
  __this_00.m_UV.y = (float)pUVar18;
  __this_00.m_Collider = (UnityEngine_Collider *)ppiVar35;
  __this_00.m_Point.y = 0.0;
  __this_00.m_Point.x = (float)extraout_r1;
  __this_00.m_Normal.x = (float)uVar24;
  __this_00.m_Point.z = (float)uVar20;
  __this_04 = UnityEngine.RaycastHit::get_collider(__this_00,method_05);
  if (__this_04 != (UnityEngine_Collider *)0x0) {
    pUVar17 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_04,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar21 = (UIPanel *)
              NGUITools::FindInParents<UIInput>((void *)0x0,pUVar17,*(void **)PTR_DAT_0127c7c8);
    bVar13 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)pUVar21,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar13) {
      return 1;
    }
    __this_01.m_Normal.z = (float)in_stack_ffffff18;
    __this_01.m_Normal.y = (float)in_stack_ffffff14;
    __this_01.m_FaceID = (int)in_stack_ffffff1c;
    __this_01.m_Distance = (float)(int)((ulonglong)in_stack_ffffff1c >> 0x20);
    __this_01.m_UV.x = (float)iVar25;
    __this_01.m_UV.y = (float)pUVar18;
    __this_01.m_Collider = (UnityEngine_Collider *)ppiVar35;
    __this_01.m_Point.y = (float)extraout_r1;
    __this_01.m_Point.x = (float)(auStackY_19c + 0xb4);
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
    UVar28 = UnityEngine.RaycastHit::get_point(__this_01,method_05);
    uVar15 = 0;
    if (pUVar21 != (UIPanel *)0x0) {
      bVar13 = UIPanel::IsVisible(pUVar21,UVar28,in_stack_ffffff18);
      return (uint)bVar13;
    }
  }
  uVar27 = func_0x00e899f0();
  pvVar22 = (void *)((ulonglong)uVar27 >> 0x20);
  pUVar21 = (UIPanel *)uVar27;
  uVar20 = 0x4b5d7;
  v.y = (float)(int)extraout_var_03;
  v.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  v.x = 0.001;
  if (0.001 <= pUVar21->mAlpha) {
    if (pUVar21->mClipping == 0) {
      return 1;
    }
    uVar33 = extraout_r1;
    UIPanel::UpdateTransformMatrix(pUVar21,pvVar22);
    __this_02.m11 = 0.0;
    __this_02.m01 = (float)extraout_r3_02;
    __this_02.m21 = in_stack_fffffeec;
    __this_02.m31 = in_stack_fffffef0;
    __this_02.m02 = (float)in_stack_fffffef4;
    __this_02.m12 = (float)unaff_r8;
    __this_02.m22 = (float)unaff_r10;
    __this_02.m32 = (float)uVar33;
    __this_02.m03 = (float)uVar15;
    __this_02.m13 = (float)unaff_r6;
    __this_02.m23 = (float)puVar34;
    __this_02.m33 = (float)uVar20;
    __this_02.m10 = (float)&pUVar21->mWorldToLocal;
    __this_02.m00 = (float)(auStackY_19c + 0x88);
    __this_02.m30 = (float)extraout_r2_07;
    __this_02.m20 = (float)pvVar22;
    UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_02,v,in_stack_ffffff14);
    if (in_stack_fffffeec < (pUVar21->mMin).x) {
      return 0;
    }
    if ((pUVar21->mMin).y <= in_stack_fffffef0) {
      if ((pUVar21->mMax).x < in_stack_fffffeec) {
        return 0;
      }
      if (in_stack_fffffef0 <= (pUVar21->mMax).y) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}



// bool UICamera__Raycast (Il2CppObject* __this, UnityEngine_Vector3_o inPos, UnityEngine_RaycastHit_o* hit, const MethodInfo* method);
// RVA 0x47028

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UICamera::Raycast(void *__this,UnityEngine_Vector3 inPos,UnityEngine_RaycastHit *hit,
                      void *method)

{
  void **ppvVar1;
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Matrix4x4 __this_02;
  float fVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  bool bVar14;
  undefined4 uVar15;
  int iVar16;
  UnityEngine_GameObject *pUVar17;
  UnityEngine_Camera *pUVar18;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UICamera *array;
  void *pvVar19;
  void *__this_03;
  undefined4 uVar20;
  UnityEngine_Collider *__this_04;
  UIPanel *pUVar21;
  void *method_00;
  void *pvVar22;
  UnityEngine_Camera *pUVar23;
  uint extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar24;
  uint extraout_r3_01;
  uint extraout_r3_02;
  int iVar25;
  void *pvVar26;
  UnityEngine_RaycastHit *unaff_r6;
  void **unaff_r8;
  UICamera *unaff_r10;
  float extraout_s0;
  float distance;
  undefined8 uVar27;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar28;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 v;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  UnityEngine_RaycastHit *in_stack_00000000;
  undefined1 auStackY_180 [128];
  float in_stack_ffffff08;
  float in_stack_ffffff0c;
  undefined4 in_stack_ffffff10;
  uint uVar33;
  undefined1 *puVar34;
  void *in_stack_ffffff30;
  void *in_stack_ffffff34;
  undefined8 in_stack_ffffff38;
  undefined1 *puVar35;
  code *method_01;
  undefined1 auStack_96 [58];
  UnityEngine_Ray UStack_5c;
  UnityEngine_Camera UStack_44;
  undefined4 uStack_34;
  
  puVar35 = auStack_96 + 0x8e;
  if (cRam0141c1bc == '\0') {
    uVar15 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar15;
    uVar15 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar15;
    uVar15 = func_0x00e8e7f8(0xa7);
    *(undefined4 *)PTR_DAT_0127ca60 = uVar15;
    uVar15 = func_0x00e8e864(0xd7);
    *(undefined4 *)PTR_DAT_0127ccd4 = uVar15;
    uVar15 = func_0x00e8e864(0x800000d8);
    *(undefined4 *)PTR_DAT_0127ca4c = uVar15;
    uVar15 = func_0x00e8e864(0x800000d9);
    *(undefined4 *)PTR_DAT_0127c990 = uVar15;
    cRam0141c1bc = '\x01';
  }
  puVar8 = PTR_DAT_0127ccd4;
  puVar7 = PTR_DAT_0127ca60;
  puVar6 = PTR_DAT_0127ca4c;
  puVar5 = PTR_DAT_0127c990;
  puVar4 = PTR_DAT_0127c7fc;
  puVar3 = PTR_DAT_0127c7d4;
  ppvVar1 = &UStack_44.m_UnityRuntimeReferenceData.cachedPtr;
  iVar25 = 0;
  while( true ) {
    iVar16 = *(int *)puVar4;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)puVar4;
    }
    pUVar18 = (UnityEngine_Camera *)ppvVar1;
    if (*(int *)(*(int *)(iVar16 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(ppvVar1,0x14);
    iVar16 = (*(code *)*uStack_34)(UStack_44.m_UnityRuntimeReferenceData.cachedPtr);
    if (iVar16 <= iVar25) {
      return false;
    }
    iVar16 = *(int *)puVar4;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)puVar4;
    }
    if (*(int *)(*(int *)(iVar16 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(ppvVar1,0x1f);
    unaff_r10 = (UICamera *)
                (*(code *)*uStack_34)(UStack_44.m_UnityRuntimeReferenceData.cachedPtr,iVar25);
    UVar28.y = (float)(int)extraout_var;
    UVar28.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    UVar28.x = extraout_s0;
    unaff_r8 = ppvVar1;
    if (unaff_r10 == (UICamera *)0x0) break;
    bVar14 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)unaff_r10,(void *)0x0);
    if (bVar14) {
      pUVar17 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)unaff_r10,(void *)0x0);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        UVar28.x = (float)func_0x00e97f1c();
        UVar28.y = (float)(int)extraout_var_00;
        UVar28.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      bVar14 = NGUITools::GetActive((void *)0x0,pUVar17,(void *)0x0);
      if (bVar14) {
        pUVar18 = get_cachedCamera(unaff_r10,method_00);
        iVar16 = *(int *)puVar4;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          UVar28.x = (float)func_0x00e97f1c();
          UVar28.y = (float)(int)extraout_var_01;
          UVar28.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          iVar16 = *(int *)puVar4;
        }
        *(UnityEngine_Camera **)(*(int *)(iVar16 + 0x50) + 0x40) = pUVar18;
        pvVar22 = *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0x40);
        if (pvVar22 == (void *)0x0) break;
        UVar28 = UnityEngine.Camera::ScreenToViewportPoint(&UStack_44,UVar28,pvVar22);
        position._4_8_ = UVar28._4_8_;
        if ((((0.0 <= (float)UStack_44.klass) && ((float)UStack_44.klass <= 1.0)) &&
            (position.x = (float)UStack_44.monitor, 0.0 <= (float)UStack_44.monitor)) &&
           ((float)UStack_44.monitor <= 1.0)) {
          iVar16 = *(int *)puVar4;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            position.x = (float)func_0x00e97f1c();
            position.y = (float)(int)extraout_var_02;
            position.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
            iVar16 = *(int *)puVar4;
          }
          pUVar23 = *(UnityEngine_Camera **)(*(int *)(iVar16 + 0x50) + 0x40);
          if (pUVar23 == (UnityEngine_Camera *)0x0) break;
          UnityEngine.Camera::ScreenPointToRay(&UStack_5c,pUVar23,position,hit);
          fVar13 = UStack_5c.m_Direction.z;
          fVar12 = UStack_5c.m_Direction.y;
          fVar11 = UStack_5c.m_Direction.x;
          fVar10 = UStack_5c.m_Origin.z;
          fVar9 = UStack_5c.m_Origin.y;
          fVar2 = UStack_5c.m_Origin.x;
          pUVar23 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar4 + 0x50) + 0x40);
          if (pUVar23 == (UnityEngine_Camera *)0x0) break;
          unaff_r6 = (UnityEngine_RaycastHit *)
                     UnityEngine.Camera::get_cullingMask(pUVar23,(void *)0x0);
          pUVar18 = (UnityEngine_Camera *)
                    UnityEngine.LayerMask::op_Implicit
                              ((void *)0x0,
                               (UnityEngine_LayerMask)(unaff_r10->eventReceiverMask).m_Mask,
                               (void *)0x0);
          distance = unaff_r10->rangeDistance;
          if (distance <= 0.0) {
            iVar16 = *(int *)puVar4;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
            }
            pUVar23 = *(UnityEngine_Camera **)(*(int *)(iVar16 + 0x50) + 0x40);
            if (pUVar23 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_farClipPlane(pUVar23,(void *)0x0);
            pUVar23 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar4 + 0x50) + 0x40);
            if (pUVar23 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_nearClipPlane(pUVar23,(void *)0x0);
            uVar27 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                                    CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
            distance = (float)uVar27;
          }
          if (unaff_r10->clipRaycasts == false) {
            ray.m_Direction.y = fVar12;
            ray.m_Direction.x = fVar11;
            ray.m_Direction.z = fVar13;
            ray.m_Origin.y = fVar9;
            ray.m_Origin.x = fVar2;
            ray.m_Origin.z = fVar10;
            bVar14 = UnityEngine.Physics::Raycast
                               ((void *)0x0,ray,in_stack_00000000,distance,(int)distance,
                                (void *)((uint)pUVar18 & (uint)unaff_r6));
            if (bVar14) {
              return true;
            }
          }
          else {
            ray_00.m_Direction.y = fVar12;
            ray_00.m_Direction.x = fVar11;
            ray_00.m_Direction.z = fVar13;
            ray_00.m_Origin.y = fVar9;
            ray_00.m_Origin.x = fVar2;
            ray_00.m_Origin.z = fVar10;
            array = UnityEngine.Physics::RaycastAll
                              ((void *)0x0,ray_00,distance,(int)distance,
                               (void *)((uint)pUVar18 & (uint)unaff_r6));
            pUVar18 = (UnityEngine_Camera *)0x0;
            if (array == (UICamera *)0x0) break;
            pvVar22 = (array->m_UnityRuntimeReferenceData).cachedPtr;
            if ((int)pvVar22 < 2) {
              if (pvVar22 == (void *)0x1) {
                pvVar19 = *(void **)puVar4;
                pvVar22 = extraout_r2;
                if (((*(byte *)((int)pvVar19 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar19 + 0x60) == 0)) {
                  pvVar19 = (void *)func_0x00e97f1c();
                  pvVar22 = extraout_r2_00;
                }
                unaff_r6 = (UnityEngine_RaycastHit *)&array->debug;
                bVar14 = IsVisible(pvVar19,unaff_r6,pvVar22);
                if (bVar14) {
                  if ((array->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
LAB_0004b4c6:
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
LAB_0004b4ce:
                  fVar2 = (unaff_r6->m_Point).y;
                  uVar27 = *(undefined8 *)&(unaff_r6->m_Point).z;
                  uVar29 = *(undefined8 *)&unaff_r6->m_Distance;
                  uVar30 = *(undefined8 *)&(unaff_r6->m_UV).y;
                  uVar31 = *(undefined8 *)&(unaff_r6->m_Normal).y;
                  uVar32 = *(undefined8 *)&unaff_r6->m_FaceID;
                  (in_stack_00000000->m_Point).x = (unaff_r6->m_Point).x;
                  (in_stack_00000000->m_Point).y = fVar2;
                  *(undefined8 *)&(in_stack_00000000->m_Point).z = uVar27;
                  *(undefined8 *)&in_stack_00000000->m_Distance = uVar29;
                  *(undefined8 *)&(in_stack_00000000->m_UV).y = uVar30;
                  (in_stack_00000000->m_Normal).y = (float)(int)uVar31;
                  (in_stack_00000000->m_Normal).z = (float)(int)((ulonglong)uVar31 >> 0x20);
                  *(undefined8 *)&in_stack_00000000->m_FaceID = uVar32;
                  return true;
                }
              }
            }
            else {
              iVar16 = *(int *)puVar4;
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar16 = *(int *)puVar4;
              }
              if (*(int *)(*(int *)(iVar16 + 0x50) + 0x80) == 0) {
                unaff_r6 = *(UnityEngine_RaycastHit **)puVar8;
                pvVar22 = (void *)func_0x00e919f4(*(undefined4 *)puVar7);
                System.Comparison<RaycastHit>::_ctor(pvVar22,(void *)0x0,unaff_r6,*(void **)puVar6);
                iVar16 = *(int *)puVar4;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar16 = *(int *)puVar4;
                }
                *(void **)(*(int *)(iVar16 + 0x50) + 0x80) = pvVar22;
                iVar16 = *(int *)puVar4;
              }
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar16 = *(int *)puVar4;
              }
              System.Array::Sort<RaycastHit>
                        ((void *)0x0,array,*(void **)(*(int *)(iVar16 + 0x50) + 0x80),
                         *(void **)puVar5);
              pvVar22 = (array->m_UnityRuntimeReferenceData).cachedPtr;
              unaff_r10 = array;
              if (0 < (int)pvVar22) {
                unaff_r6 = (UnityEngine_RaycastHit *)&array->debug;
                pvVar26 = (void *)0x0;
                pvVar19 = extraout_r2_01;
                do {
                  if ((array->m_UnityRuntimeReferenceData).cachedPtr <= pvVar26) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar19 = extraout_r2_02;
                  }
                  __this_03 = *(void **)puVar4;
                  if (((*(byte *)((int)__this_03 + 0xad) & 1) != 0) &&
                     (*(int *)((int)__this_03 + 0x60) == 0)) {
                    __this_03 = (void *)func_0x00e97f1c();
                    pvVar19 = extraout_r2_03;
                  }
                  bVar14 = IsVisible(__this_03,unaff_r6,pvVar19);
                  if (bVar14) {
                    if ((array->m_UnityRuntimeReferenceData).cachedPtr <= pvVar26)
                    goto LAB_0004b4c6;
                    goto LAB_0004b4ce;
                  }
                  pvVar26 = (void *)((int)pvVar26 + 1);
                  unaff_r6 = unaff_r6 + 1;
                  pvVar19 = extraout_r2_04;
                } while ((int)pvVar26 < (int)pvVar22);
              }
            }
          }
        }
      }
    }
    iVar25 = iVar25 + 1;
  }
  func_0x00e899f0();
  method_01 = IsVisible + 1;
  puVar34 = auStack_96 + -0x22;
  uVar15 = 0x141c1c0;
  uVar20 = extraout_r2_05;
  uVar24 = extraout_r3;
  if (cRam0141c1c0 == '\0') {
    uVar20 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar20;
    uVar20 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar20;
    cRam0141c1c0 = '\x01';
    uVar20 = extraout_r2_06;
    uVar24 = extraout_r3_00;
  }
  __this_00.m_Normal.z = (float)in_stack_ffffff34;
  __this_00.m_Normal.y = (float)in_stack_ffffff30;
  __this_00.m_FaceID = (int)in_stack_ffffff38;
  __this_00.m_Distance = (float)(int)((ulonglong)in_stack_ffffff38 >> 0x20);
  __this_00.m_UV.x = (float)iVar25;
  __this_00.m_UV.y = (float)pUVar18;
  __this_00.m_Collider = (UnityEngine_Collider *)puVar35;
  __this_00.m_Point.y = 0.0;
  __this_00.m_Point.x = (float)extraout_r1;
  __this_00.m_Normal.x = (float)uVar24;
  __this_00.m_Point.z = (float)uVar20;
  __this_04 = UnityEngine.RaycastHit::get_collider(__this_00,method_01);
  if (__this_04 != (UnityEngine_Collider *)0x0) {
    pUVar17 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_04,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar21 = (UIPanel *)
              NGUITools::FindInParents<UIInput>((void *)0x0,pUVar17,*(void **)PTR_DAT_0127c7c8);
    bVar14 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)pUVar21,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar14) {
      return true;
    }
    __this_01.m_Normal.z = (float)in_stack_ffffff34;
    __this_01.m_Normal.y = (float)in_stack_ffffff30;
    __this_01.m_FaceID = (int)in_stack_ffffff38;
    __this_01.m_Distance = (float)(int)((ulonglong)in_stack_ffffff38 >> 0x20);
    __this_01.m_UV.x = (float)iVar25;
    __this_01.m_UV.y = (float)pUVar18;
    __this_01.m_Collider = (UnityEngine_Collider *)puVar35;
    __this_01.m_Point.y = (float)extraout_r1;
    __this_01.m_Point.x = (float)(auStackY_180 + 0xb4);
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
    UVar28 = UnityEngine.RaycastHit::get_point(__this_01,method_01);
    uVar15 = 0;
    if (pUVar21 != (UIPanel *)0x0) {
      bVar14 = UIPanel::IsVisible(pUVar21,UVar28,in_stack_ffffff34);
      return bVar14;
    }
  }
  uVar27 = func_0x00e899f0();
  pvVar22 = (void *)((ulonglong)uVar27 >> 0x20);
  pUVar21 = (UIPanel *)uVar27;
  uVar20 = 0x4b5d7;
  v.y = (float)(int)extraout_var_03;
  v.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  v.x = 0.001;
  if (0.001 <= pUVar21->mAlpha) {
    if (pUVar21->mClipping == 0) {
      return true;
    }
    uVar33 = extraout_r1;
    UIPanel::UpdateTransformMatrix(pUVar21,pvVar22);
    __this_02.m11 = 0.0;
    __this_02.m01 = (float)extraout_r3_02;
    __this_02.m21 = in_stack_ffffff08;
    __this_02.m31 = in_stack_ffffff0c;
    __this_02.m02 = (float)in_stack_ffffff10;
    __this_02.m12 = (float)unaff_r8;
    __this_02.m22 = (float)unaff_r10;
    __this_02.m32 = (float)uVar33;
    __this_02.m03 = (float)uVar15;
    __this_02.m13 = (float)unaff_r6;
    __this_02.m23 = (float)puVar34;
    __this_02.m33 = (float)uVar20;
    __this_02.m10 = (float)&pUVar21->mWorldToLocal;
    __this_02.m00 = (float)(auStackY_180 + 0x88);
    __this_02.m30 = (float)extraout_r2_07;
    __this_02.m20 = (float)pvVar22;
    UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_02,v,in_stack_ffffff30);
    if (in_stack_ffffff08 < (pUVar21->mMin).x) {
      return false;
    }
    if ((pUVar21->mMin).y <= in_stack_ffffff0c) {
      if ((pUVar21->mMax).x < in_stack_ffffff08) {
        return false;
      }
      if (in_stack_ffffff0c <= (pUVar21->mMax).y) {
        return true;
      }
      return false;
    }
  }
  return false;
}



// bool UICamera__IsVisible (Il2CppObject* __this, UnityEngine_RaycastHit_o* hit, const MethodInfo* method);
// RVA 0x47510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UICamera::IsVisible(void *__this,UnityEngine_RaycastHit *hit,void *method)

{
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Matrix4x4 __this_02;
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Collider *__this_03;
  UnityEngine_GameObject *go;
  UIPanel *pUVar3;
  void *method_00;
  void *extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 in_r3;
  undefined4 extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  void *unaff_lr;
  UnityEngine_Vector3 UVar5;
  undefined8 extraout_var;
  undefined8 uVar6;
  undefined1 auStackY_d0 [128];
  float in_stack_ffffffb8;
  float in_stack_ffffffbc;
  undefined4 in_stack_ffffffc0;
  undefined1 *puVar7;
  void *in_stack_ffffffe0;
  void *in_stack_ffffffe4;
  undefined8 in_stack_ffffffe8;
  
  puVar7 = auStackY_d0 + 200;
  uVar4 = 0x141c1c0;
  if (cRam0141c1c0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar2;
    cRam0141c1c0 = '\x01';
    method = extraout_r2;
    in_r3 = extraout_r3;
  }
  __this_00.m_Normal.z = (float)in_stack_ffffffe4;
  __this_00.m_Normal.y = (float)in_stack_ffffffe0;
  __this_00.m_FaceID = (int)in_stack_ffffffe8;
  __this_00.m_Distance = (float)(int)((ulonglong)in_stack_ffffffe8 >> 0x20);
  __this_00.m_UV.x = (float)unaff_r4;
  __this_00.m_UV.y = (float)unaff_r5;
  __this_00.m_Collider = (UnityEngine_Collider *)unaff_r7;
  __this_00.m_Point.y = 0.0;
  __this_00.m_Point.x = (float)hit;
  __this_00.m_Normal.x = (float)in_r3;
  __this_00.m_Point.z = (float)method;
  __this_03 = UnityEngine.RaycastHit::get_collider(__this_00,unaff_lr);
  if (__this_03 != (UnityEngine_Collider *)0x0) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_03,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar3 = (UIPanel *)NGUITools::FindInParents<UIInput>((void *)0x0,go,*(void **)PTR_DAT_0127c7c8)
    ;
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      return true;
    }
    __this_01.m_Normal.z = (float)in_stack_ffffffe4;
    __this_01.m_Normal.y = (float)in_stack_ffffffe0;
    __this_01.m_FaceID = (int)in_stack_ffffffe8;
    __this_01.m_Distance = (float)(int)((ulonglong)in_stack_ffffffe8 >> 0x20);
    __this_01.m_UV.x = (float)unaff_r4;
    __this_01.m_UV.y = (float)unaff_r5;
    __this_01.m_Collider = (UnityEngine_Collider *)unaff_r7;
    __this_01.m_Point.y = (float)hit;
    __this_01.m_Point.x = (float)(auStackY_d0 + 0xb4);
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
    UVar5 = UnityEngine.RaycastHit::get_point(__this_01,unaff_lr);
    uVar4 = 0;
    if (pUVar3 != (UIPanel *)0x0) {
      bVar1 = UIPanel::IsVisible(pUVar3,UVar5,in_stack_ffffffe4);
      return bVar1;
    }
  }
  uVar6 = func_0x00e899f0();
  method_00 = (void *)((ulonglong)uVar6 >> 0x20);
  pUVar3 = (UIPanel *)uVar6;
  uVar2 = 0x4b5d7;
  UVar5.y = (float)(int)extraout_var;
  UVar5.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  UVar5.x = 0.001;
  if (0.001 <= pUVar3->mAlpha) {
    if (pUVar3->mClipping == 0) {
      return true;
    }
    UIPanel::UpdateTransformMatrix(pUVar3,method_00);
    __this_02.m11 = 0.0;
    __this_02.m01 = (float)extraout_r3_01;
    __this_02.m21 = in_stack_ffffffb8;
    __this_02.m31 = in_stack_ffffffbc;
    __this_02.m02 = (float)in_stack_ffffffc0;
    __this_02.m12 = (float)unaff_r8;
    __this_02.m22 = (float)unaff_r10;
    __this_02.m32 = (float)hit;
    __this_02.m03 = (float)uVar4;
    __this_02.m13 = (float)unaff_r6;
    __this_02.m23 = (float)puVar7;
    __this_02.m33 = (float)uVar2;
    __this_02.m10 = (float)&pUVar3->mWorldToLocal;
    __this_02.m00 = (float)(auStackY_d0 + 0x88);
    __this_02.m30 = (float)extraout_r2_00;
    __this_02.m20 = (float)method_00;
    UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_02,UVar5,in_stack_ffffffe0);
    if (in_stack_ffffffb8 < (pUVar3->mMin).x) {
      return false;
    }
    if ((pUVar3->mMin).y <= in_stack_ffffffbc) {
      if ((pUVar3->mMax).x < in_stack_ffffffb8) {
        return false;
      }
      if ((pUVar3->mMax).y < in_stack_ffffffbc) {
        return false;
      }
      return true;
    }
  }
  return false;
}



// int32_t UICamera__GetDirection (Il2CppObject* __this, int32_t up, int32_t down, const MethodInfo* method);
// RVA 0x47678

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UICamera::GetDirection(void *__this,int up,int down,void *method)

{
  bool bVar1;
  int iVar2;
  
  if (cRam0141c1c8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c758;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x3b);
    *(int *)PTR_DAT_0127c758 = iVar2;
    cRam0141c1c8 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar1 = UnityEngine.Input::GetKeyDown((void *)0x0,up,(void *)0x0);
  if (bVar1) {
    return 1;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar1 = UnityEngine.Input::GetKeyDown((void *)0x0,down,(void *)0x0);
  return (int)((uint)bVar1 << 0x1f) >> 0x1f;
}



// int32_t UICamera__GetDirection (Il2CppObject* __this, int32_t up0, int32_t up1, int32_t down0, int32_t down1, const MethodInfo* method);
// RVA 0x47710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UICamera::GetDirection(void *__this,int up0,int up1,int down0,int down1,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  
  if (cRam0141c1cc == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c758;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x3b);
    *(int *)PTR_DAT_0127c758 = iVar3;
    cRam0141c1cc = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = UnityEngine.Input::GetKeyDown((void *)0x0,up0,(void *)0x0);
  puVar1 = PTR_DAT_0127c758;
  if (!bVar2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = UnityEngine.Input::GetKeyDown((void *)0x0,up1,(void *)0x0);
    if (!bVar2) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar2 = UnityEngine.Input::GetKeyDown((void *)0x0,down0,(void *)0x0);
      if (bVar2) {
        return -1;
      }
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar2 = UnityEngine.Input::GetKeyDown((void *)0x0,down1,(void *)0x0);
      return (int)((uint)bVar2 << 0x1f) >> 0x1f;
    }
  }
  return 1;
}



// int32_t UICamera__GetDirection (Il2CppObject* __this, System_String_o* axis, const MethodInfo* method);
// RVA 0x47804

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UICamera::GetDirection(void *__this,System_String *axis,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  float extraout_r0;
  int iVar3;
  float extraout_r0_00;
  undefined8 uVar4;
  
  if (cRam0141c1d0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    uVar2 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar2;
    cRam0141c1d0 = '\x01';
  }
  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c7fc;
  iVar3 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  if (*(float *)(*(int *)(iVar3 + 0x50) + 0x70) < extraout_r0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::GetAxis((void *)0x0,axis,(void *)0x0);
    if (0.75 < extraout_r0_00) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      uVar4 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3e8000003e800000,2);
      *(int *)(*(int *)(iVar3 + 0x50) + 0x70) = (int)uVar4;
      return 1;
    }
    if (extraout_r0_00 < -0.75) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      uVar4 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3e8000003e800000,2);
      *(int *)(*(int *)(iVar3 + 0x50) + 0x70) = (int)uVar4;
      return -1;
    }
  }
  return 0;
}



// bool UICamera__IsHighlighted (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x47938

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UICamera::IsHighlighted(void *__this,UnityEngine_GameObject *go,void *method)

{
  ushort uVar1;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Touch __this_02;
  UnityEngine_Touch __this_03;
  UnityEngine_Touch __this_04;
  UnityEngine_Touch __this_05;
  UnityEngine_Touch __this_06;
  UnityEngine_Touch __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_Touch __this_09;
  UnityEngine_Vector2 lhs;
  UnityEngine_Vector3 inPos;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 rhs;
  UnityEngine_Vector2 b_00;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 UVar3;
  bool bVar4;
  undefined1 uVar5;
  char cVar6;
  bool bVar7;
  bool bVar8;
  undefined1 extraout_r0;
  int iVar9;
  undefined4 uVar10;
  UnityEngine_Camera *pUVar11;
  int iVar12;
  undefined4 uVar13;
  UICamera *pUVar14;
  UnityEngine_LayerMask UVar15;
  UICamera *pUVar16;
  undefined4 uVar17;
  UnityEngine_Collider *pUVar18;
  UnityEngine_GameObject *pUVar19;
  UICamera *pUVar20;
  System_String *pSVar21;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  uint extraout_r0_05;
  UICamera *__this_10;
  UICamera_MouseOrTouch *pUVar22;
  int extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  UICamera_OnCustomInput *__this_11;
  void *method_03;
  void *extraout_r1_05;
  void *extraout_r1_06;
  int iVar23;
  int extraout_r2;
  int extraout_r2_00;
  int iVar24;
  uint uVar25;
  uint extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  uint extraout_r2_09;
  void *method_05;
  void *method_06;
  void *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined4 extraout_r2_14;
  undefined4 extraout_r2_15;
  undefined4 extraout_r2_16;
  uint extraout_r2_17;
  undefined4 extraout_r2_18;
  undefined4 extraout_r2_19;
  undefined4 extraout_r2_20;
  void *extraout_r2_21;
  void *extraout_r2_22;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  undefined *puVar26;
  undefined *extraout_r3_08;
  undefined *extraout_r3_09;
  undefined *extraout_r3_10;
  void *extraout_r3_11;
  void *extraout_r3_12;
  void *extraout_r3_13;
  undefined4 extraout_r3_14;
  undefined4 extraout_r3_15;
  undefined4 extraout_r3_16;
  undefined4 extraout_r3_17;
  uint extraout_r3_18;
  uint extraout_r3_19;
  uint extraout_r3_20;
  uint extraout_r3_21;
  uint extraout_r3_22;
  uint extraout_r3_23;
  uint extraout_r3_24;
  undefined4 extraout_r3_25;
  undefined4 extraout_r3_26;
  undefined4 extraout_r3_27;
  undefined4 extraout_r3_28;
  undefined4 extraout_r3_29;
  void *extraout_r3_30;
  void *extraout_r3_31;
  UnityEngine_Object *x;
  undefined *puVar27;
  void *pvVar28;
  void *pvVar29;
  UICamera *pUVar30;
  UnityEngine_Object *pUVar31;
  int unaff_r6;
  int *unaff_r8;
  void **unaff_r11;
  float extraout_s0;
  float fVar32;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s1;
  undefined4 extraout_s1_00;
  float fVar33;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  float fVar34;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float fVar35;
  float extraout_s3_04;
  undefined8 uVar36;
  void *in_stack_fffffdc4;
  undefined1 auStack_238 [4];
  int iStack_234;
  undefined *puStack_230;
  UICamera *pUStack_22c;
  UICamera *pUStack_228;
  undefined4 *******pppppppuStack_224;
  undefined4 uStack_220;
  void *in_stack_fffffde4;
  undefined4 in_stack_fffffde8;
  undefined4 in_stack_fffffdec;
  undefined4 in_stack_fffffdf0;
  float *pfVar37;
  void *in_stack_fffffdfc;
  int *piVar38;
  UnityEngine_RaycastHit *pUStack_1fc;
  void *pvStack_1f8;
  int iStack_1f0;
  void *pvStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined1 auStack_1e0 [8];
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  UnityEngine_Touch UStack_1d0;
  longlong lStack_1a8;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  uint uStack_194;
  float fStack_190;
  float fStack_18c;
  undefined8 uStack_188;
  UICamera *pUStack_180;
  undefined *puStack_17c;
  void **ppvStack_178;
  UnityEngine_Object *pUStack_174;
  UICamera *pUStack_170;
  UICamera *pUStack_16c;
  undefined4 *******pppppppuStack_168;
  undefined4 uStack_164;
  undefined4 in_stack_fffffeac;
  UnityEngine_RaycastHit *in_stack_fffffeb8;
  void *in_stack_fffffebc;
  undefined1 auStack_13e [2];
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 auStack_12c [12];
  UICamera *pUStack_120;
  undefined *puStack_11c;
  int ******ppppppiStack_108;
  undefined4 uStack_104;
  void *in_stack_ffffff00;
  undefined1 auStack_fc [4];
  int ******ppppppiStack_dc;
  undefined4 uStack_d8;
  undefined4 in_stack_ffffff30;
  UnityEngine_RaycastHit *in_stack_ffffff34;
  void *in_stack_ffffff38;
  undefined4 in_stack_ffffff3c;
  int *****pppppiStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined *puStack_a4;
  void *pvStack_a0;
  int ****ppppiStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 auStack_88 [3];
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined *puStack_68;
  int ***pppiStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  UnityEngine_GameObject *pUStack_54;
  void *pvStack_50;
  int **ppiStack_4c;
  undefined4 uStack_48;
  void *pvStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int *piStack_38;
  UnityEngine_GameObject *pUStack_34;
  undefined *puStack_30;
  int iStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  
  puVar27 = (undefined *)0x141c1d4;
  if (cRam0141c1d4 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar9 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar9;
    cRam0141c1d4 = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar9 + 0x50) + 0x5c) != 0) {
    func_0x00e97d5c(&iStack_20,0x14);
    unaff_r6 = (*(code *)*puStack_1c)(iStack_20);
    puVar27 = PTR_DAT_0127c7fc;
    while( true ) {
      if (unaff_r6 < 1) {
        return false;
      }
      iVar9 = *(int *)puVar27;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar27;
      }
      unaff_r8 = &iStack_20;
      if (*(int *)(*(int *)(iVar9 + 0x50) + 0x5c) == 0) break;
      unaff_r6 = unaff_r6 + -1;
      func_0x00e97d5c(&iStack_20,0x1f);
      iVar9 = (*(code *)*puStack_1c)(iStack_20,unaff_r6);
      unaff_r8 = &iStack_20;
      if (iVar9 == 0) break;
      bVar4 = UnityEngine.Object::op_Equality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar9 + 8),(UnityEngine_Object *)go,
                         (void *)0x0);
      if (bVar4) {
        return true;
      }
    }
  }
  func_0x00e899f0();
  uStack_24 = 0x4ba1d;
  pvVar28 = (void *)0x141c1e0;
  piStack_38 = unaff_r8;
  pUStack_34 = go;
  puStack_30 = puVar27;
  iStack_2c = unaff_r6;
  piStack_28 = auStack_88 + 0x20;
  if (cRam0141c1e0 == '\0') {
    uVar10 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar10;
    uVar10 = func_0x00e8e7f8(0xa1);
    *(undefined4 *)PTR_DAT_0127cbf0 = uVar10;
    cRam0141c1e0 = '\x01';
  }
  pUVar14 = (UICamera *)PTR_DAT_0127c7fc;
  pvStack_44 = (void *)0x0;
  iVar9 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)pUVar14;
  }
  if (*(int *)(*(int *)(iVar9 + 0x50) + 0x74) != 0) {
    func_0x00e97d5c(&uStack_40,0x27);
    iVar9 = (*(code *)*puStack_3c)(uStack_40,extraout_r1,&pvStack_44);
    if (iVar9 != 0) {
LAB_0004bb02:
      return SUB41(pvStack_44,0);
    }
    pvVar28 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbf0);
    go = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)((int)pvVar28 + 0x34) = 1;
    *(undefined1 *)((int)pvVar28 + 0x38) = 1;
    System.Object::_ctor(pvVar28,(void *)0x0);
    pvStack_44 = pvVar28;
    if (pvVar28 != (void *)0x0) {
      *(undefined1 *)((int)pvVar28 + 0x38) = 1;
      iVar9 = *(int *)pUVar14;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)pUVar14;
      }
      pvVar29 = pvStack_44;
      if (*(int *)(*(int *)(iVar9 + 0x50) + 0x74) != 0) {
        func_0x00e97d5c(&uStack_40,0x12);
        (*(code *)*puStack_3c)(uStack_40,extraout_r1,pvVar29);
        goto LAB_0004bb02;
      }
    }
  }
  func_0x00e899f0();
  uStack_48 = 0x4bb11;
  pvVar29 = (void *)0x141c1e4;
  pUStack_54 = go;
  pvStack_50 = pvVar28;
  ppiStack_4c = &piStack_28;
  if (cRam0141c1e4 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar9 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar9;
    cRam0141c1e4 = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar9 + 0x50) + 0x74) != 0) {
    func_0x00e97d5c(&uStack_5c,0x26);
    uVar5 = (*(code *)*puStack_58)(uStack_5c,extraout_r1_00);
    return (bool)uVar5;
  }
  uVar36 = func_0x00e899f0();
  puVar26 = (undefined *)((ulonglong)uVar36 >> 0x20);
  pUVar30 = (UICamera *)uVar36;
  uStack_60 = 0x4bb91;
  puStack_68 = (undefined *)pUVar14;
  uStack_6c = 0x141c1e4;
  puVar27 = (undefined *)0x141c1e8;
  uStack_74 = extraout_r1;
  uStack_70 = extraout_r1_00;
  pppiStack_64 = &ppiStack_4c;
  if (cRam0141c1e8 == '\0') {
    uVar10 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar10;
    uVar10 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar10;
    uVar10 = func_0x00e8e7f8(0xa8);
    *(undefined4 *)PTR_DAT_0127ca58 = uVar10;
    uVar10 = func_0x00e8e864(0xda);
    *(undefined4 *)PTR_DAT_0127ccd0 = uVar10;
    uVar10 = func_0x00e8e864(0x800000db);
    *(undefined4 *)PTR_DAT_0127ca50 = uVar10;
    uVar10 = func_0x00e8e864(0x800000dc);
    puVar26 = PTR_DAT_0127cb84;
    *(undefined4 *)PTR_DAT_0127cb84 = uVar10;
    cRam0141c1e8 = '\x01';
  }
  pUVar11 = get_cachedCamera(pUVar30,puVar26);
  if (pUVar11 != (UnityEngine_Camera *)0x0) {
    UnityEngine.Camera::set_eventMask(pUVar11,0,(void *)0x0);
    iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if ((iVar9 == 0xb) ||
       (iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar9 == 8)) {
      pUVar30->useMouse = false;
      pUVar30->useTouch = true;
      iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if (iVar9 == 8) {
        pUVar30->useKeyboard = false;
        pUVar30->useController = false;
      }
    }
    else {
      iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if ((iVar9 == 9) ||
         (iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar9 == 10)) {
        pUVar30->useMouse = false;
        pUVar30->useTouch = false;
        pUVar30->useKeyboard = false;
        pUVar30->useController = true;
      }
      else {
        iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
        if ((iVar9 == 7) ||
           (iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar9 == 0)) {
          pUVar30->mIsEditor = true;
        }
      }
    }
    puVar27 = PTR_DAT_0127c7fc;
    iVar9 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar27;
    }
    iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 100);
    pvVar29 = (void *)0x0;
    if (iVar9 != 0) {
      if (*(int *)(iVar9 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar9 + 0x10);
      pvVar29 = (void *)0x0;
      if (iVar9 != 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        UVar3 = UnityEngine.Input::get_mousePosition(auStack_88,(void *)0x0);
        *(undefined4 *)(iVar9 + 8) = auStack_88[0];
        iVar9 = *(int *)(*(int *)(*(int *)puVar27 + 0x50) + 100);
        pvVar29 = (void *)0x0;
        if (iVar9 != 0) {
          if (*(int *)(iVar9 + 0xc) == 0) {
            func_0x00e89b48(UVar3.x,UVar3.y,UVar3.z);
            func_0x00e89944();
          }
          iVar9 = *(int *)(iVar9 + 0x10);
          pvVar29 = (void *)0x0;
          if (iVar9 != 0) {
            UVar3 = UnityEngine.Input::get_mousePosition(auStack_94,(void *)0x0);
            *(undefined4 *)(iVar9 + 0xc) = uStack_90;
            pvVar29 = *(void **)(*(int *)(*(int *)puVar27 + 0x50) + 100);
            if (pvVar29 != (void *)0x0) {
              iVar9 = extraout_r1_01;
              iVar24 = extraout_r2;
              uVar10 = extraout_r3;
              if (*(int *)((int)pvVar29 + 0xc) == 0) {
                func_0x00e89b48(UVar3.x,UVar3.y,UVar3.z);
                func_0x00e89944();
                iVar9 = extraout_r1_02;
                iVar24 = extraout_r2_00;
                uVar10 = extraout_r3_00;
              }
              iVar12 = *(int *)((int)pvVar29 + 0x10);
              bVar4 = iVar12 != 0;
              uVar13 = 0;
              if (bVar4) {
                iVar9 = *(int *)(*(int *)puVar27 + 0x50);
                uVar10 = *(undefined4 *)(iVar12 + 0xc);
                uVar13 = *(undefined4 *)(iVar12 + 8);
              }
              if (bVar4) {
                *(undefined4 *)(iVar9 + 8) = uVar13;
                *(undefined4 *)(iVar9 + 0xc) = uVar10;
                iVar24 = *(int *)(*(int *)(*(int *)puVar27 + 0x50) + 0x58);
              }
              if (bVar4 && iVar24 != 0) {
                func_0x00e97d5c(&uStack_7c,0x16);
                (*(code *)*puStack_78)(uStack_7c,pUVar30);
                iVar9 = *(int *)puVar27;
                puVar27 = *(undefined **)PTR_DAT_0127ccd0;
                pvVar29 = *(void **)(*(int *)(iVar9 + 0x50) + 0x58);
                pUVar14 = (UICamera *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca58);
                System.Comparison<Graphic>::_ctor
                          (pUVar14,(void *)0x0,puVar27,*(void **)PTR_DAT_0127ca50);
                if (pvVar29 != (void *)0x0) {
                  System.Collections.Generic.List<Graphic>::Sort
                            (pvVar29,pUVar14,*(void **)PTR_DAT_0127cb84);
                  UVar15.m_Mask =
                       UnityEngine.LayerMask::op_Implicit
                                 ((void *)0x0,
                                  (UnityEngine_LayerMask)(pUVar30->eventReceiverMask).m_Mask,
                                  (void *)0x0);
                  if (UVar15.m_Mask != -1) {
LAB_0004be26:
                    return SUB41(UVar15.m_Mask,0);
                  }
                  pUVar11 = get_cachedCamera(pUVar30,method_00);
                  if (pUVar11 != (UnityEngine_Camera *)0x0) {
                    iVar9 = UnityEngine.Camera::get_cullingMask(pUVar11,(void *)0x0);
                    UVar15 = UnityEngine.LayerMask::op_Implicit((void *)0x0,iVar9,(void *)0x0);
                    (pUVar30->eventReceiverMask).m_Mask = UVar15.m_Mask;
                    goto LAB_0004be26;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  uStack_98 = 0x4be33;
  puStack_a4 = puVar27;
  pvStack_a0 = pvVar29;
  ppppiStack_9c = &pppiStack_64;
  if (cRam0141c1ec == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar9 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar9;
    cRam0141c1ec = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar9 + 0x50) + 0x58) != 0) {
    func_0x00e97d5c(&uStack_ac,0x1a);
    uVar5 = (*(code *)*puStack_a8)(uStack_ac,uVar10);
    return (bool)uVar5;
  }
  pUVar16 = (UICamera *)func_0x00e899f0();
  uStack_b0 = 0x4beb5;
  uVar13 = 0x141c1ec;
  pUVar20 = pUVar14;
  pppppiStack_b4 = &ppppiStack_9c;
  if (cRam0141c1f0 == '\0') {
    uVar17 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar17;
    uVar17 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar17;
    cRam0141c1f0 = '\x01';
  }
  uVar25 = 0;
  if (pUVar16->useMouse == false) goto LAB_0004c052;
  bVar4 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  uVar25 = (uint)bVar4;
  if (uVar25 != 1) goto LAB_0004c052;
  bVar4 = get_handlesEvents(pUVar16,method_01);
  uVar25 = (uint)bVar4;
  if (uVar25 != 1) goto LAB_0004c052;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  UVar3 = UnityEngine.Input::get_mousePosition(auStack_fc + 0x30,(void *)0x0);
  puVar27 = PTR_DAT_0127c7fc;
  fVar32 = UVar3.x;
  fVar33 = UVar3.y;
  fVar34 = UVar3.z;
  iVar9 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar27;
    fVar32 = extraout_s0;
    fVar33 = extraout_s1;
    fVar34 = extraout_s2;
  }
  pvVar28 = (void *)(*(int *)(iVar9 + 0x50) + 0x10);
  UVar3.y = fVar33;
  UVar3.x = fVar32;
  UVar3.z = fVar34;
  bVar4 = Raycast(pvVar28,UVar3,in_stack_ffffff34,in_stack_ffffff38);
  iVar9 = *(int *)puVar27;
  uVar1 = *(ushort *)(iVar9 + 0xac);
  uVar25 = uVar1 & 0x100;
  if (bVar4) {
    uVar17 = extraout_r3_01;
    if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar27;
      uVar25 = extraout_r2_01;
      uVar17 = extraout_r3_02;
    }
    __this_00.m_Normal.z = (float)in_stack_ffffff30;
    __this_00.m_Normal.y = (float)pvVar28;
    __this_00.m_FaceID = (int)in_stack_ffffff34;
    __this_00.m_Distance = (float)in_stack_ffffff38;
    __this_00.m_UV.x = (float)in_stack_ffffff3c;
    __this_00.m_UV.y = (float)uVar10;
    __this_00.m_Collider = (UnityEngine_Collider *)uVar13;
    __this_00.m_Point.y = 0.0;
    __this_00.m_Point.x = (float)(*(int *)(iVar9 + 0x50) + 0x10);
    __this_00.m_Normal.x = (float)uVar17;
    __this_00.m_Point.z = (float)uVar25;
    pUVar18 = UnityEngine.RaycastHit::get_collider(__this_00,pUVar20);
    if (pUVar18 == (UnityEngine_Collider *)0x0) {
LAB_0004c056:
      pUVar20 = (UICamera *)func_0x00e899f0();
      uStack_d8 = 0x4c05b;
      ppppppiStack_dc = &pppppiStack_b4;
      if (cRam0141c1f4 == '\0') {
        uVar10 = func_0x00e8e7f8(0x38);
        *(undefined4 *)PTR_DAT_0127c7fc = uVar10;
        uVar10 = func_0x00e8e7f8(0x3b);
        pUVar14 = (UICamera *)0x1;
        *(undefined4 *)PTR_DAT_0127c758 = uVar10;
        uVar10 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar10;
        uVar10 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar10;
        uVar10 = func_0x00e8f1d0(0xa3);
        *(undefined4 *)PTR_DAT_0127cd4c = uVar10;
        uVar10 = func_0x00e8f1d0(0x77);
        *(undefined4 *)PTR_DAT_0127c8dc = uVar10;
        uVar10 = func_0x00e8f1d0(0x79);
        cRam0141c1f4 = '\x01';
        *(undefined4 *)PTR_DAT_0127c8e4 = uVar10;
      }
      bVar4 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
      uVar25 = (uint)bVar4;
      if (uVar25 != 1) goto LAB_0004c586;
      bVar4 = get_handlesEvents(pUVar20,method_02);
      puVar27 = PTR_DAT_0127c7fc;
      uVar25 = (uint)bVar4;
      if (uVar25 != 1) goto LAB_0004c586;
      iVar9 = *(int *)PTR_DAT_0127c7fc;
      pvVar28 = (void *)(uint)*(byte *)(iVar9 + 0xad);
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
         (pvVar28 = *(void **)(iVar9 + 0x60), pvVar28 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar27;
        pvVar28 = extraout_r1_03;
      }
      *(UICamera **)(*(int *)(iVar9 + 0x50) + 0x3c) = pUVar20;
      if (pUVar20->useMouse == false) {
        if (pUVar20->useTouch != false) {
          if (pUVar20->mIsEditor != false) goto LAB_0004c160;
          goto LAB_0004c16a;
        }
      }
      else {
LAB_0004c160:
        ProcessMouse(pUVar20,pvVar28);
        pvVar28 = extraout_r1_04;
        if (pUVar20->useTouch != false) {
LAB_0004c16a:
          ProcessTouches(pUVar20,pvVar28);
        }
      }
      iVar9 = *(int *)puVar27;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar27;
      }
      __this_11 = (UICamera_OnCustomInput *)**(int **)(iVar9 + 0x50);
      if (__this_11 != (UICamera_OnCustomInput *)0x0) {
        if ((*(byte *)(iVar9 + 0xad) & 1) == 0) {
LAB_0004c1b0:
          UICamera.OnCustomInput::Invoke(__this_11,(void *)0x0);
          goto LAB_0004c1b8;
        }
        if (*(int *)(iVar9 + 0x60) == 0) {
          func_0x00e97f1c();
          __this_11 = (UICamera_OnCustomInput *)**(int **)(*(int *)puVar27 + 0x50);
        }
        if (__this_11 != (UICamera_OnCustomInput *)0x0) goto LAB_0004c1b0;
LAB_0004c592:
        pUVar20 = (UICamera *)func_0x00e899f0();
        uStack_104 = 0x4c597;
        puStack_11c = puVar27;
        pUStack_120 = pUVar30;
        ppppppiStack_108 = (int ******)&ppppppiStack_dc;
        if (cRam0141c1f8 == '\0') {
          uVar10 = func_0x00e8e7f8(0x3b);
          *(undefined4 *)PTR_DAT_0127c758 = uVar10;
          uVar10 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar10;
          cRam0141c1f8 = '\x01';
        }
        iVar9 = 0;
        if ((pUVar20->useMouse == false) ||
           (UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0), 0.9 <= extraout_r0_02)) {
          do {
            puVar27 = PTR_DAT_0127c758;
            if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar4 = UnityEngine.Input::GetMouseButton((void *)0x0,iVar9,(void *)0x0);
            if (bVar4) goto LAB_0004c65c;
            if (((*(byte *)(*(int *)puVar27 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar27 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar4 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,iVar9,(void *)0x0);
            if (bVar4) goto LAB_0004c65c;
            iVar9 = iVar9 + 1;
          } while (iVar9 < 3);
          x = (UnityEngine_Object *)0x0;
        }
        else {
LAB_0004c65c:
          x = (UnityEngine_Object *)0x1;
        }
        puVar27 = PTR_DAT_0127c7fc;
        iVar9 = *(int *)PTR_DAT_0127c7fc;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar27;
        }
        pUVar30 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
        if (pUVar30 == (UICamera *)0x0) goto LAB_0004cde8;
        if ((pUVar30->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        piVar38 = (int *)PTR_DAT_0127c758;
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r11 = (void **)0x0;
        UVar3 = UnityEngine.Input::get_mousePosition(auStack_12c,(void *)0x0);
        UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_134,UVar3,(void *)0x0);
        fVar32 = UVar2.x;
        fVar33 = UVar2.y;
        iVar9 = *(int *)&pUVar30->debug;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 8) = uStack_134;
          *(undefined4 *)(iVar9 + 0xc) = uStack_130;
          pUVar30 = *(UICamera **)(*(int *)(*(int *)puVar27 + 0x50) + 100);
        }
        if (iVar9 == 0 || pUVar30 == (UICamera *)0x0) goto LAB_0004cde8;
        pUVar14 = pUVar30;
        fVar34 = extraout_s2_00;
        fVar35 = extraout_s3;
        if ((pUVar30->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
          pUVar14 = *(UICamera **)(*(int *)(*(int *)puVar27 + 0x50) + 100);
          fVar32 = extraout_s0_00;
          fVar33 = extraout_s1_01;
          fVar34 = extraout_s2_01;
          fVar35 = extraout_s3_00;
          if (pUVar14 == (UICamera *)0x0) goto LAB_0004cde8;
        }
        if ((pUVar14->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar32 = extraout_s0_01;
          fVar33 = extraout_s1_02;
          fVar34 = extraout_s2_02;
          fVar35 = extraout_s3_01;
        }
        iVar9._0_1_ = pUVar14->debug;
        iVar9._1_1_ = pUVar14->useMouse;
        iVar9._2_1_ = pUVar14->useTouch;
        iVar9._3_1_ = pUVar14->allowMultiTouch;
        if (iVar9 == 0) goto LAB_0004cde8;
        pUVar14 = (UICamera *)0x0;
        uVar10 = 0;
        UVar2.y = fVar33;
        UVar2.x = fVar32;
        b.y = fVar35;
        b.x = fVar34;
        UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_13c,UVar2,b,(void *)0x0);
        fVar32 = UVar2.x;
        fVar33 = UVar2.y;
        iVar9 = *(int *)&pUVar30->debug;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0x10) = uStack_13c;
          *(undefined4 *)(iVar9 + 0x14) = uStack_138;
          pUVar30 = *(UICamera **)(*(int *)(*(int *)puVar27 + 0x50) + 100);
        }
        if (iVar9 == 0 || pUVar30 == (UICamera *)0x0) goto LAB_0004cde8;
        fVar34 = extraout_s2_03;
        fVar35 = extraout_s3_02;
        if ((pUVar30->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar32 = extraout_s0_02;
          fVar33 = extraout_s1_03;
          fVar34 = extraout_s2_04;
          fVar35 = extraout_s3_03;
        }
        if (*(int *)&pUVar30->debug == 0) goto LAB_0004cde8;
        uVar13 = 0;
        lhs.y = fVar33;
        lhs.x = fVar32;
        rhs.y = fVar35;
        rhs.x = fVar34;
        pUVar16 = pUVar20;
        bVar4 = UnityEngine.Vector2::op_Inequality
                          ((void *)0x0,lhs,rhs,*(void **)(*(int *)&pUVar30->debug + 8));
        pUVar20 = (UICamera *)(uint)bVar4;
        pUVar30 = *(UICamera **)(*(int *)(*(int *)puVar27 + 0x50) + 100);
        if (pUVar30 == (UICamera *)0x0) goto LAB_0004cde8;
        if ((pUVar30->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar9 = *(int *)&pUVar30->debug;
        if (iVar9 == 0) goto LAB_0004cde8;
        iVar24 = *(int *)(*(int *)puVar27 + 0x50);
        uVar17 = *(undefined4 *)(iVar9 + 0xc);
        *(undefined4 *)(iVar24 + 8) = *(undefined4 *)(iVar9 + 8);
        *(undefined4 *)(iVar24 + 0xc) = uVar17;
        if (x == (UnityEngine_Object *)0x1) {
          if (((*(byte *)(*piVar38 + 0xad) & 1) != 0) && (*(int *)(*piVar38 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UVar3 = UnityEngine.Input::get_mousePosition(auStack_13e + -10,(void *)0x0);
          fVar32 = UVar3.x;
          fVar33 = UVar3.y;
          fVar34 = UVar3.z;
          iVar9 = *(int *)puVar27;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar27;
            fVar32 = extraout_s0_03;
            fVar33 = extraout_s1_04;
            fVar34 = extraout_s2_05;
          }
          pvVar28 = (void *)(*(int *)(iVar9 + 0x50) + 0x10);
          inPos.y = fVar33;
          inPos.x = fVar32;
          inPos.z = fVar34;
          bVar4 = Raycast(pvVar28,inPos,in_stack_fffffeb8,in_stack_fffffebc);
          iVar9 = *(int *)puVar27;
          uVar1 = *(ushort *)(iVar9 + 0xac);
          uVar25 = uVar1 & 0x100;
          if (bVar4) {
            uVar17 = extraout_r3_03;
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar27;
              uVar25 = extraout_r2_09;
              uVar17 = extraout_r3_04;
            }
            __this_01.m_Normal.z = (float)uVar13;
            __this_01.m_Normal.y = (float)pvVar28;
            __this_01.m_FaceID = uVar10;
            __this_01.m_Distance = (float)in_stack_fffffeac;
            __this_01.m_UV.x = (float)pUVar16;
            __this_01.m_UV.y = (float)piVar38;
            __this_01.m_Collider = (UnityEngine_Collider *)in_stack_fffffeb8;
            __this_01.m_Point.y = 0.0;
            __this_01.m_Point.x = (float)(*(int *)(iVar9 + 0x50) + 0x10);
            __this_01.m_Normal.x = (float)uVar17;
            __this_01.m_Point.z = (float)uVar25;
            pUVar18 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffebc);
            if (pUVar18 == (UnityEngine_Collider *)0x0) goto LAB_0004cde8;
            pUVar19 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar18,(void *)0x0);
            iVar9 = *(int *)puVar27;
          }
          else {
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar27;
            }
            pUVar19 = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x54);
          }
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar27;
          }
          *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x7c) = pUVar19;
          bVar4 = UnityEngine.Object::op_Equality
                            ((void *)0x0,
                             *(UnityEngine_Object **)(*(int *)(*(int *)puVar27 + 0x50) + 0x7c),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar4) {
            iVar9 = *(int *)puVar27;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar27;
            }
            *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x7c) =
                 *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x50);
          }
          iVar9 = *(int *)puVar27;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar27;
          }
          x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 100);
          if (x == (UnityEngine_Object *)0x0) goto LAB_0004cde8;
          if ((x->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (x[1].klass == (void *)0x0) goto LAB_0004cde8;
          *(undefined4 *)((int)x[1].klass + 0x24) =
               *(undefined4 *)(*(int *)(*(int *)puVar27 + 0x50) + 0x7c);
        }
        x = (UnityEngine_Object *)0x5;
        do {
          iVar9 = *(int *)puVar27;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar27;
          }
          pUVar14 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
          if (pUVar14 == (UICamera *)0x0) goto LAB_0004cde8;
          unaff_r11 = &x[-1].m_UnityRuntimeReferenceData.cachedPtr;
          pUVar30 = pUVar14;
          if ((pUVar14->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
            func_0x00e89b48();
            func_0x00e89944();
            pUVar30 = *(UICamera **)(*(int *)(*(int *)puVar27 + 0x50) + 100);
            if (pUVar30 == (UICamera *)0x0) goto LAB_0004cde8;
          }
          if ((pUVar30->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar9 = *(int *)&pUVar30->debug;
          if (iVar9 == 0) goto LAB_0004cde8;
          pvVar28 = (&pUVar14->klass)[(int)x];
          if (pvVar28 != (void *)0x0) {
            uVar10 = *(undefined4 *)(iVar9 + 0xc);
            *(undefined4 *)((int)pvVar28 + 8) = *(undefined4 *)(iVar9 + 8);
            *(undefined4 *)((int)pvVar28 + 0xc) = uVar10;
            pUVar30 = *(UICamera **)(*(int *)(*(int *)puVar27 + 0x50) + 100);
          }
          if (pvVar28 == (void *)0x0 || pUVar30 == (UICamera *)0x0) goto LAB_0004cde8;
          pUVar14 = pUVar30;
          if ((pUVar30->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
            func_0x00e89b48();
            func_0x00e89944();
            pUVar14 = *(UICamera **)(*(int *)(*(int *)puVar27 + 0x50) + 100);
            if (pUVar14 == (UICamera *)0x0) goto LAB_0004cde8;
          }
          if ((pUVar14->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar9 = *(int *)&pUVar14->debug;
          if (iVar9 == 0) goto LAB_0004cde8;
          pvVar28 = (&pUVar30->klass)[(int)x];
          if (pvVar28 != (void *)0x0) {
            uVar10 = *(undefined4 *)(iVar9 + 0x14);
            *(undefined4 *)((int)pvVar28 + 0x10) = *(undefined4 *)(iVar9 + 0x10);
            *(undefined4 *)((int)pvVar28 + 0x14) = uVar10;
            pUVar30 = *(UICamera **)(*(int *)(*(int *)puVar27 + 0x50) + 100);
          }
          if (pvVar28 == (void *)0x0 || pUVar30 == (UICamera *)0x0) goto LAB_0004cde8;
          pUVar14 = pUVar30;
          if ((pUVar30->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
            func_0x00e89b48();
            func_0x00e89944();
            pUVar14 = *(UICamera **)(*(int *)(*(int *)puVar27 + 0x50) + 100);
            pvVar28 = extraout_r1_05;
            if (pUVar14 == (UICamera *)0x0) goto LAB_0004cde8;
          }
          if ((pUVar14->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
            func_0x00e89b48();
            func_0x00e89944();
            pvVar28 = extraout_r1_06;
          }
          iVar9 = *(int *)&pUVar14->debug;
          if (iVar9 != 0) {
            pvVar28 = (&pUVar30->klass)[(int)x];
          }
          if (iVar9 == 0 || pvVar28 == (void *)0x0) goto LAB_0004cde8;
          *(undefined4 *)((int)pvVar28 + 0x24) = *(undefined4 *)(iVar9 + 0x24);
          pUVar31 = x + -1;
          x = (UnityEngine_Object *)((int)&x->klass + 1);
        } while ((int)((int)&(pUVar31->m_UnityRuntimeReferenceData).cachedPtr + 1) < 3);
        x = (UnityEngine_Object *)0x0;
        pUVar14 = pUVar16;
        do {
          if (((*(byte *)(*piVar38 + 0xad) & 1) != 0) && (*(int *)(*piVar38 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar4 = UnityEngine.Input::GetMouseButton((void *)0x0,(int)x,(void *)0x0);
          if (bVar4) {
            pUVar31 = (UnityEngine_Object *)0x1;
            pUVar14->mTooltipTime = 0.0;
            goto LAB_0004cbd6;
          }
          x = (UnityEngine_Object *)((int)&x->klass + 1);
        } while ((int)x < 3);
        cVar6 = pUVar14->useMouse;
        if (((bool)cVar6 != false) && (pUVar20 == (UICamera *)0x1)) {
          if (pUVar14->stickyTooltip == false) {
LAB_0004cabc:
            if (pUVar14->mTooltipTime == 0.0) {
              bVar4 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pUVar14->mTooltip,
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar4) {
                ShowTooltip(pUVar14,false,method_05);
              }
            }
            else {
              UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
              uVar36 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                      CONCAT44(extraout_s1_05,pUVar14->tooltipDelay),2);
              pUVar14->mTooltipTime = (float)uVar36;
            }
          }
          else {
            iVar9 = *(int *)puVar27;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar27;
            }
            pUVar30 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
            if (pUVar30 == (UICamera *)0x0) goto LAB_0004cde8;
            x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68);
            if ((pUVar30->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)&pUVar30->debug == 0) goto LAB_0004cde8;
            bVar4 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,x,
                               *(UnityEngine_Object **)(*(int *)&pUVar30->debug + 0x24),(void *)0x0)
            ;
            if (bVar4) goto LAB_0004cabc;
          }
          cVar6 = pUVar14->useMouse;
        }
        uVar25 = 0;
        if (cVar6 != '\0') {
          iVar9 = *(int *)puVar27;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar27;
          }
          pUVar31 = (UnityEngine_Object *)0x0;
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar4) {
            iVar9 = *(int *)puVar27;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar27;
            }
            pUVar30 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
            if (pUVar30 == (UICamera *)0x0) goto LAB_0004cde8;
            x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68);
            if ((pUVar30->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)&pUVar30->debug == 0) goto LAB_0004cde8;
            pUVar31 = (UnityEngine_Object *)0x0;
            bVar4 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,x,
                               *(UnityEngine_Object **)(*(int *)&pUVar30->debug + 0x24),(void *)0x0)
            ;
            if (bVar4) {
              bVar4 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pUVar14->mTooltip,
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              pvVar28 = extraout_r3_05;
              if (bVar4) {
                ShowTooltip(pUVar14,false,method_06);
                pvVar28 = extraout_r3_06;
              }
              iVar9 = *(int *)puVar27;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)puVar27;
                pvVar28 = extraout_r3_07;
              }
              pUVar31 = (UnityEngine_Object *)0x0;
              Highlight(*(void **)(iVar9 + 0x50),
                        *(UnityEngine_GameObject **)((int)*(void **)(iVar9 + 0x50) + 0x68),false,
                        pvVar28);
              *(undefined4 *)(*(int *)(*(int *)puVar27 + 0x50) + 0x68) = 0;
            }
          }
LAB_0004cbd6:
          uVar25 = 0;
          if (pUVar14->useMouse != false) {
            pUVar30 = (UICamera *)0x0;
            pUVar20 = (UICamera *)0xffffffff;
            x = pUVar31;
            do {
              pUVar31 = x;
              pUVar16 = pUVar14;
              if (((*(byte *)(*piVar38 + 0xad) & 1) != 0) && (*(int *)(*piVar38 + 0x60) == 0)) {
                func_0x00e97f1c();
                pUVar31 = x;
                pUVar16 = pUVar14;
              }
              bVar4 = UnityEngine.Input::GetMouseButtonDown((void *)0x0,(int)pUVar30,(void *)0x0);
              pUVar14 = (UICamera *)(uint)bVar4;
              bVar7 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,(int)pUVar30,(void *)0x0);
              x = (UnityEngine_Object *)(uint)bVar7;
              iVar9 = *(int *)puVar27;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)puVar27;
              }
              iVar9 = *(int *)(iVar9 + 0x50);
              unaff_r11 = *(void ***)(iVar9 + 100);
              if (unaff_r11 == (void **)0x0) goto LAB_0004cde8;
              if (unaff_r11[3] <= pUVar30) {
                func_0x00e89b48();
                func_0x00e89944();
                iVar9 = *(int *)(*(int *)puVar27 + 0x50);
              }
              puVar26 = &UNK_0000ffff;
              *(void **)(iVar9 + 0x48) = unaff_r11[(int)&pUVar30->monitor];
              iVar9 = *(int *)puVar27;
              iVar24 = *(int *)(iVar9 + 0x50);
              *(UICamera **)(iVar24 + 0x44) = pUVar20;
              if (pUVar14 == (UICamera *)0x1) {
                if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar24 = *(int *)(*(int *)puVar27 + 0x50);
                  puVar26 = extraout_r3_08;
                }
                if (*(int *)(iVar24 + 0x48) == 0) goto LAB_0004cde8;
                *(undefined4 *)(*(int *)(iVar24 + 0x48) + 0x20) = *(undefined4 *)(iVar24 + 0x40);
              }
              else {
                if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar24 = *(int *)(*(int *)puVar27 + 0x50);
                }
                if (*(int *)(iVar24 + 0x48) == 0) goto LAB_0004cde8;
                bVar8 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,
                                   *(UnityEngine_Object **)(*(int *)(iVar24 + 0x48) + 0x28),
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                puVar26 = extraout_r3_09;
                if (bVar8) {
                  iVar9 = *(int *)puVar27;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar9 = *(int *)puVar27;
                    puVar26 = extraout_r3_10;
                  }
                  iVar24 = *(int *)(*(int *)(iVar9 + 0x50) + 0x48);
                  if (iVar24 == 0) goto LAB_0004cde8;
                  *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x40) = *(undefined4 *)(iVar24 + 0x20);
                }
              }
              pUVar14 = pUVar16;
              x = pUVar31;
              ProcessTouch(pUVar14,bVar4,bVar7,puVar26);
              pUVar30 = (UICamera *)((int)&pUVar30->klass + 1);
              pUVar20 = (UICamera *)&pUVar20[-1].mIsEditor;
            } while ((int)pUVar30 < 3);
            iVar9 = *(int *)puVar27;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar27;
            }
            *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x48) = 0;
            uVar25 = (uint)(pUVar14->useMouse == false) | (uint)x;
            if (uVar25 == 0) {
              iVar9 = *(int *)puVar27;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)puVar27;
              }
              pUVar30 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
              if (pUVar30 != (UICamera *)0x0) {
                x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68);
                if ((pUVar30->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)&pUVar30->debug != 0) {
                  bVar4 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,x,
                                     *(UnityEngine_Object **)(*(int *)&pUVar30->debug + 0x24),
                                     (void *)0x0);
                  uVar25 = (uint)bVar4;
                  if (uVar25 != 1) goto LAB_0004cde0;
                  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
                  uVar36 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),
                                          CONCAT44(extraout_s1_06,pUVar14->tooltipDelay),2);
                  pUVar14->mTooltipTime = (float)uVar36;
                  iVar9 = *(int *)puVar27;
                  pvVar28 = extraout_r3_11;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c((float)uVar36,(int)((ulonglong)uVar36 >> 0x20));
                    iVar9 = *(int *)puVar27;
                    pvVar28 = extraout_r3_12;
                  }
                  x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 100);
                  if (x != (UnityEngine_Object *)0x0) {
                    if ((x->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pvVar28 = extraout_r3_13;
                    }
                    if (x[1].klass != (void *)0x0) {
                      *(undefined4 *)(*(int *)(*(int *)puVar27 + 0x50) + 0x68) =
                           *(undefined4 *)((int)x[1].klass + 0x24);
                      Highlight(*(void **)(*(int *)puVar27 + 0x50),
                                *(UnityEngine_GameObject **)
                                 ((int)*(void **)(*(int *)puVar27 + 0x50) + 0x68),true,pvVar28);
                      uVar25 = extraout_r0_05;
                      goto LAB_0004cde0;
                    }
                  }
                }
              }
LAB_0004cde8:
              __this_10 = (UICamera *)func_0x00e899f0();
              uStack_164 = 0x4cded;
              puStack_17c = puVar27;
              pUVar16 = __this_10;
              pUStack_180 = pUVar20;
              ppvStack_178 = unaff_r11;
              pUStack_174 = x;
              pUStack_170 = pUVar30;
              pUStack_16c = pUVar14;
              pppppppuStack_168 = &ppppppiStack_108;
              if (cRam0141c1fc == '\0') {
                uVar10 = func_0x00e8e7f8(0x3b);
                *(undefined4 *)PTR_DAT_0127c758 = uVar10;
                uVar10 = func_0x00e8e7f8(0x38);
                *(undefined4 *)PTR_DAT_0127c7fc = uVar10;
                cRam0141c1fc = '\x01';
              }
              puVar27 = PTR_DAT_0127c7fc;
              uStack_194 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              fStack_190 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              fStack_18c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              pfVar37 = &fStack_198;
              iVar9 = 0;
              fStack_198 = 0.0;
              lStack_1a8 = (ulonglong)uStack_194 << 0x20;
              fStack_19c = fStack_18c;
              fStack_1a0 = fStack_190;
              uStack_188._0_4_ = 0;
              uStack_188._4_4_ = 0;
              piVar38 = (int *)PTR_DAT_0127c758;
              do {
                if (((*(byte *)(*piVar38 + 0xad) & 1) != 0) && (*(int *)(*piVar38 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar24 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
                if (iVar24 <= iVar9) break;
                if (((*(byte *)(*piVar38 + 0xad) & 1) != 0) && (*(int *)(*piVar38 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                UnityEngine.Input::GetTouch(&UStack_1d0,(void *)0x0,iVar9,(void *)0x0);
                *pfVar37 = UStack_1d0.m_RawPosition.y;
                pfVar37[1] = UStack_1d0.m_PositionDelta.x;
                pfVar37[2] = UStack_1d0.m_PositionDelta.y;
                pfVar37[3] = UStack_1d0.m_TimeDelta;
                lStack_1a8._0_4_ = UStack_1d0.m_FingerId;
                lStack_1a8._4_4_ = UStack_1d0.m_Position.x;
                fStack_1a0 = UStack_1d0.m_Position.y;
                fStack_19c = UStack_1d0.m_RawPosition.x;
                uStack_188._0_4_ = UStack_1d0.m_TapCount;
                uStack_188._4_4_ = UStack_1d0.m_Phase;
                if (__this_10->allowMultiTouch == false) {
                  pUVar14 = (UICamera *)0x1;
                  pvVar28 = extraout_r2_10;
                  __this_10 = pUVar16;
                }
                else {
                  __this_02.m_PositionDelta.x = (float)in_stack_fffffde8;
                  __this_02.m_RawPosition.y = (float)in_stack_fffffde4;
                  __this_02.m_PositionDelta.y = (float)in_stack_fffffdec;
                  __this_02.m_TimeDelta = (float)in_stack_fffffdf0;
                  __this_02.m_TapCount = (int)pUVar16;
                  __this_02.m_Phase = (int)pfVar37;
                  __this_02.m_Position.x = 0.0;
                  __this_02.m_FingerId = (int)&lStack_1a8;
                  __this_02.m_RawPosition.x = (float)extraout_r3_14;
                  __this_02.m_Position.y = (float)extraout_r2_10;
                  pUVar14 = (UICamera *)UnityEngine.Touch::get_fingerId(__this_02,in_stack_fffffdfc)
                  ;
                  pvVar28 = extraout_r2_11;
                  __this_10 = pUVar16;
                }
                iVar24 = *(int *)puVar27;
                pUVar30 = (UICamera *)&UNK_0000ffff;
                if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar24 = *(int *)puVar27;
                  pvVar28 = extraout_r2_12;
                }
                pvVar29 = *(void **)(iVar24 + 0x50);
                *(UICamera **)((int)pvVar29 + 0x44) = pUVar14;
                pUVar22 = GetTouch(pvVar29,(int)pUVar14,pvVar28);
                *(UICamera_MouseOrTouch **)(*(int *)(*(int *)puVar27 + 0x50) + 0x48) = pUVar22;
                __this_03.m_PositionDelta.x = (float)in_stack_fffffde8;
                __this_03.m_RawPosition.y = (float)in_stack_fffffde4;
                __this_03.m_PositionDelta.y = (float)in_stack_fffffdec;
                __this_03.m_TimeDelta = (float)in_stack_fffffdf0;
                __this_03.m_TapCount = (int)__this_10;
                __this_03.m_Phase = (int)pfVar37;
                __this_03.m_Position.x = 0.0;
                __this_03.m_FingerId = (int)&lStack_1a8;
                __this_03.m_RawPosition.x = (float)extraout_r3_15;
                __this_03.m_Position.y = (float)extraout_r2_13;
                iVar24 = UnityEngine.Touch::get_phase(__this_03,in_stack_fffffdfc);
                uVar10 = extraout_r2_14;
                uVar13 = extraout_r3_16;
                if (iVar24 == 0) {
                  bVar4 = true;
                }
                else {
                  iVar24 = *(int *)puVar27;
                  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar24 = *(int *)puVar27;
                    uVar10 = extraout_r2_15;
                    uVar13 = extraout_r3_17;
                  }
                  iVar24 = *(int *)(*(int *)(iVar24 + 0x50) + 0x48);
                  if (iVar24 == 0) goto LAB_0004d26e;
                  bVar4 = *(char *)(iVar24 + 0x38) != '\0';
                }
                __this_04.m_PositionDelta.x = (float)in_stack_fffffde8;
                __this_04.m_RawPosition.y = (float)in_stack_fffffde4;
                __this_04.m_PositionDelta.y = (float)in_stack_fffffdec;
                __this_04.m_TimeDelta = (float)in_stack_fffffdf0;
                __this_04.m_TapCount = (int)__this_10;
                __this_04.m_Phase = (int)pfVar37;
                __this_04.m_Position.x = 0.0;
                __this_04.m_FingerId = (int)&lStack_1a8;
                __this_04.m_RawPosition.x = (float)uVar13;
                __this_04.m_Position.y = (float)uVar10;
                iVar24 = UnityEngine.Touch::get_phase(__this_04,in_stack_fffffdfc);
                if (iVar24 == 4) {
                  pvVar28 = (void *)0x1;
                  uVar25 = extraout_r3_18;
                }
                else {
                  __this_05.m_PositionDelta.x = (float)in_stack_fffffde8;
                  __this_05.m_RawPosition.y = (float)in_stack_fffffde4;
                  __this_05.m_PositionDelta.y = (float)in_stack_fffffdec;
                  __this_05.m_TimeDelta = (float)in_stack_fffffdf0;
                  __this_05.m_TapCount = (int)__this_10;
                  __this_05.m_Phase = (int)pfVar37;
                  __this_05.m_Position.x = 0.0;
                  __this_05.m_FingerId = (int)&lStack_1a8;
                  __this_05.m_RawPosition.x = (float)extraout_r3_18;
                  __this_05.m_Position.y = (float)extraout_r2_16;
                  iVar24 = UnityEngine.Touch::get_phase(__this_05,in_stack_fffffdfc);
                  pvVar28 = (void *)0x0;
                  uVar25 = extraout_r3_19;
                  if (iVar24 == 3) {
                    pvVar28 = (void *)0x1;
                  }
                }
                iVar24 = *(int *)puVar27;
                if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar24 = *(int *)puVar27;
                  uVar25 = extraout_r3_20;
                }
                pUVar14 = *(UICamera **)(*(int *)(iVar24 + 0x50) + 0x48);
                if (pUVar14 == (UICamera *)0x0) goto LAB_0004d26e;
                *(undefined1 *)&pUVar14->rangeDistance = 0;
                if (bVar4 == true) {
                  pUVar20 = pUVar14;
                  if (((*(ushort *)(iVar24 + 0xac) & 0x100) != 0) && (*(int *)(iVar24 + 0x60) == 0))
                  {
                    func_0x00e97f1c();
                    pUVar20 = *(UICamera **)(*(int *)(*(int *)puVar27 + 0x50) + 0x48);
                  }
                  UVar2 = UnityEngine.Vector2::get_zero(&uStack_1d8,(void *)0x0);
                  fVar32 = UVar2.x;
                  fVar33 = UVar2.y;
                  pUVar14 = (UICamera *)0x0;
                  if (pUVar20 == (UICamera *)0x0) goto LAB_0004d26e;
                  uVar10 = uStack_1d8;
                  uVar13 = uStack_1d4;
                  uVar25 = extraout_r3_21;
                  pUVar14 = pUVar20;
                }
                else {
                  if (((*(ushort *)(iVar24 + 0xac) & 0x100) != 0) && (*(int *)(iVar24 + 0x60) == 0))
                  {
                    func_0x00e97f1c();
                    pUVar14 = *(UICamera **)(*(int *)(*(int *)puVar27 + 0x50) + 0x48);
                    uVar25 = extraout_r3_22;
                  }
                  __this_06.m_PositionDelta.x = (float)in_stack_fffffde8;
                  __this_06.m_RawPosition.y = (float)in_stack_fffffde4;
                  __this_06.m_PositionDelta.y = (float)in_stack_fffffdec;
                  __this_06.m_TimeDelta = (float)in_stack_fffffdf0;
                  __this_06.m_TapCount = (int)__this_10;
                  __this_06.m_Phase = (int)pfVar37;
                  __this_06.m_Position.x = (float)&lStack_1a8;
                  __this_06.m_FingerId = (int)auStack_1e0;
                  __this_06.m_Position.y = (float)(int)((ulonglong)uVar25 << 0x20);
                  __this_06.m_RawPosition.x = (float)(int)(((ulonglong)uVar25 << 0x20) >> 0x20);
                  UVar2 = UnityEngine.Touch::get_position(__this_06,pvVar28);
                  iVar24 = *(int *)(*(int *)(*(int *)puVar27 + 0x50) + 0x48);
                  if (iVar24 == 0) goto LAB_0004d26e;
                  in_stack_fffffde4 = *(void **)(iVar24 + 8);
                  in_stack_fffffde8 = *(undefined4 *)(iVar24 + 0xc);
                  in_stack_fffffdec = 0;
                  b_00.y = extraout_s3_04;
                  b_00.x = extraout_s2_06;
                  UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_1e8,UVar2,b_00,(void *)0x0);
                  fVar32 = UVar2.x;
                  fVar33 = UVar2.y;
                  if (pUVar14 == (UICamera *)0x0) goto LAB_0004d26e;
                  uVar10 = uStack_1e8;
                  uVar13 = uStack_1e4;
                  uVar25 = extraout_r3_23;
                }
                pUVar14->debug = (bool)(char)uVar10;
                pUVar14->useMouse = (bool)(char)((uint)uVar10 >> 8);
                pUVar14->useTouch = (bool)(char)((uint)uVar10 >> 0x10);
                pUVar14->allowMultiTouch = (bool)(char)((uint)uVar10 >> 0x18);
                pUVar14->useKeyboard = (bool)(char)uVar13;
                pUVar14->useController = (bool)(char)((uint)uVar13 >> 8);
                pUVar14->stickyPress = (bool)(char)((uint)uVar13 >> 0x10);
                pUVar14->field_0x17 = (char)((uint)uVar13 >> 0x18);
                iVar24 = *(int *)puVar27;
                if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                  func_0x00e97f1c(fVar32,fVar33);
                  iVar24 = *(int *)puVar27;
                  uVar25 = extraout_r3_24;
                }
                pUVar14 = *(UICamera **)(*(int *)(iVar24 + 0x50) + 0x48);
                __this_07.m_PositionDelta.x = (float)in_stack_fffffde8;
                __this_07.m_RawPosition.y = (float)in_stack_fffffde4;
                __this_07.m_PositionDelta.y = (float)in_stack_fffffdec;
                __this_07.m_TimeDelta = (float)in_stack_fffffdf0;
                __this_07.m_TapCount = (int)__this_10;
                __this_07.m_Phase = (int)pfVar37;
                __this_07.m_Position.x = (float)&lStack_1a8;
                __this_07.m_FingerId = (int)&iStack_1f0;
                __this_07.m_Position.y = (float)(int)((ulonglong)uVar25 << 0x20);
                __this_07.m_RawPosition.x = (float)(int)(((ulonglong)uVar25 << 0x20) >> 0x20);
                UVar2 = UnityEngine.Touch::get_position(__this_07,pvVar28);
                iVar24 = extraout_r0_06;
                if (pUVar14 != (UICamera *)0x0) {
                  (pUVar14->m_UnityRuntimeReferenceData).instanceID = iStack_1f0;
                  (pUVar14->m_UnityRuntimeReferenceData).cachedPtr = pvStack_1ec;
                  iVar24 = *(int *)(*(int *)(*(int *)puVar27 + 0x50) + 0x48);
                }
                if (pUVar14 == (UICamera *)0x0 || iVar24 == 0) {
LAB_0004d26e:
                  uVar36 = func_0x00e899f0();
                  iVar24 = (int)uVar36;
                  uStack_220 = 0x4d273;
                  puStack_230 = puVar27;
                  iStack_234 = iVar9;
                  pUStack_22c = pUVar30;
                  pUStack_228 = pUVar14;
                  pppppppuStack_224 = &pppppppuStack_168;
                  if (cRam0141c208 == '\0') {
                    uVar10 = func_0x00e8e7f8(2);
                    *(undefined4 *)PTR_DAT_0127c1e8 = uVar10;
                    uVar10 = func_0x00e8e7f8(0x38);
                    *(undefined4 *)PTR_DAT_0127c7fc = uVar10;
                    uVar10 = func_0x00e8f1d0(0xa5);
                    *(undefined4 *)PTR_DAT_0127cd54 = uVar10;
                    cRam0141c208 = '\x01';
                  }
                  *(undefined4 *)(iVar24 + 100) = 0;
                  pUVar19 = *(UnityEngine_GameObject **)(iVar24 + 0x58);
                  auStack_238[0] = (undefined1)((ulonglong)uVar36 >> 0x20);
                  pvVar28 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_238);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  Notify(PTR_DAT_0127cd54,pUVar19,*(System_String **)PTR_DAT_0127cd54,pvVar28,
                         in_stack_fffffdc4);
                  uVar5 = extraout_r0;
                  if ((int)((ulonglong)uVar36 >> 0x20) == 0) {
                    uVar5 = 0;
                    *(undefined4 *)(iVar24 + 0x58) = 0;
                  }
                  return (bool)uVar5;
                }
                UVar3 = UnityEngine.Vector2::op_Implicit(&pUStack_1fc,UVar2,(void *)0x0);
                in_stack_fffffde4 = (void *)(*(int *)(*(int *)puVar27 + 0x50) + 0x10);
                bVar7 = Raycast(in_stack_fffffde4,UVar3,pUStack_1fc,pvStack_1f8);
                iVar24 = *(int *)puVar27;
                uVar1 = *(ushort *)(iVar24 + 0xac);
                uVar25 = uVar1 & 0x100;
                if (bVar7) {
                  uVar10 = extraout_r3_25;
                  if (((uVar1 & 0x100) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar24 = *(int *)puVar27;
                    uVar25 = extraout_r2_17;
                    uVar10 = extraout_r3_26;
                  }
                  __this_08.m_Normal.z = (float)in_stack_fffffde8;
                  __this_08.m_Normal.y = (float)in_stack_fffffde4;
                  __this_08.m_FaceID = in_stack_fffffdec;
                  __this_08.m_Distance = (float)in_stack_fffffdf0;
                  __this_08.m_UV.x = (float)__this_10;
                  __this_08.m_UV.y = (float)pfVar37;
                  __this_08.m_Collider = pvVar28;
                  __this_08.m_Point.y = 0.0;
                  __this_08.m_Point.x = (float)(*(int *)(iVar24 + 0x50) + 0x10);
                  __this_08.m_Normal.x = (float)uVar10;
                  __this_08.m_Point.z = (float)uVar25;
                  pUVar18 = UnityEngine.RaycastHit::get_collider(__this_08,piVar38);
                  if (pUVar18 == (UnityEngine_Collider *)0x0) goto LAB_0004d26e;
                  pUVar19 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)pUVar18,(void *)0x0);
                  iVar24 = *(int *)puVar27;
                }
                else {
                  if (((uVar1 & 0x100) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar24 = *(int *)puVar27;
                  }
                  pUVar19 = *(UnityEngine_GameObject **)(*(int *)(iVar24 + 0x50) + 0x54);
                }
                if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar24 = *(int *)puVar27;
                }
                *(UnityEngine_GameObject **)(*(int *)(iVar24 + 0x50) + 0x7c) = pUVar19;
                bVar7 = UnityEngine.Object::op_Equality
                                  ((void *)0x0,
                                   *(UnityEngine_Object **)(*(int *)(*(int *)puVar27 + 0x50) + 0x7c)
                                   ,(UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar7) {
                  iVar24 = *(int *)puVar27;
                  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar24 = *(int *)puVar27;
                  }
                  *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x7c) =
                       *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x50);
                }
                iVar24 = *(int *)puVar27;
                pUVar16 = __this_10;
                if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar24 = *(int *)puVar27;
                }
                iVar12 = *(int *)(iVar24 + 0x50);
                iVar23 = *(int *)(iVar12 + 0x48);
                iVar24 = 0;
                if (iVar23 != 0) {
                  *(undefined4 *)(iVar23 + 0x24) = *(undefined4 *)(iVar12 + 0x7c);
                  iVar12 = *(int *)(*(int *)puVar27 + 0x50);
                  iVar24 = *(int *)(iVar12 + 0x48);
                }
                pUVar14 = __this_10;
                if (iVar23 == 0 || iVar24 == 0) goto LAB_0004d26e;
                uVar10 = *(undefined4 *)(iVar24 + 8);
                uVar13 = *(undefined4 *)(iVar24 + 0xc);
                *(undefined4 *)(iVar12 + 8) = uVar10;
                *(undefined4 *)(iVar12 + 0xc) = uVar13;
                iVar24 = *(int *)puVar27;
                if (bVar4 == true) {
                  if (((*(ushort *)(iVar24 + 0xac) & 0x100) != 0) && (*(int *)(iVar24 + 0x60) == 0))
                  {
                    func_0x00e97f1c();
                    iVar24 = *(int *)puVar27;
                    uVar10 = extraout_r2_18;
                    uVar13 = extraout_r3_27;
                  }
                  iVar12 = *(int *)(*(int *)(iVar24 + 0x50) + 0x48);
                  if (iVar12 == 0) goto LAB_0004d26e;
                  *(undefined4 *)(iVar12 + 0x20) = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x40);
                }
                else {
                  if (((*(ushort *)(iVar24 + 0xac) & 0x100) != 0) && (*(int *)(iVar24 + 0x60) == 0))
                  {
                    func_0x00e97f1c();
                    iVar24 = *(int *)puVar27;
                  }
                  iVar24 = *(int *)(*(int *)(iVar24 + 0x50) + 0x48);
                  if (iVar24 == 0) goto LAB_0004d26e;
                  bVar7 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,*(UnityEngine_Object **)(iVar24 + 0x28),
                                     (UnityEngine_Object *)0x0,(void *)0x0);
                  uVar10 = extraout_r2_19;
                  uVar13 = extraout_r3_28;
                  if (bVar7) {
                    iVar24 = *(int *)puVar27;
                    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar24 = *(int *)puVar27;
                      uVar10 = extraout_r2_20;
                      uVar13 = extraout_r3_29;
                    }
                    iVar12 = *(int *)(*(int *)(iVar24 + 0x50) + 0x48);
                    if (iVar12 == 0) goto LAB_0004d26e;
                    *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x40) = *(undefined4 *)(iVar12 + 0x20)
                    ;
                  }
                }
                __this_09.m_PositionDelta.x = (float)in_stack_fffffde8;
                __this_09.m_RawPosition.y = (float)in_stack_fffffde4;
                __this_09.m_PositionDelta.y = (float)in_stack_fffffdec;
                __this_09.m_TimeDelta = (float)in_stack_fffffdf0;
                __this_09.m_TapCount = (int)pUVar16;
                __this_09.m_Phase = (int)pfVar37;
                __this_09.m_Position.x = 0.0;
                __this_09.m_FingerId = (int)&lStack_1a8;
                __this_09.m_RawPosition.x = (float)uVar13;
                __this_09.m_Position.y = (float)uVar10;
                iVar24 = UnityEngine.Touch::get_tapCount(__this_09,pvVar28);
                pvVar29 = extraout_r3_30;
                if (1 < iVar24) {
                  iVar24 = *(int *)puVar27;
                  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar24 = *(int *)puVar27;
                  }
                  iVar24 = *(int *)(*(int *)(iVar24 + 0x50) + 0x48);
                  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
                  pUVar30 = __this_10;
                  pUVar14 = (UICamera *)0x0;
                  if (iVar24 == 0) goto LAB_0004d26e;
                  *(undefined4 *)(iVar24 + 0x30) = extraout_r0_07;
                  pvVar29 = extraout_r3_31;
                }
                in_stack_fffffdfc = pvVar28;
                ProcessTouch(__this_10,bVar4,SUB41(pvVar28,0),pvVar29);
                if (pvVar28 == (void *)0x1) {
                  iVar24 = *(int *)puVar27;
                  pvVar28 = extraout_r2_21;
                  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar24 = *(int *)puVar27;
                    pvVar28 = extraout_r2_22;
                  }
                  RemoveTouch(*(void **)(iVar24 + 0x50),
                              *(int *)((int)*(void **)(iVar24 + 0x50) + 0x44),pvVar28);
                }
                iVar24 = *(int *)puVar27;
                if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar24 = *(int *)puVar27;
                }
                iVar9 = iVar9 + 1;
                *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x48) = 0;
                iVar24 = 0;
              } while (__this_10->allowMultiTouch != false);
              return SUB41(iVar24,0);
            }
          }
        }
LAB_0004cde0:
        return SUB41(uVar25,0);
      }
LAB_0004c1b8:
      if (pUVar20->useMouse != false) {
        iVar9 = *(int *)puVar27;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar27;
        }
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x60),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar4) {
          iVar9 = pUVar20->cancelKey0;
          if (iVar9 == 0) {
LAB_0004c21c:
            iVar9 = pUVar20->cancelKey1;
            if (iVar9 != 0) {
              if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar4 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar9,(void *)0x0);
              pvVar28 = extraout_r2_03;
              if (bVar4) goto LAB_0004c250;
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar4 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar9,(void *)0x0);
            pvVar28 = extraout_r2_02;
            if (!bVar4) goto LAB_0004c21c;
LAB_0004c250:
            pvVar29 = *(void **)puVar27;
            if (((*(byte *)((int)pvVar29 + 0xad) & 1) != 0) && (*(int *)((int)pvVar29 + 0x60) == 0))
            {
              pvVar29 = (void *)func_0x00e97f1c();
              pvVar28 = extraout_r2_04;
            }
            set_selectedObject(pvVar29,(UnityEngine_GameObject *)0x0,pvVar28);
          }
        }
      }
      iVar9 = *(int *)puVar27;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar27;
      }
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x60),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      pUVar14 = (UICamera *)PTR_DAT_0127c758;
      if (bVar4) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar21 = UnityEngine.Input::get_inputString((void *)0x0,(void *)0x0);
        if (pUVar20->useKeyboard != false) {
          if (((*(byte *)(*(int *)pUVar14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pUVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar4 = UnityEngine.Input::GetKeyDown((void *)0x0,0x7f,(void *)0x0);
          if (bVar4) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar21 = System.String::Concat
                                ((void *)0x0,pSVar21,*(System_String **)PTR_DAT_0127cd4c,(void *)0x0
                                );
          }
        }
        if (pSVar21 == (System_String *)0x0) goto LAB_0004c592;
        iVar9 = System.String::get_Length(pSVar21,(void *)0x0);
        if (0 < iVar9) {
          if ((pUVar20->stickyTooltip == false) &&
             (bVar4 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pUVar20->mTooltip,
                                 (UnityEngine_Object *)0x0,(void *)0x0), bVar4)) {
            ShowTooltip(pUVar20,false,method_04);
          }
          iVar9 = *(int *)puVar27;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar27;
          }
          Notify(*(void **)(iVar9 + 0x50),
                 *(UnityEngine_GameObject **)((int)*(void **)(iVar9 + 0x50) + 0x60),
                 *(System_String **)PTR_DAT_0127c8dc,pSVar21,in_stack_ffffff00);
        }
      }
      else {
        iVar9 = *(int *)puVar27;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar27;
        }
        *(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x4c) = 0;
      }
      iVar9 = *(int *)puVar27;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar27;
      }
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x60),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar4) {
        ProcessOthers(pUVar20,method_03);
      }
      if (pUVar20->useMouse != false) {
        iVar9 = *(int *)puVar27;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar27;
        }
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        puVar26 = PTR_DAT_0127c758;
        if (bVar4) {
          pSVar21 = pUVar20->scrollAxisName;
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          fVar32 = UnityEngine.Input::GetAxis((void *)0x0,pSVar21,(void *)0x0);
          if (extraout_r0_00 != 0.0) {
            iVar9 = *(int *)puVar27;
            uVar36 = CONCAT44(extraout_s1_00,fVar32);
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
               (uVar36 = CONCAT44(extraout_s1_00,fVar32), *(int *)(iVar9 + 0x60) == 0)) {
              uVar36 = func_0x00e97f1c();
              iVar9 = *(int *)puVar27;
            }
            pUVar19 = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x68);
            pvVar28 = (void *)func_0x00e91990((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),
                                              *(undefined4 *)PTR_DAT_0127c378,auStack_fc);
            Notify(pvVar28,pUVar19,*(System_String **)PTR_DAT_0127c8e4,pvVar28,in_stack_ffffff00);
          }
          iVar9 = *(int *)puVar27;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar27;
          }
          if ((*(char *)(*(int *)(iVar9 + 0x50) + 4) != '\0') &&
             (fVar32 = pUVar20->mTooltipTime, fVar32 != 0.0)) {
            UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
            pvVar28 = extraout_r2_05;
            if (extraout_r0_01 <= fVar32) {
              iVar9 = *(int *)puVar26;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c(extraout_r0_01,extraout_r0_01);
              }
              bVar4 = UnityEngine.Input::GetKey((void *)0x0,0x130,(void *)0x0);
              pvVar28 = extraout_r2_06;
              if (!bVar4) {
                iVar9 = *(int *)puVar26;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar4 = UnityEngine.Input::GetKey((void *)0x0,0x12f,(void *)0x0);
                pvVar28 = extraout_r2_07;
                if (!bVar4) goto LAB_0004c566;
              }
            }
            iVar9 = *(int *)puVar27;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar27;
              pvVar28 = extraout_r2_08;
            }
            pUVar20->mTooltip = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x68);
            ShowTooltip(pUVar20,true,pvVar28);
          }
        }
      }
LAB_0004c566:
      iVar9 = *(int *)puVar27;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar27;
      }
      uVar25 = *(uint *)(iVar9 + 0x50);
      *(undefined4 *)(uVar25 + 0x3c) = 0;
LAB_0004c586:
      return SUB41(uVar25,0);
    }
    pUVar19 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar18,(void *)0x0);
    iVar9 = *(int *)puVar27;
  }
  else {
    if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar27;
    }
    pUVar19 = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x54);
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar27;
  }
  *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x7c) = pUVar19;
  pvVar28 = (void *)0x0;
  bVar4 = UnityEngine.Object::op_Equality
                    ((void *)0x0,*(UnityEngine_Object **)(*(int *)(*(int *)puVar27 + 0x50) + 0x7c),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar4) {
    iVar9 = *(int *)puVar27;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar27;
    }
    pvVar28 = (void *)0x0;
    *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x7c) = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x50);
  }
  do {
    iVar9 = *(int *)puVar27;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar27;
    }
    pUVar14 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
    if (pUVar14 == (UICamera *)0x0) goto LAB_0004c056;
    if ((pUVar14->m_UnityRuntimeReferenceData).cachedPtr <= pvVar28) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar25 = *(uint *)(&pUVar14->debug + (int)pvVar28 * 4);
    if (uVar25 == 0) goto LAB_0004c056;
    pvVar28 = (void *)((int)pvVar28 + 1);
    *(undefined4 *)(uVar25 + 0x24) = *(undefined4 *)(*(int *)(*(int *)puVar27 + 0x50) + 0x7c);
  } while ((int)pvVar28 < 3);
LAB_0004c052:
  return SUB41(uVar25,0);
}



// UICamera_MouseOrTouch_o* UICamera__GetTouch (Il2CppObject* __this, int32_t id, const MethodInfo* method);
// RVA 0x47a1c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UICamera_MouseOrTouch * UICamera::GetTouch(void *__this,int id,void *method)

{
  ushort uVar1;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Touch __this_02;
  UnityEngine_Touch __this_03;
  UnityEngine_Touch __this_04;
  UnityEngine_Touch __this_05;
  UnityEngine_Touch __this_06;
  UnityEngine_Touch __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_Touch __this_09;
  UnityEngine_Vector2 lhs;
  UnityEngine_Vector3 inPos;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 rhs;
  UnityEngine_Vector2 b_00;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 UVar3;
  UICamera_MouseOrTouch *pUVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  undefined4 uVar8;
  int iVar9;
  UnityEngine_Camera *pUVar10;
  int iVar11;
  undefined4 uVar12;
  UICamera *pUVar13;
  UnityEngine_LayerMask UVar14;
  UICamera *pUVar15;
  undefined4 uVar16;
  UnityEngine_Collider *pUVar17;
  UnityEngine_GameObject *pUVar18;
  UICamera *pUVar19;
  void *pvVar20;
  System_String *pSVar21;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UICamera_MouseOrTouch *extraout_r0_04;
  UICamera *__this_10;
  int extraout_r0_05;
  undefined4 extraout_r0_06;
  UICamera_MouseOrTouch *extraout_r0_07;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r1_02;
  void *extraout_r1_03;
  UICamera_OnCustomInput *__this_11;
  void *method_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  int iVar22;
  int extraout_r2;
  int extraout_r2_00;
  int iVar23;
  uint uVar24;
  uint extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  uint extraout_r2_09;
  void *method_05;
  void *method_06;
  void *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined4 extraout_r2_14;
  undefined4 extraout_r2_15;
  undefined4 extraout_r2_16;
  uint extraout_r2_17;
  undefined4 extraout_r2_18;
  undefined4 extraout_r2_19;
  undefined4 extraout_r2_20;
  void *extraout_r2_21;
  void *extraout_r2_22;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  undefined *puVar25;
  undefined *extraout_r3_08;
  undefined *extraout_r3_09;
  undefined *extraout_r3_10;
  void *extraout_r3_11;
  void *extraout_r3_12;
  void *extraout_r3_13;
  undefined4 extraout_r3_14;
  undefined4 extraout_r3_15;
  undefined4 extraout_r3_16;
  undefined4 extraout_r3_17;
  uint extraout_r3_18;
  uint extraout_r3_19;
  uint extraout_r3_20;
  uint extraout_r3_21;
  uint extraout_r3_22;
  uint extraout_r3_23;
  uint extraout_r3_24;
  undefined4 extraout_r3_25;
  undefined4 extraout_r3_26;
  undefined4 extraout_r3_27;
  undefined4 extraout_r3_28;
  undefined4 extraout_r3_29;
  void *extraout_r3_30;
  void *extraout_r3_31;
  undefined4 unaff_r4;
  undefined *puVar26;
  UnityEngine_Object *x;
  UICamera_MouseOrTouch *pUVar27;
  void *pvVar28;
  UICamera *pUVar29;
  UnityEngine_Object *pUVar30;
  void **unaff_r11;
  bool bVar31;
  float extraout_s0;
  float fVar32;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s1;
  undefined4 extraout_s1_00;
  float fVar33;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  float fVar34;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float fVar35;
  float extraout_s3_04;
  undefined8 uVar36;
  void *in_stack_fffffde4;
  undefined1 auStack_218 [4];
  int iStack_214;
  undefined *puStack_210;
  UICamera *pUStack_20c;
  UICamera *pUStack_208;
  undefined4 *******pppppppuStack_204;
  undefined4 uStack_200;
  void *in_stack_fffffe04;
  undefined4 in_stack_fffffe08;
  undefined4 in_stack_fffffe0c;
  undefined4 in_stack_fffffe10;
  float *pfVar37;
  void *in_stack_fffffe1c;
  int *piVar38;
  UnityEngine_RaycastHit *pUStack_1dc;
  void *pvStack_1d8;
  int iStack_1d0;
  void *pvStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined1 auStack_1c0 [8];
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  UnityEngine_Touch UStack_1b0;
  longlong lStack_188;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  uint uStack_174;
  float fStack_170;
  float fStack_16c;
  undefined8 uStack_168;
  UICamera *pUStack_160;
  undefined *puStack_15c;
  void **ppvStack_158;
  UnityEngine_Object *pUStack_154;
  UICamera *pUStack_150;
  UICamera *pUStack_14c;
  int ******ppppppiStack_148;
  undefined4 uStack_144;
  undefined4 in_stack_fffffecc;
  UnityEngine_RaycastHit *in_stack_fffffed8;
  void *in_stack_fffffedc;
  undefined1 auStack_11e [2];
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined1 auStack_10c [12];
  UICamera *pUStack_100;
  undefined *puStack_fc;
  int ******ppppppiStack_e8;
  undefined4 uStack_e4;
  void *in_stack_ffffff20;
  undefined1 auStack_dc [4];
  int *****pppppiStack_bc;
  undefined4 uStack_b8;
  undefined4 in_stack_ffffff50;
  UnityEngine_RaycastHit *in_stack_ffffff54;
  void *in_stack_ffffff58;
  undefined4 in_stack_ffffff5c;
  int ****ppppiStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  undefined *puStack_84;
  void *pvStack_80;
  int ***pppiStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [4];
  undefined4 uStack_70;
  undefined4 auStack_68 [3];
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined *puStack_48;
  int **ppiStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  UICamera_MouseOrTouch *pUStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  UICamera_MouseOrTouch *pUStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  pUVar27 = (UICamera_MouseOrTouch *)0x141c1e0;
  if (cRam0141c1e0 == '\0') {
    uVar8 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
    uVar8 = func_0x00e8e7f8(0xa1);
    *(undefined4 *)PTR_DAT_0127cbf0 = uVar8;
    cRam0141c1e0 = '\x01';
  }
  pUVar13 = (UICamera *)PTR_DAT_0127c7fc;
  pUStack_24 = (UICamera_MouseOrTouch *)0x0;
  iVar9 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)pUVar13;
  }
  if (*(int *)(*(int *)(iVar9 + 0x50) + 0x74) != 0) {
    func_0x00e97d5c(&uStack_20,0x27);
    iVar9 = (*(code *)*puStack_1c)(uStack_20,id,&pUStack_24);
    if (iVar9 != 0) {
      return pUStack_24;
    }
    pUVar27 = (UICamera_MouseOrTouch *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbf0);
    unaff_r4 = 1;
    pUVar27->clickNotification = 1;
    pUVar27->touchBegan = true;
    System.Object::_ctor(pUVar27,(void *)0x0);
    pUStack_24 = pUVar27;
    if (pUVar27 != (UICamera_MouseOrTouch *)0x0) {
      pUVar27->touchBegan = true;
      iVar9 = *(int *)pUVar13;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)pUVar13;
      }
      pUVar4 = pUStack_24;
      if (*(int *)(*(int *)(iVar9 + 0x50) + 0x74) != 0) {
        func_0x00e97d5c(&uStack_20,0x12);
        (*(code *)*puStack_1c)(uStack_20,id,pUVar4);
        return pUStack_24;
      }
    }
  }
  func_0x00e899f0();
  uStack_28 = 0x4bb11;
  pvVar28 = (void *)0x141c1e4;
  uStack_34 = unaff_r4;
  pUStack_30 = pUVar27;
  piStack_2c = auStack_68 + 0x18;
  if (cRam0141c1e4 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar9 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar9;
    cRam0141c1e4 = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar9 + 0x50) + 0x74) != 0) {
    func_0x00e97d5c(&uStack_3c,0x26);
    pUVar27 = (UICamera_MouseOrTouch *)(*(code *)*puStack_38)(uStack_3c,extraout_r1);
    return pUVar27;
  }
  uVar36 = func_0x00e899f0();
  puVar25 = (undefined *)((ulonglong)uVar36 >> 0x20);
  pUVar29 = (UICamera *)uVar36;
  uStack_40 = 0x4bb91;
  puStack_48 = (undefined *)pUVar13;
  uStack_4c = 0x141c1e4;
  puVar26 = (undefined *)0x141c1e8;
  iStack_54 = id;
  uStack_50 = extraout_r1;
  ppiStack_44 = &piStack_2c;
  if (cRam0141c1e8 == '\0') {
    uVar8 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
    uVar8 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar8;
    uVar8 = func_0x00e8e7f8(0xa8);
    *(undefined4 *)PTR_DAT_0127ca58 = uVar8;
    uVar8 = func_0x00e8e864(0xda);
    *(undefined4 *)PTR_DAT_0127ccd0 = uVar8;
    uVar8 = func_0x00e8e864(0x800000db);
    *(undefined4 *)PTR_DAT_0127ca50 = uVar8;
    uVar8 = func_0x00e8e864(0x800000dc);
    puVar25 = PTR_DAT_0127cb84;
    *(undefined4 *)PTR_DAT_0127cb84 = uVar8;
    cRam0141c1e8 = '\x01';
  }
  pUVar10 = get_cachedCamera(pUVar29,puVar25);
  if (pUVar10 != (UnityEngine_Camera *)0x0) {
    UnityEngine.Camera::set_eventMask(pUVar10,0,(void *)0x0);
    iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if ((iVar9 == 0xb) ||
       (iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar9 == 8)) {
      pUVar29->useMouse = false;
      pUVar29->useTouch = true;
      iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if (iVar9 == 8) {
        pUVar29->useKeyboard = false;
        pUVar29->useController = false;
      }
    }
    else {
      iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if ((iVar9 == 9) ||
         (iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar9 == 10)) {
        pUVar29->useMouse = false;
        pUVar29->useTouch = false;
        pUVar29->useKeyboard = false;
        pUVar29->useController = true;
      }
      else {
        iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
        if ((iVar9 == 7) ||
           (iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar9 == 0)) {
          pUVar29->mIsEditor = true;
        }
      }
    }
    puVar26 = PTR_DAT_0127c7fc;
    iVar9 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 100);
    pvVar28 = (void *)0x0;
    if (iVar9 != 0) {
      if (*(int *)(iVar9 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar9 + 0x10);
      pvVar28 = (void *)0x0;
      if (iVar9 != 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        UVar3 = UnityEngine.Input::get_mousePosition(auStack_68,(void *)0x0);
        *(undefined4 *)(iVar9 + 8) = auStack_68[0];
        iVar9 = *(int *)(*(int *)(*(int *)puVar26 + 0x50) + 100);
        pvVar28 = (void *)0x0;
        if (iVar9 != 0) {
          if (*(int *)(iVar9 + 0xc) == 0) {
            func_0x00e89b48(UVar3.x,UVar3.y,UVar3.z);
            func_0x00e89944();
          }
          iVar9 = *(int *)(iVar9 + 0x10);
          pvVar28 = (void *)0x0;
          if (iVar9 != 0) {
            UVar3 = UnityEngine.Input::get_mousePosition(auStack_74,(void *)0x0);
            *(undefined4 *)(iVar9 + 0xc) = uStack_70;
            pvVar28 = *(void **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
            if (pvVar28 != (void *)0x0) {
              iVar9 = extraout_r1_00;
              iVar23 = extraout_r2;
              uVar8 = extraout_r3;
              if (*(int *)((int)pvVar28 + 0xc) == 0) {
                func_0x00e89b48(UVar3.x,UVar3.y,UVar3.z);
                func_0x00e89944();
                iVar9 = extraout_r1_01;
                iVar23 = extraout_r2_00;
                uVar8 = extraout_r3_00;
              }
              iVar11 = *(int *)((int)pvVar28 + 0x10);
              bVar31 = iVar11 != 0;
              uVar12 = 0;
              if (bVar31) {
                iVar9 = *(int *)(*(int *)puVar26 + 0x50);
                uVar8 = *(undefined4 *)(iVar11 + 0xc);
                uVar12 = *(undefined4 *)(iVar11 + 8);
              }
              if (bVar31) {
                *(undefined4 *)(iVar9 + 8) = uVar12;
                *(undefined4 *)(iVar9 + 0xc) = uVar8;
                iVar23 = *(int *)(*(int *)(*(int *)puVar26 + 0x50) + 0x58);
              }
              if (bVar31 && iVar23 != 0) {
                func_0x00e97d5c(&uStack_5c,0x16);
                (*(code *)*puStack_58)(uStack_5c,pUVar29);
                iVar9 = *(int *)puVar26;
                puVar26 = *(undefined **)PTR_DAT_0127ccd0;
                pvVar28 = *(void **)(*(int *)(iVar9 + 0x50) + 0x58);
                pUVar13 = (UICamera *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca58);
                System.Comparison<Graphic>::_ctor
                          (pUVar13,(void *)0x0,puVar26,*(void **)PTR_DAT_0127ca50);
                if (pvVar28 != (void *)0x0) {
                  System.Collections.Generic.List<Graphic>::Sort
                            (pvVar28,pUVar13,*(void **)PTR_DAT_0127cb84);
                  pUVar27 = (UICamera_MouseOrTouch *)
                            UnityEngine.LayerMask::op_Implicit
                                      ((void *)0x0,
                                       (UnityEngine_LayerMask)(pUVar29->eventReceiverMask).m_Mask,
                                       (void *)0x0);
                  if (pUVar27 != (UICamera_MouseOrTouch *)0xffffffff) {
                    return pUVar27;
                  }
                  pUVar10 = get_cachedCamera(pUVar29,method_00);
                  if (pUVar10 != (UnityEngine_Camera *)0x0) {
                    iVar9 = UnityEngine.Camera::get_cullingMask(pUVar10,(void *)0x0);
                    UVar14 = UnityEngine.LayerMask::op_Implicit((void *)0x0,iVar9,(void *)0x0);
                    (pUVar29->eventReceiverMask).m_Mask = UVar14.m_Mask;
                    return (UICamera_MouseOrTouch *)UVar14.m_Mask;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uStack_78 = 0x4be33;
  puStack_84 = puVar26;
  pvStack_80 = pvVar28;
  pppiStack_7c = &ppiStack_44;
  if (cRam0141c1ec == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar9 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar9;
    cRam0141c1ec = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar9 + 0x50) + 0x58) != 0) {
    func_0x00e97d5c(&uStack_8c,0x1a);
    pUVar27 = (UICamera_MouseOrTouch *)(*(code *)*puStack_88)(uStack_8c,uVar8);
    return pUVar27;
  }
  pUVar15 = (UICamera *)func_0x00e899f0();
  uStack_90 = 0x4beb5;
  uVar12 = 0x141c1ec;
  pUVar19 = pUVar13;
  ppppiStack_94 = &pppiStack_7c;
  if (cRam0141c1f0 == '\0') {
    uVar16 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar16;
    uVar16 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar16;
    cRam0141c1f0 = '\x01';
  }
  if (pUVar15->useMouse == false) {
    return (UICamera_MouseOrTouch *)0x0;
  }
  bVar31 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if ((UICamera_MouseOrTouch *)(uint)bVar31 != (UICamera_MouseOrTouch *)0x1) {
    return (UICamera_MouseOrTouch *)(uint)bVar31;
  }
  bVar31 = get_handlesEvents(pUVar15,method_01);
  if ((UICamera_MouseOrTouch *)(uint)bVar31 != (UICamera_MouseOrTouch *)0x1) {
    return (UICamera_MouseOrTouch *)(uint)bVar31;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  UVar3 = UnityEngine.Input::get_mousePosition(auStack_dc + 0x30,(void *)0x0);
  puVar26 = PTR_DAT_0127c7fc;
  fVar32 = UVar3.x;
  fVar33 = UVar3.y;
  fVar34 = UVar3.z;
  iVar9 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar26;
    fVar32 = extraout_s0;
    fVar33 = extraout_s1;
    fVar34 = extraout_s2;
  }
  pvVar28 = (void *)(*(int *)(iVar9 + 0x50) + 0x10);
  UVar3.y = fVar33;
  UVar3.x = fVar32;
  UVar3.z = fVar34;
  bVar31 = Raycast(pvVar28,UVar3,in_stack_ffffff54,in_stack_ffffff58);
  iVar9 = *(int *)puVar26;
  uVar1 = *(ushort *)(iVar9 + 0xac);
  uVar24 = uVar1 & 0x100;
  if (bVar31) {
    uVar16 = extraout_r3_01;
    if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
      uVar24 = extraout_r2_01;
      uVar16 = extraout_r3_02;
    }
    __this_00.m_Normal.z = (float)in_stack_ffffff50;
    __this_00.m_Normal.y = (float)pvVar28;
    __this_00.m_FaceID = (int)in_stack_ffffff54;
    __this_00.m_Distance = (float)in_stack_ffffff58;
    __this_00.m_UV.x = (float)in_stack_ffffff5c;
    __this_00.m_UV.y = (float)uVar8;
    __this_00.m_Collider = (UnityEngine_Collider *)uVar12;
    __this_00.m_Point.y = 0.0;
    __this_00.m_Point.x = (float)(*(int *)(iVar9 + 0x50) + 0x10);
    __this_00.m_Normal.x = (float)uVar16;
    __this_00.m_Point.z = (float)uVar24;
    pUVar17 = UnityEngine.RaycastHit::get_collider(__this_00,pUVar19);
    if (pUVar17 != (UnityEngine_Collider *)0x0) {
      pUVar18 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar17,(void *)0x0);
      iVar9 = *(int *)puVar26;
      goto LAB_0004bfc6;
    }
  }
  else {
    if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    pUVar18 = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x54);
LAB_0004bfc6:
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x7c) = pUVar18;
    pvVar28 = (void *)0x0;
    bVar31 = UnityEngine.Object::op_Equality
                       ((void *)0x0,
                        *(UnityEngine_Object **)(*(int *)(*(int *)puVar26 + 0x50) + 0x7c),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar31) {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      pvVar28 = (void *)0x0;
      *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x50);
    }
    while( true ) {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      pUVar13 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
      if (pUVar13 == (UICamera *)0x0) break;
      if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr <= pvVar28) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar27 = *(UICamera_MouseOrTouch **)(&pUVar13->debug + (int)pvVar28 * 4);
      if (pUVar27 == (UICamera_MouseOrTouch *)0x0) break;
      pvVar28 = (void *)((int)pvVar28 + 1);
      pUVar27->current = *(UnityEngine_GameObject **)(*(int *)(*(int *)puVar26 + 0x50) + 0x7c);
      if (2 < (int)pvVar28) {
        return pUVar27;
      }
    }
  }
  pUVar19 = (UICamera *)func_0x00e899f0();
  uStack_b8 = 0x4c05b;
  pppppiStack_bc = &ppppiStack_94;
  if (cRam0141c1f4 == '\0') {
    uVar8 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
    uVar8 = func_0x00e8e7f8(0x3b);
    pUVar13 = (UICamera *)0x1;
    *(undefined4 *)PTR_DAT_0127c758 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar8;
    uVar8 = func_0x00e8f1d0(0xa3);
    *(undefined4 *)PTR_DAT_0127cd4c = uVar8;
    uVar8 = func_0x00e8f1d0(0x77);
    *(undefined4 *)PTR_DAT_0127c8dc = uVar8;
    uVar8 = func_0x00e8f1d0(0x79);
    cRam0141c1f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e4 = uVar8;
  }
  bVar31 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if ((UICamera_MouseOrTouch *)(uint)bVar31 != (UICamera_MouseOrTouch *)0x1) {
    return (UICamera_MouseOrTouch *)(uint)bVar31;
  }
  bVar31 = get_handlesEvents(pUVar19,method_02);
  puVar26 = PTR_DAT_0127c7fc;
  if ((UICamera_MouseOrTouch *)(uint)bVar31 != (UICamera_MouseOrTouch *)0x1) {
    return (UICamera_MouseOrTouch *)(uint)bVar31;
  }
  iVar9 = *(int *)PTR_DAT_0127c7fc;
  pvVar28 = (void *)(uint)*(byte *)(iVar9 + 0xad);
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
     (pvVar28 = *(void **)(iVar9 + 0x60), pvVar28 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar26;
    pvVar28 = extraout_r1_02;
  }
  *(UICamera **)(*(int *)(iVar9 + 0x50) + 0x3c) = pUVar19;
  if (pUVar19->useMouse == false) {
    if (pUVar19->useTouch != false) {
      if (pUVar19->mIsEditor != false) goto LAB_0004c160;
      goto LAB_0004c16a;
    }
  }
  else {
LAB_0004c160:
    ProcessMouse(pUVar19,pvVar28);
    pvVar28 = extraout_r1_03;
    if (pUVar19->useTouch != false) {
LAB_0004c16a:
      ProcessTouches(pUVar19,pvVar28);
    }
  }
  iVar9 = *(int *)puVar26;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar26;
  }
  __this_11 = (UICamera_OnCustomInput *)**(int **)(iVar9 + 0x50);
  if (__this_11 == (UICamera_OnCustomInput *)0x0) {
LAB_0004c1b8:
    if (pUVar19->useMouse != false) {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      bVar31 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x60),
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar31) {
        iVar9 = pUVar19->cancelKey0;
        if (iVar9 == 0) {
LAB_0004c21c:
          iVar9 = pUVar19->cancelKey1;
          if (iVar9 != 0) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar31 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar9,(void *)0x0);
            pvVar28 = extraout_r2_03;
            if (bVar31) goto LAB_0004c250;
          }
        }
        else {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar31 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar9,(void *)0x0);
          pvVar28 = extraout_r2_02;
          if (!bVar31) goto LAB_0004c21c;
LAB_0004c250:
          pvVar20 = *(void **)puVar26;
          if (((*(byte *)((int)pvVar20 + 0xad) & 1) != 0) && (*(int *)((int)pvVar20 + 0x60) == 0)) {
            pvVar20 = (void *)func_0x00e97f1c();
            pvVar28 = extraout_r2_04;
          }
          set_selectedObject(pvVar20,(UnityEngine_GameObject *)0x0,pvVar28);
        }
      }
    }
    iVar9 = *(int *)puVar26;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    bVar31 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x60),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    pUVar13 = (UICamera *)PTR_DAT_0127c758;
    if (bVar31) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar21 = UnityEngine.Input::get_inputString((void *)0x0,(void *)0x0);
      if (pUVar19->useKeyboard != false) {
        if (((*(byte *)(*(int *)pUVar13 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)pUVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar31 = UnityEngine.Input::GetKeyDown((void *)0x0,0x7f,(void *)0x0);
        if (bVar31) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar21 = System.String::Concat
                              ((void *)0x0,pSVar21,*(System_String **)PTR_DAT_0127cd4c,(void *)0x0);
        }
      }
      if (pSVar21 == (System_String *)0x0) goto LAB_0004c592;
      iVar9 = System.String::get_Length(pSVar21,(void *)0x0);
      if (0 < iVar9) {
        if ((pUVar19->stickyTooltip == false) &&
           (bVar31 = UnityEngine.Object::op_Inequality
                               ((void *)0x0,(UnityEngine_Object *)pUVar19->mTooltip,
                                (UnityEngine_Object *)0x0,(void *)0x0), bVar31)) {
          ShowTooltip(pUVar19,false,method_04);
        }
        iVar9 = *(int *)puVar26;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar26;
        }
        Notify(*(void **)(iVar9 + 0x50),
               *(UnityEngine_GameObject **)((int)*(void **)(iVar9 + 0x50) + 0x60),
               *(System_String **)PTR_DAT_0127c8dc,pSVar21,in_stack_ffffff20);
      }
    }
    else {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      *(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x4c) = 0;
    }
    iVar9 = *(int *)puVar26;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    bVar31 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x60),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar31) {
      ProcessOthers(pUVar19,method_03);
    }
    if (pUVar19->useMouse != false) {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      bVar31 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68),
                          (UnityEngine_Object *)0x0,(void *)0x0);
      puVar25 = PTR_DAT_0127c758;
      if (bVar31) {
        pSVar21 = pUVar19->scrollAxisName;
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        fVar32 = UnityEngine.Input::GetAxis((void *)0x0,pSVar21,(void *)0x0);
        if (extraout_r0 != 0.0) {
          iVar9 = *(int *)puVar26;
          uVar36 = CONCAT44(extraout_s1_00,fVar32);
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
             (uVar36 = CONCAT44(extraout_s1_00,fVar32), *(int *)(iVar9 + 0x60) == 0)) {
            uVar36 = func_0x00e97f1c();
            iVar9 = *(int *)puVar26;
          }
          pUVar18 = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x68);
          pvVar28 = (void *)func_0x00e91990((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),
                                            *(undefined4 *)PTR_DAT_0127c378,auStack_dc);
          Notify(pvVar28,pUVar18,*(System_String **)PTR_DAT_0127c8e4,pvVar28,in_stack_ffffff20);
        }
        iVar9 = *(int *)puVar26;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar26;
        }
        if ((*(char *)(*(int *)(iVar9 + 0x50) + 4) != '\0') &&
           (fVar32 = pUVar19->mTooltipTime, fVar32 != 0.0)) {
          UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
          pvVar28 = extraout_r2_05;
          if (extraout_r0_00 <= fVar32) {
            iVar9 = *(int *)puVar25;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
            }
            bVar31 = UnityEngine.Input::GetKey((void *)0x0,0x130,(void *)0x0);
            pvVar28 = extraout_r2_06;
            if (!bVar31) {
              iVar9 = *(int *)puVar25;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar31 = UnityEngine.Input::GetKey((void *)0x0,0x12f,(void *)0x0);
              pvVar28 = extraout_r2_07;
              if (!bVar31) goto LAB_0004c566;
            }
          }
          iVar9 = *(int *)puVar26;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar26;
            pvVar28 = extraout_r2_08;
          }
          pUVar19->mTooltip = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x68);
          ShowTooltip(pUVar19,true,pvVar28);
        }
      }
    }
LAB_0004c566:
    iVar9 = *(int *)puVar26;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    pUVar27 = *(UICamera_MouseOrTouch **)(iVar9 + 0x50);
    *(undefined4 *)((int)&pUVar27[1].klass + 1) = 0;
    return pUVar27;
  }
  if ((*(byte *)(iVar9 + 0xad) & 1) == 0) {
LAB_0004c1b0:
    UICamera.OnCustomInput::Invoke(__this_11,(void *)0x0);
    goto LAB_0004c1b8;
  }
  if (*(int *)(iVar9 + 0x60) == 0) {
    func_0x00e97f1c();
    __this_11 = (UICamera_OnCustomInput *)**(int **)(*(int *)puVar26 + 0x50);
  }
  if (__this_11 != (UICamera_OnCustomInput *)0x0) goto LAB_0004c1b0;
LAB_0004c592:
  pUVar19 = (UICamera *)func_0x00e899f0();
  uStack_e4 = 0x4c597;
  puStack_fc = puVar26;
  pUStack_100 = pUVar29;
  ppppppiStack_e8 = &pppppiStack_bc;
  if (cRam0141c1f8 == '\0') {
    uVar8 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar8;
    uVar8 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
    cRam0141c1f8 = '\x01';
  }
  iVar9 = 0;
  if ((pUVar19->useMouse == false) ||
     (UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0), 0.9 <= extraout_r0_01)) {
    do {
      puVar26 = PTR_DAT_0127c758;
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar31 = UnityEngine.Input::GetMouseButton((void *)0x0,iVar9,(void *)0x0);
      if (bVar31) goto LAB_0004c65c;
      if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar26 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      bVar31 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,iVar9,(void *)0x0);
      if (bVar31) goto LAB_0004c65c;
      iVar9 = iVar9 + 1;
    } while (iVar9 < 3);
    x = (UnityEngine_Object *)0x0;
  }
  else {
LAB_0004c65c:
    x = (UnityEngine_Object *)0x1;
  }
  puVar26 = PTR_DAT_0127c7fc;
  iVar9 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar26;
  }
  pUVar29 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
  if (pUVar29 == (UICamera *)0x0) goto LAB_0004cde8;
  if ((pUVar29->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piVar38 = (int *)PTR_DAT_0127c758;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r11 = (void **)0x0;
  UVar3 = UnityEngine.Input::get_mousePosition(auStack_10c,(void *)0x0);
  UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_114,UVar3,(void *)0x0);
  fVar32 = UVar2.x;
  fVar33 = UVar2.y;
  iVar9 = *(int *)&pUVar29->debug;
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 8) = uStack_114;
    *(undefined4 *)(iVar9 + 0xc) = uStack_110;
    pUVar29 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
  }
  if (iVar9 == 0 || pUVar29 == (UICamera *)0x0) goto LAB_0004cde8;
  pUVar13 = pUVar29;
  fVar34 = extraout_s2_00;
  fVar35 = extraout_s3;
  if ((pUVar29->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    pUVar13 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
    fVar32 = extraout_s0_00;
    fVar33 = extraout_s1_01;
    fVar34 = extraout_s2_01;
    fVar35 = extraout_s3_00;
    if (pUVar13 == (UICamera *)0x0) goto LAB_0004cde8;
  }
  if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar32 = extraout_s0_01;
    fVar33 = extraout_s1_02;
    fVar34 = extraout_s2_02;
    fVar35 = extraout_s3_01;
  }
  iVar9._0_1_ = pUVar13->debug;
  iVar9._1_1_ = pUVar13->useMouse;
  iVar9._2_1_ = pUVar13->useTouch;
  iVar9._3_1_ = pUVar13->allowMultiTouch;
  if (iVar9 == 0) goto LAB_0004cde8;
  pUVar13 = (UICamera *)0x0;
  uVar8 = 0;
  UVar2.y = fVar33;
  UVar2.x = fVar32;
  b.y = fVar35;
  b.x = fVar34;
  UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_11c,UVar2,b,(void *)0x0);
  fVar32 = UVar2.x;
  fVar33 = UVar2.y;
  iVar9 = *(int *)&pUVar29->debug;
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 0x10) = uStack_11c;
    *(undefined4 *)(iVar9 + 0x14) = uStack_118;
    pUVar29 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
  }
  if (iVar9 == 0 || pUVar29 == (UICamera *)0x0) goto LAB_0004cde8;
  fVar34 = extraout_s2_03;
  fVar35 = extraout_s3_02;
  if ((pUVar29->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar32 = extraout_s0_02;
    fVar33 = extraout_s1_03;
    fVar34 = extraout_s2_04;
    fVar35 = extraout_s3_03;
  }
  if (*(int *)&pUVar29->debug == 0) goto LAB_0004cde8;
  uVar12 = 0;
  lhs.y = fVar33;
  lhs.x = fVar32;
  rhs.y = fVar35;
  rhs.x = fVar34;
  pUVar15 = pUVar19;
  bVar31 = UnityEngine.Vector2::op_Inequality
                     ((void *)0x0,lhs,rhs,*(void **)(*(int *)&pUVar29->debug + 8));
  pUVar19 = (UICamera *)(uint)bVar31;
  pUVar29 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
  if (pUVar29 == (UICamera *)0x0) goto LAB_0004cde8;
  if ((pUVar29->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar9 = *(int *)&pUVar29->debug;
  if (iVar9 == 0) goto LAB_0004cde8;
  iVar23 = *(int *)(*(int *)puVar26 + 0x50);
  uVar16 = *(undefined4 *)(iVar9 + 0xc);
  *(undefined4 *)(iVar23 + 8) = *(undefined4 *)(iVar9 + 8);
  *(undefined4 *)(iVar23 + 0xc) = uVar16;
  if (x == (UnityEngine_Object *)0x1) {
    if (((*(byte *)(*piVar38 + 0xad) & 1) != 0) && (*(int *)(*piVar38 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UVar3 = UnityEngine.Input::get_mousePosition(auStack_11e + -10,(void *)0x0);
    fVar32 = UVar3.x;
    fVar33 = UVar3.y;
    fVar34 = UVar3.z;
    iVar9 = *(int *)puVar26;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
      fVar32 = extraout_s0_03;
      fVar33 = extraout_s1_04;
      fVar34 = extraout_s2_05;
    }
    pvVar28 = (void *)(*(int *)(iVar9 + 0x50) + 0x10);
    inPos.y = fVar33;
    inPos.x = fVar32;
    inPos.z = fVar34;
    bVar31 = Raycast(pvVar28,inPos,in_stack_fffffed8,in_stack_fffffedc);
    iVar9 = *(int *)puVar26;
    uVar1 = *(ushort *)(iVar9 + 0xac);
    uVar24 = uVar1 & 0x100;
    if (bVar31) {
      uVar16 = extraout_r3_03;
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
        uVar24 = extraout_r2_09;
        uVar16 = extraout_r3_04;
      }
      __this_01.m_Normal.z = (float)uVar12;
      __this_01.m_Normal.y = (float)pvVar28;
      __this_01.m_FaceID = uVar8;
      __this_01.m_Distance = (float)in_stack_fffffecc;
      __this_01.m_UV.x = (float)pUVar15;
      __this_01.m_UV.y = (float)piVar38;
      __this_01.m_Collider = (UnityEngine_Collider *)in_stack_fffffed8;
      __this_01.m_Point.y = 0.0;
      __this_01.m_Point.x = (float)(*(int *)(iVar9 + 0x50) + 0x10);
      __this_01.m_Normal.x = (float)uVar16;
      __this_01.m_Point.z = (float)uVar24;
      pUVar17 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffedc);
      if (pUVar17 == (UnityEngine_Collider *)0x0) goto LAB_0004cde8;
      pUVar18 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar17,(void *)0x0);
      iVar9 = *(int *)puVar26;
    }
    else {
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      pUVar18 = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x54);
    }
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x7c) = pUVar18;
    bVar31 = UnityEngine.Object::op_Equality
                       ((void *)0x0,
                        *(UnityEngine_Object **)(*(int *)(*(int *)puVar26 + 0x50) + 0x7c),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar31) {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x50);
    }
    iVar9 = *(int *)puVar26;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 100);
    if (x == (UnityEngine_Object *)0x0) goto LAB_0004cde8;
    if ((x->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (x[1].klass == (void *)0x0) goto LAB_0004cde8;
    *(undefined4 *)((int)x[1].klass + 0x24) =
         *(undefined4 *)(*(int *)(*(int *)puVar26 + 0x50) + 0x7c);
  }
  x = (UnityEngine_Object *)0x5;
  do {
    iVar9 = *(int *)puVar26;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    pUVar13 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
    if (pUVar13 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r11 = &x[-1].m_UnityRuntimeReferenceData.cachedPtr;
    pUVar29 = pUVar13;
    if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar29 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
      if (pUVar29 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((pUVar29->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = *(int *)&pUVar29->debug;
    if (iVar9 == 0) goto LAB_0004cde8;
    pvVar28 = (&pUVar13->klass)[(int)x];
    if (pvVar28 != (void *)0x0) {
      uVar8 = *(undefined4 *)(iVar9 + 0xc);
      *(undefined4 *)((int)pvVar28 + 8) = *(undefined4 *)(iVar9 + 8);
      *(undefined4 *)((int)pvVar28 + 0xc) = uVar8;
      pUVar29 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
    }
    if (pvVar28 == (void *)0x0 || pUVar29 == (UICamera *)0x0) goto LAB_0004cde8;
    pUVar13 = pUVar29;
    if ((pUVar29->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar13 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
      if (pUVar13 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = *(int *)&pUVar13->debug;
    if (iVar9 == 0) goto LAB_0004cde8;
    pvVar28 = (&pUVar29->klass)[(int)x];
    if (pvVar28 != (void *)0x0) {
      uVar8 = *(undefined4 *)(iVar9 + 0x14);
      *(undefined4 *)((int)pvVar28 + 0x10) = *(undefined4 *)(iVar9 + 0x10);
      *(undefined4 *)((int)pvVar28 + 0x14) = uVar8;
      pUVar29 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
    }
    if (pvVar28 == (void *)0x0 || pUVar29 == (UICamera *)0x0) goto LAB_0004cde8;
    pUVar13 = pUVar29;
    if ((pUVar29->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar13 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
      pvVar28 = extraout_r1_04;
      if (pUVar13 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar28 = extraout_r1_05;
    }
    iVar9 = *(int *)&pUVar13->debug;
    if (iVar9 != 0) {
      pvVar28 = (&pUVar29->klass)[(int)x];
    }
    if (iVar9 == 0 || pvVar28 == (void *)0x0) goto LAB_0004cde8;
    *(undefined4 *)((int)pvVar28 + 0x24) = *(undefined4 *)(iVar9 + 0x24);
    pUVar30 = x + -1;
    x = (UnityEngine_Object *)((int)&x->klass + 1);
  } while ((int)((int)&(pUVar30->m_UnityRuntimeReferenceData).cachedPtr + 1) < 3);
  x = (UnityEngine_Object *)0x0;
  pUVar13 = pUVar15;
  do {
    if (((*(byte *)(*piVar38 + 0xad) & 1) != 0) && (*(int *)(*piVar38 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar31 = UnityEngine.Input::GetMouseButton((void *)0x0,(int)x,(void *)0x0);
    if (bVar31) {
      pUVar30 = (UnityEngine_Object *)0x1;
      pUVar13->mTooltipTime = 0.0;
      goto LAB_0004cbd6;
    }
    x = (UnityEngine_Object *)((int)&x->klass + 1);
  } while ((int)x < 3);
  cVar5 = pUVar13->useMouse;
  if (((bool)cVar5 != false) && (pUVar19 == (UICamera *)0x1)) {
    if (pUVar13->stickyTooltip == false) {
LAB_0004cabc:
      if (pUVar13->mTooltipTime == 0.0) {
        bVar31 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar13->mTooltip,
                            (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar31) {
          ShowTooltip(pUVar13,false,method_05);
        }
      }
      else {
        UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
        uVar36 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),
                                CONCAT44(extraout_s1_05,pUVar13->tooltipDelay),2);
        pUVar13->mTooltipTime = (float)uVar36;
      }
    }
    else {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      pUVar29 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
      if (pUVar29 == (UICamera *)0x0) goto LAB_0004cde8;
      x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68);
      if ((pUVar29->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)&pUVar29->debug == 0) goto LAB_0004cde8;
      bVar31 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,x,*(UnityEngine_Object **)(*(int *)&pUVar29->debug + 0x24),
                          (void *)0x0);
      if (bVar31) goto LAB_0004cabc;
    }
    cVar5 = pUVar13->useMouse;
  }
  pUVar27 = (UICamera_MouseOrTouch *)0x0;
  if (cVar5 != '\0') {
    iVar9 = *(int *)puVar26;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    pUVar30 = (UnityEngine_Object *)0x0;
    bVar31 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar31) {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      pUVar29 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
      if (pUVar29 == (UICamera *)0x0) goto LAB_0004cde8;
      x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68);
      if ((pUVar29->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)&pUVar29->debug == 0) goto LAB_0004cde8;
      pUVar30 = (UnityEngine_Object *)0x0;
      bVar31 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,x,*(UnityEngine_Object **)(*(int *)&pUVar29->debug + 0x24),
                          (void *)0x0);
      if (bVar31) {
        bVar31 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar13->mTooltip,
                            (UnityEngine_Object *)0x0,(void *)0x0);
        pvVar28 = extraout_r3_05;
        if (bVar31) {
          ShowTooltip(pUVar13,false,method_06);
          pvVar28 = extraout_r3_06;
        }
        iVar9 = *(int *)puVar26;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar26;
          pvVar28 = extraout_r3_07;
        }
        pUVar30 = (UnityEngine_Object *)0x0;
        Highlight(*(void **)(iVar9 + 0x50),
                  *(UnityEngine_GameObject **)((int)*(void **)(iVar9 + 0x50) + 0x68),false,pvVar28);
        *(undefined4 *)(*(int *)(*(int *)puVar26 + 0x50) + 0x68) = 0;
      }
    }
LAB_0004cbd6:
    pUVar27 = (UICamera_MouseOrTouch *)0x0;
    if (pUVar13->useMouse != false) {
      pUVar29 = (UICamera *)0x0;
      pUVar19 = (UICamera *)0xffffffff;
      x = pUVar30;
      do {
        pUVar30 = x;
        pUVar15 = pUVar13;
        if (((*(byte *)(*piVar38 + 0xad) & 1) != 0) && (*(int *)(*piVar38 + 0x60) == 0)) {
          func_0x00e97f1c();
          pUVar30 = x;
          pUVar15 = pUVar13;
        }
        bVar31 = UnityEngine.Input::GetMouseButtonDown((void *)0x0,(int)pUVar29,(void *)0x0);
        pUVar13 = (UICamera *)(uint)bVar31;
        bVar6 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,(int)pUVar29,(void *)0x0);
        x = (UnityEngine_Object *)(uint)bVar6;
        iVar9 = *(int *)puVar26;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar26;
        }
        iVar9 = *(int *)(iVar9 + 0x50);
        unaff_r11 = *(void ***)(iVar9 + 100);
        if (unaff_r11 == (void **)0x0) goto LAB_0004cde8;
        if (unaff_r11[3] <= pUVar29) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar9 = *(int *)(*(int *)puVar26 + 0x50);
        }
        puVar25 = &UNK_0000ffff;
        *(void **)(iVar9 + 0x48) = unaff_r11[(int)&pUVar29->monitor];
        iVar9 = *(int *)puVar26;
        iVar23 = *(int *)(iVar9 + 0x50);
        *(UICamera **)(iVar23 + 0x44) = pUVar19;
        if (pUVar13 == (UICamera *)0x1) {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)(*(int *)puVar26 + 0x50);
            puVar25 = extraout_r3_08;
          }
          if (*(int *)(iVar23 + 0x48) == 0) goto LAB_0004cde8;
          *(undefined4 *)(*(int *)(iVar23 + 0x48) + 0x20) = *(undefined4 *)(iVar23 + 0x40);
        }
        else {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)(*(int *)puVar26 + 0x50);
          }
          if (*(int *)(iVar23 + 0x48) == 0) goto LAB_0004cde8;
          bVar7 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar23 + 0x48) + 0x28),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          puVar25 = extraout_r3_09;
          if (bVar7) {
            iVar9 = *(int *)puVar26;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar26;
              puVar25 = extraout_r3_10;
            }
            iVar23 = *(int *)(*(int *)(iVar9 + 0x50) + 0x48);
            if (iVar23 == 0) goto LAB_0004cde8;
            *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x40) = *(undefined4 *)(iVar23 + 0x20);
          }
        }
        pUVar13 = pUVar15;
        x = pUVar30;
        ProcessTouch(pUVar13,bVar31,bVar6,puVar25);
        pUVar29 = (UICamera *)((int)&pUVar29->klass + 1);
        pUVar19 = (UICamera *)&pUVar19[-1].mIsEditor;
      } while ((int)pUVar29 < 3);
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x48) = 0;
      pUVar27 = (UICamera_MouseOrTouch *)((uint)(pUVar13->useMouse == false) | (uint)x);
      if (pUVar27 == (UICamera_MouseOrTouch *)0x0) {
        iVar9 = *(int *)puVar26;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar26;
        }
        pUVar29 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
        if (pUVar29 != (UICamera *)0x0) {
          x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68);
          if ((pUVar29->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)&pUVar29->debug != 0) {
            bVar31 = UnityEngine.Object::op_Inequality
                               ((void *)0x0,x,
                                *(UnityEngine_Object **)(*(int *)&pUVar29->debug + 0x24),(void *)0x0
                               );
            if ((UICamera_MouseOrTouch *)(uint)bVar31 != (UICamera_MouseOrTouch *)0x1) {
              return (UICamera_MouseOrTouch *)(uint)bVar31;
            }
            UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
            uVar36 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                    CONCAT44(extraout_s1_06,pUVar13->tooltipDelay),2);
            pUVar13->mTooltipTime = (float)uVar36;
            iVar9 = *(int *)puVar26;
            pvVar28 = extraout_r3_11;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c((float)uVar36,(int)((ulonglong)uVar36 >> 0x20));
              iVar9 = *(int *)puVar26;
              pvVar28 = extraout_r3_12;
            }
            x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 100);
            if (x != (UnityEngine_Object *)0x0) {
              if ((x->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar28 = extraout_r3_13;
              }
              if (x[1].klass != (void *)0x0) {
                *(undefined4 *)(*(int *)(*(int *)puVar26 + 0x50) + 0x68) =
                     *(undefined4 *)((int)x[1].klass + 0x24);
                Highlight(*(void **)(*(int *)puVar26 + 0x50),
                          *(UnityEngine_GameObject **)
                           ((int)*(void **)(*(int *)puVar26 + 0x50) + 0x68),true,pvVar28);
                return extraout_r0_04;
              }
            }
          }
        }
LAB_0004cde8:
        __this_10 = (UICamera *)func_0x00e899f0();
        uStack_144 = 0x4cded;
        puStack_15c = puVar26;
        pUVar15 = __this_10;
        pUStack_160 = pUVar19;
        ppvStack_158 = unaff_r11;
        pUStack_154 = x;
        pUStack_150 = pUVar29;
        pUStack_14c = pUVar13;
        ppppppiStack_148 = (int ******)&ppppppiStack_e8;
        if (cRam0141c1fc == '\0') {
          uVar8 = func_0x00e8e7f8(0x3b);
          *(undefined4 *)PTR_DAT_0127c758 = uVar8;
          uVar8 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
          cRam0141c1fc = '\x01';
        }
        puVar26 = PTR_DAT_0127c7fc;
        uStack_174 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        fStack_170 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        fStack_16c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pfVar37 = &fStack_178;
        iVar9 = 0;
        fStack_178 = 0.0;
        lStack_188 = (ulonglong)uStack_174 << 0x20;
        fStack_17c = fStack_16c;
        fStack_180 = fStack_170;
        uStack_168._0_4_ = 0;
        uStack_168._4_4_ = 0;
        piVar38 = (int *)PTR_DAT_0127c758;
        while( true ) {
          if (((*(byte *)(*piVar38 + 0xad) & 1) != 0) && (*(int *)(*piVar38 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar27 = (UICamera_MouseOrTouch *)
                    UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
          if ((int)pUVar27 <= iVar9) {
            return pUVar27;
          }
          if (((*(byte *)(*piVar38 + 0xad) & 1) != 0) && (*(int *)(*piVar38 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::GetTouch(&UStack_1b0,(void *)0x0,iVar9,(void *)0x0);
          *pfVar37 = UStack_1b0.m_RawPosition.y;
          pfVar37[1] = UStack_1b0.m_PositionDelta.x;
          pfVar37[2] = UStack_1b0.m_PositionDelta.y;
          pfVar37[3] = UStack_1b0.m_TimeDelta;
          lStack_188._0_4_ = UStack_1b0.m_FingerId;
          lStack_188._4_4_ = UStack_1b0.m_Position.x;
          fStack_180 = UStack_1b0.m_Position.y;
          fStack_17c = UStack_1b0.m_RawPosition.x;
          uStack_168._0_4_ = UStack_1b0.m_TapCount;
          uStack_168._4_4_ = UStack_1b0.m_Phase;
          if (__this_10->allowMultiTouch == false) {
            pUVar13 = (UICamera *)0x1;
            pvVar28 = extraout_r2_10;
            __this_10 = pUVar15;
          }
          else {
            __this_02.m_PositionDelta.x = (float)in_stack_fffffe08;
            __this_02.m_RawPosition.y = (float)in_stack_fffffe04;
            __this_02.m_PositionDelta.y = (float)in_stack_fffffe0c;
            __this_02.m_TimeDelta = (float)in_stack_fffffe10;
            __this_02.m_TapCount = (int)pUVar15;
            __this_02.m_Phase = (int)pfVar37;
            __this_02.m_Position.x = 0.0;
            __this_02.m_FingerId = (int)&lStack_188;
            __this_02.m_RawPosition.x = (float)extraout_r3_14;
            __this_02.m_Position.y = (float)extraout_r2_10;
            pUVar13 = (UICamera *)UnityEngine.Touch::get_fingerId(__this_02,in_stack_fffffe1c);
            pvVar28 = extraout_r2_11;
            __this_10 = pUVar15;
          }
          iVar23 = *(int *)puVar26;
          pUVar29 = (UICamera *)&UNK_0000ffff;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)puVar26;
            pvVar28 = extraout_r2_12;
          }
          pvVar20 = *(void **)(iVar23 + 0x50);
          *(UICamera **)((int)pvVar20 + 0x44) = pUVar13;
          pUVar27 = GetTouch(pvVar20,(int)pUVar13,pvVar28);
          *(UICamera_MouseOrTouch **)(*(int *)(*(int *)puVar26 + 0x50) + 0x48) = pUVar27;
          __this_03.m_PositionDelta.x = (float)in_stack_fffffe08;
          __this_03.m_RawPosition.y = (float)in_stack_fffffe04;
          __this_03.m_PositionDelta.y = (float)in_stack_fffffe0c;
          __this_03.m_TimeDelta = (float)in_stack_fffffe10;
          __this_03.m_TapCount = (int)__this_10;
          __this_03.m_Phase = (int)pfVar37;
          __this_03.m_Position.x = 0.0;
          __this_03.m_FingerId = (int)&lStack_188;
          __this_03.m_RawPosition.x = (float)extraout_r3_15;
          __this_03.m_Position.y = (float)extraout_r2_13;
          iVar23 = UnityEngine.Touch::get_phase(__this_03,in_stack_fffffe1c);
          uVar8 = extraout_r2_14;
          uVar12 = extraout_r3_16;
          if (iVar23 == 0) {
            bVar31 = true;
          }
          else {
            iVar23 = *(int *)puVar26;
            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
              uVar8 = extraout_r2_15;
              uVar12 = extraout_r3_17;
            }
            iVar23 = *(int *)(*(int *)(iVar23 + 0x50) + 0x48);
            if (iVar23 == 0) break;
            bVar31 = *(char *)(iVar23 + 0x38) != '\0';
          }
          __this_04.m_PositionDelta.x = (float)in_stack_fffffe08;
          __this_04.m_RawPosition.y = (float)in_stack_fffffe04;
          __this_04.m_PositionDelta.y = (float)in_stack_fffffe0c;
          __this_04.m_TimeDelta = (float)in_stack_fffffe10;
          __this_04.m_TapCount = (int)__this_10;
          __this_04.m_Phase = (int)pfVar37;
          __this_04.m_Position.x = 0.0;
          __this_04.m_FingerId = (int)&lStack_188;
          __this_04.m_RawPosition.x = (float)uVar12;
          __this_04.m_Position.y = (float)uVar8;
          iVar23 = UnityEngine.Touch::get_phase(__this_04,in_stack_fffffe1c);
          if (iVar23 == 4) {
            pvVar28 = (void *)0x1;
            uVar24 = extraout_r3_18;
          }
          else {
            __this_05.m_PositionDelta.x = (float)in_stack_fffffe08;
            __this_05.m_RawPosition.y = (float)in_stack_fffffe04;
            __this_05.m_PositionDelta.y = (float)in_stack_fffffe0c;
            __this_05.m_TimeDelta = (float)in_stack_fffffe10;
            __this_05.m_TapCount = (int)__this_10;
            __this_05.m_Phase = (int)pfVar37;
            __this_05.m_Position.x = 0.0;
            __this_05.m_FingerId = (int)&lStack_188;
            __this_05.m_RawPosition.x = (float)extraout_r3_18;
            __this_05.m_Position.y = (float)extraout_r2_16;
            iVar23 = UnityEngine.Touch::get_phase(__this_05,in_stack_fffffe1c);
            pvVar28 = (void *)0x0;
            uVar24 = extraout_r3_19;
            if (iVar23 == 3) {
              pvVar28 = (void *)0x1;
            }
          }
          iVar23 = *(int *)puVar26;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)puVar26;
            uVar24 = extraout_r3_20;
          }
          pUVar13 = *(UICamera **)(*(int *)(iVar23 + 0x50) + 0x48);
          if (pUVar13 == (UICamera *)0x0) break;
          *(undefined1 *)&pUVar13->rangeDistance = 0;
          if (bVar31 == true) {
            pUVar19 = pUVar13;
            if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              pUVar19 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 0x48);
            }
            UVar2 = UnityEngine.Vector2::get_zero(&uStack_1b8,(void *)0x0);
            fVar32 = UVar2.x;
            fVar33 = UVar2.y;
            pUVar13 = (UICamera *)0x0;
            if (pUVar19 == (UICamera *)0x0) break;
            uVar8 = uStack_1b8;
            uVar12 = uStack_1b4;
            uVar24 = extraout_r3_21;
            pUVar13 = pUVar19;
          }
          else {
            if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              pUVar13 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 0x48);
              uVar24 = extraout_r3_22;
            }
            __this_06.m_PositionDelta.x = (float)in_stack_fffffe08;
            __this_06.m_RawPosition.y = (float)in_stack_fffffe04;
            __this_06.m_PositionDelta.y = (float)in_stack_fffffe0c;
            __this_06.m_TimeDelta = (float)in_stack_fffffe10;
            __this_06.m_TapCount = (int)__this_10;
            __this_06.m_Phase = (int)pfVar37;
            __this_06.m_Position.x = (float)&lStack_188;
            __this_06.m_FingerId = (int)auStack_1c0;
            __this_06.m_Position.y = (float)(int)((ulonglong)uVar24 << 0x20);
            __this_06.m_RawPosition.x = (float)(int)(((ulonglong)uVar24 << 0x20) >> 0x20);
            UVar2 = UnityEngine.Touch::get_position(__this_06,pvVar28);
            iVar23 = *(int *)(*(int *)(*(int *)puVar26 + 0x50) + 0x48);
            if (iVar23 == 0) break;
            in_stack_fffffe04 = *(void **)(iVar23 + 8);
            in_stack_fffffe08 = *(undefined4 *)(iVar23 + 0xc);
            in_stack_fffffe0c = 0;
            b_00.y = extraout_s3_04;
            b_00.x = extraout_s2_06;
            UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_1c8,UVar2,b_00,(void *)0x0);
            fVar32 = UVar2.x;
            fVar33 = UVar2.y;
            if (pUVar13 == (UICamera *)0x0) break;
            uVar8 = uStack_1c8;
            uVar12 = uStack_1c4;
            uVar24 = extraout_r3_23;
          }
          pUVar13->debug = (bool)(char)uVar8;
          pUVar13->useMouse = (bool)(char)((uint)uVar8 >> 8);
          pUVar13->useTouch = (bool)(char)((uint)uVar8 >> 0x10);
          pUVar13->allowMultiTouch = (bool)(char)((uint)uVar8 >> 0x18);
          pUVar13->useKeyboard = (bool)(char)uVar12;
          pUVar13->useController = (bool)(char)((uint)uVar12 >> 8);
          pUVar13->stickyPress = (bool)(char)((uint)uVar12 >> 0x10);
          pUVar13->field_0x17 = (char)((uint)uVar12 >> 0x18);
          iVar23 = *(int *)puVar26;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c(fVar32,fVar33);
            iVar23 = *(int *)puVar26;
            uVar24 = extraout_r3_24;
          }
          pUVar13 = *(UICamera **)(*(int *)(iVar23 + 0x50) + 0x48);
          __this_07.m_PositionDelta.x = (float)in_stack_fffffe08;
          __this_07.m_RawPosition.y = (float)in_stack_fffffe04;
          __this_07.m_PositionDelta.y = (float)in_stack_fffffe0c;
          __this_07.m_TimeDelta = (float)in_stack_fffffe10;
          __this_07.m_TapCount = (int)__this_10;
          __this_07.m_Phase = (int)pfVar37;
          __this_07.m_Position.x = (float)&lStack_188;
          __this_07.m_FingerId = (int)&iStack_1d0;
          __this_07.m_Position.y = (float)(int)((ulonglong)uVar24 << 0x20);
          __this_07.m_RawPosition.x = (float)(int)(((ulonglong)uVar24 << 0x20) >> 0x20);
          UVar2 = UnityEngine.Touch::get_position(__this_07,pvVar28);
          iVar23 = extraout_r0_05;
          if (pUVar13 != (UICamera *)0x0) {
            (pUVar13->m_UnityRuntimeReferenceData).instanceID = iStack_1d0;
            (pUVar13->m_UnityRuntimeReferenceData).cachedPtr = pvStack_1cc;
            iVar23 = *(int *)(*(int *)(*(int *)puVar26 + 0x50) + 0x48);
          }
          if (pUVar13 == (UICamera *)0x0 || iVar23 == 0) break;
          UVar3 = UnityEngine.Vector2::op_Implicit(&pUStack_1dc,UVar2,(void *)0x0);
          in_stack_fffffe04 = (void *)(*(int *)(*(int *)puVar26 + 0x50) + 0x10);
          bVar6 = Raycast(in_stack_fffffe04,UVar3,pUStack_1dc,pvStack_1d8);
          iVar23 = *(int *)puVar26;
          uVar1 = *(ushort *)(iVar23 + 0xac);
          uVar24 = uVar1 & 0x100;
          if (bVar6) {
            uVar8 = extraout_r3_25;
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
              uVar24 = extraout_r2_17;
              uVar8 = extraout_r3_26;
            }
            __this_08.m_Normal.z = (float)in_stack_fffffe08;
            __this_08.m_Normal.y = (float)in_stack_fffffe04;
            __this_08.m_FaceID = in_stack_fffffe0c;
            __this_08.m_Distance = (float)in_stack_fffffe10;
            __this_08.m_UV.x = (float)__this_10;
            __this_08.m_UV.y = (float)pfVar37;
            __this_08.m_Collider = pvVar28;
            __this_08.m_Point.y = 0.0;
            __this_08.m_Point.x = (float)(*(int *)(iVar23 + 0x50) + 0x10);
            __this_08.m_Normal.x = (float)uVar8;
            __this_08.m_Point.z = (float)uVar24;
            pUVar17 = UnityEngine.RaycastHit::get_collider(__this_08,piVar38);
            if (pUVar17 == (UnityEngine_Collider *)0x0) break;
            pUVar18 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar17,(void *)0x0);
            iVar23 = *(int *)puVar26;
          }
          else {
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
            }
            pUVar18 = *(UnityEngine_GameObject **)(*(int *)(iVar23 + 0x50) + 0x54);
          }
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)puVar26;
          }
          *(UnityEngine_GameObject **)(*(int *)(iVar23 + 0x50) + 0x7c) = pUVar18;
          bVar6 = UnityEngine.Object::op_Equality
                            ((void *)0x0,
                             *(UnityEngine_Object **)(*(int *)(*(int *)puVar26 + 0x50) + 0x7c),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar6) {
            iVar23 = *(int *)puVar26;
            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
            }
            *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x7c) =
                 *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x50);
          }
          iVar23 = *(int *)puVar26;
          pUVar15 = __this_10;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)puVar26;
          }
          iVar11 = *(int *)(iVar23 + 0x50);
          iVar22 = *(int *)(iVar11 + 0x48);
          iVar23 = 0;
          if (iVar22 != 0) {
            *(undefined4 *)(iVar22 + 0x24) = *(undefined4 *)(iVar11 + 0x7c);
            iVar11 = *(int *)(*(int *)puVar26 + 0x50);
            iVar23 = *(int *)(iVar11 + 0x48);
          }
          pUVar13 = __this_10;
          if (iVar22 == 0 || iVar23 == 0) break;
          uVar8 = *(undefined4 *)(iVar23 + 8);
          uVar12 = *(undefined4 *)(iVar23 + 0xc);
          *(undefined4 *)(iVar11 + 8) = uVar8;
          *(undefined4 *)(iVar11 + 0xc) = uVar12;
          iVar23 = *(int *)puVar26;
          if (bVar31 == true) {
            if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
              uVar8 = extraout_r2_18;
              uVar12 = extraout_r3_27;
            }
            iVar11 = *(int *)(*(int *)(iVar23 + 0x50) + 0x48);
            if (iVar11 == 0) break;
            *(undefined4 *)(iVar11 + 0x20) = *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x40);
          }
          else {
            if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
            }
            iVar23 = *(int *)(*(int *)(iVar23 + 0x50) + 0x48);
            if (iVar23 == 0) break;
            bVar6 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)(iVar23 + 0x28),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            uVar8 = extraout_r2_19;
            uVar12 = extraout_r3_28;
            if (bVar6) {
              iVar23 = *(int *)puVar26;
              if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar23 = *(int *)puVar26;
                uVar8 = extraout_r2_20;
                uVar12 = extraout_r3_29;
              }
              iVar11 = *(int *)(*(int *)(iVar23 + 0x50) + 0x48);
              if (iVar11 == 0) break;
              *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x40) = *(undefined4 *)(iVar11 + 0x20);
            }
          }
          __this_09.m_PositionDelta.x = (float)in_stack_fffffe08;
          __this_09.m_RawPosition.y = (float)in_stack_fffffe04;
          __this_09.m_PositionDelta.y = (float)in_stack_fffffe0c;
          __this_09.m_TimeDelta = (float)in_stack_fffffe10;
          __this_09.m_TapCount = (int)pUVar15;
          __this_09.m_Phase = (int)pfVar37;
          __this_09.m_Position.x = 0.0;
          __this_09.m_FingerId = (int)&lStack_188;
          __this_09.m_RawPosition.x = (float)uVar12;
          __this_09.m_Position.y = (float)uVar8;
          iVar23 = UnityEngine.Touch::get_tapCount(__this_09,pvVar28);
          pvVar20 = extraout_r3_30;
          if (1 < iVar23) {
            iVar23 = *(int *)puVar26;
            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
            }
            iVar23 = *(int *)(*(int *)(iVar23 + 0x50) + 0x48);
            UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
            pUVar29 = __this_10;
            pUVar13 = (UICamera *)0x0;
            if (iVar23 == 0) break;
            *(undefined4 *)(iVar23 + 0x30) = extraout_r0_06;
            pvVar20 = extraout_r3_31;
          }
          in_stack_fffffe1c = pvVar28;
          ProcessTouch(__this_10,bVar31,SUB41(pvVar28,0),pvVar20);
          if (pvVar28 == (void *)0x1) {
            iVar23 = *(int *)puVar26;
            pvVar28 = extraout_r2_21;
            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
              pvVar28 = extraout_r2_22;
            }
            RemoveTouch(*(void **)(iVar23 + 0x50),*(int *)((int)*(void **)(iVar23 + 0x50) + 0x44),
                        pvVar28);
          }
          iVar23 = *(int *)puVar26;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)puVar26;
          }
          iVar9 = iVar9 + 1;
          *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x48) = 0;
          if (__this_10->allowMultiTouch == false) {
            return (UICamera_MouseOrTouch *)0x0;
          }
        }
        uVar36 = func_0x00e899f0();
        iVar23 = (int)uVar36;
        uStack_200 = 0x4d273;
        puStack_210 = puVar26;
        iStack_214 = iVar9;
        pUStack_20c = pUVar29;
        pUStack_208 = pUVar13;
        pppppppuStack_204 = &ppppppiStack_148;
        if (cRam0141c208 == '\0') {
          uVar8 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar8;
          uVar8 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
          uVar8 = func_0x00e8f1d0(0xa5);
          *(undefined4 *)PTR_DAT_0127cd54 = uVar8;
          cRam0141c208 = '\x01';
        }
        *(undefined4 *)(iVar23 + 100) = 0;
        pUVar18 = *(UnityEngine_GameObject **)(iVar23 + 0x58);
        auStack_218[0] = (undefined1)((ulonglong)uVar36 >> 0x20);
        pvVar28 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_218);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        Notify(PTR_DAT_0127cd54,pUVar18,*(System_String **)PTR_DAT_0127cd54,pvVar28,
               in_stack_fffffde4);
        pUVar27 = extraout_r0_07;
        if ((int)((ulonglong)uVar36 >> 0x20) == 0) {
          pUVar27 = (UICamera_MouseOrTouch *)0x0;
          *(undefined4 *)(iVar23 + 0x58) = 0;
        }
        return pUVar27;
      }
    }
  }
  return pUVar27;
}



// void UICamera__RemoveTouch (Il2CppObject* __this, int32_t id, const MethodInfo* method);
// RVA 0x47b10

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::RemoveTouch(void *__this,int id,void *method)

{
  ushort uVar1;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Touch __this_02;
  UnityEngine_Touch __this_03;
  UnityEngine_Touch __this_04;
  UnityEngine_Touch __this_05;
  UnityEngine_Touch __this_06;
  UnityEngine_Touch __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_Touch __this_09;
  UnityEngine_Vector2 lhs;
  UnityEngine_Vector3 inPos;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 rhs;
  UnityEngine_Vector2 b_00;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 UVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  UnityEngine_Camera *pUVar9;
  int iVar10;
  undefined4 uVar11;
  UnityEngine_LayerMask UVar12;
  UICamera *pUVar13;
  undefined4 uVar14;
  UnityEngine_Collider *pUVar15;
  UnityEngine_GameObject *pUVar16;
  UICamera *pUVar17;
  void *pvVar18;
  System_String *pSVar19;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UICamera *__this_10;
  UICamera_MouseOrTouch *pUVar20;
  int extraout_r0_04;
  undefined4 extraout_r0_05;
  int extraout_r1;
  int extraout_r1_00;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r1_01;
  void *extraout_r1_02;
  UICamera_OnCustomInput *__this_11;
  void *method_03;
  void *extraout_r1_03;
  void *extraout_r1_04;
  int iVar21;
  int extraout_r2;
  int extraout_r2_00;
  int iVar22;
  uint uVar23;
  uint extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  uint extraout_r2_09;
  void *method_05;
  void *method_06;
  void *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined4 extraout_r2_14;
  undefined4 extraout_r2_15;
  undefined4 extraout_r2_16;
  uint extraout_r2_17;
  undefined4 extraout_r2_18;
  undefined4 extraout_r2_19;
  undefined4 extraout_r2_20;
  void *extraout_r2_21;
  void *extraout_r2_22;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  undefined *puVar24;
  undefined *extraout_r3_08;
  undefined *extraout_r3_09;
  undefined *extraout_r3_10;
  void *extraout_r3_11;
  void *extraout_r3_12;
  void *extraout_r3_13;
  undefined4 extraout_r3_14;
  undefined4 extraout_r3_15;
  undefined4 extraout_r3_16;
  undefined4 extraout_r3_17;
  uint extraout_r3_18;
  uint extraout_r3_19;
  uint extraout_r3_20;
  uint extraout_r3_21;
  uint extraout_r3_22;
  uint extraout_r3_23;
  uint extraout_r3_24;
  undefined4 extraout_r3_25;
  undefined4 extraout_r3_26;
  undefined4 extraout_r3_27;
  undefined4 extraout_r3_28;
  undefined4 extraout_r3_29;
  void *extraout_r3_30;
  void *extraout_r3_31;
  undefined *puVar25;
  UnityEngine_Object *x;
  void *pvVar26;
  UICamera *pUVar27;
  UnityEngine_Object *pUVar28;
  UICamera *unaff_r6;
  void **unaff_r11;
  bool bVar29;
  float extraout_s0;
  float fVar30;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s1;
  undefined4 extraout_s1_00;
  float fVar31;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  float fVar32;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float fVar33;
  float extraout_s3_04;
  undefined8 uVar34;
  void *in_stack_fffffe08;
  undefined1 auStack_1f4 [4];
  int iStack_1f0;
  undefined *puStack_1ec;
  UICamera *pUStack_1e8;
  UICamera *pUStack_1e4;
  int ******ppppppiStack_1e0;
  undefined4 uStack_1dc;
  void *in_stack_fffffe28;
  undefined4 in_stack_fffffe2c;
  undefined4 in_stack_fffffe30;
  undefined4 in_stack_fffffe34;
  float *pfVar35;
  void *in_stack_fffffe40;
  int *piVar36;
  UnityEngine_RaycastHit *pUStack_1b8;
  void *pvStack_1b4;
  int iStack_1ac;
  void *pvStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined1 auStack_19c [8];
  undefined4 uStack_194;
  undefined4 uStack_190;
  UnityEngine_Touch UStack_18c;
  longlong lStack_164;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  uint uStack_150;
  float fStack_14c;
  float fStack_148;
  undefined8 uStack_144;
  UICamera *pUStack_13c;
  undefined *puStack_138;
  void **ppvStack_134;
  UnityEngine_Object *pUStack_130;
  UICamera *pUStack_12c;
  UICamera *pUStack_128;
  int ******ppppppiStack_124;
  undefined4 uStack_120;
  undefined4 in_stack_fffffef0;
  UnityEngine_RaycastHit *in_stack_fffffefc;
  void *in_stack_ffffff00;
  undefined1 auStack_fa [2];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [12];
  UICamera *pUStack_dc;
  undefined *puStack_d8;
  int *****pppppiStack_c4;
  undefined4 uStack_c0;
  void *in_stack_ffffff44;
  undefined1 auStack_b8 [4];
  int ****ppppiStack_98;
  undefined4 uStack_94;
  undefined4 in_stack_ffffff74;
  UnityEngine_RaycastHit *in_stack_ffffff78;
  void *in_stack_ffffff7c;
  undefined4 in_stack_ffffff80;
  int ***pppiStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined *puStack_60;
  void *pvStack_5c;
  int **ppiStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  undefined4 auStack_44 [3];
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  pvVar26 = (void *)0x141c1e4;
  if (cRam0141c1e4 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar7 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar7;
    cRam0141c1e4 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar7 + 0x50) + 0x74) != 0) {
    func_0x00e97d5c(&iStack_18,0x26);
    (*(code *)*puStack_14)(iStack_18,id);
    return;
  }
  uVar34 = func_0x00e899f0();
  puVar24 = (undefined *)((ulonglong)uVar34 >> 0x20);
  pUVar27 = (UICamera *)uVar34;
  uStack_1c = 0x4bb91;
  puVar25 = (undefined *)0x141c1e8;
  piStack_20 = auStack_44 + 0xf;
  if (cRam0141c1e8 == '\0') {
    uVar8 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
    uVar8 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar8;
    uVar8 = func_0x00e8e7f8(0xa8);
    *(undefined4 *)PTR_DAT_0127ca58 = uVar8;
    uVar8 = func_0x00e8e864(0xda);
    *(undefined4 *)PTR_DAT_0127ccd0 = uVar8;
    uVar8 = func_0x00e8e864(0x800000db);
    *(undefined4 *)PTR_DAT_0127ca50 = uVar8;
    uVar8 = func_0x00e8e864(0x800000dc);
    puVar24 = PTR_DAT_0127cb84;
    *(undefined4 *)PTR_DAT_0127cb84 = uVar8;
    cRam0141c1e8 = '\x01';
  }
  pUVar9 = get_cachedCamera(pUVar27,puVar24);
  if (pUVar9 != (UnityEngine_Camera *)0x0) {
    UnityEngine.Camera::set_eventMask(pUVar9,0,(void *)0x0);
    iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if ((iVar7 == 0xb) ||
       (iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar7 == 8)) {
      pUVar27->useMouse = false;
      pUVar27->useTouch = true;
      iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if (iVar7 == 8) {
        pUVar27->useKeyboard = false;
        pUVar27->useController = false;
      }
    }
    else {
      iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if ((iVar7 == 9) ||
         (iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar7 == 10)) {
        pUVar27->useMouse = false;
        pUVar27->useTouch = false;
        pUVar27->useKeyboard = false;
        pUVar27->useController = true;
      }
      else {
        iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
        if ((iVar7 == 7) ||
           (iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar7 == 0)) {
          pUVar27->mIsEditor = true;
        }
      }
    }
    puVar25 = PTR_DAT_0127c7fc;
    iVar7 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar25;
    }
    iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 100);
    pvVar26 = (void *)0x0;
    if (iVar7 != 0) {
      if (*(int *)(iVar7 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(iVar7 + 0x10);
      pvVar26 = (void *)0x0;
      if (iVar7 != 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        UVar3 = UnityEngine.Input::get_mousePosition(auStack_44,(void *)0x0);
        *(undefined4 *)(iVar7 + 8) = auStack_44[0];
        iVar7 = *(int *)(*(int *)(*(int *)puVar25 + 0x50) + 100);
        pvVar26 = (void *)0x0;
        if (iVar7 != 0) {
          if (*(int *)(iVar7 + 0xc) == 0) {
            func_0x00e89b48(UVar3.x,UVar3.y,UVar3.z);
            func_0x00e89944();
          }
          iVar7 = *(int *)(iVar7 + 0x10);
          pvVar26 = (void *)0x0;
          if (iVar7 != 0) {
            UVar3 = UnityEngine.Input::get_mousePosition(auStack_50,(void *)0x0);
            *(undefined4 *)(iVar7 + 0xc) = uStack_4c;
            pvVar26 = *(void **)(*(int *)(*(int *)puVar25 + 0x50) + 100);
            if (pvVar26 != (void *)0x0) {
              iVar7 = extraout_r1;
              iVar22 = extraout_r2;
              uVar8 = extraout_r3;
              if (*(int *)((int)pvVar26 + 0xc) == 0) {
                func_0x00e89b48(UVar3.x,UVar3.y,UVar3.z);
                func_0x00e89944();
                iVar7 = extraout_r1_00;
                iVar22 = extraout_r2_00;
                uVar8 = extraout_r3_00;
              }
              iVar10 = *(int *)((int)pvVar26 + 0x10);
              bVar29 = iVar10 != 0;
              uVar11 = 0;
              if (bVar29) {
                iVar7 = *(int *)(*(int *)puVar25 + 0x50);
                uVar8 = *(undefined4 *)(iVar10 + 0xc);
                uVar11 = *(undefined4 *)(iVar10 + 8);
              }
              if (bVar29) {
                *(undefined4 *)(iVar7 + 8) = uVar11;
                *(undefined4 *)(iVar7 + 0xc) = uVar8;
                iVar22 = *(int *)(*(int *)(*(int *)puVar25 + 0x50) + 0x58);
              }
              if (bVar29 && iVar22 != 0) {
                func_0x00e97d5c(&uStack_38,0x16);
                (*(code *)*puStack_34)(uStack_38,pUVar27);
                iVar7 = *(int *)puVar25;
                puVar25 = *(undefined **)PTR_DAT_0127ccd0;
                pvVar26 = *(void **)(*(int *)(iVar7 + 0x50) + 0x58);
                unaff_r6 = (UICamera *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca58);
                System.Comparison<Graphic>::_ctor
                          (unaff_r6,(void *)0x0,puVar25,*(void **)PTR_DAT_0127ca50);
                if (pvVar26 != (void *)0x0) {
                  System.Collections.Generic.List<Graphic>::Sort
                            (pvVar26,unaff_r6,*(void **)PTR_DAT_0127cb84);
                  iVar7 = UnityEngine.LayerMask::op_Implicit
                                    ((void *)0x0,
                                     (UnityEngine_LayerMask)(pUVar27->eventReceiverMask).m_Mask,
                                     (void *)0x0);
                  if (iVar7 != -1) {
                    return;
                  }
                  pUVar9 = get_cachedCamera(pUVar27,method_00);
                  if (pUVar9 != (UnityEngine_Camera *)0x0) {
                    iVar7 = UnityEngine.Camera::get_cullingMask(pUVar9,(void *)0x0);
                    UVar12 = UnityEngine.LayerMask::op_Implicit((void *)0x0,iVar7,(void *)0x0);
                    (pUVar27->eventReceiverMask).m_Mask = UVar12.m_Mask;
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uStack_54 = 0x4be33;
  puStack_60 = puVar25;
  pvStack_5c = pvVar26;
  ppiStack_58 = &piStack_20;
  if (cRam0141c1ec == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar7 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar7;
    cRam0141c1ec = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar7 + 0x50) + 0x58) != 0) {
    func_0x00e97d5c(&uStack_68,0x1a);
    (*(code *)*puStack_64)(uStack_68,uVar8);
    return;
  }
  pUVar13 = (UICamera *)func_0x00e899f0();
  uStack_6c = 0x4beb5;
  uVar11 = 0x141c1ec;
  pUVar17 = unaff_r6;
  pppiStack_70 = &ppiStack_58;
  if (cRam0141c1f0 == '\0') {
    uVar14 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar14;
    uVar14 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar14;
    cRam0141c1f0 = '\x01';
  }
  if (pUVar13->useMouse == false) {
    return;
  }
  bVar29 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar29) {
    return;
  }
  bVar29 = get_handlesEvents(pUVar13,method_01);
  if (!bVar29) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  UVar3 = UnityEngine.Input::get_mousePosition(auStack_b8 + 0x30,(void *)0x0);
  puVar25 = PTR_DAT_0127c7fc;
  fVar30 = UVar3.x;
  fVar31 = UVar3.y;
  fVar32 = UVar3.z;
  iVar7 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar25;
    fVar30 = extraout_s0;
    fVar31 = extraout_s1;
    fVar32 = extraout_s2;
  }
  pvVar26 = (void *)(*(int *)(iVar7 + 0x50) + 0x10);
  UVar3.y = fVar31;
  UVar3.x = fVar30;
  UVar3.z = fVar32;
  bVar29 = Raycast(pvVar26,UVar3,in_stack_ffffff78,in_stack_ffffff7c);
  iVar7 = *(int *)puVar25;
  uVar1 = *(ushort *)(iVar7 + 0xac);
  uVar23 = uVar1 & 0x100;
  if (bVar29) {
    uVar14 = extraout_r3_01;
    if (((uVar1 & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar25;
      uVar23 = extraout_r2_01;
      uVar14 = extraout_r3_02;
    }
    __this_00.m_Normal.z = (float)in_stack_ffffff74;
    __this_00.m_Normal.y = (float)pvVar26;
    __this_00.m_FaceID = (int)in_stack_ffffff78;
    __this_00.m_Distance = (float)in_stack_ffffff7c;
    __this_00.m_UV.x = (float)in_stack_ffffff80;
    __this_00.m_UV.y = (float)uVar8;
    __this_00.m_Collider = (UnityEngine_Collider *)uVar11;
    __this_00.m_Point.y = 0.0;
    __this_00.m_Point.x = (float)(*(int *)(iVar7 + 0x50) + 0x10);
    __this_00.m_Normal.x = (float)uVar14;
    __this_00.m_Point.z = (float)uVar23;
    pUVar15 = UnityEngine.RaycastHit::get_collider(__this_00,pUVar17);
    if (pUVar15 != (UnityEngine_Collider *)0x0) {
      pUVar16 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar15,(void *)0x0);
      iVar7 = *(int *)puVar25;
      goto LAB_0004bfc6;
    }
  }
  else {
    if (((uVar1 & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar25;
    }
    pUVar16 = *(UnityEngine_GameObject **)(*(int *)(iVar7 + 0x50) + 0x54);
LAB_0004bfc6:
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar25;
    }
    *(UnityEngine_GameObject **)(*(int *)(iVar7 + 0x50) + 0x7c) = pUVar16;
    pvVar26 = (void *)0x0;
    bVar29 = UnityEngine.Object::op_Equality
                       ((void *)0x0,
                        *(UnityEngine_Object **)(*(int *)(*(int *)puVar25 + 0x50) + 0x7c),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar29) {
      iVar7 = *(int *)puVar25;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar25;
      }
      pvVar26 = (void *)0x0;
      *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x50);
    }
    while( true ) {
      iVar7 = *(int *)puVar25;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar25;
      }
      unaff_r6 = *(UICamera **)(*(int *)(iVar7 + 0x50) + 100);
      if (unaff_r6 == (UICamera *)0x0) break;
      if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr <= pvVar26) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = (int)pvVar26 * 4;
      if (*(int *)(&unaff_r6->debug + iVar7) == 0) break;
      pvVar26 = (void *)((int)pvVar26 + 1);
      *(undefined4 *)(*(int *)(&unaff_r6->debug + iVar7) + 0x24) =
           *(undefined4 *)(*(int *)(*(int *)puVar25 + 0x50) + 0x7c);
      if (2 < (int)pvVar26) {
        return;
      }
    }
  }
  pUVar17 = (UICamera *)func_0x00e899f0();
  uStack_94 = 0x4c05b;
  ppppiStack_98 = &pppiStack_70;
  if (cRam0141c1f4 == '\0') {
    uVar8 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
    uVar8 = func_0x00e8e7f8(0x3b);
    unaff_r6 = (UICamera *)0x1;
    *(undefined4 *)PTR_DAT_0127c758 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar8;
    uVar8 = func_0x00e8f1d0(0xa3);
    *(undefined4 *)PTR_DAT_0127cd4c = uVar8;
    uVar8 = func_0x00e8f1d0(0x77);
    *(undefined4 *)PTR_DAT_0127c8dc = uVar8;
    uVar8 = func_0x00e8f1d0(0x79);
    cRam0141c1f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e4 = uVar8;
  }
  bVar29 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar29) {
    return;
  }
  bVar29 = get_handlesEvents(pUVar17,method_02);
  puVar25 = PTR_DAT_0127c7fc;
  if (!bVar29) {
    return;
  }
  iVar7 = *(int *)PTR_DAT_0127c7fc;
  pvVar26 = (void *)(uint)*(byte *)(iVar7 + 0xad);
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
     (pvVar26 = *(void **)(iVar7 + 0x60), pvVar26 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar25;
    pvVar26 = extraout_r1_01;
  }
  *(UICamera **)(*(int *)(iVar7 + 0x50) + 0x3c) = pUVar17;
  if (pUVar17->useMouse == false) {
    if (pUVar17->useTouch != false) {
      if (pUVar17->mIsEditor != false) goto LAB_0004c160;
      goto LAB_0004c16a;
    }
  }
  else {
LAB_0004c160:
    ProcessMouse(pUVar17,pvVar26);
    pvVar26 = extraout_r1_02;
    if (pUVar17->useTouch != false) {
LAB_0004c16a:
      ProcessTouches(pUVar17,pvVar26);
    }
  }
  iVar7 = *(int *)puVar25;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar25;
  }
  __this_11 = (UICamera_OnCustomInput *)**(int **)(iVar7 + 0x50);
  if (__this_11 == (UICamera_OnCustomInput *)0x0) {
LAB_0004c1b8:
    if (pUVar17->useMouse != false) {
      iVar7 = *(int *)puVar25;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar25;
      }
      bVar29 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar7 + 0x50) + 0x60),
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar29) {
        iVar7 = pUVar17->cancelKey0;
        if (iVar7 == 0) {
LAB_0004c21c:
          iVar7 = pUVar17->cancelKey1;
          if (iVar7 != 0) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar29 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar7,(void *)0x0);
            pvVar26 = extraout_r2_03;
            if (bVar29) goto LAB_0004c250;
          }
        }
        else {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar29 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar7,(void *)0x0);
          pvVar26 = extraout_r2_02;
          if (!bVar29) goto LAB_0004c21c;
LAB_0004c250:
          pvVar18 = *(void **)puVar25;
          if (((*(byte *)((int)pvVar18 + 0xad) & 1) != 0) && (*(int *)((int)pvVar18 + 0x60) == 0)) {
            pvVar18 = (void *)func_0x00e97f1c();
            pvVar26 = extraout_r2_04;
          }
          set_selectedObject(pvVar18,(UnityEngine_GameObject *)0x0,pvVar26);
        }
      }
    }
    iVar7 = *(int *)puVar25;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar25;
    }
    bVar29 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar7 + 0x50) + 0x60),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    unaff_r6 = (UICamera *)PTR_DAT_0127c758;
    if (bVar29) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar19 = UnityEngine.Input::get_inputString((void *)0x0,(void *)0x0);
      if (pUVar17->useKeyboard != false) {
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar29 = UnityEngine.Input::GetKeyDown((void *)0x0,0x7f,(void *)0x0);
        if (bVar29) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar19 = System.String::Concat
                              ((void *)0x0,pSVar19,*(System_String **)PTR_DAT_0127cd4c,(void *)0x0);
        }
      }
      if (pSVar19 == (System_String *)0x0) goto LAB_0004c592;
      iVar7 = System.String::get_Length(pSVar19,(void *)0x0);
      if (0 < iVar7) {
        if ((pUVar17->stickyTooltip == false) &&
           (bVar29 = UnityEngine.Object::op_Inequality
                               ((void *)0x0,(UnityEngine_Object *)pUVar17->mTooltip,
                                (UnityEngine_Object *)0x0,(void *)0x0), bVar29)) {
          ShowTooltip(pUVar17,false,method_04);
        }
        iVar7 = *(int *)puVar25;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar25;
        }
        Notify(*(void **)(iVar7 + 0x50),
               *(UnityEngine_GameObject **)((int)*(void **)(iVar7 + 0x50) + 0x60),
               *(System_String **)PTR_DAT_0127c8dc,pSVar19,in_stack_ffffff44);
      }
    }
    else {
      iVar7 = *(int *)puVar25;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar25;
      }
      *(undefined1 *)(*(int *)(iVar7 + 0x50) + 0x4c) = 0;
    }
    iVar7 = *(int *)puVar25;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar25;
    }
    bVar29 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar7 + 0x50) + 0x60),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar29) {
      ProcessOthers(pUVar17,method_03);
    }
    if (pUVar17->useMouse != false) {
      iVar7 = *(int *)puVar25;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar25;
      }
      bVar29 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar7 + 0x50) + 0x68),
                          (UnityEngine_Object *)0x0,(void *)0x0);
      puVar24 = PTR_DAT_0127c758;
      if (bVar29) {
        pSVar19 = pUVar17->scrollAxisName;
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        fVar30 = UnityEngine.Input::GetAxis((void *)0x0,pSVar19,(void *)0x0);
        if (extraout_r0 != 0.0) {
          iVar7 = *(int *)puVar25;
          uVar34 = CONCAT44(extraout_s1_00,fVar30);
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
             (uVar34 = CONCAT44(extraout_s1_00,fVar30), *(int *)(iVar7 + 0x60) == 0)) {
            uVar34 = func_0x00e97f1c();
            iVar7 = *(int *)puVar25;
          }
          pUVar16 = *(UnityEngine_GameObject **)(*(int *)(iVar7 + 0x50) + 0x68);
          pvVar26 = (void *)func_0x00e91990((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),
                                            *(undefined4 *)PTR_DAT_0127c378,auStack_b8);
          Notify(pvVar26,pUVar16,*(System_String **)PTR_DAT_0127c8e4,pvVar26,in_stack_ffffff44);
        }
        iVar7 = *(int *)puVar25;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar25;
        }
        if ((*(char *)(*(int *)(iVar7 + 0x50) + 4) != '\0') &&
           (fVar30 = pUVar17->mTooltipTime, fVar30 != 0.0)) {
          UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
          pvVar26 = extraout_r2_05;
          if (extraout_r0_00 <= fVar30) {
            iVar7 = *(int *)puVar24;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
            }
            bVar29 = UnityEngine.Input::GetKey((void *)0x0,0x130,(void *)0x0);
            pvVar26 = extraout_r2_06;
            if (!bVar29) {
              iVar7 = *(int *)puVar24;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar29 = UnityEngine.Input::GetKey((void *)0x0,0x12f,(void *)0x0);
              pvVar26 = extraout_r2_07;
              if (!bVar29) goto LAB_0004c566;
            }
          }
          iVar7 = *(int *)puVar25;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar25;
            pvVar26 = extraout_r2_08;
          }
          pUVar17->mTooltip = *(UnityEngine_GameObject **)(*(int *)(iVar7 + 0x50) + 0x68);
          ShowTooltip(pUVar17,true,pvVar26);
        }
      }
    }
LAB_0004c566:
    iVar7 = *(int *)puVar25;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar25;
    }
    *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x3c) = 0;
    return;
  }
  if ((*(byte *)(iVar7 + 0xad) & 1) == 0) {
LAB_0004c1b0:
    UICamera.OnCustomInput::Invoke(__this_11,(void *)0x0);
    goto LAB_0004c1b8;
  }
  if (*(int *)(iVar7 + 0x60) == 0) {
    func_0x00e97f1c();
    __this_11 = (UICamera_OnCustomInput *)**(int **)(*(int *)puVar25 + 0x50);
  }
  if (__this_11 != (UICamera_OnCustomInput *)0x0) goto LAB_0004c1b0;
LAB_0004c592:
  pUVar17 = (UICamera *)func_0x00e899f0();
  uStack_c0 = 0x4c597;
  puStack_d8 = puVar25;
  pUStack_dc = pUVar27;
  pppppiStack_c4 = &ppppiStack_98;
  if (cRam0141c1f8 == '\0') {
    uVar8 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar8;
    uVar8 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
    cRam0141c1f8 = '\x01';
  }
  iVar7 = 0;
  if ((pUVar17->useMouse == false) ||
     (UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0), 0.9 <= extraout_r0_01)) {
    do {
      puVar25 = PTR_DAT_0127c758;
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar29 = UnityEngine.Input::GetMouseButton((void *)0x0,iVar7,(void *)0x0);
      if (bVar29) goto LAB_0004c65c;
      if (((*(byte *)(*(int *)puVar25 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar25 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      bVar29 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,iVar7,(void *)0x0);
      if (bVar29) goto LAB_0004c65c;
      iVar7 = iVar7 + 1;
    } while (iVar7 < 3);
    x = (UnityEngine_Object *)0x0;
  }
  else {
LAB_0004c65c:
    x = (UnityEngine_Object *)0x1;
  }
  puVar25 = PTR_DAT_0127c7fc;
  iVar7 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar25;
  }
  pUVar27 = *(UICamera **)(*(int *)(iVar7 + 0x50) + 100);
  if (pUVar27 == (UICamera *)0x0) goto LAB_0004cde8;
  if ((pUVar27->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piVar36 = (int *)PTR_DAT_0127c758;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r11 = (void **)0x0;
  UVar3 = UnityEngine.Input::get_mousePosition(auStack_e8,(void *)0x0);
  UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_f0,UVar3,(void *)0x0);
  fVar30 = UVar2.x;
  fVar31 = UVar2.y;
  iVar7 = *(int *)&pUVar27->debug;
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 8) = uStack_f0;
    *(undefined4 *)(iVar7 + 0xc) = uStack_ec;
    pUVar27 = *(UICamera **)(*(int *)(*(int *)puVar25 + 0x50) + 100);
  }
  if (iVar7 == 0 || pUVar27 == (UICamera *)0x0) goto LAB_0004cde8;
  unaff_r6 = pUVar27;
  fVar32 = extraout_s2_00;
  fVar33 = extraout_s3;
  if ((pUVar27->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar25 + 0x50) + 100);
    fVar30 = extraout_s0_00;
    fVar31 = extraout_s1_01;
    fVar32 = extraout_s2_01;
    fVar33 = extraout_s3_00;
    if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
  }
  if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar30 = extraout_s0_01;
    fVar31 = extraout_s1_02;
    fVar32 = extraout_s2_02;
    fVar33 = extraout_s3_01;
  }
  iVar7._0_1_ = unaff_r6->debug;
  iVar7._1_1_ = unaff_r6->useMouse;
  iVar7._2_1_ = unaff_r6->useTouch;
  iVar7._3_1_ = unaff_r6->allowMultiTouch;
  if (iVar7 == 0) goto LAB_0004cde8;
  unaff_r6 = (UICamera *)0x0;
  uVar8 = 0;
  UVar2.y = fVar31;
  UVar2.x = fVar30;
  b.y = fVar33;
  b.x = fVar32;
  UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_f8,UVar2,b,(void *)0x0);
  fVar30 = UVar2.x;
  fVar31 = UVar2.y;
  iVar7 = *(int *)&pUVar27->debug;
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 0x10) = uStack_f8;
    *(undefined4 *)(iVar7 + 0x14) = uStack_f4;
    pUVar27 = *(UICamera **)(*(int *)(*(int *)puVar25 + 0x50) + 100);
  }
  if (iVar7 == 0 || pUVar27 == (UICamera *)0x0) goto LAB_0004cde8;
  fVar32 = extraout_s2_03;
  fVar33 = extraout_s3_02;
  if ((pUVar27->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar30 = extraout_s0_02;
    fVar31 = extraout_s1_03;
    fVar32 = extraout_s2_04;
    fVar33 = extraout_s3_03;
  }
  if (*(int *)&pUVar27->debug == 0) goto LAB_0004cde8;
  uVar11 = 0;
  lhs.y = fVar31;
  lhs.x = fVar30;
  rhs.y = fVar33;
  rhs.x = fVar32;
  pUVar13 = pUVar17;
  bVar29 = UnityEngine.Vector2::op_Inequality
                     ((void *)0x0,lhs,rhs,*(void **)(*(int *)&pUVar27->debug + 8));
  pUVar17 = (UICamera *)(uint)bVar29;
  pUVar27 = *(UICamera **)(*(int *)(*(int *)puVar25 + 0x50) + 100);
  if (pUVar27 == (UICamera *)0x0) goto LAB_0004cde8;
  if ((pUVar27->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar7 = *(int *)&pUVar27->debug;
  if (iVar7 == 0) goto LAB_0004cde8;
  iVar22 = *(int *)(*(int *)puVar25 + 0x50);
  uVar14 = *(undefined4 *)(iVar7 + 0xc);
  *(undefined4 *)(iVar22 + 8) = *(undefined4 *)(iVar7 + 8);
  *(undefined4 *)(iVar22 + 0xc) = uVar14;
  if (x == (UnityEngine_Object *)0x1) {
    if (((*(byte *)(*piVar36 + 0xad) & 1) != 0) && (*(int *)(*piVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UVar3 = UnityEngine.Input::get_mousePosition(auStack_fa + -10,(void *)0x0);
    fVar30 = UVar3.x;
    fVar31 = UVar3.y;
    fVar32 = UVar3.z;
    iVar7 = *(int *)puVar25;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar25;
      fVar30 = extraout_s0_03;
      fVar31 = extraout_s1_04;
      fVar32 = extraout_s2_05;
    }
    pvVar26 = (void *)(*(int *)(iVar7 + 0x50) + 0x10);
    inPos.y = fVar31;
    inPos.x = fVar30;
    inPos.z = fVar32;
    bVar29 = Raycast(pvVar26,inPos,in_stack_fffffefc,in_stack_ffffff00);
    iVar7 = *(int *)puVar25;
    uVar1 = *(ushort *)(iVar7 + 0xac);
    uVar23 = uVar1 & 0x100;
    if (bVar29) {
      uVar14 = extraout_r3_03;
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar25;
        uVar23 = extraout_r2_09;
        uVar14 = extraout_r3_04;
      }
      __this_01.m_Normal.z = (float)uVar11;
      __this_01.m_Normal.y = (float)pvVar26;
      __this_01.m_FaceID = uVar8;
      __this_01.m_Distance = (float)in_stack_fffffef0;
      __this_01.m_UV.x = (float)pUVar13;
      __this_01.m_UV.y = (float)piVar36;
      __this_01.m_Collider = (UnityEngine_Collider *)in_stack_fffffefc;
      __this_01.m_Point.y = 0.0;
      __this_01.m_Point.x = (float)(*(int *)(iVar7 + 0x50) + 0x10);
      __this_01.m_Normal.x = (float)uVar14;
      __this_01.m_Point.z = (float)uVar23;
      pUVar15 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_ffffff00);
      if (pUVar15 == (UnityEngine_Collider *)0x0) goto LAB_0004cde8;
      pUVar16 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar15,(void *)0x0);
      iVar7 = *(int *)puVar25;
    }
    else {
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar25;
      }
      pUVar16 = *(UnityEngine_GameObject **)(*(int *)(iVar7 + 0x50) + 0x54);
    }
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar25;
    }
    *(UnityEngine_GameObject **)(*(int *)(iVar7 + 0x50) + 0x7c) = pUVar16;
    bVar29 = UnityEngine.Object::op_Equality
                       ((void *)0x0,
                        *(UnityEngine_Object **)(*(int *)(*(int *)puVar25 + 0x50) + 0x7c),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar29) {
      iVar7 = *(int *)puVar25;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar25;
      }
      *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x50);
    }
    iVar7 = *(int *)puVar25;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar25;
    }
    x = *(UnityEngine_Object **)(*(int *)(iVar7 + 0x50) + 100);
    if (x == (UnityEngine_Object *)0x0) goto LAB_0004cde8;
    if ((x->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (x[1].klass == (void *)0x0) goto LAB_0004cde8;
    *(undefined4 *)((int)x[1].klass + 0x24) =
         *(undefined4 *)(*(int *)(*(int *)puVar25 + 0x50) + 0x7c);
  }
  x = (UnityEngine_Object *)0x5;
  do {
    iVar7 = *(int *)puVar25;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar25;
    }
    unaff_r6 = *(UICamera **)(*(int *)(iVar7 + 0x50) + 100);
    if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r11 = &x[-1].m_UnityRuntimeReferenceData.cachedPtr;
    pUVar27 = unaff_r6;
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar27 = *(UICamera **)(*(int *)(*(int *)puVar25 + 0x50) + 100);
      if (pUVar27 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((pUVar27->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = *(int *)&pUVar27->debug;
    if (iVar7 == 0) goto LAB_0004cde8;
    pvVar26 = (&unaff_r6->klass)[(int)x];
    if (pvVar26 != (void *)0x0) {
      uVar8 = *(undefined4 *)(iVar7 + 0xc);
      *(undefined4 *)((int)pvVar26 + 8) = *(undefined4 *)(iVar7 + 8);
      *(undefined4 *)((int)pvVar26 + 0xc) = uVar8;
      pUVar27 = *(UICamera **)(*(int *)(*(int *)puVar25 + 0x50) + 100);
    }
    if (pvVar26 == (void *)0x0 || pUVar27 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r6 = pUVar27;
    if ((pUVar27->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar25 + 0x50) + 100);
      if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = *(int *)&unaff_r6->debug;
    if (iVar7 == 0) goto LAB_0004cde8;
    pvVar26 = (&pUVar27->klass)[(int)x];
    if (pvVar26 != (void *)0x0) {
      uVar8 = *(undefined4 *)(iVar7 + 0x14);
      *(undefined4 *)((int)pvVar26 + 0x10) = *(undefined4 *)(iVar7 + 0x10);
      *(undefined4 *)((int)pvVar26 + 0x14) = uVar8;
      pUVar27 = *(UICamera **)(*(int *)(*(int *)puVar25 + 0x50) + 100);
    }
    if (pvVar26 == (void *)0x0 || pUVar27 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r6 = pUVar27;
    if ((pUVar27->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar25 + 0x50) + 100);
      pvVar26 = extraout_r1_03;
      if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar26 = extraout_r1_04;
    }
    iVar7 = *(int *)&unaff_r6->debug;
    if (iVar7 != 0) {
      pvVar26 = (&pUVar27->klass)[(int)x];
    }
    if (iVar7 == 0 || pvVar26 == (void *)0x0) goto LAB_0004cde8;
    *(undefined4 *)((int)pvVar26 + 0x24) = *(undefined4 *)(iVar7 + 0x24);
    pUVar28 = x + -1;
    x = (UnityEngine_Object *)((int)&x->klass + 1);
  } while ((int)((int)&(pUVar28->m_UnityRuntimeReferenceData).cachedPtr + 1) < 3);
  x = (UnityEngine_Object *)0x0;
  unaff_r6 = pUVar13;
  do {
    if (((*(byte *)(*piVar36 + 0xad) & 1) != 0) && (*(int *)(*piVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar29 = UnityEngine.Input::GetMouseButton((void *)0x0,(int)x,(void *)0x0);
    if (bVar29) {
      pUVar28 = (UnityEngine_Object *)0x1;
      unaff_r6->mTooltipTime = 0.0;
      goto LAB_0004cbd6;
    }
    x = (UnityEngine_Object *)((int)&x->klass + 1);
  } while ((int)x < 3);
  cVar4 = unaff_r6->useMouse;
  if (((bool)cVar4 != false) && (pUVar17 == (UICamera *)0x1)) {
    if (unaff_r6->stickyTooltip == false) {
LAB_0004cabc:
      if (unaff_r6->mTooltipTime == 0.0) {
        bVar29 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)unaff_r6->mTooltip,
                            (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar29) {
          ShowTooltip(unaff_r6,false,method_05);
        }
      }
      else {
        UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
        uVar34 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),
                                CONCAT44(extraout_s1_05,unaff_r6->tooltipDelay),2);
        unaff_r6->mTooltipTime = (float)uVar34;
      }
    }
    else {
      iVar7 = *(int *)puVar25;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar25;
      }
      pUVar27 = *(UICamera **)(*(int *)(iVar7 + 0x50) + 100);
      if (pUVar27 == (UICamera *)0x0) goto LAB_0004cde8;
      x = *(UnityEngine_Object **)(*(int *)(iVar7 + 0x50) + 0x68);
      if ((pUVar27->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)&pUVar27->debug == 0) goto LAB_0004cde8;
      bVar29 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,x,*(UnityEngine_Object **)(*(int *)&pUVar27->debug + 0x24),
                          (void *)0x0);
      if (bVar29) goto LAB_0004cabc;
    }
    cVar4 = unaff_r6->useMouse;
  }
  if (cVar4 != '\0') {
    iVar7 = *(int *)puVar25;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar25;
    }
    pUVar28 = (UnityEngine_Object *)0x0;
    bVar29 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar7 + 0x50) + 0x68),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar29) {
      iVar7 = *(int *)puVar25;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar25;
      }
      pUVar27 = *(UICamera **)(*(int *)(iVar7 + 0x50) + 100);
      if (pUVar27 == (UICamera *)0x0) goto LAB_0004cde8;
      x = *(UnityEngine_Object **)(*(int *)(iVar7 + 0x50) + 0x68);
      if ((pUVar27->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)&pUVar27->debug == 0) goto LAB_0004cde8;
      pUVar28 = (UnityEngine_Object *)0x0;
      bVar29 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,x,*(UnityEngine_Object **)(*(int *)&pUVar27->debug + 0x24),
                          (void *)0x0);
      if (bVar29) {
        bVar29 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)unaff_r6->mTooltip,
                            (UnityEngine_Object *)0x0,(void *)0x0);
        pvVar26 = extraout_r3_05;
        if (bVar29) {
          ShowTooltip(unaff_r6,false,method_06);
          pvVar26 = extraout_r3_06;
        }
        iVar7 = *(int *)puVar25;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar25;
          pvVar26 = extraout_r3_07;
        }
        pUVar28 = (UnityEngine_Object *)0x0;
        Highlight(*(void **)(iVar7 + 0x50),
                  *(UnityEngine_GameObject **)((int)*(void **)(iVar7 + 0x50) + 0x68),false,pvVar26);
        *(undefined4 *)(*(int *)(*(int *)puVar25 + 0x50) + 0x68) = 0;
      }
    }
LAB_0004cbd6:
    if (unaff_r6->useMouse != false) {
      pUVar27 = (UICamera *)0x0;
      pUVar17 = (UICamera *)0xffffffff;
      x = pUVar28;
      do {
        pUVar28 = x;
        pUVar13 = unaff_r6;
        if (((*(byte *)(*piVar36 + 0xad) & 1) != 0) && (*(int *)(*piVar36 + 0x60) == 0)) {
          func_0x00e97f1c();
          pUVar28 = x;
          pUVar13 = unaff_r6;
        }
        bVar29 = UnityEngine.Input::GetMouseButtonDown((void *)0x0,(int)pUVar27,(void *)0x0);
        unaff_r6 = (UICamera *)(uint)bVar29;
        bVar5 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,(int)pUVar27,(void *)0x0);
        x = (UnityEngine_Object *)(uint)bVar5;
        iVar7 = *(int *)puVar25;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar25;
        }
        iVar7 = *(int *)(iVar7 + 0x50);
        unaff_r11 = *(void ***)(iVar7 + 100);
        if (unaff_r11 == (void **)0x0) goto LAB_0004cde8;
        if (unaff_r11[3] <= pUVar27) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar7 = *(int *)(*(int *)puVar25 + 0x50);
        }
        puVar24 = &UNK_0000ffff;
        *(void **)(iVar7 + 0x48) = unaff_r11[(int)&pUVar27->monitor];
        iVar7 = *(int *)puVar25;
        iVar22 = *(int *)(iVar7 + 0x50);
        *(UICamera **)(iVar22 + 0x44) = pUVar17;
        if (unaff_r6 == (UICamera *)0x1) {
          if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar22 = *(int *)(*(int *)puVar25 + 0x50);
            puVar24 = extraout_r3_08;
          }
          if (*(int *)(iVar22 + 0x48) == 0) goto LAB_0004cde8;
          *(undefined4 *)(*(int *)(iVar22 + 0x48) + 0x20) = *(undefined4 *)(iVar22 + 0x40);
        }
        else {
          if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar22 = *(int *)(*(int *)puVar25 + 0x50);
          }
          if (*(int *)(iVar22 + 0x48) == 0) goto LAB_0004cde8;
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar22 + 0x48) + 0x28),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          puVar24 = extraout_r3_09;
          if (bVar6) {
            iVar7 = *(int *)puVar25;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar25;
              puVar24 = extraout_r3_10;
            }
            iVar22 = *(int *)(*(int *)(iVar7 + 0x50) + 0x48);
            if (iVar22 == 0) goto LAB_0004cde8;
            *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x40) = *(undefined4 *)(iVar22 + 0x20);
          }
        }
        unaff_r6 = pUVar13;
        x = pUVar28;
        ProcessTouch(unaff_r6,bVar29,bVar5,puVar24);
        pUVar27 = (UICamera *)((int)&pUVar27->klass + 1);
        pUVar17 = (UICamera *)&pUVar17[-1].mIsEditor;
      } while ((int)pUVar27 < 3);
      iVar7 = *(int *)puVar25;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar25;
      }
      *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x48) = 0;
      if (unaff_r6->useMouse != false && x == (UnityEngine_Object *)0x0) {
        iVar7 = *(int *)puVar25;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar25;
        }
        pUVar27 = *(UICamera **)(*(int *)(iVar7 + 0x50) + 100);
        if (pUVar27 != (UICamera *)0x0) {
          x = *(UnityEngine_Object **)(*(int *)(iVar7 + 0x50) + 0x68);
          if ((pUVar27->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)&pUVar27->debug != 0) {
            bVar29 = UnityEngine.Object::op_Inequality
                               ((void *)0x0,x,
                                *(UnityEngine_Object **)(*(int *)&pUVar27->debug + 0x24),(void *)0x0
                               );
            if (!bVar29) {
              return;
            }
            UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
            uVar34 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                    CONCAT44(extraout_s1_06,unaff_r6->tooltipDelay),2);
            unaff_r6->mTooltipTime = (float)uVar34;
            iVar7 = *(int *)puVar25;
            pvVar26 = extraout_r3_11;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c((float)uVar34,(int)((ulonglong)uVar34 >> 0x20));
              iVar7 = *(int *)puVar25;
              pvVar26 = extraout_r3_12;
            }
            x = *(UnityEngine_Object **)(*(int *)(iVar7 + 0x50) + 100);
            if (x != (UnityEngine_Object *)0x0) {
              if ((x->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar26 = extraout_r3_13;
              }
              if (x[1].klass != (void *)0x0) {
                *(undefined4 *)(*(int *)(*(int *)puVar25 + 0x50) + 0x68) =
                     *(undefined4 *)((int)x[1].klass + 0x24);
                Highlight(*(void **)(*(int *)puVar25 + 0x50),
                          *(UnityEngine_GameObject **)
                           ((int)*(void **)(*(int *)puVar25 + 0x50) + 0x68),true,pvVar26);
                return;
              }
            }
          }
        }
LAB_0004cde8:
        __this_10 = (UICamera *)func_0x00e899f0();
        uStack_120 = 0x4cded;
        puStack_138 = puVar25;
        pUVar13 = __this_10;
        pUStack_13c = pUVar17;
        ppvStack_134 = unaff_r11;
        pUStack_130 = x;
        pUStack_12c = pUVar27;
        pUStack_128 = unaff_r6;
        ppppppiStack_124 = &pppppiStack_c4;
        if (cRam0141c1fc == '\0') {
          uVar8 = func_0x00e8e7f8(0x3b);
          *(undefined4 *)PTR_DAT_0127c758 = uVar8;
          uVar8 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
          cRam0141c1fc = '\x01';
        }
        puVar25 = PTR_DAT_0127c7fc;
        uStack_150 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        fStack_14c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        fStack_148 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pfVar35 = &fStack_154;
        iVar7 = 0;
        fStack_154 = 0.0;
        lStack_164 = (ulonglong)uStack_150 << 0x20;
        fStack_158 = fStack_148;
        fStack_15c = fStack_14c;
        uStack_144._0_4_ = 0;
        uStack_144._4_4_ = 0;
        piVar36 = (int *)PTR_DAT_0127c758;
        while( true ) {
          if (((*(byte *)(*piVar36 + 0xad) & 1) != 0) && (*(int *)(*piVar36 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar22 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
          if (iVar22 <= iVar7) {
            return;
          }
          if (((*(byte *)(*piVar36 + 0xad) & 1) != 0) && (*(int *)(*piVar36 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::GetTouch(&UStack_18c,(void *)0x0,iVar7,(void *)0x0);
          *pfVar35 = UStack_18c.m_RawPosition.y;
          pfVar35[1] = UStack_18c.m_PositionDelta.x;
          pfVar35[2] = UStack_18c.m_PositionDelta.y;
          pfVar35[3] = UStack_18c.m_TimeDelta;
          lStack_164._0_4_ = UStack_18c.m_FingerId;
          lStack_164._4_4_ = UStack_18c.m_Position.x;
          fStack_15c = UStack_18c.m_Position.y;
          fStack_158 = UStack_18c.m_RawPosition.x;
          uStack_144._0_4_ = UStack_18c.m_TapCount;
          uStack_144._4_4_ = UStack_18c.m_Phase;
          if (__this_10->allowMultiTouch == false) {
            pUVar27 = (UICamera *)0x1;
            pvVar26 = extraout_r2_10;
            __this_10 = pUVar13;
          }
          else {
            __this_02.m_PositionDelta.x = (float)in_stack_fffffe2c;
            __this_02.m_RawPosition.y = (float)in_stack_fffffe28;
            __this_02.m_PositionDelta.y = (float)in_stack_fffffe30;
            __this_02.m_TimeDelta = (float)in_stack_fffffe34;
            __this_02.m_TapCount = (int)pUVar13;
            __this_02.m_Phase = (int)pfVar35;
            __this_02.m_Position.x = 0.0;
            __this_02.m_FingerId = (int)&lStack_164;
            __this_02.m_RawPosition.x = (float)extraout_r3_14;
            __this_02.m_Position.y = (float)extraout_r2_10;
            pUVar27 = (UICamera *)UnityEngine.Touch::get_fingerId(__this_02,in_stack_fffffe40);
            pvVar26 = extraout_r2_11;
            __this_10 = pUVar13;
          }
          iVar22 = *(int *)puVar25;
          pUVar17 = (UICamera *)&UNK_0000ffff;
          if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar22 = *(int *)puVar25;
            pvVar26 = extraout_r2_12;
          }
          pvVar18 = *(void **)(iVar22 + 0x50);
          *(UICamera **)((int)pvVar18 + 0x44) = pUVar27;
          pUVar20 = GetTouch(pvVar18,(int)pUVar27,pvVar26);
          *(UICamera_MouseOrTouch **)(*(int *)(*(int *)puVar25 + 0x50) + 0x48) = pUVar20;
          __this_03.m_PositionDelta.x = (float)in_stack_fffffe2c;
          __this_03.m_RawPosition.y = (float)in_stack_fffffe28;
          __this_03.m_PositionDelta.y = (float)in_stack_fffffe30;
          __this_03.m_TimeDelta = (float)in_stack_fffffe34;
          __this_03.m_TapCount = (int)__this_10;
          __this_03.m_Phase = (int)pfVar35;
          __this_03.m_Position.x = 0.0;
          __this_03.m_FingerId = (int)&lStack_164;
          __this_03.m_RawPosition.x = (float)extraout_r3_15;
          __this_03.m_Position.y = (float)extraout_r2_13;
          iVar22 = UnityEngine.Touch::get_phase(__this_03,in_stack_fffffe40);
          uVar8 = extraout_r2_14;
          uVar11 = extraout_r3_16;
          if (iVar22 == 0) {
            bVar29 = true;
          }
          else {
            iVar22 = *(int *)puVar25;
            if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar22 = *(int *)puVar25;
              uVar8 = extraout_r2_15;
              uVar11 = extraout_r3_17;
            }
            iVar22 = *(int *)(*(int *)(iVar22 + 0x50) + 0x48);
            if (iVar22 == 0) break;
            bVar29 = *(char *)(iVar22 + 0x38) != '\0';
          }
          __this_04.m_PositionDelta.x = (float)in_stack_fffffe2c;
          __this_04.m_RawPosition.y = (float)in_stack_fffffe28;
          __this_04.m_PositionDelta.y = (float)in_stack_fffffe30;
          __this_04.m_TimeDelta = (float)in_stack_fffffe34;
          __this_04.m_TapCount = (int)__this_10;
          __this_04.m_Phase = (int)pfVar35;
          __this_04.m_Position.x = 0.0;
          __this_04.m_FingerId = (int)&lStack_164;
          __this_04.m_RawPosition.x = (float)uVar11;
          __this_04.m_Position.y = (float)uVar8;
          iVar22 = UnityEngine.Touch::get_phase(__this_04,in_stack_fffffe40);
          if (iVar22 == 4) {
            pvVar26 = (void *)0x1;
            uVar23 = extraout_r3_18;
          }
          else {
            __this_05.m_PositionDelta.x = (float)in_stack_fffffe2c;
            __this_05.m_RawPosition.y = (float)in_stack_fffffe28;
            __this_05.m_PositionDelta.y = (float)in_stack_fffffe30;
            __this_05.m_TimeDelta = (float)in_stack_fffffe34;
            __this_05.m_TapCount = (int)__this_10;
            __this_05.m_Phase = (int)pfVar35;
            __this_05.m_Position.x = 0.0;
            __this_05.m_FingerId = (int)&lStack_164;
            __this_05.m_RawPosition.x = (float)extraout_r3_18;
            __this_05.m_Position.y = (float)extraout_r2_16;
            iVar22 = UnityEngine.Touch::get_phase(__this_05,in_stack_fffffe40);
            pvVar26 = (void *)0x0;
            uVar23 = extraout_r3_19;
            if (iVar22 == 3) {
              pvVar26 = (void *)0x1;
            }
          }
          iVar22 = *(int *)puVar25;
          if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar22 = *(int *)puVar25;
            uVar23 = extraout_r3_20;
          }
          pUVar27 = *(UICamera **)(*(int *)(iVar22 + 0x50) + 0x48);
          if (pUVar27 == (UICamera *)0x0) break;
          *(undefined1 *)&pUVar27->rangeDistance = 0;
          if (bVar29 == true) {
            pUVar13 = pUVar27;
            if (((*(ushort *)(iVar22 + 0xac) & 0x100) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
              pUVar13 = *(UICamera **)(*(int *)(*(int *)puVar25 + 0x50) + 0x48);
            }
            UVar2 = UnityEngine.Vector2::get_zero(&uStack_194,(void *)0x0);
            fVar30 = UVar2.x;
            fVar31 = UVar2.y;
            pUVar27 = (UICamera *)0x0;
            if (pUVar13 == (UICamera *)0x0) break;
            uVar8 = uStack_194;
            uVar11 = uStack_190;
            uVar23 = extraout_r3_21;
            pUVar27 = pUVar13;
          }
          else {
            if (((*(ushort *)(iVar22 + 0xac) & 0x100) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
              pUVar27 = *(UICamera **)(*(int *)(*(int *)puVar25 + 0x50) + 0x48);
              uVar23 = extraout_r3_22;
            }
            __this_06.m_PositionDelta.x = (float)in_stack_fffffe2c;
            __this_06.m_RawPosition.y = (float)in_stack_fffffe28;
            __this_06.m_PositionDelta.y = (float)in_stack_fffffe30;
            __this_06.m_TimeDelta = (float)in_stack_fffffe34;
            __this_06.m_TapCount = (int)__this_10;
            __this_06.m_Phase = (int)pfVar35;
            __this_06.m_Position.x = (float)&lStack_164;
            __this_06.m_FingerId = (int)auStack_19c;
            __this_06.m_Position.y = (float)(int)((ulonglong)uVar23 << 0x20);
            __this_06.m_RawPosition.x = (float)(int)(((ulonglong)uVar23 << 0x20) >> 0x20);
            UVar2 = UnityEngine.Touch::get_position(__this_06,pvVar26);
            iVar22 = *(int *)(*(int *)(*(int *)puVar25 + 0x50) + 0x48);
            if (iVar22 == 0) break;
            in_stack_fffffe28 = *(void **)(iVar22 + 8);
            in_stack_fffffe2c = *(undefined4 *)(iVar22 + 0xc);
            in_stack_fffffe30 = 0;
            b_00.y = extraout_s3_04;
            b_00.x = extraout_s2_06;
            UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_1a4,UVar2,b_00,(void *)0x0);
            fVar30 = UVar2.x;
            fVar31 = UVar2.y;
            if (pUVar27 == (UICamera *)0x0) break;
            uVar8 = uStack_1a4;
            uVar11 = uStack_1a0;
            uVar23 = extraout_r3_23;
          }
          pUVar27->debug = (bool)(char)uVar8;
          pUVar27->useMouse = (bool)(char)((uint)uVar8 >> 8);
          pUVar27->useTouch = (bool)(char)((uint)uVar8 >> 0x10);
          pUVar27->allowMultiTouch = (bool)(char)((uint)uVar8 >> 0x18);
          pUVar27->useKeyboard = (bool)(char)uVar11;
          pUVar27->useController = (bool)(char)((uint)uVar11 >> 8);
          pUVar27->stickyPress = (bool)(char)((uint)uVar11 >> 0x10);
          pUVar27->field_0x17 = (char)((uint)uVar11 >> 0x18);
          iVar22 = *(int *)puVar25;
          if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
            func_0x00e97f1c(fVar30,fVar31);
            iVar22 = *(int *)puVar25;
            uVar23 = extraout_r3_24;
          }
          pUVar27 = *(UICamera **)(*(int *)(iVar22 + 0x50) + 0x48);
          __this_07.m_PositionDelta.x = (float)in_stack_fffffe2c;
          __this_07.m_RawPosition.y = (float)in_stack_fffffe28;
          __this_07.m_PositionDelta.y = (float)in_stack_fffffe30;
          __this_07.m_TimeDelta = (float)in_stack_fffffe34;
          __this_07.m_TapCount = (int)__this_10;
          __this_07.m_Phase = (int)pfVar35;
          __this_07.m_Position.x = (float)&lStack_164;
          __this_07.m_FingerId = (int)&iStack_1ac;
          __this_07.m_Position.y = (float)(int)((ulonglong)uVar23 << 0x20);
          __this_07.m_RawPosition.x = (float)(int)(((ulonglong)uVar23 << 0x20) >> 0x20);
          UVar2 = UnityEngine.Touch::get_position(__this_07,pvVar26);
          iVar22 = extraout_r0_04;
          if (pUVar27 != (UICamera *)0x0) {
            (pUVar27->m_UnityRuntimeReferenceData).instanceID = iStack_1ac;
            (pUVar27->m_UnityRuntimeReferenceData).cachedPtr = pvStack_1a8;
            iVar22 = *(int *)(*(int *)(*(int *)puVar25 + 0x50) + 0x48);
          }
          if (pUVar27 == (UICamera *)0x0 || iVar22 == 0) break;
          UVar3 = UnityEngine.Vector2::op_Implicit(&pUStack_1b8,UVar2,(void *)0x0);
          in_stack_fffffe28 = (void *)(*(int *)(*(int *)puVar25 + 0x50) + 0x10);
          bVar5 = Raycast(in_stack_fffffe28,UVar3,pUStack_1b8,pvStack_1b4);
          iVar22 = *(int *)puVar25;
          uVar1 = *(ushort *)(iVar22 + 0xac);
          uVar23 = uVar1 & 0x100;
          if (bVar5) {
            uVar8 = extraout_r3_25;
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar22 = *(int *)puVar25;
              uVar23 = extraout_r2_17;
              uVar8 = extraout_r3_26;
            }
            __this_08.m_Normal.z = (float)in_stack_fffffe2c;
            __this_08.m_Normal.y = (float)in_stack_fffffe28;
            __this_08.m_FaceID = in_stack_fffffe30;
            __this_08.m_Distance = (float)in_stack_fffffe34;
            __this_08.m_UV.x = (float)__this_10;
            __this_08.m_UV.y = (float)pfVar35;
            __this_08.m_Collider = pvVar26;
            __this_08.m_Point.y = 0.0;
            __this_08.m_Point.x = (float)(*(int *)(iVar22 + 0x50) + 0x10);
            __this_08.m_Normal.x = (float)uVar8;
            __this_08.m_Point.z = (float)uVar23;
            pUVar15 = UnityEngine.RaycastHit::get_collider(__this_08,piVar36);
            if (pUVar15 == (UnityEngine_Collider *)0x0) break;
            pUVar16 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar15,(void *)0x0);
            iVar22 = *(int *)puVar25;
          }
          else {
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar22 = *(int *)puVar25;
            }
            pUVar16 = *(UnityEngine_GameObject **)(*(int *)(iVar22 + 0x50) + 0x54);
          }
          if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar22 = *(int *)puVar25;
          }
          *(UnityEngine_GameObject **)(*(int *)(iVar22 + 0x50) + 0x7c) = pUVar16;
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,
                             *(UnityEngine_Object **)(*(int *)(*(int *)puVar25 + 0x50) + 0x7c),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar5) {
            iVar22 = *(int *)puVar25;
            if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar22 = *(int *)puVar25;
            }
            *(undefined4 *)(*(int *)(iVar22 + 0x50) + 0x7c) =
                 *(undefined4 *)(*(int *)(iVar22 + 0x50) + 0x50);
          }
          iVar22 = *(int *)puVar25;
          pUVar13 = __this_10;
          if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar22 = *(int *)puVar25;
          }
          iVar10 = *(int *)(iVar22 + 0x50);
          iVar21 = *(int *)(iVar10 + 0x48);
          iVar22 = 0;
          if (iVar21 != 0) {
            *(undefined4 *)(iVar21 + 0x24) = *(undefined4 *)(iVar10 + 0x7c);
            iVar10 = *(int *)(*(int *)puVar25 + 0x50);
            iVar22 = *(int *)(iVar10 + 0x48);
          }
          pUVar27 = __this_10;
          if (iVar21 == 0 || iVar22 == 0) break;
          uVar8 = *(undefined4 *)(iVar22 + 8);
          uVar11 = *(undefined4 *)(iVar22 + 0xc);
          *(undefined4 *)(iVar10 + 8) = uVar8;
          *(undefined4 *)(iVar10 + 0xc) = uVar11;
          iVar22 = *(int *)puVar25;
          if (bVar29 == true) {
            if (((*(ushort *)(iVar22 + 0xac) & 0x100) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar22 = *(int *)puVar25;
              uVar8 = extraout_r2_18;
              uVar11 = extraout_r3_27;
            }
            iVar10 = *(int *)(*(int *)(iVar22 + 0x50) + 0x48);
            if (iVar10 == 0) break;
            *(undefined4 *)(iVar10 + 0x20) = *(undefined4 *)(*(int *)(iVar22 + 0x50) + 0x40);
          }
          else {
            if (((*(ushort *)(iVar22 + 0xac) & 0x100) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar22 = *(int *)puVar25;
            }
            iVar22 = *(int *)(*(int *)(iVar22 + 0x50) + 0x48);
            if (iVar22 == 0) break;
            bVar5 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)(iVar22 + 0x28),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            uVar8 = extraout_r2_19;
            uVar11 = extraout_r3_28;
            if (bVar5) {
              iVar22 = *(int *)puVar25;
              if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar22 = *(int *)puVar25;
                uVar8 = extraout_r2_20;
                uVar11 = extraout_r3_29;
              }
              iVar10 = *(int *)(*(int *)(iVar22 + 0x50) + 0x48);
              if (iVar10 == 0) break;
              *(undefined4 *)(*(int *)(iVar22 + 0x50) + 0x40) = *(undefined4 *)(iVar10 + 0x20);
            }
          }
          __this_09.m_PositionDelta.x = (float)in_stack_fffffe2c;
          __this_09.m_RawPosition.y = (float)in_stack_fffffe28;
          __this_09.m_PositionDelta.y = (float)in_stack_fffffe30;
          __this_09.m_TimeDelta = (float)in_stack_fffffe34;
          __this_09.m_TapCount = (int)pUVar13;
          __this_09.m_Phase = (int)pfVar35;
          __this_09.m_Position.x = 0.0;
          __this_09.m_FingerId = (int)&lStack_164;
          __this_09.m_RawPosition.x = (float)uVar11;
          __this_09.m_Position.y = (float)uVar8;
          iVar22 = UnityEngine.Touch::get_tapCount(__this_09,pvVar26);
          pvVar18 = extraout_r3_30;
          if (1 < iVar22) {
            iVar22 = *(int *)puVar25;
            if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar22 = *(int *)puVar25;
            }
            iVar22 = *(int *)(*(int *)(iVar22 + 0x50) + 0x48);
            UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
            pUVar17 = __this_10;
            pUVar27 = (UICamera *)0x0;
            if (iVar22 == 0) break;
            *(undefined4 *)(iVar22 + 0x30) = extraout_r0_05;
            pvVar18 = extraout_r3_31;
          }
          in_stack_fffffe40 = pvVar26;
          ProcessTouch(__this_10,bVar29,SUB41(pvVar26,0),pvVar18);
          if (pvVar26 == (void *)0x1) {
            iVar22 = *(int *)puVar25;
            pvVar26 = extraout_r2_21;
            if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar22 = *(int *)puVar25;
              pvVar26 = extraout_r2_22;
            }
            RemoveTouch(*(void **)(iVar22 + 0x50),*(int *)((int)*(void **)(iVar22 + 0x50) + 0x44),
                        pvVar26);
          }
          iVar22 = *(int *)puVar25;
          if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar22 = *(int *)puVar25;
          }
          iVar7 = iVar7 + 1;
          *(undefined4 *)(*(int *)(iVar22 + 0x50) + 0x48) = 0;
          if (__this_10->allowMultiTouch == false) {
            return;
          }
        }
        uVar34 = func_0x00e899f0();
        iVar22 = (int)uVar34;
        uStack_1dc = 0x4d273;
        puStack_1ec = puVar25;
        iStack_1f0 = iVar7;
        pUStack_1e8 = pUVar17;
        pUStack_1e4 = pUVar27;
        ppppppiStack_1e0 = (int ******)&ppppppiStack_124;
        if (cRam0141c208 == '\0') {
          uVar8 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar8;
          uVar8 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
          uVar8 = func_0x00e8f1d0(0xa5);
          *(undefined4 *)PTR_DAT_0127cd54 = uVar8;
          cRam0141c208 = '\x01';
        }
        *(undefined4 *)(iVar22 + 100) = 0;
        pUVar16 = *(UnityEngine_GameObject **)(iVar22 + 0x58);
        auStack_1f4[0] = (undefined1)((ulonglong)uVar34 >> 0x20);
        pvVar26 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_1f4);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        Notify(PTR_DAT_0127cd54,pUVar16,*(System_String **)PTR_DAT_0127cd54,pvVar26,
               in_stack_fffffe08);
        if ((int)((ulonglong)uVar34 >> 0x20) == 0) {
          *(undefined4 *)(iVar22 + 0x58) = 0;
        }
        return;
      }
    }
  }
  return;
}



// void UICamera__Awake (UICamera_o* __this, const MethodInfo* method);
// RVA 0x47b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::Awake(UICamera *__this,void *method)

{
  ushort uVar1;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Touch __this_02;
  UnityEngine_Touch __this_03;
  UnityEngine_Touch __this_04;
  UnityEngine_Touch __this_05;
  UnityEngine_Touch __this_06;
  UnityEngine_Touch __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_Touch __this_09;
  UnityEngine_Vector2 lhs;
  UnityEngine_Vector3 inPos;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 rhs;
  UnityEngine_Vector2 b_00;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 UVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  undefined4 uVar7;
  UnityEngine_Camera *pUVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  UnityEngine_LayerMask UVar12;
  UICamera *pUVar13;
  undefined4 uVar14;
  void *pvVar15;
  UnityEngine_Collider *pUVar16;
  UnityEngine_GameObject *pUVar17;
  UICamera *pUVar18;
  void *pvVar19;
  System_String *pSVar20;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UICamera *__this_10;
  UICamera_MouseOrTouch *pUVar21;
  int extraout_r0_04;
  undefined4 extraout_r0_05;
  int extraout_r1;
  int extraout_r1_00;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r1_01;
  void *extraout_r1_02;
  UICamera_OnCustomInput *__this_11;
  void *method_03;
  void *extraout_r1_03;
  void *extraout_r1_04;
  int iVar22;
  int extraout_r2;
  int extraout_r2_00;
  int iVar23;
  uint uVar24;
  uint extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  uint extraout_r2_09;
  void *method_05;
  void *method_06;
  void *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined4 extraout_r2_14;
  undefined4 extraout_r2_15;
  undefined4 extraout_r2_16;
  uint extraout_r2_17;
  undefined4 extraout_r2_18;
  undefined4 extraout_r2_19;
  undefined4 extraout_r2_20;
  void *extraout_r2_21;
  void *extraout_r2_22;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  undefined *puVar25;
  undefined *extraout_r3_08;
  undefined *extraout_r3_09;
  undefined *extraout_r3_10;
  void *extraout_r3_11;
  void *extraout_r3_12;
  void *extraout_r3_13;
  undefined4 extraout_r3_14;
  undefined4 extraout_r3_15;
  undefined4 extraout_r3_16;
  undefined4 extraout_r3_17;
  uint extraout_r3_18;
  uint extraout_r3_19;
  uint extraout_r3_20;
  uint extraout_r3_21;
  uint extraout_r3_22;
  uint extraout_r3_23;
  uint extraout_r3_24;
  undefined4 extraout_r3_25;
  undefined4 extraout_r3_26;
  undefined4 extraout_r3_27;
  undefined4 extraout_r3_28;
  undefined4 extraout_r3_29;
  void *extraout_r3_30;
  void *extraout_r3_31;
  undefined *puVar26;
  UnityEngine_Object *x;
  void *unaff_r5;
  UnityEngine_Object *pUVar27;
  UICamera *unaff_r6;
  UICamera *pUVar28;
  void **unaff_r11;
  bool bVar29;
  float extraout_s0;
  float fVar30;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar31;
  float fVar32;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  float fVar33;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float fVar34;
  float extraout_s3_04;
  void *in_stack_fffffe20;
  undefined1 auStack_1dc [4];
  int iStack_1d8;
  undefined *puStack_1d4;
  UICamera *pUStack_1d0;
  UICamera *pUStack_1cc;
  undefined4 ******ppppppuStack_1c8;
  undefined4 uStack_1c4;
  void *in_stack_fffffe40;
  undefined4 in_stack_fffffe44;
  undefined4 in_stack_fffffe48;
  undefined4 in_stack_fffffe4c;
  float *pfVar35;
  void *in_stack_fffffe58;
  int *piVar36;
  UnityEngine_RaycastHit *pUStack_1a0;
  void *pvStack_19c;
  int iStack_194;
  void *pvStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined1 auStack_184 [8];
  undefined4 uStack_17c;
  undefined4 uStack_178;
  UnityEngine_Touch UStack_174;
  longlong lStack_14c;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  uint uStack_138;
  float fStack_134;
  float fStack_130;
  undefined8 uStack_12c;
  UICamera *pUStack_124;
  undefined *puStack_120;
  void **ppvStack_11c;
  UnityEngine_Object *pUStack_118;
  UICamera *pUStack_114;
  UICamera *pUStack_110;
  undefined4 *****pppppuStack_10c;
  undefined4 uStack_108;
  undefined4 in_stack_ffffff08;
  UnityEngine_RaycastHit *in_stack_ffffff14;
  void *in_stack_ffffff18;
  undefined1 auStack_e2 [2];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  UICamera *pUStack_c4;
  undefined *puStack_c0;
  undefined4 ****ppppuStack_ac;
  undefined4 uStack_a8;
  void *in_stack_ffffff5c;
  undefined1 auStack_a0 [4];
  undefined4 ***pppuStack_80;
  undefined4 uStack_7c;
  undefined4 in_stack_ffffff8c;
  UnityEngine_RaycastHit *in_stack_ffffff90;
  void *in_stack_ffffff94;
  undefined4 in_stack_ffffff98;
  undefined4 **ppuStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined *puStack_48;
  void *pvStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 auStack_2c [3];
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  puVar26 = (undefined *)0x141c1e8;
  if (cRam0141c1e8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar7;
    uVar7 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar7;
    uVar7 = func_0x00e8e7f8(0xa8);
    *(undefined4 *)PTR_DAT_0127ca58 = uVar7;
    uVar7 = func_0x00e8e864(0xda);
    *(undefined4 *)PTR_DAT_0127ccd0 = uVar7;
    uVar7 = func_0x00e8e864(0x800000db);
    *(undefined4 *)PTR_DAT_0127ca50 = uVar7;
    uVar7 = func_0x00e8e864(0x800000dc);
    method = PTR_DAT_0127cb84;
    *(undefined4 *)PTR_DAT_0127cb84 = uVar7;
    cRam0141c1e8 = '\x01';
  }
  pUVar8 = get_cachedCamera(__this,method);
  if (pUVar8 != (UnityEngine_Camera *)0x0) {
    UnityEngine.Camera::set_eventMask(pUVar8,0,(void *)0x0);
    iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if ((iVar9 == 0xb) ||
       (iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar9 == 8)) {
      __this->useMouse = false;
      __this->useTouch = true;
      iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if (iVar9 == 8) {
        __this->useKeyboard = false;
        __this->useController = false;
      }
    }
    else {
      iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if ((iVar9 == 9) ||
         (iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar9 == 10)) {
        __this->useMouse = false;
        __this->useTouch = false;
        __this->useKeyboard = false;
        __this->useController = true;
      }
      else {
        iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
        if ((iVar9 == 7) ||
           (iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar9 == 0)) {
          __this->mIsEditor = true;
        }
      }
    }
    puVar26 = PTR_DAT_0127c7fc;
    iVar9 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 100);
    unaff_r5 = (void *)0x0;
    if (iVar9 != 0) {
      if (*(int *)(iVar9 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar9 + 0x10);
      unaff_r5 = (void *)0x0;
      if (iVar9 != 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        UVar3 = UnityEngine.Input::get_mousePosition(auStack_2c,(void *)0x0);
        *(undefined4 *)(iVar9 + 8) = auStack_2c[0];
        iVar9 = *(int *)(*(int *)(*(int *)puVar26 + 0x50) + 100);
        unaff_r5 = (void *)0x0;
        if (iVar9 != 0) {
          if (*(int *)(iVar9 + 0xc) == 0) {
            func_0x00e89b48(UVar3.x,UVar3.y,UVar3.z);
            func_0x00e89944();
          }
          iVar9 = *(int *)(iVar9 + 0x10);
          unaff_r5 = (void *)0x0;
          if (iVar9 != 0) {
            UVar3 = UnityEngine.Input::get_mousePosition(auStack_38,(void *)0x0);
            *(undefined4 *)(iVar9 + 0xc) = uStack_34;
            unaff_r5 = *(void **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
            if (unaff_r5 != (void *)0x0) {
              iVar9 = extraout_r1;
              iVar23 = extraout_r2;
              uVar7 = extraout_r3;
              if (*(int *)((int)unaff_r5 + 0xc) == 0) {
                func_0x00e89b48(UVar3.x,UVar3.y,UVar3.z);
                func_0x00e89944();
                iVar9 = extraout_r1_00;
                iVar23 = extraout_r2_00;
                uVar7 = extraout_r3_00;
              }
              iVar10 = *(int *)((int)unaff_r5 + 0x10);
              bVar29 = iVar10 != 0;
              uVar11 = 0;
              if (bVar29) {
                iVar9 = *(int *)(*(int *)puVar26 + 0x50);
                uVar7 = *(undefined4 *)(iVar10 + 0xc);
                uVar11 = *(undefined4 *)(iVar10 + 8);
              }
              if (bVar29) {
                *(undefined4 *)(iVar9 + 8) = uVar11;
                *(undefined4 *)(iVar9 + 0xc) = uVar7;
                iVar23 = *(int *)(*(int *)(*(int *)puVar26 + 0x50) + 0x58);
              }
              if (bVar29 && iVar23 != 0) {
                func_0x00e97d5c(&uStack_20,0x16);
                (*(code *)*puStack_1c)(uStack_20,__this);
                iVar9 = *(int *)puVar26;
                puVar26 = *(undefined **)PTR_DAT_0127ccd0;
                unaff_r5 = *(void **)(*(int *)(iVar9 + 0x50) + 0x58);
                unaff_r6 = (UICamera *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca58);
                System.Comparison<Graphic>::_ctor
                          (unaff_r6,(void *)0x0,puVar26,*(void **)PTR_DAT_0127ca50);
                if (unaff_r5 != (void *)0x0) {
                  System.Collections.Generic.List<Graphic>::Sort
                            (unaff_r5,unaff_r6,*(void **)PTR_DAT_0127cb84);
                  iVar9 = UnityEngine.LayerMask::op_Implicit
                                    ((void *)0x0,
                                     (UnityEngine_LayerMask)(__this->eventReceiverMask).m_Mask,
                                     (void *)0x0);
                  if (iVar9 != -1) {
                    return;
                  }
                  pUVar8 = get_cachedCamera(__this,method_00);
                  if (pUVar8 != (UnityEngine_Camera *)0x0) {
                    iVar9 = UnityEngine.Camera::get_cullingMask(pUVar8,(void *)0x0);
                    UVar12 = UnityEngine.LayerMask::op_Implicit((void *)0x0,iVar9,(void *)0x0);
                    (__this->eventReceiverMask).m_Mask = UVar12.m_Mask;
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar7 = func_0x00e899f0();
  uStack_3c = 0x4be33;
  puStack_48 = puVar26;
  pvStack_44 = unaff_r5;
  puStack_40 = auStack_2c + 9;
  if (cRam0141c1ec == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar9 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar9;
    cRam0141c1ec = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar9 + 0x50) + 0x58) != 0) {
    func_0x00e97d5c(&uStack_50,0x1a);
    (*(code *)*puStack_4c)(uStack_50,uVar7);
    return;
  }
  pUVar13 = (UICamera *)func_0x00e899f0();
  uStack_54 = 0x4beb5;
  uVar11 = 0x141c1ec;
  pUVar18 = unaff_r6;
  ppuStack_58 = &puStack_40;
  if (cRam0141c1f0 == '\0') {
    uVar14 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar14;
    uVar14 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar14;
    cRam0141c1f0 = '\x01';
  }
  if (pUVar13->useMouse == false) {
    return;
  }
  bVar29 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar29) {
    return;
  }
  bVar29 = get_handlesEvents(pUVar13,method_01);
  if (!bVar29) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  UVar3 = UnityEngine.Input::get_mousePosition(auStack_a0 + 0x30,(void *)0x0);
  puVar26 = PTR_DAT_0127c7fc;
  fVar30 = UVar3.x;
  fVar32 = UVar3.y;
  fVar33 = UVar3.z;
  iVar9 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar26;
    fVar30 = extraout_s0;
    fVar32 = extraout_s1;
    fVar33 = extraout_s2;
  }
  pvVar15 = (void *)(*(int *)(iVar9 + 0x50) + 0x10);
  UVar3.y = fVar32;
  UVar3.x = fVar30;
  UVar3.z = fVar33;
  bVar29 = Raycast(pvVar15,UVar3,in_stack_ffffff90,in_stack_ffffff94);
  iVar9 = *(int *)puVar26;
  uVar1 = *(ushort *)(iVar9 + 0xac);
  uVar24 = uVar1 & 0x100;
  if (bVar29) {
    uVar14 = extraout_r3_01;
    if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
      uVar24 = extraout_r2_01;
      uVar14 = extraout_r3_02;
    }
    __this_00.m_Normal.z = (float)in_stack_ffffff8c;
    __this_00.m_Normal.y = (float)pvVar15;
    __this_00.m_FaceID = (int)in_stack_ffffff90;
    __this_00.m_Distance = (float)in_stack_ffffff94;
    __this_00.m_UV.x = (float)in_stack_ffffff98;
    __this_00.m_UV.y = (float)uVar7;
    __this_00.m_Collider = (UnityEngine_Collider *)uVar11;
    __this_00.m_Point.y = 0.0;
    __this_00.m_Point.x = (float)(*(int *)(iVar9 + 0x50) + 0x10);
    __this_00.m_Normal.x = (float)uVar14;
    __this_00.m_Point.z = (float)uVar24;
    pUVar16 = UnityEngine.RaycastHit::get_collider(__this_00,pUVar18);
    if (pUVar16 != (UnityEngine_Collider *)0x0) {
      pUVar17 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar16,(void *)0x0);
      iVar9 = *(int *)puVar26;
      goto LAB_0004bfc6;
    }
  }
  else {
    if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    pUVar17 = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x54);
LAB_0004bfc6:
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x7c) = pUVar17;
    pvVar15 = (void *)0x0;
    bVar29 = UnityEngine.Object::op_Equality
                       ((void *)0x0,
                        *(UnityEngine_Object **)(*(int *)(*(int *)puVar26 + 0x50) + 0x7c),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar29) {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      pvVar15 = (void *)0x0;
      *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x50);
    }
    while( true ) {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      unaff_r6 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
      if (unaff_r6 == (UICamera *)0x0) break;
      if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr <= pvVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = (int)pvVar15 * 4;
      if (*(int *)(&unaff_r6->debug + iVar9) == 0) break;
      pvVar15 = (void *)((int)pvVar15 + 1);
      *(undefined4 *)(*(int *)(&unaff_r6->debug + iVar9) + 0x24) =
           *(undefined4 *)(*(int *)(*(int *)puVar26 + 0x50) + 0x7c);
      if (2 < (int)pvVar15) {
        return;
      }
    }
  }
  pUVar18 = (UICamera *)func_0x00e899f0();
  uStack_7c = 0x4c05b;
  pppuStack_80 = &ppuStack_58;
  if (cRam0141c1f4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar7;
    uVar7 = func_0x00e8e7f8(0x3b);
    unaff_r6 = (UICamera *)0x1;
    *(undefined4 *)PTR_DAT_0127c758 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar7;
    uVar7 = func_0x00e8f1d0(0xa3);
    *(undefined4 *)PTR_DAT_0127cd4c = uVar7;
    uVar7 = func_0x00e8f1d0(0x77);
    *(undefined4 *)PTR_DAT_0127c8dc = uVar7;
    uVar7 = func_0x00e8f1d0(0x79);
    cRam0141c1f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e4 = uVar7;
  }
  bVar29 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar29) {
    return;
  }
  bVar29 = get_handlesEvents(pUVar18,method_02);
  puVar26 = PTR_DAT_0127c7fc;
  if (!bVar29) {
    return;
  }
  iVar9 = *(int *)PTR_DAT_0127c7fc;
  pvVar15 = (void *)(uint)*(byte *)(iVar9 + 0xad);
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
     (pvVar15 = *(void **)(iVar9 + 0x60), pvVar15 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar26;
    pvVar15 = extraout_r1_01;
  }
  *(UICamera **)(*(int *)(iVar9 + 0x50) + 0x3c) = pUVar18;
  if (pUVar18->useMouse == false) {
    if (pUVar18->useTouch != false) {
      if (pUVar18->mIsEditor != false) goto LAB_0004c160;
      goto LAB_0004c16a;
    }
  }
  else {
LAB_0004c160:
    ProcessMouse(pUVar18,pvVar15);
    pvVar15 = extraout_r1_02;
    if (pUVar18->useTouch != false) {
LAB_0004c16a:
      ProcessTouches(pUVar18,pvVar15);
    }
  }
  iVar9 = *(int *)puVar26;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar26;
  }
  __this_11 = (UICamera_OnCustomInput *)**(int **)(iVar9 + 0x50);
  if (__this_11 == (UICamera_OnCustomInput *)0x0) {
LAB_0004c1b8:
    if (pUVar18->useMouse != false) {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      bVar29 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x60),
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar29) {
        iVar9 = pUVar18->cancelKey0;
        if (iVar9 == 0) {
LAB_0004c21c:
          iVar9 = pUVar18->cancelKey1;
          if (iVar9 != 0) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar29 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar9,(void *)0x0);
            pvVar15 = extraout_r2_03;
            if (bVar29) goto LAB_0004c250;
          }
        }
        else {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar29 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar9,(void *)0x0);
          pvVar15 = extraout_r2_02;
          if (!bVar29) goto LAB_0004c21c;
LAB_0004c250:
          pvVar19 = *(void **)puVar26;
          if (((*(byte *)((int)pvVar19 + 0xad) & 1) != 0) && (*(int *)((int)pvVar19 + 0x60) == 0)) {
            pvVar19 = (void *)func_0x00e97f1c();
            pvVar15 = extraout_r2_04;
          }
          set_selectedObject(pvVar19,(UnityEngine_GameObject *)0x0,pvVar15);
        }
      }
    }
    iVar9 = *(int *)puVar26;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    bVar29 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x60),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    unaff_r6 = (UICamera *)PTR_DAT_0127c758;
    if (bVar29) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar20 = UnityEngine.Input::get_inputString((void *)0x0,(void *)0x0);
      if (pUVar18->useKeyboard != false) {
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar29 = UnityEngine.Input::GetKeyDown((void *)0x0,0x7f,(void *)0x0);
        if (bVar29) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar20 = System.String::Concat
                              ((void *)0x0,pSVar20,*(System_String **)PTR_DAT_0127cd4c,(void *)0x0);
        }
      }
      if (pSVar20 == (System_String *)0x0) goto LAB_0004c592;
      iVar9 = System.String::get_Length(pSVar20,(void *)0x0);
      if (0 < iVar9) {
        if ((pUVar18->stickyTooltip == false) &&
           (bVar29 = UnityEngine.Object::op_Inequality
                               ((void *)0x0,(UnityEngine_Object *)pUVar18->mTooltip,
                                (UnityEngine_Object *)0x0,(void *)0x0), bVar29)) {
          ShowTooltip(pUVar18,false,method_04);
        }
        iVar9 = *(int *)puVar26;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar26;
        }
        Notify(*(void **)(iVar9 + 0x50),
               *(UnityEngine_GameObject **)((int)*(void **)(iVar9 + 0x50) + 0x60),
               *(System_String **)PTR_DAT_0127c8dc,pSVar20,in_stack_ffffff5c);
      }
    }
    else {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      *(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x4c) = 0;
    }
    iVar9 = *(int *)puVar26;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    bVar29 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x60),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar29) {
      ProcessOthers(pUVar18,method_03);
    }
    if (pUVar18->useMouse != false) {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      bVar29 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68),
                          (UnityEngine_Object *)0x0,(void *)0x0);
      puVar25 = PTR_DAT_0127c758;
      if (bVar29) {
        pSVar20 = pUVar18->scrollAxisName;
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        fVar30 = UnityEngine.Input::GetAxis((void *)0x0,pSVar20,(void *)0x0);
        if (extraout_r0 != 0.0) {
          iVar9 = *(int *)puVar26;
          uVar31 = CONCAT44(extraout_s1_00,fVar30);
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
             (uVar31 = CONCAT44(extraout_s1_00,fVar30), *(int *)(iVar9 + 0x60) == 0)) {
            uVar31 = func_0x00e97f1c();
            iVar9 = *(int *)puVar26;
          }
          pUVar17 = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x68);
          pvVar15 = (void *)func_0x00e91990((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),
                                            *(undefined4 *)PTR_DAT_0127c378,auStack_a0);
          Notify(pvVar15,pUVar17,*(System_String **)PTR_DAT_0127c8e4,pvVar15,in_stack_ffffff5c);
        }
        iVar9 = *(int *)puVar26;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar26;
        }
        if ((*(char *)(*(int *)(iVar9 + 0x50) + 4) != '\0') &&
           (fVar30 = pUVar18->mTooltipTime, fVar30 != 0.0)) {
          UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
          pvVar15 = extraout_r2_05;
          if (extraout_r0_00 <= fVar30) {
            iVar9 = *(int *)puVar25;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
            }
            bVar29 = UnityEngine.Input::GetKey((void *)0x0,0x130,(void *)0x0);
            pvVar15 = extraout_r2_06;
            if (!bVar29) {
              iVar9 = *(int *)puVar25;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar29 = UnityEngine.Input::GetKey((void *)0x0,0x12f,(void *)0x0);
              pvVar15 = extraout_r2_07;
              if (!bVar29) goto LAB_0004c566;
            }
          }
          iVar9 = *(int *)puVar26;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar26;
            pvVar15 = extraout_r2_08;
          }
          pUVar18->mTooltip = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x68);
          ShowTooltip(pUVar18,true,pvVar15);
        }
      }
    }
LAB_0004c566:
    iVar9 = *(int *)puVar26;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x3c) = 0;
    return;
  }
  if ((*(byte *)(iVar9 + 0xad) & 1) == 0) {
LAB_0004c1b0:
    UICamera.OnCustomInput::Invoke(__this_11,(void *)0x0);
    goto LAB_0004c1b8;
  }
  if (*(int *)(iVar9 + 0x60) == 0) {
    func_0x00e97f1c();
    __this_11 = (UICamera_OnCustomInput *)**(int **)(*(int *)puVar26 + 0x50);
  }
  if (__this_11 != (UICamera_OnCustomInput *)0x0) goto LAB_0004c1b0;
LAB_0004c592:
  pUVar18 = (UICamera *)func_0x00e899f0();
  uStack_a8 = 0x4c597;
  puStack_c0 = puVar26;
  pUStack_c4 = __this;
  ppppuStack_ac = &pppuStack_80;
  if (cRam0141c1f8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar7;
    uVar7 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar7;
    cRam0141c1f8 = '\x01';
  }
  iVar9 = 0;
  if ((pUVar18->useMouse == false) ||
     (UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0), 0.9 <= extraout_r0_01)) {
    do {
      puVar26 = PTR_DAT_0127c758;
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar29 = UnityEngine.Input::GetMouseButton((void *)0x0,iVar9,(void *)0x0);
      if (bVar29) goto LAB_0004c65c;
      if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar26 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      bVar29 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,iVar9,(void *)0x0);
      if (bVar29) goto LAB_0004c65c;
      iVar9 = iVar9 + 1;
    } while (iVar9 < 3);
    x = (UnityEngine_Object *)0x0;
  }
  else {
LAB_0004c65c:
    x = (UnityEngine_Object *)0x1;
  }
  puVar26 = PTR_DAT_0127c7fc;
  iVar9 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar26;
  }
  pUVar13 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
  if (pUVar13 == (UICamera *)0x0) goto LAB_0004cde8;
  if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piVar36 = (int *)PTR_DAT_0127c758;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r11 = (void **)0x0;
  UVar3 = UnityEngine.Input::get_mousePosition(auStack_d0,(void *)0x0);
  UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_d8,UVar3,(void *)0x0);
  fVar30 = UVar2.x;
  fVar32 = UVar2.y;
  iVar9 = *(int *)&pUVar13->debug;
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 8) = uStack_d8;
    *(undefined4 *)(iVar9 + 0xc) = uStack_d4;
    pUVar13 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
  }
  if (iVar9 == 0 || pUVar13 == (UICamera *)0x0) goto LAB_0004cde8;
  unaff_r6 = pUVar13;
  fVar33 = extraout_s2_00;
  fVar34 = extraout_s3;
  if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
    fVar30 = extraout_s0_00;
    fVar32 = extraout_s1_01;
    fVar33 = extraout_s2_01;
    fVar34 = extraout_s3_00;
    if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
  }
  if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar30 = extraout_s0_01;
    fVar32 = extraout_s1_02;
    fVar33 = extraout_s2_02;
    fVar34 = extraout_s3_01;
  }
  iVar9._0_1_ = unaff_r6->debug;
  iVar9._1_1_ = unaff_r6->useMouse;
  iVar9._2_1_ = unaff_r6->useTouch;
  iVar9._3_1_ = unaff_r6->allowMultiTouch;
  if (iVar9 == 0) goto LAB_0004cde8;
  unaff_r6 = (UICamera *)0x0;
  uVar7 = 0;
  UVar2.y = fVar32;
  UVar2.x = fVar30;
  b.y = fVar34;
  b.x = fVar33;
  UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_e0,UVar2,b,(void *)0x0);
  fVar30 = UVar2.x;
  fVar32 = UVar2.y;
  iVar9 = *(int *)&pUVar13->debug;
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 0x10) = uStack_e0;
    *(undefined4 *)(iVar9 + 0x14) = uStack_dc;
    pUVar13 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
  }
  if (iVar9 == 0 || pUVar13 == (UICamera *)0x0) goto LAB_0004cde8;
  fVar33 = extraout_s2_03;
  fVar34 = extraout_s3_02;
  if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar30 = extraout_s0_02;
    fVar32 = extraout_s1_03;
    fVar33 = extraout_s2_04;
    fVar34 = extraout_s3_03;
  }
  if (*(int *)&pUVar13->debug == 0) goto LAB_0004cde8;
  uVar11 = 0;
  lhs.y = fVar32;
  lhs.x = fVar30;
  rhs.y = fVar34;
  rhs.x = fVar33;
  pUVar28 = pUVar18;
  bVar29 = UnityEngine.Vector2::op_Inequality
                     ((void *)0x0,lhs,rhs,*(void **)(*(int *)&pUVar13->debug + 8));
  pUVar18 = (UICamera *)(uint)bVar29;
  pUVar13 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
  if (pUVar13 == (UICamera *)0x0) goto LAB_0004cde8;
  if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar9 = *(int *)&pUVar13->debug;
  if (iVar9 == 0) goto LAB_0004cde8;
  iVar23 = *(int *)(*(int *)puVar26 + 0x50);
  uVar14 = *(undefined4 *)(iVar9 + 0xc);
  *(undefined4 *)(iVar23 + 8) = *(undefined4 *)(iVar9 + 8);
  *(undefined4 *)(iVar23 + 0xc) = uVar14;
  if (x == (UnityEngine_Object *)0x1) {
    if (((*(byte *)(*piVar36 + 0xad) & 1) != 0) && (*(int *)(*piVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UVar3 = UnityEngine.Input::get_mousePosition(auStack_e2 + -10,(void *)0x0);
    fVar30 = UVar3.x;
    fVar32 = UVar3.y;
    fVar33 = UVar3.z;
    iVar9 = *(int *)puVar26;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
      fVar30 = extraout_s0_03;
      fVar32 = extraout_s1_04;
      fVar33 = extraout_s2_05;
    }
    pvVar15 = (void *)(*(int *)(iVar9 + 0x50) + 0x10);
    inPos.y = fVar32;
    inPos.x = fVar30;
    inPos.z = fVar33;
    bVar29 = Raycast(pvVar15,inPos,in_stack_ffffff14,in_stack_ffffff18);
    iVar9 = *(int *)puVar26;
    uVar1 = *(ushort *)(iVar9 + 0xac);
    uVar24 = uVar1 & 0x100;
    if (bVar29) {
      uVar14 = extraout_r3_03;
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
        uVar24 = extraout_r2_09;
        uVar14 = extraout_r3_04;
      }
      __this_01.m_Normal.z = (float)uVar11;
      __this_01.m_Normal.y = (float)pvVar15;
      __this_01.m_FaceID = uVar7;
      __this_01.m_Distance = (float)in_stack_ffffff08;
      __this_01.m_UV.x = (float)pUVar28;
      __this_01.m_UV.y = (float)piVar36;
      __this_01.m_Collider = (UnityEngine_Collider *)in_stack_ffffff14;
      __this_01.m_Point.y = 0.0;
      __this_01.m_Point.x = (float)(*(int *)(iVar9 + 0x50) + 0x10);
      __this_01.m_Normal.x = (float)uVar14;
      __this_01.m_Point.z = (float)uVar24;
      pUVar16 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_ffffff18);
      if (pUVar16 == (UnityEngine_Collider *)0x0) goto LAB_0004cde8;
      pUVar17 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar16,(void *)0x0);
      iVar9 = *(int *)puVar26;
    }
    else {
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      pUVar17 = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x54);
    }
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x7c) = pUVar17;
    bVar29 = UnityEngine.Object::op_Equality
                       ((void *)0x0,
                        *(UnityEngine_Object **)(*(int *)(*(int *)puVar26 + 0x50) + 0x7c),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar29) {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x50);
    }
    iVar9 = *(int *)puVar26;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 100);
    if (x == (UnityEngine_Object *)0x0) goto LAB_0004cde8;
    if ((x->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (x[1].klass == (void *)0x0) goto LAB_0004cde8;
    *(undefined4 *)((int)x[1].klass + 0x24) =
         *(undefined4 *)(*(int *)(*(int *)puVar26 + 0x50) + 0x7c);
  }
  x = (UnityEngine_Object *)0x5;
  do {
    iVar9 = *(int *)puVar26;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    unaff_r6 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
    if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r11 = &x[-1].m_UnityRuntimeReferenceData.cachedPtr;
    pUVar13 = unaff_r6;
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar13 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
      if (pUVar13 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = *(int *)&pUVar13->debug;
    if (iVar9 == 0) goto LAB_0004cde8;
    pvVar15 = (&unaff_r6->klass)[(int)x];
    if (pvVar15 != (void *)0x0) {
      uVar7 = *(undefined4 *)(iVar9 + 0xc);
      *(undefined4 *)((int)pvVar15 + 8) = *(undefined4 *)(iVar9 + 8);
      *(undefined4 *)((int)pvVar15 + 0xc) = uVar7;
      pUVar13 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
    }
    if (pvVar15 == (void *)0x0 || pUVar13 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r6 = pUVar13;
    if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
      if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = *(int *)&unaff_r6->debug;
    if (iVar9 == 0) goto LAB_0004cde8;
    pvVar15 = (&pUVar13->klass)[(int)x];
    if (pvVar15 != (void *)0x0) {
      uVar7 = *(undefined4 *)(iVar9 + 0x14);
      *(undefined4 *)((int)pvVar15 + 0x10) = *(undefined4 *)(iVar9 + 0x10);
      *(undefined4 *)((int)pvVar15 + 0x14) = uVar7;
      pUVar13 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
    }
    if (pvVar15 == (void *)0x0 || pUVar13 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r6 = pUVar13;
    if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 100);
      pvVar15 = extraout_r1_03;
      if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar15 = extraout_r1_04;
    }
    iVar9 = *(int *)&unaff_r6->debug;
    if (iVar9 != 0) {
      pvVar15 = (&pUVar13->klass)[(int)x];
    }
    if (iVar9 == 0 || pvVar15 == (void *)0x0) goto LAB_0004cde8;
    *(undefined4 *)((int)pvVar15 + 0x24) = *(undefined4 *)(iVar9 + 0x24);
    pUVar27 = x + -1;
    x = (UnityEngine_Object *)((int)&x->klass + 1);
  } while ((int)((int)&(pUVar27->m_UnityRuntimeReferenceData).cachedPtr + 1) < 3);
  x = (UnityEngine_Object *)0x0;
  unaff_r6 = pUVar28;
  do {
    if (((*(byte *)(*piVar36 + 0xad) & 1) != 0) && (*(int *)(*piVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar29 = UnityEngine.Input::GetMouseButton((void *)0x0,(int)x,(void *)0x0);
    if (bVar29) {
      pUVar27 = (UnityEngine_Object *)0x1;
      unaff_r6->mTooltipTime = 0.0;
      goto LAB_0004cbd6;
    }
    x = (UnityEngine_Object *)((int)&x->klass + 1);
  } while ((int)x < 3);
  cVar4 = unaff_r6->useMouse;
  if (((bool)cVar4 != false) && (pUVar18 == (UICamera *)0x1)) {
    if (unaff_r6->stickyTooltip == false) {
LAB_0004cabc:
      if (unaff_r6->mTooltipTime == 0.0) {
        bVar29 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)unaff_r6->mTooltip,
                            (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar29) {
          ShowTooltip(unaff_r6,false,method_05);
        }
      }
      else {
        UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
        uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),
                                CONCAT44(extraout_s1_05,unaff_r6->tooltipDelay),2);
        unaff_r6->mTooltipTime = (float)uVar31;
      }
    }
    else {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      pUVar13 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
      if (pUVar13 == (UICamera *)0x0) goto LAB_0004cde8;
      x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68);
      if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)&pUVar13->debug == 0) goto LAB_0004cde8;
      bVar29 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,x,*(UnityEngine_Object **)(*(int *)&pUVar13->debug + 0x24),
                          (void *)0x0);
      if (bVar29) goto LAB_0004cabc;
    }
    cVar4 = unaff_r6->useMouse;
  }
  if (cVar4 != '\0') {
    iVar9 = *(int *)puVar26;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar26;
    }
    pUVar27 = (UnityEngine_Object *)0x0;
    bVar29 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar29) {
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      pUVar13 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
      if (pUVar13 == (UICamera *)0x0) goto LAB_0004cde8;
      x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68);
      if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)&pUVar13->debug == 0) goto LAB_0004cde8;
      pUVar27 = (UnityEngine_Object *)0x0;
      bVar29 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,x,*(UnityEngine_Object **)(*(int *)&pUVar13->debug + 0x24),
                          (void *)0x0);
      if (bVar29) {
        bVar29 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)unaff_r6->mTooltip,
                            (UnityEngine_Object *)0x0,(void *)0x0);
        pvVar15 = extraout_r3_05;
        if (bVar29) {
          ShowTooltip(unaff_r6,false,method_06);
          pvVar15 = extraout_r3_06;
        }
        iVar9 = *(int *)puVar26;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar26;
          pvVar15 = extraout_r3_07;
        }
        pUVar27 = (UnityEngine_Object *)0x0;
        Highlight(*(void **)(iVar9 + 0x50),
                  *(UnityEngine_GameObject **)((int)*(void **)(iVar9 + 0x50) + 0x68),false,pvVar15);
        *(undefined4 *)(*(int *)(*(int *)puVar26 + 0x50) + 0x68) = 0;
      }
    }
LAB_0004cbd6:
    if (unaff_r6->useMouse != false) {
      pUVar13 = (UICamera *)0x0;
      pUVar18 = (UICamera *)0xffffffff;
      x = pUVar27;
      do {
        pUVar27 = x;
        pUVar28 = unaff_r6;
        if (((*(byte *)(*piVar36 + 0xad) & 1) != 0) && (*(int *)(*piVar36 + 0x60) == 0)) {
          func_0x00e97f1c();
          pUVar27 = x;
          pUVar28 = unaff_r6;
        }
        bVar29 = UnityEngine.Input::GetMouseButtonDown((void *)0x0,(int)pUVar13,(void *)0x0);
        unaff_r6 = (UICamera *)(uint)bVar29;
        bVar5 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,(int)pUVar13,(void *)0x0);
        x = (UnityEngine_Object *)(uint)bVar5;
        iVar9 = *(int *)puVar26;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar26;
        }
        iVar9 = *(int *)(iVar9 + 0x50);
        unaff_r11 = *(void ***)(iVar9 + 100);
        if (unaff_r11 == (void **)0x0) goto LAB_0004cde8;
        if (unaff_r11[3] <= pUVar13) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar9 = *(int *)(*(int *)puVar26 + 0x50);
        }
        puVar25 = &UNK_0000ffff;
        *(void **)(iVar9 + 0x48) = unaff_r11[(int)&pUVar13->monitor];
        iVar9 = *(int *)puVar26;
        iVar23 = *(int *)(iVar9 + 0x50);
        *(UICamera **)(iVar23 + 0x44) = pUVar18;
        if (unaff_r6 == (UICamera *)0x1) {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)(*(int *)puVar26 + 0x50);
            puVar25 = extraout_r3_08;
          }
          if (*(int *)(iVar23 + 0x48) == 0) goto LAB_0004cde8;
          *(undefined4 *)(*(int *)(iVar23 + 0x48) + 0x20) = *(undefined4 *)(iVar23 + 0x40);
        }
        else {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)(*(int *)puVar26 + 0x50);
          }
          if (*(int *)(iVar23 + 0x48) == 0) goto LAB_0004cde8;
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar23 + 0x48) + 0x28),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          puVar25 = extraout_r3_09;
          if (bVar6) {
            iVar9 = *(int *)puVar26;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar26;
              puVar25 = extraout_r3_10;
            }
            iVar23 = *(int *)(*(int *)(iVar9 + 0x50) + 0x48);
            if (iVar23 == 0) goto LAB_0004cde8;
            *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x40) = *(undefined4 *)(iVar23 + 0x20);
          }
        }
        unaff_r6 = pUVar28;
        x = pUVar27;
        ProcessTouch(unaff_r6,bVar29,bVar5,puVar25);
        pUVar13 = (UICamera *)((int)&pUVar13->klass + 1);
        pUVar18 = (UICamera *)&pUVar18[-1].mIsEditor;
      } while ((int)pUVar13 < 3);
      iVar9 = *(int *)puVar26;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar26;
      }
      *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x48) = 0;
      if (unaff_r6->useMouse != false && x == (UnityEngine_Object *)0x0) {
        iVar9 = *(int *)puVar26;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar26;
        }
        pUVar13 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
        if (pUVar13 != (UICamera *)0x0) {
          x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68);
          if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)&pUVar13->debug != 0) {
            bVar29 = UnityEngine.Object::op_Inequality
                               ((void *)0x0,x,
                                *(UnityEngine_Object **)(*(int *)&pUVar13->debug + 0x24),(void *)0x0
                               );
            if (!bVar29) {
              return;
            }
            UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
            uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                    CONCAT44(extraout_s1_06,unaff_r6->tooltipDelay),2);
            unaff_r6->mTooltipTime = (float)uVar31;
            iVar9 = *(int *)puVar26;
            pvVar15 = extraout_r3_11;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c((float)uVar31,(int)((ulonglong)uVar31 >> 0x20));
              iVar9 = *(int *)puVar26;
              pvVar15 = extraout_r3_12;
            }
            x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 100);
            if (x != (UnityEngine_Object *)0x0) {
              if ((x->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar15 = extraout_r3_13;
              }
              if (x[1].klass != (void *)0x0) {
                *(undefined4 *)(*(int *)(*(int *)puVar26 + 0x50) + 0x68) =
                     *(undefined4 *)((int)x[1].klass + 0x24);
                Highlight(*(void **)(*(int *)puVar26 + 0x50),
                          *(UnityEngine_GameObject **)
                           ((int)*(void **)(*(int *)puVar26 + 0x50) + 0x68),true,pvVar15);
                return;
              }
            }
          }
        }
LAB_0004cde8:
        __this_10 = (UICamera *)func_0x00e899f0();
        uStack_108 = 0x4cded;
        puStack_120 = puVar26;
        pUVar28 = __this_10;
        pUStack_124 = pUVar18;
        ppvStack_11c = unaff_r11;
        pUStack_118 = x;
        pUStack_114 = pUVar13;
        pUStack_110 = unaff_r6;
        pppppuStack_10c = &ppppuStack_ac;
        if (cRam0141c1fc == '\0') {
          uVar7 = func_0x00e8e7f8(0x3b);
          *(undefined4 *)PTR_DAT_0127c758 = uVar7;
          uVar7 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar7;
          cRam0141c1fc = '\x01';
        }
        puVar26 = PTR_DAT_0127c7fc;
        uStack_138 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        fStack_134 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        fStack_130 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pfVar35 = &fStack_13c;
        iVar9 = 0;
        fStack_13c = 0.0;
        lStack_14c = (ulonglong)uStack_138 << 0x20;
        fStack_140 = fStack_130;
        fStack_144 = fStack_134;
        uStack_12c._0_4_ = 0;
        uStack_12c._4_4_ = 0;
        piVar36 = (int *)PTR_DAT_0127c758;
        while( true ) {
          if (((*(byte *)(*piVar36 + 0xad) & 1) != 0) && (*(int *)(*piVar36 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar23 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
          if (iVar23 <= iVar9) {
            return;
          }
          if (((*(byte *)(*piVar36 + 0xad) & 1) != 0) && (*(int *)(*piVar36 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::GetTouch(&UStack_174,(void *)0x0,iVar9,(void *)0x0);
          *pfVar35 = UStack_174.m_RawPosition.y;
          pfVar35[1] = UStack_174.m_PositionDelta.x;
          pfVar35[2] = UStack_174.m_PositionDelta.y;
          pfVar35[3] = UStack_174.m_TimeDelta;
          lStack_14c._0_4_ = UStack_174.m_FingerId;
          lStack_14c._4_4_ = UStack_174.m_Position.x;
          fStack_144 = UStack_174.m_Position.y;
          fStack_140 = UStack_174.m_RawPosition.x;
          uStack_12c._0_4_ = UStack_174.m_TapCount;
          uStack_12c._4_4_ = UStack_174.m_Phase;
          if (__this_10->allowMultiTouch == false) {
            pUVar18 = (UICamera *)0x1;
            pvVar15 = extraout_r2_10;
            __this_10 = pUVar28;
          }
          else {
            __this_02.m_PositionDelta.x = (float)in_stack_fffffe44;
            __this_02.m_RawPosition.y = (float)in_stack_fffffe40;
            __this_02.m_PositionDelta.y = (float)in_stack_fffffe48;
            __this_02.m_TimeDelta = (float)in_stack_fffffe4c;
            __this_02.m_TapCount = (int)pUVar28;
            __this_02.m_Phase = (int)pfVar35;
            __this_02.m_Position.x = 0.0;
            __this_02.m_FingerId = (int)&lStack_14c;
            __this_02.m_RawPosition.x = (float)extraout_r3_14;
            __this_02.m_Position.y = (float)extraout_r2_10;
            pUVar18 = (UICamera *)UnityEngine.Touch::get_fingerId(__this_02,in_stack_fffffe58);
            pvVar15 = extraout_r2_11;
            __this_10 = pUVar28;
          }
          iVar23 = *(int *)puVar26;
          pUVar13 = (UICamera *)&UNK_0000ffff;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)puVar26;
            pvVar15 = extraout_r2_12;
          }
          pvVar19 = *(void **)(iVar23 + 0x50);
          *(UICamera **)((int)pvVar19 + 0x44) = pUVar18;
          pUVar21 = GetTouch(pvVar19,(int)pUVar18,pvVar15);
          *(UICamera_MouseOrTouch **)(*(int *)(*(int *)puVar26 + 0x50) + 0x48) = pUVar21;
          __this_03.m_PositionDelta.x = (float)in_stack_fffffe44;
          __this_03.m_RawPosition.y = (float)in_stack_fffffe40;
          __this_03.m_PositionDelta.y = (float)in_stack_fffffe48;
          __this_03.m_TimeDelta = (float)in_stack_fffffe4c;
          __this_03.m_TapCount = (int)__this_10;
          __this_03.m_Phase = (int)pfVar35;
          __this_03.m_Position.x = 0.0;
          __this_03.m_FingerId = (int)&lStack_14c;
          __this_03.m_RawPosition.x = (float)extraout_r3_15;
          __this_03.m_Position.y = (float)extraout_r2_13;
          iVar23 = UnityEngine.Touch::get_phase(__this_03,in_stack_fffffe58);
          uVar7 = extraout_r2_14;
          uVar11 = extraout_r3_16;
          if (iVar23 == 0) {
            bVar29 = true;
          }
          else {
            iVar23 = *(int *)puVar26;
            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
              uVar7 = extraout_r2_15;
              uVar11 = extraout_r3_17;
            }
            iVar23 = *(int *)(*(int *)(iVar23 + 0x50) + 0x48);
            if (iVar23 == 0) break;
            bVar29 = *(char *)(iVar23 + 0x38) != '\0';
          }
          __this_04.m_PositionDelta.x = (float)in_stack_fffffe44;
          __this_04.m_RawPosition.y = (float)in_stack_fffffe40;
          __this_04.m_PositionDelta.y = (float)in_stack_fffffe48;
          __this_04.m_TimeDelta = (float)in_stack_fffffe4c;
          __this_04.m_TapCount = (int)__this_10;
          __this_04.m_Phase = (int)pfVar35;
          __this_04.m_Position.x = 0.0;
          __this_04.m_FingerId = (int)&lStack_14c;
          __this_04.m_RawPosition.x = (float)uVar11;
          __this_04.m_Position.y = (float)uVar7;
          iVar23 = UnityEngine.Touch::get_phase(__this_04,in_stack_fffffe58);
          if (iVar23 == 4) {
            pvVar15 = (void *)0x1;
            uVar24 = extraout_r3_18;
          }
          else {
            __this_05.m_PositionDelta.x = (float)in_stack_fffffe44;
            __this_05.m_RawPosition.y = (float)in_stack_fffffe40;
            __this_05.m_PositionDelta.y = (float)in_stack_fffffe48;
            __this_05.m_TimeDelta = (float)in_stack_fffffe4c;
            __this_05.m_TapCount = (int)__this_10;
            __this_05.m_Phase = (int)pfVar35;
            __this_05.m_Position.x = 0.0;
            __this_05.m_FingerId = (int)&lStack_14c;
            __this_05.m_RawPosition.x = (float)extraout_r3_18;
            __this_05.m_Position.y = (float)extraout_r2_16;
            iVar23 = UnityEngine.Touch::get_phase(__this_05,in_stack_fffffe58);
            pvVar15 = (void *)0x0;
            uVar24 = extraout_r3_19;
            if (iVar23 == 3) {
              pvVar15 = (void *)0x1;
            }
          }
          iVar23 = *(int *)puVar26;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)puVar26;
            uVar24 = extraout_r3_20;
          }
          pUVar18 = *(UICamera **)(*(int *)(iVar23 + 0x50) + 0x48);
          if (pUVar18 == (UICamera *)0x0) break;
          *(undefined1 *)&pUVar18->rangeDistance = 0;
          if (bVar29 == true) {
            pUVar28 = pUVar18;
            if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              pUVar28 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 0x48);
            }
            UVar2 = UnityEngine.Vector2::get_zero(&uStack_17c,(void *)0x0);
            fVar30 = UVar2.x;
            fVar32 = UVar2.y;
            pUVar18 = (UICamera *)0x0;
            if (pUVar28 == (UICamera *)0x0) break;
            uVar7 = uStack_17c;
            uVar11 = uStack_178;
            uVar24 = extraout_r3_21;
            pUVar18 = pUVar28;
          }
          else {
            if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              pUVar18 = *(UICamera **)(*(int *)(*(int *)puVar26 + 0x50) + 0x48);
              uVar24 = extraout_r3_22;
            }
            __this_06.m_PositionDelta.x = (float)in_stack_fffffe44;
            __this_06.m_RawPosition.y = (float)in_stack_fffffe40;
            __this_06.m_PositionDelta.y = (float)in_stack_fffffe48;
            __this_06.m_TimeDelta = (float)in_stack_fffffe4c;
            __this_06.m_TapCount = (int)__this_10;
            __this_06.m_Phase = (int)pfVar35;
            __this_06.m_Position.x = (float)&lStack_14c;
            __this_06.m_FingerId = (int)auStack_184;
            __this_06.m_Position.y = (float)(int)((ulonglong)uVar24 << 0x20);
            __this_06.m_RawPosition.x = (float)(int)(((ulonglong)uVar24 << 0x20) >> 0x20);
            UVar2 = UnityEngine.Touch::get_position(__this_06,pvVar15);
            iVar23 = *(int *)(*(int *)(*(int *)puVar26 + 0x50) + 0x48);
            if (iVar23 == 0) break;
            in_stack_fffffe40 = *(void **)(iVar23 + 8);
            in_stack_fffffe44 = *(undefined4 *)(iVar23 + 0xc);
            in_stack_fffffe48 = 0;
            b_00.y = extraout_s3_04;
            b_00.x = extraout_s2_06;
            UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_18c,UVar2,b_00,(void *)0x0);
            fVar30 = UVar2.x;
            fVar32 = UVar2.y;
            if (pUVar18 == (UICamera *)0x0) break;
            uVar7 = uStack_18c;
            uVar11 = uStack_188;
            uVar24 = extraout_r3_23;
          }
          pUVar18->debug = (bool)(char)uVar7;
          pUVar18->useMouse = (bool)(char)((uint)uVar7 >> 8);
          pUVar18->useTouch = (bool)(char)((uint)uVar7 >> 0x10);
          pUVar18->allowMultiTouch = (bool)(char)((uint)uVar7 >> 0x18);
          pUVar18->useKeyboard = (bool)(char)uVar11;
          pUVar18->useController = (bool)(char)((uint)uVar11 >> 8);
          pUVar18->stickyPress = (bool)(char)((uint)uVar11 >> 0x10);
          pUVar18->field_0x17 = (char)((uint)uVar11 >> 0x18);
          iVar23 = *(int *)puVar26;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c(fVar30,fVar32);
            iVar23 = *(int *)puVar26;
            uVar24 = extraout_r3_24;
          }
          pUVar18 = *(UICamera **)(*(int *)(iVar23 + 0x50) + 0x48);
          __this_07.m_PositionDelta.x = (float)in_stack_fffffe44;
          __this_07.m_RawPosition.y = (float)in_stack_fffffe40;
          __this_07.m_PositionDelta.y = (float)in_stack_fffffe48;
          __this_07.m_TimeDelta = (float)in_stack_fffffe4c;
          __this_07.m_TapCount = (int)__this_10;
          __this_07.m_Phase = (int)pfVar35;
          __this_07.m_Position.x = (float)&lStack_14c;
          __this_07.m_FingerId = (int)&iStack_194;
          __this_07.m_Position.y = (float)(int)((ulonglong)uVar24 << 0x20);
          __this_07.m_RawPosition.x = (float)(int)(((ulonglong)uVar24 << 0x20) >> 0x20);
          UVar2 = UnityEngine.Touch::get_position(__this_07,pvVar15);
          iVar23 = extraout_r0_04;
          if (pUVar18 != (UICamera *)0x0) {
            (pUVar18->m_UnityRuntimeReferenceData).instanceID = iStack_194;
            (pUVar18->m_UnityRuntimeReferenceData).cachedPtr = pvStack_190;
            iVar23 = *(int *)(*(int *)(*(int *)puVar26 + 0x50) + 0x48);
          }
          if (pUVar18 == (UICamera *)0x0 || iVar23 == 0) break;
          UVar3 = UnityEngine.Vector2::op_Implicit(&pUStack_1a0,UVar2,(void *)0x0);
          in_stack_fffffe40 = (void *)(*(int *)(*(int *)puVar26 + 0x50) + 0x10);
          bVar5 = Raycast(in_stack_fffffe40,UVar3,pUStack_1a0,pvStack_19c);
          iVar23 = *(int *)puVar26;
          uVar1 = *(ushort *)(iVar23 + 0xac);
          uVar24 = uVar1 & 0x100;
          if (bVar5) {
            uVar7 = extraout_r3_25;
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
              uVar24 = extraout_r2_17;
              uVar7 = extraout_r3_26;
            }
            __this_08.m_Normal.z = (float)in_stack_fffffe44;
            __this_08.m_Normal.y = (float)in_stack_fffffe40;
            __this_08.m_FaceID = in_stack_fffffe48;
            __this_08.m_Distance = (float)in_stack_fffffe4c;
            __this_08.m_UV.x = (float)__this_10;
            __this_08.m_UV.y = (float)pfVar35;
            __this_08.m_Collider = pvVar15;
            __this_08.m_Point.y = 0.0;
            __this_08.m_Point.x = (float)(*(int *)(iVar23 + 0x50) + 0x10);
            __this_08.m_Normal.x = (float)uVar7;
            __this_08.m_Point.z = (float)uVar24;
            pUVar16 = UnityEngine.RaycastHit::get_collider(__this_08,piVar36);
            if (pUVar16 == (UnityEngine_Collider *)0x0) break;
            pUVar17 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar16,(void *)0x0);
            iVar23 = *(int *)puVar26;
          }
          else {
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
            }
            pUVar17 = *(UnityEngine_GameObject **)(*(int *)(iVar23 + 0x50) + 0x54);
          }
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)puVar26;
          }
          *(UnityEngine_GameObject **)(*(int *)(iVar23 + 0x50) + 0x7c) = pUVar17;
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,
                             *(UnityEngine_Object **)(*(int *)(*(int *)puVar26 + 0x50) + 0x7c),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar5) {
            iVar23 = *(int *)puVar26;
            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
            }
            *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x7c) =
                 *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x50);
          }
          iVar23 = *(int *)puVar26;
          pUVar28 = __this_10;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)puVar26;
          }
          iVar10 = *(int *)(iVar23 + 0x50);
          iVar22 = *(int *)(iVar10 + 0x48);
          iVar23 = 0;
          if (iVar22 != 0) {
            *(undefined4 *)(iVar22 + 0x24) = *(undefined4 *)(iVar10 + 0x7c);
            iVar10 = *(int *)(*(int *)puVar26 + 0x50);
            iVar23 = *(int *)(iVar10 + 0x48);
          }
          pUVar18 = __this_10;
          if (iVar22 == 0 || iVar23 == 0) break;
          uVar7 = *(undefined4 *)(iVar23 + 8);
          uVar11 = *(undefined4 *)(iVar23 + 0xc);
          *(undefined4 *)(iVar10 + 8) = uVar7;
          *(undefined4 *)(iVar10 + 0xc) = uVar11;
          iVar23 = *(int *)puVar26;
          if (bVar29 == true) {
            if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
              uVar7 = extraout_r2_18;
              uVar11 = extraout_r3_27;
            }
            iVar10 = *(int *)(*(int *)(iVar23 + 0x50) + 0x48);
            if (iVar10 == 0) break;
            *(undefined4 *)(iVar10 + 0x20) = *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x40);
          }
          else {
            if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
            }
            iVar23 = *(int *)(*(int *)(iVar23 + 0x50) + 0x48);
            if (iVar23 == 0) break;
            bVar5 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)(iVar23 + 0x28),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            uVar7 = extraout_r2_19;
            uVar11 = extraout_r3_28;
            if (bVar5) {
              iVar23 = *(int *)puVar26;
              if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar23 = *(int *)puVar26;
                uVar7 = extraout_r2_20;
                uVar11 = extraout_r3_29;
              }
              iVar10 = *(int *)(*(int *)(iVar23 + 0x50) + 0x48);
              if (iVar10 == 0) break;
              *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x40) = *(undefined4 *)(iVar10 + 0x20);
            }
          }
          __this_09.m_PositionDelta.x = (float)in_stack_fffffe44;
          __this_09.m_RawPosition.y = (float)in_stack_fffffe40;
          __this_09.m_PositionDelta.y = (float)in_stack_fffffe48;
          __this_09.m_TimeDelta = (float)in_stack_fffffe4c;
          __this_09.m_TapCount = (int)pUVar28;
          __this_09.m_Phase = (int)pfVar35;
          __this_09.m_Position.x = 0.0;
          __this_09.m_FingerId = (int)&lStack_14c;
          __this_09.m_RawPosition.x = (float)uVar11;
          __this_09.m_Position.y = (float)uVar7;
          iVar23 = UnityEngine.Touch::get_tapCount(__this_09,pvVar15);
          pvVar19 = extraout_r3_30;
          if (1 < iVar23) {
            iVar23 = *(int *)puVar26;
            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
            }
            iVar23 = *(int *)(*(int *)(iVar23 + 0x50) + 0x48);
            UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
            pUVar13 = __this_10;
            pUVar18 = (UICamera *)0x0;
            if (iVar23 == 0) break;
            *(undefined4 *)(iVar23 + 0x30) = extraout_r0_05;
            pvVar19 = extraout_r3_31;
          }
          in_stack_fffffe58 = pvVar15;
          ProcessTouch(__this_10,bVar29,SUB41(pvVar15,0),pvVar19);
          if (pvVar15 == (void *)0x1) {
            iVar23 = *(int *)puVar26;
            pvVar15 = extraout_r2_21;
            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar26;
              pvVar15 = extraout_r2_22;
            }
            RemoveTouch(*(void **)(iVar23 + 0x50),*(int *)((int)*(void **)(iVar23 + 0x50) + 0x44),
                        pvVar15);
          }
          iVar23 = *(int *)puVar26;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)puVar26;
          }
          iVar9 = iVar9 + 1;
          *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x48) = 0;
          if (__this_10->allowMultiTouch == false) {
            return;
          }
        }
        uVar31 = func_0x00e899f0();
        iVar23 = (int)uVar31;
        uStack_1c4 = 0x4d273;
        puStack_1d4 = puVar26;
        iStack_1d8 = iVar9;
        pUStack_1d0 = pUVar13;
        pUStack_1cc = pUVar18;
        ppppppuStack_1c8 = &pppppuStack_10c;
        if (cRam0141c208 == '\0') {
          uVar7 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar7;
          uVar7 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar7;
          uVar7 = func_0x00e8f1d0(0xa5);
          *(undefined4 *)PTR_DAT_0127cd54 = uVar7;
          cRam0141c208 = '\x01';
        }
        *(undefined4 *)(iVar23 + 100) = 0;
        pUVar17 = *(UnityEngine_GameObject **)(iVar23 + 0x58);
        auStack_1dc[0] = (undefined1)((ulonglong)uVar31 >> 0x20);
        pvVar15 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_1dc);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        Notify(PTR_DAT_0127cd54,pUVar17,*(System_String **)PTR_DAT_0127cd54,pvVar15,
               in_stack_fffffe20);
        if ((int)((ulonglong)uVar31 >> 0x20) == 0) {
          *(undefined4 *)(iVar23 + 0x58) = 0;
        }
        return;
      }
    }
  }
  return;
}



// void UICamera__OnDestroy (UICamera_o* __this, const MethodInfo* method);
// RVA 0x47e34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::OnDestroy(UICamera *__this,void *method)

{
  ushort uVar1;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Touch __this_02;
  UnityEngine_Touch __this_03;
  UnityEngine_Touch __this_04;
  UnityEngine_Touch __this_05;
  UnityEngine_Touch __this_06;
  UnityEngine_Touch __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_Touch __this_09;
  UnityEngine_Vector2 lhs;
  UnityEngine_Vector3 inPos;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 rhs;
  UnityEngine_Vector2 b_00;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 UVar3;
  undefined *puVar4;
  bool bVar5;
  char cVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  UICamera *pUVar10;
  undefined4 uVar11;
  void *pvVar12;
  UnityEngine_Collider *pUVar13;
  UnityEngine_GameObject *pUVar14;
  UICamera *pUVar15;
  void *pvVar16;
  System_String *pSVar17;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UICamera *__this_10;
  UICamera_MouseOrTouch *pUVar18;
  int extraout_r0_04;
  int iVar19;
  undefined4 extraout_r0_05;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *extraout_r1_00;
  UICamera_OnCustomInput *__this_11;
  void *method_02;
  int iVar20;
  void *extraout_r1_01;
  void *extraout_r1_02;
  int iVar21;
  uint uVar22;
  uint extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_03;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  uint extraout_r2_07;
  void *method_04;
  void *method_05;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  undefined4 extraout_r2_11;
  undefined4 extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined4 extraout_r2_14;
  uint extraout_r2_15;
  undefined4 extraout_r2_16;
  undefined4 extraout_r2_17;
  undefined4 extraout_r2_18;
  void *extraout_r2_19;
  void *extraout_r2_20;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar23;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  undefined *puVar24;
  undefined *extraout_r3_06;
  undefined *extraout_r3_07;
  undefined *extraout_r3_08;
  void *extraout_r3_09;
  void *extraout_r3_10;
  void *extraout_r3_11;
  undefined4 extraout_r3_12;
  undefined4 extraout_r3_13;
  undefined4 extraout_r3_14;
  undefined4 extraout_r3_15;
  uint extraout_r3_16;
  uint extraout_r3_17;
  uint extraout_r3_18;
  uint extraout_r3_19;
  uint extraout_r3_20;
  uint extraout_r3_21;
  uint extraout_r3_22;
  undefined4 extraout_r3_23;
  undefined4 extraout_r3_24;
  undefined4 extraout_r3_25;
  undefined4 extraout_r3_26;
  undefined4 extraout_r3_27;
  void *extraout_r3_28;
  void *extraout_r3_29;
  UnityEngine_Object *x;
  UnityEngine_Object *pUVar25;
  UICamera *unaff_r6;
  UICamera *pUVar26;
  void **unaff_r11;
  float extraout_s0;
  float fVar27;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar28;
  float fVar29;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  float fVar30;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float fVar31;
  float extraout_s3_04;
  void *in_stack_fffffe58;
  undefined1 auStack_1a4 [4];
  int iStack_1a0;
  undefined *puStack_19c;
  UICamera *pUStack_198;
  UICamera *pUStack_194;
  int *****pppppiStack_190;
  undefined4 uStack_18c;
  void *in_stack_fffffe78;
  undefined4 in_stack_fffffe7c;
  undefined4 in_stack_fffffe80;
  undefined4 in_stack_fffffe84;
  float *pfVar32;
  void *in_stack_fffffe90;
  int *piVar33;
  UnityEngine_RaycastHit *pUStack_168;
  void *pvStack_164;
  int iStack_15c;
  void *pvStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined1 auStack_14c [8];
  undefined4 uStack_144;
  undefined4 uStack_140;
  UnityEngine_Touch UStack_13c;
  longlong lStack_114;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  uint uStack_100;
  float fStack_fc;
  float fStack_f8;
  undefined8 uStack_f4;
  UICamera *pUStack_ec;
  undefined *puStack_e8;
  void **ppvStack_e4;
  UnityEngine_Object *pUStack_e0;
  UICamera *pUStack_dc;
  UICamera *pUStack_d8;
  int ****ppppiStack_d4;
  undefined4 uStack_d0;
  undefined4 in_stack_ffffff40;
  UnityEngine_RaycastHit *in_stack_ffffff4c;
  void *in_stack_ffffff50;
  undefined1 auStack_aa [2];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [12];
  int ***pppiStack_74;
  undefined4 uStack_70;
  void *in_stack_ffffff94;
  undefined1 auStack_68 [4];
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined4 in_stack_ffffffc4;
  UnityEngine_RaycastHit *in_stack_ffffffc8;
  void *in_stack_ffffffcc;
  undefined4 in_stack_ffffffd0;
  undefined4 uVar34;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141c1ec == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar9 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar9;
    cRam0141c1ec = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar9 + 0x50) + 0x58) != 0) {
    func_0x00e97d5c(&iStack_18,0x1a);
    (*(code *)*puStack_14)(iStack_18,__this);
    return;
  }
  pUVar10 = (UICamera *)func_0x00e899f0();
  uStack_1c = 0x4beb5;
  uVar34 = 0x141c1ec;
  pUVar15 = unaff_r6;
  piStack_20 = (int *)(auStack_68 + 0x60);
  if (cRam0141c1f0 == '\0') {
    uVar11 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar11;
    uVar11 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar11;
    cRam0141c1f0 = '\x01';
  }
  if (pUVar10->useMouse == false) {
    return;
  }
  bVar5 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar5) {
    return;
  }
  bVar5 = get_handlesEvents(pUVar10,method_00);
  if (!bVar5) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  UVar3 = UnityEngine.Input::get_mousePosition(auStack_68 + 0x30,(void *)0x0);
  puVar4 = PTR_DAT_0127c7fc;
  fVar27 = UVar3.x;
  fVar29 = UVar3.y;
  fVar30 = UVar3.z;
  iVar9 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar4;
    fVar27 = extraout_s0;
    fVar29 = extraout_s1;
    fVar30 = extraout_s2;
  }
  pvVar12 = (void *)(*(int *)(iVar9 + 0x50) + 0x10);
  UVar3.y = fVar29;
  UVar3.x = fVar27;
  UVar3.z = fVar30;
  bVar5 = Raycast(pvVar12,UVar3,in_stack_ffffffc8,in_stack_ffffffcc);
  iVar9 = *(int *)puVar4;
  uVar1 = *(ushort *)(iVar9 + 0xac);
  uVar22 = uVar1 & 0x100;
  if (bVar5) {
    uVar11 = extraout_r3;
    if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar4;
      uVar22 = extraout_r2;
      uVar11 = extraout_r3_00;
    }
    __this_00.m_Normal.z = (float)in_stack_ffffffc4;
    __this_00.m_Normal.y = (float)pvVar12;
    __this_00.m_FaceID = (int)in_stack_ffffffc8;
    __this_00.m_Distance = (float)in_stack_ffffffcc;
    __this_00.m_UV.x = (float)in_stack_ffffffd0;
    __this_00.m_UV.y = (float)__this;
    __this_00.m_Collider = (UnityEngine_Collider *)uVar34;
    __this_00.m_Point.y = 0.0;
    __this_00.m_Point.x = (float)(*(int *)(iVar9 + 0x50) + 0x10);
    __this_00.m_Normal.x = (float)uVar11;
    __this_00.m_Point.z = (float)uVar22;
    pUVar13 = UnityEngine.RaycastHit::get_collider(__this_00,pUVar15);
    if (pUVar13 != (UnityEngine_Collider *)0x0) {
      pUVar14 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar13,(void *)0x0);
      iVar9 = *(int *)puVar4;
      goto LAB_0004bfc6;
    }
  }
  else {
    if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar4;
    }
    pUVar14 = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x54);
LAB_0004bfc6:
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar4;
    }
    *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x7c) = pUVar14;
    pvVar12 = (void *)0x0;
    bVar5 = UnityEngine.Object::op_Equality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(*(int *)puVar4 + 0x50) + 0x7c),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      iVar9 = *(int *)puVar4;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar4;
      }
      pvVar12 = (void *)0x0;
      *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x50);
    }
    while( true ) {
      iVar9 = *(int *)puVar4;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar4;
      }
      unaff_r6 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
      if (unaff_r6 == (UICamera *)0x0) break;
      if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr <= pvVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = (int)pvVar12 * 4;
      if (*(int *)(&unaff_r6->debug + iVar9) == 0) break;
      pvVar12 = (void *)((int)pvVar12 + 1);
      *(undefined4 *)(*(int *)(&unaff_r6->debug + iVar9) + 0x24) =
           *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x7c);
      if (2 < (int)pvVar12) {
        return;
      }
    }
  }
  pUVar15 = (UICamera *)func_0x00e899f0();
  uStack_44 = 0x4c05b;
  ppiStack_48 = &piStack_20;
  if (cRam0141c1f4 == '\0') {
    uVar34 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar34;
    uVar34 = func_0x00e8e7f8(0x3b);
    unaff_r6 = (UICamera *)0x1;
    *(undefined4 *)PTR_DAT_0127c758 = uVar34;
    uVar34 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar34;
    uVar34 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar34;
    uVar34 = func_0x00e8f1d0(0xa3);
    *(undefined4 *)PTR_DAT_0127cd4c = uVar34;
    uVar34 = func_0x00e8f1d0(0x77);
    *(undefined4 *)PTR_DAT_0127c8dc = uVar34;
    uVar34 = func_0x00e8f1d0(0x79);
    cRam0141c1f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e4 = uVar34;
  }
  bVar5 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar5) {
    return;
  }
  bVar5 = get_handlesEvents(pUVar15,method_01);
  puVar4 = PTR_DAT_0127c7fc;
  if (!bVar5) {
    return;
  }
  iVar9 = *(int *)PTR_DAT_0127c7fc;
  pvVar12 = (void *)(uint)*(byte *)(iVar9 + 0xad);
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
     (pvVar12 = *(void **)(iVar9 + 0x60), pvVar12 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar4;
    pvVar12 = extraout_r1;
  }
  *(UICamera **)(*(int *)(iVar9 + 0x50) + 0x3c) = pUVar15;
  if (pUVar15->useMouse == false) {
    if (pUVar15->useTouch != false) {
      if (pUVar15->mIsEditor != false) goto LAB_0004c160;
      goto LAB_0004c16a;
    }
  }
  else {
LAB_0004c160:
    ProcessMouse(pUVar15,pvVar12);
    pvVar12 = extraout_r1_00;
    if (pUVar15->useTouch != false) {
LAB_0004c16a:
      ProcessTouches(pUVar15,pvVar12);
    }
  }
  iVar9 = *(int *)puVar4;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar4;
  }
  __this_11 = (UICamera_OnCustomInput *)**(int **)(iVar9 + 0x50);
  if (__this_11 == (UICamera_OnCustomInput *)0x0) {
LAB_0004c1b8:
    if (pUVar15->useMouse != false) {
      iVar9 = *(int *)puVar4;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar4;
      }
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x60),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar5) {
        iVar9 = pUVar15->cancelKey0;
        if (iVar9 == 0) {
LAB_0004c21c:
          iVar9 = pUVar15->cancelKey1;
          if (iVar9 != 0) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar5 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar9,(void *)0x0);
            pvVar12 = extraout_r2_01;
            if (bVar5) goto LAB_0004c250;
          }
        }
        else {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar5 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar9,(void *)0x0);
          pvVar12 = extraout_r2_00;
          if (!bVar5) goto LAB_0004c21c;
LAB_0004c250:
          pvVar16 = *(void **)puVar4;
          if (((*(byte *)((int)pvVar16 + 0xad) & 1) != 0) && (*(int *)((int)pvVar16 + 0x60) == 0)) {
            pvVar16 = (void *)func_0x00e97f1c();
            pvVar12 = extraout_r2_02;
          }
          set_selectedObject(pvVar16,(UnityEngine_GameObject *)0x0,pvVar12);
        }
      }
    }
    iVar9 = *(int *)puVar4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar4;
    }
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x60),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    unaff_r6 = (UICamera *)PTR_DAT_0127c758;
    if (bVar5) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar17 = UnityEngine.Input::get_inputString((void *)0x0,(void *)0x0);
      if (pUVar15->useKeyboard != false) {
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar5 = UnityEngine.Input::GetKeyDown((void *)0x0,0x7f,(void *)0x0);
        if (bVar5) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar17 = System.String::Concat
                              ((void *)0x0,pSVar17,*(System_String **)PTR_DAT_0127cd4c,(void *)0x0);
        }
      }
      if (pSVar17 == (System_String *)0x0) goto LAB_0004c592;
      iVar9 = System.String::get_Length(pSVar17,(void *)0x0);
      if (0 < iVar9) {
        if ((pUVar15->stickyTooltip == false) &&
           (bVar5 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar15->mTooltip,
                               (UnityEngine_Object *)0x0,(void *)0x0), bVar5)) {
          ShowTooltip(pUVar15,false,method_03);
        }
        iVar9 = *(int *)puVar4;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar4;
        }
        Notify(*(void **)(iVar9 + 0x50),
               *(UnityEngine_GameObject **)((int)*(void **)(iVar9 + 0x50) + 0x60),
               *(System_String **)PTR_DAT_0127c8dc,pSVar17,in_stack_ffffff94);
      }
    }
    else {
      iVar9 = *(int *)puVar4;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar4;
      }
      *(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x4c) = 0;
    }
    iVar9 = *(int *)puVar4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar4;
    }
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x60),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      ProcessOthers(pUVar15,method_02);
    }
    if (pUVar15->useMouse != false) {
      iVar9 = *(int *)puVar4;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar4;
      }
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      puVar24 = PTR_DAT_0127c758;
      if (bVar5) {
        pSVar17 = pUVar15->scrollAxisName;
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        fVar27 = UnityEngine.Input::GetAxis((void *)0x0,pSVar17,(void *)0x0);
        if (extraout_r0 != 0.0) {
          iVar9 = *(int *)puVar4;
          uVar28 = CONCAT44(extraout_s1_00,fVar27);
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
             (uVar28 = CONCAT44(extraout_s1_00,fVar27), *(int *)(iVar9 + 0x60) == 0)) {
            uVar28 = func_0x00e97f1c();
            iVar9 = *(int *)puVar4;
          }
          pUVar14 = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x68);
          pvVar12 = (void *)func_0x00e91990((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),
                                            *(undefined4 *)PTR_DAT_0127c378,auStack_68);
          Notify(pvVar12,pUVar14,*(System_String **)PTR_DAT_0127c8e4,pvVar12,in_stack_ffffff94);
        }
        iVar9 = *(int *)puVar4;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar4;
        }
        if ((*(char *)(*(int *)(iVar9 + 0x50) + 4) != '\0') &&
           (fVar27 = pUVar15->mTooltipTime, fVar27 != 0.0)) {
          UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
          pvVar12 = extraout_r2_03;
          if (extraout_r0_00 <= fVar27) {
            iVar9 = *(int *)puVar24;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
            }
            bVar5 = UnityEngine.Input::GetKey((void *)0x0,0x130,(void *)0x0);
            pvVar12 = extraout_r2_04;
            if (!bVar5) {
              iVar9 = *(int *)puVar24;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar5 = UnityEngine.Input::GetKey((void *)0x0,0x12f,(void *)0x0);
              pvVar12 = extraout_r2_05;
              if (!bVar5) goto LAB_0004c566;
            }
          }
          iVar9 = *(int *)puVar4;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar4;
            pvVar12 = extraout_r2_06;
          }
          pUVar15->mTooltip = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x68);
          ShowTooltip(pUVar15,true,pvVar12);
        }
      }
    }
LAB_0004c566:
    iVar9 = *(int *)puVar4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar4;
    }
    *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x3c) = 0;
    return;
  }
  if ((*(byte *)(iVar9 + 0xad) & 1) == 0) {
LAB_0004c1b0:
    UICamera.OnCustomInput::Invoke(__this_11,(void *)0x0);
    goto LAB_0004c1b8;
  }
  if (*(int *)(iVar9 + 0x60) == 0) {
    func_0x00e97f1c();
    __this_11 = (UICamera_OnCustomInput *)**(int **)(*(int *)puVar4 + 0x50);
  }
  if (__this_11 != (UICamera_OnCustomInput *)0x0) goto LAB_0004c1b0;
LAB_0004c592:
  pUVar15 = (UICamera *)func_0x00e899f0();
  uStack_70 = 0x4c597;
  pppiStack_74 = &ppiStack_48;
  if (cRam0141c1f8 == '\0') {
    uVar34 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar34;
    uVar34 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar34;
    cRam0141c1f8 = '\x01';
  }
  iVar9 = 0;
  if ((pUVar15->useMouse == false) ||
     (UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0), 0.9 <= extraout_r0_01)) {
    do {
      puVar4 = PTR_DAT_0127c758;
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar5 = UnityEngine.Input::GetMouseButton((void *)0x0,iVar9,(void *)0x0);
      if (bVar5) goto LAB_0004c65c;
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar5 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,iVar9,(void *)0x0);
      if (bVar5) goto LAB_0004c65c;
      iVar9 = iVar9 + 1;
    } while (iVar9 < 3);
    x = (UnityEngine_Object *)0x0;
  }
  else {
LAB_0004c65c:
    x = (UnityEngine_Object *)0x1;
  }
  puVar4 = PTR_DAT_0127c7fc;
  iVar9 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar4;
  }
  pUVar10 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
  if (pUVar10 == (UICamera *)0x0) goto LAB_0004cde8;
  if ((pUVar10->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piVar33 = (int *)PTR_DAT_0127c758;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r11 = (void **)0x0;
  UVar3 = UnityEngine.Input::get_mousePosition(auStack_98,(void *)0x0);
  UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_a0,UVar3,(void *)0x0);
  fVar27 = UVar2.x;
  fVar29 = UVar2.y;
  iVar9 = *(int *)&pUVar10->debug;
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 8) = uStack_a0;
    *(undefined4 *)(iVar9 + 0xc) = uStack_9c;
    pUVar10 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
  }
  if (iVar9 == 0 || pUVar10 == (UICamera *)0x0) goto LAB_0004cde8;
  unaff_r6 = pUVar10;
  fVar30 = extraout_s2_00;
  fVar31 = extraout_s3;
  if ((pUVar10->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
    fVar27 = extraout_s0_00;
    fVar29 = extraout_s1_01;
    fVar30 = extraout_s2_01;
    fVar31 = extraout_s3_00;
    if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
  }
  if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar27 = extraout_s0_01;
    fVar29 = extraout_s1_02;
    fVar30 = extraout_s2_02;
    fVar31 = extraout_s3_01;
  }
  iVar9._0_1_ = unaff_r6->debug;
  iVar9._1_1_ = unaff_r6->useMouse;
  iVar9._2_1_ = unaff_r6->useTouch;
  iVar9._3_1_ = unaff_r6->allowMultiTouch;
  if (iVar9 == 0) goto LAB_0004cde8;
  unaff_r6 = (UICamera *)0x0;
  uVar34 = 0;
  UVar2.y = fVar29;
  UVar2.x = fVar27;
  b.y = fVar31;
  b.x = fVar30;
  UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_a8,UVar2,b,(void *)0x0);
  fVar27 = UVar2.x;
  fVar29 = UVar2.y;
  iVar9 = *(int *)&pUVar10->debug;
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 0x10) = uStack_a8;
    *(undefined4 *)(iVar9 + 0x14) = uStack_a4;
    pUVar10 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
  }
  if (iVar9 == 0 || pUVar10 == (UICamera *)0x0) goto LAB_0004cde8;
  fVar30 = extraout_s2_03;
  fVar31 = extraout_s3_02;
  if ((pUVar10->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar27 = extraout_s0_02;
    fVar29 = extraout_s1_03;
    fVar30 = extraout_s2_04;
    fVar31 = extraout_s3_03;
  }
  if (*(int *)&pUVar10->debug == 0) goto LAB_0004cde8;
  uVar11 = 0;
  lhs.y = fVar29;
  lhs.x = fVar27;
  rhs.y = fVar31;
  rhs.x = fVar30;
  pUVar26 = pUVar15;
  bVar5 = UnityEngine.Vector2::op_Inequality
                    ((void *)0x0,lhs,rhs,*(void **)(*(int *)&pUVar10->debug + 8));
  pUVar15 = (UICamera *)(uint)bVar5;
  pUVar10 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
  if (pUVar10 == (UICamera *)0x0) goto LAB_0004cde8;
  if ((pUVar10->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar9 = *(int *)&pUVar10->debug;
  if (iVar9 == 0) goto LAB_0004cde8;
  iVar20 = *(int *)(*(int *)puVar4 + 0x50);
  uVar23 = *(undefined4 *)(iVar9 + 0xc);
  *(undefined4 *)(iVar20 + 8) = *(undefined4 *)(iVar9 + 8);
  *(undefined4 *)(iVar20 + 0xc) = uVar23;
  if (x == (UnityEngine_Object *)0x1) {
    if (((*(byte *)(*piVar33 + 0xad) & 1) != 0) && (*(int *)(*piVar33 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UVar3 = UnityEngine.Input::get_mousePosition(auStack_aa + -10,(void *)0x0);
    fVar27 = UVar3.x;
    fVar29 = UVar3.y;
    fVar30 = UVar3.z;
    iVar9 = *(int *)puVar4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar4;
      fVar27 = extraout_s0_03;
      fVar29 = extraout_s1_04;
      fVar30 = extraout_s2_05;
    }
    pvVar12 = (void *)(*(int *)(iVar9 + 0x50) + 0x10);
    inPos.y = fVar29;
    inPos.x = fVar27;
    inPos.z = fVar30;
    bVar5 = Raycast(pvVar12,inPos,in_stack_ffffff4c,in_stack_ffffff50);
    iVar9 = *(int *)puVar4;
    uVar1 = *(ushort *)(iVar9 + 0xac);
    uVar22 = uVar1 & 0x100;
    if (bVar5) {
      uVar23 = extraout_r3_01;
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar4;
        uVar22 = extraout_r2_07;
        uVar23 = extraout_r3_02;
      }
      __this_01.m_Normal.z = (float)uVar11;
      __this_01.m_Normal.y = (float)pvVar12;
      __this_01.m_FaceID = uVar34;
      __this_01.m_Distance = (float)in_stack_ffffff40;
      __this_01.m_UV.x = (float)pUVar26;
      __this_01.m_UV.y = (float)piVar33;
      __this_01.m_Collider = (UnityEngine_Collider *)in_stack_ffffff4c;
      __this_01.m_Point.y = 0.0;
      __this_01.m_Point.x = (float)(*(int *)(iVar9 + 0x50) + 0x10);
      __this_01.m_Normal.x = (float)uVar23;
      __this_01.m_Point.z = (float)uVar22;
      pUVar13 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_ffffff50);
      if (pUVar13 == (UnityEngine_Collider *)0x0) goto LAB_0004cde8;
      pUVar14 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar13,(void *)0x0);
      iVar9 = *(int *)puVar4;
    }
    else {
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar4;
      }
      pUVar14 = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x54);
    }
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar4;
    }
    *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x7c) = pUVar14;
    bVar5 = UnityEngine.Object::op_Equality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(*(int *)puVar4 + 0x50) + 0x7c),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      iVar9 = *(int *)puVar4;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar4;
      }
      *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x50);
    }
    iVar9 = *(int *)puVar4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar4;
    }
    x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 100);
    if (x == (UnityEngine_Object *)0x0) goto LAB_0004cde8;
    if ((x->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (x[1].klass == (void *)0x0) goto LAB_0004cde8;
    *(undefined4 *)((int)x[1].klass + 0x24) =
         *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x7c);
  }
  x = (UnityEngine_Object *)0x5;
  do {
    iVar9 = *(int *)puVar4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar4;
    }
    unaff_r6 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
    if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r11 = &x[-1].m_UnityRuntimeReferenceData.cachedPtr;
    pUVar10 = unaff_r6;
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar10 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
      if (pUVar10 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((pUVar10->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = *(int *)&pUVar10->debug;
    if (iVar9 == 0) goto LAB_0004cde8;
    pvVar12 = (&unaff_r6->klass)[(int)x];
    if (pvVar12 != (void *)0x0) {
      uVar34 = *(undefined4 *)(iVar9 + 0xc);
      *(undefined4 *)((int)pvVar12 + 8) = *(undefined4 *)(iVar9 + 8);
      *(undefined4 *)((int)pvVar12 + 0xc) = uVar34;
      pUVar10 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
    }
    if (pvVar12 == (void *)0x0 || pUVar10 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r6 = pUVar10;
    if ((pUVar10->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
      if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = *(int *)&unaff_r6->debug;
    if (iVar9 == 0) goto LAB_0004cde8;
    pvVar12 = (&pUVar10->klass)[(int)x];
    if (pvVar12 != (void *)0x0) {
      uVar34 = *(undefined4 *)(iVar9 + 0x14);
      *(undefined4 *)((int)pvVar12 + 0x10) = *(undefined4 *)(iVar9 + 0x10);
      *(undefined4 *)((int)pvVar12 + 0x14) = uVar34;
      pUVar10 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
    }
    if (pvVar12 == (void *)0x0 || pUVar10 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r6 = pUVar10;
    if ((pUVar10->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
      pvVar12 = extraout_r1_01;
      if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar12 = extraout_r1_02;
    }
    iVar9 = *(int *)&unaff_r6->debug;
    if (iVar9 != 0) {
      pvVar12 = (&pUVar10->klass)[(int)x];
    }
    if (iVar9 == 0 || pvVar12 == (void *)0x0) goto LAB_0004cde8;
    *(undefined4 *)((int)pvVar12 + 0x24) = *(undefined4 *)(iVar9 + 0x24);
    pUVar25 = x + -1;
    x = (UnityEngine_Object *)((int)&x->klass + 1);
  } while ((int)((int)&(pUVar25->m_UnityRuntimeReferenceData).cachedPtr + 1) < 3);
  x = (UnityEngine_Object *)0x0;
  unaff_r6 = pUVar26;
  do {
    if (((*(byte *)(*piVar33 + 0xad) & 1) != 0) && (*(int *)(*piVar33 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar5 = UnityEngine.Input::GetMouseButton((void *)0x0,(int)x,(void *)0x0);
    if (bVar5) {
      pUVar25 = (UnityEngine_Object *)0x1;
      unaff_r6->mTooltipTime = 0.0;
      goto LAB_0004cbd6;
    }
    x = (UnityEngine_Object *)((int)&x->klass + 1);
  } while ((int)x < 3);
  cVar6 = unaff_r6->useMouse;
  if (((bool)cVar6 != false) && (pUVar15 == (UICamera *)0x1)) {
    if (unaff_r6->stickyTooltip == false) {
LAB_0004cabc:
      if (unaff_r6->mTooltipTime == 0.0) {
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)unaff_r6->mTooltip,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar5) {
          ShowTooltip(unaff_r6,false,method_04);
        }
      }
      else {
        UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
        uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),
                                CONCAT44(extraout_s1_05,unaff_r6->tooltipDelay),2);
        unaff_r6->mTooltipTime = (float)uVar28;
      }
    }
    else {
      iVar9 = *(int *)puVar4;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar4;
      }
      pUVar10 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
      if (pUVar10 == (UICamera *)0x0) goto LAB_0004cde8;
      x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68);
      if ((pUVar10->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)&pUVar10->debug == 0) goto LAB_0004cde8;
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,x,*(UnityEngine_Object **)(*(int *)&pUVar10->debug + 0x24),
                         (void *)0x0);
      if (bVar5) goto LAB_0004cabc;
    }
    cVar6 = unaff_r6->useMouse;
  }
  if (cVar6 != '\0') {
    iVar9 = *(int *)puVar4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar4;
    }
    pUVar25 = (UnityEngine_Object *)0x0;
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      iVar9 = *(int *)puVar4;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar4;
      }
      pUVar10 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
      if (pUVar10 == (UICamera *)0x0) goto LAB_0004cde8;
      x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68);
      if ((pUVar10->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)&pUVar10->debug == 0) goto LAB_0004cde8;
      pUVar25 = (UnityEngine_Object *)0x0;
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,x,*(UnityEngine_Object **)(*(int *)&pUVar10->debug + 0x24),
                         (void *)0x0);
      if (bVar5) {
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)unaff_r6->mTooltip,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        pvVar12 = extraout_r3_03;
        if (bVar5) {
          ShowTooltip(unaff_r6,false,method_05);
          pvVar12 = extraout_r3_04;
        }
        iVar9 = *(int *)puVar4;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar4;
          pvVar12 = extraout_r3_05;
        }
        pUVar25 = (UnityEngine_Object *)0x0;
        Highlight(*(void **)(iVar9 + 0x50),
                  *(UnityEngine_GameObject **)((int)*(void **)(iVar9 + 0x50) + 0x68),false,pvVar12);
        *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x68) = 0;
      }
    }
LAB_0004cbd6:
    if (unaff_r6->useMouse != false) {
      pUVar10 = (UICamera *)0x0;
      pUVar15 = (UICamera *)0xffffffff;
      x = pUVar25;
      do {
        pUVar25 = x;
        pUVar26 = unaff_r6;
        if (((*(byte *)(*piVar33 + 0xad) & 1) != 0) && (*(int *)(*piVar33 + 0x60) == 0)) {
          func_0x00e97f1c();
          pUVar25 = x;
          pUVar26 = unaff_r6;
        }
        bVar5 = UnityEngine.Input::GetMouseButtonDown((void *)0x0,(int)pUVar10,(void *)0x0);
        unaff_r6 = (UICamera *)(uint)bVar5;
        bVar7 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,(int)pUVar10,(void *)0x0);
        x = (UnityEngine_Object *)(uint)bVar7;
        iVar9 = *(int *)puVar4;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar4;
        }
        iVar9 = *(int *)(iVar9 + 0x50);
        unaff_r11 = *(void ***)(iVar9 + 100);
        if (unaff_r11 == (void **)0x0) goto LAB_0004cde8;
        if (unaff_r11[3] <= pUVar10) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar9 = *(int *)(*(int *)puVar4 + 0x50);
        }
        puVar24 = &UNK_0000ffff;
        *(void **)(iVar9 + 0x48) = unaff_r11[(int)&pUVar10->monitor];
        iVar9 = *(int *)puVar4;
        iVar20 = *(int *)(iVar9 + 0x50);
        *(UICamera **)(iVar20 + 0x44) = pUVar15;
        if (unaff_r6 == (UICamera *)0x1) {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)(*(int *)puVar4 + 0x50);
            puVar24 = extraout_r3_06;
          }
          if (*(int *)(iVar20 + 0x48) == 0) goto LAB_0004cde8;
          *(undefined4 *)(*(int *)(iVar20 + 0x48) + 0x20) = *(undefined4 *)(iVar20 + 0x40);
        }
        else {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)(*(int *)puVar4 + 0x50);
          }
          if (*(int *)(iVar20 + 0x48) == 0) goto LAB_0004cde8;
          bVar8 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar20 + 0x48) + 0x28),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          puVar24 = extraout_r3_07;
          if (bVar8) {
            iVar9 = *(int *)puVar4;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar4;
              puVar24 = extraout_r3_08;
            }
            iVar20 = *(int *)(*(int *)(iVar9 + 0x50) + 0x48);
            if (iVar20 == 0) goto LAB_0004cde8;
            *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x40) = *(undefined4 *)(iVar20 + 0x20);
          }
        }
        unaff_r6 = pUVar26;
        x = pUVar25;
        ProcessTouch(unaff_r6,bVar5,bVar7,puVar24);
        pUVar10 = (UICamera *)((int)&pUVar10->klass + 1);
        pUVar15 = (UICamera *)&pUVar15[-1].mIsEditor;
      } while ((int)pUVar10 < 3);
      iVar9 = *(int *)puVar4;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar4;
      }
      *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x48) = 0;
      if (unaff_r6->useMouse != false && x == (UnityEngine_Object *)0x0) {
        iVar9 = *(int *)puVar4;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar4;
        }
        pUVar10 = *(UICamera **)(*(int *)(iVar9 + 0x50) + 100);
        if (pUVar10 != (UICamera *)0x0) {
          x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x68);
          if ((pUVar10->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)&pUVar10->debug != 0) {
            bVar5 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,x,
                               *(UnityEngine_Object **)(*(int *)&pUVar10->debug + 0x24),(void *)0x0)
            ;
            if (!bVar5) {
              return;
            }
            UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
            uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                    CONCAT44(extraout_s1_06,unaff_r6->tooltipDelay),2);
            unaff_r6->mTooltipTime = (float)uVar28;
            iVar9 = *(int *)puVar4;
            pvVar12 = extraout_r3_09;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c((float)uVar28,(int)((ulonglong)uVar28 >> 0x20));
              iVar9 = *(int *)puVar4;
              pvVar12 = extraout_r3_10;
            }
            x = *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 100);
            if (x != (UnityEngine_Object *)0x0) {
              if ((x->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar12 = extraout_r3_11;
              }
              if (x[1].klass != (void *)0x0) {
                *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x68) =
                     *(undefined4 *)((int)x[1].klass + 0x24);
                Highlight(*(void **)(*(int *)puVar4 + 0x50),
                          *(UnityEngine_GameObject **)
                           ((int)*(void **)(*(int *)puVar4 + 0x50) + 0x68),true,pvVar12);
                return;
              }
            }
          }
        }
LAB_0004cde8:
        __this_10 = (UICamera *)func_0x00e899f0();
        uStack_d0 = 0x4cded;
        puStack_e8 = puVar4;
        pUVar26 = __this_10;
        pUStack_ec = pUVar15;
        ppvStack_e4 = unaff_r11;
        pUStack_e0 = x;
        pUStack_dc = pUVar10;
        pUStack_d8 = unaff_r6;
        ppppiStack_d4 = &pppiStack_74;
        if (cRam0141c1fc == '\0') {
          uVar34 = func_0x00e8e7f8(0x3b);
          *(undefined4 *)PTR_DAT_0127c758 = uVar34;
          uVar34 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar34;
          cRam0141c1fc = '\x01';
        }
        puVar4 = PTR_DAT_0127c7fc;
        uStack_100 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        fStack_fc = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        fStack_f8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pfVar32 = &fStack_104;
        iVar9 = 0;
        fStack_104 = 0.0;
        lStack_114 = (ulonglong)uStack_100 << 0x20;
        fStack_108 = fStack_f8;
        fStack_10c = fStack_fc;
        uStack_f4._0_4_ = 0;
        uStack_f4._4_4_ = 0;
        piVar33 = (int *)PTR_DAT_0127c758;
        while( true ) {
          if (((*(byte *)(*piVar33 + 0xad) & 1) != 0) && (*(int *)(*piVar33 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar20 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
          if (iVar20 <= iVar9) {
            return;
          }
          if (((*(byte *)(*piVar33 + 0xad) & 1) != 0) && (*(int *)(*piVar33 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::GetTouch(&UStack_13c,(void *)0x0,iVar9,(void *)0x0);
          *pfVar32 = UStack_13c.m_RawPosition.y;
          pfVar32[1] = UStack_13c.m_PositionDelta.x;
          pfVar32[2] = UStack_13c.m_PositionDelta.y;
          pfVar32[3] = UStack_13c.m_TimeDelta;
          lStack_114._0_4_ = UStack_13c.m_FingerId;
          lStack_114._4_4_ = UStack_13c.m_Position.x;
          fStack_10c = UStack_13c.m_Position.y;
          fStack_108 = UStack_13c.m_RawPosition.x;
          uStack_f4._0_4_ = UStack_13c.m_TapCount;
          uStack_f4._4_4_ = UStack_13c.m_Phase;
          if (__this_10->allowMultiTouch == false) {
            pUVar15 = (UICamera *)0x1;
            pvVar12 = extraout_r2_08;
            __this_10 = pUVar26;
          }
          else {
            __this_02.m_PositionDelta.x = (float)in_stack_fffffe7c;
            __this_02.m_RawPosition.y = (float)in_stack_fffffe78;
            __this_02.m_PositionDelta.y = (float)in_stack_fffffe80;
            __this_02.m_TimeDelta = (float)in_stack_fffffe84;
            __this_02.m_TapCount = (int)pUVar26;
            __this_02.m_Phase = (int)pfVar32;
            __this_02.m_Position.x = 0.0;
            __this_02.m_FingerId = (int)&lStack_114;
            __this_02.m_RawPosition.x = (float)extraout_r3_12;
            __this_02.m_Position.y = (float)extraout_r2_08;
            pUVar15 = (UICamera *)UnityEngine.Touch::get_fingerId(__this_02,in_stack_fffffe90);
            pvVar12 = extraout_r2_09;
            __this_10 = pUVar26;
          }
          iVar20 = *(int *)puVar4;
          pUVar10 = (UICamera *)&UNK_0000ffff;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)puVar4;
            pvVar12 = extraout_r2_10;
          }
          pvVar16 = *(void **)(iVar20 + 0x50);
          *(UICamera **)((int)pvVar16 + 0x44) = pUVar15;
          pUVar18 = GetTouch(pvVar16,(int)pUVar15,pvVar12);
          *(UICamera_MouseOrTouch **)(*(int *)(*(int *)puVar4 + 0x50) + 0x48) = pUVar18;
          __this_03.m_PositionDelta.x = (float)in_stack_fffffe7c;
          __this_03.m_RawPosition.y = (float)in_stack_fffffe78;
          __this_03.m_PositionDelta.y = (float)in_stack_fffffe80;
          __this_03.m_TimeDelta = (float)in_stack_fffffe84;
          __this_03.m_TapCount = (int)__this_10;
          __this_03.m_Phase = (int)pfVar32;
          __this_03.m_Position.x = 0.0;
          __this_03.m_FingerId = (int)&lStack_114;
          __this_03.m_RawPosition.x = (float)extraout_r3_13;
          __this_03.m_Position.y = (float)extraout_r2_11;
          iVar20 = UnityEngine.Touch::get_phase(__this_03,in_stack_fffffe90);
          uVar34 = extraout_r2_12;
          uVar11 = extraout_r3_14;
          if (iVar20 == 0) {
            bVar5 = true;
          }
          else {
            iVar20 = *(int *)puVar4;
            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar20 = *(int *)puVar4;
              uVar34 = extraout_r2_13;
              uVar11 = extraout_r3_15;
            }
            iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
            if (iVar20 == 0) break;
            bVar5 = *(char *)(iVar20 + 0x38) != '\0';
          }
          __this_04.m_PositionDelta.x = (float)in_stack_fffffe7c;
          __this_04.m_RawPosition.y = (float)in_stack_fffffe78;
          __this_04.m_PositionDelta.y = (float)in_stack_fffffe80;
          __this_04.m_TimeDelta = (float)in_stack_fffffe84;
          __this_04.m_TapCount = (int)__this_10;
          __this_04.m_Phase = (int)pfVar32;
          __this_04.m_Position.x = 0.0;
          __this_04.m_FingerId = (int)&lStack_114;
          __this_04.m_RawPosition.x = (float)uVar11;
          __this_04.m_Position.y = (float)uVar34;
          iVar20 = UnityEngine.Touch::get_phase(__this_04,in_stack_fffffe90);
          if (iVar20 == 4) {
            pvVar12 = (void *)0x1;
            uVar22 = extraout_r3_16;
          }
          else {
            __this_05.m_PositionDelta.x = (float)in_stack_fffffe7c;
            __this_05.m_RawPosition.y = (float)in_stack_fffffe78;
            __this_05.m_PositionDelta.y = (float)in_stack_fffffe80;
            __this_05.m_TimeDelta = (float)in_stack_fffffe84;
            __this_05.m_TapCount = (int)__this_10;
            __this_05.m_Phase = (int)pfVar32;
            __this_05.m_Position.x = 0.0;
            __this_05.m_FingerId = (int)&lStack_114;
            __this_05.m_RawPosition.x = (float)extraout_r3_16;
            __this_05.m_Position.y = (float)extraout_r2_14;
            iVar20 = UnityEngine.Touch::get_phase(__this_05,in_stack_fffffe90);
            pvVar12 = (void *)0x0;
            uVar22 = extraout_r3_17;
            if (iVar20 == 3) {
              pvVar12 = (void *)0x1;
            }
          }
          iVar20 = *(int *)puVar4;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)puVar4;
            uVar22 = extraout_r3_18;
          }
          pUVar15 = *(UICamera **)(*(int *)(iVar20 + 0x50) + 0x48);
          if (pUVar15 == (UICamera *)0x0) break;
          *(undefined1 *)&pUVar15->rangeDistance = 0;
          if (bVar5 == true) {
            pUVar26 = pUVar15;
            if (((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
              pUVar26 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 0x48);
            }
            UVar2 = UnityEngine.Vector2::get_zero(&uStack_144,(void *)0x0);
            fVar27 = UVar2.x;
            fVar29 = UVar2.y;
            pUVar15 = (UICamera *)0x0;
            if (pUVar26 == (UICamera *)0x0) break;
            uVar34 = uStack_144;
            uVar11 = uStack_140;
            uVar22 = extraout_r3_19;
            pUVar15 = pUVar26;
          }
          else {
            if (((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
              pUVar15 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 0x48);
              uVar22 = extraout_r3_20;
            }
            __this_06.m_PositionDelta.x = (float)in_stack_fffffe7c;
            __this_06.m_RawPosition.y = (float)in_stack_fffffe78;
            __this_06.m_PositionDelta.y = (float)in_stack_fffffe80;
            __this_06.m_TimeDelta = (float)in_stack_fffffe84;
            __this_06.m_TapCount = (int)__this_10;
            __this_06.m_Phase = (int)pfVar32;
            __this_06.m_Position.x = (float)&lStack_114;
            __this_06.m_FingerId = (int)auStack_14c;
            __this_06.m_Position.y = (float)(int)((ulonglong)uVar22 << 0x20);
            __this_06.m_RawPosition.x = (float)(int)(((ulonglong)uVar22 << 0x20) >> 0x20);
            UVar2 = UnityEngine.Touch::get_position(__this_06,pvVar12);
            iVar20 = *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x48);
            if (iVar20 == 0) break;
            in_stack_fffffe78 = *(void **)(iVar20 + 8);
            in_stack_fffffe7c = *(undefined4 *)(iVar20 + 0xc);
            in_stack_fffffe80 = 0;
            b_00.y = extraout_s3_04;
            b_00.x = extraout_s2_06;
            UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_154,UVar2,b_00,(void *)0x0);
            fVar27 = UVar2.x;
            fVar29 = UVar2.y;
            if (pUVar15 == (UICamera *)0x0) break;
            uVar34 = uStack_154;
            uVar11 = uStack_150;
            uVar22 = extraout_r3_21;
          }
          pUVar15->debug = (bool)(char)uVar34;
          pUVar15->useMouse = (bool)(char)((uint)uVar34 >> 8);
          pUVar15->useTouch = (bool)(char)((uint)uVar34 >> 0x10);
          pUVar15->allowMultiTouch = (bool)(char)((uint)uVar34 >> 0x18);
          pUVar15->useKeyboard = (bool)(char)uVar11;
          pUVar15->useController = (bool)(char)((uint)uVar11 >> 8);
          pUVar15->stickyPress = (bool)(char)((uint)uVar11 >> 0x10);
          pUVar15->field_0x17 = (char)((uint)uVar11 >> 0x18);
          iVar20 = *(int *)puVar4;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c(fVar27,fVar29);
            iVar20 = *(int *)puVar4;
            uVar22 = extraout_r3_22;
          }
          pUVar15 = *(UICamera **)(*(int *)(iVar20 + 0x50) + 0x48);
          __this_07.m_PositionDelta.x = (float)in_stack_fffffe7c;
          __this_07.m_RawPosition.y = (float)in_stack_fffffe78;
          __this_07.m_PositionDelta.y = (float)in_stack_fffffe80;
          __this_07.m_TimeDelta = (float)in_stack_fffffe84;
          __this_07.m_TapCount = (int)__this_10;
          __this_07.m_Phase = (int)pfVar32;
          __this_07.m_Position.x = (float)&lStack_114;
          __this_07.m_FingerId = (int)&iStack_15c;
          __this_07.m_Position.y = (float)(int)((ulonglong)uVar22 << 0x20);
          __this_07.m_RawPosition.x = (float)(int)(((ulonglong)uVar22 << 0x20) >> 0x20);
          UVar2 = UnityEngine.Touch::get_position(__this_07,pvVar12);
          iVar20 = extraout_r0_04;
          if (pUVar15 != (UICamera *)0x0) {
            (pUVar15->m_UnityRuntimeReferenceData).instanceID = iStack_15c;
            (pUVar15->m_UnityRuntimeReferenceData).cachedPtr = pvStack_158;
            iVar20 = *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x48);
          }
          if (pUVar15 == (UICamera *)0x0 || iVar20 == 0) break;
          UVar3 = UnityEngine.Vector2::op_Implicit(&pUStack_168,UVar2,(void *)0x0);
          in_stack_fffffe78 = (void *)(*(int *)(*(int *)puVar4 + 0x50) + 0x10);
          bVar7 = Raycast(in_stack_fffffe78,UVar3,pUStack_168,pvStack_164);
          iVar20 = *(int *)puVar4;
          uVar1 = *(ushort *)(iVar20 + 0xac);
          uVar22 = uVar1 & 0x100;
          if (bVar7) {
            uVar34 = extraout_r3_23;
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar20 = *(int *)puVar4;
              uVar22 = extraout_r2_15;
              uVar34 = extraout_r3_24;
            }
            __this_08.m_Normal.z = (float)in_stack_fffffe7c;
            __this_08.m_Normal.y = (float)in_stack_fffffe78;
            __this_08.m_FaceID = in_stack_fffffe80;
            __this_08.m_Distance = (float)in_stack_fffffe84;
            __this_08.m_UV.x = (float)__this_10;
            __this_08.m_UV.y = (float)pfVar32;
            __this_08.m_Collider = pvVar12;
            __this_08.m_Point.y = 0.0;
            __this_08.m_Point.x = (float)(*(int *)(iVar20 + 0x50) + 0x10);
            __this_08.m_Normal.x = (float)uVar34;
            __this_08.m_Point.z = (float)uVar22;
            pUVar13 = UnityEngine.RaycastHit::get_collider(__this_08,piVar33);
            if (pUVar13 == (UnityEngine_Collider *)0x0) break;
            pUVar14 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar13,(void *)0x0);
            iVar20 = *(int *)puVar4;
          }
          else {
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar20 = *(int *)puVar4;
            }
            pUVar14 = *(UnityEngine_GameObject **)(*(int *)(iVar20 + 0x50) + 0x54);
          }
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)puVar4;
          }
          *(UnityEngine_GameObject **)(*(int *)(iVar20 + 0x50) + 0x7c) = pUVar14;
          bVar7 = UnityEngine.Object::op_Equality
                            ((void *)0x0,
                             *(UnityEngine_Object **)(*(int *)(*(int *)puVar4 + 0x50) + 0x7c),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar7) {
            iVar20 = *(int *)puVar4;
            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar20 = *(int *)puVar4;
            }
            *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x7c) =
                 *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x50);
          }
          iVar20 = *(int *)puVar4;
          pUVar26 = __this_10;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)puVar4;
          }
          iVar19 = *(int *)(iVar20 + 0x50);
          iVar21 = *(int *)(iVar19 + 0x48);
          iVar20 = 0;
          if (iVar21 != 0) {
            *(undefined4 *)(iVar21 + 0x24) = *(undefined4 *)(iVar19 + 0x7c);
            iVar19 = *(int *)(*(int *)puVar4 + 0x50);
            iVar20 = *(int *)(iVar19 + 0x48);
          }
          pUVar15 = __this_10;
          if (iVar21 == 0 || iVar20 == 0) break;
          uVar34 = *(undefined4 *)(iVar20 + 8);
          uVar11 = *(undefined4 *)(iVar20 + 0xc);
          *(undefined4 *)(iVar19 + 8) = uVar34;
          *(undefined4 *)(iVar19 + 0xc) = uVar11;
          iVar20 = *(int *)puVar4;
          if (bVar5 == true) {
            if (((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar20 = *(int *)puVar4;
              uVar34 = extraout_r2_16;
              uVar11 = extraout_r3_25;
            }
            iVar19 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
            if (iVar19 == 0) break;
            *(undefined4 *)(iVar19 + 0x20) = *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x40);
          }
          else {
            if (((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar20 = *(int *)puVar4;
            }
            iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
            if (iVar20 == 0) break;
            bVar7 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)(iVar20 + 0x28),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            uVar34 = extraout_r2_17;
            uVar11 = extraout_r3_26;
            if (bVar7) {
              iVar20 = *(int *)puVar4;
              if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar20 = *(int *)puVar4;
                uVar34 = extraout_r2_18;
                uVar11 = extraout_r3_27;
              }
              iVar19 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
              if (iVar19 == 0) break;
              *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x40) = *(undefined4 *)(iVar19 + 0x20);
            }
          }
          __this_09.m_PositionDelta.x = (float)in_stack_fffffe7c;
          __this_09.m_RawPosition.y = (float)in_stack_fffffe78;
          __this_09.m_PositionDelta.y = (float)in_stack_fffffe80;
          __this_09.m_TimeDelta = (float)in_stack_fffffe84;
          __this_09.m_TapCount = (int)pUVar26;
          __this_09.m_Phase = (int)pfVar32;
          __this_09.m_Position.x = 0.0;
          __this_09.m_FingerId = (int)&lStack_114;
          __this_09.m_RawPosition.x = (float)uVar11;
          __this_09.m_Position.y = (float)uVar34;
          iVar20 = UnityEngine.Touch::get_tapCount(__this_09,pvVar12);
          pvVar16 = extraout_r3_28;
          if (1 < iVar20) {
            iVar20 = *(int *)puVar4;
            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar20 = *(int *)puVar4;
            }
            iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
            UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
            pUVar10 = __this_10;
            pUVar15 = (UICamera *)0x0;
            if (iVar20 == 0) break;
            *(undefined4 *)(iVar20 + 0x30) = extraout_r0_05;
            pvVar16 = extraout_r3_29;
          }
          in_stack_fffffe90 = pvVar12;
          ProcessTouch(__this_10,bVar5,SUB41(pvVar12,0),pvVar16);
          if (pvVar12 == (void *)0x1) {
            iVar20 = *(int *)puVar4;
            pvVar12 = extraout_r2_19;
            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar20 = *(int *)puVar4;
              pvVar12 = extraout_r2_20;
            }
            RemoveTouch(*(void **)(iVar20 + 0x50),*(int *)((int)*(void **)(iVar20 + 0x50) + 0x44),
                        pvVar12);
          }
          iVar20 = *(int *)puVar4;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)puVar4;
          }
          iVar9 = iVar9 + 1;
          *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x48) = 0;
          if (__this_10->allowMultiTouch == false) {
            return;
          }
        }
        uVar28 = func_0x00e899f0();
        iVar20 = (int)uVar28;
        uStack_18c = 0x4d273;
        puStack_19c = puVar4;
        iStack_1a0 = iVar9;
        pUStack_198 = pUVar10;
        pUStack_194 = pUVar15;
        pppppiStack_190 = &ppppiStack_d4;
        if (cRam0141c208 == '\0') {
          uVar34 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar34;
          uVar34 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar34;
          uVar34 = func_0x00e8f1d0(0xa5);
          *(undefined4 *)PTR_DAT_0127cd54 = uVar34;
          cRam0141c208 = '\x01';
        }
        *(undefined4 *)(iVar20 + 100) = 0;
        pUVar14 = *(UnityEngine_GameObject **)(iVar20 + 0x58);
        auStack_1a4[0] = (undefined1)((ulonglong)uVar28 >> 0x20);
        pvVar12 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_1a4);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        Notify(PTR_DAT_0127cd54,pUVar14,*(System_String **)PTR_DAT_0127cd54,pvVar12,
               in_stack_fffffe58);
        if ((int)((ulonglong)uVar28 >> 0x20) == 0) {
          *(undefined4 *)(iVar20 + 0x58) = 0;
        }
        return;
      }
    }
  }
  return;
}



// void UICamera__FixedUpdate (UICamera_o* __this, const MethodInfo* method);
// RVA 0x47eb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::FixedUpdate(UICamera *__this,void *method)

{
  ushort uVar1;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Touch __this_02;
  UnityEngine_Touch __this_03;
  UnityEngine_Touch __this_04;
  UnityEngine_Touch __this_05;
  UnityEngine_Touch __this_06;
  UnityEngine_Touch __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_Touch __this_09;
  UnityEngine_Vector2 lhs;
  UnityEngine_Vector3 inPos;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 rhs;
  UnityEngine_Vector2 b_00;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 UVar3;
  undefined *puVar4;
  bool bVar5;
  char cVar6;
  bool bVar7;
  bool bVar8;
  undefined4 uVar9;
  int iVar10;
  void *pvVar11;
  UnityEngine_Collider *pUVar12;
  UnityEngine_GameObject *pUVar13;
  UICamera *pUVar14;
  void *pvVar15;
  System_String *pSVar16;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UICamera *__this_10;
  UICamera_MouseOrTouch *pUVar17;
  int extraout_r0_04;
  int iVar18;
  undefined4 extraout_r0_05;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *extraout_r1_00;
  UICamera_OnCustomInput *__this_11;
  void *method_02;
  int iVar19;
  void *extraout_r1_01;
  void *extraout_r1_02;
  int iVar20;
  uint uVar21;
  uint extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_03;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  uint extraout_r2_07;
  void *method_04;
  void *method_05;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  undefined4 extraout_r2_11;
  undefined4 extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined4 extraout_r2_14;
  uint extraout_r2_15;
  undefined4 extraout_r2_16;
  undefined4 extraout_r2_17;
  undefined4 extraout_r2_18;
  void *extraout_r2_19;
  void *extraout_r2_20;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar22;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  undefined *puVar23;
  undefined *extraout_r3_06;
  undefined *extraout_r3_07;
  undefined *extraout_r3_08;
  void *extraout_r3_09;
  void *extraout_r3_10;
  void *extraout_r3_11;
  undefined4 extraout_r3_12;
  undefined4 extraout_r3_13;
  undefined4 extraout_r3_14;
  undefined4 extraout_r3_15;
  uint extraout_r3_16;
  uint extraout_r3_17;
  uint extraout_r3_18;
  uint extraout_r3_19;
  uint extraout_r3_20;
  uint extraout_r3_21;
  uint extraout_r3_22;
  undefined4 extraout_r3_23;
  undefined4 extraout_r3_24;
  undefined4 extraout_r3_25;
  undefined4 extraout_r3_26;
  undefined4 extraout_r3_27;
  void *extraout_r3_28;
  void *extraout_r3_29;
  undefined4 unaff_r4;
  UnityEngine_Object *x;
  undefined4 unaff_r5;
  UICamera *pUVar24;
  UnityEngine_Object *pUVar25;
  UICamera *unaff_r6;
  UICamera *pUVar26;
  void **unaff_r11;
  float extraout_s0;
  float fVar27;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar28;
  float fVar29;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  float fVar30;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float fVar31;
  float extraout_s3_04;
  void *in_stack_fffffe70;
  undefined1 auStack_18c [4];
  int iStack_188;
  undefined *puStack_184;
  UICamera *pUStack_180;
  UICamera *pUStack_17c;
  int ****ppppiStack_178;
  undefined4 uStack_174;
  void *in_stack_fffffe90;
  undefined4 in_stack_fffffe94;
  undefined4 in_stack_fffffe98;
  undefined4 in_stack_fffffe9c;
  float *pfVar32;
  void *in_stack_fffffea8;
  int *piVar33;
  UnityEngine_RaycastHit *pUStack_150;
  void *pvStack_14c;
  int iStack_144;
  void *pvStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined1 auStack_134 [8];
  undefined4 uStack_12c;
  undefined4 uStack_128;
  UnityEngine_Touch UStack_124;
  longlong lStack_fc;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  uint uStack_e8;
  float fStack_e4;
  float fStack_e0;
  undefined8 uStack_dc;
  UICamera *pUStack_d4;
  undefined *puStack_d0;
  void **ppvStack_cc;
  UnityEngine_Object *pUStack_c8;
  UICamera *pUStack_c4;
  UICamera *pUStack_c0;
  int ***pppiStack_bc;
  undefined4 uStack_b8;
  undefined4 uVar34;
  undefined4 in_stack_ffffff58;
  UnityEngine_RaycastHit *in_stack_ffffff64;
  void *in_stack_ffffff68;
  undefined1 auStack_92 [2];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [12];
  int **ppiStack_5c;
  undefined4 uStack_58;
  void *in_stack_ffffffac;
  undefined1 auStack_50 [4];
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 in_stack_ffffffdc;
  UnityEngine_RaycastHit *in_stack_ffffffe0;
  void *in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  pUVar14 = unaff_r6;
  if (cRam0141c1f0 == '\0') {
    uVar9 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar9;
    uVar9 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
    cRam0141c1f0 = '\x01';
  }
  if (__this->useMouse == false) {
    return;
  }
  bVar5 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar5) {
    return;
  }
  bVar5 = get_handlesEvents(__this,method_00);
  if (!bVar5) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  UVar3 = UnityEngine.Input::get_mousePosition(auStack_50 + 0x30,(void *)0x0);
  puVar4 = PTR_DAT_0127c7fc;
  fVar27 = UVar3.x;
  fVar29 = UVar3.y;
  fVar30 = UVar3.z;
  iVar10 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar4;
    fVar27 = extraout_s0;
    fVar29 = extraout_s1;
    fVar30 = extraout_s2;
  }
  pvVar11 = (void *)(*(int *)(iVar10 + 0x50) + 0x10);
  UVar3.y = fVar29;
  UVar3.x = fVar27;
  UVar3.z = fVar30;
  bVar5 = Raycast(pvVar11,UVar3,in_stack_ffffffe0,in_stack_ffffffe4);
  iVar10 = *(int *)puVar4;
  uVar1 = *(ushort *)(iVar10 + 0xac);
  uVar21 = uVar1 & 0x100;
  if (bVar5) {
    uVar9 = extraout_r3;
    if (((uVar1 & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
      uVar21 = extraout_r2;
      uVar9 = extraout_r3_00;
    }
    __this_00.m_Normal.z = (float)in_stack_ffffffdc;
    __this_00.m_Normal.y = (float)pvVar11;
    __this_00.m_FaceID = (int)in_stack_ffffffe0;
    __this_00.m_Distance = (float)in_stack_ffffffe4;
    __this_00.m_UV.x = (float)in_stack_ffffffe8;
    __this_00.m_UV.y = (float)unaff_r4;
    __this_00.m_Collider = (UnityEngine_Collider *)unaff_r5;
    __this_00.m_Point.y = 0.0;
    __this_00.m_Point.x = (float)(*(int *)(iVar10 + 0x50) + 0x10);
    __this_00.m_Normal.x = (float)uVar9;
    __this_00.m_Point.z = (float)uVar21;
    pUVar12 = UnityEngine.RaycastHit::get_collider(__this_00,pUVar14);
    if (pUVar12 != (UnityEngine_Collider *)0x0) {
      pUVar13 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
      iVar10 = *(int *)puVar4;
      goto LAB_0004bfc6;
    }
  }
  else {
    if (((uVar1 & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    pUVar13 = *(UnityEngine_GameObject **)(*(int *)(iVar10 + 0x50) + 0x54);
LAB_0004bfc6:
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    *(UnityEngine_GameObject **)(*(int *)(iVar10 + 0x50) + 0x7c) = pUVar13;
    pvVar11 = (void *)0x0;
    bVar5 = UnityEngine.Object::op_Equality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(*(int *)puVar4 + 0x50) + 0x7c),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      iVar10 = *(int *)puVar4;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      pvVar11 = (void *)0x0;
      *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x50);
    }
    while( true ) {
      iVar10 = *(int *)puVar4;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      unaff_r6 = *(UICamera **)(*(int *)(iVar10 + 0x50) + 100);
      if (unaff_r6 == (UICamera *)0x0) break;
      if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr <= pvVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = (int)pvVar11 * 4;
      if (*(int *)(&unaff_r6->debug + iVar10) == 0) break;
      pvVar11 = (void *)((int)pvVar11 + 1);
      *(undefined4 *)(*(int *)(&unaff_r6->debug + iVar10) + 0x24) =
           *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x7c);
      if (2 < (int)pvVar11) {
        return;
      }
    }
  }
  pUVar14 = (UICamera *)func_0x00e899f0();
  uStack_2c = 0x4c05b;
  piStack_30 = (int *)(auStack_50 + 0x48);
  if (cRam0141c1f4 == '\0') {
    uVar9 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
    uVar9 = func_0x00e8e7f8(0x3b);
    unaff_r6 = (UICamera *)0x1;
    *(undefined4 *)PTR_DAT_0127c758 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar9;
    uVar9 = func_0x00e8f1d0(0xa3);
    *(undefined4 *)PTR_DAT_0127cd4c = uVar9;
    uVar9 = func_0x00e8f1d0(0x77);
    *(undefined4 *)PTR_DAT_0127c8dc = uVar9;
    uVar9 = func_0x00e8f1d0(0x79);
    cRam0141c1f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e4 = uVar9;
  }
  bVar5 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar5) {
    return;
  }
  bVar5 = get_handlesEvents(pUVar14,method_01);
  puVar4 = PTR_DAT_0127c7fc;
  if (!bVar5) {
    return;
  }
  iVar10 = *(int *)PTR_DAT_0127c7fc;
  pvVar11 = (void *)(uint)*(byte *)(iVar10 + 0xad);
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
     (pvVar11 = *(void **)(iVar10 + 0x60), pvVar11 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar4;
    pvVar11 = extraout_r1;
  }
  *(UICamera **)(*(int *)(iVar10 + 0x50) + 0x3c) = pUVar14;
  if (pUVar14->useMouse == false) {
    if (pUVar14->useTouch != false) {
      if (pUVar14->mIsEditor != false) goto LAB_0004c160;
      goto LAB_0004c16a;
    }
  }
  else {
LAB_0004c160:
    ProcessMouse(pUVar14,pvVar11);
    pvVar11 = extraout_r1_00;
    if (pUVar14->useTouch != false) {
LAB_0004c16a:
      ProcessTouches(pUVar14,pvVar11);
    }
  }
  iVar10 = *(int *)puVar4;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar4;
  }
  __this_11 = (UICamera_OnCustomInput *)**(int **)(iVar10 + 0x50);
  if (__this_11 == (UICamera_OnCustomInput *)0x0) {
LAB_0004c1b8:
    if (pUVar14->useMouse != false) {
      iVar10 = *(int *)puVar4;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 0x60),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar5) {
        iVar10 = pUVar14->cancelKey0;
        if (iVar10 == 0) {
LAB_0004c21c:
          iVar10 = pUVar14->cancelKey1;
          if (iVar10 != 0) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar5 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar10,(void *)0x0);
            pvVar11 = extraout_r2_01;
            if (bVar5) goto LAB_0004c250;
          }
        }
        else {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar5 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar10,(void *)0x0);
          pvVar11 = extraout_r2_00;
          if (!bVar5) goto LAB_0004c21c;
LAB_0004c250:
          pvVar15 = *(void **)puVar4;
          if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
            pvVar15 = (void *)func_0x00e97f1c();
            pvVar11 = extraout_r2_02;
          }
          set_selectedObject(pvVar15,(UnityEngine_GameObject *)0x0,pvVar11);
        }
      }
    }
    iVar10 = *(int *)puVar4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 0x60),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    unaff_r6 = (UICamera *)PTR_DAT_0127c758;
    if (bVar5) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar16 = UnityEngine.Input::get_inputString((void *)0x0,(void *)0x0);
      if (pUVar14->useKeyboard != false) {
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar5 = UnityEngine.Input::GetKeyDown((void *)0x0,0x7f,(void *)0x0);
        if (bVar5) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar16 = System.String::Concat
                              ((void *)0x0,pSVar16,*(System_String **)PTR_DAT_0127cd4c,(void *)0x0);
        }
      }
      if (pSVar16 == (System_String *)0x0) goto LAB_0004c592;
      iVar10 = System.String::get_Length(pSVar16,(void *)0x0);
      if (0 < iVar10) {
        if ((pUVar14->stickyTooltip == false) &&
           (bVar5 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar14->mTooltip,
                               (UnityEngine_Object *)0x0,(void *)0x0), bVar5)) {
          ShowTooltip(pUVar14,false,method_03);
        }
        iVar10 = *(int *)puVar4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar4;
        }
        Notify(*(void **)(iVar10 + 0x50),
               *(UnityEngine_GameObject **)((int)*(void **)(iVar10 + 0x50) + 0x60),
               *(System_String **)PTR_DAT_0127c8dc,pSVar16,in_stack_ffffffac);
      }
    }
    else {
      iVar10 = *(int *)puVar4;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      *(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x4c) = 0;
    }
    iVar10 = *(int *)puVar4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 0x60),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      ProcessOthers(pUVar14,method_02);
    }
    if (pUVar14->useMouse != false) {
      iVar10 = *(int *)puVar4;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 0x68),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      puVar23 = PTR_DAT_0127c758;
      if (bVar5) {
        pSVar16 = pUVar14->scrollAxisName;
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        fVar27 = UnityEngine.Input::GetAxis((void *)0x0,pSVar16,(void *)0x0);
        if (extraout_r0 != 0.0) {
          iVar10 = *(int *)puVar4;
          uVar28 = CONCAT44(extraout_s1_00,fVar27);
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
             (uVar28 = CONCAT44(extraout_s1_00,fVar27), *(int *)(iVar10 + 0x60) == 0)) {
            uVar28 = func_0x00e97f1c();
            iVar10 = *(int *)puVar4;
          }
          pUVar13 = *(UnityEngine_GameObject **)(*(int *)(iVar10 + 0x50) + 0x68);
          pvVar11 = (void *)func_0x00e91990((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),
                                            *(undefined4 *)PTR_DAT_0127c378,auStack_50);
          Notify(pvVar11,pUVar13,*(System_String **)PTR_DAT_0127c8e4,pvVar11,in_stack_ffffffac);
        }
        iVar10 = *(int *)puVar4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar4;
        }
        if ((*(char *)(*(int *)(iVar10 + 0x50) + 4) != '\0') &&
           (fVar27 = pUVar14->mTooltipTime, fVar27 != 0.0)) {
          UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
          pvVar11 = extraout_r2_03;
          if (extraout_r0_00 <= fVar27) {
            iVar10 = *(int *)puVar23;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
            }
            bVar5 = UnityEngine.Input::GetKey((void *)0x0,0x130,(void *)0x0);
            pvVar11 = extraout_r2_04;
            if (!bVar5) {
              iVar10 = *(int *)puVar23;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar5 = UnityEngine.Input::GetKey((void *)0x0,0x12f,(void *)0x0);
              pvVar11 = extraout_r2_05;
              if (!bVar5) goto LAB_0004c566;
            }
          }
          iVar10 = *(int *)puVar4;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar4;
            pvVar11 = extraout_r2_06;
          }
          pUVar14->mTooltip = *(UnityEngine_GameObject **)(*(int *)(iVar10 + 0x50) + 0x68);
          ShowTooltip(pUVar14,true,pvVar11);
        }
      }
    }
LAB_0004c566:
    iVar10 = *(int *)puVar4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x3c) = 0;
    return;
  }
  if ((*(byte *)(iVar10 + 0xad) & 1) == 0) {
LAB_0004c1b0:
    UICamera.OnCustomInput::Invoke(__this_11,(void *)0x0);
    goto LAB_0004c1b8;
  }
  if (*(int *)(iVar10 + 0x60) == 0) {
    func_0x00e97f1c();
    __this_11 = (UICamera_OnCustomInput *)**(int **)(*(int *)puVar4 + 0x50);
  }
  if (__this_11 != (UICamera_OnCustomInput *)0x0) goto LAB_0004c1b0;
LAB_0004c592:
  pUVar14 = (UICamera *)func_0x00e899f0();
  uStack_58 = 0x4c597;
  ppiStack_5c = &piStack_30;
  if (cRam0141c1f8 == '\0') {
    uVar9 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar9;
    uVar9 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
    cRam0141c1f8 = '\x01';
  }
  iVar10 = 0;
  if ((pUVar14->useMouse == false) ||
     (UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0), 0.9 <= extraout_r0_01)) {
    do {
      puVar4 = PTR_DAT_0127c758;
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar5 = UnityEngine.Input::GetMouseButton((void *)0x0,iVar10,(void *)0x0);
      if (bVar5) goto LAB_0004c65c;
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar5 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,iVar10,(void *)0x0);
      if (bVar5) goto LAB_0004c65c;
      iVar10 = iVar10 + 1;
    } while (iVar10 < 3);
    x = (UnityEngine_Object *)0x0;
  }
  else {
LAB_0004c65c:
    x = (UnityEngine_Object *)0x1;
  }
  puVar4 = PTR_DAT_0127c7fc;
  iVar10 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar4;
  }
  pUVar24 = *(UICamera **)(*(int *)(iVar10 + 0x50) + 100);
  if (pUVar24 == (UICamera *)0x0) goto LAB_0004cde8;
  if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piVar33 = (int *)PTR_DAT_0127c758;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r11 = (void **)0x0;
  UVar3 = UnityEngine.Input::get_mousePosition(auStack_80,(void *)0x0);
  UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_88,UVar3,(void *)0x0);
  fVar27 = UVar2.x;
  fVar29 = UVar2.y;
  iVar10 = *(int *)&pUVar24->debug;
  if (iVar10 != 0) {
    *(undefined4 *)(iVar10 + 8) = uStack_88;
    *(undefined4 *)(iVar10 + 0xc) = uStack_84;
    pUVar24 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
  }
  if (iVar10 == 0 || pUVar24 == (UICamera *)0x0) goto LAB_0004cde8;
  unaff_r6 = pUVar24;
  fVar30 = extraout_s2_00;
  fVar31 = extraout_s3;
  if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
    fVar27 = extraout_s0_00;
    fVar29 = extraout_s1_01;
    fVar30 = extraout_s2_01;
    fVar31 = extraout_s3_00;
    if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
  }
  if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar27 = extraout_s0_01;
    fVar29 = extraout_s1_02;
    fVar30 = extraout_s2_02;
    fVar31 = extraout_s3_01;
  }
  iVar10._0_1_ = unaff_r6->debug;
  iVar10._1_1_ = unaff_r6->useMouse;
  iVar10._2_1_ = unaff_r6->useTouch;
  iVar10._3_1_ = unaff_r6->allowMultiTouch;
  if (iVar10 == 0) goto LAB_0004cde8;
  unaff_r6 = (UICamera *)0x0;
  uVar9 = 0;
  UVar2.y = fVar29;
  UVar2.x = fVar27;
  b.y = fVar31;
  b.x = fVar30;
  UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_90,UVar2,b,(void *)0x0);
  fVar27 = UVar2.x;
  fVar29 = UVar2.y;
  iVar10 = *(int *)&pUVar24->debug;
  if (iVar10 != 0) {
    *(undefined4 *)(iVar10 + 0x10) = uStack_90;
    *(undefined4 *)(iVar10 + 0x14) = uStack_8c;
    pUVar24 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
  }
  if (iVar10 == 0 || pUVar24 == (UICamera *)0x0) goto LAB_0004cde8;
  fVar30 = extraout_s2_03;
  fVar31 = extraout_s3_02;
  if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar27 = extraout_s0_02;
    fVar29 = extraout_s1_03;
    fVar30 = extraout_s2_04;
    fVar31 = extraout_s3_03;
  }
  if (*(int *)&pUVar24->debug == 0) goto LAB_0004cde8;
  uVar34 = 0;
  lhs.y = fVar29;
  lhs.x = fVar27;
  rhs.y = fVar31;
  rhs.x = fVar30;
  pUVar26 = pUVar14;
  bVar5 = UnityEngine.Vector2::op_Inequality
                    ((void *)0x0,lhs,rhs,*(void **)(*(int *)&pUVar24->debug + 8));
  pUVar14 = (UICamera *)(uint)bVar5;
  pUVar24 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
  if (pUVar24 == (UICamera *)0x0) goto LAB_0004cde8;
  if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar10 = *(int *)&pUVar24->debug;
  if (iVar10 == 0) goto LAB_0004cde8;
  iVar19 = *(int *)(*(int *)puVar4 + 0x50);
  uVar22 = *(undefined4 *)(iVar10 + 0xc);
  *(undefined4 *)(iVar19 + 8) = *(undefined4 *)(iVar10 + 8);
  *(undefined4 *)(iVar19 + 0xc) = uVar22;
  if (x == (UnityEngine_Object *)0x1) {
    if (((*(byte *)(*piVar33 + 0xad) & 1) != 0) && (*(int *)(*piVar33 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UVar3 = UnityEngine.Input::get_mousePosition(auStack_92 + -10,(void *)0x0);
    fVar27 = UVar3.x;
    fVar29 = UVar3.y;
    fVar30 = UVar3.z;
    iVar10 = *(int *)puVar4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
      fVar27 = extraout_s0_03;
      fVar29 = extraout_s1_04;
      fVar30 = extraout_s2_05;
    }
    pvVar11 = (void *)(*(int *)(iVar10 + 0x50) + 0x10);
    inPos.y = fVar29;
    inPos.x = fVar27;
    inPos.z = fVar30;
    bVar5 = Raycast(pvVar11,inPos,in_stack_ffffff64,in_stack_ffffff68);
    iVar10 = *(int *)puVar4;
    uVar1 = *(ushort *)(iVar10 + 0xac);
    uVar21 = uVar1 & 0x100;
    if (bVar5) {
      uVar22 = extraout_r3_01;
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
        uVar21 = extraout_r2_07;
        uVar22 = extraout_r3_02;
      }
      __this_01.m_Normal.z = (float)uVar34;
      __this_01.m_Normal.y = (float)pvVar11;
      __this_01.m_FaceID = uVar9;
      __this_01.m_Distance = (float)in_stack_ffffff58;
      __this_01.m_UV.x = (float)pUVar26;
      __this_01.m_UV.y = (float)piVar33;
      __this_01.m_Collider = (UnityEngine_Collider *)in_stack_ffffff64;
      __this_01.m_Point.y = 0.0;
      __this_01.m_Point.x = (float)(*(int *)(iVar10 + 0x50) + 0x10);
      __this_01.m_Normal.x = (float)uVar22;
      __this_01.m_Point.z = (float)uVar21;
      pUVar12 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_ffffff68);
      if (pUVar12 == (UnityEngine_Collider *)0x0) goto LAB_0004cde8;
      pUVar13 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
      iVar10 = *(int *)puVar4;
    }
    else {
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      pUVar13 = *(UnityEngine_GameObject **)(*(int *)(iVar10 + 0x50) + 0x54);
    }
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    *(UnityEngine_GameObject **)(*(int *)(iVar10 + 0x50) + 0x7c) = pUVar13;
    bVar5 = UnityEngine.Object::op_Equality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(*(int *)puVar4 + 0x50) + 0x7c),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      iVar10 = *(int *)puVar4;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x50);
    }
    iVar10 = *(int *)puVar4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    x = *(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 100);
    if (x == (UnityEngine_Object *)0x0) goto LAB_0004cde8;
    if ((x->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (x[1].klass == (void *)0x0) goto LAB_0004cde8;
    *(undefined4 *)((int)x[1].klass + 0x24) =
         *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x7c);
  }
  x = (UnityEngine_Object *)0x5;
  do {
    iVar10 = *(int *)puVar4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    unaff_r6 = *(UICamera **)(*(int *)(iVar10 + 0x50) + 100);
    if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r11 = &x[-1].m_UnityRuntimeReferenceData.cachedPtr;
    pUVar24 = unaff_r6;
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar24 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
      if (pUVar24 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)&pUVar24->debug;
    if (iVar10 == 0) goto LAB_0004cde8;
    pvVar11 = (&unaff_r6->klass)[(int)x];
    if (pvVar11 != (void *)0x0) {
      uVar9 = *(undefined4 *)(iVar10 + 0xc);
      *(undefined4 *)((int)pvVar11 + 8) = *(undefined4 *)(iVar10 + 8);
      *(undefined4 *)((int)pvVar11 + 0xc) = uVar9;
      pUVar24 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
    }
    if (pvVar11 == (void *)0x0 || pUVar24 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r6 = pUVar24;
    if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
      if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)&unaff_r6->debug;
    if (iVar10 == 0) goto LAB_0004cde8;
    pvVar11 = (&pUVar24->klass)[(int)x];
    if (pvVar11 != (void *)0x0) {
      uVar9 = *(undefined4 *)(iVar10 + 0x14);
      *(undefined4 *)((int)pvVar11 + 0x10) = *(undefined4 *)(iVar10 + 0x10);
      *(undefined4 *)((int)pvVar11 + 0x14) = uVar9;
      pUVar24 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
    }
    if (pvVar11 == (void *)0x0 || pUVar24 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r6 = pUVar24;
    if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
      pvVar11 = extraout_r1_01;
      if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar11 = extraout_r1_02;
    }
    iVar10 = *(int *)&unaff_r6->debug;
    if (iVar10 != 0) {
      pvVar11 = (&pUVar24->klass)[(int)x];
    }
    if (iVar10 == 0 || pvVar11 == (void *)0x0) goto LAB_0004cde8;
    *(undefined4 *)((int)pvVar11 + 0x24) = *(undefined4 *)(iVar10 + 0x24);
    pUVar25 = x + -1;
    x = (UnityEngine_Object *)((int)&x->klass + 1);
  } while ((int)((int)&(pUVar25->m_UnityRuntimeReferenceData).cachedPtr + 1) < 3);
  x = (UnityEngine_Object *)0x0;
  unaff_r6 = pUVar26;
  do {
    if (((*(byte *)(*piVar33 + 0xad) & 1) != 0) && (*(int *)(*piVar33 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar5 = UnityEngine.Input::GetMouseButton((void *)0x0,(int)x,(void *)0x0);
    if (bVar5) {
      pUVar25 = (UnityEngine_Object *)0x1;
      unaff_r6->mTooltipTime = 0.0;
      goto LAB_0004cbd6;
    }
    x = (UnityEngine_Object *)((int)&x->klass + 1);
  } while ((int)x < 3);
  cVar6 = unaff_r6->useMouse;
  if (((bool)cVar6 != false) && (pUVar14 == (UICamera *)0x1)) {
    if (unaff_r6->stickyTooltip == false) {
LAB_0004cabc:
      if (unaff_r6->mTooltipTime == 0.0) {
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)unaff_r6->mTooltip,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar5) {
          ShowTooltip(unaff_r6,false,method_04);
        }
      }
      else {
        UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
        uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),
                                CONCAT44(extraout_s1_05,unaff_r6->tooltipDelay),2);
        unaff_r6->mTooltipTime = (float)uVar28;
      }
    }
    else {
      iVar10 = *(int *)puVar4;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      pUVar24 = *(UICamera **)(*(int *)(iVar10 + 0x50) + 100);
      if (pUVar24 == (UICamera *)0x0) goto LAB_0004cde8;
      x = *(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 0x68);
      if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)&pUVar24->debug == 0) goto LAB_0004cde8;
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,x,*(UnityEngine_Object **)(*(int *)&pUVar24->debug + 0x24),
                         (void *)0x0);
      if (bVar5) goto LAB_0004cabc;
    }
    cVar6 = unaff_r6->useMouse;
  }
  if (cVar6 != '\0') {
    iVar10 = *(int *)puVar4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    pUVar25 = (UnityEngine_Object *)0x0;
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 0x68),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      iVar10 = *(int *)puVar4;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      pUVar24 = *(UICamera **)(*(int *)(iVar10 + 0x50) + 100);
      if (pUVar24 == (UICamera *)0x0) goto LAB_0004cde8;
      x = *(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 0x68);
      if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)&pUVar24->debug == 0) goto LAB_0004cde8;
      pUVar25 = (UnityEngine_Object *)0x0;
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,x,*(UnityEngine_Object **)(*(int *)&pUVar24->debug + 0x24),
                         (void *)0x0);
      if (bVar5) {
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)unaff_r6->mTooltip,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        pvVar11 = extraout_r3_03;
        if (bVar5) {
          ShowTooltip(unaff_r6,false,method_05);
          pvVar11 = extraout_r3_04;
        }
        iVar10 = *(int *)puVar4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar4;
          pvVar11 = extraout_r3_05;
        }
        pUVar25 = (UnityEngine_Object *)0x0;
        Highlight(*(void **)(iVar10 + 0x50),
                  *(UnityEngine_GameObject **)((int)*(void **)(iVar10 + 0x50) + 0x68),false,pvVar11)
        ;
        *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x68) = 0;
      }
    }
LAB_0004cbd6:
    if (unaff_r6->useMouse != false) {
      pUVar24 = (UICamera *)0x0;
      pUVar14 = (UICamera *)0xffffffff;
      x = pUVar25;
      do {
        pUVar25 = x;
        pUVar26 = unaff_r6;
        if (((*(byte *)(*piVar33 + 0xad) & 1) != 0) && (*(int *)(*piVar33 + 0x60) == 0)) {
          func_0x00e97f1c();
          pUVar25 = x;
          pUVar26 = unaff_r6;
        }
        bVar5 = UnityEngine.Input::GetMouseButtonDown((void *)0x0,(int)pUVar24,(void *)0x0);
        unaff_r6 = (UICamera *)(uint)bVar5;
        bVar7 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,(int)pUVar24,(void *)0x0);
        x = (UnityEngine_Object *)(uint)bVar7;
        iVar10 = *(int *)puVar4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar4;
        }
        iVar10 = *(int *)(iVar10 + 0x50);
        unaff_r11 = *(void ***)(iVar10 + 100);
        if (unaff_r11 == (void **)0x0) goto LAB_0004cde8;
        if (unaff_r11[3] <= pUVar24) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar10 = *(int *)(*(int *)puVar4 + 0x50);
        }
        puVar23 = &UNK_0000ffff;
        *(void **)(iVar10 + 0x48) = unaff_r11[(int)&pUVar24->monitor];
        iVar10 = *(int *)puVar4;
        iVar19 = *(int *)(iVar10 + 0x50);
        *(UICamera **)(iVar19 + 0x44) = pUVar14;
        if (unaff_r6 == (UICamera *)0x1) {
          if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar19 = *(int *)(*(int *)puVar4 + 0x50);
            puVar23 = extraout_r3_06;
          }
          if (*(int *)(iVar19 + 0x48) == 0) goto LAB_0004cde8;
          *(undefined4 *)(*(int *)(iVar19 + 0x48) + 0x20) = *(undefined4 *)(iVar19 + 0x40);
        }
        else {
          if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar19 = *(int *)(*(int *)puVar4 + 0x50);
          }
          if (*(int *)(iVar19 + 0x48) == 0) goto LAB_0004cde8;
          bVar8 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar19 + 0x48) + 0x28),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          puVar23 = extraout_r3_07;
          if (bVar8) {
            iVar10 = *(int *)puVar4;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)puVar4;
              puVar23 = extraout_r3_08;
            }
            iVar19 = *(int *)(*(int *)(iVar10 + 0x50) + 0x48);
            if (iVar19 == 0) goto LAB_0004cde8;
            *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x40) = *(undefined4 *)(iVar19 + 0x20);
          }
        }
        unaff_r6 = pUVar26;
        x = pUVar25;
        ProcessTouch(unaff_r6,bVar5,bVar7,puVar23);
        pUVar24 = (UICamera *)((int)&pUVar24->klass + 1);
        pUVar14 = (UICamera *)&pUVar14[-1].mIsEditor;
      } while ((int)pUVar24 < 3);
      iVar10 = *(int *)puVar4;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x48) = 0;
      if (unaff_r6->useMouse != false && x == (UnityEngine_Object *)0x0) {
        iVar10 = *(int *)puVar4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar4;
        }
        pUVar24 = *(UICamera **)(*(int *)(iVar10 + 0x50) + 100);
        if (pUVar24 != (UICamera *)0x0) {
          x = *(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 0x68);
          if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)&pUVar24->debug != 0) {
            bVar5 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,x,
                               *(UnityEngine_Object **)(*(int *)&pUVar24->debug + 0x24),(void *)0x0)
            ;
            if (!bVar5) {
              return;
            }
            UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
            uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                    CONCAT44(extraout_s1_06,unaff_r6->tooltipDelay),2);
            unaff_r6->mTooltipTime = (float)uVar28;
            iVar10 = *(int *)puVar4;
            pvVar11 = extraout_r3_09;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c((float)uVar28,(int)((ulonglong)uVar28 >> 0x20));
              iVar10 = *(int *)puVar4;
              pvVar11 = extraout_r3_10;
            }
            x = *(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 100);
            if (x != (UnityEngine_Object *)0x0) {
              if ((x->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar11 = extraout_r3_11;
              }
              if (x[1].klass != (void *)0x0) {
                *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x68) =
                     *(undefined4 *)((int)x[1].klass + 0x24);
                Highlight(*(void **)(*(int *)puVar4 + 0x50),
                          *(UnityEngine_GameObject **)
                           ((int)*(void **)(*(int *)puVar4 + 0x50) + 0x68),true,pvVar11);
                return;
              }
            }
          }
        }
LAB_0004cde8:
        __this_10 = (UICamera *)func_0x00e899f0();
        uStack_b8 = 0x4cded;
        puStack_d0 = puVar4;
        pUVar26 = __this_10;
        pUStack_d4 = pUVar14;
        ppvStack_cc = unaff_r11;
        pUStack_c8 = x;
        pUStack_c4 = pUVar24;
        pUStack_c0 = unaff_r6;
        pppiStack_bc = &ppiStack_5c;
        if (cRam0141c1fc == '\0') {
          uVar9 = func_0x00e8e7f8(0x3b);
          *(undefined4 *)PTR_DAT_0127c758 = uVar9;
          uVar9 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
          cRam0141c1fc = '\x01';
        }
        puVar4 = PTR_DAT_0127c7fc;
        uStack_e8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        fStack_e4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        fStack_e0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pfVar32 = &fStack_ec;
        iVar10 = 0;
        fStack_ec = 0.0;
        lStack_fc = (ulonglong)uStack_e8 << 0x20;
        fStack_f0 = fStack_e0;
        fStack_f4 = fStack_e4;
        uStack_dc._0_4_ = 0;
        uStack_dc._4_4_ = 0;
        piVar33 = (int *)PTR_DAT_0127c758;
        while( true ) {
          if (((*(byte *)(*piVar33 + 0xad) & 1) != 0) && (*(int *)(*piVar33 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar19 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
          if (iVar19 <= iVar10) {
            return;
          }
          if (((*(byte *)(*piVar33 + 0xad) & 1) != 0) && (*(int *)(*piVar33 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::GetTouch(&UStack_124,(void *)0x0,iVar10,(void *)0x0);
          *pfVar32 = UStack_124.m_RawPosition.y;
          pfVar32[1] = UStack_124.m_PositionDelta.x;
          pfVar32[2] = UStack_124.m_PositionDelta.y;
          pfVar32[3] = UStack_124.m_TimeDelta;
          lStack_fc._0_4_ = UStack_124.m_FingerId;
          lStack_fc._4_4_ = UStack_124.m_Position.x;
          fStack_f4 = UStack_124.m_Position.y;
          fStack_f0 = UStack_124.m_RawPosition.x;
          uStack_dc._0_4_ = UStack_124.m_TapCount;
          uStack_dc._4_4_ = UStack_124.m_Phase;
          if (__this_10->allowMultiTouch == false) {
            pUVar14 = (UICamera *)0x1;
            pvVar11 = extraout_r2_08;
            __this_10 = pUVar26;
          }
          else {
            __this_02.m_PositionDelta.x = (float)in_stack_fffffe94;
            __this_02.m_RawPosition.y = (float)in_stack_fffffe90;
            __this_02.m_PositionDelta.y = (float)in_stack_fffffe98;
            __this_02.m_TimeDelta = (float)in_stack_fffffe9c;
            __this_02.m_TapCount = (int)pUVar26;
            __this_02.m_Phase = (int)pfVar32;
            __this_02.m_Position.x = 0.0;
            __this_02.m_FingerId = (int)&lStack_fc;
            __this_02.m_RawPosition.x = (float)extraout_r3_12;
            __this_02.m_Position.y = (float)extraout_r2_08;
            pUVar14 = (UICamera *)UnityEngine.Touch::get_fingerId(__this_02,in_stack_fffffea8);
            pvVar11 = extraout_r2_09;
            __this_10 = pUVar26;
          }
          iVar19 = *(int *)puVar4;
          pUVar24 = (UICamera *)&UNK_0000ffff;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar19 = *(int *)puVar4;
            pvVar11 = extraout_r2_10;
          }
          pvVar15 = *(void **)(iVar19 + 0x50);
          *(UICamera **)((int)pvVar15 + 0x44) = pUVar14;
          pUVar17 = GetTouch(pvVar15,(int)pUVar14,pvVar11);
          *(UICamera_MouseOrTouch **)(*(int *)(*(int *)puVar4 + 0x50) + 0x48) = pUVar17;
          __this_03.m_PositionDelta.x = (float)in_stack_fffffe94;
          __this_03.m_RawPosition.y = (float)in_stack_fffffe90;
          __this_03.m_PositionDelta.y = (float)in_stack_fffffe98;
          __this_03.m_TimeDelta = (float)in_stack_fffffe9c;
          __this_03.m_TapCount = (int)__this_10;
          __this_03.m_Phase = (int)pfVar32;
          __this_03.m_Position.x = 0.0;
          __this_03.m_FingerId = (int)&lStack_fc;
          __this_03.m_RawPosition.x = (float)extraout_r3_13;
          __this_03.m_Position.y = (float)extraout_r2_11;
          iVar19 = UnityEngine.Touch::get_phase(__this_03,in_stack_fffffea8);
          uVar9 = extraout_r2_12;
          uVar34 = extraout_r3_14;
          if (iVar19 == 0) {
            bVar5 = true;
          }
          else {
            iVar19 = *(int *)puVar4;
            if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar19 = *(int *)puVar4;
              uVar9 = extraout_r2_13;
              uVar34 = extraout_r3_15;
            }
            iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0x48);
            if (iVar19 == 0) break;
            bVar5 = *(char *)(iVar19 + 0x38) != '\0';
          }
          __this_04.m_PositionDelta.x = (float)in_stack_fffffe94;
          __this_04.m_RawPosition.y = (float)in_stack_fffffe90;
          __this_04.m_PositionDelta.y = (float)in_stack_fffffe98;
          __this_04.m_TimeDelta = (float)in_stack_fffffe9c;
          __this_04.m_TapCount = (int)__this_10;
          __this_04.m_Phase = (int)pfVar32;
          __this_04.m_Position.x = 0.0;
          __this_04.m_FingerId = (int)&lStack_fc;
          __this_04.m_RawPosition.x = (float)uVar34;
          __this_04.m_Position.y = (float)uVar9;
          iVar19 = UnityEngine.Touch::get_phase(__this_04,in_stack_fffffea8);
          if (iVar19 == 4) {
            pvVar11 = (void *)0x1;
            uVar21 = extraout_r3_16;
          }
          else {
            __this_05.m_PositionDelta.x = (float)in_stack_fffffe94;
            __this_05.m_RawPosition.y = (float)in_stack_fffffe90;
            __this_05.m_PositionDelta.y = (float)in_stack_fffffe98;
            __this_05.m_TimeDelta = (float)in_stack_fffffe9c;
            __this_05.m_TapCount = (int)__this_10;
            __this_05.m_Phase = (int)pfVar32;
            __this_05.m_Position.x = 0.0;
            __this_05.m_FingerId = (int)&lStack_fc;
            __this_05.m_RawPosition.x = (float)extraout_r3_16;
            __this_05.m_Position.y = (float)extraout_r2_14;
            iVar19 = UnityEngine.Touch::get_phase(__this_05,in_stack_fffffea8);
            pvVar11 = (void *)0x0;
            uVar21 = extraout_r3_17;
            if (iVar19 == 3) {
              pvVar11 = (void *)0x1;
            }
          }
          iVar19 = *(int *)puVar4;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar19 = *(int *)puVar4;
            uVar21 = extraout_r3_18;
          }
          pUVar14 = *(UICamera **)(*(int *)(iVar19 + 0x50) + 0x48);
          if (pUVar14 == (UICamera *)0x0) break;
          *(undefined1 *)&pUVar14->rangeDistance = 0;
          if (bVar5 == true) {
            pUVar26 = pUVar14;
            if (((*(ushort *)(iVar19 + 0xac) & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              pUVar26 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 0x48);
            }
            UVar2 = UnityEngine.Vector2::get_zero(&uStack_12c,(void *)0x0);
            fVar27 = UVar2.x;
            fVar29 = UVar2.y;
            pUVar14 = (UICamera *)0x0;
            if (pUVar26 == (UICamera *)0x0) break;
            uVar9 = uStack_12c;
            uVar34 = uStack_128;
            uVar21 = extraout_r3_19;
            pUVar14 = pUVar26;
          }
          else {
            if (((*(ushort *)(iVar19 + 0xac) & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              pUVar14 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 0x48);
              uVar21 = extraout_r3_20;
            }
            __this_06.m_PositionDelta.x = (float)in_stack_fffffe94;
            __this_06.m_RawPosition.y = (float)in_stack_fffffe90;
            __this_06.m_PositionDelta.y = (float)in_stack_fffffe98;
            __this_06.m_TimeDelta = (float)in_stack_fffffe9c;
            __this_06.m_TapCount = (int)__this_10;
            __this_06.m_Phase = (int)pfVar32;
            __this_06.m_Position.x = (float)&lStack_fc;
            __this_06.m_FingerId = (int)auStack_134;
            __this_06.m_Position.y = (float)(int)((ulonglong)uVar21 << 0x20);
            __this_06.m_RawPosition.x = (float)(int)(((ulonglong)uVar21 << 0x20) >> 0x20);
            UVar2 = UnityEngine.Touch::get_position(__this_06,pvVar11);
            iVar19 = *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x48);
            if (iVar19 == 0) break;
            in_stack_fffffe90 = *(void **)(iVar19 + 8);
            in_stack_fffffe94 = *(undefined4 *)(iVar19 + 0xc);
            in_stack_fffffe98 = 0;
            b_00.y = extraout_s3_04;
            b_00.x = extraout_s2_06;
            UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_13c,UVar2,b_00,(void *)0x0);
            fVar27 = UVar2.x;
            fVar29 = UVar2.y;
            if (pUVar14 == (UICamera *)0x0) break;
            uVar9 = uStack_13c;
            uVar34 = uStack_138;
            uVar21 = extraout_r3_21;
          }
          pUVar14->debug = (bool)(char)uVar9;
          pUVar14->useMouse = (bool)(char)((uint)uVar9 >> 8);
          pUVar14->useTouch = (bool)(char)((uint)uVar9 >> 0x10);
          pUVar14->allowMultiTouch = (bool)(char)((uint)uVar9 >> 0x18);
          pUVar14->useKeyboard = (bool)(char)uVar34;
          pUVar14->useController = (bool)(char)((uint)uVar34 >> 8);
          pUVar14->stickyPress = (bool)(char)((uint)uVar34 >> 0x10);
          pUVar14->field_0x17 = (char)((uint)uVar34 >> 0x18);
          iVar19 = *(int *)puVar4;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c(fVar27,fVar29);
            iVar19 = *(int *)puVar4;
            uVar21 = extraout_r3_22;
          }
          pUVar14 = *(UICamera **)(*(int *)(iVar19 + 0x50) + 0x48);
          __this_07.m_PositionDelta.x = (float)in_stack_fffffe94;
          __this_07.m_RawPosition.y = (float)in_stack_fffffe90;
          __this_07.m_PositionDelta.y = (float)in_stack_fffffe98;
          __this_07.m_TimeDelta = (float)in_stack_fffffe9c;
          __this_07.m_TapCount = (int)__this_10;
          __this_07.m_Phase = (int)pfVar32;
          __this_07.m_Position.x = (float)&lStack_fc;
          __this_07.m_FingerId = (int)&iStack_144;
          __this_07.m_Position.y = (float)(int)((ulonglong)uVar21 << 0x20);
          __this_07.m_RawPosition.x = (float)(int)(((ulonglong)uVar21 << 0x20) >> 0x20);
          UVar2 = UnityEngine.Touch::get_position(__this_07,pvVar11);
          iVar19 = extraout_r0_04;
          if (pUVar14 != (UICamera *)0x0) {
            (pUVar14->m_UnityRuntimeReferenceData).instanceID = iStack_144;
            (pUVar14->m_UnityRuntimeReferenceData).cachedPtr = pvStack_140;
            iVar19 = *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x48);
          }
          if (pUVar14 == (UICamera *)0x0 || iVar19 == 0) break;
          UVar3 = UnityEngine.Vector2::op_Implicit(&pUStack_150,UVar2,(void *)0x0);
          in_stack_fffffe90 = (void *)(*(int *)(*(int *)puVar4 + 0x50) + 0x10);
          bVar7 = Raycast(in_stack_fffffe90,UVar3,pUStack_150,pvStack_14c);
          iVar19 = *(int *)puVar4;
          uVar1 = *(ushort *)(iVar19 + 0xac);
          uVar21 = uVar1 & 0x100;
          if (bVar7) {
            uVar9 = extraout_r3_23;
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar19 = *(int *)puVar4;
              uVar21 = extraout_r2_15;
              uVar9 = extraout_r3_24;
            }
            __this_08.m_Normal.z = (float)in_stack_fffffe94;
            __this_08.m_Normal.y = (float)in_stack_fffffe90;
            __this_08.m_FaceID = in_stack_fffffe98;
            __this_08.m_Distance = (float)in_stack_fffffe9c;
            __this_08.m_UV.x = (float)__this_10;
            __this_08.m_UV.y = (float)pfVar32;
            __this_08.m_Collider = pvVar11;
            __this_08.m_Point.y = 0.0;
            __this_08.m_Point.x = (float)(*(int *)(iVar19 + 0x50) + 0x10);
            __this_08.m_Normal.x = (float)uVar9;
            __this_08.m_Point.z = (float)uVar21;
            pUVar12 = UnityEngine.RaycastHit::get_collider(__this_08,piVar33);
            if (pUVar12 == (UnityEngine_Collider *)0x0) break;
            pUVar13 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar12,(void *)0x0);
            iVar19 = *(int *)puVar4;
          }
          else {
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar19 = *(int *)puVar4;
            }
            pUVar13 = *(UnityEngine_GameObject **)(*(int *)(iVar19 + 0x50) + 0x54);
          }
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar19 = *(int *)puVar4;
          }
          *(UnityEngine_GameObject **)(*(int *)(iVar19 + 0x50) + 0x7c) = pUVar13;
          bVar7 = UnityEngine.Object::op_Equality
                            ((void *)0x0,
                             *(UnityEngine_Object **)(*(int *)(*(int *)puVar4 + 0x50) + 0x7c),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar7) {
            iVar19 = *(int *)puVar4;
            if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar19 = *(int *)puVar4;
            }
            *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x7c) =
                 *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x50);
          }
          iVar19 = *(int *)puVar4;
          pUVar26 = __this_10;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar19 = *(int *)puVar4;
          }
          iVar18 = *(int *)(iVar19 + 0x50);
          iVar20 = *(int *)(iVar18 + 0x48);
          iVar19 = 0;
          if (iVar20 != 0) {
            *(undefined4 *)(iVar20 + 0x24) = *(undefined4 *)(iVar18 + 0x7c);
            iVar18 = *(int *)(*(int *)puVar4 + 0x50);
            iVar19 = *(int *)(iVar18 + 0x48);
          }
          pUVar14 = __this_10;
          if (iVar20 == 0 || iVar19 == 0) break;
          uVar9 = *(undefined4 *)(iVar19 + 8);
          uVar34 = *(undefined4 *)(iVar19 + 0xc);
          *(undefined4 *)(iVar18 + 8) = uVar9;
          *(undefined4 *)(iVar18 + 0xc) = uVar34;
          iVar19 = *(int *)puVar4;
          if (bVar5 == true) {
            if (((*(ushort *)(iVar19 + 0xac) & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar19 = *(int *)puVar4;
              uVar9 = extraout_r2_16;
              uVar34 = extraout_r3_25;
            }
            iVar18 = *(int *)(*(int *)(iVar19 + 0x50) + 0x48);
            if (iVar18 == 0) break;
            *(undefined4 *)(iVar18 + 0x20) = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x40);
          }
          else {
            if (((*(ushort *)(iVar19 + 0xac) & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar19 = *(int *)puVar4;
            }
            iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0x48);
            if (iVar19 == 0) break;
            bVar7 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)(iVar19 + 0x28),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            uVar9 = extraout_r2_17;
            uVar34 = extraout_r3_26;
            if (bVar7) {
              iVar19 = *(int *)puVar4;
              if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar19 = *(int *)puVar4;
                uVar9 = extraout_r2_18;
                uVar34 = extraout_r3_27;
              }
              iVar18 = *(int *)(*(int *)(iVar19 + 0x50) + 0x48);
              if (iVar18 == 0) break;
              *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x40) = *(undefined4 *)(iVar18 + 0x20);
            }
          }
          __this_09.m_PositionDelta.x = (float)in_stack_fffffe94;
          __this_09.m_RawPosition.y = (float)in_stack_fffffe90;
          __this_09.m_PositionDelta.y = (float)in_stack_fffffe98;
          __this_09.m_TimeDelta = (float)in_stack_fffffe9c;
          __this_09.m_TapCount = (int)pUVar26;
          __this_09.m_Phase = (int)pfVar32;
          __this_09.m_Position.x = 0.0;
          __this_09.m_FingerId = (int)&lStack_fc;
          __this_09.m_RawPosition.x = (float)uVar34;
          __this_09.m_Position.y = (float)uVar9;
          iVar19 = UnityEngine.Touch::get_tapCount(__this_09,pvVar11);
          pvVar15 = extraout_r3_28;
          if (1 < iVar19) {
            iVar19 = *(int *)puVar4;
            if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar19 = *(int *)puVar4;
            }
            iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0x48);
            UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
            pUVar24 = __this_10;
            pUVar14 = (UICamera *)0x0;
            if (iVar19 == 0) break;
            *(undefined4 *)(iVar19 + 0x30) = extraout_r0_05;
            pvVar15 = extraout_r3_29;
          }
          in_stack_fffffea8 = pvVar11;
          ProcessTouch(__this_10,bVar5,SUB41(pvVar11,0),pvVar15);
          if (pvVar11 == (void *)0x1) {
            iVar19 = *(int *)puVar4;
            pvVar11 = extraout_r2_19;
            if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar19 = *(int *)puVar4;
              pvVar11 = extraout_r2_20;
            }
            RemoveTouch(*(void **)(iVar19 + 0x50),*(int *)((int)*(void **)(iVar19 + 0x50) + 0x44),
                        pvVar11);
          }
          iVar19 = *(int *)puVar4;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar19 = *(int *)puVar4;
          }
          iVar10 = iVar10 + 1;
          *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x48) = 0;
          if (__this_10->allowMultiTouch == false) {
            return;
          }
        }
        uVar28 = func_0x00e899f0();
        iVar19 = (int)uVar28;
        uStack_174 = 0x4d273;
        puStack_184 = puVar4;
        iStack_188 = iVar10;
        pUStack_180 = pUVar24;
        pUStack_17c = pUVar14;
        ppppiStack_178 = &pppiStack_bc;
        if (cRam0141c208 == '\0') {
          uVar9 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar9;
          uVar9 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
          uVar9 = func_0x00e8f1d0(0xa5);
          *(undefined4 *)PTR_DAT_0127cd54 = uVar9;
          cRam0141c208 = '\x01';
        }
        *(undefined4 *)(iVar19 + 100) = 0;
        pUVar13 = *(UnityEngine_GameObject **)(iVar19 + 0x58);
        auStack_18c[0] = (undefined1)((ulonglong)uVar28 >> 0x20);
        pvVar11 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_18c);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        Notify(PTR_DAT_0127cd54,pUVar13,*(System_String **)PTR_DAT_0127cd54,pvVar11,
               in_stack_fffffe70);
        if ((int)((ulonglong)uVar28 >> 0x20) == 0) {
          *(undefined4 *)(iVar19 + 0x58) = 0;
        }
        return;
      }
    }
  }
  return;
}



// void UICamera__Update (UICamera_o* __this, const MethodInfo* method);
// RVA 0x4805c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::Update(UICamera *__this,void *method)

{
  ushort uVar1;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_Touch __this_01;
  UnityEngine_Touch __this_02;
  UnityEngine_Touch __this_03;
  UnityEngine_Touch __this_04;
  UnityEngine_Touch __this_05;
  UnityEngine_Touch __this_06;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_Touch __this_08;
  UnityEngine_Vector2 lhs;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 rhs;
  UnityEngine_Vector2 b_00;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 UVar3;
  undefined *puVar4;
  bool bVar5;
  char cVar6;
  bool bVar7;
  bool bVar8;
  undefined4 uVar9;
  int iVar10;
  void *pvVar11;
  System_String *pSVar12;
  float extraout_r0;
  float extraout_r0_00;
  UICamera *pUVar13;
  float extraout_r0_01;
  UnityEngine_Collider *pUVar14;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UICamera *__this_09;
  UICamera_MouseOrTouch *pUVar15;
  int extraout_r0_04;
  int iVar16;
  undefined4 extraout_r0_05;
  void *method_00;
  void *pvVar17;
  void *extraout_r1;
  void *extraout_r1_00;
  UICamera_OnCustomInput *__this_10;
  void *method_01;
  int iVar18;
  void *extraout_r1_01;
  void *extraout_r1_02;
  int iVar19;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_02;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  uint uVar20;
  uint extraout_r2_06;
  void *method_03;
  void *method_04;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  undefined4 extraout_r2_10;
  undefined4 extraout_r2_11;
  undefined4 extraout_r2_12;
  undefined4 extraout_r2_13;
  uint extraout_r2_14;
  undefined4 extraout_r2_15;
  undefined4 extraout_r2_16;
  undefined4 extraout_r2_17;
  void *extraout_r2_18;
  void *extraout_r2_19;
  undefined4 uVar21;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  undefined *puVar22;
  undefined *extraout_r3_04;
  undefined *extraout_r3_05;
  undefined *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  undefined4 extraout_r3_10;
  undefined4 extraout_r3_11;
  undefined4 extraout_r3_12;
  undefined4 extraout_r3_13;
  uint extraout_r3_14;
  uint extraout_r3_15;
  uint extraout_r3_16;
  uint extraout_r3_17;
  uint extraout_r3_18;
  uint extraout_r3_19;
  uint extraout_r3_20;
  undefined4 extraout_r3_21;
  undefined4 extraout_r3_22;
  undefined4 extraout_r3_23;
  undefined4 extraout_r3_24;
  undefined4 extraout_r3_25;
  void *extraout_r3_26;
  void *extraout_r3_27;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar23;
  UICamera *pUVar24;
  UnityEngine_Object *pUVar25;
  UICamera *unaff_r6;
  UICamera *pUVar26;
  void **unaff_r11;
  float fVar27;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined4 extraout_s1;
  undefined8 uVar28;
  float fVar29;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float fVar30;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float fVar31;
  float extraout_s3_04;
  void *in_stack_fffffe98;
  undefined1 auStack_164 [4];
  int iStack_160;
  undefined *puStack_15c;
  UICamera *pUStack_158;
  UICamera *pUStack_154;
  undefined1 ***pppuStack_150;
  undefined4 uStack_14c;
  void *in_stack_fffffeb8;
  undefined4 in_stack_fffffebc;
  undefined4 in_stack_fffffec0;
  undefined4 in_stack_fffffec4;
  float *pfVar32;
  void *in_stack_fffffed0;
  int *piVar33;
  UnityEngine_RaycastHit *pUStack_128;
  void *pvStack_124;
  int iStack_11c;
  void *pvStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined1 auStack_10c [8];
  undefined4 uStack_104;
  undefined4 uStack_100;
  UnityEngine_Touch UStack_fc;
  longlong lStack_d4;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  uint uStack_c0;
  float fStack_bc;
  float fStack_b8;
  undefined8 uStack_b4;
  UICamera *pUStack_ac;
  undefined *puStack_a8;
  void **ppvStack_a4;
  UnityEngine_Object *pUStack_a0;
  UICamera *pUStack_9c;
  UICamera *pUStack_98;
  undefined1 **ppuStack_94;
  undefined4 uStack_90;
  undefined4 uVar34;
  undefined4 in_stack_ffffff80;
  UnityEngine_RaycastHit *in_stack_ffffff8c;
  void *in_stack_ffffff90;
  undefined1 auStack_6a [2];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [12];
  undefined1 *puStack_34;
  undefined4 uStack_30;
  void *in_stack_ffffffd4;
  undefined1 auStack_28 [4];
  
  if (cRam0141c1f4 == '\0') {
    uVar9 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
    uVar9 = func_0x00e8e7f8(0x3b);
    unaff_r6 = (UICamera *)0x1;
    *(undefined4 *)PTR_DAT_0127c758 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar9;
    uVar9 = func_0x00e8f1d0(0xa3);
    *(undefined4 *)PTR_DAT_0127cd4c = uVar9;
    uVar9 = func_0x00e8f1d0(0x77);
    *(undefined4 *)PTR_DAT_0127c8dc = uVar9;
    uVar9 = func_0x00e8f1d0(0x79);
    cRam0141c1f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e4 = uVar9;
  }
  bVar5 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar5) {
    return;
  }
  bVar5 = get_handlesEvents(__this,method_00);
  puVar4 = PTR_DAT_0127c7fc;
  if (!bVar5) {
    return;
  }
  iVar10 = *(int *)PTR_DAT_0127c7fc;
  pvVar17 = (void *)(uint)*(byte *)(iVar10 + 0xad);
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
     (pvVar17 = *(void **)(iVar10 + 0x60), pvVar17 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar4;
    pvVar17 = extraout_r1;
  }
  *(UICamera **)(*(int *)(iVar10 + 0x50) + 0x3c) = __this;
  if (__this->useMouse == false) {
    if (__this->useTouch != false) {
      if (__this->mIsEditor != false) goto LAB_0004c160;
      goto LAB_0004c16a;
    }
  }
  else {
LAB_0004c160:
    ProcessMouse(__this,pvVar17);
    pvVar17 = extraout_r1_00;
    if (__this->useTouch != false) {
LAB_0004c16a:
      ProcessTouches(__this,pvVar17);
    }
  }
  iVar10 = *(int *)puVar4;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar4;
  }
  __this_10 = (UICamera_OnCustomInput *)**(int **)(iVar10 + 0x50);
  if (__this_10 == (UICamera_OnCustomInput *)0x0) {
LAB_0004c1b8:
    if (__this->useMouse != false) {
      iVar10 = *(int *)puVar4;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 0x60),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar5) {
        iVar10 = __this->cancelKey0;
        if (iVar10 == 0) {
LAB_0004c21c:
          iVar10 = __this->cancelKey1;
          if (iVar10 != 0) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar5 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar10,(void *)0x0);
            pvVar17 = extraout_r2_00;
            if (bVar5) goto LAB_0004c250;
          }
        }
        else {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar5 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar10,(void *)0x0);
          pvVar17 = extraout_r2;
          if (!bVar5) goto LAB_0004c21c;
LAB_0004c250:
          pvVar11 = *(void **)puVar4;
          if (((*(byte *)((int)pvVar11 + 0xad) & 1) != 0) && (*(int *)((int)pvVar11 + 0x60) == 0)) {
            pvVar11 = (void *)func_0x00e97f1c();
            pvVar17 = extraout_r2_01;
          }
          set_selectedObject(pvVar11,(UnityEngine_GameObject *)0x0,pvVar17);
        }
      }
    }
    iVar10 = *(int *)puVar4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 0x60),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    unaff_r6 = (UICamera *)PTR_DAT_0127c758;
    if (bVar5) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = UnityEngine.Input::get_inputString((void *)0x0,(void *)0x0);
      if (__this->useKeyboard != false) {
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar5 = UnityEngine.Input::GetKeyDown((void *)0x0,0x7f,(void *)0x0);
        if (bVar5) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar12 = System.String::Concat
                              ((void *)0x0,pSVar12,*(System_String **)PTR_DAT_0127cd4c,(void *)0x0);
        }
      }
      if (pSVar12 == (System_String *)0x0) goto LAB_0004c592;
      iVar10 = System.String::get_Length(pSVar12,(void *)0x0);
      if (0 < iVar10) {
        if ((__this->stickyTooltip == false) &&
           (bVar5 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)__this->mTooltip,
                               (UnityEngine_Object *)0x0,(void *)0x0), bVar5)) {
          ShowTooltip(__this,false,method_02);
        }
        iVar10 = *(int *)puVar4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar4;
        }
        Notify(*(void **)(iVar10 + 0x50),
               *(UnityEngine_GameObject **)((int)*(void **)(iVar10 + 0x50) + 0x60),
               *(System_String **)PTR_DAT_0127c8dc,pSVar12,in_stack_ffffffd4);
      }
    }
    else {
      iVar10 = *(int *)puVar4;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      *(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x4c) = 0;
    }
    iVar10 = *(int *)puVar4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 0x60),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      ProcessOthers(__this,method_01);
    }
    if (__this->useMouse != false) {
      iVar10 = *(int *)puVar4;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 0x68),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      puVar22 = PTR_DAT_0127c758;
      if (bVar5) {
        pSVar12 = __this->scrollAxisName;
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        fVar27 = UnityEngine.Input::GetAxis((void *)0x0,pSVar12,(void *)0x0);
        if (extraout_r0 != 0.0) {
          iVar10 = *(int *)puVar4;
          uVar28 = CONCAT44(extraout_s1,fVar27);
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
             (uVar28 = CONCAT44(extraout_s1,fVar27), *(int *)(iVar10 + 0x60) == 0)) {
            uVar28 = func_0x00e97f1c();
            iVar10 = *(int *)puVar4;
          }
          pUVar23 = *(UnityEngine_GameObject **)(*(int *)(iVar10 + 0x50) + 0x68);
          pvVar17 = (void *)func_0x00e91990((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),
                                            *(undefined4 *)PTR_DAT_0127c378,auStack_28);
          Notify(pvVar17,pUVar23,*(System_String **)PTR_DAT_0127c8e4,pvVar17,in_stack_ffffffd4);
        }
        iVar10 = *(int *)puVar4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar4;
        }
        if ((*(char *)(*(int *)(iVar10 + 0x50) + 4) != '\0') &&
           (fVar27 = __this->mTooltipTime, fVar27 != 0.0)) {
          UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
          pvVar17 = extraout_r2_02;
          if (extraout_r0_00 <= fVar27) {
            iVar10 = *(int *)puVar22;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
            }
            bVar5 = UnityEngine.Input::GetKey((void *)0x0,0x130,(void *)0x0);
            pvVar17 = extraout_r2_03;
            if (!bVar5) {
              iVar10 = *(int *)puVar22;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar5 = UnityEngine.Input::GetKey((void *)0x0,0x12f,(void *)0x0);
              pvVar17 = extraout_r2_04;
              if (!bVar5) goto LAB_0004c566;
            }
          }
          iVar10 = *(int *)puVar4;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar4;
            pvVar17 = extraout_r2_05;
          }
          __this->mTooltip = *(UnityEngine_GameObject **)(*(int *)(iVar10 + 0x50) + 0x68);
          ShowTooltip(__this,true,pvVar17);
        }
      }
    }
LAB_0004c566:
    iVar10 = *(int *)puVar4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x3c) = 0;
    return;
  }
  if ((*(byte *)(iVar10 + 0xad) & 1) == 0) {
LAB_0004c1b0:
    UICamera.OnCustomInput::Invoke(__this_10,(void *)0x0);
    goto LAB_0004c1b8;
  }
  if (*(int *)(iVar10 + 0x60) == 0) {
    func_0x00e97f1c();
    __this_10 = (UICamera_OnCustomInput *)**(int **)(*(int *)puVar4 + 0x50);
  }
  if (__this_10 != (UICamera_OnCustomInput *)0x0) goto LAB_0004c1b0;
LAB_0004c592:
  pUVar13 = (UICamera *)func_0x00e899f0();
  uStack_30 = 0x4c597;
  puStack_34 = auStack_28 + 0x20;
  if (cRam0141c1f8 == '\0') {
    uVar9 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar9;
    uVar9 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
    cRam0141c1f8 = '\x01';
  }
  iVar10 = 0;
  if ((pUVar13->useMouse == false) ||
     (UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0), 0.9 <= extraout_r0_01)) {
    do {
      puVar4 = PTR_DAT_0127c758;
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar5 = UnityEngine.Input::GetMouseButton((void *)0x0,iVar10,(void *)0x0);
      if (bVar5) goto LAB_0004c65c;
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar5 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,iVar10,(void *)0x0);
      if (bVar5) goto LAB_0004c65c;
      iVar10 = iVar10 + 1;
    } while (iVar10 < 3);
    x = (UnityEngine_Object *)0x0;
  }
  else {
LAB_0004c65c:
    x = (UnityEngine_Object *)0x1;
  }
  puVar4 = PTR_DAT_0127c7fc;
  iVar10 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar4;
  }
  pUVar24 = *(UICamera **)(*(int *)(iVar10 + 0x50) + 100);
  if (pUVar24 == (UICamera *)0x0) goto LAB_0004cde8;
  if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piVar33 = (int *)PTR_DAT_0127c758;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r11 = (void **)0x0;
  UVar3 = UnityEngine.Input::get_mousePosition(auStack_58,(void *)0x0);
  UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_60,UVar3,(void *)0x0);
  fVar27 = UVar2.x;
  fVar29 = UVar2.y;
  iVar10 = *(int *)&pUVar24->debug;
  if (iVar10 != 0) {
    *(undefined4 *)(iVar10 + 8) = uStack_60;
    *(undefined4 *)(iVar10 + 0xc) = uStack_5c;
    pUVar24 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
  }
  if (iVar10 == 0 || pUVar24 == (UICamera *)0x0) goto LAB_0004cde8;
  unaff_r6 = pUVar24;
  fVar30 = extraout_s2;
  fVar31 = extraout_s3;
  if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
    fVar27 = extraout_s0;
    fVar29 = extraout_s1_00;
    fVar30 = extraout_s2_00;
    fVar31 = extraout_s3_00;
    if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
  }
  if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar27 = extraout_s0_00;
    fVar29 = extraout_s1_01;
    fVar30 = extraout_s2_01;
    fVar31 = extraout_s3_01;
  }
  iVar10._0_1_ = unaff_r6->debug;
  iVar10._1_1_ = unaff_r6->useMouse;
  iVar10._2_1_ = unaff_r6->useTouch;
  iVar10._3_1_ = unaff_r6->allowMultiTouch;
  if (iVar10 == 0) goto LAB_0004cde8;
  unaff_r6 = (UICamera *)0x0;
  uVar9 = 0;
  UVar2.y = fVar29;
  UVar2.x = fVar27;
  b.y = fVar31;
  b.x = fVar30;
  UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_68,UVar2,b,(void *)0x0);
  fVar27 = UVar2.x;
  fVar29 = UVar2.y;
  iVar10 = *(int *)&pUVar24->debug;
  if (iVar10 != 0) {
    *(undefined4 *)(iVar10 + 0x10) = uStack_68;
    *(undefined4 *)(iVar10 + 0x14) = uStack_64;
    pUVar24 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
  }
  if (iVar10 == 0 || pUVar24 == (UICamera *)0x0) goto LAB_0004cde8;
  fVar30 = extraout_s2_02;
  fVar31 = extraout_s3_02;
  if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar27 = extraout_s0_01;
    fVar29 = extraout_s1_02;
    fVar30 = extraout_s2_03;
    fVar31 = extraout_s3_03;
  }
  if (*(int *)&pUVar24->debug == 0) goto LAB_0004cde8;
  uVar34 = 0;
  lhs.y = fVar29;
  lhs.x = fVar27;
  rhs.y = fVar31;
  rhs.x = fVar30;
  pUVar26 = pUVar13;
  bVar5 = UnityEngine.Vector2::op_Inequality
                    ((void *)0x0,lhs,rhs,*(void **)(*(int *)&pUVar24->debug + 8));
  pUVar13 = (UICamera *)(uint)bVar5;
  pUVar24 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
  if (pUVar24 == (UICamera *)0x0) goto LAB_0004cde8;
  if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar10 = *(int *)&pUVar24->debug;
  if (iVar10 == 0) goto LAB_0004cde8;
  iVar18 = *(int *)(*(int *)puVar4 + 0x50);
  uVar21 = *(undefined4 *)(iVar10 + 0xc);
  *(undefined4 *)(iVar18 + 8) = *(undefined4 *)(iVar10 + 8);
  *(undefined4 *)(iVar18 + 0xc) = uVar21;
  if (x == (UnityEngine_Object *)0x1) {
    if (((*(byte *)(*piVar33 + 0xad) & 1) != 0) && (*(int *)(*piVar33 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UVar3 = UnityEngine.Input::get_mousePosition(auStack_6a + -10,(void *)0x0);
    fVar27 = UVar3.x;
    fVar29 = UVar3.y;
    fVar30 = UVar3.z;
    iVar10 = *(int *)puVar4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
      fVar27 = extraout_s0_02;
      fVar29 = extraout_s1_03;
      fVar30 = extraout_s2_04;
    }
    pvVar17 = (void *)(*(int *)(iVar10 + 0x50) + 0x10);
    UVar3.y = fVar29;
    UVar3.x = fVar27;
    UVar3.z = fVar30;
    bVar5 = Raycast(pvVar17,UVar3,in_stack_ffffff8c,in_stack_ffffff90);
    iVar10 = *(int *)puVar4;
    uVar1 = *(ushort *)(iVar10 + 0xac);
    uVar20 = uVar1 & 0x100;
    if (bVar5) {
      uVar21 = extraout_r3;
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
        uVar20 = extraout_r2_06;
        uVar21 = extraout_r3_00;
      }
      __this_00.m_Normal.z = (float)uVar34;
      __this_00.m_Normal.y = (float)pvVar17;
      __this_00.m_FaceID = uVar9;
      __this_00.m_Distance = (float)in_stack_ffffff80;
      __this_00.m_UV.x = (float)pUVar26;
      __this_00.m_UV.y = (float)piVar33;
      __this_00.m_Collider = (UnityEngine_Collider *)in_stack_ffffff8c;
      __this_00.m_Point.y = 0.0;
      __this_00.m_Point.x = (float)(*(int *)(iVar10 + 0x50) + 0x10);
      __this_00.m_Normal.x = (float)uVar21;
      __this_00.m_Point.z = (float)uVar20;
      pUVar14 = UnityEngine.RaycastHit::get_collider(__this_00,in_stack_ffffff90);
      if (pUVar14 == (UnityEngine_Collider *)0x0) goto LAB_0004cde8;
      pUVar23 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar14,(void *)0x0);
      iVar10 = *(int *)puVar4;
    }
    else {
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      pUVar23 = *(UnityEngine_GameObject **)(*(int *)(iVar10 + 0x50) + 0x54);
    }
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    *(UnityEngine_GameObject **)(*(int *)(iVar10 + 0x50) + 0x7c) = pUVar23;
    bVar5 = UnityEngine.Object::op_Equality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(*(int *)puVar4 + 0x50) + 0x7c),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      iVar10 = *(int *)puVar4;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x50);
    }
    iVar10 = *(int *)puVar4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    x = *(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 100);
    if (x == (UnityEngine_Object *)0x0) goto LAB_0004cde8;
    if ((x->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (x[1].klass == (void *)0x0) goto LAB_0004cde8;
    *(undefined4 *)((int)x[1].klass + 0x24) =
         *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x7c);
  }
  x = (UnityEngine_Object *)0x5;
  do {
    iVar10 = *(int *)puVar4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    unaff_r6 = *(UICamera **)(*(int *)(iVar10 + 0x50) + 100);
    if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r11 = &x[-1].m_UnityRuntimeReferenceData.cachedPtr;
    pUVar24 = unaff_r6;
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar24 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
      if (pUVar24 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)&pUVar24->debug;
    if (iVar10 == 0) goto LAB_0004cde8;
    pvVar17 = (&unaff_r6->klass)[(int)x];
    if (pvVar17 != (void *)0x0) {
      uVar9 = *(undefined4 *)(iVar10 + 0xc);
      *(undefined4 *)((int)pvVar17 + 8) = *(undefined4 *)(iVar10 + 8);
      *(undefined4 *)((int)pvVar17 + 0xc) = uVar9;
      pUVar24 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
    }
    if (pvVar17 == (void *)0x0 || pUVar24 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r6 = pUVar24;
    if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
      if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)&unaff_r6->debug;
    if (iVar10 == 0) goto LAB_0004cde8;
    pvVar17 = (&pUVar24->klass)[(int)x];
    if (pvVar17 != (void *)0x0) {
      uVar9 = *(undefined4 *)(iVar10 + 0x14);
      *(undefined4 *)((int)pvVar17 + 0x10) = *(undefined4 *)(iVar10 + 0x10);
      *(undefined4 *)((int)pvVar17 + 0x14) = uVar9;
      pUVar24 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
    }
    if (pvVar17 == (void *)0x0 || pUVar24 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r6 = pUVar24;
    if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
      pvVar17 = extraout_r1_01;
      if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar17 = extraout_r1_02;
    }
    iVar10 = *(int *)&unaff_r6->debug;
    if (iVar10 != 0) {
      pvVar17 = (&pUVar24->klass)[(int)x];
    }
    if (iVar10 == 0 || pvVar17 == (void *)0x0) goto LAB_0004cde8;
    *(undefined4 *)((int)pvVar17 + 0x24) = *(undefined4 *)(iVar10 + 0x24);
    pUVar25 = x + -1;
    x = (UnityEngine_Object *)((int)&x->klass + 1);
  } while ((int)((int)&(pUVar25->m_UnityRuntimeReferenceData).cachedPtr + 1) < 3);
  x = (UnityEngine_Object *)0x0;
  unaff_r6 = pUVar26;
  do {
    if (((*(byte *)(*piVar33 + 0xad) & 1) != 0) && (*(int *)(*piVar33 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar5 = UnityEngine.Input::GetMouseButton((void *)0x0,(int)x,(void *)0x0);
    if (bVar5) {
      pUVar25 = (UnityEngine_Object *)0x1;
      unaff_r6->mTooltipTime = 0.0;
      goto LAB_0004cbd6;
    }
    x = (UnityEngine_Object *)((int)&x->klass + 1);
  } while ((int)x < 3);
  cVar6 = unaff_r6->useMouse;
  if (((bool)cVar6 != false) && (pUVar13 == (UICamera *)0x1)) {
    if (unaff_r6->stickyTooltip == false) {
LAB_0004cabc:
      if (unaff_r6->mTooltipTime == 0.0) {
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)unaff_r6->mTooltip,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar5) {
          ShowTooltip(unaff_r6,false,method_03);
        }
      }
      else {
        UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
        uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),
                                CONCAT44(extraout_s1_04,unaff_r6->tooltipDelay),2);
        unaff_r6->mTooltipTime = (float)uVar28;
      }
    }
    else {
      iVar10 = *(int *)puVar4;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      pUVar24 = *(UICamera **)(*(int *)(iVar10 + 0x50) + 100);
      if (pUVar24 == (UICamera *)0x0) goto LAB_0004cde8;
      x = *(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 0x68);
      if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)&pUVar24->debug == 0) goto LAB_0004cde8;
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,x,*(UnityEngine_Object **)(*(int *)&pUVar24->debug + 0x24),
                         (void *)0x0);
      if (bVar5) goto LAB_0004cabc;
    }
    cVar6 = unaff_r6->useMouse;
  }
  if (cVar6 != '\0') {
    iVar10 = *(int *)puVar4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    pUVar25 = (UnityEngine_Object *)0x0;
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 0x68),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      iVar10 = *(int *)puVar4;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      pUVar24 = *(UICamera **)(*(int *)(iVar10 + 0x50) + 100);
      if (pUVar24 == (UICamera *)0x0) goto LAB_0004cde8;
      x = *(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 0x68);
      if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)&pUVar24->debug == 0) goto LAB_0004cde8;
      pUVar25 = (UnityEngine_Object *)0x0;
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,x,*(UnityEngine_Object **)(*(int *)&pUVar24->debug + 0x24),
                         (void *)0x0);
      if (bVar5) {
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)unaff_r6->mTooltip,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        pvVar17 = extraout_r3_01;
        if (bVar5) {
          ShowTooltip(unaff_r6,false,method_04);
          pvVar17 = extraout_r3_02;
        }
        iVar10 = *(int *)puVar4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar4;
          pvVar17 = extraout_r3_03;
        }
        pUVar25 = (UnityEngine_Object *)0x0;
        Highlight(*(void **)(iVar10 + 0x50),
                  *(UnityEngine_GameObject **)((int)*(void **)(iVar10 + 0x50) + 0x68),false,pvVar17)
        ;
        *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x68) = 0;
      }
    }
LAB_0004cbd6:
    if (unaff_r6->useMouse != false) {
      pUVar24 = (UICamera *)0x0;
      pUVar13 = (UICamera *)0xffffffff;
      x = pUVar25;
      do {
        pUVar25 = x;
        pUVar26 = unaff_r6;
        if (((*(byte *)(*piVar33 + 0xad) & 1) != 0) && (*(int *)(*piVar33 + 0x60) == 0)) {
          func_0x00e97f1c();
          pUVar25 = x;
          pUVar26 = unaff_r6;
        }
        bVar5 = UnityEngine.Input::GetMouseButtonDown((void *)0x0,(int)pUVar24,(void *)0x0);
        unaff_r6 = (UICamera *)(uint)bVar5;
        bVar7 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,(int)pUVar24,(void *)0x0);
        x = (UnityEngine_Object *)(uint)bVar7;
        iVar10 = *(int *)puVar4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar4;
        }
        iVar10 = *(int *)(iVar10 + 0x50);
        unaff_r11 = *(void ***)(iVar10 + 100);
        if (unaff_r11 == (void **)0x0) goto LAB_0004cde8;
        if (unaff_r11[3] <= pUVar24) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar10 = *(int *)(*(int *)puVar4 + 0x50);
        }
        puVar22 = &UNK_0000ffff;
        *(void **)(iVar10 + 0x48) = unaff_r11[(int)&pUVar24->monitor];
        iVar10 = *(int *)puVar4;
        iVar18 = *(int *)(iVar10 + 0x50);
        *(UICamera **)(iVar18 + 0x44) = pUVar13;
        if (unaff_r6 == (UICamera *)0x1) {
          if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)(*(int *)puVar4 + 0x50);
            puVar22 = extraout_r3_04;
          }
          if (*(int *)(iVar18 + 0x48) == 0) goto LAB_0004cde8;
          *(undefined4 *)(*(int *)(iVar18 + 0x48) + 0x20) = *(undefined4 *)(iVar18 + 0x40);
        }
        else {
          if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)(*(int *)puVar4 + 0x50);
          }
          if (*(int *)(iVar18 + 0x48) == 0) goto LAB_0004cde8;
          bVar8 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar18 + 0x48) + 0x28),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          puVar22 = extraout_r3_05;
          if (bVar8) {
            iVar10 = *(int *)puVar4;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)puVar4;
              puVar22 = extraout_r3_06;
            }
            iVar18 = *(int *)(*(int *)(iVar10 + 0x50) + 0x48);
            if (iVar18 == 0) goto LAB_0004cde8;
            *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x40) = *(undefined4 *)(iVar18 + 0x20);
          }
        }
        unaff_r6 = pUVar26;
        x = pUVar25;
        ProcessTouch(unaff_r6,bVar5,bVar7,puVar22);
        pUVar24 = (UICamera *)((int)&pUVar24->klass + 1);
        pUVar13 = (UICamera *)&pUVar13[-1].mIsEditor;
      } while ((int)pUVar24 < 3);
      iVar10 = *(int *)puVar4;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x48) = 0;
      if (unaff_r6->useMouse != false && x == (UnityEngine_Object *)0x0) {
        iVar10 = *(int *)puVar4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar4;
        }
        pUVar24 = *(UICamera **)(*(int *)(iVar10 + 0x50) + 100);
        if (pUVar24 != (UICamera *)0x0) {
          x = *(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 0x68);
          if ((pUVar24->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)&pUVar24->debug != 0) {
            bVar5 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,x,
                               *(UnityEngine_Object **)(*(int *)&pUVar24->debug + 0x24),(void *)0x0)
            ;
            if (!bVar5) {
              return;
            }
            UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
            uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                    CONCAT44(extraout_s1_05,unaff_r6->tooltipDelay),2);
            unaff_r6->mTooltipTime = (float)uVar28;
            iVar10 = *(int *)puVar4;
            pvVar17 = extraout_r3_07;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c((float)uVar28,(int)((ulonglong)uVar28 >> 0x20));
              iVar10 = *(int *)puVar4;
              pvVar17 = extraout_r3_08;
            }
            x = *(UnityEngine_Object **)(*(int *)(iVar10 + 0x50) + 100);
            if (x != (UnityEngine_Object *)0x0) {
              if ((x->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar17 = extraout_r3_09;
              }
              if (x[1].klass != (void *)0x0) {
                *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x68) =
                     *(undefined4 *)((int)x[1].klass + 0x24);
                Highlight(*(void **)(*(int *)puVar4 + 0x50),
                          *(UnityEngine_GameObject **)
                           ((int)*(void **)(*(int *)puVar4 + 0x50) + 0x68),true,pvVar17);
                return;
              }
            }
          }
        }
LAB_0004cde8:
        __this_09 = (UICamera *)func_0x00e899f0();
        uStack_90 = 0x4cded;
        puStack_a8 = puVar4;
        pUVar26 = __this_09;
        pUStack_ac = pUVar13;
        ppvStack_a4 = unaff_r11;
        pUStack_a0 = x;
        pUStack_9c = pUVar24;
        pUStack_98 = unaff_r6;
        ppuStack_94 = &puStack_34;
        if (cRam0141c1fc == '\0') {
          uVar9 = func_0x00e8e7f8(0x3b);
          *(undefined4 *)PTR_DAT_0127c758 = uVar9;
          uVar9 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
          cRam0141c1fc = '\x01';
        }
        puVar4 = PTR_DAT_0127c7fc;
        uStack_c0 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        fStack_bc = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        fStack_b8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pfVar32 = &fStack_c4;
        iVar10 = 0;
        fStack_c4 = 0.0;
        lStack_d4 = (ulonglong)uStack_c0 << 0x20;
        fStack_c8 = fStack_b8;
        fStack_cc = fStack_bc;
        uStack_b4._0_4_ = 0;
        uStack_b4._4_4_ = 0;
        piVar33 = (int *)PTR_DAT_0127c758;
        while( true ) {
          if (((*(byte *)(*piVar33 + 0xad) & 1) != 0) && (*(int *)(*piVar33 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar18 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
          if (iVar18 <= iVar10) {
            return;
          }
          if (((*(byte *)(*piVar33 + 0xad) & 1) != 0) && (*(int *)(*piVar33 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::GetTouch(&UStack_fc,(void *)0x0,iVar10,(void *)0x0);
          *pfVar32 = UStack_fc.m_RawPosition.y;
          pfVar32[1] = UStack_fc.m_PositionDelta.x;
          pfVar32[2] = UStack_fc.m_PositionDelta.y;
          pfVar32[3] = UStack_fc.m_TimeDelta;
          lStack_d4._0_4_ = UStack_fc.m_FingerId;
          lStack_d4._4_4_ = UStack_fc.m_Position.x;
          fStack_cc = UStack_fc.m_Position.y;
          fStack_c8 = UStack_fc.m_RawPosition.x;
          uStack_b4._0_4_ = UStack_fc.m_TapCount;
          uStack_b4._4_4_ = UStack_fc.m_Phase;
          if (__this_09->allowMultiTouch == false) {
            pUVar13 = (UICamera *)0x1;
            pvVar17 = extraout_r2_07;
            __this_09 = pUVar26;
          }
          else {
            __this_01.m_PositionDelta.x = (float)in_stack_fffffebc;
            __this_01.m_RawPosition.y = (float)in_stack_fffffeb8;
            __this_01.m_PositionDelta.y = (float)in_stack_fffffec0;
            __this_01.m_TimeDelta = (float)in_stack_fffffec4;
            __this_01.m_TapCount = (int)pUVar26;
            __this_01.m_Phase = (int)pfVar32;
            __this_01.m_Position.x = 0.0;
            __this_01.m_FingerId = (int)&lStack_d4;
            __this_01.m_RawPosition.x = (float)extraout_r3_10;
            __this_01.m_Position.y = (float)extraout_r2_07;
            pUVar13 = (UICamera *)UnityEngine.Touch::get_fingerId(__this_01,in_stack_fffffed0);
            pvVar17 = extraout_r2_08;
            __this_09 = pUVar26;
          }
          iVar18 = *(int *)puVar4;
          pUVar24 = (UICamera *)&UNK_0000ffff;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)puVar4;
            pvVar17 = extraout_r2_09;
          }
          pvVar11 = *(void **)(iVar18 + 0x50);
          *(UICamera **)((int)pvVar11 + 0x44) = pUVar13;
          pUVar15 = GetTouch(pvVar11,(int)pUVar13,pvVar17);
          *(UICamera_MouseOrTouch **)(*(int *)(*(int *)puVar4 + 0x50) + 0x48) = pUVar15;
          __this_02.m_PositionDelta.x = (float)in_stack_fffffebc;
          __this_02.m_RawPosition.y = (float)in_stack_fffffeb8;
          __this_02.m_PositionDelta.y = (float)in_stack_fffffec0;
          __this_02.m_TimeDelta = (float)in_stack_fffffec4;
          __this_02.m_TapCount = (int)__this_09;
          __this_02.m_Phase = (int)pfVar32;
          __this_02.m_Position.x = 0.0;
          __this_02.m_FingerId = (int)&lStack_d4;
          __this_02.m_RawPosition.x = (float)extraout_r3_11;
          __this_02.m_Position.y = (float)extraout_r2_10;
          iVar18 = UnityEngine.Touch::get_phase(__this_02,in_stack_fffffed0);
          uVar9 = extraout_r2_11;
          uVar34 = extraout_r3_12;
          if (iVar18 == 0) {
            bVar5 = true;
          }
          else {
            iVar18 = *(int *)puVar4;
            if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar18 = *(int *)puVar4;
              uVar9 = extraout_r2_12;
              uVar34 = extraout_r3_13;
            }
            iVar18 = *(int *)(*(int *)(iVar18 + 0x50) + 0x48);
            if (iVar18 == 0) break;
            bVar5 = *(char *)(iVar18 + 0x38) != '\0';
          }
          __this_03.m_PositionDelta.x = (float)in_stack_fffffebc;
          __this_03.m_RawPosition.y = (float)in_stack_fffffeb8;
          __this_03.m_PositionDelta.y = (float)in_stack_fffffec0;
          __this_03.m_TimeDelta = (float)in_stack_fffffec4;
          __this_03.m_TapCount = (int)__this_09;
          __this_03.m_Phase = (int)pfVar32;
          __this_03.m_Position.x = 0.0;
          __this_03.m_FingerId = (int)&lStack_d4;
          __this_03.m_RawPosition.x = (float)uVar34;
          __this_03.m_Position.y = (float)uVar9;
          iVar18 = UnityEngine.Touch::get_phase(__this_03,in_stack_fffffed0);
          if (iVar18 == 4) {
            pvVar17 = (void *)0x1;
            uVar20 = extraout_r3_14;
          }
          else {
            __this_04.m_PositionDelta.x = (float)in_stack_fffffebc;
            __this_04.m_RawPosition.y = (float)in_stack_fffffeb8;
            __this_04.m_PositionDelta.y = (float)in_stack_fffffec0;
            __this_04.m_TimeDelta = (float)in_stack_fffffec4;
            __this_04.m_TapCount = (int)__this_09;
            __this_04.m_Phase = (int)pfVar32;
            __this_04.m_Position.x = 0.0;
            __this_04.m_FingerId = (int)&lStack_d4;
            __this_04.m_RawPosition.x = (float)extraout_r3_14;
            __this_04.m_Position.y = (float)extraout_r2_13;
            iVar18 = UnityEngine.Touch::get_phase(__this_04,in_stack_fffffed0);
            pvVar17 = (void *)0x0;
            uVar20 = extraout_r3_15;
            if (iVar18 == 3) {
              pvVar17 = (void *)0x1;
            }
          }
          iVar18 = *(int *)puVar4;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)puVar4;
            uVar20 = extraout_r3_16;
          }
          pUVar13 = *(UICamera **)(*(int *)(iVar18 + 0x50) + 0x48);
          if (pUVar13 == (UICamera *)0x0) break;
          *(undefined1 *)&pUVar13->rangeDistance = 0;
          if (bVar5 == true) {
            pUVar26 = pUVar13;
            if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
              func_0x00e97f1c();
              pUVar26 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 0x48);
            }
            UVar2 = UnityEngine.Vector2::get_zero(&uStack_104,(void *)0x0);
            fVar27 = UVar2.x;
            fVar29 = UVar2.y;
            pUVar13 = (UICamera *)0x0;
            if (pUVar26 == (UICamera *)0x0) break;
            uVar9 = uStack_104;
            uVar34 = uStack_100;
            uVar20 = extraout_r3_17;
            pUVar13 = pUVar26;
          }
          else {
            if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
              func_0x00e97f1c();
              pUVar13 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 0x48);
              uVar20 = extraout_r3_18;
            }
            __this_05.m_PositionDelta.x = (float)in_stack_fffffebc;
            __this_05.m_RawPosition.y = (float)in_stack_fffffeb8;
            __this_05.m_PositionDelta.y = (float)in_stack_fffffec0;
            __this_05.m_TimeDelta = (float)in_stack_fffffec4;
            __this_05.m_TapCount = (int)__this_09;
            __this_05.m_Phase = (int)pfVar32;
            __this_05.m_Position.x = (float)&lStack_d4;
            __this_05.m_FingerId = (int)auStack_10c;
            __this_05.m_Position.y = (float)(int)((ulonglong)uVar20 << 0x20);
            __this_05.m_RawPosition.x = (float)(int)(((ulonglong)uVar20 << 0x20) >> 0x20);
            UVar2 = UnityEngine.Touch::get_position(__this_05,pvVar17);
            iVar18 = *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x48);
            if (iVar18 == 0) break;
            in_stack_fffffeb8 = *(void **)(iVar18 + 8);
            in_stack_fffffebc = *(undefined4 *)(iVar18 + 0xc);
            in_stack_fffffec0 = 0;
            b_00.y = extraout_s3_04;
            b_00.x = extraout_s2_05;
            UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_114,UVar2,b_00,(void *)0x0);
            fVar27 = UVar2.x;
            fVar29 = UVar2.y;
            if (pUVar13 == (UICamera *)0x0) break;
            uVar9 = uStack_114;
            uVar34 = uStack_110;
            uVar20 = extraout_r3_19;
          }
          pUVar13->debug = (bool)(char)uVar9;
          pUVar13->useMouse = (bool)(char)((uint)uVar9 >> 8);
          pUVar13->useTouch = (bool)(char)((uint)uVar9 >> 0x10);
          pUVar13->allowMultiTouch = (bool)(char)((uint)uVar9 >> 0x18);
          pUVar13->useKeyboard = (bool)(char)uVar34;
          pUVar13->useController = (bool)(char)((uint)uVar34 >> 8);
          pUVar13->stickyPress = (bool)(char)((uint)uVar34 >> 0x10);
          pUVar13->field_0x17 = (char)((uint)uVar34 >> 0x18);
          iVar18 = *(int *)puVar4;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c(fVar27,fVar29);
            iVar18 = *(int *)puVar4;
            uVar20 = extraout_r3_20;
          }
          pUVar13 = *(UICamera **)(*(int *)(iVar18 + 0x50) + 0x48);
          __this_06.m_PositionDelta.x = (float)in_stack_fffffebc;
          __this_06.m_RawPosition.y = (float)in_stack_fffffeb8;
          __this_06.m_PositionDelta.y = (float)in_stack_fffffec0;
          __this_06.m_TimeDelta = (float)in_stack_fffffec4;
          __this_06.m_TapCount = (int)__this_09;
          __this_06.m_Phase = (int)pfVar32;
          __this_06.m_Position.x = (float)&lStack_d4;
          __this_06.m_FingerId = (int)&iStack_11c;
          __this_06.m_Position.y = (float)(int)((ulonglong)uVar20 << 0x20);
          __this_06.m_RawPosition.x = (float)(int)(((ulonglong)uVar20 << 0x20) >> 0x20);
          UVar2 = UnityEngine.Touch::get_position(__this_06,pvVar17);
          iVar18 = extraout_r0_04;
          if (pUVar13 != (UICamera *)0x0) {
            (pUVar13->m_UnityRuntimeReferenceData).instanceID = iStack_11c;
            (pUVar13->m_UnityRuntimeReferenceData).cachedPtr = pvStack_118;
            iVar18 = *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x48);
          }
          if (pUVar13 == (UICamera *)0x0 || iVar18 == 0) break;
          UVar3 = UnityEngine.Vector2::op_Implicit(&pUStack_128,UVar2,(void *)0x0);
          in_stack_fffffeb8 = (void *)(*(int *)(*(int *)puVar4 + 0x50) + 0x10);
          bVar7 = Raycast(in_stack_fffffeb8,UVar3,pUStack_128,pvStack_124);
          iVar18 = *(int *)puVar4;
          uVar1 = *(ushort *)(iVar18 + 0xac);
          uVar20 = uVar1 & 0x100;
          if (bVar7) {
            uVar9 = extraout_r3_21;
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar18 = *(int *)puVar4;
              uVar20 = extraout_r2_14;
              uVar9 = extraout_r3_22;
            }
            __this_07.m_Normal.z = (float)in_stack_fffffebc;
            __this_07.m_Normal.y = (float)in_stack_fffffeb8;
            __this_07.m_FaceID = in_stack_fffffec0;
            __this_07.m_Distance = (float)in_stack_fffffec4;
            __this_07.m_UV.x = (float)__this_09;
            __this_07.m_UV.y = (float)pfVar32;
            __this_07.m_Collider = pvVar17;
            __this_07.m_Point.y = 0.0;
            __this_07.m_Point.x = (float)(*(int *)(iVar18 + 0x50) + 0x10);
            __this_07.m_Normal.x = (float)uVar9;
            __this_07.m_Point.z = (float)uVar20;
            pUVar14 = UnityEngine.RaycastHit::get_collider(__this_07,piVar33);
            if (pUVar14 == (UnityEngine_Collider *)0x0) break;
            pUVar23 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar14,(void *)0x0);
            iVar18 = *(int *)puVar4;
          }
          else {
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar18 = *(int *)puVar4;
            }
            pUVar23 = *(UnityEngine_GameObject **)(*(int *)(iVar18 + 0x50) + 0x54);
          }
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)puVar4;
          }
          *(UnityEngine_GameObject **)(*(int *)(iVar18 + 0x50) + 0x7c) = pUVar23;
          bVar7 = UnityEngine.Object::op_Equality
                            ((void *)0x0,
                             *(UnityEngine_Object **)(*(int *)(*(int *)puVar4 + 0x50) + 0x7c),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar7) {
            iVar18 = *(int *)puVar4;
            if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar18 = *(int *)puVar4;
            }
            *(undefined4 *)(*(int *)(iVar18 + 0x50) + 0x7c) =
                 *(undefined4 *)(*(int *)(iVar18 + 0x50) + 0x50);
          }
          iVar18 = *(int *)puVar4;
          pUVar26 = __this_09;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)puVar4;
          }
          iVar16 = *(int *)(iVar18 + 0x50);
          iVar19 = *(int *)(iVar16 + 0x48);
          iVar18 = 0;
          if (iVar19 != 0) {
            *(undefined4 *)(iVar19 + 0x24) = *(undefined4 *)(iVar16 + 0x7c);
            iVar16 = *(int *)(*(int *)puVar4 + 0x50);
            iVar18 = *(int *)(iVar16 + 0x48);
          }
          pUVar13 = __this_09;
          if (iVar19 == 0 || iVar18 == 0) break;
          uVar9 = *(undefined4 *)(iVar18 + 8);
          uVar34 = *(undefined4 *)(iVar18 + 0xc);
          *(undefined4 *)(iVar16 + 8) = uVar9;
          *(undefined4 *)(iVar16 + 0xc) = uVar34;
          iVar18 = *(int *)puVar4;
          if (bVar5 == true) {
            if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar18 = *(int *)puVar4;
              uVar9 = extraout_r2_15;
              uVar34 = extraout_r3_23;
            }
            iVar16 = *(int *)(*(int *)(iVar18 + 0x50) + 0x48);
            if (iVar16 == 0) break;
            *(undefined4 *)(iVar16 + 0x20) = *(undefined4 *)(*(int *)(iVar18 + 0x50) + 0x40);
          }
          else {
            if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar18 = *(int *)puVar4;
            }
            iVar18 = *(int *)(*(int *)(iVar18 + 0x50) + 0x48);
            if (iVar18 == 0) break;
            bVar7 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)(iVar18 + 0x28),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            uVar9 = extraout_r2_16;
            uVar34 = extraout_r3_24;
            if (bVar7) {
              iVar18 = *(int *)puVar4;
              if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar18 = *(int *)puVar4;
                uVar9 = extraout_r2_17;
                uVar34 = extraout_r3_25;
              }
              iVar16 = *(int *)(*(int *)(iVar18 + 0x50) + 0x48);
              if (iVar16 == 0) break;
              *(undefined4 *)(*(int *)(iVar18 + 0x50) + 0x40) = *(undefined4 *)(iVar16 + 0x20);
            }
          }
          __this_08.m_PositionDelta.x = (float)in_stack_fffffebc;
          __this_08.m_RawPosition.y = (float)in_stack_fffffeb8;
          __this_08.m_PositionDelta.y = (float)in_stack_fffffec0;
          __this_08.m_TimeDelta = (float)in_stack_fffffec4;
          __this_08.m_TapCount = (int)pUVar26;
          __this_08.m_Phase = (int)pfVar32;
          __this_08.m_Position.x = 0.0;
          __this_08.m_FingerId = (int)&lStack_d4;
          __this_08.m_RawPosition.x = (float)uVar34;
          __this_08.m_Position.y = (float)uVar9;
          iVar18 = UnityEngine.Touch::get_tapCount(__this_08,pvVar17);
          pvVar11 = extraout_r3_26;
          if (1 < iVar18) {
            iVar18 = *(int *)puVar4;
            if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar18 = *(int *)puVar4;
            }
            iVar18 = *(int *)(*(int *)(iVar18 + 0x50) + 0x48);
            UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
            pUVar24 = __this_09;
            pUVar13 = (UICamera *)0x0;
            if (iVar18 == 0) break;
            *(undefined4 *)(iVar18 + 0x30) = extraout_r0_05;
            pvVar11 = extraout_r3_27;
          }
          in_stack_fffffed0 = pvVar17;
          ProcessTouch(__this_09,bVar5,SUB41(pvVar17,0),pvVar11);
          if (pvVar17 == (void *)0x1) {
            iVar18 = *(int *)puVar4;
            pvVar17 = extraout_r2_18;
            if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar18 = *(int *)puVar4;
              pvVar17 = extraout_r2_19;
            }
            RemoveTouch(*(void **)(iVar18 + 0x50),*(int *)((int)*(void **)(iVar18 + 0x50) + 0x44),
                        pvVar17);
          }
          iVar18 = *(int *)puVar4;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)puVar4;
          }
          iVar10 = iVar10 + 1;
          *(undefined4 *)(*(int *)(iVar18 + 0x50) + 0x48) = 0;
          if (__this_09->allowMultiTouch == false) {
            return;
          }
        }
        uVar28 = func_0x00e899f0();
        iVar18 = (int)uVar28;
        uStack_14c = 0x4d273;
        puStack_15c = puVar4;
        iStack_160 = iVar10;
        pUStack_158 = pUVar24;
        pUStack_154 = pUVar13;
        pppuStack_150 = &ppuStack_94;
        if (cRam0141c208 == '\0') {
          uVar9 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar9;
          uVar9 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
          uVar9 = func_0x00e8f1d0(0xa5);
          *(undefined4 *)PTR_DAT_0127cd54 = uVar9;
          cRam0141c208 = '\x01';
        }
        *(undefined4 *)(iVar18 + 100) = 0;
        pUVar23 = *(UnityEngine_GameObject **)(iVar18 + 0x58);
        auStack_164[0] = (undefined1)((ulonglong)uVar28 >> 0x20);
        pvVar17 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_164);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        Notify(PTR_DAT_0127cd54,pUVar23,*(System_String **)PTR_DAT_0127cd54,pvVar17,
               in_stack_fffffe98);
        if ((int)((ulonglong)uVar28 >> 0x20) == 0) {
          *(undefined4 *)(iVar18 + 0x58) = 0;
        }
        return;
      }
    }
  }
  return;
}



// void UICamera__ProcessMouse (UICamera_o* __this, const MethodInfo* method);
// RVA 0x48598

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::ProcessMouse(UICamera *__this,void *method)

{
  ushort uVar1;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_Touch __this_01;
  UnityEngine_Touch __this_02;
  UnityEngine_Touch __this_03;
  UnityEngine_Touch __this_04;
  UnityEngine_Touch __this_05;
  UnityEngine_Touch __this_06;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_Touch __this_08;
  UnityEngine_Vector2 lhs;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 rhs;
  UnityEngine_Vector2 b_00;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 UVar3;
  undefined *puVar4;
  bool bVar5;
  char cVar6;
  bool bVar7;
  bool bVar8;
  undefined4 uVar9;
  float extraout_r0;
  void *pvVar10;
  UnityEngine_Collider *pUVar11;
  UnityEngine_GameObject *pUVar12;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UICamera *__this_09;
  void *pvVar13;
  UICamera_MouseOrTouch *pUVar14;
  int extraout_r0_02;
  int iVar15;
  undefined4 extraout_r0_03;
  int iVar16;
  void *extraout_r1;
  void *extraout_r1_00;
  int iVar17;
  uint uVar18;
  uint extraout_r2;
  void *method_00;
  void *method_01;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  uint extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  undefined4 extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  undefined4 uVar19;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  undefined *method_02;
  undefined *extraout_r3_04;
  undefined *extraout_r3_05;
  undefined *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  undefined4 extraout_r3_10;
  undefined4 extraout_r3_11;
  undefined4 extraout_r3_12;
  undefined4 extraout_r3_13;
  uint extraout_r3_14;
  uint extraout_r3_15;
  uint extraout_r3_16;
  uint extraout_r3_17;
  uint extraout_r3_18;
  uint extraout_r3_19;
  uint extraout_r3_20;
  undefined4 extraout_r3_21;
  undefined4 extraout_r3_22;
  undefined4 extraout_r3_23;
  undefined4 extraout_r3_24;
  undefined4 extraout_r3_25;
  void *extraout_r3_26;
  void *extraout_r3_27;
  int iVar20;
  UnityEngine_Object *x;
  UICamera *pUVar21;
  UnityEngine_Object *pUVar22;
  UICamera *pUVar23;
  UICamera *unaff_r6;
  UICamera *pUVar24;
  void **unaff_r11;
  float fVar25;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar26;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float fVar27;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float fVar28;
  float extraout_s3_04;
  undefined8 uVar29;
  void *in_stack_fffffec4;
  undefined1 auStack_138 [4];
  int iStack_134;
  undefined *puStack_130;
  UICamera *pUStack_12c;
  UICamera *pUStack_128;
  undefined1 **ppuStack_124;
  undefined4 uStack_120;
  void *in_stack_fffffee4;
  undefined4 in_stack_fffffee8;
  undefined4 in_stack_fffffeec;
  undefined4 in_stack_fffffef0;
  float *pfVar30;
  void *in_stack_fffffefc;
  int *piVar31;
  UnityEngine_RaycastHit *pUStack_fc;
  void *pvStack_f8;
  int iStack_f0;
  void *pvStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [8];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  UnityEngine_Touch UStack_d0;
  longlong lStack_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  uint uStack_94;
  float fStack_90;
  float fStack_8c;
  undefined8 uStack_88;
  UICamera *pUStack_80;
  undefined *puStack_7c;
  void **ppvStack_78;
  UnityEngine_Object *pUStack_74;
  UICamera *pUStack_70;
  UICamera *pUStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uVar32;
  undefined4 in_stack_ffffffac;
  UnityEngine_RaycastHit *in_stack_ffffffb8;
  void *in_stack_ffffffbc;
  undefined1 auStack_3e [2];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [12];
  
  if (cRam0141c1f8 == '\0') {
    uVar9 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar9;
    uVar9 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
    cRam0141c1f8 = '\x01';
  }
  iVar20 = 0;
  if ((__this->useMouse == false) ||
     (UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0), 0.9 <= extraout_r0)) {
    do {
      puVar4 = PTR_DAT_0127c758;
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar5 = UnityEngine.Input::GetMouseButton((void *)0x0,iVar20,(void *)0x0);
      if (bVar5) goto LAB_0004c65c;
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar5 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,iVar20,(void *)0x0);
      if (bVar5) goto LAB_0004c65c;
      iVar20 = iVar20 + 1;
    } while (iVar20 < 3);
    x = (UnityEngine_Object *)0x0;
  }
  else {
LAB_0004c65c:
    x = (UnityEngine_Object *)0x1;
  }
  puVar4 = PTR_DAT_0127c7fc;
  iVar20 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar20 = *(int *)puVar4;
  }
  pUVar21 = *(UICamera **)(*(int *)(iVar20 + 0x50) + 100);
  if (pUVar21 == (UICamera *)0x0) goto LAB_0004cde8;
  if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piVar31 = (int *)PTR_DAT_0127c758;
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r11 = (void **)0x0;
  UVar3 = UnityEngine.Input::get_mousePosition(auStack_2c,(void *)0x0);
  UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_34,UVar3,(void *)0x0);
  fVar25 = UVar2.x;
  fVar26 = UVar2.y;
  iVar20 = *(int *)&pUVar21->debug;
  if (iVar20 != 0) {
    *(undefined4 *)(iVar20 + 8) = uStack_34;
    *(undefined4 *)(iVar20 + 0xc) = uStack_30;
    pUVar21 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
  }
  if (iVar20 == 0 || pUVar21 == (UICamera *)0x0) goto LAB_0004cde8;
  unaff_r6 = pUVar21;
  fVar27 = extraout_s2;
  fVar28 = extraout_s3;
  if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
    fVar25 = extraout_s0;
    fVar26 = extraout_s1;
    fVar27 = extraout_s2_00;
    fVar28 = extraout_s3_00;
    if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
  }
  if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar25 = extraout_s0_00;
    fVar26 = extraout_s1_00;
    fVar27 = extraout_s2_01;
    fVar28 = extraout_s3_01;
  }
  iVar20._0_1_ = unaff_r6->debug;
  iVar20._1_1_ = unaff_r6->useMouse;
  iVar20._2_1_ = unaff_r6->useTouch;
  iVar20._3_1_ = unaff_r6->allowMultiTouch;
  if (iVar20 == 0) goto LAB_0004cde8;
  unaff_r6 = (UICamera *)0x0;
  uVar9 = 0;
  UVar2.y = fVar26;
  UVar2.x = fVar25;
  b.y = fVar28;
  b.x = fVar27;
  UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_3c,UVar2,b,(void *)0x0);
  fVar25 = UVar2.x;
  fVar26 = UVar2.y;
  iVar20 = *(int *)&pUVar21->debug;
  if (iVar20 != 0) {
    *(undefined4 *)(iVar20 + 0x10) = uStack_3c;
    *(undefined4 *)(iVar20 + 0x14) = uStack_38;
    pUVar21 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
  }
  if (iVar20 == 0 || pUVar21 == (UICamera *)0x0) goto LAB_0004cde8;
  fVar27 = extraout_s2_02;
  fVar28 = extraout_s3_02;
  if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar25 = extraout_s0_01;
    fVar26 = extraout_s1_01;
    fVar27 = extraout_s2_03;
    fVar28 = extraout_s3_03;
  }
  if (*(int *)&pUVar21->debug == 0) goto LAB_0004cde8;
  uVar32 = 0;
  lhs.y = fVar26;
  lhs.x = fVar25;
  rhs.y = fVar28;
  rhs.x = fVar27;
  pUVar24 = __this;
  bVar5 = UnityEngine.Vector2::op_Inequality
                    ((void *)0x0,lhs,rhs,*(void **)(*(int *)&pUVar21->debug + 8));
  __this = (UICamera *)(uint)bVar5;
  pUVar21 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
  if (pUVar21 == (UICamera *)0x0) goto LAB_0004cde8;
  if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar20 = *(int *)&pUVar21->debug;
  if (iVar20 == 0) goto LAB_0004cde8;
  iVar16 = *(int *)(*(int *)puVar4 + 0x50);
  uVar19 = *(undefined4 *)(iVar20 + 0xc);
  *(undefined4 *)(iVar16 + 8) = *(undefined4 *)(iVar20 + 8);
  *(undefined4 *)(iVar16 + 0xc) = uVar19;
  if (x == (UnityEngine_Object *)0x1) {
    if (((*(byte *)(*piVar31 + 0xad) & 1) != 0) && (*(int *)(*piVar31 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UVar3 = UnityEngine.Input::get_mousePosition(auStack_3e + -10,(void *)0x0);
    fVar25 = UVar3.x;
    fVar26 = UVar3.y;
    fVar27 = UVar3.z;
    iVar20 = *(int *)puVar4;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar4;
      fVar25 = extraout_s0_02;
      fVar26 = extraout_s1_02;
      fVar27 = extraout_s2_04;
    }
    pvVar10 = (void *)(*(int *)(iVar20 + 0x50) + 0x10);
    UVar3.y = fVar26;
    UVar3.x = fVar25;
    UVar3.z = fVar27;
    bVar5 = Raycast(pvVar10,UVar3,in_stack_ffffffb8,in_stack_ffffffbc);
    iVar20 = *(int *)puVar4;
    uVar1 = *(ushort *)(iVar20 + 0xac);
    uVar18 = uVar1 & 0x100;
    if (bVar5) {
      uVar19 = extraout_r3;
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar4;
        uVar18 = extraout_r2;
        uVar19 = extraout_r3_00;
      }
      __this_00.m_Normal.z = (float)uVar32;
      __this_00.m_Normal.y = (float)pvVar10;
      __this_00.m_FaceID = uVar9;
      __this_00.m_Distance = (float)in_stack_ffffffac;
      __this_00.m_UV.x = (float)pUVar24;
      __this_00.m_UV.y = (float)piVar31;
      __this_00.m_Collider = (UnityEngine_Collider *)in_stack_ffffffb8;
      __this_00.m_Point.y = 0.0;
      __this_00.m_Point.x = (float)(*(int *)(iVar20 + 0x50) + 0x10);
      __this_00.m_Normal.x = (float)uVar19;
      __this_00.m_Point.z = (float)uVar18;
      pUVar11 = UnityEngine.RaycastHit::get_collider(__this_00,in_stack_ffffffbc);
      if (pUVar11 == (UnityEngine_Collider *)0x0) goto LAB_0004cde8;
      pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar11,(void *)0x0);
      iVar20 = *(int *)puVar4;
    }
    else {
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar4;
      }
      pUVar12 = *(UnityEngine_GameObject **)(*(int *)(iVar20 + 0x50) + 0x54);
    }
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar4;
    }
    *(UnityEngine_GameObject **)(*(int *)(iVar20 + 0x50) + 0x7c) = pUVar12;
    bVar5 = UnityEngine.Object::op_Equality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(*(int *)puVar4 + 0x50) + 0x7c),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      iVar20 = *(int *)puVar4;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar4;
      }
      *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x50);
    }
    iVar20 = *(int *)puVar4;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar4;
    }
    x = *(UnityEngine_Object **)(*(int *)(iVar20 + 0x50) + 100);
    if (x == (UnityEngine_Object *)0x0) goto LAB_0004cde8;
    if ((x->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (x[1].klass == (void *)0x0) goto LAB_0004cde8;
    *(undefined4 *)((int)x[1].klass + 0x24) =
         *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x7c);
  }
  x = (UnityEngine_Object *)0x5;
  do {
    iVar20 = *(int *)puVar4;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar4;
    }
    unaff_r6 = *(UICamera **)(*(int *)(iVar20 + 0x50) + 100);
    if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r11 = &x[-1].m_UnityRuntimeReferenceData.cachedPtr;
    pUVar21 = unaff_r6;
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar21 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
      if (pUVar21 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar20 = *(int *)&pUVar21->debug;
    if (iVar20 == 0) goto LAB_0004cde8;
    pvVar10 = (&unaff_r6->klass)[(int)x];
    if (pvVar10 != (void *)0x0) {
      uVar9 = *(undefined4 *)(iVar20 + 0xc);
      *(undefined4 *)((int)pvVar10 + 8) = *(undefined4 *)(iVar20 + 8);
      *(undefined4 *)((int)pvVar10 + 0xc) = uVar9;
      pUVar21 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
    }
    if (pvVar10 == (void *)0x0 || pUVar21 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r6 = pUVar21;
    if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
      if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar20 = *(int *)&unaff_r6->debug;
    if (iVar20 == 0) goto LAB_0004cde8;
    pvVar10 = (&pUVar21->klass)[(int)x];
    if (pvVar10 != (void *)0x0) {
      uVar9 = *(undefined4 *)(iVar20 + 0x14);
      *(undefined4 *)((int)pvVar10 + 0x10) = *(undefined4 *)(iVar20 + 0x10);
      *(undefined4 *)((int)pvVar10 + 0x14) = uVar9;
      pUVar21 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
    }
    if (pvVar10 == (void *)0x0 || pUVar21 == (UICamera *)0x0) goto LAB_0004cde8;
    unaff_r6 = pUVar21;
    if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 100);
      pvVar10 = extraout_r1;
      if (unaff_r6 == (UICamera *)0x0) goto LAB_0004cde8;
    }
    if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar10 = extraout_r1_00;
    }
    iVar20 = *(int *)&unaff_r6->debug;
    if (iVar20 != 0) {
      pvVar10 = (&pUVar21->klass)[(int)x];
    }
    if (iVar20 == 0 || pvVar10 == (void *)0x0) goto LAB_0004cde8;
    *(undefined4 *)((int)pvVar10 + 0x24) = *(undefined4 *)(iVar20 + 0x24);
    pUVar22 = x + -1;
    x = (UnityEngine_Object *)((int)&x->klass + 1);
  } while ((int)((int)&(pUVar22->m_UnityRuntimeReferenceData).cachedPtr + 1) < 3);
  x = (UnityEngine_Object *)0x0;
  unaff_r6 = pUVar24;
  do {
    if (((*(byte *)(*piVar31 + 0xad) & 1) != 0) && (*(int *)(*piVar31 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar5 = UnityEngine.Input::GetMouseButton((void *)0x0,(int)x,(void *)0x0);
    if (bVar5) {
      pUVar22 = (UnityEngine_Object *)0x1;
      unaff_r6->mTooltipTime = 0.0;
      goto LAB_0004cbd6;
    }
    x = (UnityEngine_Object *)((int)&x->klass + 1);
  } while ((int)x < 3);
  cVar6 = unaff_r6->useMouse;
  if (((bool)cVar6 != false) && (__this == (UICamera *)0x1)) {
    if (unaff_r6->stickyTooltip == false) {
LAB_0004cabc:
      if (unaff_r6->mTooltipTime == 0.0) {
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)unaff_r6->mTooltip,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar5) {
          ShowTooltip(unaff_r6,false,method_00);
        }
      }
      else {
        UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
        uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                                CONCAT44(extraout_s1_03,unaff_r6->tooltipDelay),2);
        unaff_r6->mTooltipTime = (float)uVar29;
      }
    }
    else {
      iVar20 = *(int *)puVar4;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar4;
      }
      pUVar21 = *(UICamera **)(*(int *)(iVar20 + 0x50) + 100);
      if (pUVar21 == (UICamera *)0x0) goto LAB_0004cde8;
      x = *(UnityEngine_Object **)(*(int *)(iVar20 + 0x50) + 0x68);
      if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)&pUVar21->debug == 0) goto LAB_0004cde8;
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,x,*(UnityEngine_Object **)(*(int *)&pUVar21->debug + 0x24),
                         (void *)0x0);
      if (bVar5) goto LAB_0004cabc;
    }
    cVar6 = unaff_r6->useMouse;
  }
  if (cVar6 != '\0') {
    iVar20 = *(int *)puVar4;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar4;
    }
    pUVar22 = (UnityEngine_Object *)0x0;
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar20 + 0x50) + 0x68),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      iVar20 = *(int *)puVar4;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar4;
      }
      pUVar21 = *(UICamera **)(*(int *)(iVar20 + 0x50) + 100);
      if (pUVar21 == (UICamera *)0x0) goto LAB_0004cde8;
      x = *(UnityEngine_Object **)(*(int *)(iVar20 + 0x50) + 0x68);
      if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)&pUVar21->debug == 0) goto LAB_0004cde8;
      pUVar22 = (UnityEngine_Object *)0x0;
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,x,*(UnityEngine_Object **)(*(int *)&pUVar21->debug + 0x24),
                         (void *)0x0);
      if (bVar5) {
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)unaff_r6->mTooltip,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        pvVar10 = extraout_r3_01;
        if (bVar5) {
          ShowTooltip(unaff_r6,false,method_01);
          pvVar10 = extraout_r3_02;
        }
        iVar20 = *(int *)puVar4;
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)puVar4;
          pvVar10 = extraout_r3_03;
        }
        pUVar22 = (UnityEngine_Object *)0x0;
        Highlight(*(void **)(iVar20 + 0x50),
                  *(UnityEngine_GameObject **)((int)*(void **)(iVar20 + 0x50) + 0x68),false,pvVar10)
        ;
        *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x68) = 0;
      }
    }
LAB_0004cbd6:
    if (unaff_r6->useMouse != false) {
      pUVar21 = (UICamera *)0x0;
      __this = (UICamera *)0xffffffff;
      x = pUVar22;
      do {
        pUVar22 = x;
        pUVar24 = unaff_r6;
        if (((*(byte *)(*piVar31 + 0xad) & 1) != 0) && (*(int *)(*piVar31 + 0x60) == 0)) {
          func_0x00e97f1c();
          pUVar22 = x;
          pUVar24 = unaff_r6;
        }
        bVar5 = UnityEngine.Input::GetMouseButtonDown((void *)0x0,(int)pUVar21,(void *)0x0);
        unaff_r6 = (UICamera *)(uint)bVar5;
        bVar7 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,(int)pUVar21,(void *)0x0);
        x = (UnityEngine_Object *)(uint)bVar7;
        iVar20 = *(int *)puVar4;
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)puVar4;
        }
        iVar20 = *(int *)(iVar20 + 0x50);
        unaff_r11 = *(void ***)(iVar20 + 100);
        if (unaff_r11 == (void **)0x0) goto LAB_0004cde8;
        if (unaff_r11[3] <= pUVar21) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar20 = *(int *)(*(int *)puVar4 + 0x50);
        }
        method_02 = &UNK_0000ffff;
        *(void **)(iVar20 + 0x48) = unaff_r11[(int)&pUVar21->monitor];
        iVar20 = *(int *)puVar4;
        iVar16 = *(int *)(iVar20 + 0x50);
        *(UICamera **)(iVar16 + 0x44) = __this;
        if (unaff_r6 == (UICamera *)0x1) {
          if (((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)(*(int *)puVar4 + 0x50);
            method_02 = extraout_r3_04;
          }
          if (*(int *)(iVar16 + 0x48) == 0) goto LAB_0004cde8;
          *(undefined4 *)(*(int *)(iVar16 + 0x48) + 0x20) = *(undefined4 *)(iVar16 + 0x40);
        }
        else {
          if (((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)(*(int *)puVar4 + 0x50);
          }
          if (*(int *)(iVar16 + 0x48) == 0) goto LAB_0004cde8;
          bVar8 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar16 + 0x48) + 0x28),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          method_02 = extraout_r3_05;
          if (bVar8) {
            iVar20 = *(int *)puVar4;
            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar20 = *(int *)puVar4;
              method_02 = extraout_r3_06;
            }
            iVar16 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
            if (iVar16 == 0) goto LAB_0004cde8;
            *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x40) = *(undefined4 *)(iVar16 + 0x20);
          }
        }
        unaff_r6 = pUVar24;
        x = pUVar22;
        ProcessTouch(unaff_r6,bVar5,bVar7,method_02);
        pUVar21 = (UICamera *)((int)&pUVar21->klass + 1);
        __this = (UICamera *)&__this[-1].mIsEditor;
      } while ((int)pUVar21 < 3);
      iVar20 = *(int *)puVar4;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar4;
      }
      *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x48) = 0;
      if (unaff_r6->useMouse != false && x == (UnityEngine_Object *)0x0) {
        iVar20 = *(int *)puVar4;
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)puVar4;
        }
        pUVar21 = *(UICamera **)(*(int *)(iVar20 + 0x50) + 100);
        if (pUVar21 != (UICamera *)0x0) {
          x = *(UnityEngine_Object **)(*(int *)(iVar20 + 0x50) + 0x68);
          if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)&pUVar21->debug != 0) {
            bVar5 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,x,
                               *(UnityEngine_Object **)(*(int *)&pUVar21->debug + 0x24),(void *)0x0)
            ;
            if (!bVar5) {
              return;
            }
            UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
            uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                    CONCAT44(extraout_s1_04,unaff_r6->tooltipDelay),2);
            unaff_r6->mTooltipTime = (float)uVar29;
            iVar20 = *(int *)puVar4;
            pvVar10 = extraout_r3_07;
            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c((float)uVar29,(int)((ulonglong)uVar29 >> 0x20));
              iVar20 = *(int *)puVar4;
              pvVar10 = extraout_r3_08;
            }
            x = *(UnityEngine_Object **)(*(int *)(iVar20 + 0x50) + 100);
            if (x != (UnityEngine_Object *)0x0) {
              if ((x->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar10 = extraout_r3_09;
              }
              if (x[1].klass != (void *)0x0) {
                *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x68) =
                     *(undefined4 *)((int)x[1].klass + 0x24);
                Highlight(*(void **)(*(int *)puVar4 + 0x50),
                          *(UnityEngine_GameObject **)
                           ((int)*(void **)(*(int *)puVar4 + 0x50) + 0x68),true,pvVar10);
                return;
              }
            }
          }
        }
LAB_0004cde8:
        __this_09 = (UICamera *)func_0x00e899f0();
        uStack_64 = 0x4cded;
        puStack_7c = puVar4;
        pUVar24 = __this_09;
        pUStack_80 = __this;
        ppvStack_78 = unaff_r11;
        pUStack_74 = x;
        pUStack_70 = pUVar21;
        pUStack_6c = unaff_r6;
        puStack_68 = auStack_2c + 0x24;
        if (cRam0141c1fc == '\0') {
          uVar9 = func_0x00e8e7f8(0x3b);
          *(undefined4 *)PTR_DAT_0127c758 = uVar9;
          uVar9 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
          cRam0141c1fc = '\x01';
        }
        puVar4 = PTR_DAT_0127c7fc;
        uStack_94 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        fStack_90 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        fStack_8c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pfVar30 = &fStack_98;
        iVar20 = 0;
        fStack_98 = 0.0;
        lStack_a8 = (ulonglong)uStack_94 << 0x20;
        fStack_9c = fStack_8c;
        fStack_a0 = fStack_90;
        uStack_88._0_4_ = 0;
        uStack_88._4_4_ = 0;
        piVar31 = (int *)PTR_DAT_0127c758;
        while( true ) {
          if (((*(byte *)(*piVar31 + 0xad) & 1) != 0) && (*(int *)(*piVar31 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar16 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
          if (iVar16 <= iVar20) {
            return;
          }
          if (((*(byte *)(*piVar31 + 0xad) & 1) != 0) && (*(int *)(*piVar31 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::GetTouch(&UStack_d0,(void *)0x0,iVar20,(void *)0x0);
          *pfVar30 = UStack_d0.m_RawPosition.y;
          pfVar30[1] = UStack_d0.m_PositionDelta.x;
          pfVar30[2] = UStack_d0.m_PositionDelta.y;
          pfVar30[3] = UStack_d0.m_TimeDelta;
          lStack_a8._0_4_ = UStack_d0.m_FingerId;
          lStack_a8._4_4_ = UStack_d0.m_Position.x;
          fStack_a0 = UStack_d0.m_Position.y;
          fStack_9c = UStack_d0.m_RawPosition.x;
          uStack_88._0_4_ = UStack_d0.m_TapCount;
          uStack_88._4_4_ = UStack_d0.m_Phase;
          if (__this_09->allowMultiTouch == false) {
            pUVar21 = (UICamera *)0x1;
            pvVar10 = extraout_r2_00;
            __this_09 = pUVar24;
          }
          else {
            __this_01.m_PositionDelta.x = (float)in_stack_fffffee8;
            __this_01.m_RawPosition.y = (float)in_stack_fffffee4;
            __this_01.m_PositionDelta.y = (float)in_stack_fffffeec;
            __this_01.m_TimeDelta = (float)in_stack_fffffef0;
            __this_01.m_TapCount = (int)pUVar24;
            __this_01.m_Phase = (int)pfVar30;
            __this_01.m_Position.x = 0.0;
            __this_01.m_FingerId = (int)&lStack_a8;
            __this_01.m_RawPosition.x = (float)extraout_r3_10;
            __this_01.m_Position.y = (float)extraout_r2_00;
            pUVar21 = (UICamera *)UnityEngine.Touch::get_fingerId(__this_01,in_stack_fffffefc);
            pvVar10 = extraout_r2_01;
            __this_09 = pUVar24;
          }
          iVar16 = *(int *)puVar4;
          pUVar23 = (UICamera *)&UNK_0000ffff;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar4;
            pvVar10 = extraout_r2_02;
          }
          pvVar13 = *(void **)(iVar16 + 0x50);
          *(UICamera **)((int)pvVar13 + 0x44) = pUVar21;
          pUVar14 = GetTouch(pvVar13,(int)pUVar21,pvVar10);
          *(UICamera_MouseOrTouch **)(*(int *)(*(int *)puVar4 + 0x50) + 0x48) = pUVar14;
          __this_02.m_PositionDelta.x = (float)in_stack_fffffee8;
          __this_02.m_RawPosition.y = (float)in_stack_fffffee4;
          __this_02.m_PositionDelta.y = (float)in_stack_fffffeec;
          __this_02.m_TimeDelta = (float)in_stack_fffffef0;
          __this_02.m_TapCount = (int)__this_09;
          __this_02.m_Phase = (int)pfVar30;
          __this_02.m_Position.x = 0.0;
          __this_02.m_FingerId = (int)&lStack_a8;
          __this_02.m_RawPosition.x = (float)extraout_r3_11;
          __this_02.m_Position.y = (float)extraout_r2_03;
          iVar16 = UnityEngine.Touch::get_phase(__this_02,in_stack_fffffefc);
          uVar9 = extraout_r2_04;
          uVar32 = extraout_r3_12;
          if (iVar16 == 0) {
            bVar5 = true;
          }
          else {
            iVar16 = *(int *)puVar4;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
              uVar9 = extraout_r2_05;
              uVar32 = extraout_r3_13;
            }
            iVar16 = *(int *)(*(int *)(iVar16 + 0x50) + 0x48);
            if (iVar16 == 0) break;
            bVar5 = *(char *)(iVar16 + 0x38) != '\0';
          }
          __this_03.m_PositionDelta.x = (float)in_stack_fffffee8;
          __this_03.m_RawPosition.y = (float)in_stack_fffffee4;
          __this_03.m_PositionDelta.y = (float)in_stack_fffffeec;
          __this_03.m_TimeDelta = (float)in_stack_fffffef0;
          __this_03.m_TapCount = (int)__this_09;
          __this_03.m_Phase = (int)pfVar30;
          __this_03.m_Position.x = 0.0;
          __this_03.m_FingerId = (int)&lStack_a8;
          __this_03.m_RawPosition.x = (float)uVar32;
          __this_03.m_Position.y = (float)uVar9;
          iVar16 = UnityEngine.Touch::get_phase(__this_03,in_stack_fffffefc);
          if (iVar16 == 4) {
            pvVar10 = (void *)0x1;
            uVar18 = extraout_r3_14;
          }
          else {
            __this_04.m_PositionDelta.x = (float)in_stack_fffffee8;
            __this_04.m_RawPosition.y = (float)in_stack_fffffee4;
            __this_04.m_PositionDelta.y = (float)in_stack_fffffeec;
            __this_04.m_TimeDelta = (float)in_stack_fffffef0;
            __this_04.m_TapCount = (int)__this_09;
            __this_04.m_Phase = (int)pfVar30;
            __this_04.m_Position.x = 0.0;
            __this_04.m_FingerId = (int)&lStack_a8;
            __this_04.m_RawPosition.x = (float)extraout_r3_14;
            __this_04.m_Position.y = (float)extraout_r2_06;
            iVar16 = UnityEngine.Touch::get_phase(__this_04,in_stack_fffffefc);
            pvVar10 = (void *)0x0;
            uVar18 = extraout_r3_15;
            if (iVar16 == 3) {
              pvVar10 = (void *)0x1;
            }
          }
          iVar16 = *(int *)puVar4;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar4;
            uVar18 = extraout_r3_16;
          }
          pUVar21 = *(UICamera **)(*(int *)(iVar16 + 0x50) + 0x48);
          if (pUVar21 == (UICamera *)0x0) break;
          *(undefined1 *)&pUVar21->rangeDistance = 0;
          if (bVar5 == true) {
            pUVar24 = pUVar21;
            if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              pUVar24 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 0x48);
            }
            UVar2 = UnityEngine.Vector2::get_zero(&uStack_d8,(void *)0x0);
            fVar25 = UVar2.x;
            fVar26 = UVar2.y;
            pUVar21 = (UICamera *)0x0;
            if (pUVar24 == (UICamera *)0x0) break;
            uVar9 = uStack_d8;
            uVar32 = uStack_d4;
            uVar18 = extraout_r3_17;
            pUVar21 = pUVar24;
          }
          else {
            if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              pUVar21 = *(UICamera **)(*(int *)(*(int *)puVar4 + 0x50) + 0x48);
              uVar18 = extraout_r3_18;
            }
            __this_05.m_PositionDelta.x = (float)in_stack_fffffee8;
            __this_05.m_RawPosition.y = (float)in_stack_fffffee4;
            __this_05.m_PositionDelta.y = (float)in_stack_fffffeec;
            __this_05.m_TimeDelta = (float)in_stack_fffffef0;
            __this_05.m_TapCount = (int)__this_09;
            __this_05.m_Phase = (int)pfVar30;
            __this_05.m_Position.x = (float)&lStack_a8;
            __this_05.m_FingerId = (int)auStack_e0;
            __this_05.m_Position.y = (float)(int)((ulonglong)uVar18 << 0x20);
            __this_05.m_RawPosition.x = (float)(int)(((ulonglong)uVar18 << 0x20) >> 0x20);
            UVar2 = UnityEngine.Touch::get_position(__this_05,pvVar10);
            iVar16 = *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x48);
            if (iVar16 == 0) break;
            in_stack_fffffee4 = *(void **)(iVar16 + 8);
            in_stack_fffffee8 = *(undefined4 *)(iVar16 + 0xc);
            in_stack_fffffeec = 0;
            b_00.y = extraout_s3_04;
            b_00.x = extraout_s2_05;
            UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_e8,UVar2,b_00,(void *)0x0);
            fVar25 = UVar2.x;
            fVar26 = UVar2.y;
            if (pUVar21 == (UICamera *)0x0) break;
            uVar9 = uStack_e8;
            uVar32 = uStack_e4;
            uVar18 = extraout_r3_19;
          }
          pUVar21->debug = (bool)(char)uVar9;
          pUVar21->useMouse = (bool)(char)((uint)uVar9 >> 8);
          pUVar21->useTouch = (bool)(char)((uint)uVar9 >> 0x10);
          pUVar21->allowMultiTouch = (bool)(char)((uint)uVar9 >> 0x18);
          pUVar21->useKeyboard = (bool)(char)uVar32;
          pUVar21->useController = (bool)(char)((uint)uVar32 >> 8);
          pUVar21->stickyPress = (bool)(char)((uint)uVar32 >> 0x10);
          pUVar21->field_0x17 = (char)((uint)uVar32 >> 0x18);
          iVar16 = *(int *)puVar4;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c(fVar25,fVar26);
            iVar16 = *(int *)puVar4;
            uVar18 = extraout_r3_20;
          }
          pUVar21 = *(UICamera **)(*(int *)(iVar16 + 0x50) + 0x48);
          __this_06.m_PositionDelta.x = (float)in_stack_fffffee8;
          __this_06.m_RawPosition.y = (float)in_stack_fffffee4;
          __this_06.m_PositionDelta.y = (float)in_stack_fffffeec;
          __this_06.m_TimeDelta = (float)in_stack_fffffef0;
          __this_06.m_TapCount = (int)__this_09;
          __this_06.m_Phase = (int)pfVar30;
          __this_06.m_Position.x = (float)&lStack_a8;
          __this_06.m_FingerId = (int)&iStack_f0;
          __this_06.m_Position.y = (float)(int)((ulonglong)uVar18 << 0x20);
          __this_06.m_RawPosition.x = (float)(int)(((ulonglong)uVar18 << 0x20) >> 0x20);
          UVar2 = UnityEngine.Touch::get_position(__this_06,pvVar10);
          iVar16 = extraout_r0_02;
          if (pUVar21 != (UICamera *)0x0) {
            (pUVar21->m_UnityRuntimeReferenceData).instanceID = iStack_f0;
            (pUVar21->m_UnityRuntimeReferenceData).cachedPtr = pvStack_ec;
            iVar16 = *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x48);
          }
          if (pUVar21 == (UICamera *)0x0 || iVar16 == 0) break;
          UVar3 = UnityEngine.Vector2::op_Implicit(&pUStack_fc,UVar2,(void *)0x0);
          in_stack_fffffee4 = (void *)(*(int *)(*(int *)puVar4 + 0x50) + 0x10);
          bVar7 = Raycast(in_stack_fffffee4,UVar3,pUStack_fc,pvStack_f8);
          iVar16 = *(int *)puVar4;
          uVar1 = *(ushort *)(iVar16 + 0xac);
          uVar18 = uVar1 & 0x100;
          if (bVar7) {
            uVar9 = extraout_r3_21;
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
              uVar18 = extraout_r2_07;
              uVar9 = extraout_r3_22;
            }
            __this_07.m_Normal.z = (float)in_stack_fffffee8;
            __this_07.m_Normal.y = (float)in_stack_fffffee4;
            __this_07.m_FaceID = in_stack_fffffeec;
            __this_07.m_Distance = (float)in_stack_fffffef0;
            __this_07.m_UV.x = (float)__this_09;
            __this_07.m_UV.y = (float)pfVar30;
            __this_07.m_Collider = pvVar10;
            __this_07.m_Point.y = 0.0;
            __this_07.m_Point.x = (float)(*(int *)(iVar16 + 0x50) + 0x10);
            __this_07.m_Normal.x = (float)uVar9;
            __this_07.m_Point.z = (float)uVar18;
            pUVar11 = UnityEngine.RaycastHit::get_collider(__this_07,piVar31);
            if (pUVar11 == (UnityEngine_Collider *)0x0) break;
            pUVar12 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar11,(void *)0x0);
            iVar16 = *(int *)puVar4;
          }
          else {
            if (((uVar1 & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
            }
            pUVar12 = *(UnityEngine_GameObject **)(*(int *)(iVar16 + 0x50) + 0x54);
          }
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar4;
          }
          *(UnityEngine_GameObject **)(*(int *)(iVar16 + 0x50) + 0x7c) = pUVar12;
          bVar7 = UnityEngine.Object::op_Equality
                            ((void *)0x0,
                             *(UnityEngine_Object **)(*(int *)(*(int *)puVar4 + 0x50) + 0x7c),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar7) {
            iVar16 = *(int *)puVar4;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
            }
            *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x7c) =
                 *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x50);
          }
          iVar16 = *(int *)puVar4;
          pUVar24 = __this_09;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar4;
          }
          iVar15 = *(int *)(iVar16 + 0x50);
          iVar17 = *(int *)(iVar15 + 0x48);
          iVar16 = 0;
          if (iVar17 != 0) {
            *(undefined4 *)(iVar17 + 0x24) = *(undefined4 *)(iVar15 + 0x7c);
            iVar15 = *(int *)(*(int *)puVar4 + 0x50);
            iVar16 = *(int *)(iVar15 + 0x48);
          }
          pUVar21 = __this_09;
          if (iVar17 == 0 || iVar16 == 0) break;
          uVar9 = *(undefined4 *)(iVar16 + 8);
          uVar32 = *(undefined4 *)(iVar16 + 0xc);
          *(undefined4 *)(iVar15 + 8) = uVar9;
          *(undefined4 *)(iVar15 + 0xc) = uVar32;
          iVar16 = *(int *)puVar4;
          if (bVar5 == true) {
            if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
              uVar9 = extraout_r2_08;
              uVar32 = extraout_r3_23;
            }
            iVar15 = *(int *)(*(int *)(iVar16 + 0x50) + 0x48);
            if (iVar15 == 0) break;
            *(undefined4 *)(iVar15 + 0x20) = *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x40);
          }
          else {
            if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
            }
            iVar16 = *(int *)(*(int *)(iVar16 + 0x50) + 0x48);
            if (iVar16 == 0) break;
            bVar7 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)(iVar16 + 0x28),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            uVar9 = extraout_r2_09;
            uVar32 = extraout_r3_24;
            if (bVar7) {
              iVar16 = *(int *)puVar4;
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar16 = *(int *)puVar4;
                uVar9 = extraout_r2_10;
                uVar32 = extraout_r3_25;
              }
              iVar15 = *(int *)(*(int *)(iVar16 + 0x50) + 0x48);
              if (iVar15 == 0) break;
              *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x40) = *(undefined4 *)(iVar15 + 0x20);
            }
          }
          __this_08.m_PositionDelta.x = (float)in_stack_fffffee8;
          __this_08.m_RawPosition.y = (float)in_stack_fffffee4;
          __this_08.m_PositionDelta.y = (float)in_stack_fffffeec;
          __this_08.m_TimeDelta = (float)in_stack_fffffef0;
          __this_08.m_TapCount = (int)pUVar24;
          __this_08.m_Phase = (int)pfVar30;
          __this_08.m_Position.x = 0.0;
          __this_08.m_FingerId = (int)&lStack_a8;
          __this_08.m_RawPosition.x = (float)uVar32;
          __this_08.m_Position.y = (float)uVar9;
          iVar16 = UnityEngine.Touch::get_tapCount(__this_08,pvVar10);
          pvVar13 = extraout_r3_26;
          if (1 < iVar16) {
            iVar16 = *(int *)puVar4;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
            }
            iVar16 = *(int *)(*(int *)(iVar16 + 0x50) + 0x48);
            UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
            pUVar23 = __this_09;
            pUVar21 = (UICamera *)0x0;
            if (iVar16 == 0) break;
            *(undefined4 *)(iVar16 + 0x30) = extraout_r0_03;
            pvVar13 = extraout_r3_27;
          }
          in_stack_fffffefc = pvVar10;
          ProcessTouch(__this_09,bVar5,SUB41(pvVar10,0),pvVar13);
          if (pvVar10 == (void *)0x1) {
            iVar16 = *(int *)puVar4;
            pvVar10 = extraout_r2_11;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
              pvVar10 = extraout_r2_12;
            }
            RemoveTouch(*(void **)(iVar16 + 0x50),*(int *)((int)*(void **)(iVar16 + 0x50) + 0x44),
                        pvVar10);
          }
          iVar16 = *(int *)puVar4;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar4;
          }
          iVar20 = iVar20 + 1;
          *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x48) = 0;
          if (__this_09->allowMultiTouch == false) {
            return;
          }
        }
        uVar29 = func_0x00e899f0();
        iVar16 = (int)uVar29;
        uStack_120 = 0x4d273;
        puStack_130 = puVar4;
        iStack_134 = iVar20;
        pUStack_12c = pUVar23;
        pUStack_128 = pUVar21;
        ppuStack_124 = &puStack_68;
        if (cRam0141c208 == '\0') {
          uVar9 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar9;
          uVar9 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
          uVar9 = func_0x00e8f1d0(0xa5);
          *(undefined4 *)PTR_DAT_0127cd54 = uVar9;
          cRam0141c208 = '\x01';
        }
        *(undefined4 *)(iVar16 + 100) = 0;
        pUVar12 = *(UnityEngine_GameObject **)(iVar16 + 0x58);
        auStack_138[0] = (undefined1)((ulonglong)uVar29 >> 0x20);
        pvVar10 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_138);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        Notify(PTR_DAT_0127cd54,pUVar12,*(System_String **)PTR_DAT_0127cd54,pvVar10,
               in_stack_fffffec4);
        if ((int)((ulonglong)uVar29 >> 0x20) == 0) {
          *(undefined4 *)(iVar16 + 0x58) = 0;
        }
        return;
      }
    }
  }
  return;
}



// void UICamera__ProcessTouches (UICamera_o* __this, const MethodInfo* method);
// RVA 0x48dec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::ProcessTouches(UICamera *__this,void *method)

{
  ushort uVar1;
  UnityEngine_Touch __this_00;
  UnityEngine_Touch __this_01;
  UnityEngine_Touch __this_02;
  UnityEngine_Touch __this_03;
  UnityEngine_Touch __this_04;
  UnityEngine_Touch __this_05;
  UnityEngine_RaycastHit __this_06;
  UnityEngine_Touch __this_07;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 inPos;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  UICamera *id;
  void *pvVar7;
  UICamera_MouseOrTouch *pUVar8;
  int extraout_r0;
  UnityEngine_Collider *__this_08;
  UnityEngine_GameObject *pUVar9;
  int iVar10;
  undefined4 extraout_r0_00;
  int iVar11;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  void *pvVar12;
  uint uVar13;
  uint extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  void *extraout_r2_10;
  void *extraout_r2_11;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  uint extraout_r3_03;
  uint extraout_r3_04;
  uint extraout_r3_05;
  uint extraout_r3_06;
  uint extraout_r3_07;
  uint extraout_r3_08;
  uint extraout_r3_09;
  undefined4 extraout_r3_10;
  undefined4 extraout_r3_11;
  undefined4 uVar14;
  undefined4 extraout_r3_12;
  undefined4 extraout_r3_13;
  undefined4 extraout_r3_14;
  void *extraout_r3_15;
  void *extraout_r3_16;
  UICamera *pUVar15;
  UICamera *pUVar16;
  int index;
  bool pressed;
  float fVar17;
  float fVar18;
  float extraout_s2;
  float extraout_s3;
  undefined8 uVar19;
  void *in_stack_ffffff24;
  undefined1 auStack_d8 [4];
  int iStack_d4;
  undefined *puStack_d0;
  UICamera *pUStack_cc;
  UICamera *pUStack_c8;
  undefined1 *puStack_c4;
  undefined4 uStack_c0;
  void *in_stack_ffffff44;
  undefined4 in_stack_ffffff48;
  undefined4 in_stack_ffffff4c;
  undefined4 in_stack_ffffff50;
  float *pfVar20;
  void *in_stack_ffffff5c;
  int *method_00;
  UnityEngine_RaycastHit *pUStack_9c;
  void *pvStack_98;
  int iStack_90;
  void *pvStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [8];
  undefined4 uStack_78;
  undefined4 uStack_74;
  UnityEngine_Touch UStack_70;
  longlong lStack_48;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  uint uStack_34;
  float fStack_30;
  float fStack_2c;
  undefined8 uStack_28;
  
  pUVar16 = __this;
  if (cRam0141c1fc == '\0') {
    uVar5 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar5;
    uVar5 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
    cRam0141c1fc = '\x01';
  }
  puVar3 = PTR_DAT_0127c7fc;
  uStack_34 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_2c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pfVar20 = &fStack_38;
  index = 0;
  fStack_38 = 0.0;
  lStack_48 = (ulonglong)uStack_34 << 0x20;
  fStack_3c = fStack_2c;
  fStack_40 = fStack_30;
  uStack_28._0_4_ = 0;
  uStack_28._4_4_ = 0;
  method_00 = (int *)PTR_DAT_0127c758;
  while( true ) {
    if (((*(byte *)(*method_00 + 0xad) & 1) != 0) && (*(int *)(*method_00 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
    if (iVar6 <= index) {
      return;
    }
    if (((*(byte *)(*method_00 + 0xad) & 1) != 0) && (*(int *)(*method_00 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::GetTouch(&UStack_70,(void *)0x0,index,(void *)0x0);
    *pfVar20 = UStack_70.m_RawPosition.y;
    pfVar20[1] = UStack_70.m_PositionDelta.x;
    pfVar20[2] = UStack_70.m_PositionDelta.y;
    pfVar20[3] = UStack_70.m_TimeDelta;
    lStack_48._0_4_ = UStack_70.m_FingerId;
    lStack_48._4_4_ = UStack_70.m_Position.x;
    fStack_40 = UStack_70.m_Position.y;
    fStack_3c = UStack_70.m_RawPosition.x;
    uStack_28._0_4_ = UStack_70.m_TapCount;
    uStack_28._4_4_ = UStack_70.m_Phase;
    if (__this->allowMultiTouch == false) {
      id = (UICamera *)0x1;
      pvVar12 = extraout_r2;
      __this = pUVar16;
    }
    else {
      __this_00.m_PositionDelta.x = (float)in_stack_ffffff48;
      __this_00.m_RawPosition.y = (float)in_stack_ffffff44;
      __this_00.m_PositionDelta.y = (float)in_stack_ffffff4c;
      __this_00.m_TimeDelta = (float)in_stack_ffffff50;
      __this_00.m_TapCount = (int)pUVar16;
      __this_00.m_Phase = (int)pfVar20;
      __this_00.m_Position.x = 0.0;
      __this_00.m_FingerId = (int)&lStack_48;
      __this_00.m_RawPosition.x = (float)extraout_r3;
      __this_00.m_Position.y = (float)extraout_r2;
      id = (UICamera *)UnityEngine.Touch::get_fingerId(__this_00,in_stack_ffffff5c);
      pvVar12 = extraout_r2_00;
      __this = pUVar16;
    }
    iVar6 = *(int *)puVar3;
    pUVar15 = (UICamera *)&UNK_0000ffff;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
      pvVar12 = extraout_r2_01;
    }
    pvVar7 = *(void **)(iVar6 + 0x50);
    *(UICamera **)((int)pvVar7 + 0x44) = id;
    pUVar8 = GetTouch(pvVar7,(int)id,pvVar12);
    *(UICamera_MouseOrTouch **)(*(int *)(*(int *)puVar3 + 0x50) + 0x48) = pUVar8;
    __this_01.m_PositionDelta.x = (float)in_stack_ffffff48;
    __this_01.m_RawPosition.y = (float)in_stack_ffffff44;
    __this_01.m_PositionDelta.y = (float)in_stack_ffffff4c;
    __this_01.m_TimeDelta = (float)in_stack_ffffff50;
    __this_01.m_TapCount = (int)__this;
    __this_01.m_Phase = (int)pfVar20;
    __this_01.m_Position.x = 0.0;
    __this_01.m_FingerId = (int)&lStack_48;
    __this_01.m_RawPosition.x = (float)extraout_r3_00;
    __this_01.m_Position.y = (float)extraout_r2_02;
    iVar6 = UnityEngine.Touch::get_phase(__this_01,in_stack_ffffff5c);
    uVar5 = extraout_r2_03;
    uVar14 = extraout_r3_01;
    if (iVar6 == 0) {
      pressed = true;
    }
    else {
      iVar6 = *(int *)puVar3;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
        uVar5 = extraout_r2_04;
        uVar14 = extraout_r3_02;
      }
      iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x48);
      if (iVar6 == 0) break;
      pressed = *(char *)(iVar6 + 0x38) != '\0';
    }
    __this_02.m_PositionDelta.x = (float)in_stack_ffffff48;
    __this_02.m_RawPosition.y = (float)in_stack_ffffff44;
    __this_02.m_PositionDelta.y = (float)in_stack_ffffff4c;
    __this_02.m_TimeDelta = (float)in_stack_ffffff50;
    __this_02.m_TapCount = (int)__this;
    __this_02.m_Phase = (int)pfVar20;
    __this_02.m_Position.x = 0.0;
    __this_02.m_FingerId = (int)&lStack_48;
    __this_02.m_RawPosition.x = (float)uVar14;
    __this_02.m_Position.y = (float)uVar5;
    iVar6 = UnityEngine.Touch::get_phase(__this_02,in_stack_ffffff5c);
    if (iVar6 == 4) {
      pvVar12 = (void *)0x1;
      uVar13 = extraout_r3_03;
    }
    else {
      __this_03.m_PositionDelta.x = (float)in_stack_ffffff48;
      __this_03.m_RawPosition.y = (float)in_stack_ffffff44;
      __this_03.m_PositionDelta.y = (float)in_stack_ffffff4c;
      __this_03.m_TimeDelta = (float)in_stack_ffffff50;
      __this_03.m_TapCount = (int)__this;
      __this_03.m_Phase = (int)pfVar20;
      __this_03.m_Position.x = 0.0;
      __this_03.m_FingerId = (int)&lStack_48;
      __this_03.m_RawPosition.x = (float)extraout_r3_03;
      __this_03.m_Position.y = (float)extraout_r2_05;
      iVar6 = UnityEngine.Touch::get_phase(__this_03,in_stack_ffffff5c);
      pvVar12 = (void *)0x0;
      uVar13 = extraout_r3_04;
      if (iVar6 == 3) {
        pvVar12 = (void *)0x1;
      }
    }
    iVar6 = *(int *)puVar3;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
      uVar13 = extraout_r3_05;
    }
    id = *(UICamera **)(*(int *)(iVar6 + 0x50) + 0x48);
    if (id == (UICamera *)0x0) break;
    *(undefined1 *)&id->rangeDistance = 0;
    if (pressed == true) {
      pUVar16 = id;
      if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        pUVar16 = *(UICamera **)(*(int *)(*(int *)puVar3 + 0x50) + 0x48);
      }
      UVar2 = UnityEngine.Vector2::get_zero(&uStack_78,(void *)0x0);
      fVar17 = UVar2.x;
      fVar18 = UVar2.y;
      id = (UICamera *)0x0;
      if (pUVar16 == (UICamera *)0x0) break;
      uVar5 = uStack_78;
      uVar14 = uStack_74;
      uVar13 = extraout_r3_06;
      id = pUVar16;
    }
    else {
      if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        id = *(UICamera **)(*(int *)(*(int *)puVar3 + 0x50) + 0x48);
        uVar13 = extraout_r3_07;
      }
      __this_04.m_PositionDelta.x = (float)in_stack_ffffff48;
      __this_04.m_RawPosition.y = (float)in_stack_ffffff44;
      __this_04.m_PositionDelta.y = (float)in_stack_ffffff4c;
      __this_04.m_TimeDelta = (float)in_stack_ffffff50;
      __this_04.m_TapCount = (int)__this;
      __this_04.m_Phase = (int)pfVar20;
      __this_04.m_Position.x = (float)&lStack_48;
      __this_04.m_FingerId = (int)auStack_80;
      __this_04.m_Position.y = (float)(int)((ulonglong)uVar13 << 0x20);
      __this_04.m_RawPosition.x = (float)(int)(((ulonglong)uVar13 << 0x20) >> 0x20);
      UVar2 = UnityEngine.Touch::get_position(__this_04,pvVar12);
      iVar6 = *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x48);
      if (iVar6 == 0) break;
      in_stack_ffffff44 = *(void **)(iVar6 + 8);
      in_stack_ffffff48 = *(undefined4 *)(iVar6 + 0xc);
      in_stack_ffffff4c = 0;
      b.y = extraout_s3;
      b.x = extraout_s2;
      UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_88,UVar2,b,(void *)0x0);
      fVar17 = UVar2.x;
      fVar18 = UVar2.y;
      if (id == (UICamera *)0x0) break;
      uVar5 = uStack_88;
      uVar14 = uStack_84;
      uVar13 = extraout_r3_08;
    }
    id->debug = (bool)(char)uVar5;
    id->useMouse = (bool)(char)((uint)uVar5 >> 8);
    id->useTouch = (bool)(char)((uint)uVar5 >> 0x10);
    id->allowMultiTouch = (bool)(char)((uint)uVar5 >> 0x18);
    id->useKeyboard = (bool)(char)uVar14;
    id->useController = (bool)(char)((uint)uVar14 >> 8);
    id->stickyPress = (bool)(char)((uint)uVar14 >> 0x10);
    id->field_0x17 = (char)((uint)uVar14 >> 0x18);
    iVar6 = *(int *)puVar3;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c(fVar17,fVar18);
      iVar6 = *(int *)puVar3;
      uVar13 = extraout_r3_09;
    }
    id = *(UICamera **)(*(int *)(iVar6 + 0x50) + 0x48);
    __this_05.m_PositionDelta.x = (float)in_stack_ffffff48;
    __this_05.m_RawPosition.y = (float)in_stack_ffffff44;
    __this_05.m_PositionDelta.y = (float)in_stack_ffffff4c;
    __this_05.m_TimeDelta = (float)in_stack_ffffff50;
    __this_05.m_TapCount = (int)__this;
    __this_05.m_Phase = (int)pfVar20;
    __this_05.m_Position.x = (float)&lStack_48;
    __this_05.m_FingerId = (int)&iStack_90;
    __this_05.m_Position.y = (float)(int)((ulonglong)uVar13 << 0x20);
    __this_05.m_RawPosition.x = (float)(int)(((ulonglong)uVar13 << 0x20) >> 0x20);
    UVar2 = UnityEngine.Touch::get_position(__this_05,pvVar12);
    iVar6 = extraout_r0;
    if (id != (UICamera *)0x0) {
      (id->m_UnityRuntimeReferenceData).instanceID = iStack_90;
      (id->m_UnityRuntimeReferenceData).cachedPtr = pvStack_8c;
      iVar6 = *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x48);
    }
    if (id == (UICamera *)0x0 || iVar6 == 0) break;
    inPos = UnityEngine.Vector2::op_Implicit(&pUStack_9c,UVar2,(void *)0x0);
    in_stack_ffffff44 = (void *)(*(int *)(*(int *)puVar3 + 0x50) + 0x10);
    bVar4 = Raycast(in_stack_ffffff44,inPos,pUStack_9c,pvStack_98);
    iVar6 = *(int *)puVar3;
    uVar1 = *(ushort *)(iVar6 + 0xac);
    uVar13 = uVar1 & 0x100;
    if (bVar4) {
      uVar5 = extraout_r3_10;
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
        uVar13 = extraout_r2_06;
        uVar5 = extraout_r3_11;
      }
      __this_06.m_Normal.z = (float)in_stack_ffffff48;
      __this_06.m_Normal.y = (float)in_stack_ffffff44;
      __this_06.m_FaceID = in_stack_ffffff4c;
      __this_06.m_Distance = (float)in_stack_ffffff50;
      __this_06.m_UV.x = (float)__this;
      __this_06.m_UV.y = (float)pfVar20;
      __this_06.m_Collider = pvVar12;
      __this_06.m_Point.y = 0.0;
      __this_06.m_Point.x = (float)(*(int *)(iVar6 + 0x50) + 0x10);
      __this_06.m_Normal.x = (float)uVar5;
      __this_06.m_Point.z = (float)uVar13;
      __this_08 = UnityEngine.RaycastHit::get_collider(__this_06,method_00);
      if (__this_08 == (UnityEngine_Collider *)0x0) break;
      pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_08,(void *)0x0)
      ;
      iVar6 = *(int *)puVar3;
    }
    else {
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      pUVar9 = *(UnityEngine_GameObject **)(*(int *)(iVar6 + 0x50) + 0x54);
    }
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    *(UnityEngine_GameObject **)(*(int *)(iVar6 + 0x50) + 0x7c) = pUVar9;
    bVar4 = UnityEngine.Object::op_Equality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(*(int *)puVar3 + 0x50) + 0x7c),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar4) {
      iVar6 = *(int *)puVar3;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x50);
    }
    iVar6 = *(int *)puVar3;
    pUVar16 = __this;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    iVar10 = *(int *)(iVar6 + 0x50);
    iVar11 = *(int *)(iVar10 + 0x48);
    iVar6 = 0;
    if (iVar11 != 0) {
      *(undefined4 *)(iVar11 + 0x24) = *(undefined4 *)(iVar10 + 0x7c);
      iVar10 = *(int *)(*(int *)puVar3 + 0x50);
      iVar6 = *(int *)(iVar10 + 0x48);
    }
    id = __this;
    if (iVar11 == 0 || iVar6 == 0) break;
    uVar5 = *(undefined4 *)(iVar6 + 8);
    uVar14 = *(undefined4 *)(iVar6 + 0xc);
    *(undefined4 *)(iVar10 + 8) = uVar5;
    *(undefined4 *)(iVar10 + 0xc) = uVar14;
    iVar6 = *(int *)puVar3;
    if (pressed == true) {
      if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
        uVar5 = extraout_r2_07;
        uVar14 = extraout_r3_12;
      }
      iVar10 = *(int *)(*(int *)(iVar6 + 0x50) + 0x48);
      if (iVar10 == 0) break;
      *(undefined4 *)(iVar10 + 0x20) = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x40);
    }
    else {
      if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x48);
      if (iVar6 == 0) break;
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x28),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      uVar5 = extraout_r2_08;
      uVar14 = extraout_r3_13;
      if (bVar4) {
        iVar6 = *(int *)puVar3;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar3;
          uVar5 = extraout_r2_09;
          uVar14 = extraout_r3_14;
        }
        iVar10 = *(int *)(*(int *)(iVar6 + 0x50) + 0x48);
        if (iVar10 == 0) break;
        *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x40) = *(undefined4 *)(iVar10 + 0x20);
      }
    }
    __this_07.m_PositionDelta.x = (float)in_stack_ffffff48;
    __this_07.m_RawPosition.y = (float)in_stack_ffffff44;
    __this_07.m_PositionDelta.y = (float)in_stack_ffffff4c;
    __this_07.m_TimeDelta = (float)in_stack_ffffff50;
    __this_07.m_TapCount = (int)pUVar16;
    __this_07.m_Phase = (int)pfVar20;
    __this_07.m_Position.x = 0.0;
    __this_07.m_FingerId = (int)&lStack_48;
    __this_07.m_RawPosition.x = (float)uVar14;
    __this_07.m_Position.y = (float)uVar5;
    iVar6 = UnityEngine.Touch::get_tapCount(__this_07,pvVar12);
    pvVar7 = extraout_r3_15;
    if (1 < iVar6) {
      iVar6 = *(int *)puVar3;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x48);
      UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
      pUVar15 = __this;
      id = (UICamera *)0x0;
      if (iVar6 == 0) break;
      *(undefined4 *)(iVar6 + 0x30) = extraout_r0_00;
      pvVar7 = extraout_r3_16;
    }
    in_stack_ffffff5c = pvVar12;
    ProcessTouch(__this,pressed,SUB41(pvVar12,0),pvVar7);
    if (pvVar12 == (void *)0x1) {
      iVar6 = *(int *)puVar3;
      pvVar12 = extraout_r2_10;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
        pvVar12 = extraout_r2_11;
      }
      RemoveTouch(*(void **)(iVar6 + 0x50),*(int *)((int)*(void **)(iVar6 + 0x50) + 0x44),pvVar12);
    }
    iVar6 = *(int *)puVar3;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    index = index + 1;
    *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x48) = 0;
    if (__this->allowMultiTouch == false) {
      return;
    }
  }
  uVar19 = func_0x00e899f0();
  iVar6 = (int)uVar19;
  uStack_c0 = 0x4d273;
  puStack_d0 = puVar3;
  iStack_d4 = index;
  pUStack_cc = pUVar15;
  pUStack_c8 = id;
  puStack_c4 = auStack_80 + 0x78;
  if (cRam0141c208 == '\0') {
    uVar5 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
    uVar5 = func_0x00e8f1d0(0xa5);
    *(undefined4 *)PTR_DAT_0127cd54 = uVar5;
    cRam0141c208 = '\x01';
  }
  *(undefined4 *)(iVar6 + 100) = 0;
  pUVar9 = *(UnityEngine_GameObject **)(iVar6 + 0x58);
  auStack_d8[0] = (undefined1)((ulonglong)uVar19 >> 0x20);
  pvVar12 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_d8);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  Notify(PTR_DAT_0127cd54,pUVar9,*(System_String **)PTR_DAT_0127cd54,pvVar12,in_stack_ffffff24);
  if ((int)((ulonglong)uVar19 >> 0x20) == 0) {
    *(undefined4 *)(iVar6 + 0x58) = 0;
  }
  return;
}



// void UICamera__ShowTooltip (UICamera_o* __this, bool val, const MethodInfo* method);
// RVA 0x49274

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::ShowTooltip(UICamera *__this,bool val,void *method)

{
  undefined4 uVar1;
  void *obj;
  UnityEngine_GameObject *go;
  void *in_stack_ffffffe0;
  undefined1 auStack_1c [4];
  
  if (cRam0141c208 == '\0') {
    uVar1 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
    uVar1 = func_0x00e8f1d0(0xa5);
    *(undefined4 *)PTR_DAT_0127cd54 = uVar1;
    cRam0141c208 = '\x01';
  }
  __this->mTooltipTime = 0.0;
  go = __this->mTooltip;
  auStack_1c[0] = val;
  obj = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_1c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  Notify(PTR_DAT_0127cd54,go,*(System_String **)PTR_DAT_0127cd54,obj,in_stack_ffffffe0);
  if (!val) {
    __this->mTooltip = (UnityEngine_GameObject *)0x0;
  }
  return;
}



// void UICamera__ProcessOthers (UICamera_o* __this, const MethodInfo* method);
// RVA 0x4933c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::ProcessOthers(UICamera *__this,void *method)

{
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Vector2 b;
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined *puVar16;
  undefined *puVar17;
  bool bVar18;
  undefined4 uVar19;
  int iVar20;
  UnityEngine_GameObject *pUVar21;
  UnityEngine_SpriteRenderer *x;
  void *pvVar22;
  void *pvVar23;
  void *pvVar24;
  float *pfVar25;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  UnityEngine_GameObject *extraout_r0_02;
  undefined4 extraout_r0_03;
  ushort uVar26;
  int iVar27;
  float *pfVar28;
  int iVar29;
  undefined4 extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int extraout_r2_03;
  void *method_00;
  void *method_01;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *method_02;
  void *method_03;
  undefined4 extraout_r2_06;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  void *method_04;
  int extraout_r3_10;
  undefined4 extraout_r3_11;
  System_String *pSVar30;
  undefined *puVar31;
  UnityEngine_GameObject *pUVar32;
  uint uVar33;
  UICamera *__this_02;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1;
  UnityEngine_Vector2 a;
  float extraout_s1_00;
  UnityEngine_Vector2 UVar34;
  UnityEngine_Vector2 extraout_d0_00;
  float extraout_s1_01;
  UnityEngine_Vector2 __this_03;
  float extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar35;
  float value;
  float extraout_s2;
  float extraout_s2_00;
  float fVar36;
  float extraout_s3;
  float extraout_s3_00;
  float fVar37;
  undefined4 extraout_s3_01;
  float fVar38;
  float fVar39;
  ulonglong uVar40;
  undefined1 auStackY_1c8 [128];
  undefined4 in_stack_fffffeb8;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 auStack_118 [2];
  int iStack_110;
  void *pvStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int iStack_f8;
  UICamera *pUStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined *puStack_e8;
  undefined *puStack_e4;
  UnityEngine_GameObject *pUStack_e0;
  int iStack_dc;
  int **ppiStack_d8;
  undefined4 uStack_d4;
  void *in_stack_ffffff30;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int iStack_bc;
  UICamera *pUStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  void *pvStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  void *pvStack_88;
  undefined1 auStack_84 [4];
  int *piStack_44;
  undefined4 uStack_40;
  void *in_stack_ffffffc4;
  void *in_stack_ffffffc8;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  if (cRam0141c200 == '\0') {
    uVar19 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar19;
    uVar19 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x84);
    *(undefined4 *)PTR_DAT_0127c760 = uVar19;
    uVar19 = func_0x00e8e864(0x800000dd);
    *(undefined4 *)PTR_DAT_0127cb3c = uVar19;
    uVar19 = func_0x00e8f1d0(0xa4);
    cRam0141c200 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd50 = uVar19;
  }
  puVar17 = PTR_DAT_0127c7fc;
  iVar20 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar20 = *(int *)puVar17;
  }
  iVar20 = *(int *)(iVar20 + 0x50);
  pUVar32 = (UnityEngine_GameObject *)0x0;
  *(undefined4 *)(iVar20 + 0x44) = 0xffffff9c;
  *(undefined4 *)(iVar20 + 0x48) = *(undefined4 *)(iVar20 + 0x6c);
  bVar18 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,*(UnityEngine_Object **)(*(int *)(*(int *)puVar17 + 0x50) + 0x60),
                      (UnityEngine_Object *)0x0,(void *)0x0);
  pvVar23 = extraout_r3;
  if (bVar18) {
    iVar20 = *(int *)puVar17;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar17;
    }
    pUVar21 = *(UnityEngine_GameObject **)(*(int *)(iVar20 + 0x50) + 0x60);
    if (pUVar21 != (UnityEngine_GameObject *)0x0) {
      x = UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar21,*(void **)PTR_DAT_0127cb3c);
      bVar18 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      pUVar32 = (UnityEngine_GameObject *)(uint)bVar18;
      pvVar23 = extraout_r3_00;
      goto LAB_0004d468;
    }
  }
  else {
LAB_0004d468:
    iVar20 = *(int *)puVar17;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar17;
      pvVar23 = extraout_r3_01;
    }
    *(char *)(*(int *)(iVar20 + 0x50) + 0x4c) = (char)pUVar32;
    iVar20 = __this->submitKey0;
    if (iVar20 == 0) {
LAB_0004d4c0:
      iVar20 = __this->submitKey1;
      if (iVar20 == 0) {
        pUVar32 = (UnityEngine_GameObject *)0x0;
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar18 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar20,(void *)0x0);
        pUVar32 = (UnityEngine_GameObject *)(uint)bVar18;
        pvVar23 = extraout_r3_03;
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar18 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar20,(void *)0x0);
      pvVar23 = extraout_r3_02;
      if (!bVar18) goto LAB_0004d4c0;
      pUVar32 = (UnityEngine_GameObject *)0x1;
    }
    iVar20 = __this->submitKey0;
    if (iVar20 == 0) {
LAB_0004d532:
      iVar20 = __this->submitKey1;
      if (iVar20 == 0) {
        uVar33 = 0;
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar18 = UnityEngine.Input::GetKeyUp((void *)0x0,iVar20,(void *)0x0);
        uVar33 = (uint)bVar18;
        pvVar23 = extraout_r3_05;
      }
      bVar18 = SUB41(uVar33,0);
      if (((uint)pUVar32 | uVar33) != 1) goto LAB_0004d5b8;
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar18 = UnityEngine.Input::GetKeyUp((void *)0x0,iVar20,(void *)0x0);
      pvVar23 = extraout_r3_04;
      if (!bVar18) goto LAB_0004d532;
      bVar18 = true;
    }
    iVar20 = *(int *)puVar17;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar17;
      pvVar23 = extraout_r3_06;
    }
    iVar27 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
    if (iVar27 != 0) {
      *(undefined4 *)(iVar27 + 0x24) = *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x60);
      ProcessTouch(__this,SUB41(pUVar32,0),bVar18,pvVar23);
      iVar20 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
      if (iVar20 != 0) {
        *(undefined4 *)(iVar20 + 0x24) = 0;
        pvVar23 = extraout_r3_07;
LAB_0004d5b8:
        if (__this->useKeyboard == false) {
          iVar20 = 0;
          pvVar23 = (void *)0x0;
        }
        else {
          pvVar22 = *(void **)puVar17;
          uVar26 = *(ushort *)((int)pvVar22 + 0xac);
          if (((uVar26 & 0x100) != 0) && (*(int *)((int)pvVar22 + 0x60) == 0)) {
            func_0x00e97f1c();
            pvVar22 = *(void **)puVar17;
            uVar26 = *(ushort *)((int)pvVar22 + 0xac);
            pvVar23 = extraout_r3_08;
          }
          if (*(char *)(*(int *)((int)pvVar22 + 0x50) + 0x4c) == '\0') {
            if (((uVar26 & 0x100) != 0) && (*(int *)((int)pvVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pvVar23 = (void *)GetDirection((void *)0x112,0x77,0x111,0x73,0x112,in_stack_ffffffc8);
            in_stack_ffffffc4 = (void *)0x114;
            iVar20 = GetDirection((void *)0x114,100,0x113,0x61,0x114,in_stack_ffffffc8);
          }
          else {
            if (((uVar26 & 0x100) != 0) && (*(int *)((int)pvVar22 + 0x60) == 0)) {
              pvVar22 = (void *)func_0x00e97f1c();
              pvVar23 = extraout_r3_09;
            }
            pvVar23 = (void *)GetDirection(pvVar22,0x111,0x112,pvVar23);
            iVar20 = GetDirection(pvVar23,0x113,0x114,method_04);
          }
        }
        puVar31 = PTR_DAT_0127c380;
        if (__this->useController != false) {
          pSVar30 = __this->verticalAxisName;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar18 = System.String::IsNullOrEmpty((void *)0x0,pSVar30,(void *)0x0);
          if (!bVar18) {
            pvVar24 = *(void **)puVar17;
            pSVar30 = __this->verticalAxisName;
            pvVar22 = extraout_r2;
            if (((*(byte *)((int)pvVar24 + 0xad) & 1) != 0) && (*(int *)((int)pvVar24 + 0x60) == 0))
            {
              pvVar24 = (void *)func_0x00e97f1c();
              pvVar22 = extraout_r2_00;
            }
            iVar27 = GetDirection(pvVar24,pSVar30,pvVar22);
            pvVar23 = (void *)((int)pvVar23 + iVar27);
          }
          pSVar30 = __this->horizontalAxisName;
          if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar18 = System.String::IsNullOrEmpty((void *)0x0,pSVar30,(void *)0x0);
          if (!bVar18) {
            pvVar24 = *(void **)puVar17;
            pSVar30 = __this->horizontalAxisName;
            pvVar22 = extraout_r2_01;
            if (((*(byte *)((int)pvVar24 + 0xad) & 1) != 0) && (*(int *)((int)pvVar24 + 0x60) == 0))
            {
              pvVar24 = (void *)func_0x00e97f1c();
              pvVar22 = extraout_r2_02;
            }
            iVar27 = GetDirection(pvVar24,pSVar30,pvVar22);
            iVar20 = iVar20 + iVar27;
          }
        }
        if (pvVar23 != (void *)0x0) {
          iVar27 = *(int *)puVar17;
          if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar27 = *(int *)puVar17;
          }
          pUVar32 = *(UnityEngine_GameObject **)(*(int *)(iVar27 + 0x50) + 0x60);
          iStack_24 = 0x111;
          pSVar30 = *(System_String **)PTR_DAT_0127cd50;
          if ((int)pvVar23 < 1) {
            iStack_24 = 0x112;
          }
          pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c760,&iStack_24);
          pvVar22 = *(void **)puVar17;
          if (((*(byte *)((int)pvVar22 + 0xad) & 1) != 0) && (*(int *)((int)pvVar22 + 0x60) == 0)) {
            pvVar22 = (void *)func_0x00e97f1c();
          }
          Notify(pvVar22,pUVar32,pSVar30,pvVar23,in_stack_ffffffc4);
        }
        if (iVar20 != 0) {
          iVar27 = *(int *)puVar17;
          if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar27 = *(int *)puVar17;
          }
          pUVar32 = *(UnityEngine_GameObject **)(*(int *)(iVar27 + 0x50) + 0x60);
          uStack_28 = 0x113;
          pSVar30 = *(System_String **)PTR_DAT_0127cd50;
          if (iVar20 < 1) {
            uStack_28 = 0x114;
          }
          pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c760,&uStack_28);
          pvVar22 = *(void **)puVar17;
          if (((*(byte *)((int)pvVar22 + 0xad) & 1) != 0) && (*(int *)((int)pvVar22 + 0x60) == 0)) {
            pvVar22 = (void *)func_0x00e97f1c();
          }
          Notify(pvVar22,pUVar32,pSVar30,pvVar23,in_stack_ffffffc4);
        }
        if (__this->useKeyboard != false) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar18 = UnityEngine.Input::GetKeyDown((void *)0x0,9,(void *)0x0);
          if (bVar18) {
            iVar20 = *(int *)puVar17;
            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar20 = *(int *)puVar17;
            }
            pUVar32 = *(UnityEngine_GameObject **)(*(int *)(iVar20 + 0x50) + 0x60);
            uStack_2c = 9;
            pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c760,&uStack_2c);
            Notify(pvVar23,pUVar32,*(System_String **)PTR_DAT_0127cd50,pvVar23,in_stack_ffffffc4);
          }
        }
        iVar20 = __this->cancelKey0;
        if (iVar20 != 0) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar18 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar20,(void *)0x0);
          if (bVar18) {
            iVar20 = *(int *)puVar17;
            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar20 = *(int *)puVar17;
            }
            pUVar32 = *(UnityEngine_GameObject **)(*(int *)(iVar20 + 0x50) + 0x60);
            uStack_30 = 0x1b;
            pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c760,&uStack_30);
            Notify(pvVar23,pUVar32,*(System_String **)PTR_DAT_0127cd50,pvVar23,in_stack_ffffffc4);
          }
        }
        iVar20 = __this->cancelKey1;
        if (iVar20 != 0) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar18 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar20,(void *)0x0);
          if (bVar18) {
            iVar20 = *(int *)puVar17;
            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar20 = *(int *)puVar17;
            }
            pUVar32 = *(UnityEngine_GameObject **)(*(int *)(iVar20 + 0x50) + 0x60);
            uStack_34 = 0x1b;
            pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c760,&uStack_34);
            Notify(pvVar23,pUVar32,*(System_String **)PTR_DAT_0127cd50,pvVar23,in_stack_ffffffc4);
          }
        }
        iVar20 = *(int *)puVar17;
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)puVar17;
        }
        *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x48) = 0;
        return;
      }
    }
  }
  uVar40 = func_0x00e899f0();
  pUVar21 = (UnityEngine_GameObject *)(uVar40 >> 0x20);
  __this_02 = (UICamera *)uVar40;
  uStack_40 = 0x4d9a9;
  piStack_44 = (int *)(auStack_84 + 0x7c);
  if (cRam0141c204 == '\0') {
    uVar19 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar19;
    uVar19 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar19;
    uVar19 = func_0x00e8e7f8(0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar19;
    uVar19 = func_0x00e8f1d0(0x6c);
    *(undefined4 *)PTR_DAT_0127c8b0 = uVar19;
    uVar19 = func_0x00e8f1d0(0x75);
    *(undefined4 *)PTR_DAT_0127c8d4 = uVar19;
    uVar19 = func_0x00e8f1d0(0x72);
    *(undefined4 *)PTR_DAT_0127c8c8 = uVar19;
    uVar19 = func_0x00e8f1d0(0x74);
    *(undefined4 *)PTR_DAT_0127c8d0 = uVar19;
    uVar19 = func_0x00e8f1d0(0x6d);
    *(undefined4 *)PTR_DAT_0127c8b4 = uVar19;
    uVar19 = func_0x00e8f1d0(0x73);
    *(undefined4 *)PTR_DAT_0127c8cc = uVar19;
    uVar19 = func_0x00e8f1d0(0x76);
    *(undefined4 *)PTR_DAT_0127c8d8 = uVar19;
    cRam0141c204 = '\x01';
  }
  puVar17 = PTR_DAT_0127c7fc;
  iVar20 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar20 = *(int *)puVar17;
  }
  puVar31 = *(undefined **)(*(int *)(iVar20 + 0x50) + 100);
  pvStack_10c = in_stack_ffffff30;
  uVar15 = uVar40;
  if (puVar31 == (undefined *)0x0) goto LAB_0004e3f0;
  pUVar32 = *(UnityEngine_GameObject **)(*(int *)(iVar20 + 0x50) + 0x48);
  if (*(int *)(puVar31 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pfVar25 = &__this_02->touchClickThreshold;
  pfVar28 = &__this_02->touchDragThreshold;
  if (pUVar32 == *(UnityEngine_GameObject **)(puVar31 + 0x10)) {
    pfVar25 = &__this_02->mouseClickThreshold;
    pfVar28 = &__this_02->mouseDragThreshold;
  }
  fVar38 = *pfVar28;
  if (pUVar21 == (UnityEngine_GameObject *)0x1) {
    bVar18 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)__this_02->mTooltip,
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar18) {
      ShowTooltip(__this_02,false,method_00);
    }
    iVar20 = *(int *)puVar17;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar17;
    }
    iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
    pvStack_10c = in_stack_ffffff30;
    if (iVar20 == 0) goto LAB_0004e3f0;
    *(undefined1 *)(iVar20 + 0x39) = 1;
    pUVar32 = (UnityEngine_GameObject *)PTR_DAT_0127c1e8;
    pUVar21 = *(UnityEngine_GameObject **)(iVar20 + 0x28);
    auStack_84[0] = 0;
    pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_84);
    puVar31 = PTR_DAT_0127c8b0;
    Notify(pvVar23,pUVar21,*(System_String **)PTR_DAT_0127c8b0,pvVar23,in_stack_ffffff30);
    iVar20 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
    pvStack_10c = in_stack_ffffff30;
    uVar15 = CONCAT44(pUVar21,__this_02);
    if (iVar20 == 0) goto LAB_0004e3f0;
    *(undefined4 *)(iVar20 + 0x28) = *(undefined4 *)(iVar20 + 0x24);
    iVar20 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
    if (iVar20 != 0) {
      *(undefined4 *)(iVar20 + 0x2c) = *(undefined4 *)(iVar20 + 0x24);
      pUVar21 = *(UnityEngine_GameObject **)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
      iStack_bc = extraout_r2_03;
      pUStack_b8 = __this_02;
    }
    uVar15 = CONCAT44(pUVar21,__this_02);
    if (iVar20 == 0 || pUVar21 == (UnityEngine_GameObject *)0x0) goto LAB_0004e3f0;
    pUVar21[3].monitor = (void *)0x1;
    UnityEngine.Vector2::get_zero(&iStack_8c,(void *)0x0);
    pUVar21[1].m_UnityRuntimeReferenceData.instanceID = iStack_8c;
    pUVar21[1].m_UnityRuntimeReferenceData.cachedPtr = pvStack_88;
    iVar20 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
    pvStack_10c = in_stack_ffffff30;
    uVar15 = ZEXT48(pUVar21) << 0x20;
    if (iVar20 == 0) goto LAB_0004e3f0;
    *(undefined1 *)(iVar20 + 0x3a) = 0;
    pUVar21 = *(UnityEngine_GameObject **)(iVar20 + 0x28);
    uStack_90 = CONCAT31(uStack_90._1_3_,1);
    pvVar23 = (void *)func_0x00e91990(pUVar32->klass,&uStack_90);
    Notify(pvVar23,pUVar21,*(System_String **)puVar31,pvVar23,in_stack_ffffff30);
    iVar20 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
    pvStack_10c = in_stack_ffffff30;
    uVar15 = ZEXT48(pUVar21) << 0x20;
    if (iVar20 == 0) goto LAB_0004e3f0;
    bVar18 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(iVar20 + 0x28),
                        *(UnityEngine_Object **)(*(int *)(*(int *)puVar17 + 0x50) + 0x60),
                        (void *)0x0);
    __this_02 = pUStack_b8;
    iVar20 = iStack_bc;
    if (bVar18) {
      bVar18 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pUStack_b8->mTooltip,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      pvVar23 = method_01;
      if (bVar18) {
        ShowTooltip(pUStack_b8,false,method_01);
        pvVar23 = extraout_r2_04;
      }
      pvVar22 = *(void **)puVar17;
      if (((*(byte *)((int)pvVar22 + 0xad) & 1) != 0) && (*(int *)((int)pvVar22 + 0x60) == 0)) {
        pvVar22 = (void *)func_0x00e97f1c();
        pvVar23 = extraout_r2_05;
      }
      set_selectedObject(pvVar22,(UnityEngine_GameObject *)0x0,pvVar23);
    }
  }
  else {
    fVar39 = *pfVar25;
    if (__this_02->stickyPress == false && extraout_r2_03 == 0) {
      iVar20 = *(int *)puVar17;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar17;
      }
      iVar27 = *(int *)(iVar20 + 0x50);
      iVar29 = *(int *)(iVar27 + 0x48);
      pvStack_10c = in_stack_ffffff30;
      if (iVar29 == 0) goto LAB_0004e3f0;
      if (*(char *)(iVar29 + 0x39) != '\0') {
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar27 = *(int *)(*(int *)puVar17 + 0x50);
          iVar29 = *(int *)(iVar27 + 0x48);
        }
        pvStack_10c = in_stack_ffffff30;
        if (iVar29 == 0) goto LAB_0004e3f0;
        bVar18 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,*(UnityEngine_Object **)(iVar29 + 0x28),
                            *(UnityEngine_Object **)(iVar27 + 0x7c),(void *)0x0);
        if (bVar18) {
          iVar20 = *(int *)puVar17;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)puVar17;
          }
          iVar20 = *(int *)(iVar20 + 0x50);
          *(undefined1 *)(iVar20 + 0x78) = 1;
          puVar16 = PTR_DAT_0127c1e8;
          iVar20 = *(int *)(iVar20 + 0x48);
          pvStack_10c = in_stack_ffffff30;
          if (iVar20 == 0) goto LAB_0004e3f0;
          pUVar21 = *(UnityEngine_GameObject **)(iVar20 + 0x28);
          uStack_94 = uStack_94 & 0xffffff00;
          pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&uStack_94);
          pUVar32 = (UnityEngine_GameObject *)PTR_DAT_0127c8b0;
          Notify(pvVar23,pUVar21,*(System_String **)PTR_DAT_0127c8b0,pvVar23,in_stack_ffffff30);
          iVar20 = *(int *)(*(int *)puVar17 + 0x50);
          iVar27 = *(int *)(iVar20 + 0x48);
          if (iVar27 != 0) {
            *(undefined4 *)(iVar27 + 0x28) = *(undefined4 *)(iVar20 + 0x7c);
            iVar20 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
          }
          puVar31 = puVar16;
          pvStack_10c = in_stack_ffffff30;
          uVar15 = CONCAT44(pUVar21,__this_02);
          if (iVar27 == 0 || iVar20 == 0) goto LAB_0004e3f0;
          pUVar21 = *(UnityEngine_GameObject **)(iVar20 + 0x28);
          pvStack_98 = (void *)CONCAT31(pvStack_98._1_3_,1);
          pvVar23 = (void *)func_0x00e91990(*(undefined4 *)puVar16,&pvStack_98);
          Notify(pvVar23,pUVar21,pUVar32->klass,pvVar23,in_stack_ffffff30);
          *(undefined1 *)(*(int *)(*(int *)puVar17 + 0x50) + 0x78) = 0;
        }
      }
    }
    iVar20 = *(int *)puVar17;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar17;
    }
    iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
    pvStack_10c = in_stack_ffffff30;
    uVar15 = CONCAT44(pUVar21,__this_02);
    if (iVar20 == 0) goto LAB_0004e3f0;
    bVar18 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(iVar20 + 0x28),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    iVar20 = extraout_r2_03;
    if (bVar18) {
      iVar27 = *(int *)puVar17;
      UVar34 = extraout_d0;
      if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
        UVar34.x = (float)func_0x00e97f1c();
        UVar34.y = extraout_s1;
        iVar27 = *(int *)puVar17;
      }
      iVar27 = *(int *)(*(int *)(iVar27 + 0x50) + 0x48);
      pvStack_10c = in_stack_ffffff30;
      uVar15 = CONCAT44(pUVar21,__this_02);
      if (iVar27 == 0) goto LAB_0004e3f0;
      UnityEngine.Vector2::get_magnitude(UVar34,(void *)(iVar27 + 0x10));
      a.y = extraout_r0;
      a.x = extraout_r0;
      if (extraout_r0 != 0.0) {
        iVar27 = *(int *)puVar17;
        fVar36 = extraout_s2;
        fVar37 = extraout_s3;
        if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
          a.x = (float)func_0x00e97f1c();
          a.y = extraout_s1_00;
          iVar27 = *(int *)puVar17;
          fVar36 = extraout_s2_00;
          fVar37 = extraout_s3_00;
        }
        puVar31 = *(undefined **)(*(int *)(iVar27 + 0x50) + 0x48);
        pvStack_10c = in_stack_ffffff30;
        uVar15 = CONCAT44(pUVar21,__this_02);
        if (puVar31 == (undefined *)0x0) goto LAB_0004e3f0;
        pUVar21 = (UnityEngine_GameObject *)0x0;
        in_stack_ffffff30 = *(void **)(puVar31 + 0x10);
        uStack_cc = *(undefined4 *)(puVar31 + 0x14);
        uStack_c8 = 0;
        b.y = fVar37;
        b.x = fVar36;
        UVar34 = UnityEngine.Vector2::op_Addition(&uStack_a0,a,b,(void *)0x0);
        *(undefined4 *)(puVar31 + 0x18) = uStack_a0;
        *(undefined4 *)(puVar31 + 0x1c) = uStack_9c;
        iVar27 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
        pvStack_10c = in_stack_ffffff30;
        uVar15 = uVar40 & 0xffffffff;
        if (iVar27 == 0) goto LAB_0004e3f0;
        UnityEngine.Vector2::get_magnitude(UVar34,(void *)(iVar27 + 0x18));
        iVar27 = *(int *)puVar17;
        iVar29 = *(int *)(*(int *)(iVar27 + 0x50) + 0x48);
        pvStack_10c = in_stack_ffffff30;
        uVar15 = uVar40 & 0xffffffff;
        if (iVar29 == 0) goto LAB_0004e3f0;
        if ((*(char *)(iVar29 + 0x3a) == '\0') && (fVar38 < extraout_r0_00)) {
          if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar29 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
          }
          pvStack_10c = in_stack_ffffff30;
          uVar15 = uVar40 & 0xffffffff;
          if (iVar29 == 0) goto LAB_0004e3f0;
          *(undefined1 *)(iVar29 + 0x3a) = 1;
          *(undefined4 *)(iVar29 + 0x10) = *(undefined4 *)(iVar29 + 0x18);
          *(undefined4 *)(iVar29 + 0x14) = *(undefined4 *)(iVar29 + 0x1c);
          iVar27 = *(int *)puVar17;
        }
        if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar27 = *(int *)puVar17;
        }
        iVar27 = *(int *)(*(int *)(iVar27 + 0x50) + 0x48);
        pvStack_10c = in_stack_ffffff30;
        uVar15 = uVar40 & 0xffffffff;
        if (iVar27 == 0) goto LAB_0004e3f0;
        if (*(char *)(iVar27 + 0x3a) != '\0') {
          bVar18 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)__this_02->mTooltip,
                              (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar18) {
            ShowTooltip(__this_02,false,method_02);
          }
          iVar27 = *(int *)puVar17;
          if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar27 = *(int *)puVar17;
          }
          iVar27 = *(int *)(iVar27 + 0x50);
          *(undefined1 *)(iVar27 + 0x78) = 1;
          iVar27 = *(int *)(iVar27 + 0x48);
          pvStack_10c = in_stack_ffffff30;
          uVar15 = uVar40 & 0xffffffff;
          if (iVar27 == 0) goto LAB_0004e3f0;
          uStack_a8 = *(undefined4 *)(iVar27 + 0x10);
          uStack_a4 = *(undefined4 *)(iVar27 + 0x14);
          pUVar21 = *(UnityEngine_GameObject **)(iVar27 + 0x2c);
          uVar15 = CONCAT44(pUVar21,__this_02);
          puVar31 = *(undefined **)(iVar27 + 0x34);
          pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c894,&uStack_a8);
          Notify(pvVar23,pUVar21,*(System_String **)PTR_DAT_0127c8d4,pvVar23,in_stack_ffffff30);
          iVar27 = *(int *)puVar17;
          iVar29 = *(int *)(iVar27 + 0x50);
          *(undefined1 *)(iVar29 + 0x78) = 0;
          if (puVar31 == (undefined *)0x0) {
            pvStack_10c = in_stack_ffffff30;
            if (((*(ushort *)(iVar27 + 0xac) & 0x100) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar29 = *(int *)(*(int *)puVar17 + 0x50);
              pvStack_10c = in_stack_ffffff30;
            }
            if (*(int *)(iVar29 + 0x48) == 0) goto LAB_0004e3f0;
            *(undefined4 *)(*(int *)(iVar29 + 0x48) + 0x34) = 0;
            in_stack_ffffff30 = pvStack_10c;
          }
          else {
            if (((*(ushort *)(iVar27 + 0xac) & 0x100) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar27 = *(int *)puVar17;
              iVar29 = *(int *)(iVar27 + 0x50);
            }
            iVar29 = *(int *)(iVar29 + 0x48);
            pvStack_10c = in_stack_ffffff30;
            uVar15 = CONCAT44(pUVar21,__this_02);
            if (iVar29 == 0) goto LAB_0004e3f0;
            if ((*(int *)(iVar29 + 0x34) == 2) && (fVar39 < extraout_r0_00)) {
              if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar29 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
              }
              pvStack_10c = in_stack_ffffff30;
              uVar15 = CONCAT44(pUVar21,__this_02);
              if (iVar29 == 0) goto LAB_0004e3f0;
              *(undefined4 *)(iVar29 + 0x34) = 0;
            }
          }
        }
      }
    }
  }
  uVar40 = CONCAT44(pUVar21,__this_02);
  if (iVar20 != 1) {
    return;
  }
  iVar20 = *(int *)puVar17;
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar20 = *(int *)puVar17;
  }
  iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
  pvStack_10c = in_stack_ffffff30;
  uVar15 = CONCAT44(pUVar21,__this_02);
  if (iVar20 == 0) goto LAB_0004e3f0;
  *(undefined1 *)(iVar20 + 0x39) = 0;
  bVar18 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)__this_02->mTooltip,
                      (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar18) {
    ShowTooltip(__this_02,false,method_03);
  }
  iVar20 = *(int *)puVar17;
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar20 = *(int *)puVar17;
  }
  iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
  pvStack_10c = in_stack_ffffff30;
  uVar15 = CONCAT44(pUVar21,__this_02);
  if (iVar20 == 0) goto LAB_0004e3f0;
  bVar18 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,*(UnityEngine_Object **)(iVar20 + 0x28),(UnityEngine_Object *)0x0,
                      (void *)0x0);
  if (bVar18) {
    iVar20 = *(int *)puVar17;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar17;
    }
    pUVar21 = (UnityEngine_GameObject *)PTR_DAT_0127c1e8;
    uVar14 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    uVar13 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    uVar12 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    uVar11 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    uVar10 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    uVar9 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    uVar8 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    uVar7 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    uVar6 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    uVar5 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    uVar4 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    uVar3 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    uVar2 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    uVar1 = CONCAT44(PTR_DAT_0127c1e8,__this_02);
    iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
    pvStack_10c = in_stack_ffffff30;
    uVar15 = uVar40;
    if (iVar20 == 0) goto LAB_0004e3f0;
    pUVar32 = *(UnityEngine_GameObject **)(iVar20 + 0x28);
    uStack_ac = uStack_ac & 0xffffff00;
    pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&uStack_ac);
    Notify(pvVar23,pUVar32,*(System_String **)PTR_DAT_0127c8b0,pvVar23,in_stack_ffffff30);
    if (__this_02->useMouse != false) {
      iVar20 = *(int *)puVar17;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar17;
      }
      iVar27 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
      pvStack_10c = in_stack_ffffff30;
      uVar15 = uVar1;
      if (iVar27 == 0) goto LAB_0004e3f0;
      bVar18 = UnityEngine.Object::op_Equality
                         ((void *)0x0,*(UnityEngine_Object **)(iVar27 + 0x28),
                          *(UnityEngine_Object **)(*(int *)(iVar20 + 0x50) + 0x68),(void *)0x0);
      if (bVar18) {
        iVar20 = *(int *)puVar17;
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)puVar17;
        }
        iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
        pvStack_10c = in_stack_ffffff30;
        uVar15 = uVar2;
        if (iVar20 == 0) goto LAB_0004e3f0;
        pUVar32 = *(UnityEngine_GameObject **)(iVar20 + 0x28);
        uStack_b0 = CONCAT31(uStack_b0._1_3_,1);
        pvVar23 = (void *)func_0x00e91990(pUVar21->klass,&uStack_b0);
        Notify(pvVar23,pUVar32,*(System_String **)PTR_DAT_0127c8c8,pvVar23,in_stack_ffffff30);
      }
    }
    iVar20 = *(int *)puVar17;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar17;
    }
    iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
    pvStack_10c = in_stack_ffffff30;
    uVar15 = uVar3;
    if (iVar20 == 0) goto LAB_0004e3f0;
    bVar18 = UnityEngine.Object::op_Equality
                       ((void *)0x0,*(UnityEngine_Object **)(iVar20 + 0x2c),
                        *(UnityEngine_Object **)(iVar20 + 0x24),(void *)0x0);
    if (bVar18) {
LAB_0004e1b6:
      iVar20 = *(int *)puVar17;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar17;
      }
      iVar27 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
      pvStack_10c = in_stack_ffffff30;
      uVar15 = uVar6;
      if (iVar27 == 0) goto LAB_0004e3f0;
      bVar18 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(iVar27 + 0x28),
                          *(UnityEngine_Object **)(*(int *)(iVar20 + 0x50) + 0x60),(void *)0x0);
      iVar20 = *(int *)puVar17;
      if (bVar18) {
        if (((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)puVar17;
        }
        iVar20 = *(int *)(iVar20 + 0x50);
        iVar27 = *(int *)(iVar20 + 0x48);
        if (iVar27 != 0) {
          *(undefined4 *)(iVar20 + 0x60) = *(undefined4 *)(iVar27 + 0x28);
          iVar20 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
        }
        pvStack_10c = in_stack_ffffff30;
        uVar15 = uVar7;
        if (iVar27 == 0 || iVar20 == 0) goto LAB_0004e3f0;
        pUVar32 = *(UnityEngine_GameObject **)(iVar20 + 0x28);
        uStack_b4 = CONCAT31(uStack_b4._1_3_,1);
        pvVar23 = (void *)func_0x00e91990(pUVar21->klass,&uStack_b4);
        Notify(pvVar23,pUVar32,*(System_String **)PTR_DAT_0127c8d0,pvVar23,in_stack_ffffff30);
      }
      else {
        if (((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)puVar17;
        }
        iVar27 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
        pvStack_10c = in_stack_ffffff30;
        uVar15 = uVar13;
        if (iVar27 == 0) goto LAB_0004e3f0;
        *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x60) = *(undefined4 *)(iVar27 + 0x28);
      }
      iVar20 = *(int *)puVar17;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar17;
      }
      iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
      pvStack_10c = in_stack_ffffff30;
      uVar15 = uVar8;
      if (iVar20 == 0) goto LAB_0004e3f0;
      if (*(int *)(iVar20 + 0x34) != 0) {
        UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
        iVar20 = *(int *)puVar17;
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)puVar17;
        }
        pvVar23 = *(void **)(*(int *)(iVar20 + 0x50) + 0x48);
        pUVar32 = extraout_r0_02;
        pvStack_10c = in_stack_ffffff30;
        uVar15 = uVar9;
        if (pvVar23 == (void *)0x0) goto LAB_0004e3f0;
        Notify(pvVar23,*(UnityEngine_GameObject **)((int)pvVar23 + 0x28),
               *(System_String **)PTR_DAT_0127c8b4,(void *)0x0,in_stack_ffffff30);
        iVar20 = *(int *)puVar17;
        iVar27 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
        pvStack_10c = in_stack_ffffff30;
        uVar15 = uVar10;
        if (iVar27 == 0) goto LAB_0004e3f0;
        uVar35 = FloatVectorAdd(CONCAT44(extraout_s3_01,*(undefined4 *)(iVar27 + 0x30)),
                                CONCAT44(extraout_s1_03,0x3eb33333),2);
        if ((float)extraout_r0_02 < (float)uVar35) {
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar27 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
          }
          pvStack_10c = in_stack_ffffff30;
          uVar15 = uVar11;
          if (iVar27 == 0) goto LAB_0004e3f0;
          Notify(PTR_DAT_0127c8cc,*(UnityEngine_GameObject **)(iVar27 + 0x28),
                 *(System_String **)PTR_DAT_0127c8cc,(void *)0x0,in_stack_ffffff30);
          iVar20 = *(int *)puVar17;
        }
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)puVar17;
        }
        iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
        pvStack_10c = in_stack_ffffff30;
        uVar15 = uVar12;
        if (iVar20 == 0) goto LAB_0004e3f0;
        *(UnityEngine_GameObject **)(iVar20 + 0x30) = extraout_r0_02;
      }
    }
    else {
      iVar20 = *(int *)puVar17;
      __this_03 = extraout_d0_00;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        __this_03.x = (float)func_0x00e97f1c();
        __this_03.y = extraout_s1_01;
        iVar20 = *(int *)puVar17;
      }
      iVar27 = *(int *)(*(int *)(iVar20 + 0x50) + 0x48);
      pvStack_10c = in_stack_ffffff30;
      uVar15 = uVar4;
      if (iVar27 == 0) goto LAB_0004e3f0;
      if (*(int *)(iVar27 + 0x34) != 0) {
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          __this_03.x = (float)func_0x00e97f1c();
          __this_03.y = extraout_s1_02;
          iVar27 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
        }
        pvStack_10c = in_stack_ffffff30;
        uVar15 = uVar5;
        if (iVar27 == 0) goto LAB_0004e3f0;
        UnityEngine.Vector2::get_magnitude(__this_03,(void *)(iVar27 + 0x18));
        if (extraout_r0_01 < fVar38) goto LAB_0004e1b6;
        iVar20 = *(int *)puVar17;
      }
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar17;
      }
      pvVar23 = *(void **)(*(int *)(iVar20 + 0x50) + 0x48);
      pvStack_10c = in_stack_ffffff30;
      uVar15 = uVar14;
      if (pvVar23 == (void *)0x0) goto LAB_0004e3f0;
      Notify(pvVar23,*(UnityEngine_GameObject **)((int)pvVar23 + 0x24),
             *(System_String **)PTR_DAT_0127c8d8,*(void **)((int)pvVar23 + 0x2c),in_stack_ffffff30);
    }
  }
  iVar20 = *(int *)puVar17;
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar20 = *(int *)puVar17;
  }
  iVar27 = *(int *)(iVar20 + 0x50);
  iVar29 = *(int *)(iVar27 + 0x48);
  iVar20 = 0;
  if (iVar29 != 0) {
    iVar27 = 0;
    *(undefined1 *)(iVar29 + 0x3a) = 0;
    *(undefined4 *)(iVar29 + 0x28) = 0;
    iVar20 = *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x48);
  }
  pvStack_10c = in_stack_ffffff30;
  uVar15 = CONCAT44(pUVar21,__this_02);
  if (iVar29 != 0 && iVar20 != 0) {
    *(int *)(iVar20 + 0x2c) = iVar27;
    return;
  }
LAB_0004e3f0:
  func_0x00e899f0();
  iStack_110 = extraout_r3_10 + 0x33;
  iStack_dc = (int)(uVar15 >> 0x20) + -0xb3;
  uStack_d4 = 0x4e3f5;
  puStack_e8 = puVar17;
  uStack_108 = uStack_cc;
  uStack_104 = uStack_c8;
  iStack_f8 = iStack_bc;
  pUStack_f4 = pUStack_b8;
  uStack_f0 = uStack_b4;
  __this_00.m_Normal.x = (float)iStack_8c;
  __this_00.m_Point.z = (float)uStack_90;
  __this_00.m_Normal.z = (float)uStack_b0;
  __this_00.m_Normal.y = (float)in_stack_fffffeb8;
  __this_00.m_FaceID = uStack_ac;
  __this_00.m_Distance = (float)uStack_a8;
  __this_00.m_UV.x = (float)uStack_a4;
  __this_00.m_UV.y = (float)uStack_a0;
  __this_00.m_Collider = (UnityEngine_Collider *)uStack_9c;
  __this_00.m_Point.y = 0.0;
  __this_00.m_Point.x = (float)auStack_118;
  uVar19 = uStack_b0;
  uVar33 = uStack_ac;
  uVar41 = uStack_a8;
  uVar42 = uStack_a4;
  pvVar23 = pvStack_98;
  auStack_118[0] = extraout_r1;
  uStack_ec = (int)uVar15;
  puStack_e4 = puVar31;
  pUStack_e0 = pUVar32;
  ppiStack_d8 = &piStack_44;
  UnityEngine.RaycastHit::get_distance(__this_00,pvStack_98);
  __this_01.m_Normal.z = (float)uVar19;
  __this_01.m_Normal.y = (float)extraout_r0_03;
  __this_01.m_FaceID = uVar33;
  __this_01.m_Distance = (float)uVar41;
  __this_01.m_UV.x = (float)uVar42;
  __this_01.m_UV.y = (float)uStack_a0;
  __this_01.m_Collider = (UnityEngine_Collider *)uStack_9c;
  __this_01.m_Point.y = 0.0;
  __this_01.m_Point.x = (float)(auStackY_1c8 + 0x84);
  __this_01.m_Normal.x = (float)extraout_r3_11;
  __this_01.m_Point.z = (float)extraout_r2_06;
  fVar38 = UnityEngine.RaycastHit::get_distance(__this_01,pvVar23);
  System.Single::CompareTo(fVar38,value,auStackY_1c8 + 0x80);
  return;
}



// void UICamera__ProcessTouch (UICamera_o* __this, bool pressed, bool unpressed, const MethodInfo* method);
// RVA 0x499a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::ProcessTouch(UICamera *__this,bool pressed,bool unpressed,void *method)

{
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Vector2 b;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  float *pfVar6;
  void *pvVar7;
  void *__this_02;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  UnityEngine_GameObject *extraout_r0_02;
  undefined4 extraout_r0_03;
  float *pfVar8;
  int iVar9;
  int iVar10;
  undefined4 extraout_r1;
  uint uVar11;
  void *method_00;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  void *method_03;
  undefined4 extraout_r2_01;
  int extraout_r3;
  undefined4 extraout_r3_00;
  undefined *puVar12;
  UnityEngine_GameObject *unaff_r5;
  UnityEngine_GameObject *pUVar13;
  UnityEngine_GameObject *pUVar14;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1;
  UnityEngine_Vector2 a;
  float extraout_s1_00;
  UnityEngine_Vector2 UVar15;
  UnityEngine_Vector2 extraout_d0_00;
  float extraout_s1_01;
  UnityEngine_Vector2 __this_03;
  float extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar16;
  float value;
  float extraout_s2;
  float extraout_s2_00;
  float fVar17;
  float extraout_s3;
  float extraout_s3_00;
  float fVar18;
  undefined4 extraout_s3_01;
  float fVar19;
  float fVar20;
  undefined1 auStackY_188 [128];
  undefined4 in_stack_fffffef8;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 auStack_d8 [2];
  int iStack_d0;
  void *pvStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  uint uStack_b8;
  UICamera *pUStack_b4;
  undefined4 uStack_b0;
  UICamera *pUStack_ac;
  undefined *puStack_a8;
  undefined *puStack_a4;
  UnityEngine_GameObject *pUStack_a0;
  undefined1 *puStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  void *in_stack_ffffff70;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_7c;
  UICamera *pUStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  void *pvStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  void *pvStack_48;
  undefined1 auStack_44 [4];
  
  uVar11 = (uint)unpressed;
  pUVar13 = (UnityEngine_GameObject *)(uint)pressed;
  if (cRam0141c204 == '\0') {
    uVar4 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar4;
    uVar4 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar4;
    uVar4 = func_0x00e8f1d0(0x6c);
    *(undefined4 *)PTR_DAT_0127c8b0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x75);
    *(undefined4 *)PTR_DAT_0127c8d4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x72);
    *(undefined4 *)PTR_DAT_0127c8c8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x74);
    *(undefined4 *)PTR_DAT_0127c8d0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x6d);
    *(undefined4 *)PTR_DAT_0127c8b4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x73);
    *(undefined4 *)PTR_DAT_0127c8cc = uVar4;
    uVar4 = func_0x00e8f1d0(0x76);
    *(undefined4 *)PTR_DAT_0127c8d8 = uVar4;
    cRam0141c204 = '\x01';
  }
  puVar2 = PTR_DAT_0127c7fc;
  iVar5 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  puVar12 = *(undefined **)(*(int *)(iVar5 + 0x50) + 100);
  pvStack_cc = in_stack_ffffff70;
  if (puVar12 == (undefined *)0x0) goto LAB_0004e3f0;
  unaff_r5 = *(UnityEngine_GameObject **)(*(int *)(iVar5 + 0x50) + 0x48);
  if (*(int *)(puVar12 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pfVar6 = &__this->touchClickThreshold;
  pfVar8 = &__this->touchDragThreshold;
  if (unaff_r5 == *(UnityEngine_GameObject **)(puVar12 + 0x10)) {
    pfVar6 = &__this->mouseClickThreshold;
    pfVar8 = &__this->mouseDragThreshold;
  }
  fVar19 = *pfVar8;
  if (pUVar13 == (UnityEngine_GameObject *)0x1) {
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mTooltip,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      ShowTooltip(__this,false,method_00);
    }
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
    pvStack_cc = in_stack_ffffff70;
    if (iVar5 == 0) goto LAB_0004e3f0;
    *(undefined1 *)(iVar5 + 0x39) = 1;
    unaff_r5 = (UnityEngine_GameObject *)PTR_DAT_0127c1e8;
    pUVar13 = *(UnityEngine_GameObject **)(iVar5 + 0x28);
    auStack_44[0] = 0;
    pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_44);
    puVar12 = PTR_DAT_0127c8b0;
    Notify(pvVar7,pUVar13,*(System_String **)PTR_DAT_0127c8b0,pvVar7,in_stack_ffffff70);
    iVar5 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48);
    pvStack_cc = in_stack_ffffff70;
    if (iVar5 == 0) goto LAB_0004e3f0;
    *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar5 + 0x24);
    iVar5 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(iVar5 + 0x24);
      pUVar13 = *(UnityEngine_GameObject **)(*(int *)(*(int *)puVar2 + 0x50) + 0x48);
      uStack_7c = uVar11;
      pUStack_78 = __this;
    }
    if (iVar5 == 0 || pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_0004e3f0;
    pUVar13[3].monitor = (void *)0x1;
    __this = (UICamera *)0x0;
    UnityEngine.Vector2::get_zero(&iStack_4c,(void *)0x0);
    pUVar13[1].m_UnityRuntimeReferenceData.instanceID = iStack_4c;
    pUVar13[1].m_UnityRuntimeReferenceData.cachedPtr = pvStack_48;
    iVar5 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48);
    pvStack_cc = in_stack_ffffff70;
    if (iVar5 == 0) goto LAB_0004e3f0;
    *(undefined1 *)(iVar5 + 0x3a) = 0;
    pUVar13 = *(UnityEngine_GameObject **)(iVar5 + 0x28);
    uStack_50 = CONCAT31(uStack_50._1_3_,1);
    pvVar7 = (void *)func_0x00e91990(unaff_r5->klass,&uStack_50);
    Notify(pvVar7,pUVar13,*(System_String **)puVar12,pvVar7,in_stack_ffffff70);
    iVar5 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48);
    pvStack_cc = in_stack_ffffff70;
    if (iVar5 == 0) goto LAB_0004e3f0;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x28),
                       *(UnityEngine_Object **)(*(int *)(*(int *)puVar2 + 0x50) + 0x60),(void *)0x0)
    ;
    __this = pUStack_78;
    uVar11 = uStack_7c;
    if (bVar3) {
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUStack_78->mTooltip,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      pvVar7 = method_01;
      if (bVar3) {
        ShowTooltip(pUStack_78,false,method_01);
        pvVar7 = extraout_r2;
      }
      __this_02 = *(void **)puVar2;
      if (((*(byte *)((int)__this_02 + 0xad) & 1) != 0) && (*(int *)((int)__this_02 + 0x60) == 0)) {
        __this_02 = (void *)func_0x00e97f1c();
        pvVar7 = extraout_r2_00;
      }
      set_selectedObject(__this_02,(UnityEngine_GameObject *)0x0,pvVar7);
    }
  }
  else {
    fVar20 = *pfVar6;
    if (__this->stickyPress == false && uVar11 == 0) {
      iVar5 = *(int *)puVar2;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      iVar9 = *(int *)(iVar5 + 0x50);
      iVar10 = *(int *)(iVar9 + 0x48);
      pvStack_cc = in_stack_ffffff70;
      if (iVar10 == 0) goto LAB_0004e3f0;
      if (*(char *)(iVar10 + 0x39) != '\0') {
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)(*(int *)puVar2 + 0x50);
          iVar10 = *(int *)(iVar9 + 0x48);
        }
        pvStack_cc = in_stack_ffffff70;
        if (iVar10 == 0) goto LAB_0004e3f0;
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(iVar10 + 0x28),
                           *(UnityEngine_Object **)(iVar9 + 0x7c),(void *)0x0);
        if (bVar3) {
          iVar5 = *(int *)puVar2;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          iVar5 = *(int *)(iVar5 + 0x50);
          *(undefined1 *)(iVar5 + 0x78) = 1;
          puVar1 = PTR_DAT_0127c1e8;
          iVar5 = *(int *)(iVar5 + 0x48);
          pvStack_cc = in_stack_ffffff70;
          if (iVar5 == 0) goto LAB_0004e3f0;
          pUVar13 = *(UnityEngine_GameObject **)(iVar5 + 0x28);
          uStack_54 = uStack_54 & 0xffffff00;
          pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&uStack_54);
          unaff_r5 = (UnityEngine_GameObject *)PTR_DAT_0127c8b0;
          Notify(pvVar7,pUVar13,*(System_String **)PTR_DAT_0127c8b0,pvVar7,in_stack_ffffff70);
          iVar5 = *(int *)(*(int *)puVar2 + 0x50);
          iVar9 = *(int *)(iVar5 + 0x48);
          if (iVar9 != 0) {
            *(undefined4 *)(iVar9 + 0x28) = *(undefined4 *)(iVar5 + 0x7c);
            iVar5 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48);
          }
          puVar12 = puVar1;
          pvStack_cc = in_stack_ffffff70;
          if (iVar9 == 0 || iVar5 == 0) goto LAB_0004e3f0;
          pUVar13 = *(UnityEngine_GameObject **)(iVar5 + 0x28);
          pvStack_58 = (void *)CONCAT31(pvStack_58._1_3_,1);
          pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&pvStack_58);
          Notify(pvVar7,pUVar13,unaff_r5->klass,pvVar7,in_stack_ffffff70);
          *(undefined1 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x78) = 0;
        }
      }
    }
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
    pvStack_cc = in_stack_ffffff70;
    if (iVar5 == 0) goto LAB_0004e3f0;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x28),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      iVar5 = *(int *)puVar2;
      UVar15 = extraout_d0;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        UVar15.x = (float)func_0x00e97f1c();
        UVar15.y = extraout_s1;
        iVar5 = *(int *)puVar2;
      }
      iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
      pvStack_cc = in_stack_ffffff70;
      if (iVar5 == 0) goto LAB_0004e3f0;
      UnityEngine.Vector2::get_magnitude(UVar15,(void *)(iVar5 + 0x10));
      a.y = extraout_r0;
      a.x = extraout_r0;
      if (extraout_r0 != 0.0) {
        iVar5 = *(int *)puVar2;
        fVar17 = extraout_s2;
        fVar18 = extraout_s3;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          a.x = (float)func_0x00e97f1c();
          a.y = extraout_s1_00;
          iVar5 = *(int *)puVar2;
          fVar17 = extraout_s2_00;
          fVar18 = extraout_s3_00;
        }
        puVar12 = *(undefined **)(*(int *)(iVar5 + 0x50) + 0x48);
        pvStack_cc = in_stack_ffffff70;
        if (puVar12 == (undefined *)0x0) goto LAB_0004e3f0;
        pUVar13 = (UnityEngine_GameObject *)0x0;
        in_stack_ffffff70 = *(void **)(puVar12 + 0x10);
        uStack_8c = *(undefined4 *)(puVar12 + 0x14);
        uStack_88 = 0;
        b.y = fVar18;
        b.x = fVar17;
        UVar15 = UnityEngine.Vector2::op_Addition(&uStack_60,a,b,(void *)0x0);
        *(undefined4 *)(puVar12 + 0x18) = uStack_60;
        *(undefined4 *)(puVar12 + 0x1c) = uStack_5c;
        iVar5 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48);
        pvStack_cc = in_stack_ffffff70;
        if (iVar5 == 0) goto LAB_0004e3f0;
        UnityEngine.Vector2::get_magnitude(UVar15,(void *)(iVar5 + 0x18));
        iVar5 = *(int *)puVar2;
        iVar9 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
        pvStack_cc = in_stack_ffffff70;
        if (iVar9 == 0) goto LAB_0004e3f0;
        if ((*(char *)(iVar9 + 0x3a) == '\0') && (fVar19 < extraout_r0_00)) {
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48);
          }
          pvStack_cc = in_stack_ffffff70;
          if (iVar9 == 0) goto LAB_0004e3f0;
          *(undefined1 *)(iVar9 + 0x3a) = 1;
          *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(iVar9 + 0x18);
          *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(iVar9 + 0x1c);
          iVar5 = *(int *)puVar2;
        }
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar2;
        }
        iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
        pvStack_cc = in_stack_ffffff70;
        if (iVar5 == 0) goto LAB_0004e3f0;
        if (*(char *)(iVar5 + 0x3a) != '\0') {
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this->mTooltip,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar3) {
            ShowTooltip(__this,false,method_02);
          }
          iVar5 = *(int *)puVar2;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          iVar5 = *(int *)(iVar5 + 0x50);
          *(undefined1 *)(iVar5 + 0x78) = 1;
          iVar5 = *(int *)(iVar5 + 0x48);
          pvStack_cc = in_stack_ffffff70;
          if (iVar5 == 0) goto LAB_0004e3f0;
          uStack_68 = *(undefined4 *)(iVar5 + 0x10);
          uStack_64 = *(undefined4 *)(iVar5 + 0x14);
          pUVar13 = *(UnityEngine_GameObject **)(iVar5 + 0x2c);
          puVar12 = *(undefined **)(iVar5 + 0x34);
          pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c894,&uStack_68);
          Notify(pvVar7,pUVar13,*(System_String **)PTR_DAT_0127c8d4,pvVar7,in_stack_ffffff70);
          iVar5 = *(int *)puVar2;
          iVar9 = *(int *)(iVar5 + 0x50);
          *(undefined1 *)(iVar9 + 0x78) = 0;
          if (puVar12 == (undefined *)0x0) {
            pvStack_cc = in_stack_ffffff70;
            if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)(*(int *)puVar2 + 0x50);
              pvStack_cc = in_stack_ffffff70;
            }
            if (*(int *)(iVar9 + 0x48) == 0) goto LAB_0004e3f0;
            *(undefined4 *)(*(int *)(iVar9 + 0x48) + 0x34) = 0;
            in_stack_ffffff70 = pvStack_cc;
          }
          else {
            if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar2;
              iVar9 = *(int *)(iVar5 + 0x50);
            }
            iVar9 = *(int *)(iVar9 + 0x48);
            pvStack_cc = in_stack_ffffff70;
            if (iVar9 == 0) goto LAB_0004e3f0;
            if ((*(int *)(iVar9 + 0x34) == 2) && (fVar20 < extraout_r0_00)) {
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48);
              }
              pvStack_cc = in_stack_ffffff70;
              if (iVar9 == 0) goto LAB_0004e3f0;
              *(undefined4 *)(iVar9 + 0x34) = 0;
            }
          }
        }
      }
    }
  }
  if (uVar11 != 1) {
    return;
  }
  iVar5 = *(int *)puVar2;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
  pvStack_cc = in_stack_ffffff70;
  if (iVar5 == 0) goto LAB_0004e3f0;
  *(undefined1 *)(iVar5 + 0x39) = 0;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mTooltip,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar3) {
    ShowTooltip(__this,false,method_03);
  }
  iVar5 = *(int *)puVar2;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
  pvStack_cc = in_stack_ffffff70;
  if (iVar5 == 0) goto LAB_0004e3f0;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x28),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  pUVar14 = pUVar13;
  if (bVar3) {
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    pUVar14 = (UnityEngine_GameObject *)PTR_DAT_0127c1e8;
    iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
    pvStack_cc = in_stack_ffffff70;
    if (iVar5 == 0) goto LAB_0004e3f0;
    unaff_r5 = *(UnityEngine_GameObject **)(iVar5 + 0x28);
    uStack_6c = uStack_6c & 0xffffff00;
    pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&uStack_6c);
    Notify(pvVar7,unaff_r5,*(System_String **)PTR_DAT_0127c8b0,pvVar7,in_stack_ffffff70);
    pUVar13 = pUVar14;
    if (__this->useMouse != false) {
      iVar5 = *(int *)puVar2;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      iVar9 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
      pvStack_cc = in_stack_ffffff70;
      if (iVar9 == 0) goto LAB_0004e3f0;
      bVar3 = UnityEngine.Object::op_Equality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar9 + 0x28),
                         *(UnityEngine_Object **)(*(int *)(iVar5 + 0x50) + 0x68),(void *)0x0);
      if (bVar3) {
        iVar5 = *(int *)puVar2;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar2;
        }
        iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
        pvStack_cc = in_stack_ffffff70;
        if (iVar5 == 0) goto LAB_0004e3f0;
        unaff_r5 = *(UnityEngine_GameObject **)(iVar5 + 0x28);
        uStack_70 = CONCAT31(uStack_70._1_3_,1);
        pvVar7 = (void *)func_0x00e91990(pUVar14->klass,&uStack_70);
        Notify(pvVar7,unaff_r5,*(System_String **)PTR_DAT_0127c8c8,pvVar7,in_stack_ffffff70);
      }
    }
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
    pvStack_cc = in_stack_ffffff70;
    if (iVar5 == 0) goto LAB_0004e3f0;
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x2c),
                       *(UnityEngine_Object **)(iVar5 + 0x24),(void *)0x0);
    if (bVar3) {
LAB_0004e1b6:
      iVar5 = *(int *)puVar2;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      iVar9 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
      pvStack_cc = in_stack_ffffff70;
      if (iVar9 == 0) goto LAB_0004e3f0;
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar9 + 0x28),
                         *(UnityEngine_Object **)(*(int *)(iVar5 + 0x50) + 0x60),(void *)0x0);
      iVar5 = *(int *)puVar2;
      if (bVar3) {
        if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar2;
        }
        iVar5 = *(int *)(iVar5 + 0x50);
        iVar9 = *(int *)(iVar5 + 0x48);
        if (iVar9 != 0) {
          *(undefined4 *)(iVar5 + 0x60) = *(undefined4 *)(iVar9 + 0x28);
          iVar5 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48);
        }
        pvStack_cc = in_stack_ffffff70;
        if (iVar9 == 0 || iVar5 == 0) goto LAB_0004e3f0;
        unaff_r5 = *(UnityEngine_GameObject **)(iVar5 + 0x28);
        uStack_74 = CONCAT31(uStack_74._1_3_,1);
        pvVar7 = (void *)func_0x00e91990(pUVar14->klass,&uStack_74);
        Notify(pvVar7,unaff_r5,*(System_String **)PTR_DAT_0127c8d0,pvVar7,in_stack_ffffff70);
      }
      else {
        if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar2;
        }
        iVar9 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
        pvStack_cc = in_stack_ffffff70;
        if (iVar9 == 0) goto LAB_0004e3f0;
        *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x60) = *(undefined4 *)(iVar9 + 0x28);
      }
      iVar5 = *(int *)puVar2;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
      pvStack_cc = in_stack_ffffff70;
      if (iVar5 == 0) goto LAB_0004e3f0;
      if (*(int *)(iVar5 + 0x34) != 0) {
        UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
        iVar5 = *(int *)puVar2;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar2;
        }
        pvVar7 = *(void **)(*(int *)(iVar5 + 0x50) + 0x48);
        unaff_r5 = extraout_r0_02;
        pvStack_cc = in_stack_ffffff70;
        if (pvVar7 == (void *)0x0) goto LAB_0004e3f0;
        Notify(pvVar7,*(UnityEngine_GameObject **)((int)pvVar7 + 0x28),
               *(System_String **)PTR_DAT_0127c8b4,(void *)0x0,in_stack_ffffff70);
        iVar5 = *(int *)puVar2;
        iVar9 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
        pvStack_cc = in_stack_ffffff70;
        if (iVar9 == 0) goto LAB_0004e3f0;
        uVar16 = FloatVectorAdd(CONCAT44(extraout_s3_01,*(undefined4 *)(iVar9 + 0x30)),
                                CONCAT44(extraout_s1_03,0x3eb33333),2);
        if ((float)extraout_r0_02 < (float)uVar16) {
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48);
          }
          pvStack_cc = in_stack_ffffff70;
          if (iVar9 == 0) goto LAB_0004e3f0;
          Notify(PTR_DAT_0127c8cc,*(UnityEngine_GameObject **)(iVar9 + 0x28),
                 *(System_String **)PTR_DAT_0127c8cc,(void *)0x0,in_stack_ffffff70);
          iVar5 = *(int *)puVar2;
        }
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar2;
        }
        iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
        pvStack_cc = in_stack_ffffff70;
        if (iVar5 == 0) goto LAB_0004e3f0;
        *(UnityEngine_GameObject **)(iVar5 + 0x30) = extraout_r0_02;
      }
    }
    else {
      iVar5 = *(int *)puVar2;
      __this_03 = extraout_d0_00;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        __this_03.x = (float)func_0x00e97f1c();
        __this_03.y = extraout_s1_01;
        iVar5 = *(int *)puVar2;
      }
      iVar9 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
      pvStack_cc = in_stack_ffffff70;
      if (iVar9 == 0) goto LAB_0004e3f0;
      if (*(int *)(iVar9 + 0x34) != 0) {
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          __this_03.x = (float)func_0x00e97f1c();
          __this_03.y = extraout_s1_02;
          iVar9 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48);
        }
        pvStack_cc = in_stack_ffffff70;
        if (iVar9 == 0) goto LAB_0004e3f0;
        UnityEngine.Vector2::get_magnitude(__this_03,(void *)(iVar9 + 0x18));
        if (extraout_r0_01 < fVar19) goto LAB_0004e1b6;
        iVar5 = *(int *)puVar2;
      }
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      pvVar7 = *(void **)(*(int *)(iVar5 + 0x50) + 0x48);
      pvStack_cc = in_stack_ffffff70;
      if (pvVar7 == (void *)0x0) goto LAB_0004e3f0;
      Notify(pvVar7,*(UnityEngine_GameObject **)((int)pvVar7 + 0x24),
             *(System_String **)PTR_DAT_0127c8d8,*(void **)((int)pvVar7 + 0x2c),in_stack_ffffff70);
    }
  }
  iVar5 = *(int *)puVar2;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  iVar9 = *(int *)(iVar5 + 0x50);
  iVar10 = *(int *)(iVar9 + 0x48);
  iVar5 = 0;
  if (iVar10 != 0) {
    iVar9 = 0;
    *(undefined1 *)(iVar10 + 0x3a) = 0;
    *(undefined4 *)(iVar10 + 0x28) = 0;
    iVar5 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48);
  }
  pUVar13 = pUVar14;
  pvStack_cc = in_stack_ffffff70;
  if (iVar10 != 0 && iVar5 != 0) {
    *(int *)(iVar5 + 0x2c) = iVar9;
    return;
  }
LAB_0004e3f0:
  func_0x00e899f0();
  iStack_d0 = extraout_r3 + 0x33;
  puStack_9c = (undefined1 *)((int)&pUVar13[-0xc].m_UnityRuntimeReferenceData.cachedPtr + 1);
  uStack_94 = 0x4e3f5;
  puStack_a8 = puVar2;
  uStack_c8 = uStack_8c;
  uStack_c4 = uStack_88;
  uStack_b8 = uStack_7c;
  pUStack_b4 = pUStack_78;
  uStack_b0 = uStack_74;
  __this_00.m_Normal.x = (float)iStack_4c;
  __this_00.m_Point.z = (float)uStack_50;
  __this_00.m_Normal.z = (float)uStack_70;
  __this_00.m_Normal.y = (float)in_stack_fffffef8;
  __this_00.m_FaceID = uStack_6c;
  __this_00.m_Distance = (float)uStack_68;
  __this_00.m_UV.x = (float)uStack_64;
  __this_00.m_UV.y = (float)uStack_60;
  __this_00.m_Collider = (UnityEngine_Collider *)uStack_5c;
  __this_00.m_Point.y = 0.0;
  __this_00.m_Point.x = (float)auStack_d8;
  uVar4 = uStack_70;
  uVar11 = uStack_6c;
  uVar21 = uStack_68;
  uVar22 = uStack_64;
  pvVar7 = pvStack_58;
  auStack_d8[0] = extraout_r1;
  pUStack_ac = __this;
  puStack_a4 = puVar12;
  pUStack_a0 = unaff_r5;
  puStack_98 = auStack_44 + 0x3c;
  UnityEngine.RaycastHit::get_distance(__this_00,pvStack_58);
  __this_01.m_Normal.z = (float)uVar4;
  __this_01.m_Normal.y = (float)extraout_r0_03;
  __this_01.m_FaceID = uVar11;
  __this_01.m_Distance = (float)uVar21;
  __this_01.m_UV.x = (float)uVar22;
  __this_01.m_UV.y = (float)uStack_60;
  __this_01.m_Collider = (UnityEngine_Collider *)uStack_5c;
  __this_01.m_Point.y = 0.0;
  __this_01.m_Point.x = (float)(auStackY_188 + 0x84);
  __this_01.m_Normal.x = (float)extraout_r3_00;
  __this_01.m_Point.z = (float)extraout_r2_01;
  fVar19 = UnityEngine.RaycastHit::get_distance(__this_01,pvVar7);
  System.Single::CompareTo(fVar19,value,auStackY_188 + 0x80);
  return;
}



// int32_t UICamera___Raycast_m__0 (Il2CppObject* __this, UnityEngine_RaycastHit_o r1, UnityEngine_RaycastHit_o r2, const MethodInfo* method);
// RVA 0x4a3f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UICamera::<Raycast>m__0
              (void *__this,UnityEngine_RaycastHit r1,UnityEngine_RaycastHit r2,void *method)

{
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  undefined4 extraout_r0;
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  float __this_02;
  float value;
  undefined1 auStackY_f8 [128];
  undefined4 in_stack_ffffff88;
  undefined1 auStack_48 [12];
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  int iStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  UnityEngine_Collider *pUStack_20;
  
  fStack_3c = r1.m_Normal.x;
  fStack_38 = r1.m_Normal.y;
  fStack_34 = r1.m_Normal.z;
  iStack_30 = r1.m_FaceID;
  fStack_2c = r1.m_Distance;
  fStack_28 = r1.m_UV.x;
  fStack_24 = r1.m_UV.y;
  pUStack_20 = r1.m_Collider;
  __this_00.m_Normal.z = r2.m_Point.x;
  __this_00.m_Normal.y = (float)in_stack_ffffff88;
  __this_00.m_FaceID = (int)r2.m_Point.y;
  __this_00.m_Distance = r2.m_Point.z;
  __this_00.m_UV.x = r2.m_Normal.x;
  __this_00.m_UV.y = r2.m_Normal.y;
  __this_00.m_Collider = (UnityEngine_Collider *)r2.m_Normal.z;
  __this_00.m_Point.y = 0.0;
  __this_00.m_Point.x = (float)auStack_48;
  __this_00.m_Point.z = r2.m_UV.x;
  __this_00.m_Normal.x = r2.m_UV.y;
  UnityEngine.RaycastHit::get_distance(__this_00,(void *)r2.m_FaceID);
  __this_01.m_Normal.z = r2.m_Point.x;
  __this_01.m_Normal.y = (float)extraout_r0;
  __this_01.m_FaceID = (int)r2.m_Point.y;
  __this_01.m_Distance = r2.m_Point.z;
  __this_01.m_UV.x = r2.m_Normal.x;
  __this_01.m_UV.y = r2.m_Normal.y;
  __this_01.m_Collider = (UnityEngine_Collider *)r2.m_Normal.z;
  __this_01.m_Point.y = 0.0;
  __this_01.m_Point.x = (float)(auStackY_f8 + 0x84);
  __this_01.m_Normal.x = (float)extraout_r3;
  __this_01.m_Point.z = (float)extraout_r2;
  __this_02 = UnityEngine.RaycastHit::get_distance(__this_01,(void *)r2.m_FaceID);
  iVar1 = System.Single::CompareTo(__this_02,value,auStackY_f8 + 0x80);
  return iVar1;
}



