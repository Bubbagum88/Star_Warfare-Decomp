// UITexture - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITexture__OnDestroy (UITexture_o* __this, const MethodInfo* method);
// RVA 0x5a1cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::OnDestroy(UITexture *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Transform *__this_00;
  int iVar3;
  UnityEngine_Object *x;
  UnityEngine_Object *pUVar4;
  UnityEngine_Object *unaff_r4;
  UnityEngine_Object *x_00;
  undefined4 uVar5;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 unaff_lr;
  undefined4 uStack_14;
  
  if (cRam0141c388 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x37);
    *(int *)PTR_DAT_0127c7d4 = iVar3;
    cRam0141c388 = '\x01';
  }
  x_00 = (UnityEngine_Object *)__this->mDynamicMat;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = (int)register0x00000054 + -8;
  uVar5 = 0x141c058;
  if (cRam0141c058 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a,x_00,0);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    cRam0141c058 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar1) {
    pUVar4 = x_00;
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
    (*pcRam01424a68)(pUVar4,0);
    return;
  }
  if ((x_00 != (UnityEngine_Object *)0x0) && (x_00->klass == *(void **)PTR_DAT_0127c750)) {
    __this_00 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)x_00,(void *)0x0);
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
        pUVar4 = x;
        unaff_r4 = x_00;
        unaff_r5 = uVar5;
        unaff_r7 = iVar3;
        goto UnityEngine_Object_DestroyImmediate;
      }
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
      pUVar4 = x;
      unaff_lr = uStack_14;
      goto UnityEngine_Object_Destroy;
    }
    UnityEngine.Transform::set_parent(__this_00,(UnityEngine_Transform *)0x0,(void *)0x0);
  }
  pUVar4 = x_00;
  x_00 = unaff_r4;
  uVar5 = unaff_r5;
  iVar3 = unaff_r7;
UnityEngine_Object_Destroy:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = iVar3;
  *(undefined4 *)((int)register0x00000054 + -0xc) = uVar5;
  *(UnityEngine_Object **)((int)register0x00000054 + -0x10) = x_00;
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(pUVar4,0);
  return;
}
