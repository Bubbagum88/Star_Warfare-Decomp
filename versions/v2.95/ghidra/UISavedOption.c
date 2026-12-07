// UISavedOption - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISavedOption___ctor (UISavedOption_o* __this, const MethodInfo* method);
// RVA 0x35948

void UISavedOption::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// System_String_o* UISavedOption__get_key (UISavedOption_o* __this, const MethodInfo* method);
// RVA 0x35950

int UISavedOption::get_key(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_r8;
  
  if (cRam0141bf30 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x7e);
    cRam0141bf30 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8f8 = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = System.String::IsNullOrEmpty(0,uVar2,0);
  if (iVar3 != 1) {
    return *(int *)(param_1 + 0x10);
  }
  iVar3 = UnityEngine.Object::get_name(param_1,0);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = *(int *)PTR_DAT_0127c8f8;
  iVar7 = 0x1425038;
  if (cRam01425038 == '\0') {
    unaff_r8 = 1;
    uVar2 = func_0x00e8e7f8(1,iVar6,iVar3,0);
    cRam01425038 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  if (iVar6 != 0) {
    iVar7 = *(int *)(iVar6 + 8);
  }
  if (iVar6 != 0 && iVar7 != 0) {
    if (iVar3 != 0) {
      unaff_r8 = *(int *)(iVar3 + 8);
    }
    if (iVar3 != 0 && unaff_r8 != 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = func_0x00e6e6e4(unaff_r8 + iVar7);
      iVar4 = FUN_00e73f58();
      iVar5 = FUN_00e73f58();
      System.String::CharCopy(iVar5,iVar7 + iVar4,iVar5 + iVar6,*(undefined4 *)(iVar6 + 8));
      iVar4 = FUN_00e73f58();
      iVar5 = FUN_00e73f58();
      System.String::CharCopy
                (iVar4 + iVar7,iVar4 + iVar7 + *(int *)(iVar6 + 8) * 2,iVar5 + iVar3,
                 *(undefined4 *)(iVar3 + 8));
    }
    else {
      iVar7 = iVar6;
    }
  }
  else if ((iVar3 == 0) || (iVar7 = iVar3, *(int *)(iVar3 + 8) == 0)) {
    iVar3 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    iVar7 = **(int **)(iVar3 + 0x50);
  }
  return iVar7;
}



// void UISavedOption__Awake (UISavedOption_o* __this, const MethodInfo* method);
// RVA 0x35a04

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UISavedOption::Awake(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 ******ppppppuVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int extraout_r1;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  undefined *unaff_r6;
  undefined4 *****pppppuVar14;
  undefined *puVar15;
  undefined4 *******pppppppuVar16;
  uint uVar17;
  undefined *puVar18;
  int unaff_r10;
  undefined4 *unaff_r11;
  undefined4 *puVar19;
  int *piVar20;
  bool bVar21;
  undefined8 uVar22;
  int iStack_64;
  undefined4 *******pppppppuStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 ******ppppppuStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  char *pcStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined4 *****pppppuStack_24;
  undefined4 ****ppppuStack_20;
  
  pcVar10 = &cRam0141bf34;
  if (cRam0141bf34 == '\0') {
    uVar5 = func_0x00e8e7f8(0x5c);
    *(undefined4 *)PTR_DAT_0127c7e8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x46);
    *(undefined4 *)PTR_DAT_0127c7ec = uVar5;
    uVar5 = func_0x00e8e864(0x8000005a);
    *(undefined4 *)PTR_DAT_0127c69c = uVar5;
    uVar5 = func_0x00e8e864(0x80000067);
    *(undefined4 *)PTR_DAT_0127c684 = uVar5;
    uVar5 = func_0x00e8e864(0x87);
    *(undefined4 *)PTR_DAT_0127c838 = uVar5;
    uVar5 = func_0x00e8e864(0x88);
    *(undefined4 *)PTR_DAT_0127c83c = uVar5;
    cRam0141bf34 = '\x01';
  }
  uVar5 = UnityEngine.Component::GetComponent<GUILayer>(param_1,*(undefined4 *)PTR_DAT_0127c69c);
  *(undefined4 *)(param_1 + 0x14) = uVar5;
  uVar5 = UnityEngine.Component::GetComponent<GUILayer>(param_1,*(undefined4 *)PTR_DAT_0127c684);
  *(undefined4 *)(param_1 + 0x18) = uVar5;
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x14),0,0);
  puVar18 = PTR_DAT_0127c7e8;
  if (iVar6 == 1) {
    iVar6 = *(int *)(param_1 + 0x14);
    if (iVar6 != 0) {
      pcVar10 = *(char **)(iVar6 + 0x74);
      unaff_r11 = *(undefined4 **)PTR_DAT_0127c838;
      iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7e8);
      *(undefined4 *)(iVar7 + 8) = *unaff_r11;
      *(int *)(iVar7 + 0x10) = param_1;
      *(undefined4 **)(iVar7 + 0x14) = unaff_r11;
      uVar5 = System.Delegate::Combine(0,pcVar10,iVar7,0);
      uVar5 = func_0x00031b08(uVar5,*(undefined4 *)puVar18);
      *(undefined4 *)(iVar6 + 0x74) = uVar5;
      unaff_r6 = puVar18;
      goto LAB_00039b32;
    }
  }
  else {
LAB_00039b32:
    iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x18),0,0);
    puVar18 = PTR_DAT_0127c7ec;
    if (iVar6 != 1) {
      return;
    }
    iVar6 = *(int *)(param_1 + 0x18);
    if (iVar6 != 0) {
      uVar5 = *(undefined4 *)(iVar6 + 0x2c);
      puVar19 = *(undefined4 **)PTR_DAT_0127c83c;
      iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7ec);
      *(undefined4 *)(iVar7 + 8) = *puVar19;
      *(int *)(iVar7 + 0x10) = param_1;
      *(undefined4 **)(iVar7 + 0x14) = puVar19;
      uVar5 = System.Delegate::Combine(0,uVar5,iVar7,0);
      uVar5 = func_0x00031b08(uVar5,*(undefined4 *)puVar18);
      *(undefined4 *)(iVar6 + 0x2c) = uVar5;
      return;
    }
  }
  iVar6 = func_0x00e899f0();
  ppppuStack_20 = (undefined4 ****)0x39b9b;
  iStack_38 = param_1;
  puStack_34 = unaff_r11;
  pcStack_30 = pcVar10;
  uStack_2c = 0;
  puStack_28 = unaff_r6;
  pppppuStack_24 = (undefined4 *****)((int)register0x00000054 + -8);
  if (cRam0141bf38 == '\0') {
    uVar5 = func_0x00e8e7f8(0x46);
    *(undefined4 *)PTR_DAT_0127c7ec = uVar5;
    uVar5 = func_0x00e8e7f8(0x5c);
    *(undefined4 *)PTR_DAT_0127c7e8 = uVar5;
    uVar5 = func_0x00e8e864(0x88);
    *(undefined4 *)PTR_DAT_0127c83c = uVar5;
    uVar5 = func_0x00e8e864(0x87);
    *(undefined4 *)PTR_DAT_0127c838 = uVar5;
    cRam0141bf38 = '\x01';
  }
  iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x18),0,0);
  puVar18 = PTR_DAT_0127c7ec;
  if (iVar7 == 1) {
    iVar7 = *(int *)(iVar6 + 0x18);
    if (iVar7 != 0) {
      uVar5 = *(undefined4 *)(iVar7 + 0x2c);
      unaff_r11 = *(undefined4 **)PTR_DAT_0127c83c;
      iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7ec);
      *(undefined4 *)(iVar8 + 8) = *unaff_r11;
      *(int *)(iVar8 + 0x10) = iVar6;
      *(undefined4 **)(iVar8 + 0x14) = unaff_r11;
      uVar5 = System.Delegate::Remove(0,uVar5,iVar8,0);
      uVar5 = func_0x00031b08(uVar5,*(undefined4 *)puVar18);
      *(undefined4 *)(iVar7 + 0x2c) = uVar5;
      goto LAB_00039c68;
    }
  }
  else {
LAB_00039c68:
    iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x14),0,0);
    puVar18 = PTR_DAT_0127c7e8;
    if (iVar7 != 1) {
      return;
    }
    iVar7 = *(int *)(iVar6 + 0x14);
    if (iVar7 != 0) {
      uVar5 = *(undefined4 *)(iVar7 + 0x74);
      puVar19 = *(undefined4 **)PTR_DAT_0127c838;
      iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7e8);
      *(undefined4 *)(iVar8 + 8) = *puVar19;
      *(int *)(iVar8 + 0x10) = iVar6;
      *(undefined4 **)(iVar8 + 0x14) = puVar19;
      uVar5 = System.Delegate::Remove(0,uVar5,iVar8,0);
      uVar5 = func_0x00031b08(uVar5,*(undefined4 *)puVar18);
      *(undefined4 *)(iVar7 + 0x74) = uVar5;
      return;
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_3c = 0x39cd1;
  iStack_58 = iVar6;
  ppppppuStack_40 = &pppppuStack_24;
  if (cRam0141bf3c == '\0') {
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e864(0x80000066);
    cRam0141bf3c = '\x01';
    *(undefined4 *)PTR_DAT_0127c6a8 = uVar5;
  }
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x14),0,0);
  if (iVar6 != 1) goto LAB_00039d8a;
  uVar5 = get_key(iVar7);
  iVar6 = UnityEngine.PlayerPrefs::GetString(0,uVar5,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = System.String::IsNullOrEmpty(0,iVar6,0);
  if (iVar8 != 0) {
    return;
  }
  iVar8 = *(int *)(iVar7 + 0x14);
  if (iVar8 != 0) {
    if (cRam0141bf04 == '\0') {
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8e7f8(0x36);
      cRam0141bf04 = '\x01';
      *(undefined4 *)PTR_DAT_0127c830 = uVar5;
    }
    puVar18 = PTR_DAT_0127c380;
    uVar5 = *(undefined4 *)(iVar8 + 0x78);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = System.String::op_Inequality(0,uVar5,iVar6,0);
    if (iVar7 == 1) {
      *(int *)(iVar8 + 0x78) = iVar6;
      iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar8 + 0x18),0,0);
      if (iVar7 == 1) {
        iVar7 = *(int *)(iVar8 + 0x18);
        if (*(char *)(iVar8 + 0x69) != '\0') {
          iVar6 = Localization::Localize(*(char *)(iVar8 + 0x69),iVar6);
        }
        puVar15 = (undefined *)0x0;
        if (iVar7 == 0) goto LAB_0002d5b2;
        UILabel::set_text(iVar7,iVar6,0);
      }
      puVar15 = PTR_DAT_0127c830;
      **(int **)(*(int *)PTR_DAT_0127c830 + 0x50) = iVar8;
      if (*(int *)(iVar8 + 0x74) != 0) {
        UIPopupList.OnSelectionChange::Invoke
                  (*(int *)(iVar8 + 0x74),*(undefined4 *)(iVar8 + 0x78),0);
      }
      unaff_r10 = 0;
      iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar8 + 0x6c),0,0);
      if (iVar6 == 1) {
        iVar6 = *(int *)(iVar8 + 0x70);
        if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = System.String::IsNullOrEmpty(0,iVar6,0);
        if ((iVar7 == 0) && (iVar7 = UnityEngine.Application::get_isPlaying(0,0), iVar7 == 1)) {
          if (*(int *)(iVar8 + 0x6c) == 0) {
LAB_0002d5b2:
            func_0x00e899f0();
            iStack_5c = 0x2d5b7;
            pppppppuVar16 = &pppppppuStack_60;
            piVar20 = &iStack_64;
            iStack_64 = iVar8;
            pppppppuStack_60 = &ppppppuStack_40;
            uVar5 = Localization::get_instance();
            iVar7 = UnityEngine.Object::op_Inequality(0,uVar5,0,0);
            if (iVar7 != 1) {
              return;
            }
            iVar7 = Localization::get_instance();
            uVar22 = CONCAT44(extraout_r1,iVar7);
            if (iVar7 == 0) {
              iVar8 = 0x2d5eb;
              uVar22 = func_0x00e899f0();
              iVar7 = extraout_r1;
            }
            else {
              piVar20 = &iStack_58;
              iVar7 = iStack_64;
              pppppppuVar16 = pppppppuStack_60;
              iVar8 = iStack_5c;
            }
            do {
              uVar5 = (undefined4)((ulonglong)uVar22 >> 0x20);
              iVar12 = (int)uVar22;
              piVar20[-1] = iVar8;
              piVar20[-2] = (int)pppppppuVar16;
              piVar20[-3] = (int)puVar15;
              piVar20[-4] = iVar6;
              piVar20[-5] = iVar7;
              piVar20[-6] = (int)unaff_r11;
              piVar20[-7] = unaff_r10;
              piVar20[-8] = (int)puVar18;
              pcVar10 = &cRam0141bfdc;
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
              puVar18 = PTR_DAT_0127c380;
              uVar11 = *(uint *)(iVar12 + 0x1c);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = System.String::op_Inequality(0,uVar11,uVar5,0);
              if (iVar6 != 1) {
                return;
              }
              *(undefined4 *)(iVar12 + 0x10) = uVar5;
              iVar6 = *(int *)puVar18;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = System.String::IsNullOrEmpty(0,uVar5,0);
              if (iVar6 != 0) {
LAB_0002d7f4:
                if (*(int *)(iVar12 + 0x18) != 0) {
                  func_0x00e97d5c(piVar20 + -10,0x1f);
                  (**(code **)piVar20[-9])(piVar20[-10]);
                  UnityEngine.PlayerPrefs::DeleteKey(0,*(undefined4 *)PTR_DAT_0127c91c,0);
                  return;
                }
LAB_0002d828:
                func_0x00e899f0();
LAB_0002d82c:
                iVar6 = func_0x00e899f0();
                piVar20[-0xc] = 0x2d831;
                piVar20[-0xd] = (int)(piVar20 + -2);
                piVar20[-0xe] = uVar11;
                piVar20[-0xf] = (int)pcVar10;
                UnityEngine.Color::get_grey(piVar20 + -0x13,0,0);
                uVar22 = *(undefined8 *)(piVar20 + -0x11);
                *(undefined8 *)(iVar6 + 0x4c) = *(undefined8 *)(piVar20 + -0x13);
                *(undefined8 *)(iVar6 + 0x54) = uVar22;
                UIButtonColor::_ctor(iVar6);
                return;
              }
              uVar11 = *(uint *)(iVar12 + 0x14);
              piVar20[-0xb] = uVar5;
              if ((uVar11 != 0) && (pcVar10 = *(char **)(uVar11 + 0xc), 0 < (int)pcVar10)) {
                uVar17 = 0;
                while( true ) {
                  if (uVar11 == 0) goto LAB_0002d828;
                  if (*(uint *)(uVar11 + 0xc) <= uVar17) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  piVar13 = *(int **)(uVar11 + uVar17 * 4 + 0x10);
                  iVar6 = UnityEngine.Object::op_Inequality(0,piVar13,0,0);
                  if (iVar6 == 1) {
                    if (piVar13 == (int *)0x0) goto LAB_0002d82c;
                    uVar11 = UnityEngine.Object::get_name(piVar13,0);
                    iVar6 = *(int *)puVar18;
                    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar6 = System.String::op_Equality(0,uVar11,piVar20[-0xb],0);
                    if (iVar6 == 1) goto LAB_0002d7e2;
                  }
                  uVar17 = uVar17 + 1;
                  if ((int)pcVar10 <= (int)uVar17) break;
                  uVar11 = *(uint *)(iVar12 + 0x14);
                }
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c7f0,0);
              piVar3 = (int *)UnityEngine.Resources::Load(0,piVar20[-0xb],uVar5,0);
              piVar13 = (int *)0x0;
              if (piVar3 != (int *)0x0) {
                uVar11 = (uint)*(byte *)(*piVar3 + 0xa8);
                uVar17 = (uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
                piVar13 = (int *)0x0;
                if ((uVar17 <= uVar11) &&
                   (*(int *)(*(int *)(*piVar3 + 0x58) + uVar17 * 4 + -4) == *(int *)PTR_DAT_0127c7f4
                   )) {
                  piVar13 = piVar3;
                }
              }
              iVar6 = UnityEngine.Object::op_Inequality(0,piVar13,0,0);
              if (iVar6 != 1) goto LAB_0002d7f4;
LAB_0002d7e2:
              puVar18 = (undefined *)piVar20[-8];
              unaff_r10 = piVar20[-7];
              unaff_r11 = (undefined4 *)piVar20[-6];
              piVar20[-1] = piVar20[-1];
              piVar20[-2] = piVar20[-2];
              piVar20[-3] = piVar20[-3];
              piVar20[-4] = piVar20[-4];
              piVar20[-5] = piVar20[-5];
              pcVar10 = &cRam0141bfec;
              if (cRam0141bfec == '\0') {
                uVar5 = func_0x00e8e7f8(0x71);
                *(undefined4 *)PTR_DAT_0127c630 = uVar5;
                uVar5 = func_0x00e8e7f8(0x4a);
                *(undefined4 *)PTR_DAT_0127c834 = uVar5;
                uVar5 = func_0x00e8f1d0(0x87);
                *(undefined4 *)PTR_DAT_0127c91c = uVar5;
                uVar5 = func_0x00e8f1d0(0x88);
                *(undefined4 *)PTR_DAT_0127c920 = uVar5;
                cRam0141bfec = '\x01';
              }
              if (piVar13 != (int *)0x0) {
                uVar5 = UnityEngine.Object::get_name(piVar13,0);
                *(undefined4 *)(iVar12 + 0x1c) = uVar5;
                UnityEngine.PlayerPrefs::SetString(0,*(undefined4 *)PTR_DAT_0127c91c,uVar5,0);
                iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c630);
                ByteReader::_ctor(iVar6,piVar13);
                pcVar10 = (char *)0x0;
                if (iVar6 != 0) {
                  uVar5 = ByteReader::ReadDictionary(iVar6);
                  *(undefined4 *)(iVar12 + 0x18) = uVar5;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c834 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c834 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar6 = *(int *)PTR_DAT_0127c920;
                  piVar20[-1] = piVar20[-1];
                  piVar20[-2] = piVar20[-2];
                  piVar20[-3] = piVar20[-3];
                  piVar20[-4] = piVar20[-4];
                  piVar20[-5] = piVar20[-5];
                  piVar20[-6] = (int)unaff_r11;
                  piVar20[-7] = unaff_r10;
                  piVar20[-8] = (int)puVar18;
                  piVar20[-0xb] = iVar6;
                  pcVar10 = &cRam0141c32c;
                  if (cRam0141c32c == '\0') {
                    uVar5 = func_0x00e8e7f8(0x4a,iVar6,iVar12,0);
                    *(undefined4 *)PTR_DAT_0127c834 = uVar5;
                    uVar5 = func_0x00e8f1d0(0xb1);
                    *(undefined4 *)PTR_DAT_0127cd84 = uVar5;
                    cRam0141c32c = '\x01';
                  }
                  puVar18 = PTR_DAT_0127c834;
                  if (iVar12 == 0) {
                    iVar6 = *(int *)PTR_DAT_0127cd84;
                    piVar20[-1] = piVar20[-1];
                    piVar20[-2] = piVar20[-2];
                    piVar20[-3] = piVar20[-4];
                    piVar20[-4] = piVar20[-5];
                    if (cRam0142463c == '\0') {
                      uVar5 = func_0x00e8f1d0(0x7c5,iVar6,0);
                      *(undefined4 *)PTR_DAT_01283fd8 = uVar5;
                      cRam0142463c = '\x01';
                    }
                    if (iVar6 == 0) {
                      uVar5 = *(undefined4 *)PTR_DAT_01283fd8;
                    }
                    else {
                      func_0x00e97d5c(piVar20 + -6,3,iVar6);
                      uVar5 = (**(code **)piVar20[-5])(piVar20[-6]);
                    }
                    if (pcRam014249d8 == (code *)0x0) {
                      pcRam014249d8 =
                           (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                    }
                    (*pcRam014249d8)(2,uVar5,0);
                    return;
                  }
                  iVar6 = *(int *)PTR_DAT_0127c834;
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar6 = *(int *)puVar18;
                  }
                  if (**(int **)(iVar6 + 0x50) == 0) goto LAB_00058b42;
                  func_0x00e97d5c(piVar20 + -10,0x14);
                  iVar6 = (**(code **)piVar20[-9])(piVar20[-10]);
                  if (iVar6 < 1) {
                    return;
                  }
                  pcVar10 = (char *)0x0;
                  goto LAB_00058abe;
                }
              }
              iVar6 = func_0x00e899f0();
              piVar20[-6] = 0x3f093;
              piVar20[-7] = (int)(piVar20 + -2);
              piVar20[-8] = (int)pcVar10;
              piVar3 = piVar20 + -9;
              *piVar3 = (int)piVar13;
              piVar13 = piVar20 + -10;
              *piVar13 = iVar12;
              if (cRam0141bfe0 == '\0') {
                uVar5 = func_0x00e8e7f8(0x6f);
                *(undefined4 *)PTR_DAT_0127c7a0 = uVar5;
                uVar5 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar5;
                uVar5 = func_0x00e8f1d0(0x87);
                cRam0141bfe0 = '\x01';
                *(undefined4 *)PTR_DAT_0127c91c = uVar5;
              }
              puVar15 = PTR_DAT_0127c7a0;
              iVar7 = UnityEngine.Object::op_Equality
                                (0,**(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),0,0);
              if (iVar7 != 1) {
                uVar5 = UnityEngine.Component::get_gameObject(iVar6,0);
                piVar20[-6] = piVar20[-6];
                piVar20[-7] = piVar20[-7];
                piVar20[-8] = *piVar3;
                piVar20[-9] = *piVar13;
                if (pcRam01424a64 == (code *)0x0) {
                  pcRam01424a64 =
                       (code *)func_0x00e8c184(
                                              "UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                              );
                }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam01424a64)(uVar5,0);
                return;
              }
              **(int **)(*(int *)puVar15 + 0x50) = iVar6;
              uVar5 = UnityEngine.Component::get_gameObject(iVar6,0);
              UnityEngine.Object::DontDestroyOnLoad(0,uVar5,0);
              uVar5 = UnityEngine.PlayerPrefs::GetString
                                (0,*(undefined4 *)PTR_DAT_0127c91c,*(undefined4 *)(iVar6 + 0x10),0);
              Localization::set_currentLanguage(iVar6,uVar5);
              iVar7 = *(int *)(iVar6 + 0x1c);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = System.String::IsNullOrEmpty(0,iVar7,0);
              if ((iVar8 != 1) || (iVar8 = *(int *)(iVar6 + 0x14), iVar8 == 0)) {
                return;
              }
              if (*(int *)(iVar8 + 0xc) < 1) {
                return;
              }
              if (*(int *)(iVar8 + 0x10) == 0) {
                uVar5 = func_0x00e899f0();
                piVar20[-0xb] = 0x3f1b1;
                piVar20[-0xc] = (int)(piVar20 + -7);
                piVar20[-0xd] = iVar7;
                piVar20[-0xe] = iVar6;
                if (cRam0141bfe4 == '\x01') {
                  iVar6 = *(int *)PTR_DAT_0127c7a0;
                }
                else {
                  iVar6 = func_0x00e8e7f8(0x6f);
                  *(int *)PTR_DAT_0127c7a0 = iVar6;
                  cRam0141bfe4 = '\x01';
                }
                iVar6 = UnityEngine.Object::op_Equality(0,**(undefined4 **)(iVar6 + 0x50),0,0);
                if (iVar6 == 1) {
                  **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50) = uVar5;
                  return;
                }
                return;
              }
              uVar5 = UnityEngine.Object::get_name(*(int *)(iVar8 + 0x10),0);
              uVar22 = CONCAT44(uVar5,iVar6);
              iVar7 = *piVar13;
              iVar6 = *piVar3;
              puVar15 = (undefined *)piVar20[-8];
              pppppppuVar16 = (undefined4 *******)piVar20[-7];
              iVar8 = piVar20[-6];
              piVar20 = piVar20 + -5;
            } while( true );
          }
          iStack_58 = 0;
          UnityEngine.GameObject::SendMessage
                    (*(int *)(iVar8 + 0x6c),*(undefined4 *)(iVar8 + 0x70),
                     *(undefined4 *)(iVar8 + 0x78),1);
        }
      }
      **(undefined4 **)(*(int *)puVar15 + 0x50) = 0;
      iVar6 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar8 + 0x18),0,0);
      if (iVar6 == 1) {
        *(undefined4 *)(iVar8 + 0x78) = 0;
      }
    }
    return;
  }
  do {
    while( true ) {
      func_0x00e899f0();
LAB_00039d8a:
      iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x18),0,0);
      if (iVar6 == 1) break;
      uVar5 = get_key(iVar7);
      iStack_5c = UnityEngine.PlayerPrefs::GetString(0,uVar5,0);
      iVar7 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                        (iVar7,1,*(undefined4 *)PTR_DAT_0127c6a8);
      puVar18 = PTR_DAT_0127c380;
      if (iVar7 != 0) {
        iVar6 = *(int *)(iVar7 + 0xc);
        if (iVar6 < 1) {
          return;
        }
        pppppppuStack_60 = (undefined4 *******)(iVar7 + 0x10);
        uVar11 = 0;
        while( true ) {
          if (*(uint *)(iVar7 + 0xc) <= uVar11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pppppuVar14 = pppppppuStack_60[uVar11];
          if (pppppuVar14 == (undefined4 *****)0x0) break;
          uVar5 = UnityEngine.Object::get_name(pppppuVar14,0);
          if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.String::op_Equality(0,uVar5,iStack_5c,0);
          UICheckbox::set_isChecked(pppppuVar14,uVar5);
          uVar11 = uVar11 + 1;
          if (iVar6 <= (int)uVar11) {
            return;
          }
        }
      }
    }
    iVar12 = *(int *)(iVar7 + 0x18);
    uVar5 = get_key(iVar7);
    iVar8 = UnityEngine.PlayerPrefs::GetInt(0,uVar5,1,0);
    iVar6 = iStack_58;
  } while (iVar12 == 0);
  bVar21 = iVar8 != 0;
  ppppppuVar4 = (undefined4 ******)(uint)bVar21;
  iVar7 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar12 + 0x1c),0,0);
  if (iVar7 == 0) {
    cVar1 = '\0';
    if (ppppppuVar4 == (undefined4 ******)0x0) {
      cVar1 = *(char *)(iVar12 + 0x20);
    }
    if ((ppppppuVar4 == (undefined4 ******)0x0 && cVar1 == '\0') &&
       (*(char *)(iVar12 + 0x32) != '\0')) {
      return;
    }
  }
  iStack_58 = iVar6;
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
  if (*(char *)(iVar12 + 0x32) == '\0') {
    *(bool *)(iVar12 + 0x31) = bVar21;
    *(bool *)(iVar12 + 0x19) = bVar21;
    iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar12 + 0x10),0,0);
    if (iVar6 != 1) {
      return;
    }
    iVar6 = *(int *)(iVar12 + 0x10);
    if (iVar6 != 0) {
      UIWidget::set_color(iVar6,*(undefined4 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 0x1c),
                          *(undefined4 *)(iVar6 + 0x20));
      return;
    }
    goto LAB_00031868;
  }
  if ((undefined4 ******)(uint)*(byte *)(iVar12 + 0x31) == ppppppuVar4) {
    return;
  }
  pppppppuStack_60 = (undefined4 *******)ppppppuVar4;
  ppppppuVar4 = (undefined4 ******)
                UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar12 + 0x1c),0,0);
  pppppppuVar16 = (undefined4 *******)ppppppuVar4;
  if (ppppppuVar4 == (undefined4 ******)0x1) {
    pppppppuVar16 = pppppppuStack_60;
  }
  if (ppppppuVar4 == (undefined4 ******)0x1 && pppppppuVar16 == (undefined4 *******)0x1) {
    if ((*(int *)(iVar12 + 0x1c) == 0) ||
       (iVar6 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                          (*(int *)(iVar12 + 0x1c),1,*(undefined4 *)PTR_DAT_0127c6a8), iVar6 == 0))
    goto LAB_00031868;
    iVar7 = *(int *)(iVar6 + 0xc);
    if (0 < iVar7) {
      uVar11 = 0;
      do {
        if (*(uint *)(iVar6 + 0xc) <= uVar11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar9 = *(int *)(iVar6 + 0x10 + uVar11 * 4);
        iVar8 = UnityEngine.Object::op_Inequality(0,iVar9,iVar12,0);
        if (iVar8 == 1) {
          if (iVar9 == 0) goto LAB_00031868;
          iVar8 = UnityEngine.Object::op_Equality
                            (0,*(undefined4 *)(iVar9 + 0x1c),*(undefined4 *)(iVar12 + 0x1c),0);
          if (iVar8 == 1) {
            UICheckbox::Set(iVar9,0);
          }
        }
        uVar11 = uVar11 + 1;
      } while ((int)uVar11 < iVar7);
    }
  }
  pppppppuVar16 = pppppppuStack_60;
  *(char *)(iVar12 + 0x31) = (char)pppppppuStack_60;
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar12 + 0x10),0,0);
  if (iVar6 == 1) {
    iVar6 = *(int *)(iVar12 + 0x10);
    if (*(char *)(iVar12 + 0x18) == '\0') {
      if (iVar6 != 0) {
        uVar2 = UnityEngine.Component::get_gameObject(iVar6,0);
        uVar5 = 0x3f800000;
        if (*(char *)(iVar12 + 0x31) == '\0') {
          uVar5 = 0;
        }
        TweenAlpha::Begin(uVar2,uVar2,0x3e19999a,uVar5);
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
    puVar18 = PTR_DAT_0127c808;
    **(int **)(*(int *)PTR_DAT_0127c808 + 0x50) = iVar12;
    if (*(int *)(iVar12 + 0x2c) != 0) {
      UICheckbox.OnStateChange::Invoke(*(int *)(iVar12 + 0x2c),*(undefined1 *)(iVar12 + 0x31),0);
    }
    iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar12 + 0x24),0,0);
    if (iVar6 != 1) {
LAB_0003182c:
      **(undefined4 **)(*(int *)puVar18 + 0x50) = 0;
      iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar12 + 0x14),0,0);
      if (iVar6 == 1) {
        uVar5 = 0xffffffff;
        if (pppppppuVar16 != (undefined4 *******)0x0) {
          uVar5 = 1;
        }
        ActiveAnimation::Play(0,*(undefined4 *)(iVar12 + 0x14),0,uVar5);
      }
      return;
    }
    uVar5 = *(undefined4 *)(iVar12 + 0x28);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = System.String::IsNullOrEmpty(0,uVar5,0);
    if (iVar6 != 0) goto LAB_0003182c;
    iVar6 = *(int *)(iVar12 + 0x24);
    uVar2 = *(undefined4 *)(iVar12 + 0x28);
    iStack_5c = CONCAT31(iStack_5c._1_3_,*(undefined1 *)(iVar12 + 0x31));
    uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&iStack_5c);
    if (iVar6 != 0) {
      UnityEngine.GameObject::SendMessage(iVar6,uVar2,uVar5,1);
      goto LAB_0003182c;
    }
  }
LAB_00031868:
  iVar6 = func_0x00e899f0();
  uVar5 = UnityEngine.Component::get_transform(iVar6,0);
  *(undefined4 *)(iVar6 + 0x34) = uVar5;
  iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x10),0,0);
  if (iVar7 == 1) {
    iVar7 = *(int *)(iVar6 + 0x10);
    if (iVar7 == 0) goto LAB_000318d2;
    UIWidget::set_color(iVar7,*(undefined4 *)(iVar7 + 0x18),*(undefined4 *)(iVar7 + 0x1c),
                        *(undefined4 *)(iVar7 + 0x20));
  }
  if (*(char *)(iVar6 + 0x30) != '\0') {
    *(undefined1 *)(iVar6 + 0x30) = 0;
    iVar7 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar6 + 0x1c),0,0);
    if (iVar7 == 1) {
      if (*(int *)(iVar6 + 0x34) == 0) {
LAB_000318d2:
        iVar6 = func_0x00e899f0();
        UIWidget::set_color(iVar6,*(undefined4 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 0x1c),
                            *(undefined4 *)(iVar6 + 0x20));
        return;
      }
      uVar5 = UnityEngine.Transform::get_parent(*(int *)(iVar6 + 0x34),0);
      *(undefined4 *)(iVar6 + 0x1c) = uVar5;
    }
  }
  return;
LAB_00058abe:
  iVar7 = *(int *)puVar18;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar18;
  }
  if (**(int **)(iVar7 + 0x50) == 0) goto LAB_00058b42;
  func_0x00e97d5c(piVar20 + -10,0x1f);
  iVar7 = (**(code **)piVar20[-9])(piVar20[-10],pcVar10);
  iVar8 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
  if (iVar8 == 1) {
    if (iVar7 == 0) {
LAB_00058b42:
      iVar6 = func_0x00e899f0();
      piVar20[-0xd] = 0x58b47;
      piVar20[-0xe] = (int)(piVar20 + -2);
      piVar20[-0xf] = (int)pcVar10;
      *(undefined1 *)(iVar6 + 0x78) = 1;
      *(undefined4 *)(iVar6 + 0x80) = 4;
      *(undefined4 *)(iVar6 + 0x84) = 0x3f800000;
      UnityEngine.Vector3::get_one(piVar20 + -0x12,0,0);
      uVar22 = *(undefined8 *)(piVar20 + -0x12);
      *(int *)(iVar6 + 0xd8) = piVar20[-0x10];
      *(undefined8 *)(iVar6 + 0xd0) = uVar22;
      UIWidget::_ctor(iVar6,0);
      return;
    }
    piVar20[-0xc] = 0;
    UnityEngine.Component::BroadcastMessage(iVar7,piVar20[-0xb],iVar12,1);
  }
  pcVar10 = pcVar10 + 1;
  if (iVar6 <= (int)pcVar10) {
    return;
  }
  goto LAB_00058abe;
}



// void UISavedOption__OnDestroy (UISavedOption_o* __this, const MethodInfo* method);
// RVA 0x35b9c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UISavedOption::OnDestroy(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 ******ppppppuVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int extraout_r1;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  undefined4 *****pppppuVar14;
  undefined *puVar15;
  undefined4 *******pppppppuVar16;
  uint uVar17;
  undefined *puVar18;
  int unaff_r10;
  undefined4 *unaff_r11;
  undefined4 *puVar19;
  int *piVar20;
  bool bVar21;
  undefined8 uVar22;
  int iStack_48;
  undefined4 *******pppppppuStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 ******ppppppuStack_24;
  undefined4 *****pppppuStack_20;
  
  if (cRam0141bf38 == '\0') {
    uVar5 = func_0x00e8e7f8(0x46);
    *(undefined4 *)PTR_DAT_0127c7ec = uVar5;
    uVar5 = func_0x00e8e7f8(0x5c);
    *(undefined4 *)PTR_DAT_0127c7e8 = uVar5;
    uVar5 = func_0x00e8e864(0x88);
    *(undefined4 *)PTR_DAT_0127c83c = uVar5;
    uVar5 = func_0x00e8e864(0x87);
    *(undefined4 *)PTR_DAT_0127c838 = uVar5;
    cRam0141bf38 = '\x01';
  }
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x18),0,0);
  puVar18 = PTR_DAT_0127c7ec;
  if (iVar6 == 1) {
    iVar6 = *(int *)(param_1 + 0x18);
    if (iVar6 != 0) {
      uVar5 = *(undefined4 *)(iVar6 + 0x2c);
      unaff_r11 = *(undefined4 **)PTR_DAT_0127c83c;
      iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7ec);
      *(undefined4 *)(iVar7 + 8) = *unaff_r11;
      *(int *)(iVar7 + 0x10) = param_1;
      *(undefined4 **)(iVar7 + 0x14) = unaff_r11;
      uVar5 = System.Delegate::Remove(0,uVar5,iVar7,0);
      uVar5 = func_0x00031b08(uVar5,*(undefined4 *)puVar18);
      *(undefined4 *)(iVar6 + 0x2c) = uVar5;
      goto LAB_00039c68;
    }
  }
  else {
LAB_00039c68:
    iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x14),0,0);
    puVar18 = PTR_DAT_0127c7e8;
    if (iVar6 != 1) {
      return;
    }
    iVar6 = *(int *)(param_1 + 0x14);
    if (iVar6 != 0) {
      uVar5 = *(undefined4 *)(iVar6 + 0x74);
      puVar19 = *(undefined4 **)PTR_DAT_0127c838;
      iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7e8);
      *(undefined4 *)(iVar7 + 8) = *puVar19;
      *(int *)(iVar7 + 0x10) = param_1;
      *(undefined4 **)(iVar7 + 0x14) = puVar19;
      uVar5 = System.Delegate::Remove(0,uVar5,iVar7,0);
      uVar5 = func_0x00031b08(uVar5,*(undefined4 *)puVar18);
      *(undefined4 *)(iVar6 + 0x74) = uVar5;
      return;
    }
  }
  iVar6 = func_0x00e899f0();
  pppppuStack_20 = (undefined4 *****)0x39cd1;
  iStack_3c = param_1;
  ppppppuStack_24 = (undefined4 ******)((int)register0x00000054 + -8);
  if (cRam0141bf3c == '\0') {
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e864(0x80000066);
    cRam0141bf3c = '\x01';
    *(undefined4 *)PTR_DAT_0127c6a8 = uVar5;
  }
  iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x14),0,0);
  if (iVar7 != 1) goto LAB_00039d8a;
  uVar5 = get_key(iVar6);
  iVar7 = UnityEngine.PlayerPrefs::GetString(0,uVar5,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = System.String::IsNullOrEmpty(0,iVar7,0);
  if (iVar8 != 0) {
    return;
  }
  iVar8 = *(int *)(iVar6 + 0x14);
  if (iVar8 != 0) {
    if (cRam0141bf04 == '\0') {
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8e7f8(0x36);
      cRam0141bf04 = '\x01';
      *(undefined4 *)PTR_DAT_0127c830 = uVar5;
    }
    puVar18 = PTR_DAT_0127c380;
    uVar5 = *(undefined4 *)(iVar8 + 0x78);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = System.String::op_Inequality(0,uVar5,iVar7,0);
    if (iVar6 == 1) {
      *(int *)(iVar8 + 0x78) = iVar7;
      iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar8 + 0x18),0,0);
      if (iVar6 == 1) {
        iVar6 = *(int *)(iVar8 + 0x18);
        if (*(char *)(iVar8 + 0x69) != '\0') {
          iVar7 = Localization::Localize(*(char *)(iVar8 + 0x69),iVar7);
        }
        puVar15 = (undefined *)0x0;
        if (iVar6 == 0) goto LAB_0002d5b2;
        UILabel::set_text(iVar6,iVar7,0);
      }
      puVar15 = PTR_DAT_0127c830;
      **(int **)(*(int *)PTR_DAT_0127c830 + 0x50) = iVar8;
      if (*(int *)(iVar8 + 0x74) != 0) {
        UIPopupList.OnSelectionChange::Invoke
                  (*(int *)(iVar8 + 0x74),*(undefined4 *)(iVar8 + 0x78),0);
      }
      unaff_r10 = 0;
      iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar8 + 0x6c),0,0);
      if (iVar6 == 1) {
        iVar7 = *(int *)(iVar8 + 0x70);
        if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar6 = System.String::IsNullOrEmpty(0,iVar7,0);
        if ((iVar6 == 0) && (iVar6 = UnityEngine.Application::get_isPlaying(0,0), iVar6 == 1)) {
          if (*(int *)(iVar8 + 0x6c) == 0) {
LAB_0002d5b2:
            func_0x00e899f0();
            iStack_40 = 0x2d5b7;
            pppppppuVar16 = &pppppppuStack_44;
            piVar20 = &iStack_48;
            iStack_48 = iVar8;
            pppppppuStack_44 = &ppppppuStack_24;
            uVar5 = Localization::get_instance();
            iVar6 = UnityEngine.Object::op_Inequality(0,uVar5,0,0);
            if (iVar6 != 1) {
              return;
            }
            iVar6 = Localization::get_instance();
            uVar22 = CONCAT44(extraout_r1,iVar6);
            if (iVar6 == 0) {
              iVar8 = 0x2d5eb;
              uVar22 = func_0x00e899f0();
              iVar6 = extraout_r1;
            }
            else {
              piVar20 = &iStack_3c;
              iVar6 = iStack_48;
              pppppppuVar16 = pppppppuStack_44;
              iVar8 = iStack_40;
            }
            do {
              uVar5 = (undefined4)((ulonglong)uVar22 >> 0x20);
              iVar12 = (int)uVar22;
              piVar20[-1] = iVar8;
              piVar20[-2] = (int)pppppppuVar16;
              piVar20[-3] = (int)puVar15;
              piVar20[-4] = iVar7;
              piVar20[-5] = iVar6;
              piVar20[-6] = (int)unaff_r11;
              piVar20[-7] = unaff_r10;
              piVar20[-8] = (int)puVar18;
              pcVar9 = &cRam0141bfdc;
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
              puVar18 = PTR_DAT_0127c380;
              uVar11 = *(uint *)(iVar12 + 0x1c);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = System.String::op_Inequality(0,uVar11,uVar5,0);
              if (iVar6 != 1) {
                return;
              }
              *(undefined4 *)(iVar12 + 0x10) = uVar5;
              iVar6 = *(int *)puVar18;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = System.String::IsNullOrEmpty(0,uVar5,0);
              if (iVar6 != 0) {
LAB_0002d7f4:
                if (*(int *)(iVar12 + 0x18) != 0) {
                  func_0x00e97d5c(piVar20 + -10,0x1f);
                  (**(code **)piVar20[-9])(piVar20[-10]);
                  UnityEngine.PlayerPrefs::DeleteKey(0,*(undefined4 *)PTR_DAT_0127c91c,0);
                  return;
                }
LAB_0002d828:
                func_0x00e899f0();
LAB_0002d82c:
                iVar6 = func_0x00e899f0();
                piVar20[-0xc] = 0x2d831;
                piVar20[-0xd] = (int)(piVar20 + -2);
                piVar20[-0xe] = uVar11;
                piVar20[-0xf] = (int)pcVar9;
                UnityEngine.Color::get_grey(piVar20 + -0x13,0,0);
                uVar22 = *(undefined8 *)(piVar20 + -0x11);
                *(undefined8 *)(iVar6 + 0x4c) = *(undefined8 *)(piVar20 + -0x13);
                *(undefined8 *)(iVar6 + 0x54) = uVar22;
                UIButtonColor::_ctor(iVar6);
                return;
              }
              uVar11 = *(uint *)(iVar12 + 0x14);
              piVar20[-0xb] = uVar5;
              if ((uVar11 != 0) && (pcVar9 = *(char **)(uVar11 + 0xc), 0 < (int)pcVar9)) {
                uVar17 = 0;
                while( true ) {
                  if (uVar11 == 0) goto LAB_0002d828;
                  if (*(uint *)(uVar11 + 0xc) <= uVar17) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  piVar13 = *(int **)(uVar11 + uVar17 * 4 + 0x10);
                  iVar6 = UnityEngine.Object::op_Inequality(0,piVar13,0,0);
                  if (iVar6 == 1) {
                    if (piVar13 == (int *)0x0) goto LAB_0002d82c;
                    uVar11 = UnityEngine.Object::get_name(piVar13,0);
                    iVar6 = *(int *)puVar18;
                    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar6 = System.String::op_Equality(0,uVar11,piVar20[-0xb],0);
                    if (iVar6 == 1) goto LAB_0002d7e2;
                  }
                  uVar17 = uVar17 + 1;
                  if ((int)pcVar9 <= (int)uVar17) break;
                  uVar11 = *(uint *)(iVar12 + 0x14);
                }
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c7f0,0);
              piVar3 = (int *)UnityEngine.Resources::Load(0,piVar20[-0xb],uVar5,0);
              piVar13 = (int *)0x0;
              if (piVar3 != (int *)0x0) {
                uVar11 = (uint)*(byte *)(*piVar3 + 0xa8);
                uVar17 = (uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
                piVar13 = (int *)0x0;
                if ((uVar17 <= uVar11) &&
                   (*(int *)(*(int *)(*piVar3 + 0x58) + uVar17 * 4 + -4) == *(int *)PTR_DAT_0127c7f4
                   )) {
                  piVar13 = piVar3;
                }
              }
              iVar6 = UnityEngine.Object::op_Inequality(0,piVar13,0,0);
              if (iVar6 != 1) goto LAB_0002d7f4;
LAB_0002d7e2:
              puVar18 = (undefined *)piVar20[-8];
              unaff_r10 = piVar20[-7];
              unaff_r11 = (undefined4 *)piVar20[-6];
              piVar20[-1] = piVar20[-1];
              piVar20[-2] = piVar20[-2];
              piVar20[-3] = piVar20[-3];
              piVar20[-4] = piVar20[-4];
              piVar20[-5] = piVar20[-5];
              pcVar9 = &cRam0141bfec;
              if (cRam0141bfec == '\0') {
                uVar5 = func_0x00e8e7f8(0x71);
                *(undefined4 *)PTR_DAT_0127c630 = uVar5;
                uVar5 = func_0x00e8e7f8(0x4a);
                *(undefined4 *)PTR_DAT_0127c834 = uVar5;
                uVar5 = func_0x00e8f1d0(0x87);
                *(undefined4 *)PTR_DAT_0127c91c = uVar5;
                uVar5 = func_0x00e8f1d0(0x88);
                *(undefined4 *)PTR_DAT_0127c920 = uVar5;
                cRam0141bfec = '\x01';
              }
              if (piVar13 != (int *)0x0) {
                uVar5 = UnityEngine.Object::get_name(piVar13,0);
                *(undefined4 *)(iVar12 + 0x1c) = uVar5;
                UnityEngine.PlayerPrefs::SetString(0,*(undefined4 *)PTR_DAT_0127c91c,uVar5,0);
                iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c630);
                ByteReader::_ctor(iVar6,piVar13);
                pcVar9 = (char *)0x0;
                if (iVar6 != 0) {
                  uVar5 = ByteReader::ReadDictionary(iVar6);
                  *(undefined4 *)(iVar12 + 0x18) = uVar5;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c834 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c834 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar6 = *(int *)PTR_DAT_0127c920;
                  piVar20[-1] = piVar20[-1];
                  piVar20[-2] = piVar20[-2];
                  piVar20[-3] = piVar20[-3];
                  piVar20[-4] = piVar20[-4];
                  piVar20[-5] = piVar20[-5];
                  piVar20[-6] = (int)unaff_r11;
                  piVar20[-7] = unaff_r10;
                  piVar20[-8] = (int)puVar18;
                  piVar20[-0xb] = iVar6;
                  pcVar9 = &cRam0141c32c;
                  if (cRam0141c32c == '\0') {
                    uVar5 = func_0x00e8e7f8(0x4a,iVar6,iVar12,0);
                    *(undefined4 *)PTR_DAT_0127c834 = uVar5;
                    uVar5 = func_0x00e8f1d0(0xb1);
                    *(undefined4 *)PTR_DAT_0127cd84 = uVar5;
                    cRam0141c32c = '\x01';
                  }
                  puVar18 = PTR_DAT_0127c834;
                  if (iVar12 == 0) {
                    iVar6 = *(int *)PTR_DAT_0127cd84;
                    piVar20[-1] = piVar20[-1];
                    piVar20[-2] = piVar20[-2];
                    piVar20[-3] = piVar20[-4];
                    piVar20[-4] = piVar20[-5];
                    if (cRam0142463c == '\0') {
                      uVar5 = func_0x00e8f1d0(0x7c5,iVar6,0);
                      *(undefined4 *)PTR_DAT_01283fd8 = uVar5;
                      cRam0142463c = '\x01';
                    }
                    if (iVar6 == 0) {
                      uVar5 = *(undefined4 *)PTR_DAT_01283fd8;
                    }
                    else {
                      func_0x00e97d5c(piVar20 + -6,3,iVar6);
                      uVar5 = (**(code **)piVar20[-5])(piVar20[-6]);
                    }
                    if (pcRam014249d8 == (code *)0x0) {
                      pcRam014249d8 =
                           (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                    }
                    (*pcRam014249d8)(2,uVar5,0);
                    return;
                  }
                  iVar6 = *(int *)PTR_DAT_0127c834;
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar6 = *(int *)puVar18;
                  }
                  if (**(int **)(iVar6 + 0x50) == 0) goto LAB_00058b42;
                  func_0x00e97d5c(piVar20 + -10,0x14);
                  iVar6 = (**(code **)piVar20[-9])(piVar20[-10]);
                  if (iVar6 < 1) {
                    return;
                  }
                  pcVar9 = (char *)0x0;
                  goto LAB_00058abe;
                }
              }
              iVar6 = func_0x00e899f0();
              piVar20[-6] = 0x3f093;
              piVar20[-7] = (int)(piVar20 + -2);
              piVar20[-8] = (int)pcVar9;
              piVar3 = piVar20 + -9;
              *piVar3 = (int)piVar13;
              piVar13 = piVar20 + -10;
              *piVar13 = iVar12;
              if (cRam0141bfe0 == '\0') {
                uVar5 = func_0x00e8e7f8(0x6f);
                *(undefined4 *)PTR_DAT_0127c7a0 = uVar5;
                uVar5 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar5;
                uVar5 = func_0x00e8f1d0(0x87);
                cRam0141bfe0 = '\x01';
                *(undefined4 *)PTR_DAT_0127c91c = uVar5;
              }
              puVar15 = PTR_DAT_0127c7a0;
              iVar7 = UnityEngine.Object::op_Equality
                                (0,**(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),0,0);
              if (iVar7 != 1) {
                uVar5 = UnityEngine.Component::get_gameObject(iVar6,0);
                piVar20[-6] = piVar20[-6];
                piVar20[-7] = piVar20[-7];
                piVar20[-8] = *piVar3;
                piVar20[-9] = *piVar13;
                if (pcRam01424a64 == (code *)0x0) {
                  pcRam01424a64 =
                       (code *)func_0x00e8c184(
                                              "UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                              );
                }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam01424a64)(uVar5,0);
                return;
              }
              **(int **)(*(int *)puVar15 + 0x50) = iVar6;
              uVar5 = UnityEngine.Component::get_gameObject(iVar6,0);
              UnityEngine.Object::DontDestroyOnLoad(0,uVar5,0);
              uVar5 = UnityEngine.PlayerPrefs::GetString
                                (0,*(undefined4 *)PTR_DAT_0127c91c,*(undefined4 *)(iVar6 + 0x10),0);
              Localization::set_currentLanguage(iVar6,uVar5);
              iVar7 = *(int *)(iVar6 + 0x1c);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = System.String::IsNullOrEmpty(0,iVar7,0);
              if ((iVar8 != 1) || (iVar8 = *(int *)(iVar6 + 0x14), iVar8 == 0)) {
                return;
              }
              if (*(int *)(iVar8 + 0xc) < 1) {
                return;
              }
              if (*(int *)(iVar8 + 0x10) == 0) {
                uVar5 = func_0x00e899f0();
                piVar20[-0xb] = 0x3f1b1;
                piVar20[-0xc] = (int)(piVar20 + -7);
                piVar20[-0xd] = iVar7;
                piVar20[-0xe] = iVar6;
                if (cRam0141bfe4 == '\x01') {
                  iVar6 = *(int *)PTR_DAT_0127c7a0;
                }
                else {
                  iVar6 = func_0x00e8e7f8(0x6f);
                  *(int *)PTR_DAT_0127c7a0 = iVar6;
                  cRam0141bfe4 = '\x01';
                }
                iVar6 = UnityEngine.Object::op_Equality(0,**(undefined4 **)(iVar6 + 0x50),0,0);
                if (iVar6 == 1) {
                  **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50) = uVar5;
                  return;
                }
                return;
              }
              uVar5 = UnityEngine.Object::get_name(*(int *)(iVar8 + 0x10),0);
              uVar22 = CONCAT44(uVar5,iVar6);
              iVar6 = *piVar13;
              iVar7 = *piVar3;
              puVar15 = (undefined *)piVar20[-8];
              pppppppuVar16 = (undefined4 *******)piVar20[-7];
              iVar8 = piVar20[-6];
              piVar20 = piVar20 + -5;
            } while( true );
          }
          iStack_3c = 0;
          UnityEngine.GameObject::SendMessage
                    (*(int *)(iVar8 + 0x6c),*(undefined4 *)(iVar8 + 0x70),
                     *(undefined4 *)(iVar8 + 0x78),1);
        }
      }
      **(undefined4 **)(*(int *)puVar15 + 0x50) = 0;
      iVar6 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar8 + 0x18),0,0);
      if (iVar6 == 1) {
        *(undefined4 *)(iVar8 + 0x78) = 0;
      }
    }
    return;
  }
  do {
    while( true ) {
      func_0x00e899f0();
LAB_00039d8a:
      iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x18),0,0);
      if (iVar7 == 1) break;
      uVar5 = get_key(iVar6);
      iStack_40 = UnityEngine.PlayerPrefs::GetString(0,uVar5,0);
      iVar6 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                        (iVar6,1,*(undefined4 *)PTR_DAT_0127c6a8);
      puVar18 = PTR_DAT_0127c380;
      if (iVar6 != 0) {
        iVar7 = *(int *)(iVar6 + 0xc);
        if (iVar7 < 1) {
          return;
        }
        pppppppuStack_44 = (undefined4 *******)(iVar6 + 0x10);
        uVar11 = 0;
        while( true ) {
          if (*(uint *)(iVar6 + 0xc) <= uVar11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pppppuVar14 = pppppppuStack_44[uVar11];
          if (pppppuVar14 == (undefined4 *****)0x0) break;
          uVar5 = UnityEngine.Object::get_name(pppppuVar14,0);
          if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.String::op_Equality(0,uVar5,iStack_40,0);
          UICheckbox::set_isChecked(pppppuVar14,uVar5);
          uVar11 = uVar11 + 1;
          if (iVar7 <= (int)uVar11) {
            return;
          }
        }
      }
    }
    iVar12 = *(int *)(iVar6 + 0x18);
    uVar5 = get_key(iVar6);
    iVar8 = UnityEngine.PlayerPrefs::GetInt(0,uVar5,1,0);
    iVar7 = iStack_3c;
  } while (iVar12 == 0);
  bVar21 = iVar8 != 0;
  ppppppuVar4 = (undefined4 ******)(uint)bVar21;
  iVar6 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar12 + 0x1c),0,0);
  if (iVar6 == 0) {
    cVar1 = '\0';
    if (ppppppuVar4 == (undefined4 ******)0x0) {
      cVar1 = *(char *)(iVar12 + 0x20);
    }
    if ((ppppppuVar4 == (undefined4 ******)0x0 && cVar1 == '\0') &&
       (*(char *)(iVar12 + 0x32) != '\0')) {
      return;
    }
  }
  iStack_3c = iVar7;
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
  if (*(char *)(iVar12 + 0x32) == '\0') {
    *(bool *)(iVar12 + 0x31) = bVar21;
    *(bool *)(iVar12 + 0x19) = bVar21;
    iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar12 + 0x10),0,0);
    if (iVar6 != 1) {
      return;
    }
    iVar6 = *(int *)(iVar12 + 0x10);
    if (iVar6 != 0) {
      UIWidget::set_color(iVar6,*(undefined4 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 0x1c),
                          *(undefined4 *)(iVar6 + 0x20));
      return;
    }
    goto LAB_00031868;
  }
  if ((undefined4 ******)(uint)*(byte *)(iVar12 + 0x31) == ppppppuVar4) {
    return;
  }
  pppppppuStack_44 = (undefined4 *******)ppppppuVar4;
  ppppppuVar4 = (undefined4 ******)
                UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar12 + 0x1c),0,0);
  pppppppuVar16 = (undefined4 *******)ppppppuVar4;
  if (ppppppuVar4 == (undefined4 ******)0x1) {
    pppppppuVar16 = pppppppuStack_44;
  }
  if (ppppppuVar4 == (undefined4 ******)0x1 && pppppppuVar16 == (undefined4 *******)0x1) {
    if ((*(int *)(iVar12 + 0x1c) == 0) ||
       (iVar6 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                          (*(int *)(iVar12 + 0x1c),1,*(undefined4 *)PTR_DAT_0127c6a8), iVar6 == 0))
    goto LAB_00031868;
    iVar7 = *(int *)(iVar6 + 0xc);
    if (0 < iVar7) {
      uVar11 = 0;
      do {
        if (*(uint *)(iVar6 + 0xc) <= uVar11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar10 = *(int *)(iVar6 + 0x10 + uVar11 * 4);
        iVar8 = UnityEngine.Object::op_Inequality(0,iVar10,iVar12,0);
        if (iVar8 == 1) {
          if (iVar10 == 0) goto LAB_00031868;
          iVar8 = UnityEngine.Object::op_Equality
                            (0,*(undefined4 *)(iVar10 + 0x1c),*(undefined4 *)(iVar12 + 0x1c),0);
          if (iVar8 == 1) {
            UICheckbox::Set(iVar10,0);
          }
        }
        uVar11 = uVar11 + 1;
      } while ((int)uVar11 < iVar7);
    }
  }
  pppppppuVar16 = pppppppuStack_44;
  *(char *)(iVar12 + 0x31) = (char)pppppppuStack_44;
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar12 + 0x10),0,0);
  if (iVar6 == 1) {
    iVar6 = *(int *)(iVar12 + 0x10);
    if (*(char *)(iVar12 + 0x18) == '\0') {
      if (iVar6 != 0) {
        uVar2 = UnityEngine.Component::get_gameObject(iVar6,0);
        uVar5 = 0x3f800000;
        if (*(char *)(iVar12 + 0x31) == '\0') {
          uVar5 = 0;
        }
        TweenAlpha::Begin(uVar2,uVar2,0x3e19999a,uVar5);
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
    puVar18 = PTR_DAT_0127c808;
    **(int **)(*(int *)PTR_DAT_0127c808 + 0x50) = iVar12;
    if (*(int *)(iVar12 + 0x2c) != 0) {
      UICheckbox.OnStateChange::Invoke(*(int *)(iVar12 + 0x2c),*(undefined1 *)(iVar12 + 0x31),0);
    }
    iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar12 + 0x24),0,0);
    if (iVar6 != 1) {
LAB_0003182c:
      **(undefined4 **)(*(int *)puVar18 + 0x50) = 0;
      iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar12 + 0x14),0,0);
      if (iVar6 == 1) {
        uVar5 = 0xffffffff;
        if (pppppppuVar16 != (undefined4 *******)0x0) {
          uVar5 = 1;
        }
        ActiveAnimation::Play(0,*(undefined4 *)(iVar12 + 0x14),0,uVar5);
      }
      return;
    }
    uVar5 = *(undefined4 *)(iVar12 + 0x28);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = System.String::IsNullOrEmpty(0,uVar5,0);
    if (iVar6 != 0) goto LAB_0003182c;
    iVar6 = *(int *)(iVar12 + 0x24);
    uVar2 = *(undefined4 *)(iVar12 + 0x28);
    iStack_40 = CONCAT31(iStack_40._1_3_,*(undefined1 *)(iVar12 + 0x31));
    uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&iStack_40);
    if (iVar6 != 0) {
      UnityEngine.GameObject::SendMessage(iVar6,uVar2,uVar5,1);
      goto LAB_0003182c;
    }
  }
LAB_00031868:
  iVar6 = func_0x00e899f0();
  uVar5 = UnityEngine.Component::get_transform(iVar6,0);
  *(undefined4 *)(iVar6 + 0x34) = uVar5;
  iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x10),0,0);
  if (iVar7 == 1) {
    iVar7 = *(int *)(iVar6 + 0x10);
    if (iVar7 == 0) goto LAB_000318d2;
    UIWidget::set_color(iVar7,*(undefined4 *)(iVar7 + 0x18),*(undefined4 *)(iVar7 + 0x1c),
                        *(undefined4 *)(iVar7 + 0x20));
  }
  if (*(char *)(iVar6 + 0x30) != '\0') {
    *(undefined1 *)(iVar6 + 0x30) = 0;
    iVar7 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar6 + 0x1c),0,0);
    if (iVar7 == 1) {
      if (*(int *)(iVar6 + 0x34) == 0) {
LAB_000318d2:
        iVar6 = func_0x00e899f0();
        UIWidget::set_color(iVar6,*(undefined4 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 0x1c),
                            *(undefined4 *)(iVar6 + 0x20));
        return;
      }
      uVar5 = UnityEngine.Transform::get_parent(*(int *)(iVar6 + 0x34),0);
      *(undefined4 *)(iVar6 + 0x1c) = uVar5;
    }
  }
  return;
LAB_00058abe:
  iVar7 = *(int *)puVar18;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar18;
  }
  if (**(int **)(iVar7 + 0x50) == 0) goto LAB_00058b42;
  func_0x00e97d5c(piVar20 + -10,0x1f);
  iVar7 = (**(code **)piVar20[-9])(piVar20[-10],pcVar9);
  iVar8 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
  if (iVar8 == 1) {
    if (iVar7 == 0) {
LAB_00058b42:
      iVar6 = func_0x00e899f0();
      piVar20[-0xd] = 0x58b47;
      piVar20[-0xe] = (int)(piVar20 + -2);
      piVar20[-0xf] = (int)pcVar9;
      *(undefined1 *)(iVar6 + 0x78) = 1;
      *(undefined4 *)(iVar6 + 0x80) = 4;
      *(undefined4 *)(iVar6 + 0x84) = 0x3f800000;
      UnityEngine.Vector3::get_one(piVar20 + -0x12,0,0);
      uVar22 = *(undefined8 *)(piVar20 + -0x12);
      *(int *)(iVar6 + 0xd8) = piVar20[-0x10];
      *(undefined8 *)(iVar6 + 0xd0) = uVar22;
      UIWidget::_ctor(iVar6,0);
      return;
    }
    piVar20[-0xc] = 0;
    UnityEngine.Component::BroadcastMessage(iVar7,piVar20[-0xb],iVar12,1);
  }
  pcVar9 = pcVar9 + 1;
  if (iVar6 <= (int)pcVar9) {
    return;
  }
  goto LAB_00058abe;
}



// void UISavedOption__OnEnable (UISavedOption_o* __this, const MethodInfo* method);
// RVA 0x35cd0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UISavedOption::OnEnable(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 ******ppppppuVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int extraout_r1;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  undefined4 *****pppppuVar14;
  undefined *puVar15;
  undefined4 *******pppppppuVar16;
  uint uVar17;
  undefined *puVar18;
  int unaff_r10;
  int unaff_r11;
  bool bVar19;
  int *piVar20;
  undefined8 uVar21;
  int iStack_2c;
  undefined4 *******pppppppuStack_28;
  undefined4 uStack_24;
  
  if (cRam0141bf3c == '\0') {
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e864(0x80000066);
    cRam0141bf3c = '\x01';
    *(undefined4 *)PTR_DAT_0127c6a8 = uVar7;
  }
  iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x14),0,0);
  if (iVar8 != 1) goto LAB_00039d8a;
  uVar7 = get_key(param_1);
  iVar8 = UnityEngine.PlayerPrefs::GetString(0,uVar7,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = System.String::IsNullOrEmpty(0,iVar8,0);
  if (iVar9 != 0) {
    return;
  }
  iVar9 = *(int *)(param_1 + 0x14);
  if (iVar9 != 0) {
    if (cRam0141bf04 == '\0') {
      uVar7 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar7;
      uVar7 = func_0x00e8e7f8(0x36);
      cRam0141bf04 = '\x01';
      *(undefined4 *)PTR_DAT_0127c830 = uVar7;
    }
    puVar18 = PTR_DAT_0127c380;
    uVar7 = *(undefined4 *)(iVar9 + 0x78);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = System.String::op_Inequality(0,uVar7,iVar8,0);
    if (iVar2 == 1) {
      *(int *)(iVar9 + 0x78) = iVar8;
      iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar9 + 0x18),0,0);
      if (iVar2 == 1) {
        iVar2 = *(int *)(iVar9 + 0x18);
        if (*(char *)(iVar9 + 0x69) != '\0') {
          iVar8 = Localization::Localize(*(char *)(iVar9 + 0x69),iVar8);
        }
        puVar15 = (undefined *)0x0;
        if (iVar2 == 0) goto LAB_0002d5b2;
        UILabel::set_text(iVar2,iVar8,0);
      }
      puVar15 = PTR_DAT_0127c830;
      **(int **)(*(int *)PTR_DAT_0127c830 + 0x50) = iVar9;
      if (*(int *)(iVar9 + 0x74) != 0) {
        UIPopupList.OnSelectionChange::Invoke
                  (*(int *)(iVar9 + 0x74),*(undefined4 *)(iVar9 + 0x78),0);
      }
      unaff_r10 = 0;
      iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar9 + 0x6c),0,0);
      if (iVar8 == 1) {
        iVar8 = *(int *)(iVar9 + 0x70);
        if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar2 = System.String::IsNullOrEmpty(0,iVar8,0);
        if ((iVar2 == 0) && (iVar2 = UnityEngine.Application::get_isPlaying(0,0), iVar2 == 1)) {
          if (*(int *)(iVar9 + 0x6c) == 0) {
LAB_0002d5b2:
            func_0x00e899f0();
            uStack_24 = 0x2d5b7;
            pppppppuVar16 = &pppppppuStack_28;
            piVar20 = &iStack_2c;
            iStack_2c = iVar9;
            pppppppuStack_28 = (undefined4 *******)((int)register0x00000054 + -8);
            uVar7 = Localization::get_instance();
            iVar9 = UnityEngine.Object::op_Inequality(0,uVar7,0,0);
            if (iVar9 != 1) {
              return;
            }
            iVar9 = Localization::get_instance();
            uVar21 = CONCAT44(extraout_r1,iVar9);
            if (iVar9 == 0) {
              iVar2 = 0x2d5eb;
              uVar21 = func_0x00e899f0();
              iVar9 = extraout_r1;
            }
            else {
              piVar20 = (int *)((int)register0x00000054 + -0x20);
              iVar9 = iStack_2c;
              pppppppuVar16 = pppppppuStack_28;
              iVar2 = uStack_24;
            }
            do {
              uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
              iVar6 = (int)uVar21;
              piVar20[-1] = iVar2;
              piVar20[-2] = (int)pppppppuVar16;
              piVar20[-3] = (int)puVar15;
              piVar20[-4] = iVar8;
              piVar20[-5] = iVar9;
              piVar20[-6] = unaff_r11;
              piVar20[-7] = unaff_r10;
              piVar20[-8] = (int)puVar18;
              pcVar10 = &cRam0141bfdc;
              if (cRam0141bfdc == '\0') {
                uVar3 = func_0x00e8e844(0x70);
                *(undefined4 *)PTR_DAT_0127c7f0 = uVar3;
                uVar3 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar3;
                uVar3 = func_0x00e8e7f8(0x17);
                *(undefined4 *)PTR_DAT_0127c388 = uVar3;
                uVar3 = func_0x00e8e7f8(0x70);
                *(undefined4 *)PTR_DAT_0127c7f4 = uVar3;
                uVar3 = func_0x00e8f1d0(0x87);
                cRam0141bfdc = '\x01';
                *(undefined4 *)PTR_DAT_0127c91c = uVar3;
              }
              puVar18 = PTR_DAT_0127c380;
              uVar12 = *(uint *)(iVar6 + 0x1c);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = System.String::op_Inequality(0,uVar12,uVar7,0);
              if (iVar8 != 1) {
                return;
              }
              *(undefined4 *)(iVar6 + 0x10) = uVar7;
              iVar8 = *(int *)puVar18;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = System.String::IsNullOrEmpty(0,uVar7,0);
              if (iVar8 != 0) {
LAB_0002d7f4:
                if (*(int *)(iVar6 + 0x18) != 0) {
                  func_0x00e97d5c(piVar20 + -10,0x1f);
                  (**(code **)piVar20[-9])(piVar20[-10]);
                  UnityEngine.PlayerPrefs::DeleteKey(0,*(undefined4 *)PTR_DAT_0127c91c,0);
                  return;
                }
LAB_0002d828:
                func_0x00e899f0();
LAB_0002d82c:
                iVar8 = func_0x00e899f0();
                piVar20[-0xc] = 0x2d831;
                piVar20[-0xd] = (int)(piVar20 + -2);
                piVar20[-0xe] = uVar12;
                piVar20[-0xf] = (int)pcVar10;
                UnityEngine.Color::get_grey(piVar20 + -0x13,0,0);
                uVar21 = *(undefined8 *)(piVar20 + -0x11);
                *(undefined8 *)(iVar8 + 0x4c) = *(undefined8 *)(piVar20 + -0x13);
                *(undefined8 *)(iVar8 + 0x54) = uVar21;
                UIButtonColor::_ctor(iVar8);
                return;
              }
              uVar12 = *(uint *)(iVar6 + 0x14);
              piVar20[-0xb] = uVar7;
              if ((uVar12 != 0) && (pcVar10 = *(char **)(uVar12 + 0xc), 0 < (int)pcVar10)) {
                uVar17 = 0;
                while( true ) {
                  if (uVar12 == 0) goto LAB_0002d828;
                  if (*(uint *)(uVar12 + 0xc) <= uVar17) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  piVar13 = *(int **)(uVar12 + uVar17 * 4 + 0x10);
                  iVar8 = UnityEngine.Object::op_Inequality(0,piVar13,0,0);
                  if (iVar8 == 1) {
                    if (piVar13 == (int *)0x0) goto LAB_0002d82c;
                    uVar12 = UnityEngine.Object::get_name(piVar13,0);
                    iVar8 = *(int *)puVar18;
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar8 = System.String::op_Equality(0,uVar12,piVar20[-0xb],0);
                    if (iVar8 == 1) goto LAB_0002d7e2;
                  }
                  uVar17 = uVar17 + 1;
                  if ((int)pcVar10 <= (int)uVar17) break;
                  uVar12 = *(uint *)(iVar6 + 0x14);
                }
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar7 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c7f0,0);
              piVar4 = (int *)UnityEngine.Resources::Load(0,piVar20[-0xb],uVar7,0);
              piVar13 = (int *)0x0;
              if (piVar4 != (int *)0x0) {
                uVar12 = (uint)*(byte *)(*piVar4 + 0xa8);
                uVar17 = (uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
                piVar13 = (int *)0x0;
                if ((uVar17 <= uVar12) &&
                   (*(int *)(*(int *)(*piVar4 + 0x58) + uVar17 * 4 + -4) == *(int *)PTR_DAT_0127c7f4
                   )) {
                  piVar13 = piVar4;
                }
              }
              iVar8 = UnityEngine.Object::op_Inequality(0,piVar13,0,0);
              if (iVar8 != 1) goto LAB_0002d7f4;
LAB_0002d7e2:
              puVar18 = (undefined *)piVar20[-8];
              unaff_r10 = piVar20[-7];
              unaff_r11 = piVar20[-6];
              piVar20[-1] = piVar20[-1];
              piVar20[-2] = piVar20[-2];
              piVar20[-3] = piVar20[-3];
              piVar20[-4] = piVar20[-4];
              piVar20[-5] = piVar20[-5];
              pcVar10 = &cRam0141bfec;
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
              if (piVar13 != (int *)0x0) {
                uVar7 = UnityEngine.Object::get_name(piVar13,0);
                *(undefined4 *)(iVar6 + 0x1c) = uVar7;
                UnityEngine.PlayerPrefs::SetString(0,*(undefined4 *)PTR_DAT_0127c91c,uVar7,0);
                iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c630);
                ByteReader::_ctor(iVar8,piVar13);
                pcVar10 = (char *)0x0;
                if (iVar8 != 0) {
                  uVar7 = ByteReader::ReadDictionary(iVar8);
                  *(undefined4 *)(iVar6 + 0x18) = uVar7;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c834 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c834 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar8 = *(int *)PTR_DAT_0127c920;
                  piVar20[-1] = piVar20[-1];
                  piVar20[-2] = piVar20[-2];
                  piVar20[-3] = piVar20[-3];
                  piVar20[-4] = piVar20[-4];
                  piVar20[-5] = piVar20[-5];
                  piVar20[-6] = unaff_r11;
                  piVar20[-7] = unaff_r10;
                  piVar20[-8] = (int)puVar18;
                  piVar20[-0xb] = iVar8;
                  pcVar10 = &cRam0141c32c;
                  if (cRam0141c32c == '\0') {
                    uVar7 = func_0x00e8e7f8(0x4a,iVar8,iVar6,0);
                    *(undefined4 *)PTR_DAT_0127c834 = uVar7;
                    uVar7 = func_0x00e8f1d0(0xb1);
                    *(undefined4 *)PTR_DAT_0127cd84 = uVar7;
                    cRam0141c32c = '\x01';
                  }
                  puVar18 = PTR_DAT_0127c834;
                  if (iVar6 == 0) {
                    iVar8 = *(int *)PTR_DAT_0127cd84;
                    piVar20[-1] = piVar20[-1];
                    piVar20[-2] = piVar20[-2];
                    piVar20[-3] = piVar20[-4];
                    piVar20[-4] = piVar20[-5];
                    if (cRam0142463c == '\0') {
                      uVar7 = func_0x00e8f1d0(0x7c5,iVar8,0);
                      *(undefined4 *)PTR_DAT_01283fd8 = uVar7;
                      cRam0142463c = '\x01';
                    }
                    if (iVar8 == 0) {
                      uVar7 = *(undefined4 *)PTR_DAT_01283fd8;
                    }
                    else {
                      func_0x00e97d5c(piVar20 + -6,3,iVar8);
                      uVar7 = (**(code **)piVar20[-5])(piVar20[-6]);
                    }
                    if (pcRam014249d8 == (code *)0x0) {
                      pcRam014249d8 =
                           (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                    }
                    (*pcRam014249d8)(2,uVar7,0);
                    return;
                  }
                  iVar8 = *(int *)PTR_DAT_0127c834;
                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar8 = *(int *)puVar18;
                  }
                  if (**(int **)(iVar8 + 0x50) == 0) goto LAB_00058b42;
                  func_0x00e97d5c(piVar20 + -10,0x14);
                  iVar8 = (**(code **)piVar20[-9])(piVar20[-10]);
                  if (iVar8 < 1) {
                    return;
                  }
                  pcVar10 = (char *)0x0;
                  goto LAB_00058abe;
                }
              }
              iVar8 = func_0x00e899f0();
              piVar20[-6] = 0x3f093;
              piVar20[-7] = (int)(piVar20 + -2);
              piVar20[-8] = (int)pcVar10;
              piVar4 = piVar20 + -9;
              *piVar4 = (int)piVar13;
              piVar13 = piVar20 + -10;
              *piVar13 = iVar6;
              if (cRam0141bfe0 == '\0') {
                uVar7 = func_0x00e8e7f8(0x6f);
                *(undefined4 *)PTR_DAT_0127c7a0 = uVar7;
                uVar7 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar7;
                uVar7 = func_0x00e8f1d0(0x87);
                cRam0141bfe0 = '\x01';
                *(undefined4 *)PTR_DAT_0127c91c = uVar7;
              }
              puVar15 = PTR_DAT_0127c7a0;
              iVar9 = UnityEngine.Object::op_Equality
                                (0,**(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),0,0);
              if (iVar9 != 1) {
                uVar7 = UnityEngine.Component::get_gameObject(iVar8,0);
                piVar20[-6] = piVar20[-6];
                piVar20[-7] = piVar20[-7];
                piVar20[-8] = *piVar4;
                piVar20[-9] = *piVar13;
                if (pcRam01424a64 == (code *)0x0) {
                  pcRam01424a64 =
                       (code *)func_0x00e8c184(
                                              "UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                              );
                }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam01424a64)(uVar7,0);
                return;
              }
              **(int **)(*(int *)puVar15 + 0x50) = iVar8;
              uVar7 = UnityEngine.Component::get_gameObject(iVar8,0);
              UnityEngine.Object::DontDestroyOnLoad(0,uVar7,0);
              uVar7 = UnityEngine.PlayerPrefs::GetString
                                (0,*(undefined4 *)PTR_DAT_0127c91c,*(undefined4 *)(iVar8 + 0x10),0);
              Localization::set_currentLanguage(iVar8,uVar7);
              iVar9 = *(int *)(iVar8 + 0x1c);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar2 = System.String::IsNullOrEmpty(0,iVar9,0);
              if ((iVar2 != 1) || (iVar2 = *(int *)(iVar8 + 0x14), iVar2 == 0)) {
                return;
              }
              if (*(int *)(iVar2 + 0xc) < 1) {
                return;
              }
              if (*(int *)(iVar2 + 0x10) == 0) {
                uVar7 = func_0x00e899f0();
                piVar20[-0xb] = 0x3f1b1;
                piVar20[-0xc] = (int)(piVar20 + -7);
                piVar20[-0xd] = iVar9;
                piVar20[-0xe] = iVar8;
                if (cRam0141bfe4 == '\x01') {
                  iVar8 = *(int *)PTR_DAT_0127c7a0;
                }
                else {
                  iVar8 = func_0x00e8e7f8(0x6f);
                  *(int *)PTR_DAT_0127c7a0 = iVar8;
                  cRam0141bfe4 = '\x01';
                }
                iVar8 = UnityEngine.Object::op_Equality(0,**(undefined4 **)(iVar8 + 0x50),0,0);
                if (iVar8 == 1) {
                  **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50) = uVar7;
                  return;
                }
                return;
              }
              uVar7 = UnityEngine.Object::get_name(*(int *)(iVar2 + 0x10),0);
              uVar21 = CONCAT44(uVar7,iVar8);
              iVar9 = *piVar13;
              iVar8 = *piVar4;
              puVar15 = (undefined *)piVar20[-8];
              pppppppuVar16 = (undefined4 *******)piVar20[-7];
              iVar2 = piVar20[-6];
              piVar20 = piVar20 + -5;
            } while( true );
          }
          UnityEngine.GameObject::SendMessage
                    (*(int *)(iVar9 + 0x6c),*(undefined4 *)(iVar9 + 0x70),
                     *(undefined4 *)(iVar9 + 0x78),1);
        }
      }
      **(undefined4 **)(*(int *)puVar15 + 0x50) = 0;
      iVar8 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar9 + 0x18),0,0);
      if (iVar8 == 1) {
        *(undefined4 *)(iVar9 + 0x78) = 0;
      }
    }
    return;
  }
  do {
    while( true ) {
      func_0x00e899f0();
LAB_00039d8a:
      iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x18),0,0);
      if (iVar8 == 1) break;
      uVar7 = get_key(param_1);
      uStack_24 = UnityEngine.PlayerPrefs::GetString(0,uVar7,0);
      param_1 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                          (param_1,1,*(undefined4 *)PTR_DAT_0127c6a8);
      puVar18 = PTR_DAT_0127c380;
      if (param_1 != 0) {
        iVar8 = *(int *)(param_1 + 0xc);
        if (iVar8 < 1) {
          return;
        }
        pppppppuStack_28 = (undefined4 *******)(param_1 + 0x10);
        uVar12 = 0;
        while( true ) {
          if (*(uint *)(param_1 + 0xc) <= uVar12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pppppuVar14 = pppppppuStack_28[uVar12];
          if (pppppuVar14 == (undefined4 *****)0x0) break;
          uVar7 = UnityEngine.Object::get_name(pppppuVar14,0);
          if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar7 = System.String::op_Equality(0,uVar7,uStack_24,0);
          UICheckbox::set_isChecked(pppppuVar14,uVar7);
          uVar12 = uVar12 + 1;
          if (iVar8 <= (int)uVar12) {
            return;
          }
        }
      }
    }
    iVar9 = *(int *)(param_1 + 0x18);
    uVar7 = get_key(param_1);
    iVar8 = UnityEngine.PlayerPrefs::GetInt(0,uVar7,1,0);
  } while (iVar9 == 0);
  bVar19 = iVar8 != 0;
  ppppppuVar5 = (undefined4 ******)(uint)bVar19;
  iVar8 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar9 + 0x1c),0,0);
  if (iVar8 == 0) {
    cVar1 = '\0';
    if (ppppppuVar5 == (undefined4 ******)0x0) {
      cVar1 = *(char *)(iVar9 + 0x20);
    }
    if ((ppppppuVar5 == (undefined4 ******)0x0 && cVar1 == '\0') &&
       (*(char *)(iVar9 + 0x32) != '\0')) {
      return;
    }
  }
  if (cRam0141be44 == '\0') {
    uVar7 = func_0x00e8e7f8(0x45);
    *(undefined4 *)PTR_DAT_0127c808 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar7;
    uVar7 = func_0x00e8e864(0x80000066);
    cRam0141be44 = '\x01';
    *(undefined4 *)PTR_DAT_0127c6a8 = uVar7;
  }
  if (*(char *)(iVar9 + 0x32) == '\0') {
    *(bool *)(iVar9 + 0x31) = bVar19;
    *(bool *)(iVar9 + 0x19) = bVar19;
    iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar9 + 0x10),0,0);
    if (iVar8 != 1) {
      return;
    }
    iVar8 = *(int *)(iVar9 + 0x10);
    if (iVar8 != 0) {
      UIWidget::set_color(iVar8,*(undefined4 *)(iVar8 + 0x18),*(undefined4 *)(iVar8 + 0x1c),
                          *(undefined4 *)(iVar8 + 0x20));
      return;
    }
    goto LAB_00031868;
  }
  if ((undefined4 ******)(uint)*(byte *)(iVar9 + 0x31) == ppppppuVar5) {
    return;
  }
  pppppppuStack_28 = (undefined4 *******)ppppppuVar5;
  ppppppuVar5 = (undefined4 ******)
                UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar9 + 0x1c),0,0);
  pppppppuVar16 = (undefined4 *******)ppppppuVar5;
  if (ppppppuVar5 == (undefined4 ******)0x1) {
    pppppppuVar16 = pppppppuStack_28;
  }
  if (ppppppuVar5 == (undefined4 ******)0x1 && pppppppuVar16 == (undefined4 *******)0x1) {
    if ((*(int *)(iVar9 + 0x1c) == 0) ||
       (iVar8 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                          (*(int *)(iVar9 + 0x1c),1,*(undefined4 *)PTR_DAT_0127c6a8), iVar8 == 0))
    goto LAB_00031868;
    iVar2 = *(int *)(iVar8 + 0xc);
    if (0 < iVar2) {
      uVar12 = 0;
      do {
        if (*(uint *)(iVar8 + 0xc) <= uVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar11 = *(int *)(iVar8 + 0x10 + uVar12 * 4);
        iVar6 = UnityEngine.Object::op_Inequality(0,iVar11,iVar9,0);
        if (iVar6 == 1) {
          if (iVar11 == 0) goto LAB_00031868;
          iVar6 = UnityEngine.Object::op_Equality
                            (0,*(undefined4 *)(iVar11 + 0x1c),*(undefined4 *)(iVar9 + 0x1c),0);
          if (iVar6 == 1) {
            UICheckbox::Set(iVar11,0);
          }
        }
        uVar12 = uVar12 + 1;
      } while ((int)uVar12 < iVar2);
    }
  }
  pppppppuVar16 = pppppppuStack_28;
  *(char *)(iVar9 + 0x31) = (char)pppppppuStack_28;
  iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar9 + 0x10),0,0);
  if (iVar8 == 1) {
    iVar8 = *(int *)(iVar9 + 0x10);
    if (*(char *)(iVar9 + 0x18) == '\0') {
      if (iVar8 != 0) {
        uVar3 = UnityEngine.Component::get_gameObject(iVar8,0);
        uVar7 = 0x3f800000;
        if (*(char *)(iVar9 + 0x31) == '\0') {
          uVar7 = 0;
        }
        TweenAlpha::Begin(uVar3,uVar3,0x3e19999a,uVar7);
        goto LAB_0003178a;
      }
    }
    else if (iVar8 != 0) {
      UIWidget::set_color(iVar8,*(undefined4 *)(iVar8 + 0x18),*(undefined4 *)(iVar8 + 0x1c),
                          *(undefined4 *)(iVar8 + 0x20));
      goto LAB_0003178a;
    }
  }
  else {
LAB_0003178a:
    puVar18 = PTR_DAT_0127c808;
    **(int **)(*(int *)PTR_DAT_0127c808 + 0x50) = iVar9;
    if (*(int *)(iVar9 + 0x2c) != 0) {
      UICheckbox.OnStateChange::Invoke(*(int *)(iVar9 + 0x2c),*(undefined1 *)(iVar9 + 0x31),0);
    }
    iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar9 + 0x24),0,0);
    if (iVar8 != 1) {
LAB_0003182c:
      **(undefined4 **)(*(int *)puVar18 + 0x50) = 0;
      iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar9 + 0x14),0,0);
      if (iVar8 == 1) {
        uVar7 = 0xffffffff;
        if (pppppppuVar16 != (undefined4 *******)0x0) {
          uVar7 = 1;
        }
        ActiveAnimation::Play(0,*(undefined4 *)(iVar9 + 0x14),0,uVar7);
      }
      return;
    }
    uVar7 = *(undefined4 *)(iVar9 + 0x28);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = System.String::IsNullOrEmpty(0,uVar7,0);
    if (iVar8 != 0) goto LAB_0003182c;
    iVar8 = *(int *)(iVar9 + 0x24);
    uVar3 = *(undefined4 *)(iVar9 + 0x28);
    uStack_24 = CONCAT31(uStack_24._1_3_,*(undefined1 *)(iVar9 + 0x31));
    uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&uStack_24);
    if (iVar8 != 0) {
      UnityEngine.GameObject::SendMessage(iVar8,uVar3,uVar7,1);
      goto LAB_0003182c;
    }
  }
LAB_00031868:
  iVar8 = func_0x00e899f0();
  uVar7 = UnityEngine.Component::get_transform(iVar8,0);
  *(undefined4 *)(iVar8 + 0x34) = uVar7;
  iVar9 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar8 + 0x10),0,0);
  if (iVar9 == 1) {
    iVar9 = *(int *)(iVar8 + 0x10);
    if (iVar9 == 0) goto LAB_000318d2;
    UIWidget::set_color(iVar9,*(undefined4 *)(iVar9 + 0x18),*(undefined4 *)(iVar9 + 0x1c),
                        *(undefined4 *)(iVar9 + 0x20));
  }
  if (*(char *)(iVar8 + 0x30) != '\0') {
    *(undefined1 *)(iVar8 + 0x30) = 0;
    iVar9 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar8 + 0x1c),0,0);
    if (iVar9 == 1) {
      if (*(int *)(iVar8 + 0x34) == 0) {
LAB_000318d2:
        iVar8 = func_0x00e899f0();
        UIWidget::set_color(iVar8,*(undefined4 *)(iVar8 + 0x18),*(undefined4 *)(iVar8 + 0x1c),
                            *(undefined4 *)(iVar8 + 0x20));
        return;
      }
      uVar7 = UnityEngine.Transform::get_parent(*(int *)(iVar8 + 0x34),0);
      *(undefined4 *)(iVar8 + 0x1c) = uVar7;
    }
  }
  return;
LAB_00058abe:
  iVar9 = *(int *)puVar18;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar18;
  }
  if (**(int **)(iVar9 + 0x50) == 0) goto LAB_00058b42;
  func_0x00e97d5c(piVar20 + -10,0x1f);
  iVar9 = (**(code **)piVar20[-9])(piVar20[-10],pcVar10);
  iVar2 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
  if (iVar2 == 1) {
    if (iVar9 == 0) {
LAB_00058b42:
      iVar8 = func_0x00e899f0();
      piVar20[-0xd] = 0x58b47;
      piVar20[-0xe] = (int)(piVar20 + -2);
      piVar20[-0xf] = (int)pcVar10;
      *(undefined1 *)(iVar8 + 0x78) = 1;
      *(undefined4 *)(iVar8 + 0x80) = 4;
      *(undefined4 *)(iVar8 + 0x84) = 0x3f800000;
      UnityEngine.Vector3::get_one(piVar20 + -0x12,0,0);
      uVar21 = *(undefined8 *)(piVar20 + -0x12);
      *(int *)(iVar8 + 0xd8) = piVar20[-0x10];
      *(undefined8 *)(iVar8 + 0xd0) = uVar21;
      UIWidget::_ctor(iVar8,0);
      return;
    }
    piVar20[-0xc] = 0;
    UnityEngine.Component::BroadcastMessage(iVar9,piVar20[-0xb],iVar6,1);
  }
  pcVar10 = pcVar10 + 1;
  if (iVar8 <= (int)pcVar10) {
    return;
  }
  goto LAB_00058abe;
}



// void UISavedOption__OnDisable (UISavedOption_o* __this, const MethodInfo* method);
// RVA 0x35e78

void UISavedOption::OnDisable(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  uint unaff_r4;
  uint uVar7;
  int unaff_r5;
  int unaff_r6;
  int iVar8;
  int unaff_r7;
  undefined4 unaff_lr;
  undefined4 uStack_20;
  
  iVar6 = (int)register0x00000054 + -8;
  if (cRam0141bf40 == '\0') {
    uVar1 = func_0x00e8e864(0x80000066);
    *(undefined4 *)PTR_DAT_0127c6a8 = uVar1;
    cRam0141bf40 = '\x01';
  }
  iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x18),0,0);
  if ((iVar2 == 1) &&
     (iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x14),0,0), iVar2 == 1)) {
    iVar2 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                      (param_1,1,*(undefined4 *)PTR_DAT_0127c6a8);
    uVar7 = 0x141bf40;
    iVar8 = unaff_r6;
    if (iVar2 == 0) {
LAB_00039f3e:
      unaff_r6 = iVar8;
      unaff_r4 = uVar7;
      func_0x00e899f0();
      uStack_20 = 0x39f43;
      uVar4 = get_key();
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
      uVar1 = extraout_r1;
      unaff_lr = uStack_20;
UnityEngine_PlayerPrefs_SetString:
      *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
      *(int *)((int)register0x00000054 + -8) = iVar6;
      *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
      *(int *)((int)register0x00000054 + -0x10) = iVar2;
      *(uint *)((int)register0x00000054 + -0x14) = unaff_r4;
      if (cRam014246bc == '\0') {
        uVar5 = func_0x00e8e7f8(0x63f,uVar4,uVar1,0);
        *(undefined4 *)PTR_DAT_01283e60 = uVar5;
        uVar5 = func_0x00e8f1d0(0x7c9);
        *(undefined4 *)PTR_DAT_01283fe8 = uVar5;
        cRam014246bc = '\x01';
      }
      if (pcRam01424b7c == (code *)0x0) {
        pcRam01424b7c =
             (code *)func_0x00e8c184(
                                    "UnityEngine.PlayerPrefs::TrySetSetString(System.String,System.String)"
                                    );
      }
      iVar6 = (*pcRam01424b7c)(uVar4,uVar1);
      if (iVar6 != 0) {
        return;
      }
      uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01283e60);
      System.Exception::_ctor(uVar1,*(undefined4 *)PTR_DAT_01283fe8,0);
      func_0x00508eb8(uVar1);
      *(undefined4 *)((int)register0x00000054 + -0x18) = 0x51e72f;
      *(undefined1 **)((int)register0x00000054 + -0x1c) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(undefined4 *)((int)register0x00000054 + -0x20) = 0x14246d0;
      *(undefined4 *)((int)register0x00000054 + -0x24) = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x28) = uVar1;
      if (pcRam01424b88 == (code *)0x0) {
        pcRam01424b88 =
             (code *)func_0x00e8c184(
                                    "UnityEngine.PlayerPrefs::GetString(System.String,System.String)"
                                    );
      }
                    /* WARNING: Could not recover jumptable at 0x0051e764. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424b88)(extraout_r1_00,extraout_r2);
      return;
    }
    iVar8 = *(int *)(iVar2 + 0xc);
    if (0 < iVar8) {
      uVar7 = 0;
      do {
        if (*(uint *)(iVar2 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar2 + 0x10 + uVar7 * 4);
        if (iVar3 == 0) goto LAB_00039f3e;
        if (*(char *)(iVar3 + 0x31) != '\0') {
          uVar1 = UnityEngine.Object::get_name(iVar3,0);
          uVar4 = get_key(param_1);
          iVar2 = unaff_r5;
          iVar6 = unaff_r7;
          goto UnityEngine_PlayerPrefs_SetString;
        }
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < iVar8);
    }
  }
  return;
}



// void UISavedOption__SaveSelection (UISavedOption_o* __this, System_String_o* selection, const MethodInfo* method);
// RVA 0x35f44

void UISavedOption::SaveSelection(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 unaff_r4;
  
  uVar1 = get_key();
  if (cRam014246bc == '\0') {
    uVar2 = func_0x00e8e7f8(0x63f,uVar1,param_2,0,unaff_r4);
    *(undefined4 *)PTR_DAT_01283e60 = uVar2;
    uVar2 = func_0x00e8f1d0(0x7c9);
    *(undefined4 *)PTR_DAT_01283fe8 = uVar2;
    cRam014246bc = '\x01';
  }
  if (pcRam01424b7c == (code *)0x0) {
    pcRam01424b7c =
         (code *)func_0x00e8c184(
                                "UnityEngine.PlayerPrefs::TrySetSetString(System.String,System.String)"
                                );
  }
  iVar3 = (*pcRam01424b7c)(uVar1,param_2);
  if (iVar3 != 0) {
    return;
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01283e60);
  System.Exception::_ctor(uVar1,*(undefined4 *)PTR_DAT_01283fe8,0);
  func_0x00508eb8(uVar1);
  if (pcRam01424b88 == (code *)0x0) {
    pcRam01424b88 =
         (code *)func_0x00e8c184("UnityEngine.PlayerPrefs::GetString(System.String,System.String)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051e764. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424b88)(extraout_r1,extraout_r2);
  return;
}



// void UISavedOption__SaveState (UISavedOption_o* __this, bool state, const MethodInfo* method);
// RVA 0x35f60

void UISavedOption::SaveState(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 unaff_r4;
  
  uVar1 = get_key();
  if (cRam014246b4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x63f,uVar1,param_2,0,unaff_r4);
    *(undefined4 *)PTR_DAT_01283e60 = uVar2;
    uVar2 = func_0x00e8f1d0(0x7c9);
    *(undefined4 *)PTR_DAT_01283fe8 = uVar2;
    cRam014246b4 = '\x01';
  }
  if (pcRam01424b74 == (code *)0x0) {
    pcRam01424b74 =
         (code *)func_0x00e8c184("UnityEngine.PlayerPrefs::TrySetInt(System.String,System.Int32)");
  }
  iVar3 = (*pcRam01424b74)(uVar1,param_2);
  if (iVar3 != 0) {
    return;
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01283e60);
  System.Exception::_ctor(uVar1,*(undefined4 *)PTR_DAT_01283fe8,0);
  func_0x00508eb8(uVar1);
  if (pcRam01424b80 == (code *)0x0) {
    pcRam01424b80 =
         (code *)func_0x00e8c184("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051e5a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424b80)(extraout_r1,extraout_r2);
  return;
}



