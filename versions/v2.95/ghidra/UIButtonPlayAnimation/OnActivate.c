// UIButtonPlayAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonPlayAnimation__OnActivate (UIButtonPlayAnimation_o* __this, bool isActive, const MethodInfo* method);
// RVA 0x2b318

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonPlayAnimation::OnActivate(UIButtonPlayAnimation *__this,bool isActive,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UIOrthoCamera *x;
  UnityEngine_GameObject *y;
  UnityEngine_Animation *anim;
  ActiveAnimation *__this_00;
  UIButtonPlayAnimation *__this_01;
  int iVar4;
  uint uVar5;
  int iVar6;
  void *method_00;
  uint uVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  UnityEngine_GameObject *unaff_r6;
  undefined4 unaff_r7;
  uint unaff_r8;
  System_String *pSVar8;
  undefined4 unaff_lr;
  undefined8 uVar9;
  
  uVar7 = (uint)isActive;
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar2) {
    return;
  }
  iVar4 = __this->trigger;
  if (iVar4 != 7) {
    if (iVar4 == 8) {
      if (uVar7 == 0) {
        return;
      }
    }
    else if (iVar4 != 9 || uVar7 != 0) {
      return;
    }
  }
  do {
    uVar5 = uVar7;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(UnityEngine_GameObject **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(uint *)((int)register0x00000054 + -0x18) = unaff_r8;
    if (cRam0141be04 == '\0') {
      uVar3 = func_0x00e8e7f8(0x38);
      unaff_r6 = (UnityEngine_GameObject *)0x1;
      *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8e864(0x8000005f);
      cRam0141be04 = '\x01';
      *(undefined4 *)PTR_DAT_0127c65c = uVar3;
    }
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      x = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                    ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c65c);
      __this->target = (UnityEngine_Animation *)x;
    }
    else {
      x = (UIOrthoCamera *)__this->target;
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    puVar1 = PTR_DAT_0127c7fc;
    if (!bVar2) {
      return;
    }
    if (__this->clearSelection != false) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r6 = UICamera::get_selectedObject((void *)0x0,(void *)0x0);
      y = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      bVar2 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)unaff_r6,(UnityEngine_Object *)y,
                         (void *)0x0);
      if (bVar2) {
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        UICamera::set_selectedObject((void *)0x0,(UnityEngine_GameObject *)0x0,(void *)0x0);
      }
    }
    anim = __this->target;
    pSVar8 = __this->clipName;
    iVar4 = __this->playDirection;
    iVar6 = __this->disableWhenFinished;
    *(int *)((int)register0x00000054 + -0x24) = __this->ifDisabledOnPlay;
    *(int *)((int)register0x00000054 + -0x20) = iVar6;
    if (uVar5 == 0) {
      iVar4 = -iVar4;
    }
    __this_00 = ActiveAnimation::Play
                          (anim,anim,pSVar8,iVar4,*(int *)((int)register0x00000054 + -0x24),
                           *(int *)((int)register0x00000054 + -0x20),
                           *(void **)((int)register0x00000054 + -0x1c));
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this_00,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      return;
    }
    if (__this->resetOnPlay == false) {
      if (__this_00 != (ActiveAnimation *)0x0) goto LAB_0002f1f2;
    }
    else if (__this_00 != (ActiveAnimation *)0x0) {
      ActiveAnimation::Reset(__this_00,method_00);
LAB_0002f1f2:
      __this_00->onFinished = __this->onFinished;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->eventReceiver,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        pSVar8 = __this->callWhenFinished;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar8,(void *)0x0);
        if (!bVar2) {
          __this_00->eventReceiver = __this->eventReceiver;
          __this_00->callWhenFinished = __this->callWhenFinished;
          return;
        }
      }
      __this_00->eventReceiver = (UnityEngine_GameObject *)0x0;
      return;
    }
    uVar9 = func_0x00e899f0();
    uVar7 = (uint)((ulonglong)uVar9 >> 0x20);
    __this_01 = (UIButtonPlayAnimation *)uVar9;
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x2f257;
    *(undefined1 **)((int)register0x00000054 + -0x2c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x30) = __this_00;
    *(undefined4 *)((int)register0x00000054 + -0x34) = __this;
    bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_01,(void *)0x0);
    if (!bVar2) {
      return;
    }
    iVar4 = __this_01->trigger;
    if (iVar4 != 2) {
      if (iVar4 == 5) {
        if (uVar7 == 0) {
          return;
        }
      }
      else if (iVar4 != 6 || uVar7 != 0) {
        return;
      }
    }
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    __this = __this_01;
    unaff_r8 = uVar5;
  } while( true );
}
