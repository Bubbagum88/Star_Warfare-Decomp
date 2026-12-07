// UIButtonMessage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIButtonMessage___ctor (UIButtonMessage_o* __this, const MethodInfo* method);
// RVA 0x2a8e8

void UIButtonMessage::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UIButtonMessage__Start (UIButtonMessage_o* __this, const MethodInfo* method);
// RVA 0x2a8f0

void UIButtonMessage::Start(int param_1)

{
  *(undefined1 *)(param_1 + 0x1d) = 1;
  return;
}



// void UIButtonMessage__OnEnable (UIButtonMessage_o* __this, const MethodInfo* method);
// RVA 0x2a8f8

void UIButtonMessage::OnEnable(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  if (cRam0141bdec == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141bdec = '\x01';
  }
  bVar5 = *(char *)(param_1 + 0x1d) == '\0';
  cVar1 = '\0';
  if (!bVar5) {
    cVar1 = *(char *)(param_1 + 0x1e);
  }
  if (bVar5 || cVar1 == '\0') {
    return;
  }
  uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = UICamera::IsHighlighted(0,uVar2,0);
  iVar4 = UnityEngine.Behaviour::get_enabled(param_1,0);
  if (iVar4 != 1) {
    return;
  }
  if (iVar3 == 1) {
    if (*(int *)(param_1 + 0x18) != 1) goto LAB_0002e99e;
  }
  else if (*(int *)(param_1 + 0x18) != 2) goto LAB_0002e99e;
  Send(param_1);
LAB_0002e99e:
  *(char *)(param_1 + 0x1e) = (char)iVar3;
  return;
}



// void UIButtonMessage__OnHover (UIButtonMessage_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x2a974

void UIButtonMessage::OnHover(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = UnityEngine.Behaviour::get_enabled(param_1,0);
  if (iVar1 != 1) {
    return;
  }
  if (param_2 == 1) {
    if (*(int *)(param_1 + 0x18) != 1) goto LAB_0002e99e;
  }
  else if (*(int *)(param_1 + 0x18) != 2) goto LAB_0002e99e;
  Send(param_1);
LAB_0002e99e:
  *(char *)(param_1 + 0x1e) = (char)param_2;
  return;
}



// void UIButtonMessage__Send (UIButtonMessage_o* __this, const MethodInfo* method);
// RVA 0x2a9a4

void UIButtonMessage::Send(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  int unaff_r10;
  uint unaff_r11;
  undefined4 unaff_lr;
  undefined8 uVar4;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(uint *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141bdf0 == '\0') {
      unaff_r6 = 1;
      uVar1 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar1;
      uVar1 = func_0x00e8e864(0x8000005d);
      cRam0141bdf0 = '\x01';
      *(undefined4 *)PTR_DAT_0127c738 = uVar1;
    }
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = System.String::IsNullOrEmpty(0,uVar1,0);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0x10);
    }
    else {
      iVar2 = UnityEngine.Component::get_gameObject(param_1,0);
      *(int *)(param_1 + 0x10) = iVar2;
    }
    if (*(char *)(param_1 + 0x1c) == '\0') {
      unaff_r6 = *(undefined4 *)(param_1 + 0x14);
      unaff_r8 = 0;
      uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
      if (iVar2 != 0) {
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
        UnityEngine.GameObject::SendMessage(iVar2,unaff_r6,uVar1,1);
        return;
      }
    }
    else if ((iVar2 != 0) &&
            (unaff_r8 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                                  (iVar2,*(undefined4 *)PTR_DAT_0127c738), unaff_r8 != 0)) {
      unaff_r10 = *(int *)(unaff_r8 + 0xc);
      if (unaff_r10 < 1) {
        return;
      }
      *(int *)((int)register0x00000054 + -0x24) = unaff_r8 + 0x10;
      unaff_r11 = 0;
      while( true ) {
        if (*(uint *)(unaff_r8 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(*(int *)((int)register0x00000054 + -0x24) + unaff_r11 * 4) == 0) break;
        iVar2 = UnityEngine.Component::get_gameObject
                          (*(int *)(*(int *)((int)register0x00000054 + -0x24) + unaff_r11 * 4),0);
        unaff_r6 = *(undefined4 *)(param_1 + 0x14);
        uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
        if (iVar2 == 0) break;
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
        UnityEngine.GameObject::SendMessage(iVar2,unaff_r6,uVar1,1);
        unaff_r11 = unaff_r11 + 1;
        if (unaff_r10 <= (int)unaff_r11) {
          return;
        }
      }
    }
    uVar4 = func_0x00e899f0();
    iVar3 = (int)uVar4;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x2eaed;
    *(undefined1 **)((int)register0x00000054 + -0x30) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(int *)((int)register0x00000054 + -0x34) = iVar2;
    *(int *)((int)register0x00000054 + -0x38) = param_1;
    iVar2 = UnityEngine.Behaviour::get_enabled(iVar3,0);
    if (iVar2 != 1) {
      return;
    }
    if ((int)((ulonglong)uVar4 >> 0x20) == 1) {
      if (*(int *)(iVar3 + 0x18) != 3) {
        return;
      }
    }
    else if (*(int *)(iVar3 + 0x18) != 4) {
      return;
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x38);
    unaff_r5 = *(int *)((int)register0x00000054 + -0x34);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x2c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
    param_1 = iVar3;
  } while( true );
}



// void UIButtonMessage__OnPress (UIButtonMessage_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x2aaec

void UIButtonMessage::OnPress(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  int unaff_r6;
  undefined1 *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  uint unaff_r11;
  undefined4 unaff_lr;
  int *piVar5;
  undefined8 uVar6;
  
  uVar6 = CONCAT44(param_2,param_1);
  do {
    iVar2 = (int)uVar6;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    piVar5 = (int *)((int)register0x00000054 + -0xc);
    *piVar5 = unaff_r5;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    iVar3 = UnityEngine.Behaviour::get_enabled(iVar2,0);
    if (iVar3 != 1) {
      return;
    }
    if ((int)((ulonglong)uVar6 >> 0x20) == 1) {
      if (*(int *)(iVar2 + 0x18) != 3) {
        return;
      }
    }
    else if (*(int *)(iVar2 + 0x18) != 4) {
      return;
    }
    iVar3 = *(int *)((int)register0x00000054 + -0x10);
    iVar4 = *piVar5;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *piVar5 = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = iVar4;
    *(int *)((int)register0x00000054 + -0x14) = iVar3;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(uint *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141bdf0 == '\0') {
      unaff_r6 = 1;
      uVar1 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar1;
      uVar1 = func_0x00e8e864(0x8000005d);
      cRam0141bdf0 = '\x01';
      *(undefined4 *)PTR_DAT_0127c738 = uVar1;
    }
    uVar1 = *(undefined4 *)(iVar2 + 0x14);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.String::IsNullOrEmpty(0,uVar1,0);
    if (iVar3 != 0) {
      return;
    }
    iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 0x10),0,0);
    if (iVar3 == 0) {
      unaff_r5 = *(int *)(iVar2 + 0x10);
    }
    else {
      unaff_r5 = UnityEngine.Component::get_gameObject(iVar2,0);
      *(int *)(iVar2 + 0x10) = unaff_r5;
    }
    if (*(char *)(iVar2 + 0x1c) == '\0') {
      unaff_r6 = *(int *)(iVar2 + 0x14);
      unaff_r8 = 0;
      uVar1 = UnityEngine.Component::get_gameObject(iVar2,0);
      if (unaff_r5 != 0) {
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
        UnityEngine.GameObject::SendMessage(unaff_r5,unaff_r6,uVar1,1);
        return;
      }
    }
    else if ((unaff_r5 != 0) &&
            (unaff_r8 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                                  (unaff_r5,*(undefined4 *)PTR_DAT_0127c738), unaff_r8 != 0)) {
      unaff_r10 = *(int *)(unaff_r8 + 0xc);
      if (unaff_r10 < 1) {
        return;
      }
      *(int *)((int)register0x00000054 + -0x24) = unaff_r8 + 0x10;
      unaff_r11 = 0;
      while( true ) {
        if (*(uint *)(unaff_r8 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(*(int *)((int)register0x00000054 + -0x24) + unaff_r11 * 4) == 0) break;
        unaff_r5 = UnityEngine.Component::get_gameObject
                             (*(int *)(*(int *)((int)register0x00000054 + -0x24) + unaff_r11 * 4),0)
        ;
        unaff_r6 = *(int *)(iVar2 + 0x14);
        uVar1 = UnityEngine.Component::get_gameObject(iVar2,0);
        if (unaff_r5 == 0) break;
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
        UnityEngine.GameObject::SendMessage(unaff_r5,unaff_r6,uVar1,1);
        unaff_r11 = unaff_r11 + 1;
        if (unaff_r10 <= (int)unaff_r11) {
          return;
        }
      }
    }
    unaff_lr = 0x2eaed;
    uVar6 = func_0x00e899f0();
    unaff_r4 = iVar2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
  } while( true );
}



// void UIButtonMessage__OnClick (UIButtonMessage_o* __this, const MethodInfo* method);
// RVA 0x2ab1c

void UIButtonMessage::OnClick(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  int unaff_r10;
  uint unaff_r11;
  undefined4 unaff_lr;
  bool bVar4;
  undefined8 uVar5;
  
  iVar3 = UnityEngine.Behaviour::get_enabled(param_1,0);
  bVar4 = iVar3 == 1;
  if (bVar4) {
    iVar3 = *(int *)(param_1 + 0x18);
  }
  if (!bVar4 || iVar3 != 0) {
    return;
  }
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(uint *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141bdf0 == '\0') {
      unaff_r6 = 1;
      uVar1 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar1;
      uVar1 = func_0x00e8e864(0x8000005d);
      cRam0141bdf0 = '\x01';
      *(undefined4 *)PTR_DAT_0127c738 = uVar1;
    }
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.String::IsNullOrEmpty(0,uVar1,0);
    if (iVar3 != 0) {
      return;
    }
    iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x10);
    }
    else {
      iVar3 = UnityEngine.Component::get_gameObject(param_1,0);
      *(int *)(param_1 + 0x10) = iVar3;
    }
    if (*(char *)(param_1 + 0x1c) == '\0') {
      unaff_r6 = *(undefined4 *)(param_1 + 0x14);
      unaff_r8 = 0;
      uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
      if (iVar3 != 0) {
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
        UnityEngine.GameObject::SendMessage(iVar3,unaff_r6,uVar1,1);
        return;
      }
    }
    else if ((iVar3 != 0) &&
            (unaff_r8 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                                  (iVar3,*(undefined4 *)PTR_DAT_0127c738), unaff_r8 != 0)) {
      unaff_r10 = *(int *)(unaff_r8 + 0xc);
      if (unaff_r10 < 1) {
        return;
      }
      *(int *)((int)register0x00000054 + -0x24) = unaff_r8 + 0x10;
      unaff_r11 = 0;
      while( true ) {
        if (*(uint *)(unaff_r8 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(*(int *)((int)register0x00000054 + -0x24) + unaff_r11 * 4) == 0) break;
        iVar3 = UnityEngine.Component::get_gameObject
                          (*(int *)(*(int *)((int)register0x00000054 + -0x24) + unaff_r11 * 4),0);
        unaff_r6 = *(undefined4 *)(param_1 + 0x14);
        uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
        if (iVar3 == 0) break;
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
        UnityEngine.GameObject::SendMessage(iVar3,unaff_r6,uVar1,1);
        unaff_r11 = unaff_r11 + 1;
        if (unaff_r10 <= (int)unaff_r11) {
          return;
        }
      }
    }
    uVar5 = func_0x00e899f0();
    iVar2 = (int)uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x2eaed;
    *(undefined1 **)((int)register0x00000054 + -0x30) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(int *)((int)register0x00000054 + -0x34) = iVar3;
    *(int *)((int)register0x00000054 + -0x38) = param_1;
    iVar3 = UnityEngine.Behaviour::get_enabled(iVar2,0);
    if (iVar3 != 1) {
      return;
    }
    if ((int)((ulonglong)uVar5 >> 0x20) == 1) {
      if (*(int *)(iVar2 + 0x18) != 3) {
        return;
      }
    }
    else if (*(int *)(iVar2 + 0x18) != 4) {
      return;
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x38);
    unaff_r5 = *(int *)((int)register0x00000054 + -0x34);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x2c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
    param_1 = iVar2;
  } while( true );
}



// void UIButtonMessage__OnDoubleClick (UIButtonMessage_o* __this, const MethodInfo* method);
// RVA 0x2ab40

void UIButtonMessage::OnDoubleClick(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  int unaff_r10;
  uint unaff_r11;
  undefined4 unaff_lr;
  bool bVar4;
  undefined8 uVar5;
  
  iVar3 = UnityEngine.Behaviour::get_enabled(param_1,0);
  bVar4 = iVar3 == 1;
  if (bVar4) {
    iVar3 = *(int *)(param_1 + 0x18);
  }
  if (!bVar4 || iVar3 != 5) {
    return;
  }
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(uint *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141bdf0 == '\0') {
      unaff_r6 = 1;
      uVar1 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar1;
      uVar1 = func_0x00e8e864(0x8000005d);
      cRam0141bdf0 = '\x01';
      *(undefined4 *)PTR_DAT_0127c738 = uVar1;
    }
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.String::IsNullOrEmpty(0,uVar1,0);
    if (iVar3 != 0) {
      return;
    }
    iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x10);
    }
    else {
      iVar3 = UnityEngine.Component::get_gameObject(param_1,0);
      *(int *)(param_1 + 0x10) = iVar3;
    }
    if (*(char *)(param_1 + 0x1c) == '\0') {
      unaff_r6 = *(undefined4 *)(param_1 + 0x14);
      unaff_r8 = 0;
      uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
      if (iVar3 != 0) {
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
        UnityEngine.GameObject::SendMessage(iVar3,unaff_r6,uVar1,1);
        return;
      }
    }
    else if ((iVar3 != 0) &&
            (unaff_r8 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                                  (iVar3,*(undefined4 *)PTR_DAT_0127c738), unaff_r8 != 0)) {
      unaff_r10 = *(int *)(unaff_r8 + 0xc);
      if (unaff_r10 < 1) {
        return;
      }
      *(int *)((int)register0x00000054 + -0x24) = unaff_r8 + 0x10;
      unaff_r11 = 0;
      while( true ) {
        if (*(uint *)(unaff_r8 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(*(int *)((int)register0x00000054 + -0x24) + unaff_r11 * 4) == 0) break;
        iVar3 = UnityEngine.Component::get_gameObject
                          (*(int *)(*(int *)((int)register0x00000054 + -0x24) + unaff_r11 * 4),0);
        unaff_r6 = *(undefined4 *)(param_1 + 0x14);
        uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
        if (iVar3 == 0) break;
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
        UnityEngine.GameObject::SendMessage(iVar3,unaff_r6,uVar1,1);
        unaff_r11 = unaff_r11 + 1;
        if (unaff_r10 <= (int)unaff_r11) {
          return;
        }
      }
    }
    uVar5 = func_0x00e899f0();
    iVar2 = (int)uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x2eaed;
    *(undefined1 **)((int)register0x00000054 + -0x30) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(int *)((int)register0x00000054 + -0x34) = iVar3;
    *(int *)((int)register0x00000054 + -0x38) = param_1;
    iVar3 = UnityEngine.Behaviour::get_enabled(iVar2,0);
    if (iVar3 != 1) {
      return;
    }
    if ((int)((ulonglong)uVar5 >> 0x20) == 1) {
      if (*(int *)(iVar2 + 0x18) != 3) {
        return;
      }
    }
    else if (*(int *)(iVar2 + 0x18) != 4) {
      return;
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x38);
    unaff_r5 = *(int *)((int)register0x00000054 + -0x34);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x2c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
    param_1 = iVar2;
  } while( true );
}



