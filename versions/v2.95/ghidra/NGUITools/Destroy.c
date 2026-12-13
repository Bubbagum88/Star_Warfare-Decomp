// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NGUITools__Destroy (Il2CppObject* __this, UnityEngine_Object_o* obj, const MethodInfo* method);
// RVA 0x3d08c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::Destroy(void *__this,UnityEngine_Object *obj,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Transform *__this_00;
  UnityEngine_Object *x;
  UnityEngine_Object *pUVar3;
  UnityEngine_Object *unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar4;
  int unaff_r7;
  int iVar5;
  undefined4 unaff_lr;
  undefined4 uStack_14;
  
  iVar5 = (int)register0x00000054 + -8;
  uVar4 = 0x141c058;
  if (cRam0141c058 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    cRam0141c058 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,obj,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar1) {
    pUVar3 = obj;
    uStack_14 = unaff_lr;
UnityEngine_Object_DestroyImmediate:
    *(undefined4 *)((int)register0x00000054 + -4) = uStack_14;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
    *(UnityEngine_Object **)((int)register0x00000054 + -0x10) = unaff_r4;
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a68)(pUVar3,0);
    return;
  }
  if ((obj != (UnityEngine_Object *)0x0) && (obj->klass == *(void **)PTR_DAT_0127c750)) {
    __this_00 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)obj,(void *)0x0);
    if (__this_00 == (UnityEngine_Transform *)0x0) {
      func_0x00e899f0();
      uStack_14 = 0x4111f;
      bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (!bVar1) {
        return;
      }
      bVar1 = UnityEngine.Application::get_isEditor((void *)0x0,(void *)0x0);
      if (bVar1) {
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
        pUVar3 = x;
        unaff_r4 = obj;
        unaff_r5 = uVar4;
        unaff_r7 = iVar5;
        goto UnityEngine_Object_DestroyImmediate;
      }
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
      pUVar3 = x;
      unaff_lr = uStack_14;
      goto UnityEngine_Object_Destroy;
    }
    UnityEngine.Transform::set_parent(__this_00,(UnityEngine_Transform *)0x0,(void *)0x0);
  }
  pUVar3 = obj;
  obj = unaff_r4;
  uVar4 = unaff_r5;
  iVar5 = unaff_r7;
UnityEngine_Object_Destroy:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = iVar5;
  *(undefined4 *)((int)register0x00000054 + -0xc) = uVar4;
  *(UnityEngine_Object **)((int)register0x00000054 + -0x10) = obj;
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(pUVar3,0);
  return;
}
