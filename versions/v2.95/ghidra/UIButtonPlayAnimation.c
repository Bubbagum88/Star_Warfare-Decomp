// UIButtonPlayAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIButtonPlayAnimation___ctor (UIButtonPlayAnimation_o* __this, const MethodInfo* method);
// RVA 0x2afdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonPlayAnimation::_ctor(UIButtonPlayAnimation *__this,void *method)

{
  __this->playDirection = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void UIButtonPlayAnimation__Start (UIButtonPlayAnimation_o* __this, const MethodInfo* method);
// RVA 0x2afe8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonPlayAnimation::Start(UIButtonPlayAnimation *__this,void *method)

{
  __this->mStarted = true;
  return;
}



// void UIButtonPlayAnimation__OnEnable (UIButtonPlayAnimation_o* __this, const MethodInfo* method);
// RVA 0x2aff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonPlayAnimation::OnEnable(UIButtonPlayAnimation *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *go;
  int iVar4;
  void *method_00;
  bool bVar5;
  
  if (cRam0141be00 == '\0') {
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    cRam0141be00 = '\x01';
  }
  bVar5 = __this->mStarted == false;
  cVar1 = '\0';
  if (!bVar5) {
    cVar1 = __this->mHighlighted;
  }
  if (bVar5 || cVar1 == '\0') {
    return;
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar5 = UICamera::IsHighlighted((void *)0x0,go,(void *)0x0);
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar2) {
    return;
  }
  iVar4 = __this->trigger;
  if (iVar4 != 1) {
    if (iVar4 == 3) {
      if (!bVar5) goto LAB_0002f0a2;
    }
    else if (iVar4 != 4 || bVar5) goto LAB_0002f0a2;
  }
  Play(__this,bVar5,method_00);
LAB_0002f0a2:
  __this->mHighlighted = bVar5;
  return;
}



// void UIButtonPlayAnimation__OnHover (UIButtonPlayAnimation_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x2b070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonPlayAnimation::OnHover(UIButtonPlayAnimation *__this,bool isOver,void *method)

{
  bool bVar1;
  int iVar2;
  void *method_00;
  
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar1) {
    return;
  }
  iVar2 = __this->trigger;
  if (iVar2 != 1) {
    if (iVar2 == 3) {
      if (!isOver) goto LAB_0002f0a2;
    }
    else if (iVar2 != 4 || isOver) goto LAB_0002f0a2;
  }
  Play(__this,isOver,method_00);
LAB_0002f0a2:
  __this->mHighlighted = isOver;
  return;
}



// void UIButtonPlayAnimation__Play (UIButtonPlayAnimation_o* __this, bool forward, const MethodInfo* method);
// RVA 0x2b0a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonPlayAnimation::Play(UIButtonPlayAnimation *__this,bool forward,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UIOrthoCamera *x;
  UnityEngine_GameObject *y;
  UnityEngine_Animation *anim;
  ActiveAnimation *__this_00;
  UIButtonPlayAnimation *__this_01;
  uint uVar4;
  int iVar5;
  void *method_00;
  uint uVar6;
  int iVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  UnityEngine_GameObject *unaff_r6;
  undefined4 unaff_r7;
  uint unaff_r8;
  System_String *pSVar8;
  undefined4 unaff_lr;
  undefined8 uVar9;
  
  uVar6 = (uint)forward;
  do {
    uVar4 = uVar6;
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
    iVar7 = __this->playDirection;
    iVar5 = __this->disableWhenFinished;
    *(int *)((int)register0x00000054 + -0x24) = __this->ifDisabledOnPlay;
    *(int *)((int)register0x00000054 + -0x20) = iVar5;
    if (uVar4 == 0) {
      iVar7 = -iVar7;
    }
    __this_00 = ActiveAnimation::Play
                          (anim,anim,pSVar8,iVar7,*(int *)((int)register0x00000054 + -0x24),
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
    uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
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
    iVar7 = __this_01->trigger;
    if (iVar7 != 2) {
      if (iVar7 == 5) {
        if (uVar6 == 0) {
          return;
        }
      }
      else if (iVar7 != 6 || uVar6 != 0) {
        return;
      }
    }
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    __this = __this_01;
    unaff_r8 = uVar4;
  } while( true );
}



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



// void UIButtonPlayAnimation__OnClick (UIButtonPlayAnimation_o* __this, const MethodInfo* method);
// RVA 0x2b294

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonPlayAnimation::OnClick(UIButtonPlayAnimation *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UIOrthoCamera *x;
  UnityEngine_GameObject *y;
  UnityEngine_Animation *anim;
  ActiveAnimation *__this_00;
  UIButtonPlayAnimation *__this_01;
  uint uVar4;
  int iVar5;
  int iVar6;
  void *method_00;
  int iVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  UnityEngine_GameObject *unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  System_String *pSVar8;
  undefined4 unaff_lr;
  undefined8 uVar9;
  
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  uVar4 = (uint)bVar2;
  bVar2 = uVar4 == 1;
  if (bVar2) {
    uVar4 = __this->trigger;
  }
  if (!bVar2 || uVar4 != 0) {
    return;
  }
  iVar7 = 1;
  do {
    iVar5 = iVar7;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(UnityEngine_GameObject **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r8;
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
    iVar7 = __this->playDirection;
    iVar6 = __this->disableWhenFinished;
    *(int *)((int)register0x00000054 + -0x24) = __this->ifDisabledOnPlay;
    *(int *)((int)register0x00000054 + -0x20) = iVar6;
    if (iVar5 == 0) {
      iVar7 = -iVar7;
    }
    __this_00 = ActiveAnimation::Play
                          (anim,anim,pSVar8,iVar7,*(int *)((int)register0x00000054 + -0x24),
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
    iVar7 = (int)((ulonglong)uVar9 >> 0x20);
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
    iVar6 = __this_01->trigger;
    if (iVar6 != 2) {
      if (iVar6 == 5) {
        if (iVar7 == 0) {
          return;
        }
      }
      else if (iVar6 != 6 || iVar7 != 0) {
        return;
      }
    }
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    __this = __this_01;
    unaff_r8 = iVar5;
  } while( true );
}



// void UIButtonPlayAnimation__OnDoubleClick (UIButtonPlayAnimation_o* __this, const MethodInfo* method);
// RVA 0x2b2b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonPlayAnimation::OnDoubleClick(UIButtonPlayAnimation *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UIOrthoCamera *x;
  UnityEngine_GameObject *y;
  UnityEngine_Animation *anim;
  ActiveAnimation *__this_00;
  UIButtonPlayAnimation *__this_01;
  uint uVar4;
  int iVar5;
  int iVar6;
  void *method_00;
  int iVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  UnityEngine_GameObject *unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  System_String *pSVar8;
  undefined4 unaff_lr;
  undefined8 uVar9;
  
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  uVar4 = (uint)bVar2;
  bVar2 = uVar4 == 1;
  if (bVar2) {
    uVar4 = __this->trigger;
  }
  if (!bVar2 || uVar4 != 10) {
    return;
  }
  iVar7 = 1;
  do {
    iVar5 = iVar7;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(UnityEngine_GameObject **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r8;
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
    iVar7 = __this->playDirection;
    iVar6 = __this->disableWhenFinished;
    *(int *)((int)register0x00000054 + -0x24) = __this->ifDisabledOnPlay;
    *(int *)((int)register0x00000054 + -0x20) = iVar6;
    if (iVar5 == 0) {
      iVar7 = -iVar7;
    }
    __this_00 = ActiveAnimation::Play
                          (anim,anim,pSVar8,iVar7,*(int *)((int)register0x00000054 + -0x24),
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
    iVar7 = (int)((ulonglong)uVar9 >> 0x20);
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
    iVar6 = __this_01->trigger;
    if (iVar6 != 2) {
      if (iVar6 == 5) {
        if (iVar7 == 0) {
          return;
        }
      }
      else if (iVar6 != 6 || iVar7 != 0) {
        return;
      }
    }
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    __this = __this_01;
    unaff_r8 = iVar5;
  } while( true );
}



// void UIButtonPlayAnimation__OnSelect (UIButtonPlayAnimation_o* __this, bool isSelected, const MethodInfo* method);
// RVA 0x2b2dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonPlayAnimation::OnSelect(UIButtonPlayAnimation *__this,bool isSelected,void *method)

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
  int iVar5;
  int iVar6;
  void *method_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  UnityEngine_GameObject *unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  System_String *pSVar7;
  undefined4 unaff_lr;
  undefined8 uVar8;
  
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar2) {
    return;
  }
  iVar4 = __this->trigger;
  if (iVar4 != 0xb) {
    if (iVar4 == 0xc) {
      if (!isSelected) {
        return;
      }
    }
    else if (iVar4 != 0xd || isSelected) {
      return;
    }
  }
  iVar4 = 1;
  do {
    iVar5 = iVar4;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(UnityEngine_GameObject **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r8;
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
    pSVar7 = __this->clipName;
    iVar4 = __this->playDirection;
    iVar6 = __this->disableWhenFinished;
    *(int *)((int)register0x00000054 + -0x24) = __this->ifDisabledOnPlay;
    *(int *)((int)register0x00000054 + -0x20) = iVar6;
    if (iVar5 == 0) {
      iVar4 = -iVar4;
    }
    __this_00 = ActiveAnimation::Play
                          (anim,anim,pSVar7,iVar4,*(int *)((int)register0x00000054 + -0x24),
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
        pSVar7 = __this->callWhenFinished;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar7,(void *)0x0);
        if (!bVar2) {
          __this_00->eventReceiver = __this->eventReceiver;
          __this_00->callWhenFinished = __this->callWhenFinished;
          return;
        }
      }
      __this_00->eventReceiver = (UnityEngine_GameObject *)0x0;
      return;
    }
    uVar8 = func_0x00e899f0();
    iVar4 = (int)((ulonglong)uVar8 >> 0x20);
    __this_01 = (UIButtonPlayAnimation *)uVar8;
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x2f257;
    *(undefined1 **)((int)register0x00000054 + -0x2c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x30) = __this_00;
    *(undefined4 *)((int)register0x00000054 + -0x34) = __this;
    bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_01,(void *)0x0);
    if (!bVar2) {
      return;
    }
    iVar6 = __this_01->trigger;
    if (iVar6 != 2) {
      if (iVar6 == 5) {
        if (iVar4 == 0) {
          return;
        }
      }
      else if (iVar6 != 6 || iVar4 != 0) {
        return;
      }
    }
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    __this = __this_01;
    unaff_r8 = iVar5;
  } while( true );
}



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



