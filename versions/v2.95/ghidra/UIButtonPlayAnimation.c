// UIButtonPlayAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIButtonPlayAnimation___ctor (UIButtonPlayAnimation_o* __this, const MethodInfo* method);
// RVA 0x2afdc

void UIButtonPlayAnimation::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UIButtonPlayAnimation__Start (UIButtonPlayAnimation_o* __this, const MethodInfo* method);
// RVA 0x2afe8

void UIButtonPlayAnimation::Start(int param_1)

{
  *(undefined1 *)(param_1 + 0x38) = 1;
  return;
}



// void UIButtonPlayAnimation__OnEnable (UIButtonPlayAnimation_o* __this, const MethodInfo* method);
// RVA 0x2aff0

void UIButtonPlayAnimation::OnEnable(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  if (cRam0141be00 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141be00 = '\x01';
  }
  bVar5 = *(char *)(param_1 + 0x38) == '\0';
  cVar1 = '\0';
  if (!bVar5) {
    cVar1 = *(char *)(param_1 + 0x39);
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
  iVar4 = *(int *)(param_1 + 0x18);
  if (iVar4 != 1) {
    if (iVar4 == 3) {
      if (iVar3 == 0) goto LAB_0002f0a2;
    }
    else if (iVar4 != 4 || iVar3 != 0) goto LAB_0002f0a2;
  }
  Play(param_1,iVar3);
LAB_0002f0a2:
  *(char *)(param_1 + 0x39) = (char)iVar3;
  return;
}



// void UIButtonPlayAnimation__OnHover (UIButtonPlayAnimation_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x2b070

void UIButtonPlayAnimation::OnHover(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = UnityEngine.Behaviour::get_enabled(param_1,0);
  if (iVar1 != 1) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 1) {
    if (iVar1 == 3) {
      if (param_2 == 0) goto LAB_0002f0a2;
    }
    else if (iVar1 != 4 || param_2 != 0) goto LAB_0002f0a2;
  }
  Play(param_1,param_2);
LAB_0002f0a2:
  *(char *)(param_1 + 0x39) = (char)param_2;
  return;
}



// void UIButtonPlayAnimation__Play (UIButtonPlayAnimation_o* __this, bool forward, const MethodInfo* method);
// RVA 0x2b0a8

void UIButtonPlayAnimation::Play(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  undefined4 uVar8;
  undefined4 unaff_lr;
  undefined8 uVar9;
  
  uVar9 = CONCAT44(param_2,param_1);
  do {
    iVar5 = (int)((ulonglong)uVar9 >> 0x20);
    iVar6 = (int)uVar9;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r8;
    if (cRam0141be04 == '\0') {
      uVar2 = func_0x00e8e7f8(0x38);
      unaff_r6 = 1;
      *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8e864(0x8000005f);
      cRam0141be04 = '\x01';
      *(undefined4 *)PTR_DAT_0127c65c = uVar2;
    }
    iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar6 + 0x10),0,0);
    if (iVar3 == 0) {
      uVar2 = *(undefined4 *)(iVar6 + 0x10);
    }
    else {
      uVar2 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                        (iVar6,*(undefined4 *)PTR_DAT_0127c65c);
      *(undefined4 *)(iVar6 + 0x10) = uVar2;
    }
    iVar3 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
    puVar1 = PTR_DAT_0127c7fc;
    if (iVar3 != 1) {
      return;
    }
    if (*(char *)(iVar6 + 0x21) != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r6 = UICamera::get_selectedObject(0,0);
      uVar2 = UnityEngine.Component::get_gameObject(iVar6,0);
      iVar3 = UnityEngine.Object::op_Equality(0,unaff_r6,uVar2,0);
      if (iVar3 == 1) {
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        UICamera::set_selectedObject(0,0,0);
      }
    }
    uVar2 = *(undefined4 *)(iVar6 + 0x10);
    uVar8 = *(undefined4 *)(iVar6 + 0x14);
    iVar3 = *(int *)(iVar6 + 0x1c);
    uVar7 = *(undefined4 *)(iVar6 + 0x28);
    *(undefined4 *)((int)register0x00000054 + -0x24) = *(undefined4 *)(iVar6 + 0x24);
    *(undefined4 *)((int)register0x00000054 + -0x20) = uVar7;
    if (iVar5 == 0) {
      iVar3 = -iVar3;
    }
    iVar3 = ActiveAnimation::Play(uVar2,uVar2,uVar8,iVar3);
    iVar4 = UnityEngine.Object::op_Equality(0,iVar3,0,0);
    if (iVar4 != 0) {
      return;
    }
    if (*(char *)(iVar6 + 0x20) == '\0') {
      if (iVar3 != 0) goto LAB_0002f1f2;
    }
    else if (iVar3 != 0) {
      ActiveAnimation::Reset(iVar3);
LAB_0002f1f2:
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar6 + 0x34);
      iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x2c),0,0);
      if (iVar5 == 1) {
        uVar2 = *(undefined4 *)(iVar6 + 0x30);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = System.String::IsNullOrEmpty(0,uVar2,0);
        if (iVar5 == 0) {
          *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(iVar6 + 0x2c);
          *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(iVar6 + 0x30);
          return;
        }
      }
      *(undefined4 *)(iVar3 + 0x28) = 0;
      return;
    }
    uVar9 = func_0x00e899f0();
    iVar4 = (int)((ulonglong)uVar9 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x2f257;
    *(undefined1 **)((int)register0x00000054 + -0x2c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(int *)((int)register0x00000054 + -0x30) = iVar3;
    *(int *)((int)register0x00000054 + -0x34) = iVar6;
    iVar6 = UnityEngine.Behaviour::get_enabled((int)uVar9,0);
    if (iVar6 != 1) {
      return;
    }
    iVar6 = *(int *)((int)uVar9 + 0x18);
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
    unaff_r4 = *(int *)((int)register0x00000054 + -0x34);
    unaff_r5 = *(int *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    unaff_r8 = iVar5;
  } while( true );
}



// void UIButtonPlayAnimation__OnPress (UIButtonPlayAnimation_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x2b258

void UIButtonPlayAnimation::OnPress(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 unaff_r4;
  undefined4 uVar8;
  int unaff_r5;
  int unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar9;
  undefined4 unaff_lr;
  int *piVar10;
  undefined8 uVar11;
  
  uVar2 = CONCAT44(unaff_r8,unaff_r4);
  uVar11 = CONCAT44(param_2,param_1);
  do {
    uVar1 = uVar11;
    iVar7 = (int)((ulonglong)uVar1 >> 0x20);
    iVar4 = (int)uVar1;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    piVar10 = (int *)((int)register0x00000054 + -0xc);
    *piVar10 = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x10) = (int)uVar2;
    iVar5 = UnityEngine.Behaviour::get_enabled(iVar4,0);
    if (iVar5 != 1) {
      return;
    }
    iVar5 = *(int *)(iVar4 + 0x18);
    if (iVar5 != 2) {
      if (iVar5 == 5) {
        if (iVar7 == 0) {
          return;
        }
      }
      else if (iVar5 != 6 || iVar7 != 0) {
        return;
      }
    }
    uVar8 = *(undefined4 *)((int)register0x00000054 + -0x10);
    iVar5 = *piVar10;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *piVar10 = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = iVar5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar8;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x18) = (int)((ulonglong)uVar2 >> 0x20);
    if (cRam0141be04 == '\0') {
      uVar8 = func_0x00e8e7f8(0x38);
      unaff_r6 = 1;
      *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
      uVar8 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar8;
      uVar8 = func_0x00e8e864(0x8000005f);
      cRam0141be04 = '\x01';
      *(undefined4 *)PTR_DAT_0127c65c = uVar8;
    }
    iVar5 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar4 + 0x10),0,0);
    if (iVar5 == 0) {
      uVar8 = *(undefined4 *)(iVar4 + 0x10);
    }
    else {
      uVar8 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                        (iVar4,*(undefined4 *)PTR_DAT_0127c65c);
      *(undefined4 *)(iVar4 + 0x10) = uVar8;
    }
    iVar5 = UnityEngine.Object::op_Inequality(0,uVar8,0,0);
    puVar3 = PTR_DAT_0127c7fc;
    if (iVar5 != 1) {
      return;
    }
    if (*(char *)(iVar4 + 0x21) != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r6 = UICamera::get_selectedObject(0,0);
      uVar8 = UnityEngine.Component::get_gameObject(iVar4,0);
      iVar5 = UnityEngine.Object::op_Equality(0,unaff_r6,uVar8,0);
      if (iVar5 == 1) {
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        UICamera::set_selectedObject(0,0,0);
      }
    }
    uVar8 = *(undefined4 *)(iVar4 + 0x10);
    uVar9 = *(undefined4 *)(iVar4 + 0x14);
    iVar5 = *(int *)(iVar4 + 0x1c);
    uVar6 = *(undefined4 *)(iVar4 + 0x28);
    *(undefined4 *)((int)register0x00000054 + -0x24) = *(undefined4 *)(iVar4 + 0x24);
    *(undefined4 *)((int)register0x00000054 + -0x20) = uVar6;
    if (iVar7 == 0) {
      iVar5 = -iVar5;
    }
    unaff_r5 = ActiveAnimation::Play(uVar8,uVar8,uVar9,iVar5);
    iVar5 = UnityEngine.Object::op_Equality(0,unaff_r5,0,0);
    if (iVar5 != 0) {
      return;
    }
    if (*(char *)(iVar4 + 0x20) == '\0') {
      if (unaff_r5 != 0) goto LAB_0002f1f2;
    }
    else if (unaff_r5 != 0) {
      ActiveAnimation::Reset(unaff_r5);
LAB_0002f1f2:
      *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(iVar4 + 0x34);
      iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x2c),0,0);
      if (iVar5 == 1) {
        uVar8 = *(undefined4 *)(iVar4 + 0x30);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = System.String::IsNullOrEmpty(0,uVar8,0);
        if (iVar5 == 0) {
          *(undefined4 *)(unaff_r5 + 0x28) = *(undefined4 *)(iVar4 + 0x2c);
          *(undefined4 *)(unaff_r5 + 0x2c) = *(undefined4 *)(iVar4 + 0x30);
          return;
        }
      }
      *(undefined4 *)(unaff_r5 + 0x28) = 0;
      return;
    }
    unaff_lr = 0x2f257;
    uVar11 = func_0x00e899f0();
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    uVar2 = uVar1;
  } while( true );
}



// void UIButtonPlayAnimation__OnClick (UIButtonPlayAnimation_o* __this, const MethodInfo* method);
// RVA 0x2b294

void UIButtonPlayAnimation::OnClick(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  undefined4 uVar8;
  undefined4 unaff_lr;
  bool bVar9;
  undefined8 uVar10;
  
  iVar5 = UnityEngine.Behaviour::get_enabled(param_1,0);
  bVar9 = iVar5 == 1;
  if (bVar9) {
    iVar5 = *(int *)(param_1 + 0x18);
  }
  if (!bVar9 || iVar5 != 0) {
    return;
  }
  iVar5 = 1;
  do {
    iVar6 = iVar5;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r8;
    if (cRam0141be04 == '\0') {
      uVar2 = func_0x00e8e7f8(0x38);
      unaff_r6 = 1;
      *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8e864(0x8000005f);
      cRam0141be04 = '\x01';
      *(undefined4 *)PTR_DAT_0127c65c = uVar2;
    }
    iVar5 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
    if (iVar5 == 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x10);
    }
    else {
      uVar2 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                        (param_1,*(undefined4 *)PTR_DAT_0127c65c);
      *(undefined4 *)(param_1 + 0x10) = uVar2;
    }
    iVar5 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
    puVar1 = PTR_DAT_0127c7fc;
    if (iVar5 != 1) {
      return;
    }
    if (*(char *)(param_1 + 0x21) != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r6 = UICamera::get_selectedObject(0,0);
      uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
      iVar5 = UnityEngine.Object::op_Equality(0,unaff_r6,uVar2,0);
      if (iVar5 == 1) {
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        UICamera::set_selectedObject(0,0,0);
      }
    }
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    uVar8 = *(undefined4 *)(param_1 + 0x14);
    iVar5 = *(int *)(param_1 + 0x1c);
    uVar7 = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)((int)register0x00000054 + -0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)((int)register0x00000054 + -0x20) = uVar7;
    if (iVar6 == 0) {
      iVar5 = -iVar5;
    }
    iVar3 = ActiveAnimation::Play(uVar2,uVar2,uVar8,iVar5);
    iVar5 = UnityEngine.Object::op_Equality(0,iVar3,0,0);
    if (iVar5 != 0) {
      return;
    }
    if (*(char *)(param_1 + 0x20) == '\0') {
      if (iVar3 != 0) goto LAB_0002f1f2;
    }
    else if (iVar3 != 0) {
      ActiveAnimation::Reset(iVar3);
LAB_0002f1f2:
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(param_1 + 0x34);
      iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x2c),0,0);
      if (iVar5 == 1) {
        uVar2 = *(undefined4 *)(param_1 + 0x30);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = System.String::IsNullOrEmpty(0,uVar2,0);
        if (iVar5 == 0) {
          *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(param_1 + 0x2c);
          *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(param_1 + 0x30);
          return;
        }
      }
      *(undefined4 *)(iVar3 + 0x28) = 0;
      return;
    }
    uVar10 = func_0x00e899f0();
    iVar5 = (int)((ulonglong)uVar10 >> 0x20);
    iVar4 = (int)uVar10;
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x2f257;
    *(undefined1 **)((int)register0x00000054 + -0x2c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(int *)((int)register0x00000054 + -0x30) = iVar3;
    *(int *)((int)register0x00000054 + -0x34) = param_1;
    iVar3 = UnityEngine.Behaviour::get_enabled(iVar4,0);
    if (iVar3 != 1) {
      return;
    }
    iVar3 = *(int *)(iVar4 + 0x18);
    if (iVar3 != 2) {
      if (iVar3 == 5) {
        if (iVar5 == 0) {
          return;
        }
      }
      else if (iVar3 != 6 || iVar5 != 0) {
        return;
      }
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x34);
    unaff_r5 = *(int *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    param_1 = iVar4;
    unaff_r8 = iVar6;
  } while( true );
}



// void UIButtonPlayAnimation__OnDoubleClick (UIButtonPlayAnimation_o* __this, const MethodInfo* method);
// RVA 0x2b2b8

void UIButtonPlayAnimation::OnDoubleClick(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  undefined4 uVar8;
  undefined4 unaff_lr;
  bool bVar9;
  undefined8 uVar10;
  
  iVar5 = UnityEngine.Behaviour::get_enabled(param_1,0);
  bVar9 = iVar5 == 1;
  if (bVar9) {
    iVar5 = *(int *)(param_1 + 0x18);
  }
  if (!bVar9 || iVar5 != 10) {
    return;
  }
  iVar5 = 1;
  do {
    iVar6 = iVar5;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r8;
    if (cRam0141be04 == '\0') {
      uVar2 = func_0x00e8e7f8(0x38);
      unaff_r6 = 1;
      *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8e864(0x8000005f);
      cRam0141be04 = '\x01';
      *(undefined4 *)PTR_DAT_0127c65c = uVar2;
    }
    iVar5 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
    if (iVar5 == 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x10);
    }
    else {
      uVar2 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                        (param_1,*(undefined4 *)PTR_DAT_0127c65c);
      *(undefined4 *)(param_1 + 0x10) = uVar2;
    }
    iVar5 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
    puVar1 = PTR_DAT_0127c7fc;
    if (iVar5 != 1) {
      return;
    }
    if (*(char *)(param_1 + 0x21) != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r6 = UICamera::get_selectedObject(0,0);
      uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
      iVar5 = UnityEngine.Object::op_Equality(0,unaff_r6,uVar2,0);
      if (iVar5 == 1) {
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        UICamera::set_selectedObject(0,0,0);
      }
    }
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    uVar8 = *(undefined4 *)(param_1 + 0x14);
    iVar5 = *(int *)(param_1 + 0x1c);
    uVar7 = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)((int)register0x00000054 + -0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)((int)register0x00000054 + -0x20) = uVar7;
    if (iVar6 == 0) {
      iVar5 = -iVar5;
    }
    iVar3 = ActiveAnimation::Play(uVar2,uVar2,uVar8,iVar5);
    iVar5 = UnityEngine.Object::op_Equality(0,iVar3,0,0);
    if (iVar5 != 0) {
      return;
    }
    if (*(char *)(param_1 + 0x20) == '\0') {
      if (iVar3 != 0) goto LAB_0002f1f2;
    }
    else if (iVar3 != 0) {
      ActiveAnimation::Reset(iVar3);
LAB_0002f1f2:
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(param_1 + 0x34);
      iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x2c),0,0);
      if (iVar5 == 1) {
        uVar2 = *(undefined4 *)(param_1 + 0x30);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = System.String::IsNullOrEmpty(0,uVar2,0);
        if (iVar5 == 0) {
          *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(param_1 + 0x2c);
          *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(param_1 + 0x30);
          return;
        }
      }
      *(undefined4 *)(iVar3 + 0x28) = 0;
      return;
    }
    uVar10 = func_0x00e899f0();
    iVar5 = (int)((ulonglong)uVar10 >> 0x20);
    iVar4 = (int)uVar10;
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x2f257;
    *(undefined1 **)((int)register0x00000054 + -0x2c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(int *)((int)register0x00000054 + -0x30) = iVar3;
    *(int *)((int)register0x00000054 + -0x34) = param_1;
    iVar3 = UnityEngine.Behaviour::get_enabled(iVar4,0);
    if (iVar3 != 1) {
      return;
    }
    iVar3 = *(int *)(iVar4 + 0x18);
    if (iVar3 != 2) {
      if (iVar3 == 5) {
        if (iVar5 == 0) {
          return;
        }
      }
      else if (iVar3 != 6 || iVar5 != 0) {
        return;
      }
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x34);
    unaff_r5 = *(int *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    param_1 = iVar4;
    unaff_r8 = iVar6;
  } while( true );
}



// void UIButtonPlayAnimation__OnSelect (UIButtonPlayAnimation_o* __this, bool isSelected, const MethodInfo* method);
// RVA 0x2b2dc

void UIButtonPlayAnimation::OnSelect(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  undefined4 uVar8;
  undefined4 unaff_lr;
  undefined8 uVar9;
  
  iVar5 = UnityEngine.Behaviour::get_enabled(param_1,0);
  if (iVar5 != 1) {
    return;
  }
  iVar5 = *(int *)(param_1 + 0x18);
  if (iVar5 != 0xb) {
    if (iVar5 == 0xc) {
      if (param_2 == 0) {
        return;
      }
    }
    else if (iVar5 != 0xd || param_2 != 0) {
      return;
    }
  }
  iVar5 = 1;
  do {
    iVar6 = iVar5;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r8;
    if (cRam0141be04 == '\0') {
      uVar2 = func_0x00e8e7f8(0x38);
      unaff_r6 = 1;
      *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8e864(0x8000005f);
      cRam0141be04 = '\x01';
      *(undefined4 *)PTR_DAT_0127c65c = uVar2;
    }
    iVar5 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
    if (iVar5 == 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x10);
    }
    else {
      uVar2 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                        (param_1,*(undefined4 *)PTR_DAT_0127c65c);
      *(undefined4 *)(param_1 + 0x10) = uVar2;
    }
    iVar5 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
    puVar1 = PTR_DAT_0127c7fc;
    if (iVar5 != 1) {
      return;
    }
    if (*(char *)(param_1 + 0x21) != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r6 = UICamera::get_selectedObject(0,0);
      uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
      iVar5 = UnityEngine.Object::op_Equality(0,unaff_r6,uVar2,0);
      if (iVar5 == 1) {
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        UICamera::set_selectedObject(0,0,0);
      }
    }
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    uVar8 = *(undefined4 *)(param_1 + 0x14);
    iVar5 = *(int *)(param_1 + 0x1c);
    uVar7 = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)((int)register0x00000054 + -0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)((int)register0x00000054 + -0x20) = uVar7;
    if (iVar6 == 0) {
      iVar5 = -iVar5;
    }
    iVar3 = ActiveAnimation::Play(uVar2,uVar2,uVar8,iVar5);
    iVar5 = UnityEngine.Object::op_Equality(0,iVar3,0,0);
    if (iVar5 != 0) {
      return;
    }
    if (*(char *)(param_1 + 0x20) == '\0') {
      if (iVar3 != 0) goto LAB_0002f1f2;
    }
    else if (iVar3 != 0) {
      ActiveAnimation::Reset(iVar3);
LAB_0002f1f2:
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(param_1 + 0x34);
      iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x2c),0,0);
      if (iVar5 == 1) {
        uVar2 = *(undefined4 *)(param_1 + 0x30);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = System.String::IsNullOrEmpty(0,uVar2,0);
        if (iVar5 == 0) {
          *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(param_1 + 0x2c);
          *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(param_1 + 0x30);
          return;
        }
      }
      *(undefined4 *)(iVar3 + 0x28) = 0;
      return;
    }
    uVar9 = func_0x00e899f0();
    iVar5 = (int)((ulonglong)uVar9 >> 0x20);
    iVar4 = (int)uVar9;
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x2f257;
    *(undefined1 **)((int)register0x00000054 + -0x2c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(int *)((int)register0x00000054 + -0x30) = iVar3;
    *(int *)((int)register0x00000054 + -0x34) = param_1;
    iVar3 = UnityEngine.Behaviour::get_enabled(iVar4,0);
    if (iVar3 != 1) {
      return;
    }
    iVar3 = *(int *)(iVar4 + 0x18);
    if (iVar3 != 2) {
      if (iVar3 == 5) {
        if (iVar5 == 0) {
          return;
        }
      }
      else if (iVar3 != 6 || iVar5 != 0) {
        return;
      }
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x34);
    unaff_r5 = *(int *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    param_1 = iVar4;
    unaff_r8 = iVar6;
  } while( true );
}



// void UIButtonPlayAnimation__OnActivate (UIButtonPlayAnimation_o* __this, bool isActive, const MethodInfo* method);
// RVA 0x2b318

void UIButtonPlayAnimation::OnActivate(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  undefined4 uVar8;
  undefined4 unaff_lr;
  undefined8 uVar9;
  
  uVar9 = CONCAT44(param_2,param_1);
  iVar6 = UnityEngine.Behaviour::get_enabled(param_1,0);
  if (iVar6 != 1) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x18);
  if (iVar6 != 7) {
    if (iVar6 == 8) {
      if (param_2 == 0) {
        return;
      }
    }
    else if (iVar6 != 9 || param_2 != 0) {
      return;
    }
  }
  do {
    iVar5 = (int)((ulonglong)uVar9 >> 0x20);
    iVar6 = (int)uVar9;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r8;
    if (cRam0141be04 == '\0') {
      uVar2 = func_0x00e8e7f8(0x38);
      unaff_r6 = 1;
      *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8e864(0x8000005f);
      cRam0141be04 = '\x01';
      *(undefined4 *)PTR_DAT_0127c65c = uVar2;
    }
    iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar6 + 0x10),0,0);
    if (iVar3 == 0) {
      uVar2 = *(undefined4 *)(iVar6 + 0x10);
    }
    else {
      uVar2 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                        (iVar6,*(undefined4 *)PTR_DAT_0127c65c);
      *(undefined4 *)(iVar6 + 0x10) = uVar2;
    }
    iVar3 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
    puVar1 = PTR_DAT_0127c7fc;
    if (iVar3 != 1) {
      return;
    }
    if (*(char *)(iVar6 + 0x21) != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r6 = UICamera::get_selectedObject(0,0);
      uVar2 = UnityEngine.Component::get_gameObject(iVar6,0);
      iVar3 = UnityEngine.Object::op_Equality(0,unaff_r6,uVar2,0);
      if (iVar3 == 1) {
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        UICamera::set_selectedObject(0,0,0);
      }
    }
    uVar2 = *(undefined4 *)(iVar6 + 0x10);
    uVar8 = *(undefined4 *)(iVar6 + 0x14);
    iVar3 = *(int *)(iVar6 + 0x1c);
    uVar7 = *(undefined4 *)(iVar6 + 0x28);
    *(undefined4 *)((int)register0x00000054 + -0x24) = *(undefined4 *)(iVar6 + 0x24);
    *(undefined4 *)((int)register0x00000054 + -0x20) = uVar7;
    if (iVar5 == 0) {
      iVar3 = -iVar3;
    }
    iVar3 = ActiveAnimation::Play(uVar2,uVar2,uVar8,iVar3);
    iVar4 = UnityEngine.Object::op_Equality(0,iVar3,0,0);
    if (iVar4 != 0) {
      return;
    }
    if (*(char *)(iVar6 + 0x20) == '\0') {
      if (iVar3 != 0) goto LAB_0002f1f2;
    }
    else if (iVar3 != 0) {
      ActiveAnimation::Reset(iVar3);
LAB_0002f1f2:
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar6 + 0x34);
      iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x2c),0,0);
      if (iVar5 == 1) {
        uVar2 = *(undefined4 *)(iVar6 + 0x30);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = System.String::IsNullOrEmpty(0,uVar2,0);
        if (iVar5 == 0) {
          *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(iVar6 + 0x2c);
          *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(iVar6 + 0x30);
          return;
        }
      }
      *(undefined4 *)(iVar3 + 0x28) = 0;
      return;
    }
    uVar9 = func_0x00e899f0();
    iVar4 = (int)((ulonglong)uVar9 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x2f257;
    *(undefined1 **)((int)register0x00000054 + -0x2c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(int *)((int)register0x00000054 + -0x30) = iVar3;
    *(int *)((int)register0x00000054 + -0x34) = iVar6;
    iVar6 = UnityEngine.Behaviour::get_enabled((int)uVar9,0);
    if (iVar6 != 1) {
      return;
    }
    iVar6 = *(int *)((int)uVar9 + 0x18);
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
    unaff_r4 = *(int *)((int)register0x00000054 + -0x34);
    unaff_r5 = *(int *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    unaff_r8 = iVar5;
  } while( true );
}



