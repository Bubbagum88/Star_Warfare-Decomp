// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_GameObject_o* NGUITools__GetRoot (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x3d04c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * NGUITools::GetRoot(void *__this,UnityEngine_GameObject *go,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Object *x;
  UnityEngine_Object *x_00;
  UnityEngine_Object *pUVar5;
  UnityEngine_Object *unaff_r4;
  UnityEngine_Object *pUVar6;
  UnityEngine_Object *unaff_r5;
  UnityEngine_Transform *__this_00;
  UnityEngine_Object *pUVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_ReferenceData *pUVar9;
  UnityEngine_Object aUStack_818 [127];
  void *pvStack_24;
  UnityEngine_Object *pUStack_20;
  UnityEngine_Object *pUStack_1c;
  UnityEngine_ReferenceData UStack_18;
  
  if (go != (UnityEngine_GameObject *)0x0) {
    __this = UnityEngine.GameObject::get_transform(go,(void *)0x0);
    pUVar2 = __this;
    while (__this_00 = pUVar2, unaff_r4 = (UnityEngine_Object *)0x0,
          unaff_r5 = (UnityEngine_Object *)0x0, __this_00 != (UnityEngine_Transform *)0x0) {
      pUVar2 = UnityEngine.Transform::get_parent(__this_00,(void *)0x0);
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      __this = (void *)(uint)bVar1;
      if (__this == (UnityEngine_Transform *)0x1) {
        if (pcRam01424aac == (code *)0x0) {
          pcRam01424aac = (code *)func_0x00e8c184("UnityEngine.Component::InternalGetGameObject()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051c660. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        pUVar4 = (UnityEngine_GameObject *)(*pcRam01424aac)(__this_00);
        return pUVar4;
      }
    }
  }
  func_0x00e899f0(__this);
  UStack_18.cachedPtr = (void *)0x4108b;
  pUVar8 = (UnityEngine_Object *)&UStack_18;
  pUVar7 = (UnityEngine_Object *)0x141c058;
  pUStack_20 = unaff_r4;
  pUStack_1c = unaff_r5;
  UStack_18.instanceID = (int)(aUStack_818 + 0x81);
  if (cRam0141c058 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    cRam0141c058 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if ((UnityEngine_GameObject *)(uint)bVar1 != (UnityEngine_GameObject *)0x1) {
    return (UnityEngine_GameObject *)(uint)bVar1;
  }
  bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar1) {
    pUVar9 = &aUStack_818[0x80].m_UnityRuntimeReferenceData;
    pUVar5 = x;
    pUVar6 = pUStack_20;
    pUVar7 = pUStack_1c;
    pUVar8 = (UnityEngine_Object *)UStack_18.instanceID;
    pvStack_24 = UStack_18.cachedPtr;
UnityEngine_Object_DestroyImmediate:
    ((UnityEngine_Object *)(pUVar9 + -1))->monitor = pvStack_24;
    ((UnityEngine_Object *)(pUVar9 + -1))->klass = pUVar8;
    *(UnityEngine_Object **)((int)(pUVar9 + -2) + 4) = pUVar7;
    *(UnityEngine_Object **)(pUVar9 + -2) = pUVar6;
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pUVar4 = (UnityEngine_GameObject *)(*pcRam01424a68)(pUVar5,0);
    return pUVar4;
  }
  if ((x != (UnityEngine_Object *)0x0) && (x->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar2 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)x,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00e899f0();
      pvStack_24 = (void *)0x4111f;
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
      if ((UnityEngine_GameObject *)(uint)bVar1 != (UnityEngine_GameObject *)0x1) {
        return (UnityEngine_GameObject *)(uint)bVar1;
      }
      bVar1 = UnityEngine.Application::get_isEditor((void *)0x0,(void *)0x0);
      if (bVar1) {
        pUVar9 = (UnityEngine_ReferenceData *)&pUStack_20;
        pUVar5 = x_00;
        pUVar6 = x;
        goto UnityEngine_Object_DestroyImmediate;
      }
      pUVar9 = (UnityEngine_ReferenceData *)&pUStack_20;
      pUVar5 = x_00;
      pUVar6 = x;
      goto UnityEngine_Object_Destroy;
    }
    UnityEngine.Transform::set_parent(pUVar2,(UnityEngine_Transform *)0x0,(void *)0x0);
  }
  pUVar9 = &aUStack_818[0x80].m_UnityRuntimeReferenceData;
  pUVar5 = x;
  pUVar6 = pUStack_20;
  pUVar7 = pUStack_1c;
  pUVar8 = (UnityEngine_Object *)UStack_18.instanceID;
  pvStack_24 = UStack_18.cachedPtr;
UnityEngine_Object_Destroy:
  ((UnityEngine_Object *)(pUVar9 + -1))->monitor = pvStack_24;
  ((UnityEngine_Object *)(pUVar9 + -1))->klass = pUVar8;
  *(UnityEngine_Object **)((int)(pUVar9 + -2) + 4) = pUVar7;
  *(UnityEngine_Object **)(pUVar9 + -2) = pUVar6;
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pUVar4 = (UnityEngine_GameObject *)(*pcRam01424a64)(pUVar5,0);
  return pUVar4;
}
