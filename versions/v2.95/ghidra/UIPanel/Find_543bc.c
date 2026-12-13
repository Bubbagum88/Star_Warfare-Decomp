// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UIPanel_o* UIPanel__Find (Il2CppObject* __this, UnityEngine_Transform_o* trans, const MethodInfo* method);
// RVA 0x543bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIPanel * UIPanel::Find(void *__this,UnityEngine_Transform *trans,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  void *__this_00;
  int iVar3;
  void *method_00;
  UnityEngine_Object *extraout_r1;
  UnityEngine_Object *y;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_01;
  UIPanel *unaff_r4;
  undefined4 uVar4;
  UnityEngine_Transform *unaff_r5;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Object *unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  UnityEngine_Object *unaff_r10;
  undefined4 unaff_lr;
  undefined4 *puVar6;
  
  do {
    y = (UnityEngine_Object *)trans;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    puVar6 = (undefined4 *)((int)register0x00000054 + -0xc);
    *puVar6 = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    if (cRam0141c30c == '\x01') {
      iVar3 = *(int *)PTR_DAT_0127c824;
    }
    else {
      iVar3 = func_0x00e8e7f8(0x47);
      *(int *)PTR_DAT_0127c824 = iVar3;
      cRam0141c30c = '\x01';
    }
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)((int)register0x00000054 + -0x10);
    pUVar5 = (UnityEngine_Transform *)*puVar6;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *puVar6 = unaff_r6;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x10) = pUVar5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(UnityEngine_Object **)((int)register0x00000054 + -0x18) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
    if (cRam0141c308 == '\0') {
      uVar4 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar4;
      uVar4 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar4;
      uVar4 = func_0x00e8e864(0x800000fe);
      *(undefined4 *)PTR_DAT_0127cb20 = uVar4;
      cRam0141c308 = '\x01';
    }
    unaff_r4 = (UIPanel *)0x0;
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)0x0,(void *)0x0);
    unaff_r5 = (UnityEngine_Transform *)PTR_DAT_0127c698;
    unaff_r6 = y;
    if (bVar1) {
      do {
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,unaff_r6,(UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar1) break;
        if (unaff_r6 == (UnityEngine_Object *)0x0) goto LAB_000583b6;
        unaff_r4 = (UIPanel *)
                   UnityEngine.Component::GetComponent<GUILayer>
                             ((UnityEngine_Component *)unaff_r6,unaff_r5->klass);
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)unaff_r4,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar1) break;
        pUVar5 = UnityEngine.Transform::get_parent((UnityEngine_Transform *)unaff_r6,(void *)0x0);
        bVar1 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar1) break;
        unaff_r6 = (UnityEngine_Object *)
                   UnityEngine.Transform::get_parent((UnityEngine_Transform *)unaff_r6,(void *)0x0);
        bVar1 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)unaff_r4,(UnityEngine_Object *)0x0,
                           (void *)0x0);
      } while (bVar1);
    }
    else {
      unaff_r5 = pUVar5;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)unaff_r4,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      return unaff_r4;
    }
    bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,unaff_r6,y,(void *)0x0);
    if (!bVar1) {
      return unaff_r4;
    }
    if (((unaff_r6 != (UnityEngine_Object *)0x0) &&
        (pUVar2 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)unaff_r6,(void *)0x0),
        pUVar2 != (UnityEngine_GameObject *)0x0)) &&
       (unaff_r4 = (UIPanel *)
                   UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                             (pUVar2,*(void **)PTR_DAT_0127cb20), unaff_r4 != (UIPanel *)0x0)) {
      unaff_r5 = get_cachedTransform(unaff_r4,method_00);
      pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)unaff_r4,(void *)0x0);
      if (pUVar2 != (UnityEngine_GameObject *)0x0) {
        iVar3 = UnityEngine.GameObject::get_layer(pUVar2,(void *)0x0);
        __this_00 = *(void **)PTR_DAT_0127c824;
        method_01 = extraout_r3;
        if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0))
        {
          __this_00 = (void *)func_0x00e97f1c();
          method_01 = extraout_r3_00;
        }
        SetChildLayer(__this_00,unaff_r5,iVar3,method_01);
        return unaff_r4;
      }
    }
LAB_000583b6:
    unaff_lr = 0x583bb;
    func_0x00e899f0();
    trans = (UnityEngine_Transform *)extraout_r1;
    unaff_r8 = 1;
    unaff_r10 = y;
  } while( true );
}
