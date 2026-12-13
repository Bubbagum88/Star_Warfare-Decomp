// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UIPanel_o* UIPanel__Find (Il2CppObject* __this, UnityEngine_Transform_o* trans, bool createIfMissing, const MethodInfo* method);
// RVA 0x5423c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIPanel * UIPanel::Find(void *__this,UnityEngine_Transform *trans,bool createIfMissing,void *method)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Transform *x;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Transform *t;
  int iVar5;
  void *__this_00;
  UnityEngine_Object *y;
  void *method_00;
  UnityEngine_Object *extraout_r1;
  uint uVar6;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_01;
  undefined4 unaff_r4;
  UIPanel *__this_01;
  UnityEngine_Transform *unaff_r5;
  UnityEngine_Object *unaff_r6;
  undefined4 unaff_r7;
  uint unaff_r8;
  UnityEngine_Object *unaff_r10;
  undefined4 unaff_lr;
  
  uVar1 = (uint)createIfMissing;
  do {
    uVar6 = uVar1;
    y = (UnityEngine_Object *)trans;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(UnityEngine_Object **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(UnityEngine_Object **)((int)register0x00000054 + -0x18) = unaff_r10;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r8;
    if (cRam0141c308 == '\0') {
      uVar3 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar3;
      uVar3 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar3;
      uVar3 = func_0x00e8e864(0x800000fe);
      *(undefined4 *)PTR_DAT_0127cb20 = uVar3;
      cRam0141c308 = '\x01';
    }
    __this_01 = (UIPanel *)0x0;
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)0x0,(void *)0x0);
    t = (UnityEngine_Transform *)PTR_DAT_0127c698;
    unaff_r6 = y;
    if (bVar2) {
      do {
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,unaff_r6,(UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar2) break;
        if (unaff_r6 == (UnityEngine_Object *)0x0) goto LAB_000583b6;
        __this_01 = (UIPanel *)
                    UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)unaff_r6,t->klass);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar2) break;
        x = UnityEngine.Transform::get_parent((UnityEngine_Transform *)unaff_r6,(void *)0x0);
        bVar2 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (bVar2) break;
        unaff_r6 = (UnityEngine_Object *)
                   UnityEngine.Transform::get_parent((UnityEngine_Transform *)unaff_r6,(void *)0x0);
        bVar2 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)0x0,
                           (void *)0x0);
      } while (bVar2);
    }
    else {
      t = unaff_r5;
    }
    if (uVar6 != 1) {
      return __this_01;
    }
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) {
      return __this_01;
    }
    bVar2 = UnityEngine.Object::op_Inequality((void *)0x0,unaff_r6,y,(void *)0x0);
    if (!bVar2) {
      return __this_01;
    }
    if (((unaff_r6 != (UnityEngine_Object *)0x0) &&
        (pUVar4 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)unaff_r6,(void *)0x0),
        pUVar4 != (UnityEngine_GameObject *)0x0)) &&
       (__this_01 = (UIPanel *)
                    UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                              (pUVar4,*(void **)PTR_DAT_0127cb20), __this_01 != (UIPanel *)0x0)) {
      t = get_cachedTransform(__this_01,method_00);
      pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_01,(void *)0x0)
      ;
      if (pUVar4 != (UnityEngine_GameObject *)0x0) {
        iVar5 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
        __this_00 = *(void **)PTR_DAT_0127c824;
        method_01 = extraout_r3;
        if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0))
        {
          __this_00 = (void *)func_0x00e97f1c();
          method_01 = extraout_r3_00;
        }
        SetChildLayer(__this_00,t,iVar5,method_01);
        return __this_01;
      }
    }
LAB_000583b6:
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0x583bb;
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x28) = t;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = __this_01;
    if (cRam0141c30c == '\x01') {
      iVar5 = *(int *)PTR_DAT_0127c824;
    }
    else {
      iVar5 = func_0x00e8e7f8(0x47);
      *(int *)PTR_DAT_0127c824 = iVar5;
      cRam0141c30c = '\x01';
    }
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_r5 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x28);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x24);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x20);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
    trans = (UnityEngine_Transform *)extraout_r1;
    uVar1 = 1;
    unaff_r8 = uVar6;
    unaff_r10 = y;
  } while( true );
}
