// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UIInput_o* NGUITools__FindInParents_UIInput_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_664539* method);
// RVA 0x664538

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindInParents<object>, NGUITools::FindInParents<UIDraggablePanel>,
   NGUITools::FindInParents<UIPanel>, NGUITools::FindInParents<UIDraggableCamera>,
   NGUITools::FindInParents<UIRoot>, NGUITools::FindInParents<UITable>,
   NGUITools::FindInParents<UIInput> */

UIInput * NGUITools::FindInParents<UIInput>(void *__this,UnityEngine_GameObject *go,void *method)

{
  bool bVar1;
  UIInput *pUVar2;
  undefined *puVar3;
  int *piVar4;
  UnityEngine_Transform *__this_00;
  UnityEngine_GameObject *pUVar5;
  int iVar6;
  System_Type *componentType;
  UnityEngine_Component *pUVar7;
  undefined4 uVar8;
  System_Type *extraout_r1;
  int iVar9;
  void *extraout_r2;
  undefined8 *puVar10;
  void *unaff_r4;
  undefined4 uVar11;
  void *unaff_r5;
  int *unaff_r6;
  int **unaff_r7;
  void *unaff_r8;
  void *unaff_r10;
  void *unaff_r11;
  code *unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar12;
  code *pcStack_28;
  void *pvStack_24;
  UnityEngine_GameObject *pUStack_20;
  int *piStack_1c;
  int iStack_18;
  
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    func_0x00e87108(**(undefined4 **)((int)method + 0x18));
    return (UIInput *)0x0;
  }
  piVar4 = unaff_r6;
  if (go == (UnityEngine_GameObject *)0x0) {
LAB_006685da:
    unaff_r6 = piVar4;
    uVar12 = func_0x00e899f0();
    unaff_r4 = (void *)((ulonglong)uVar12 >> 0x20);
    iStack_18 = 0x6685df;
    unaff_r7 = &piStack_1c;
    pvStack_24 = method;
    pUStack_20 = go;
    piStack_1c = (int *)((int)register0x00000054 + -8);
    if (((UnityEngine_Component *)uVar12 != (UnityEngine_Component *)0x0) &&
       (pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)uVar12,(void *)0x0),
       pUVar5 != (UnityEngine_GameObject *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x006685fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pUVar2 = (UIInput *)(**(code **)**(undefined4 **)((int)extraout_r2 + 0x18))(pUVar5,unaff_r4);
      return pUVar2;
    }
    uVar12 = func_0x00e899f0();
    iVar9 = (int)((ulonglong)uVar12 >> 0x20);
    pcStack_28 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper> + 1;
    if (cRam01427b90 == '\x01') {
      iVar6 = *(int *)PTR_DAT_0127c388;
    }
    else {
      iVar6 = func_0x00e8e7f8(0x17);
      *(int *)PTR_DAT_0127c388 = iVar6;
      cRam01427b90 = '\x01';
    }
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    componentType =
         System.Type::GetTypeFromHandle
                   ((void *)0x0,(void *)**(undefined4 **)(iVar9 + 0x18),(void *)0x0);
    if ((UnityEngine_GameObject *)uVar12 == (UnityEngine_GameObject *)0x0) {
      func_0x00e899f0();
      componentType = extraout_r1;
    }
    pUVar7 = UnityEngine.GameObject::AddComponent
                       ((UnityEngine_GameObject *)uVar12,componentType,(void *)0x0);
    uVar11 = *(undefined4 *)(*(int *)(iVar9 + 0x18) + 4);
    func_0x00e87108(uVar11);
    piVar4 = (int *)func_0x00e91ac4(pUVar7,uVar11);
    uVar11 = *(undefined4 *)(*(int *)(iVar9 + 0x18) + 4);
    func_0x00e87108(uVar11);
    register0x00000054 = (BADSPACEBASE *)&pvStack_24;
    unaff_r5 = extraout_r2;
    unaff_lr = pcStack_28;
  }
  else {
    piVar4 = (int *)(*(code *)**(undefined4 **)(*(int *)((int)method + 0x18) + 4))(go);
    if (piVar4 == (int *)0x0) {
      __this_00 = UnityEngine.GameObject::get_transform(go,(void *)0x0);
      piVar4 = (int *)0x0;
      if (__this_00 == (UnityEngine_Transform *)0x0) goto LAB_006685da;
      piVar4 = (int *)0x0;
      go = (UnityEngine_GameObject *)UnityEngine.Transform::get_parent(__this_00,(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar1) {
        do {
          if ((go == (UnityEngine_GameObject *)0x0) ||
             (pUVar5 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)go,(void *)0x0),
             pUVar5 == (UnityEngine_GameObject *)0x0)) goto LAB_006685da;
          piVar4 = (int *)(*(code *)**(undefined4 **)(*(int *)((int)method + 0x18) + 4))();
          go = (UnityEngine_GameObject *)
               UnityEngine.Transform::get_parent((UnityEngine_Transform *)go,(void *)0x0);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,
                             (void *)0x0);
        } while (bVar1 && piVar4 == (int *)0x0);
      }
    }
    uVar11 = **(undefined4 **)((int)method + 0x18);
    func_0x00e87108(uVar11);
  }
  *(code **)((int)register0x00000054 + -4) = unaff_lr;
  *(int ***)((int)register0x00000054 + -8) = unaff_r7;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(void **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(void **)((int)register0x00000054 + -0x14) = unaff_r4;
  *(void **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(void **)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(void **)((int)register0x00000054 + -0x20) = unaff_r8;
  puVar10 = (undefined8 *)((uint)((int)register0x00000054 + -0x60) & 0xfffffff0);
  *puVar10 = unaff_d8;
  puVar10[1] = unaff_d9;
  puVar10[2] = unaff_d10;
  puVar10[3] = unaff_d11;
  puVar10[4] = unaff_d12;
  puVar10[5] = unaff_d13;
  puVar10[6] = unaff_d14;
  puVar10[7] = unaff_d15;
  *(undefined **)((int)puVar10 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar10 + -3) = &UNK_01265530;
  *(void ***)((int)puVar10 - 0x14) = (void **)((int)register0x00000054 + -8);
  *(undefined8 **)((int)puVar10 - 0xc) = puVar10 + -8;
  *(undefined **)(puVar10 + -2) = &UNK_00663587;
  __Unwind_SjLj_Register((int)puVar10 - 0x34);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    pUVar2 = (UIInput *)func_0x00e91ac4(piVar4,uVar11);
    if (pUVar2 != (UIInput *)0x0) goto LAB_00663544;
    uVar8 = *(undefined4 *)(*piVar4 + 0x18);
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar10 - 0x3c,uVar8,uVar11);
    uVar11 = *(undefined4 *)((int)puVar10 - 0x3c);
    *(undefined4 *)(puVar10 + -6) = 1;
    func_0x00e89b0c(uVar11);
    *(undefined4 *)(puVar10 + -6) = 2;
    func_0x00e89944();
    puVar3 = (undefined *)(*(int *)((int)puVar10 - 0x3c) + -0xc);
    if (puVar3 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar4 = (int *)(*(int *)((int)puVar10 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar9 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar9 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar9 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar3,puVar10 + -7);
      }
    }
  }
  pUVar2 = (UIInput *)0x0;
LAB_00663544:
  __Unwind_SjLj_Unregister((int)puVar10 - 0x34);
  return pUVar2;
}
