// LanguageSelection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void LanguageSelection___ctor (LanguageSelection_o* __this, const MethodInfo* method);
// RVA 0x29144

void LanguageSelection::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void LanguageSelection__Start (LanguageSelection_o* __this, const MethodInfo* method);
// RVA 0x2914c

int LanguageSelection::Start(uint param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int extraout_r2;
  int *piVar8;
  int iVar9;
  int iVar10;
  int **ppiVar11;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141bdc4 == '\0') {
    uVar2 = func_0x00e8e864(0x8000005a);
    *(undefined4 *)PTR_DAT_0127c69c = uVar2;
    uVar2 = func_0x00e8f1d0(0x6a);
    *(undefined4 *)PTR_DAT_0127c8a8 = uVar2;
    cRam0141bdc4 = '\x01';
  }
  uVar2 = UnityEngine.Component::GetComponent<GUILayer>(param_1,*(undefined4 *)PTR_DAT_0127c69c);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  UpdateList(param_1);
  iVar9 = *(int *)(param_1 + 0x10);
  iVar3 = UnityEngine.Component::get_gameObject(param_1,0);
  if (iVar9 != 0) {
    *(int *)(iVar9 + 0x6c) = iVar3;
    iVar3 = *(int *)(param_1 + 0x10);
  }
  if (iVar9 != 0 && iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x70) = *(undefined4 *)PTR_DAT_0127c8a8;
    return iVar3;
  }
  iVar3 = func_0x00e899f0();
  iStack_14 = 0x2d1d9;
  ppiVar11 = &piStack_18;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  uVar2 = Localization::get_instance();
  iVar4 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
  if (iVar4 != 1) {
    return iVar4;
  }
  iVar4 = Localization::get_instance();
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0x14) == 0) {
      return 0;
    }
    iVar5 = *(int *)(iVar3 + 0x10);
    iVar4 = extraout_r2;
    if (iVar5 != 0) {
      iVar4 = *(int *)(iVar5 + 0x28);
    }
    if (iVar5 != 0 && iVar4 != 0) {
      func_0x00e97d5c(&uStack_38,0x17);
      (*(code *)*puStack_34)(uStack_38);
      iVar5 = Localization::get_instance();
      iVar4 = 0;
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 0x14);
      }
      if (iVar5 != 0 && iVar4 != 0) {
        iVar4 = *(int *)(iVar4 + 0xc);
        if (0 < iVar4) {
          param_1 = 0;
          do {
            iVar5 = Localization::get_instance();
            if (iVar5 != 0) {
              iVar9 = *(int *)(iVar5 + 0x14);
            }
            if (iVar5 == 0 || iVar9 == 0) goto LAB_0002d2c6;
            if (*(uint *)(iVar9 + 0xc) <= param_1) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar10 = *(int *)(iVar9 + param_1 * 4 + 0x10);
            iVar5 = UnityEngine.Object::op_Inequality(0,iVar10,0,0);
            if (iVar5 == 1) {
              if (*(int *)(iVar3 + 0x10) == 0 || iVar10 == 0) goto LAB_0002d2c6;
              iVar9 = *(int *)(*(int *)(iVar3 + 0x10) + 0x28);
              uVar2 = UnityEngine.Object::get_name(iVar10,0);
              if (iVar9 == 0) goto LAB_0002d2c6;
              func_0x00e97d5c(&uStack_38,0x16,iVar9);
              (*(code *)*puStack_34)(uStack_38,uVar2);
            }
            param_1 = param_1 + 1;
          } while ((int)param_1 < iVar4);
        }
        param_1 = *(uint *)(iVar3 + 0x10);
        iVar3 = Localization::get_instance();
        if (iVar3 != 0 && param_1 != 0) {
          iVar3 = UIPopupList::set_selection(param_1,*(undefined4 *)(iVar3 + 0x1c));
          return iVar3;
        }
      }
    }
  }
LAB_0002d2c6:
  func_0x00e899f0();
  uVar2 = 0x2d2cb;
  if (cRam0141bfd8 == '\0') {
    uVar6 = func_0x00e8e844(0x6f);
    *(undefined4 *)PTR_DAT_0127c79c = uVar6;
    uVar6 = func_0x00e8e7f8(0x6f);
    *(undefined4 *)PTR_DAT_0127c7a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e864(0x80000099);
    *(undefined4 *)PTR_DAT_0127c6e8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x86);
    *(undefined4 *)PTR_DAT_0127c918 = uVar6;
    cRam0141bfd8 = '\x01';
  }
  puVar1 = PTR_DAT_0127c7a0;
  iVar3 = UnityEngine.Object::op_Equality
                    (0,**(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),0,0,param_1,iVar9,ppiVar11
                     ,uVar2);
  if (iVar3 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c79c,0);
    piVar7 = (int *)UnityEngine.Object::FindObjectOfType(0,uVar2,0);
    iVar3 = *(int *)puVar1;
    piVar8 = (int *)0x0;
    if (piVar7 != (int *)0x0) {
      piVar8 = (int *)0x0;
      if (((uint)*(byte *)(iVar3 + 0xa8) <= (uint)*(byte *)(*piVar7 + 0xa8)) &&
         (*(int *)(*(int *)(*piVar7 + 0x58) + (uint)*(byte *)(iVar3 + 0xa8) * 4 + -4) == iVar3)) {
        piVar8 = piVar7;
      }
    }
    **(int **)(iVar3 + 0x50) = (int)piVar8;
    iVar3 = UnityEngine.Object::op_Equality(0,**(undefined4 **)(*(int *)puVar1 + 0x50),0,0);
    if (iVar3 == 1) {
      iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
      UnityEngine.GameObject::_ctor(iVar3,*(undefined4 *)PTR_DAT_0127c918,0);
      UnityEngine.Object::DontDestroyOnLoad(0,iVar3,0);
      if (iVar3 == 0) {
        iVar3 = func_0x00e899f0();
        return *(int *)(iVar3 + 0x1c);
      }
      uVar2 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                        (iVar3,*(undefined4 *)PTR_DAT_0127c6e8);
      **(undefined4 **)(*(int *)puVar1 + 0x50) = uVar2;
    }
  }
  return **(int **)(*(int *)puVar1 + 0x50);
}



// void LanguageSelection__UpdateList (LanguageSelection_o* __this, const MethodInfo* method);
// RVA 0x291d8

int LanguageSelection::UpdateList(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int extraout_r2;
  uint unaff_r4;
  int *piVar8;
  int unaff_r5;
  int iVar9;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar5 = (int)register0x00000054 + -8;
  uVar2 = Localization::get_instance();
  iVar3 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
  if (iVar3 != 1) {
    return iVar3;
  }
  iVar3 = Localization::get_instance();
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x14) == 0) {
      return 0;
    }
    iVar4 = *(int *)(param_1 + 0x10);
    iVar3 = extraout_r2;
    if (iVar4 != 0) {
      iVar3 = *(int *)(iVar4 + 0x28);
    }
    if (iVar4 != 0 && iVar3 != 0) {
      func_0x00e97d5c(&uStack_28,0x17);
      (*(code *)*uStack_24)(uStack_28);
      iVar4 = Localization::get_instance();
      iVar3 = 0;
      if (iVar4 != 0) {
        iVar3 = *(int *)(iVar4 + 0x14);
      }
      if (iVar4 != 0 && iVar3 != 0) {
        iVar3 = *(int *)(iVar3 + 0xc);
        if (0 < iVar3) {
          unaff_r4 = 0;
          do {
            iVar4 = Localization::get_instance();
            if (iVar4 != 0) {
              unaff_r5 = *(int *)(iVar4 + 0x14);
            }
            if (iVar4 == 0 || unaff_r5 == 0) goto LAB_0002d2c6;
            if (*(uint *)(unaff_r5 + 0xc) <= unaff_r4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar9 = *(int *)(unaff_r5 + unaff_r4 * 4 + 0x10);
            iVar4 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
            if (iVar4 == 1) {
              if (*(int *)(param_1 + 0x10) == 0 || iVar9 == 0) goto LAB_0002d2c6;
              unaff_r5 = *(int *)(*(int *)(param_1 + 0x10) + 0x28);
              uVar2 = UnityEngine.Object::get_name(iVar9,0);
              if (unaff_r5 == 0) goto LAB_0002d2c6;
              func_0x00e97d5c(&uStack_28,0x16,unaff_r5);
              (*(code *)*uStack_24)(uStack_28,uVar2);
            }
            unaff_r4 = unaff_r4 + 1;
          } while ((int)unaff_r4 < iVar3);
        }
        unaff_r4 = *(uint *)(param_1 + 0x10);
        iVar3 = Localization::get_instance();
        if (iVar3 != 0 && unaff_r4 != 0) {
          iVar5 = UIPopupList::set_selection(unaff_r4,*(undefined4 *)(iVar3 + 0x1c));
          return iVar5;
        }
      }
    }
  }
LAB_0002d2c6:
  func_0x00e899f0();
  uVar2 = 0x2d2cb;
  if (cRam0141bfd8 == '\0') {
    uVar6 = func_0x00e8e844(0x6f);
    *(undefined4 *)PTR_DAT_0127c79c = uVar6;
    uVar6 = func_0x00e8e7f8(0x6f);
    *(undefined4 *)PTR_DAT_0127c7a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e864(0x80000099);
    *(undefined4 *)PTR_DAT_0127c6e8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x86);
    *(undefined4 *)PTR_DAT_0127c918 = uVar6;
    cRam0141bfd8 = '\x01';
  }
  puVar1 = PTR_DAT_0127c7a0;
  iVar5 = UnityEngine.Object::op_Equality
                    (0,**(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),0,0,unaff_r4,unaff_r5,
                     iVar5,uVar2);
  if (iVar5 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c79c,0);
    piVar7 = (int *)UnityEngine.Object::FindObjectOfType(0,uVar2,0);
    iVar5 = *(int *)puVar1;
    piVar8 = (int *)0x0;
    if (piVar7 != (int *)0x0) {
      piVar8 = (int *)0x0;
      if (((uint)*(byte *)(iVar5 + 0xa8) <= (uint)*(byte *)(*piVar7 + 0xa8)) &&
         (*(int *)(*(int *)(*piVar7 + 0x58) + (uint)*(byte *)(iVar5 + 0xa8) * 4 + -4) == iVar5)) {
        piVar8 = piVar7;
      }
    }
    **(int **)(iVar5 + 0x50) = (int)piVar8;
    iVar5 = UnityEngine.Object::op_Equality(0,**(undefined4 **)(*(int *)puVar1 + 0x50),0,0);
    if (iVar5 == 1) {
      iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
      UnityEngine.GameObject::_ctor(iVar5,*(undefined4 *)PTR_DAT_0127c918,0);
      UnityEngine.Object::DontDestroyOnLoad(0,iVar5,0);
      if (iVar5 == 0) {
        iVar5 = func_0x00e899f0();
        return *(int *)(iVar5 + 0x1c);
      }
      uVar2 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                        (iVar5,*(undefined4 *)PTR_DAT_0127c6e8);
      **(undefined4 **)(*(int *)puVar1 + 0x50) = uVar2;
    }
  }
  return **(int **)(*(int *)puVar1 + 0x50);
}



// void LanguageSelection__OnLanguageSelection (LanguageSelection_o* __this, System_String_o* language, const MethodInfo* method);
// RVA 0x295b8

void LanguageSelection::OnLanguageSelection(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_r4;
  int iVar9;
  undefined4 unaff_r5;
  uint uVar10;
  undefined4 unaff_r6;
  int *piVar11;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  uint uVar12;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar13;
  undefined8 uVar14;
  undefined1 auStack_8c [128];
  
  uVar2 = Localization::get_instance();
  iVar3 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
  if (iVar3 != 1) {
    return;
  }
  iVar3 = Localization::get_instance();
  iVar5 = param_2;
  if (iVar3 == 0) {
    unaff_lr = 0x2d5eb;
    uVar14 = func_0x00e899f0();
    iVar3 = (int)uVar14;
    iVar5 = (int)((ulonglong)uVar14 >> 0x20);
    unaff_r4 = param_2;
    unaff_r7 = auStack_8c + 0x84;
    register0x00000054 = (BADSPACEBASE *)(auStack_8c + 0x80);
  }
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    iVar9 = 0x141bfdc;
    if (cRam0141bfdc == '\0') {
      uVar2 = func_0x00e8e844(0x70);
      *(undefined4 *)PTR_DAT_0127c7f0 = uVar2;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar2;
      uVar2 = func_0x00e8e7f8(0x70);
      *(undefined4 *)PTR_DAT_0127c7f4 = uVar2;
      uVar2 = func_0x00e8f1d0(0x87);
      cRam0141bfdc = '\x01';
      *(undefined4 *)PTR_DAT_0127c91c = uVar2;
    }
    puVar1 = PTR_DAT_0127c380;
    uVar10 = *(uint *)(iVar3 + 0x1c);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = System.String::op_Inequality(0,uVar10,iVar5,0);
    if (iVar4 != 1) {
      return;
    }
    *(int *)(iVar3 + 0x10) = iVar5;
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = System.String::IsNullOrEmpty(0,iVar5,0);
    if (iVar4 != 0) {
LAB_0002d7f4:
      if (*(int *)(iVar3 + 0x18) != 0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x1f);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                  (*(undefined4 *)((int)register0x00000054 + -0x28));
        UnityEngine.PlayerPrefs::DeleteKey(0,*(undefined4 *)PTR_DAT_0127c91c,0);
        return;
      }
LAB_0002d828:
      func_0x00e899f0();
LAB_0002d82c:
      iVar3 = func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x30) = 0x2d831;
      *(undefined1 **)((int)register0x00000054 + -0x34) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(uint *)((int)register0x00000054 + -0x38) = uVar10;
      *(int *)((int)register0x00000054 + -0x3c) = iVar9;
      UnityEngine.Color::get_grey((undefined1 *)((int)register0x00000054 + -0x4c),0,0);
      uVar14 = *(undefined8 *)((int)register0x00000054 + -0x44);
      *(undefined8 *)(iVar3 + 0x4c) = *(undefined8 *)((int)register0x00000054 + -0x4c);
      *(undefined8 *)(iVar3 + 0x54) = uVar14;
      UIButtonColor::_ctor(iVar3);
      return;
    }
    uVar10 = *(uint *)(iVar3 + 0x14);
    *(int *)((int)register0x00000054 + -0x2c) = iVar5;
    if ((uVar10 != 0) && (iVar9 = *(int *)(uVar10 + 0xc), 0 < iVar9)) {
      uVar12 = 0;
      while( true ) {
        if (uVar10 == 0) goto LAB_0002d828;
        if (*(uint *)(uVar10 + 0xc) <= uVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        piVar11 = *(int **)(uVar10 + uVar12 * 4 + 0x10);
        iVar5 = UnityEngine.Object::op_Inequality(0,piVar11,0,0);
        if (iVar5 == 1) {
          if (piVar11 == (int *)0x0) goto LAB_0002d82c;
          uVar10 = UnityEngine.Object::get_name(piVar11,0);
          iVar5 = *(int *)puVar1;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = System.String::op_Equality
                            (0,uVar10,*(undefined4 *)((int)register0x00000054 + -0x2c),0);
          if (iVar5 == 1) goto LAB_0002d7e2;
        }
        uVar12 = uVar12 + 1;
        if (iVar9 <= (int)uVar12) break;
        uVar10 = *(uint *)(iVar3 + 0x14);
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c7f0,0);
    piVar6 = (int *)UnityEngine.Resources::Load
                              (0,*(undefined4 *)((int)register0x00000054 + -0x2c),uVar2,0);
    piVar11 = (int *)0x0;
    if (piVar6 != (int *)0x0) {
      uVar10 = (uint)*(byte *)(*piVar6 + 0xa8);
      uVar12 = (uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
      piVar11 = (int *)0x0;
      if ((uVar12 <= uVar10) &&
         (*(int *)(*(int *)(*piVar6 + 0x58) + uVar12 * 4 + -4) == *(int *)PTR_DAT_0127c7f4)) {
        piVar11 = piVar6;
      }
    }
    iVar5 = UnityEngine.Object::op_Inequality(0,piVar11,0,0);
    if (iVar5 != 1) goto LAB_0002d7f4;
LAB_0002d7e2:
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x20);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x1c);
    unaff_r11 = *(undefined4 *)((int)register0x00000054 + -0x18);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -0x10) =
         *(undefined4 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -0x14) =
         *(undefined4 *)((int)register0x00000054 + -0x14);
    uVar2 = 0x141bfec;
    if (cRam0141bfec == '\0') {
      uVar7 = func_0x00e8e7f8(0x71);
      *(undefined4 *)PTR_DAT_0127c630 = uVar7;
      uVar7 = func_0x00e8e7f8(0x4a);
      *(undefined4 *)PTR_DAT_0127c834 = uVar7;
      uVar7 = func_0x00e8f1d0(0x87);
      *(undefined4 *)PTR_DAT_0127c91c = uVar7;
      uVar7 = func_0x00e8f1d0(0x88);
      *(undefined4 *)PTR_DAT_0127c920 = uVar7;
      cRam0141bfec = '\x01';
    }
    if (piVar11 != (int *)0x0) {
      uVar2 = UnityEngine.Object::get_name(piVar11,0);
      *(undefined4 *)(iVar3 + 0x1c) = uVar2;
      UnityEngine.PlayerPrefs::SetString(0,*(undefined4 *)PTR_DAT_0127c91c,uVar2,0);
      iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c630);
      ByteReader::_ctor(iVar5,piVar11);
      uVar2 = 0;
      if (iVar5 != 0) {
        uVar2 = ByteReader::ReadDictionary(iVar5);
        *(undefined4 *)(iVar3 + 0x18) = uVar2;
        if (((*(byte *)(*(int *)PTR_DAT_0127c834 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c834 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar2 = *(undefined4 *)PTR_DAT_0127c920;
        *(undefined4 *)((int)register0x00000054 + -4) =
             *(undefined4 *)((int)register0x00000054 + -4);
        *(undefined4 *)((int)register0x00000054 + -8) =
             *(undefined4 *)((int)register0x00000054 + -8);
        *(undefined4 *)((int)register0x00000054 + -0xc) =
             *(undefined4 *)((int)register0x00000054 + -0xc);
        *(undefined4 *)((int)register0x00000054 + -0x10) =
             *(undefined4 *)((int)register0x00000054 + -0x10);
        *(undefined4 *)((int)register0x00000054 + -0x14) =
             *(undefined4 *)((int)register0x00000054 + -0x14);
        *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
        *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
        *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
        *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar2;
        iVar5 = 0x141c32c;
        if (cRam0141c32c == '\0') {
          uVar2 = func_0x00e8e7f8(0x4a,uVar2,iVar3,0);
          *(undefined4 *)PTR_DAT_0127c834 = uVar2;
          uVar2 = func_0x00e8f1d0(0xb1);
          *(undefined4 *)PTR_DAT_0127cd84 = uVar2;
          cRam0141c32c = '\x01';
        }
        puVar1 = PTR_DAT_0127c834;
        if (iVar3 == 0) {
          iVar3 = *(int *)PTR_DAT_0127cd84;
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0xc) =
               *(undefined4 *)((int)register0x00000054 + -0x10);
          *(undefined4 *)((int)register0x00000054 + -0x10) =
               *(undefined4 *)((int)register0x00000054 + -0x14);
          if (cRam0142463c == '\0') {
            uVar2 = func_0x00e8f1d0(0x7c5,iVar3,0);
            *(undefined4 *)PTR_DAT_01283fd8 = uVar2;
            cRam0142463c = '\x01';
          }
          if (iVar3 == 0) {
            uVar2 = *(undefined4 *)PTR_DAT_01283fd8;
          }
          else {
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x18),3,iVar3);
            uVar2 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x14))
                              (*(undefined4 *)((int)register0x00000054 + -0x18));
          }
          if (pcRam014249d8 == (code *)0x0) {
            pcRam014249d8 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                        );
          }
          (*pcRam014249d8)(2,uVar2,0);
          return;
        }
        iVar9 = *(int *)PTR_DAT_0127c834;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar1;
        }
        if (**(int **)(iVar9 + 0x50) == 0) goto LAB_00058b42;
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x14);
        iVar9 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                          (*(undefined4 *)((int)register0x00000054 + -0x28));
        if (iVar9 < 1) {
          return;
        }
        iVar5 = 0;
        break;
      }
    }
    iVar9 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0x3f093;
    *(undefined1 **)((int)register0x00000054 + -0x1c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x20) = uVar2;
    puVar13 = (undefined4 *)((int)register0x00000054 + -0x24);
    *puVar13 = piVar11;
    piVar11 = (int *)((int)register0x00000054 + -0x28);
    *piVar11 = iVar3;
    if (cRam0141bfe0 == '\0') {
      uVar2 = func_0x00e8e7f8(0x6f);
      *(undefined4 *)PTR_DAT_0127c7a0 = uVar2;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8f1d0(0x87);
      cRam0141bfe0 = '\x01';
      *(undefined4 *)PTR_DAT_0127c91c = uVar2;
    }
    puVar1 = PTR_DAT_0127c7a0;
    iVar3 = UnityEngine.Object::op_Equality
                      (0,**(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),0,0);
    if (iVar3 != 1) {
      uVar2 = UnityEngine.Component::get_gameObject(iVar9,0);
      *(undefined4 *)((int)register0x00000054 + -0x18) =
           *(undefined4 *)((int)register0x00000054 + -0x18);
      *(undefined4 *)((int)register0x00000054 + -0x1c) =
           *(undefined4 *)((int)register0x00000054 + -0x1c);
      *(undefined4 *)((int)register0x00000054 + -0x20) = *puVar13;
      *(int *)((int)register0x00000054 + -0x24) = *piVar11;
      if (pcRam01424a64 == (code *)0x0) {
        pcRam01424a64 =
             (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                    );
      }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424a64)(uVar2,0);
      return;
    }
    **(int **)(*(int *)puVar1 + 0x50) = iVar9;
    uVar2 = UnityEngine.Component::get_gameObject(iVar9,0);
    UnityEngine.Object::DontDestroyOnLoad(0,uVar2,0);
    uVar2 = UnityEngine.PlayerPrefs::GetString
                      (0,*(undefined4 *)PTR_DAT_0127c91c,*(undefined4 *)(iVar9 + 0x10),0);
    Localization::set_currentLanguage(iVar9,uVar2);
    uVar2 = *(undefined4 *)(iVar9 + 0x1c);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.String::IsNullOrEmpty(0,uVar2,0);
    if ((iVar3 != 1) || (iVar3 = *(int *)(iVar9 + 0x14), iVar3 == 0)) {
      return;
    }
    if (*(int *)(iVar3 + 0xc) < 1) {
      return;
    }
    if (*(int *)(iVar3 + 0x10) == 0) {
      uVar7 = func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x3f1b1;
      *(undefined1 **)((int)register0x00000054 + -0x30) =
           (undefined1 *)((int)register0x00000054 + -0x1c);
      *(undefined4 *)((int)register0x00000054 + -0x34) = uVar2;
      *(int *)((int)register0x00000054 + -0x38) = iVar9;
      if (cRam0141bfe4 == '\x01') {
        iVar3 = *(int *)PTR_DAT_0127c7a0;
      }
      else {
        iVar3 = func_0x00e8e7f8(0x6f);
        *(int *)PTR_DAT_0127c7a0 = iVar3;
        cRam0141bfe4 = '\x01';
      }
      iVar3 = UnityEngine.Object::op_Equality(0,**(undefined4 **)(iVar3 + 0x50),0,0);
      if (iVar3 == 1) {
        **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50) = uVar7;
        return;
      }
      return;
    }
    iVar5 = UnityEngine.Object::get_name(*(int *)(iVar3 + 0x10),0);
    unaff_r5 = *puVar13;
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x20);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x18);
    iVar3 = iVar9;
    unaff_r4 = *piVar11;
    unaff_r7 = *(undefined1 **)((int)register0x00000054 + -0x1c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
  } while( true );
LAB_00058abe:
  iVar4 = *(int *)puVar1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  if (**(int **)(iVar4 + 0x50) == 0) goto LAB_00058b42;
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x1f);
  iVar4 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                    (*(undefined4 *)((int)register0x00000054 + -0x28),iVar5);
  iVar8 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
  if (iVar8 == 1) {
    if (iVar4 == 0) {
LAB_00058b42:
      iVar3 = func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x34) = 0x58b47;
      *(undefined1 **)((int)register0x00000054 + -0x38) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(int *)((int)register0x00000054 + -0x3c) = iVar5;
      *(undefined1 *)(iVar3 + 0x78) = 1;
      *(undefined4 *)(iVar3 + 0x80) = 4;
      *(undefined4 *)(iVar3 + 0x84) = 0x3f800000;
      UnityEngine.Vector3::get_one((undefined1 *)((int)register0x00000054 + -0x48),0,0);
      uVar14 = *(undefined8 *)((int)register0x00000054 + -0x48);
      *(undefined4 *)(iVar3 + 0xd8) = *(undefined4 *)((int)register0x00000054 + -0x40);
      *(undefined8 *)(iVar3 + 0xd0) = uVar14;
      UIWidget::_ctor(iVar3,0);
      return;
    }
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
    UnityEngine.Component::BroadcastMessage
              (iVar4,*(undefined4 *)((int)register0x00000054 + -0x2c),iVar3,1);
  }
  iVar5 = iVar5 + 1;
  if (iVar9 <= iVar5) {
    return;
  }
  goto LAB_00058abe;
}



