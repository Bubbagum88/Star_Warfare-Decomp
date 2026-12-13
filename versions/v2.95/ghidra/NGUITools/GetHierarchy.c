// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* NGUITools__GetHierarchy (Il2CppObject* __this, UnityEngine_GameObject_o* obj, const MethodInfo* method);
// RVA 0x2a210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUITools::GetHierarchy(void *__this,UnityEngine_GameObject *obj,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  System_String *pSVar5;
  UnityEngine_Transform *pUVar6;
  System_String *str0;
  int iVar7;
  
  if (cRam0141c034 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar4;
    uVar4 = func_0x00e8f1d0(0x90);
    cRam0141c034 = '\x01';
    *(undefined4 *)PTR_DAT_0127c940 = uVar4;
  }
  if (obj != (UnityEngine_GameObject *)0x0) {
    pSVar5 = UnityEngine.Object::get_name((UnityEngine_Object *)obj,(void *)0x0);
    puVar2 = PTR_DAT_0127c93c;
    puVar1 = PTR_DAT_0127c380;
    while (pUVar6 = UnityEngine.GameObject::get_transform(obj,(void *)0x0),
          pUVar6 != (UnityEngine_Transform *)0x0) {
      pUVar6 = UnityEngine.Transform::get_parent(pUVar6,(void *)0x0);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar3) {
        iVar7 = *(int *)puVar1;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar5 = System.String::Concat
                           ((void *)0x0,*(System_String **)PTR_DAT_0127c940,pSVar5,
                            *(System_String **)PTR_DAT_0127c940,(void *)0x0);
        return pSVar5;
      }
      pUVar6 = UnityEngine.GameObject::get_transform(obj,(void *)0x0);
      if (((pUVar6 == (UnityEngine_Transform *)0x0) ||
          (pUVar6 = UnityEngine.Transform::get_parent(pUVar6,(void *)0x0),
          pUVar6 == (UnityEngine_Transform *)0x0)) ||
         (obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0),
         obj == (UnityEngine_GameObject *)0x0)) break;
      str0 = UnityEngine.Object::get_name((UnityEngine_Object *)obj,(void *)0x0);
      iVar7 = *(int *)puVar1;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar5 = System.String::Concat((void *)0x0,str0,*(System_String **)puVar2,pSVar5,(void *)0x0);
    }
  }
  uVar4 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar5 = (System_String *)(*pcRam014249f4)(uVar4);
  return pSVar5;
}
