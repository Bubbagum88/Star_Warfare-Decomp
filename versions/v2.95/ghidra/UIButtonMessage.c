// UIButtonMessage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIButtonMessage___ctor (UIButtonMessage_o* __this, const MethodInfo* method);
// RVA 0x2a8e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonMessage::_ctor(UIButtonMessage *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void UIButtonMessage__Start (UIButtonMessage_o* __this, const MethodInfo* method);
// RVA 0x2a8f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonMessage::Start(UIButtonMessage *__this,void *method)

{
  __this->mStarted = true;
  return;
}



// void UIButtonMessage__OnEnable (UIButtonMessage_o* __this, const MethodInfo* method);
// RVA 0x2a8f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonMessage::OnEnable(UIButtonMessage *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *go;
  void *method_00;
  bool bVar4;
  
  if (cRam0141bdec == '\0') {
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    cRam0141bdec = '\x01';
  }
  bVar4 = __this->mStarted == false;
  cVar1 = '\0';
  if (!bVar4) {
    cVar1 = __this->mHighlighted;
  }
  if (bVar4 || cVar1 == '\0') {
    return;
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar4 = UICamera::IsHighlighted((void *)0x0,go,(void *)0x0);
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar2) {
    return;
  }
  if (bVar4) {
    if (__this->trigger != 1) goto LAB_0002e99e;
  }
  else if (__this->trigger != 2) goto LAB_0002e99e;
  Send(__this,method_00);
LAB_0002e99e:
  __this->mHighlighted = bVar4;
  return;
}



// void UIButtonMessage__OnHover (UIButtonMessage_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x2a974

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonMessage::OnHover(UIButtonMessage *__this,bool isOver,void *method)

{
  bool bVar1;
  void *method_00;
  
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (isOver) {
    if (__this->trigger != 1) goto LAB_0002e99e;
  }
  else if (__this->trigger != 2) goto LAB_0002e99e;
  Send(__this,method_00);
LAB_0002e99e:
  __this->mHighlighted = isOver;
  return;
}



// void UIButtonMessage__Send (UIButtonMessage_o* __this, const MethodInfo* method);
// RVA 0x2a9a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonMessage::Send(UIButtonMessage *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *__this_00;
  UnityEngine_GameObject *pUVar3;
  UIButtonMessage *__this_01;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  System_String *value;
  System_String *unaff_r6;
  undefined4 unaff_r7;
  void *unaff_r8;
  int unaff_r10;
  uint unaff_r11;
  undefined4 unaff_lr;
  undefined8 uVar4;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(System_String **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(uint *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(void **)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141bdf0 == '\0') {
      unaff_r6 = (System_String *)0x1;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8e864(0x8000005d);
      cRam0141bdf0 = '\x01';
      *(undefined4 *)PTR_DAT_0127c738 = uVar2;
    }
    value = __this->functionName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
    if (bVar1) {
      return;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0)
      ;
      __this->target = __this_00;
    }
    else {
      __this_00 = __this->target;
    }
    if (__this->includeChildren == false) {
      unaff_r6 = __this->functionName;
      unaff_r8 = (void *)0x0;
      pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      if (__this_00 != (UnityEngine_GameObject *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
        UnityEngine.GameObject::SendMessage
                  (__this_00,unaff_r6,pUVar3,1,*(void **)((int)register0x00000054 + -0x28));
        return;
      }
    }
    else if ((__this_00 != (UnityEngine_GameObject *)0x0) &&
            (unaff_r8 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                                  (__this_00,*(void **)PTR_DAT_0127c738), unaff_r8 != (void *)0x0))
    {
      unaff_r10 = *(int *)((int)unaff_r8 + 0xc);
      if (unaff_r10 < 1) {
        return;
      }
      *(int *)((int)register0x00000054 + -0x24) = (int)unaff_r8 + 0x10;
      unaff_r11 = 0;
      while( true ) {
        if (*(uint *)((int)unaff_r8 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(UnityEngine_Component **)(*(int *)((int)register0x00000054 + -0x24) + unaff_r11 * 4)
            == (UnityEngine_Component *)0x0) break;
        __this_00 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)
                                (*(int *)((int)register0x00000054 + -0x24) + unaff_r11 * 4),
                               (void *)0x0);
        unaff_r6 = __this->functionName;
        pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        if (__this_00 == (UnityEngine_GameObject *)0x0) break;
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
        UnityEngine.GameObject::SendMessage
                  (__this_00,unaff_r6,pUVar3,1,*(void **)((int)register0x00000054 + -0x28));
        unaff_r11 = unaff_r11 + 1;
        if (unaff_r10 <= (int)unaff_r11) {
          return;
        }
      }
    }
    uVar4 = func_0x00e899f0();
    __this_01 = (UIButtonMessage *)uVar4;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x2eaed;
    *(undefined1 **)((int)register0x00000054 + -0x30) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x34) = __this_00;
    *(undefined4 *)((int)register0x00000054 + -0x38) = __this;
    bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_01,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if ((int)((ulonglong)uVar4 >> 0x20) == 1) {
      if (__this_01->trigger != 3) {
        return;
      }
    }
    else if (__this_01->trigger != 4) {
      return;
    }
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x38);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x2c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
    __this = __this_01;
  } while( true );
}



// void UIButtonMessage__OnPress (UIButtonMessage_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x2aaec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonMessage::OnPress(UIButtonMessage *__this,bool isPressed,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  UIButtonMessage *__this_00;
  uint uVar3;
  UIButtonMessage *unaff_r4;
  undefined4 uVar4;
  System_String *value;
  UnityEngine_GameObject *unaff_r5;
  undefined4 uVar5;
  System_String *unaff_r6;
  undefined1 *unaff_r7;
  void *unaff_r8;
  int unaff_r10;
  uint unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar6;
  undefined8 uVar7;
  
  uVar3 = (uint)isPressed;
  do {
    __this_00 = __this;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    puVar6 = (undefined4 *)((int)register0x00000054 + -0xc);
    *puVar6 = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_00,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (uVar3 == 1) {
      if (__this_00->trigger != 3) {
        return;
      }
    }
    else if (__this_00->trigger != 4) {
      return;
    }
    uVar4 = *(undefined4 *)((int)register0x00000054 + -0x10);
    uVar5 = *puVar6;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *puVar6 = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(uint *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(void **)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141bdf0 == '\0') {
      unaff_r6 = (System_String *)0x1;
      uVar4 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar4;
      uVar4 = func_0x00e8e864(0x8000005d);
      cRam0141bdf0 = '\x01';
      *(undefined4 *)PTR_DAT_0127c738 = uVar4;
    }
    value = __this_00->functionName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
    if (bVar1) {
      return;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this_00->target,(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (bVar1) {
      unaff_r5 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this_00,(void *)0x0);
      __this_00->target = unaff_r5;
    }
    else {
      unaff_r5 = __this_00->target;
    }
    if (__this_00->includeChildren == false) {
      unaff_r6 = __this_00->functionName;
      unaff_r8 = (void *)0x0;
      pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0)
      ;
      if (unaff_r5 != (UnityEngine_GameObject *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
        UnityEngine.GameObject::SendMessage
                  (unaff_r5,unaff_r6,pUVar2,1,*(void **)((int)register0x00000054 + -0x28));
        return;
      }
    }
    else if ((unaff_r5 != (UnityEngine_GameObject *)0x0) &&
            (unaff_r8 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                                  (unaff_r5,*(void **)PTR_DAT_0127c738), unaff_r8 != (void *)0x0)) {
      unaff_r10 = *(int *)((int)unaff_r8 + 0xc);
      if (unaff_r10 < 1) {
        return;
      }
      *(int *)((int)register0x00000054 + -0x24) = (int)unaff_r8 + 0x10;
      unaff_r11 = 0;
      while( true ) {
        if (*(uint *)((int)unaff_r8 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(UnityEngine_Component **)(*(int *)((int)register0x00000054 + -0x24) + unaff_r11 * 4)
            == (UnityEngine_Component *)0x0) break;
        unaff_r5 = UnityEngine.Component::get_gameObject
                             (*(UnityEngine_Component **)
                               (*(int *)((int)register0x00000054 + -0x24) + unaff_r11 * 4),
                              (void *)0x0);
        unaff_r6 = __this_00->functionName;
        pUVar2 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this_00,(void *)0x0);
        if (unaff_r5 == (UnityEngine_GameObject *)0x0) break;
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
        UnityEngine.GameObject::SendMessage
                  (unaff_r5,unaff_r6,pUVar2,1,*(void **)((int)register0x00000054 + -0x28));
        unaff_r11 = unaff_r11 + 1;
        if (unaff_r10 <= (int)unaff_r11) {
          return;
        }
      }
    }
    unaff_lr = 0x2eaed;
    uVar7 = func_0x00e899f0();
    uVar3 = (uint)((ulonglong)uVar7 >> 0x20);
    __this = (UIButtonMessage *)uVar7;
    unaff_r4 = __this_00;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
  } while( true );
}



// void UIButtonMessage__OnClick (UIButtonMessage_o* __this, const MethodInfo* method);
// RVA 0x2ab1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonMessage::OnClick(UIButtonMessage *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *__this_00;
  UnityEngine_GameObject *pUVar3;
  UIButtonMessage *__this_01;
  uint uVar4;
  undefined4 unaff_r4;
  System_String *value;
  undefined4 unaff_r5;
  System_String *unaff_r6;
  undefined4 unaff_r7;
  void *unaff_r8;
  int unaff_r10;
  uint unaff_r11;
  undefined4 unaff_lr;
  undefined8 uVar5;
  
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  uVar4 = (uint)bVar1;
  bVar1 = uVar4 == 1;
  if (bVar1) {
    uVar4 = __this->trigger;
  }
  if (!bVar1 || uVar4 != 0) {
    return;
  }
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(System_String **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(uint *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(void **)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141bdf0 == '\0') {
      unaff_r6 = (System_String *)0x1;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8e864(0x8000005d);
      cRam0141bdf0 = '\x01';
      *(undefined4 *)PTR_DAT_0127c738 = uVar2;
    }
    value = __this->functionName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
    if (bVar1) {
      return;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0)
      ;
      __this->target = __this_00;
    }
    else {
      __this_00 = __this->target;
    }
    if (__this->includeChildren == false) {
      unaff_r6 = __this->functionName;
      unaff_r8 = (void *)0x0;
      pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      if (__this_00 != (UnityEngine_GameObject *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
        UnityEngine.GameObject::SendMessage
                  (__this_00,unaff_r6,pUVar3,1,*(void **)((int)register0x00000054 + -0x28));
        return;
      }
    }
    else if ((__this_00 != (UnityEngine_GameObject *)0x0) &&
            (unaff_r8 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                                  (__this_00,*(void **)PTR_DAT_0127c738), unaff_r8 != (void *)0x0))
    {
      unaff_r10 = *(int *)((int)unaff_r8 + 0xc);
      if (unaff_r10 < 1) {
        return;
      }
      *(int *)((int)register0x00000054 + -0x24) = (int)unaff_r8 + 0x10;
      unaff_r11 = 0;
      while( true ) {
        if (*(uint *)((int)unaff_r8 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(UnityEngine_Component **)(*(int *)((int)register0x00000054 + -0x24) + unaff_r11 * 4)
            == (UnityEngine_Component *)0x0) break;
        __this_00 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)
                                (*(int *)((int)register0x00000054 + -0x24) + unaff_r11 * 4),
                               (void *)0x0);
        unaff_r6 = __this->functionName;
        pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        if (__this_00 == (UnityEngine_GameObject *)0x0) break;
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
        UnityEngine.GameObject::SendMessage
                  (__this_00,unaff_r6,pUVar3,1,*(void **)((int)register0x00000054 + -0x28));
        unaff_r11 = unaff_r11 + 1;
        if (unaff_r10 <= (int)unaff_r11) {
          return;
        }
      }
    }
    uVar5 = func_0x00e899f0();
    __this_01 = (UIButtonMessage *)uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x2eaed;
    *(undefined1 **)((int)register0x00000054 + -0x30) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x34) = __this_00;
    *(undefined4 *)((int)register0x00000054 + -0x38) = __this;
    bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_01,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if ((int)((ulonglong)uVar5 >> 0x20) == 1) {
      if (__this_01->trigger != 3) {
        return;
      }
    }
    else if (__this_01->trigger != 4) {
      return;
    }
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x38);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x2c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
    __this = __this_01;
  } while( true );
}



// void UIButtonMessage__OnDoubleClick (UIButtonMessage_o* __this, const MethodInfo* method);
// RVA 0x2ab40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonMessage::OnDoubleClick(UIButtonMessage *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *__this_00;
  UnityEngine_GameObject *pUVar3;
  UIButtonMessage *__this_01;
  uint uVar4;
  undefined4 unaff_r4;
  System_String *value;
  undefined4 unaff_r5;
  System_String *unaff_r6;
  undefined4 unaff_r7;
  void *unaff_r8;
  int unaff_r10;
  uint unaff_r11;
  undefined4 unaff_lr;
  undefined8 uVar5;
  
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  uVar4 = (uint)bVar1;
  bVar1 = uVar4 == 1;
  if (bVar1) {
    uVar4 = __this->trigger;
  }
  if (!bVar1 || uVar4 != 5) {
    return;
  }
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(System_String **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(uint *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(void **)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141bdf0 == '\0') {
      unaff_r6 = (System_String *)0x1;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8e864(0x8000005d);
      cRam0141bdf0 = '\x01';
      *(undefined4 *)PTR_DAT_0127c738 = uVar2;
    }
    value = __this->functionName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
    if (bVar1) {
      return;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0)
      ;
      __this->target = __this_00;
    }
    else {
      __this_00 = __this->target;
    }
    if (__this->includeChildren == false) {
      unaff_r6 = __this->functionName;
      unaff_r8 = (void *)0x0;
      pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      if (__this_00 != (UnityEngine_GameObject *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
        UnityEngine.GameObject::SendMessage
                  (__this_00,unaff_r6,pUVar3,1,*(void **)((int)register0x00000054 + -0x28));
        return;
      }
    }
    else if ((__this_00 != (UnityEngine_GameObject *)0x0) &&
            (unaff_r8 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                                  (__this_00,*(void **)PTR_DAT_0127c738), unaff_r8 != (void *)0x0))
    {
      unaff_r10 = *(int *)((int)unaff_r8 + 0xc);
      if (unaff_r10 < 1) {
        return;
      }
      *(int *)((int)register0x00000054 + -0x24) = (int)unaff_r8 + 0x10;
      unaff_r11 = 0;
      while( true ) {
        if (*(uint *)((int)unaff_r8 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(UnityEngine_Component **)(*(int *)((int)register0x00000054 + -0x24) + unaff_r11 * 4)
            == (UnityEngine_Component *)0x0) break;
        __this_00 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)
                                (*(int *)((int)register0x00000054 + -0x24) + unaff_r11 * 4),
                               (void *)0x0);
        unaff_r6 = __this->functionName;
        pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        if (__this_00 == (UnityEngine_GameObject *)0x0) break;
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
        UnityEngine.GameObject::SendMessage
                  (__this_00,unaff_r6,pUVar3,1,*(void **)((int)register0x00000054 + -0x28));
        unaff_r11 = unaff_r11 + 1;
        if (unaff_r10 <= (int)unaff_r11) {
          return;
        }
      }
    }
    uVar5 = func_0x00e899f0();
    __this_01 = (UIButtonMessage *)uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x2eaed;
    *(undefined1 **)((int)register0x00000054 + -0x30) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x34) = __this_00;
    *(undefined4 *)((int)register0x00000054 + -0x38) = __this;
    bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_01,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if ((int)((ulonglong)uVar5 >> 0x20) == 1) {
      if (__this_01->trigger != 3) {
        return;
      }
    }
    else if (__this_01->trigger != 4) {
      return;
    }
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x38);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x2c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
    __this = __this_01;
  } while( true );
}



