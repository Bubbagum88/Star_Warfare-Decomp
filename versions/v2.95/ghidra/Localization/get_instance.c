// Localization - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Localization_o* Localization__get_instance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x292cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Localization * Localization::get_instance(void *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  System_Type *type;
  UnityEngine_Object *pUVar4;
  UnityEngine_GameObject *__this_00;
  Prime31_ThreadingCallbackHelper *pPVar5;
  int iVar6;
  UnityEngine_Object *pUVar7;
  
  if (cRam0141bfd8 == '\0') {
    uVar3 = func_0x00e8e844(0x6f);
    *(undefined4 *)PTR_DAT_0127c79c = uVar3;
    uVar3 = func_0x00e8e7f8(0x6f);
    *(undefined4 *)PTR_DAT_0127c7a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x80000099);
    *(undefined4 *)PTR_DAT_0127c6e8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x86);
    *(undefined4 *)PTR_DAT_0127c918 = uVar3;
    cRam0141bfd8 = '\x01';
  }
  puVar1 = PTR_DAT_0127c7a0;
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,
                     (UnityEngine_Object *)**(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    type = System.Type::GetTypeFromHandle
                     ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c79c,(void *)0x0);
    pUVar4 = UnityEngine.Object::FindObjectOfType((void *)0x0,type,(void *)0x0);
    iVar6 = *(int *)puVar1;
    pUVar7 = (UnityEngine_Object *)0x0;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      pUVar7 = (UnityEngine_Object *)0x0;
      if (((uint)*(byte *)(iVar6 + 0xa8) <= (uint)*(byte *)((int)pUVar4->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)pUVar4->klass + 0x58) + (uint)*(byte *)(iVar6 + 0xa8) * 4 + -4) ==
          iVar6)) {
        pUVar7 = pUVar4;
      }
    }
    **(undefined4 **)(iVar6 + 0x50) = pUVar7;
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      __this_00 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
      UnityEngine.GameObject::_ctor(__this_00,*(System_String **)PTR_DAT_0127c918,(void *)0x0);
      UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)__this_00,(void *)0x0)
      ;
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
        iVar6 = func_0x00e899f0();
        return *(Localization **)(iVar6 + 0x1c);
      }
      pPVar5 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                         (__this_00,*(void **)PTR_DAT_0127c6e8);
      **(undefined4 **)(*(int *)puVar1 + 0x50) = pPVar5;
    }
  }
  return (Localization *)**(undefined4 **)(*(int *)puVar1 + 0x50);
}
