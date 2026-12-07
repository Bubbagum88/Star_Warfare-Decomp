// UILocalize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UILocalize___ctor (UILocalize_o* __this, const MethodInfo* method);
// RVA 0x50a1c

void UILocalize::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UILocalize__OnLocalize (UILocalize_o* __this, Localization_o* loc, const MethodInfo* method);
// RVA 0x50a24

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UILocalize::OnLocalize(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int unaff_r4;
  char *unaff_r5;
  char *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  int *unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar9;
  int unaff_r8;
  int iVar10;
  int *unaff_r10;
  int unaff_r11;
  undefined4 unaff_lr;
  undefined1 *puVar11;
  undefined1 auStack_98 [128];
  
  puVar9 = auStack_98 + 0x90;
  puVar11 = auStack_98 + 0x80;
  pcVar6 = &cRam0141c2a0;
  iVar10 = unaff_r8;
  if (cRam0141c2a0 == '\0') {
    iVar10 = 1;
    uVar2 = func_0x00e8e7f8(1);
    cRam0141c2a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  if (param_2 == 0) {
    unaff_lr = 0x54ab3;
    iVar5 = func_0x00e899f0();
    unaff_r6 = (int *)0x0;
  }
  else {
    uVar7 = *(undefined4 *)(param_1 + 0x14);
    uVar2 = Localization::get_currentLanguage(param_2,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = System.String::op_Inequality(0,uVar7,uVar2,0);
    if (iVar10 != 1) {
      return;
    }
    iVar5 = param_1;
    param_1 = unaff_r4;
    pcVar6 = unaff_r5;
    puVar9 = unaff_r7;
    iVar10 = unaff_r8;
    puVar11 = (undefined1 *)register0x00000054;
  }
  do {
    iVar3 = iVar5;
    *(undefined4 *)(puVar11 + -4) = unaff_lr;
    *(undefined1 **)(puVar11 + -8) = puVar9;
    *(int **)(puVar11 + -0xc) = unaff_r6;
    *(char **)(puVar11 + -0x10) = pcVar6;
    *(int *)(puVar11 + -0x14) = param_1;
    *(int *)(puVar11 + -0x18) = unaff_r11;
    *(int **)(puVar11 + -0x1c) = unaff_r10;
    *(int *)(puVar11 + -0x20) = iVar10;
    if (cRam0141c2a4 == '\0') {
      uVar2 = func_0x00e8e7f8(0x53);
      *(undefined4 *)PTR_DAT_0127ccf4 = uVar2;
      uVar2 = func_0x00e8e7f8(0x50);
      *(undefined4 *)PTR_DAT_0127c85c = uVar2;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e864(0x8000008d);
      *(undefined4 *)PTR_DAT_0127c6a4 = uVar2;
      uVar2 = func_0x00e8e864(0x800000e3);
      cRam0141c2a4 = '\x01';
      *(undefined4 *)PTR_DAT_0127cbfc = uVar2;
    }
    unaff_r6 = (int *)0x0;
    unaff_r11 = Localization::get_instance(0,0);
    piVar4 = (int *)UnityEngine.Component::GetComponent<GUILayer>
                              (iVar3,*(undefined4 *)PTR_DAT_0127c6a4);
    puVar1 = PTR_DAT_0127c380;
    if (piVar4 == (int *)0x0) {
      unaff_r10 = (int *)0x0;
    }
    else {
      iVar10 = *piVar4;
      uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127ccf4 + 0xa8);
      unaff_r6 = (int *)0x0;
      if ((uVar8 <= *(byte *)(iVar10 + 0xa8)) &&
         (*(int *)(*(int *)(iVar10 + 0x58) + uVar8 * 4 + -4) == *(int *)PTR_DAT_0127ccf4)) {
        unaff_r6 = piVar4;
      }
      uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127c85c + 0xa8);
      unaff_r10 = (int *)0x0;
      if ((uVar8 <= *(byte *)(iVar10 + 0xa8)) &&
         (*(int *)(*(int *)(iVar10 + 0x58) + uVar8 * 4 + -4) == *(int *)PTR_DAT_0127c85c)) {
        unaff_r10 = piVar4;
      }
    }
    uVar2 = *(undefined4 *)(iVar3 + 0x14);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = System.String::IsNullOrEmpty(0,uVar2,0);
    if (iVar10 == 1) {
      pcVar6 = *(char **)(iVar3 + 0x10);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = System.String::IsNullOrEmpty(0,pcVar6,0);
      if ((iVar10 != 1) || (iVar10 = UnityEngine.Object::op_Inequality(0,unaff_r6,0,0), iVar10 != 1)
         ) goto LAB_00054c4e;
      if (unaff_r6 != (int *)0x0) {
        *(int *)(iVar3 + 0x10) = unaff_r6[0x1d];
        goto LAB_00054c4e;
      }
    }
    else {
LAB_00054c4e:
      pcVar6 = *(char **)(iVar3 + 0x10);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = System.String::IsNullOrEmpty(0,pcVar6,0);
      if (iVar10 == 1) {
        iVar10 = *(int *)puVar1;
        if (((*(byte *)(iVar10 + 0xad) & 1) == 0) || (*(int *)(iVar10 + 0x60) != 0)) {
          *(int *)(puVar11 + -0x2c) = unaff_r11;
        }
        else {
          *(int *)(puVar11 + -0x2c) = unaff_r11;
          func_0x00e97f1c();
          iVar10 = *(int *)puVar1;
        }
        unaff_r11 = **(int **)(iVar10 + 0x50);
      }
      else {
        if (unaff_r11 == 0) goto LAB_00054d8e;
        uVar2 = *(undefined4 *)(iVar3 + 0x10);
        *(int *)(puVar11 + -0x2c) = unaff_r11;
        unaff_r11 = Localization::Get(unaff_r11,uVar2,0);
      }
      iVar10 = UnityEngine.Object::op_Inequality(0,unaff_r6,0,0);
      if (iVar10 == 1) {
        if (unaff_r6 == (int *)0x0) goto LAB_00054d8e;
        uVar2 = UnityEngine.Component::get_gameObject(unaff_r6,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pcVar6 = (char *)NGUITools::FindInParents<UIInput>(0,uVar2,*(undefined4 *)PTR_DAT_0127cbfc);
        iVar10 = UnityEngine.Object::op_Inequality(0,pcVar6,0,0);
        if (iVar10 == 1) {
          if (pcVar6 == (char *)0x0) goto LAB_00054d8e;
          iVar10 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(pcVar6 + 0x10),unaff_r6,0);
          if (iVar10 == 1) {
            UIInput::set_defaultText(pcVar6,unaff_r11);
            goto LAB_00054d78;
          }
        }
        UILabel::set_text(unaff_r6,unaff_r11);
      }
      else {
        iVar10 = UnityEngine.Object::op_Inequality(0,unaff_r10,0,0);
        if (iVar10 == 1) {
          if (unaff_r10 == (int *)0x0) goto LAB_00054d8e;
          UISprite::set_spriteName(unaff_r10,unaff_r11);
          func_0x00e97d5c(puVar11 + -0x28,0xb,unaff_r10);
          (*(code *)**(undefined4 **)(puVar11 + -0x24))(*(undefined4 *)(puVar11 + -0x28));
        }
      }
LAB_00054d78:
      if (*(int *)(puVar11 + -0x2c) != 0) {
        uVar2 = Localization::get_currentLanguage(*(int *)(puVar11 + -0x2c),0);
        *(undefined4 *)(iVar3 + 0x14) = uVar2;
        return;
      }
    }
LAB_00054d8e:
    iVar5 = func_0x00e899f0();
    *(undefined4 *)(puVar11 + -0x30) = 0x54d93;
    *(undefined1 **)(puVar11 + -0x34) = puVar11 + -8;
    *(undefined **)(puVar11 + -0x38) = puVar1;
    if (*(char *)(iVar5 + 0x18) == '\0') {
      return;
    }
    uVar2 = Localization::get_instance(0,0);
    iVar10 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
    if (iVar10 != 1) {
      return;
    }
    param_1 = *(int *)(puVar11 + -0x38);
    puVar9 = *(undefined1 **)(puVar11 + -0x34);
    unaff_lr = *(undefined4 *)(puVar11 + -0x30);
    puVar11 = puVar11 + -0x2c;
    iVar10 = iVar3;
  } while( true );
}



// void UILocalize__Localize (UILocalize_o* __this, const MethodInfo* method);
// RVA 0x50ab4

void UILocalize::Localize(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 unaff_r4;
  int unaff_r5;
  uint uVar6;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r10;
  int unaff_r11;
  undefined4 unaff_lr;
  
  do {
    iVar2 = param_1;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(int **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141c2a4 == '\0') {
      uVar3 = func_0x00e8e7f8(0x53);
      *(undefined4 *)PTR_DAT_0127ccf4 = uVar3;
      uVar3 = func_0x00e8e7f8(0x50);
      *(undefined4 *)PTR_DAT_0127c85c = uVar3;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
      uVar3 = func_0x00e8e864(0x8000008d);
      *(undefined4 *)PTR_DAT_0127c6a4 = uVar3;
      uVar3 = func_0x00e8e864(0x800000e3);
      cRam0141c2a4 = '\x01';
      *(undefined4 *)PTR_DAT_0127cbfc = uVar3;
    }
    unaff_r6 = (int *)0x0;
    unaff_r11 = Localization::get_instance(0,0);
    piVar4 = (int *)UnityEngine.Component::GetComponent<GUILayer>
                              (iVar2,*(undefined4 *)PTR_DAT_0127c6a4);
    puVar1 = PTR_DAT_0127c380;
    if (piVar4 == (int *)0x0) {
      unaff_r10 = (int *)0x0;
    }
    else {
      iVar5 = *piVar4;
      uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127ccf4 + 0xa8);
      unaff_r6 = (int *)0x0;
      if ((uVar6 <= *(byte *)(iVar5 + 0xa8)) &&
         (*(int *)(*(int *)(iVar5 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127ccf4)) {
        unaff_r6 = piVar4;
      }
      uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127c85c + 0xa8);
      unaff_r10 = (int *)0x0;
      if ((uVar6 <= *(byte *)(iVar5 + 0xa8)) &&
         (*(int *)(*(int *)(iVar5 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127c85c)) {
        unaff_r10 = piVar4;
      }
    }
    uVar3 = *(undefined4 *)(iVar2 + 0x14);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = System.String::IsNullOrEmpty(0,uVar3,0);
    if (iVar5 == 1) {
      unaff_r5 = *(int *)(iVar2 + 0x10);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = System.String::IsNullOrEmpty(0,unaff_r5,0);
      if ((iVar5 != 1) || (iVar5 = UnityEngine.Object::op_Inequality(0,unaff_r6,0,0), iVar5 != 1))
      goto LAB_00054c4e;
      if (unaff_r6 != (int *)0x0) {
        *(int *)(iVar2 + 0x10) = unaff_r6[0x1d];
        goto LAB_00054c4e;
      }
    }
    else {
LAB_00054c4e:
      unaff_r5 = *(int *)(iVar2 + 0x10);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = System.String::IsNullOrEmpty(0,unaff_r5,0);
      if (iVar5 == 1) {
        iVar5 = *(int *)puVar1;
        if (((*(byte *)(iVar5 + 0xad) & 1) == 0) || (*(int *)(iVar5 + 0x60) != 0)) {
          *(int *)((int)register0x00000054 + -0x2c) = unaff_r11;
        }
        else {
          *(int *)((int)register0x00000054 + -0x2c) = unaff_r11;
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        unaff_r11 = **(int **)(iVar5 + 0x50);
      }
      else {
        if (unaff_r11 == 0) goto LAB_00054d8e;
        uVar3 = *(undefined4 *)(iVar2 + 0x10);
        *(int *)((int)register0x00000054 + -0x2c) = unaff_r11;
        unaff_r11 = Localization::Get(unaff_r11,uVar3,0);
      }
      iVar5 = UnityEngine.Object::op_Inequality(0,unaff_r6,0,0);
      if (iVar5 == 1) {
        if (unaff_r6 == (int *)0x0) goto LAB_00054d8e;
        uVar3 = UnityEngine.Component::get_gameObject(unaff_r6,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r5 = NGUITools::FindInParents<UIInput>(0,uVar3,*(undefined4 *)PTR_DAT_0127cbfc);
        iVar5 = UnityEngine.Object::op_Inequality(0,unaff_r5,0,0);
        if (iVar5 == 1) {
          if (unaff_r5 == 0) goto LAB_00054d8e;
          iVar5 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(unaff_r5 + 0x10),unaff_r6,0);
          if (iVar5 == 1) {
            UIInput::set_defaultText(unaff_r5,unaff_r11);
            goto LAB_00054d78;
          }
        }
        UILabel::set_text(unaff_r6,unaff_r11);
      }
      else {
        iVar5 = UnityEngine.Object::op_Inequality(0,unaff_r10,0,0);
        if (iVar5 == 1) {
          if (unaff_r10 == (int *)0x0) goto LAB_00054d8e;
          UISprite::set_spriteName(unaff_r10,unaff_r11);
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0xb,unaff_r10);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                    (*(undefined4 *)((int)register0x00000054 + -0x28));
        }
      }
LAB_00054d78:
      if (*(int *)((int)register0x00000054 + -0x2c) != 0) {
        uVar3 = Localization::get_currentLanguage(*(int *)((int)register0x00000054 + -0x2c),0);
        *(undefined4 *)(iVar2 + 0x14) = uVar3;
        return;
      }
    }
LAB_00054d8e:
    param_1 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0x54d93;
    *(int *)((int)register0x00000054 + -0x34) = (int)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x38) = puVar1;
    if (*(char *)(param_1 + 0x18) == '\0') {
      return;
    }
    uVar3 = Localization::get_instance(0,0);
    iVar5 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
    if (iVar5 != 1) {
      return;
    }
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x38);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x34);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x30);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x2c);
    unaff_r8 = iVar2;
  } while( true );
}



// void UILocalize__OnEnable (UILocalize_o* __this, const MethodInfo* method);
// RVA 0x50d94

void UILocalize::OnEnable(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *unaff_r4;
  uint uVar5;
  int unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int *unaff_r10;
  int unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar6;
  
  do {
    iVar2 = param_1;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    puVar6 = (undefined4 *)((int)register0x00000054 + -8);
    *puVar6 = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r4;
    if (*(char *)(iVar2 + 0x18) == '\0') {
      return;
    }
    uVar3 = Localization::get_instance(0,0);
    iVar4 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
    if (iVar4 != 1) {
      return;
    }
    uVar3 = *(undefined4 *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *puVar6 = *puVar6;
    *(int **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar3;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141c2a4 == '\0') {
      uVar3 = func_0x00e8e7f8(0x53);
      *(undefined4 *)PTR_DAT_0127ccf4 = uVar3;
      uVar3 = func_0x00e8e7f8(0x50);
      *(undefined4 *)PTR_DAT_0127c85c = uVar3;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
      uVar3 = func_0x00e8e864(0x8000008d);
      *(undefined4 *)PTR_DAT_0127c6a4 = uVar3;
      uVar3 = func_0x00e8e864(0x800000e3);
      cRam0141c2a4 = '\x01';
      *(undefined4 *)PTR_DAT_0127cbfc = uVar3;
    }
    unaff_r6 = (int *)0x0;
    unaff_r11 = Localization::get_instance(0,0);
    piVar1 = (int *)UnityEngine.Component::GetComponent<GUILayer>
                              (iVar2,*(undefined4 *)PTR_DAT_0127c6a4);
    unaff_r4 = PTR_DAT_0127c380;
    if (piVar1 == (int *)0x0) {
      unaff_r10 = (int *)0x0;
    }
    else {
      iVar4 = *piVar1;
      uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127ccf4 + 0xa8);
      unaff_r6 = (int *)0x0;
      if ((uVar5 <= *(byte *)(iVar4 + 0xa8)) &&
         (*(int *)(*(int *)(iVar4 + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127ccf4)) {
        unaff_r6 = piVar1;
      }
      uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127c85c + 0xa8);
      unaff_r10 = (int *)0x0;
      if ((uVar5 <= *(byte *)(iVar4 + 0xa8)) &&
         (*(int *)(*(int *)(iVar4 + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127c85c)) {
        unaff_r10 = piVar1;
      }
    }
    uVar3 = *(undefined4 *)(iVar2 + 0x14);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = System.String::IsNullOrEmpty(0,uVar3,0);
    if (iVar4 == 1) {
      unaff_r5 = *(int *)(iVar2 + 0x10);
      if (((*(byte *)(*(int *)unaff_r4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = System.String::IsNullOrEmpty(0,unaff_r5,0);
      if ((iVar4 != 1) || (iVar4 = UnityEngine.Object::op_Inequality(0,unaff_r6,0,0), iVar4 != 1))
      goto LAB_00054c4e;
      if (unaff_r6 != (int *)0x0) {
        *(int *)(iVar2 + 0x10) = unaff_r6[0x1d];
        goto LAB_00054c4e;
      }
    }
    else {
LAB_00054c4e:
      unaff_r5 = *(int *)(iVar2 + 0x10);
      if (((*(byte *)(*(int *)unaff_r4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = System.String::IsNullOrEmpty(0,unaff_r5,0);
      if (iVar4 == 1) {
        iVar4 = *(int *)unaff_r4;
        if (((*(byte *)(iVar4 + 0xad) & 1) == 0) || (*(int *)(iVar4 + 0x60) != 0)) {
          *(int *)((int)register0x00000054 + -0x2c) = unaff_r11;
        }
        else {
          *(int *)((int)register0x00000054 + -0x2c) = unaff_r11;
          func_0x00e97f1c();
          iVar4 = *(int *)unaff_r4;
        }
        unaff_r11 = **(int **)(iVar4 + 0x50);
      }
      else {
        if (unaff_r11 == 0) goto LAB_00054d8e;
        uVar3 = *(undefined4 *)(iVar2 + 0x10);
        *(int *)((int)register0x00000054 + -0x2c) = unaff_r11;
        unaff_r11 = Localization::Get(unaff_r11,uVar3,0);
      }
      iVar4 = UnityEngine.Object::op_Inequality(0,unaff_r6,0,0);
      if (iVar4 == 1) {
        if (unaff_r6 == (int *)0x0) goto LAB_00054d8e;
        uVar3 = UnityEngine.Component::get_gameObject(unaff_r6,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r5 = NGUITools::FindInParents<UIInput>(0,uVar3,*(undefined4 *)PTR_DAT_0127cbfc);
        iVar4 = UnityEngine.Object::op_Inequality(0,unaff_r5,0,0);
        if (iVar4 == 1) {
          if (unaff_r5 == 0) goto LAB_00054d8e;
          iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(unaff_r5 + 0x10),unaff_r6,0);
          if (iVar4 == 1) {
            UIInput::set_defaultText(unaff_r5,unaff_r11);
            goto LAB_00054d78;
          }
        }
        UILabel::set_text(unaff_r6,unaff_r11);
      }
      else {
        iVar4 = UnityEngine.Object::op_Inequality(0,unaff_r10,0,0);
        if (iVar4 == 1) {
          if (unaff_r10 == (int *)0x0) goto LAB_00054d8e;
          UISprite::set_spriteName(unaff_r10,unaff_r11);
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0xb,unaff_r10);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                    (*(undefined4 *)((int)register0x00000054 + -0x28));
        }
      }
LAB_00054d78:
      if (*(int *)((int)register0x00000054 + -0x2c) != 0) {
        uVar3 = Localization::get_currentLanguage(*(int *)((int)register0x00000054 + -0x2c),0);
        *(undefined4 *)(iVar2 + 0x14) = uVar3;
        return;
      }
    }
LAB_00054d8e:
    unaff_lr = 0x54d93;
    param_1 = func_0x00e899f0();
    unaff_r7 = puVar6;
    unaff_r8 = iVar2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x2c);
  } while( true );
}



// void UILocalize__Start (UILocalize_o* __this, const MethodInfo* method);
// RVA 0x50dc8

void UILocalize::Start(int param_1)

{
  undefined *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_r4;
  uint uVar6;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r10;
  int unaff_r11;
  undefined4 unaff_lr;
  
  *(undefined1 *)(param_1 + 0x18) = 1;
  uVar3 = Localization::get_instance(0,0);
  iVar4 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
  if (iVar4 != 1) {
    return;
  }
  do {
    iVar4 = param_1;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(int **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141c2a4 == '\0') {
      uVar3 = func_0x00e8e7f8(0x53);
      *(undefined4 *)PTR_DAT_0127ccf4 = uVar3;
      uVar3 = func_0x00e8e7f8(0x50);
      *(undefined4 *)PTR_DAT_0127c85c = uVar3;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
      uVar3 = func_0x00e8e864(0x8000008d);
      *(undefined4 *)PTR_DAT_0127c6a4 = uVar3;
      uVar3 = func_0x00e8e864(0x800000e3);
      cRam0141c2a4 = '\x01';
      *(undefined4 *)PTR_DAT_0127cbfc = uVar3;
    }
    unaff_r6 = (int *)0x0;
    unaff_r11 = Localization::get_instance(0,0);
    piVar2 = (int *)UnityEngine.Component::GetComponent<GUILayer>
                              (iVar4,*(undefined4 *)PTR_DAT_0127c6a4);
    puVar1 = PTR_DAT_0127c380;
    if (piVar2 == (int *)0x0) {
      unaff_r10 = (int *)0x0;
    }
    else {
      iVar5 = *piVar2;
      uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127ccf4 + 0xa8);
      unaff_r6 = (int *)0x0;
      if ((uVar6 <= *(byte *)(iVar5 + 0xa8)) &&
         (*(int *)(*(int *)(iVar5 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127ccf4)) {
        unaff_r6 = piVar2;
      }
      uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127c85c + 0xa8);
      unaff_r10 = (int *)0x0;
      if ((uVar6 <= *(byte *)(iVar5 + 0xa8)) &&
         (*(int *)(*(int *)(iVar5 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127c85c)) {
        unaff_r10 = piVar2;
      }
    }
    uVar3 = *(undefined4 *)(iVar4 + 0x14);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = System.String::IsNullOrEmpty(0,uVar3,0);
    if (iVar5 == 1) {
      unaff_r5 = *(int *)(iVar4 + 0x10);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = System.String::IsNullOrEmpty(0,unaff_r5,0);
      if ((iVar5 != 1) || (iVar5 = UnityEngine.Object::op_Inequality(0,unaff_r6,0,0), iVar5 != 1))
      goto LAB_00054c4e;
      if (unaff_r6 != (int *)0x0) {
        *(int *)(iVar4 + 0x10) = unaff_r6[0x1d];
        goto LAB_00054c4e;
      }
    }
    else {
LAB_00054c4e:
      unaff_r5 = *(int *)(iVar4 + 0x10);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = System.String::IsNullOrEmpty(0,unaff_r5,0);
      if (iVar5 == 1) {
        iVar5 = *(int *)puVar1;
        if (((*(byte *)(iVar5 + 0xad) & 1) == 0) || (*(int *)(iVar5 + 0x60) != 0)) {
          *(int *)((int)register0x00000054 + -0x2c) = unaff_r11;
        }
        else {
          *(int *)((int)register0x00000054 + -0x2c) = unaff_r11;
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        unaff_r11 = **(int **)(iVar5 + 0x50);
      }
      else {
        if (unaff_r11 == 0) goto LAB_00054d8e;
        uVar3 = *(undefined4 *)(iVar4 + 0x10);
        *(int *)((int)register0x00000054 + -0x2c) = unaff_r11;
        unaff_r11 = Localization::Get(unaff_r11,uVar3,0);
      }
      iVar5 = UnityEngine.Object::op_Inequality(0,unaff_r6,0,0);
      if (iVar5 == 1) {
        if (unaff_r6 == (int *)0x0) goto LAB_00054d8e;
        uVar3 = UnityEngine.Component::get_gameObject(unaff_r6,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r5 = NGUITools::FindInParents<UIInput>(0,uVar3,*(undefined4 *)PTR_DAT_0127cbfc);
        iVar5 = UnityEngine.Object::op_Inequality(0,unaff_r5,0,0);
        if (iVar5 == 1) {
          if (unaff_r5 == 0) goto LAB_00054d8e;
          iVar5 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(unaff_r5 + 0x10),unaff_r6,0);
          if (iVar5 == 1) {
            UIInput::set_defaultText(unaff_r5,unaff_r11);
            goto LAB_00054d78;
          }
        }
        UILabel::set_text(unaff_r6,unaff_r11);
      }
      else {
        iVar5 = UnityEngine.Object::op_Inequality(0,unaff_r10,0,0);
        if (iVar5 == 1) {
          if (unaff_r10 == (int *)0x0) goto LAB_00054d8e;
          UISprite::set_spriteName(unaff_r10,unaff_r11);
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0xb,unaff_r10);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                    (*(undefined4 *)((int)register0x00000054 + -0x28));
        }
      }
LAB_00054d78:
      if (*(int *)((int)register0x00000054 + -0x2c) != 0) {
        uVar3 = Localization::get_currentLanguage(*(int *)((int)register0x00000054 + -0x2c),0);
        *(undefined4 *)(iVar4 + 0x14) = uVar3;
        return;
      }
    }
LAB_00054d8e:
    param_1 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0x54d93;
    *(int *)((int)register0x00000054 + -0x34) = (int)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x38) = puVar1;
    if (*(char *)(param_1 + 0x18) == '\0') {
      return;
    }
    uVar3 = Localization::get_instance(0,0);
    iVar5 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
    if (iVar5 != 1) {
      return;
    }
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x38);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x34);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x30);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x2c);
    unaff_r8 = iVar4;
  } while( true );
}



