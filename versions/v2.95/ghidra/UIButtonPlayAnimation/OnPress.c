// UIButtonPlayAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonPlayAnimation__OnPress (UIButtonPlayAnimation_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x2b258

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonPlayAnimation::OnPress(UIButtonPlayAnimation *__this,bool isPressed,void *method)

{
  undefined *puVar1;
  uint uVar2;
  bool bVar3;
  UIOrthoCamera *x;
  UnityEngine_GameObject *y;
  UnityEngine_Animation *anim;
  UIButtonPlayAnimation *__this_00;
  int iVar4;
  int iVar5;
  void *method_00;
  uint uVar6;
  UIButtonPlayAnimation *unaff_r4;
  undefined4 uVar7;
  ActiveAnimation *unaff_r5;
  undefined4 uVar8;
  UnityEngine_GameObject *unaff_r6;
  undefined1 *unaff_r7;
  uint unaff_r8;
  System_String *pSVar9;
  undefined4 unaff_lr;
  undefined4 *puVar10;
  undefined8 uVar11;
  
  uVar2 = (uint)isPressed;
  do {
    uVar6 = uVar2;
    __this_00 = __this;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    puVar10 = (undefined4 *)((int)register0x00000054 + -0xc);
    *puVar10 = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_00,(void *)0x0);
    if (!bVar3) {
      return;
    }
    iVar4 = __this_00->trigger;
    if (iVar4 != 2) {
      if (iVar4 == 5) {
        if (uVar6 == 0) {
          return;
        }
      }
      else if (iVar4 != 6 || uVar6 != 0) {
        return;
      }
    }
    uVar7 = *(undefined4 *)((int)register0x00000054 + -0x10);
    uVar8 = *puVar10;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *puVar10 = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = uVar8;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar7;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(uint *)((int)register0x00000054 + -0x18) = unaff_r8;
    if (cRam0141be04 == '\0') {
      uVar7 = func_0x00e8e7f8(0x38);
      unaff_r6 = (UnityEngine_GameObject *)0x1;
      *(undefined4 *)PTR_DAT_0127c7fc = uVar7;
      uVar7 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar7;
      uVar7 = func_0x00e8e864(0x8000005f);
      cRam0141be04 = '\x01';
      *(undefined4 *)PTR_DAT_0127c65c = uVar7;
    }
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this_00->target,(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (bVar3) {
      x = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                    ((UnityEngine_Component *)__this_00,*(void **)PTR_DAT_0127c65c);
      __this_00->target = (UnityEngine_Animation *)x;
    }
    else {
      x = (UIOrthoCamera *)__this_00->target;
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    puVar1 = PTR_DAT_0127c7fc;
    if (!bVar3) {
      return;
    }
    if (__this_00->clearSelection != false) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r6 = UICamera::get_selectedObject((void *)0x0,(void *)0x0);
      y = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0);
      bVar3 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)unaff_r6,(UnityEngine_Object *)y,
                         (void *)0x0);
      if (bVar3) {
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        UICamera::set_selectedObject((void *)0x0,(UnityEngine_GameObject *)0x0,(void *)0x0);
      }
    }
    anim = __this_00->target;
    pSVar9 = __this_00->clipName;
    iVar4 = __this_00->playDirection;
    iVar5 = __this_00->disableWhenFinished;
    *(int *)((int)register0x00000054 + -0x24) = __this_00->ifDisabledOnPlay;
    *(int *)((int)register0x00000054 + -0x20) = iVar5;
    if (uVar6 == 0) {
      iVar4 = -iVar4;
    }
    unaff_r5 = ActiveAnimation::Play
                         (anim,anim,pSVar9,iVar4,*(int *)((int)register0x00000054 + -0x24),
                          *(int *)((int)register0x00000054 + -0x20),
                          *(void **)((int)register0x00000054 + -0x1c));
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)unaff_r5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      return;
    }
    if (__this_00->resetOnPlay == false) {
      if (unaff_r5 != (ActiveAnimation *)0x0) goto LAB_0002f1f2;
    }
    else if (unaff_r5 != (ActiveAnimation *)0x0) {
      ActiveAnimation::Reset(unaff_r5,method_00);
LAB_0002f1f2:
      unaff_r5->onFinished = __this_00->onFinished;
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_00->eventReceiver,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        pSVar9 = __this_00->callWhenFinished;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar3 = System.String::IsNullOrEmpty((void *)0x0,pSVar9,(void *)0x0);
        if (!bVar3) {
          unaff_r5->eventReceiver = __this_00->eventReceiver;
          unaff_r5->callWhenFinished = __this_00->callWhenFinished;
          return;
        }
      }
      unaff_r5->eventReceiver = (UnityEngine_GameObject *)0x0;
      return;
    }
    unaff_lr = 0x2f257;
    uVar11 = func_0x00e899f0();
    __this = (UIButtonPlayAnimation *)uVar11;
    uVar2 = (uint)((ulonglong)uVar11 >> 0x20);
    unaff_r4 = __this_00;
    unaff_r8 = uVar6;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
  } while( true );
}
