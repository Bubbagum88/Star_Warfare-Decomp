// UICheckbox - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UICheckbox___ctor (UICheckbox_o* __this, const MethodInfo* method);
// RVA 0x2d528

void UICheckbox::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141be40 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c8c0;
  }
  else {
    uVar1 = func_0x00e8f1d0(0x70);
    *(undefined4 *)PTR_DAT_0127c8c0 = uVar1;
    cRam0141be40 = '\x01';
  }
  *(undefined1 *)(param_1 + 0x19) = 1;
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  *(undefined1 *)(param_1 + 0x31) = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// bool UICheckbox__get_isChecked (UICheckbox_o* __this, const MethodInfo* method);
// RVA 0x2d57c

undefined1 UICheckbox::get_isChecked(int param_1)

{
  return *(undefined1 *)(param_1 + 0x31);
}



// void UICheckbox__set_isChecked (UICheckbox_o* __this, bool value, const MethodInfo* method);
// RVA 0x2d584

void UICheckbox::set_isChecked(int param_1,uint param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined1 auStack_24 [4];
  
  iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x1c),0,0);
  if (iVar4 == 0) {
    cVar1 = '\0';
    if (param_2 == 0) {
      cVar1 = *(char *)(param_1 + 0x20);
    }
    if ((param_2 == 0 && cVar1 == '\0') && (*(char *)(param_1 + 0x32) != '\0')) {
      return;
    }
  }
  if (cRam0141be44 == '\0') {
    uVar5 = func_0x00e8e7f8(0x45);
    *(undefined4 *)PTR_DAT_0127c808 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar5;
    uVar5 = func_0x00e8e864(0x80000066);
    cRam0141be44 = '\x01';
    *(undefined4 *)PTR_DAT_0127c6a8 = uVar5;
  }
  uVar2 = (undefined1)param_2;
  if (*(char *)(param_1 + 0x32) == '\0') {
    *(undefined1 *)(param_1 + 0x31) = uVar2;
    *(undefined1 *)(param_1 + 0x19) = uVar2;
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
    if (iVar4 != 1) {
      return;
    }
    iVar4 = *(int *)(param_1 + 0x10);
    if (iVar4 != 0) {
      UIWidget::set_color(iVar4,*(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c),
                          *(undefined4 *)(iVar4 + 0x20));
      return;
    }
    goto LAB_00031868;
  }
  if (*(byte *)(param_1 + 0x31) == param_2) {
    return;
  }
  uVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x1c),0,0);
  uVar10 = uVar6;
  if (uVar6 == 1) {
    uVar10 = param_2;
  }
  if (uVar6 == 1 && uVar10 == 1) {
    if ((*(int *)(param_1 + 0x1c) == 0) ||
       (iVar4 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                          (*(int *)(param_1 + 0x1c),1,*(undefined4 *)PTR_DAT_0127c6a8), iVar4 == 0))
    goto LAB_00031868;
    iVar9 = *(int *)(iVar4 + 0xc);
    if (0 < iVar9) {
      uVar10 = 0;
      do {
        if (*(uint *)(iVar4 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar8 = *(int *)(iVar4 + 0x10 + uVar10 * 4);
        iVar7 = UnityEngine.Object::op_Inequality(0,iVar8,param_1,0);
        if (iVar7 == 1) {
          if (iVar8 == 0) goto LAB_00031868;
          iVar7 = UnityEngine.Object::op_Equality
                            (0,*(undefined4 *)(iVar8 + 0x1c),*(undefined4 *)(param_1 + 0x1c),0);
          if (iVar7 == 1) {
            Set(iVar8,0);
          }
        }
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 < iVar9);
    }
  }
  *(undefined1 *)(param_1 + 0x31) = uVar2;
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar4 == 1) {
    iVar4 = *(int *)(param_1 + 0x10);
    if (*(char *)(param_1 + 0x18) == '\0') {
      if (iVar4 != 0) {
        uVar11 = UnityEngine.Component::get_gameObject(iVar4,0);
        uVar5 = 0x3f800000;
        if (*(char *)(param_1 + 0x31) == '\0') {
          uVar5 = 0;
        }
        TweenAlpha::Begin(uVar11,uVar11,0x3e19999a,uVar5);
        goto LAB_0003178a;
      }
    }
    else if (iVar4 != 0) {
      UIWidget::set_color(iVar4,*(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c),
                          *(undefined4 *)(iVar4 + 0x20));
      goto LAB_0003178a;
    }
  }
  else {
LAB_0003178a:
    puVar3 = PTR_DAT_0127c808;
    **(int **)(*(int *)PTR_DAT_0127c808 + 0x50) = param_1;
    if (*(int *)(param_1 + 0x2c) != 0) {
      UICheckbox.OnStateChange::Invoke(*(int *)(param_1 + 0x2c),*(undefined1 *)(param_1 + 0x31),0);
    }
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x24),0,0);
    if (iVar4 != 1) {
LAB_0003182c:
      **(undefined4 **)(*(int *)puVar3 + 0x50) = 0;
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x14),0,0);
      if (iVar4 == 1) {
        uVar5 = 0xffffffff;
        if (param_2 != 0) {
          uVar5 = 1;
        }
        ActiveAnimation::Play(0,*(undefined4 *)(param_1 + 0x14),0,uVar5);
      }
      return;
    }
    uVar5 = *(undefined4 *)(param_1 + 0x28);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = System.String::IsNullOrEmpty(0,uVar5,0);
    if (iVar4 != 0) goto LAB_0003182c;
    iVar4 = *(int *)(param_1 + 0x24);
    uVar11 = *(undefined4 *)(param_1 + 0x28);
    auStack_24[0] = *(undefined1 *)(param_1 + 0x31);
    uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_24);
    if (iVar4 != 0) {
      UnityEngine.GameObject::SendMessage(iVar4,uVar11,uVar5,1);
      goto LAB_0003182c;
    }
  }
LAB_00031868:
  iVar4 = func_0x00e899f0();
  uVar5 = UnityEngine.Component::get_transform(iVar4,0);
  *(undefined4 *)(iVar4 + 0x34) = uVar5;
  iVar9 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x10),0,0);
  if (iVar9 == 1) {
    iVar9 = *(int *)(iVar4 + 0x10);
    if (iVar9 == 0) goto LAB_000318d2;
    uVar5 = 0;
    if (*(char *)(iVar4 + 0x19) != '\0') {
      uVar5 = 0x3f800000;
    }
    UIWidget::set_color(iVar9,*(undefined4 *)(iVar9 + 0x18),*(undefined4 *)(iVar9 + 0x1c),
                        *(undefined4 *)(iVar9 + 0x20),uVar5);
  }
  if (*(char *)(iVar4 + 0x30) != '\0') {
    *(undefined1 *)(iVar4 + 0x30) = 0;
    iVar9 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar4 + 0x1c),0,0);
    if (iVar9 == 1) {
      if (*(int *)(iVar4 + 0x34) == 0) {
LAB_000318d2:
        uVar12 = func_0x00e899f0();
        iVar4 = (int)uVar12;
        UIWidget::set_color(iVar4,*(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c),
                            *(undefined4 *)(iVar4 + 0x20),(int)((ulonglong)uVar12 >> 0x20));
        return;
      }
      uVar5 = UnityEngine.Transform::get_parent(*(int *)(iVar4 + 0x34),0);
      *(undefined4 *)(iVar4 + 0x1c) = uVar5;
    }
  }
  return;
}



// void UICheckbox__Set (UICheckbox_o* __this, bool state, const MethodInfo* method);
// RVA 0x2d5bc

void UICheckbox::Set(int param_1,uint param_2)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined1 auStack_24 [4];
  
  if (cRam0141be44 == '\0') {
    uVar3 = func_0x00e8e7f8(0x45);
    *(undefined4 *)PTR_DAT_0127c808 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar3;
    uVar3 = func_0x00e8e864(0x80000066);
    cRam0141be44 = '\x01';
    *(undefined4 *)PTR_DAT_0127c6a8 = uVar3;
  }
  uVar1 = (undefined1)param_2;
  if (*(char *)(param_1 + 0x32) == '\0') {
    *(undefined1 *)(param_1 + 0x31) = uVar1;
    *(undefined1 *)(param_1 + 0x19) = uVar1;
    iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
    if (iVar5 != 1) {
      return;
    }
    iVar5 = *(int *)(param_1 + 0x10);
    if (iVar5 != 0) {
      UIWidget::set_color(iVar5,*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),
                          *(undefined4 *)(iVar5 + 0x20));
      return;
    }
    goto LAB_00031868;
  }
  if (*(byte *)(param_1 + 0x31) == param_2) {
    return;
  }
  uVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x1c),0,0);
  uVar9 = uVar4;
  if (uVar4 == 1) {
    uVar9 = param_2;
  }
  if (uVar4 == 1 && uVar9 == 1) {
    if ((*(int *)(param_1 + 0x1c) == 0) ||
       (iVar5 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                          (*(int *)(param_1 + 0x1c),1,*(undefined4 *)PTR_DAT_0127c6a8), iVar5 == 0))
    goto LAB_00031868;
    iVar8 = *(int *)(iVar5 + 0xc);
    if (0 < iVar8) {
      uVar9 = 0;
      do {
        if (*(uint *)(iVar5 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = *(int *)(iVar5 + 0x10 + uVar9 * 4);
        iVar6 = UnityEngine.Object::op_Inequality(0,iVar7,param_1,0);
        if (iVar6 == 1) {
          if (iVar7 == 0) goto LAB_00031868;
          iVar6 = UnityEngine.Object::op_Equality
                            (0,*(undefined4 *)(iVar7 + 0x1c),*(undefined4 *)(param_1 + 0x1c),0);
          if (iVar6 == 1) {
            Set(iVar7,0);
          }
        }
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < iVar8);
    }
  }
  *(undefined1 *)(param_1 + 0x31) = uVar1;
  iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar5 == 1) {
    iVar5 = *(int *)(param_1 + 0x10);
    if (*(char *)(param_1 + 0x18) == '\0') {
      if (iVar5 != 0) {
        uVar10 = UnityEngine.Component::get_gameObject(iVar5,0);
        uVar3 = 0x3f800000;
        if (*(char *)(param_1 + 0x31) == '\0') {
          uVar3 = 0;
        }
        TweenAlpha::Begin(uVar10,uVar10,0x3e19999a,uVar3);
        goto LAB_0003178a;
      }
    }
    else if (iVar5 != 0) {
      UIWidget::set_color(iVar5,*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),
                          *(undefined4 *)(iVar5 + 0x20));
      goto LAB_0003178a;
    }
  }
  else {
LAB_0003178a:
    puVar2 = PTR_DAT_0127c808;
    **(int **)(*(int *)PTR_DAT_0127c808 + 0x50) = param_1;
    if (*(int *)(param_1 + 0x2c) != 0) {
      UICheckbox.OnStateChange::Invoke(*(int *)(param_1 + 0x2c),*(undefined1 *)(param_1 + 0x31),0);
    }
    iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x24),0,0);
    if (iVar5 != 1) {
LAB_0003182c:
      **(undefined4 **)(*(int *)puVar2 + 0x50) = 0;
      iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x14),0,0);
      if (iVar5 == 1) {
        uVar3 = 0xffffffff;
        if (param_2 != 0) {
          uVar3 = 1;
        }
        ActiveAnimation::Play(0,*(undefined4 *)(param_1 + 0x14),0,uVar3);
      }
      return;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x28);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = System.String::IsNullOrEmpty(0,uVar3,0);
    if (iVar5 != 0) goto LAB_0003182c;
    iVar5 = *(int *)(param_1 + 0x24);
    uVar10 = *(undefined4 *)(param_1 + 0x28);
    auStack_24[0] = *(undefined1 *)(param_1 + 0x31);
    uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_24);
    if (iVar5 != 0) {
      UnityEngine.GameObject::SendMessage(iVar5,uVar10,uVar3,1);
      goto LAB_0003182c;
    }
  }
LAB_00031868:
  iVar5 = func_0x00e899f0();
  uVar3 = UnityEngine.Component::get_transform(iVar5,0);
  *(undefined4 *)(iVar5 + 0x34) = uVar3;
  iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x10),0,0);
  if (iVar8 == 1) {
    iVar8 = *(int *)(iVar5 + 0x10);
    if (iVar8 == 0) goto LAB_000318d2;
    uVar3 = 0;
    if (*(char *)(iVar5 + 0x19) != '\0') {
      uVar3 = 0x3f800000;
    }
    UIWidget::set_color(iVar8,*(undefined4 *)(iVar8 + 0x18),*(undefined4 *)(iVar8 + 0x1c),
                        *(undefined4 *)(iVar8 + 0x20),uVar3);
  }
  if (*(char *)(iVar5 + 0x30) != '\0') {
    *(undefined1 *)(iVar5 + 0x30) = 0;
    iVar8 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar5 + 0x1c),0,0);
    if (iVar8 == 1) {
      if (*(int *)(iVar5 + 0x34) == 0) {
LAB_000318d2:
        uVar11 = func_0x00e899f0();
        iVar5 = (int)uVar11;
        UIWidget::set_color(iVar5,*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),
                            *(undefined4 *)(iVar5 + 0x20),(int)((ulonglong)uVar11 >> 0x20));
        return;
      }
      uVar3 = UnityEngine.Transform::get_parent(*(int *)(iVar5 + 0x34),0);
      *(undefined4 *)(iVar5 + 0x1c) = uVar3;
    }
  }
  return;
}



// void UICheckbox__Awake (UICheckbox_o* __this, const MethodInfo* method);
// RVA 0x2d86c

void UICheckbox::Awake(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar1 = UnityEngine.Component::get_transform(param_1,0);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar2 == 1) {
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar2 == 0) goto LAB_000318d2;
    uVar1 = 0;
    if (*(char *)(param_1 + 0x19) != '\0') {
      uVar1 = 0x3f800000;
    }
    UIWidget::set_color(iVar2,*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c),
                        *(undefined4 *)(iVar2 + 0x20),uVar1);
  }
  if (*(char *)(param_1 + 0x30) != '\0') {
    *(undefined1 *)(param_1 + 0x30) = 0;
    iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x1c),0,0);
    if (iVar2 == 1) {
      if (*(int *)(param_1 + 0x34) == 0) {
LAB_000318d2:
        uVar3 = func_0x00e899f0();
        iVar2 = (int)uVar3;
        UIWidget::set_color(iVar2,*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c),
                            *(undefined4 *)(iVar2 + 0x20),(int)((ulonglong)uVar3 >> 0x20));
        return;
      }
      uVar1 = UnityEngine.Transform::get_parent(*(int *)(param_1 + 0x34),0);
      *(undefined4 *)(param_1 + 0x1c) = uVar1;
    }
  }
  return;
}



// void UICheckbox__Start (UICheckbox_o* __this, const MethodInfo* method);
// RVA 0x2d8f4

void UICheckbox::Start(int param_1)

{
  byte bVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined1 auStack_24 [4];
  
  iVar5 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x24),0,0);
  if (iVar5 == 1) {
    uVar6 = UnityEngine.Component::get_gameObject(param_1,0);
    *(undefined4 *)(param_1 + 0x24) = uVar6;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  uVar7 = (uint)bVar1;
  *(byte *)(param_1 + 0x31) = bVar1 ^ 1;
  *(undefined1 *)(param_1 + 0x32) = 1;
  if (cRam0141be44 == '\0') {
    uVar6 = func_0x00e8e7f8(0x45);
    *(undefined4 *)PTR_DAT_0127c808 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar6;
    uVar6 = func_0x00e8e864(0x80000066);
    cRam0141be44 = '\x01';
    *(undefined4 *)PTR_DAT_0127c6a8 = uVar6;
  }
  if (*(char *)(param_1 + 0x32) == '\0') {
    *(byte *)(param_1 + 0x31) = bVar1;
    *(byte *)(param_1 + 0x19) = bVar1;
    iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
    if (iVar5 != 1) {
      return;
    }
    iVar5 = *(int *)(param_1 + 0x10);
    if (iVar5 != 0) {
      UIWidget::set_color(iVar5,*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),
                          *(undefined4 *)(iVar5 + 0x20));
      return;
    }
    goto LAB_00031868;
  }
  if (*(byte *)(param_1 + 0x31) == uVar7) {
    return;
  }
  uVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x1c),0,0);
  uVar10 = uVar3;
  if (uVar3 == 1) {
    uVar10 = uVar7;
  }
  if (uVar3 == 1 && uVar10 == 1) {
    if ((*(int *)(param_1 + 0x1c) == 0) ||
       (iVar5 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                          (*(int *)(param_1 + 0x1c),1,*(undefined4 *)PTR_DAT_0127c6a8), iVar5 == 0))
    goto LAB_00031868;
    iVar9 = *(int *)(iVar5 + 0xc);
    if (0 < iVar9) {
      uVar10 = 0;
      do {
        if (*(uint *)(iVar5 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar8 = *(int *)(iVar5 + 0x10 + uVar10 * 4);
        iVar4 = UnityEngine.Object::op_Inequality(0,iVar8,param_1,0);
        if (iVar4 == 1) {
          if (iVar8 == 0) goto LAB_00031868;
          iVar4 = UnityEngine.Object::op_Equality
                            (0,*(undefined4 *)(iVar8 + 0x1c),*(undefined4 *)(param_1 + 0x1c),0);
          if (iVar4 == 1) {
            Set(iVar8,0);
          }
        }
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 < iVar9);
    }
  }
  *(byte *)(param_1 + 0x31) = bVar1;
  iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar5 == 1) {
    iVar5 = *(int *)(param_1 + 0x10);
    if (*(char *)(param_1 + 0x18) == '\0') {
      if (iVar5 != 0) {
        uVar11 = UnityEngine.Component::get_gameObject(iVar5,0);
        uVar6 = 0x3f800000;
        if (*(char *)(param_1 + 0x31) == '\0') {
          uVar6 = 0;
        }
        TweenAlpha::Begin(uVar11,uVar11,0x3e19999a,uVar6);
        goto LAB_0003178a;
      }
    }
    else if (iVar5 != 0) {
      UIWidget::set_color(iVar5,*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),
                          *(undefined4 *)(iVar5 + 0x20));
      goto LAB_0003178a;
    }
  }
  else {
LAB_0003178a:
    puVar2 = PTR_DAT_0127c808;
    **(int **)(*(int *)PTR_DAT_0127c808 + 0x50) = param_1;
    if (*(int *)(param_1 + 0x2c) != 0) {
      UICheckbox.OnStateChange::Invoke(*(int *)(param_1 + 0x2c),*(undefined1 *)(param_1 + 0x31),0);
    }
    iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x24),0,0);
    if (iVar5 != 1) {
LAB_0003182c:
      **(undefined4 **)(*(int *)puVar2 + 0x50) = 0;
      iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x14),0,0);
      if (iVar5 == 1) {
        uVar6 = 0xffffffff;
        if (uVar7 != 0) {
          uVar6 = 1;
        }
        ActiveAnimation::Play(0,*(undefined4 *)(param_1 + 0x14),0,uVar6);
      }
      return;
    }
    uVar6 = *(undefined4 *)(param_1 + 0x28);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = System.String::IsNullOrEmpty(0,uVar6,0);
    if (iVar5 != 0) goto LAB_0003182c;
    iVar5 = *(int *)(param_1 + 0x24);
    uVar11 = *(undefined4 *)(param_1 + 0x28);
    auStack_24[0] = *(undefined1 *)(param_1 + 0x31);
    uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_24);
    if (iVar5 != 0) {
      UnityEngine.GameObject::SendMessage(iVar5,uVar11,uVar6,1);
      goto LAB_0003182c;
    }
  }
LAB_00031868:
  iVar5 = func_0x00e899f0();
  uVar6 = UnityEngine.Component::get_transform(iVar5,0);
  *(undefined4 *)(iVar5 + 0x34) = uVar6;
  iVar9 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x10),0,0);
  if (iVar9 == 1) {
    iVar9 = *(int *)(iVar5 + 0x10);
    if (iVar9 == 0) goto LAB_000318d2;
    uVar6 = 0;
    if (*(char *)(iVar5 + 0x19) != '\0') {
      uVar6 = 0x3f800000;
    }
    UIWidget::set_color(iVar9,*(undefined4 *)(iVar9 + 0x18),*(undefined4 *)(iVar9 + 0x1c),
                        *(undefined4 *)(iVar9 + 0x20),uVar6);
  }
  if (*(char *)(iVar5 + 0x30) != '\0') {
    *(undefined1 *)(iVar5 + 0x30) = 0;
    iVar9 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar5 + 0x1c),0,0);
    if (iVar9 == 1) {
      if (*(int *)(iVar5 + 0x34) == 0) {
LAB_000318d2:
        uVar12 = func_0x00e899f0();
        iVar5 = (int)uVar12;
        UIWidget::set_color(iVar5,*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),
                            *(undefined4 *)(iVar5 + 0x20),(int)((ulonglong)uVar12 >> 0x20));
        return;
      }
      uVar6 = UnityEngine.Transform::get_parent(*(int *)(iVar5 + 0x34),0);
      *(undefined4 *)(iVar5 + 0x1c) = uVar6;
    }
  }
  return;
}



// void UICheckbox__OnClick (UICheckbox_o* __this, const MethodInfo* method);
// RVA 0x2d930

void UICheckbox::OnClick(int param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined1 auStack_24 [4];
  
  iVar6 = UnityEngine.Behaviour::get_enabled(param_1,0);
  if (iVar6 != 1) {
    return;
  }
  bVar12 = *(char *)(param_1 + 0x31) == '\0';
  uVar9 = (uint)bVar12;
  iVar6 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x1c),0,0);
  if (iVar6 == 0) {
    cVar1 = '\0';
    if (uVar9 == 0) {
      cVar1 = *(char *)(param_1 + 0x20);
    }
    if ((uVar9 == 0 && cVar1 == '\0') && (*(char *)(param_1 + 0x32) != '\0')) {
      return;
    }
  }
  if (cRam0141be44 == '\0') {
    uVar3 = func_0x00e8e7f8(0x45);
    *(undefined4 *)PTR_DAT_0127c808 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar3;
    uVar3 = func_0x00e8e864(0x80000066);
    cRam0141be44 = '\x01';
    *(undefined4 *)PTR_DAT_0127c6a8 = uVar3;
  }
  if (*(char *)(param_1 + 0x32) == '\0') {
    *(bool *)(param_1 + 0x31) = bVar12;
    *(bool *)(param_1 + 0x19) = bVar12;
    iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
    if (iVar6 != 1) {
      return;
    }
    iVar6 = *(int *)(param_1 + 0x10);
    if (iVar6 != 0) {
      UIWidget::set_color(iVar6,*(undefined4 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 0x1c),
                          *(undefined4 *)(iVar6 + 0x20));
      return;
    }
    goto LAB_00031868;
  }
  if (*(byte *)(param_1 + 0x31) == uVar9) {
    return;
  }
  uVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x1c),0,0);
  uVar10 = uVar4;
  if (uVar4 == 1) {
    uVar10 = uVar9;
  }
  if (uVar4 == 1 && uVar10 == 1) {
    if ((*(int *)(param_1 + 0x1c) == 0) ||
       (iVar6 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                          (*(int *)(param_1 + 0x1c),1,*(undefined4 *)PTR_DAT_0127c6a8), iVar6 == 0))
    goto LAB_00031868;
    iVar8 = *(int *)(iVar6 + 0xc);
    if (0 < iVar8) {
      uVar10 = 0;
      do {
        if (*(uint *)(iVar6 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = *(int *)(iVar6 + 0x10 + uVar10 * 4);
        iVar5 = UnityEngine.Object::op_Inequality(0,iVar7,param_1,0);
        if (iVar5 == 1) {
          if (iVar7 == 0) goto LAB_00031868;
          iVar5 = UnityEngine.Object::op_Equality
                            (0,*(undefined4 *)(iVar7 + 0x1c),*(undefined4 *)(param_1 + 0x1c),0);
          if (iVar5 == 1) {
            Set(iVar7,0);
          }
        }
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 < iVar8);
    }
  }
  *(bool *)(param_1 + 0x31) = bVar12;
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar6 == 1) {
    iVar6 = *(int *)(param_1 + 0x10);
    if (*(char *)(param_1 + 0x18) == '\0') {
      if (iVar6 != 0) {
        uVar11 = UnityEngine.Component::get_gameObject(iVar6,0);
        uVar3 = 0x3f800000;
        if (*(char *)(param_1 + 0x31) == '\0') {
          uVar3 = 0;
        }
        TweenAlpha::Begin(uVar11,uVar11,0x3e19999a,uVar3);
        goto LAB_0003178a;
      }
    }
    else if (iVar6 != 0) {
      UIWidget::set_color(iVar6,*(undefined4 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 0x1c),
                          *(undefined4 *)(iVar6 + 0x20));
      goto LAB_0003178a;
    }
  }
  else {
LAB_0003178a:
    puVar2 = PTR_DAT_0127c808;
    **(int **)(*(int *)PTR_DAT_0127c808 + 0x50) = param_1;
    if (*(int *)(param_1 + 0x2c) != 0) {
      UICheckbox.OnStateChange::Invoke(*(int *)(param_1 + 0x2c),*(undefined1 *)(param_1 + 0x31),0);
    }
    iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x24),0,0);
    if (iVar6 != 1) {
LAB_0003182c:
      **(undefined4 **)(*(int *)puVar2 + 0x50) = 0;
      iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x14),0,0);
      if (iVar6 == 1) {
        uVar3 = 0xffffffff;
        if (uVar9 != 0) {
          uVar3 = 1;
        }
        ActiveAnimation::Play(0,*(undefined4 *)(param_1 + 0x14),0,uVar3);
      }
      return;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x28);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = System.String::IsNullOrEmpty(0,uVar3,0);
    if (iVar6 != 0) goto LAB_0003182c;
    iVar6 = *(int *)(param_1 + 0x24);
    uVar11 = *(undefined4 *)(param_1 + 0x28);
    auStack_24[0] = *(undefined1 *)(param_1 + 0x31);
    uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_24);
    if (iVar6 != 0) {
      UnityEngine.GameObject::SendMessage(iVar6,uVar11,uVar3,1);
      goto LAB_0003182c;
    }
  }
LAB_00031868:
  iVar6 = func_0x00e899f0();
  uVar3 = UnityEngine.Component::get_transform(iVar6,0);
  *(undefined4 *)(iVar6 + 0x34) = uVar3;
  iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x10),0,0);
  if (iVar8 == 1) {
    iVar8 = *(int *)(iVar6 + 0x10);
    if (iVar8 == 0) goto LAB_000318d2;
    uVar3 = 0;
    if (*(char *)(iVar6 + 0x19) != '\0') {
      uVar3 = 0x3f800000;
    }
    UIWidget::set_color(iVar8,*(undefined4 *)(iVar8 + 0x18),*(undefined4 *)(iVar8 + 0x1c),
                        *(undefined4 *)(iVar8 + 0x20),uVar3);
  }
  if (*(char *)(iVar6 + 0x30) != '\0') {
    *(undefined1 *)(iVar6 + 0x30) = 0;
    iVar8 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar6 + 0x1c),0,0);
    if (iVar8 == 1) {
      if (*(int *)(iVar6 + 0x34) == 0) {
LAB_000318d2:
        uVar13 = func_0x00e899f0();
        iVar6 = (int)uVar13;
        UIWidget::set_color(iVar6,*(undefined4 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 0x1c),
                            *(undefined4 *)(iVar6 + 0x20),(int)((ulonglong)uVar13 >> 0x20));
        return;
      }
      uVar3 = UnityEngine.Transform::get_parent(*(int *)(iVar6 + 0x34),0);
      *(undefined4 *)(iVar6 + 0x1c) = uVar3;
    }
  }
  return;
}



