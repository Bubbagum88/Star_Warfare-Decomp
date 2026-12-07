// Localization - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// Localization_o* Localization__get_instance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x292cc

undefined4 Localization::get_instance(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  if (cRam0141bfd8 == '\0') {
    uVar2 = func_0x00e8e844(0x6f);
    *(undefined4 *)PTR_DAT_0127c79c = uVar2;
    uVar2 = func_0x00e8e7f8(0x6f);
    *(undefined4 *)PTR_DAT_0127c7a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e864(0x80000099);
    *(undefined4 *)PTR_DAT_0127c6e8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x86);
    *(undefined4 *)PTR_DAT_0127c918 = uVar2;
    cRam0141bfd8 = '\x01';
  }
  puVar1 = PTR_DAT_0127c7a0;
  iVar3 = UnityEngine.Object::op_Equality(0,**(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),0,0);
  if (iVar3 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c79c,0);
    piVar4 = (int *)UnityEngine.Object::FindObjectOfType(0,uVar2,0);
    iVar3 = *(int *)puVar1;
    piVar5 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      piVar5 = (int *)0x0;
      if (((uint)*(byte *)(iVar3 + 0xa8) <= (uint)*(byte *)(*piVar4 + 0xa8)) &&
         (*(int *)(*(int *)(*piVar4 + 0x58) + (uint)*(byte *)(iVar3 + 0xa8) * 4 + -4) == iVar3)) {
        piVar5 = piVar4;
      }
    }
    **(int **)(iVar3 + 0x50) = (int)piVar5;
    iVar3 = UnityEngine.Object::op_Equality(0,**(undefined4 **)(*(int *)puVar1 + 0x50),0,0);
    if (iVar3 == 1) {
      iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
      UnityEngine.GameObject::_ctor(iVar3,*(undefined4 *)PTR_DAT_0127c918,0);
      UnityEngine.Object::DontDestroyOnLoad(0,iVar3,0);
      if (iVar3 == 0) {
        iVar3 = func_0x00e899f0();
        return *(undefined4 *)(iVar3 + 0x1c);
      }
      uVar2 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                        (iVar3,*(undefined4 *)PTR_DAT_0127c6e8);
      **(undefined4 **)(*(int *)puVar1 + 0x50) = uVar2;
    }
  }
  return **(undefined4 **)(*(int *)puVar1 + 0x50);
}



// System_String_o* Localization__get_currentLanguage (Localization_o* __this, const MethodInfo* method);
// RVA 0x29460

undefined4 Localization::get_currentLanguage(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



// void Localization__set_currentLanguage (Localization_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x295ec

void Localization::set_currentLanguage(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int unaff_r4;
  int iVar8;
  undefined4 unaff_r5;
  uint uVar9;
  undefined4 unaff_r6;
  int *piVar10;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  uint uVar11;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar12;
  undefined8 uVar13;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    iVar8 = 0x141bfdc;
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
    uVar9 = *(uint *)(param_1 + 0x1c);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.String::op_Inequality(0,uVar9,param_2,0);
    if (iVar3 != 1) {
      return;
    }
    *(undefined4 *)(param_1 + 0x10) = param_2;
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.String::IsNullOrEmpty(0,param_2,0);
    if (iVar3 != 0) {
LAB_0002d7f4:
      if (*(int *)(param_1 + 0x18) != 0) {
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
      *(uint *)((int)register0x00000054 + -0x38) = uVar9;
      *(int *)((int)register0x00000054 + -0x3c) = iVar8;
      UnityEngine.Color::get_grey((undefined1 *)((int)register0x00000054 + -0x4c),0,0);
      uVar13 = *(undefined8 *)((int)register0x00000054 + -0x44);
      *(undefined8 *)(iVar3 + 0x4c) = *(undefined8 *)((int)register0x00000054 + -0x4c);
      *(undefined8 *)(iVar3 + 0x54) = uVar13;
      UIButtonColor::_ctor(iVar3);
      return;
    }
    uVar9 = *(uint *)(param_1 + 0x14);
    *(undefined4 *)((int)register0x00000054 + -0x2c) = param_2;
    if ((uVar9 != 0) && (iVar8 = *(int *)(uVar9 + 0xc), 0 < iVar8)) {
      uVar11 = 0;
      while( true ) {
        if (uVar9 == 0) goto LAB_0002d828;
        if (*(uint *)(uVar9 + 0xc) <= uVar11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        piVar10 = *(int **)(uVar9 + uVar11 * 4 + 0x10);
        iVar3 = UnityEngine.Object::op_Inequality(0,piVar10,0,0);
        if (iVar3 == 1) {
          if (piVar10 == (int *)0x0) goto LAB_0002d82c;
          uVar9 = UnityEngine.Object::get_name(piVar10,0);
          iVar3 = *(int *)puVar1;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = System.String::op_Equality
                            (0,uVar9,*(undefined4 *)((int)register0x00000054 + -0x2c),0);
          if (iVar3 == 1) goto LAB_0002d7e2;
        }
        uVar11 = uVar11 + 1;
        if (iVar8 <= (int)uVar11) break;
        uVar9 = *(uint *)(param_1 + 0x14);
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c7f0,0);
    piVar4 = (int *)UnityEngine.Resources::Load
                              (0,*(undefined4 *)((int)register0x00000054 + -0x2c),uVar2,0);
    piVar10 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      uVar9 = (uint)*(byte *)(*piVar4 + 0xa8);
      uVar11 = (uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
      piVar10 = (int *)0x0;
      if ((uVar11 <= uVar9) &&
         (*(int *)(*(int *)(*piVar4 + 0x58) + uVar11 * 4 + -4) == *(int *)PTR_DAT_0127c7f4)) {
        piVar10 = piVar4;
      }
    }
    iVar3 = UnityEngine.Object::op_Inequality(0,piVar10,0,0);
    if (iVar3 != 1) goto LAB_0002d7f4;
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
    if (piVar10 != (int *)0x0) {
      uVar2 = UnityEngine.Object::get_name(piVar10,0);
      *(undefined4 *)(param_1 + 0x1c) = uVar2;
      UnityEngine.PlayerPrefs::SetString(0,*(undefined4 *)PTR_DAT_0127c91c,uVar2,0);
      iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c630);
      ByteReader::_ctor(iVar8,piVar10);
      uVar2 = 0;
      if (iVar8 != 0) {
        uVar2 = ByteReader::ReadDictionary(iVar8);
        *(undefined4 *)(param_1 + 0x18) = uVar2;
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
        iVar8 = 0x141c32c;
        if (cRam0141c32c == '\0') {
          uVar2 = func_0x00e8e7f8(0x4a,uVar2,param_1,0);
          *(undefined4 *)PTR_DAT_0127c834 = uVar2;
          uVar2 = func_0x00e8f1d0(0xb1);
          *(undefined4 *)PTR_DAT_0127cd84 = uVar2;
          cRam0141c32c = '\x01';
        }
        puVar1 = PTR_DAT_0127c834;
        if (param_1 == 0) {
          iVar8 = *(int *)PTR_DAT_0127cd84;
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0xc) =
               *(undefined4 *)((int)register0x00000054 + -0x10);
          *(undefined4 *)((int)register0x00000054 + -0x10) =
               *(undefined4 *)((int)register0x00000054 + -0x14);
          if (cRam0142463c == '\0') {
            uVar2 = func_0x00e8f1d0(0x7c5,iVar8,0);
            *(undefined4 *)PTR_DAT_01283fd8 = uVar2;
            cRam0142463c = '\x01';
          }
          if (iVar8 == 0) {
            uVar2 = *(undefined4 *)PTR_DAT_01283fd8;
          }
          else {
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x18),3,iVar8);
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
        iVar3 = *(int *)PTR_DAT_0127c834;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar1;
        }
        if (**(int **)(iVar3 + 0x50) == 0) goto LAB_00058b42;
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x14);
        iVar3 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                          (*(undefined4 *)((int)register0x00000054 + -0x28));
        if (iVar3 < 1) {
          return;
        }
        iVar8 = 0;
        break;
      }
    }
    iVar8 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0x3f093;
    *(undefined1 **)((int)register0x00000054 + -0x1c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x20) = uVar2;
    puVar12 = (undefined4 *)((int)register0x00000054 + -0x24);
    *puVar12 = piVar10;
    piVar10 = (int *)((int)register0x00000054 + -0x28);
    *piVar10 = param_1;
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
      uVar2 = UnityEngine.Component::get_gameObject(iVar8,0);
      *(undefined4 *)((int)register0x00000054 + -0x18) =
           *(undefined4 *)((int)register0x00000054 + -0x18);
      *(undefined4 *)((int)register0x00000054 + -0x1c) =
           *(undefined4 *)((int)register0x00000054 + -0x1c);
      *(undefined4 *)((int)register0x00000054 + -0x20) = *puVar12;
      *(int *)((int)register0x00000054 + -0x24) = *piVar10;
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
    **(int **)(*(int *)puVar1 + 0x50) = iVar8;
    uVar2 = UnityEngine.Component::get_gameObject(iVar8,0);
    UnityEngine.Object::DontDestroyOnLoad(0,uVar2,0);
    uVar2 = UnityEngine.PlayerPrefs::GetString
                      (0,*(undefined4 *)PTR_DAT_0127c91c,*(undefined4 *)(iVar8 + 0x10),0);
    set_currentLanguage(iVar8,uVar2);
    uVar2 = *(undefined4 *)(iVar8 + 0x1c);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.String::IsNullOrEmpty(0,uVar2,0);
    if ((iVar3 != 1) || (iVar3 = *(int *)(iVar8 + 0x14), iVar3 == 0)) {
      return;
    }
    if (*(int *)(iVar3 + 0xc) < 1) {
      return;
    }
    if (*(int *)(iVar3 + 0x10) == 0) {
      uVar5 = func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x3f1b1;
      *(undefined1 **)((int)register0x00000054 + -0x30) =
           (undefined1 *)((int)register0x00000054 + -0x1c);
      *(undefined4 *)((int)register0x00000054 + -0x34) = uVar2;
      *(int *)((int)register0x00000054 + -0x38) = iVar8;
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
        **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50) = uVar5;
        return;
      }
      return;
    }
    param_2 = UnityEngine.Object::get_name(*(int *)(iVar3 + 0x10),0);
    unaff_r4 = *piVar10;
    unaff_r5 = *puVar12;
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x20);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x1c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x18);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
    param_1 = iVar8;
  } while( true );
LAB_00058abe:
  iVar6 = *(int *)puVar1;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar1;
  }
  if (**(int **)(iVar6 + 0x50) == 0) goto LAB_00058b42;
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x1f);
  iVar6 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                    (*(undefined4 *)((int)register0x00000054 + -0x28),iVar8);
  iVar7 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
  if (iVar7 == 1) {
    if (iVar6 == 0) {
LAB_00058b42:
      iVar3 = func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x34) = 0x58b47;
      *(undefined1 **)((int)register0x00000054 + -0x38) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(int *)((int)register0x00000054 + -0x3c) = iVar8;
      *(undefined1 *)(iVar3 + 0x78) = 1;
      *(undefined4 *)(iVar3 + 0x80) = 4;
      *(undefined4 *)(iVar3 + 0x84) = 0x3f800000;
      UnityEngine.Vector3::get_one((undefined1 *)((int)register0x00000054 + -0x48),0,0);
      uVar13 = *(undefined8 *)((int)register0x00000054 + -0x48);
      *(undefined4 *)(iVar3 + 0xd8) = *(undefined4 *)((int)register0x00000054 + -0x40);
      *(undefined8 *)(iVar3 + 0xd0) = uVar13;
      UIWidget::_ctor(iVar3,0);
      return;
    }
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
    UnityEngine.Component::BroadcastMessage
              (iVar6,*(undefined4 *)((int)register0x00000054 + -0x2c),param_1,1);
  }
  iVar8 = iVar8 + 1;
  if (iVar3 <= iVar8) {
    return;
  }
  goto LAB_00058abe;
}



// System_String_o* Localization__Localize (Il2CppObject* __this, System_String_o* key, const MethodInfo* method);
// RVA 0x3382c

undefined4 * Localization::Localize(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 **ppuVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int extraout_r1;
  int extraout_r2;
  int *piVar12;
  int iVar13;
  int iVar14;
  code *pcVar15;
  undefined *puVar16;
  undefined4 ***pppuVar17;
  uint uVar18;
  undefined *puVar19;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined8 in_stack_ffffffb4;
  undefined1 auStack_42 [2];
  undefined4 **ppuStack_38;
  int iStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar2 = get_instance();
  iVar3 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
  if (iVar3 != 1) {
    return param_2;
  }
  iVar3 = get_instance(1);
  if (iVar3 != 0) {
    if (cRam0141bff0 == '\0') {
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8f1d0(0x89);
      cRam0141bff0 = '\x01';
      *(undefined4 *)PTR_DAT_0127c924 = uVar2;
    }
    puStack_24 = (undefined4 *)0x0;
    iVar14 = *(int *)(iVar3 + 0x18);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    ppuVar5 = (undefined4 **)System.String::Concat(0,param_2,*(undefined4 *)PTR_DAT_0127c924,0);
    pcVar15 = (code *)0x0;
    if (iVar14 != 0) {
      func_0x00e97d5c(&uStack_20,0x27,iVar14);
      pcVar15 = (code *)*uStack_1c;
      iVar14 = (*pcVar15)(uStack_20,ppuVar5,&puStack_24);
      if (iVar14 == 1) {
        return puStack_24;
      }
      if (*(int *)(iVar3 + 0x18) != 0) {
        func_0x00e97d5c(&uStack_20,0x27);
        iVar3 = (*(code *)*uStack_1c)(uStack_20,param_2,&puStack_24);
        if (iVar3 == 0) {
          return param_2;
        }
        return puStack_24;
      }
    }
    uVar22 = func_0x00e899f0();
    iVar13 = (int)((ulonglong)uVar22 >> 0x20);
    iVar14 = (int)uVar22;
    ppuStack_38 = ppuVar5;
    iStack_34 = iVar3;
    pcStack_30 = pcVar15;
    puStack_2c = auStack_42 + 0x3a;
    if (cRam0141bf14 == '\0') {
      uVar2 = func_0x00e8e864(0x8000005e);
      *(undefined4 *)PTR_DAT_0127c674 = uVar2;
      cRam0141bf14 = '\x01';
    }
    puVar6 = (undefined4 *)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar14 + 0x88),0,0);
    if (puVar6 != (undefined4 *)0x1) {
      return puVar6;
    }
    if (iVar13 != 0) {
      iVar3 = UnityEngine.Component::GetComponent<GUILayer>(iVar13,*(undefined4 *)PTR_DAT_0127c674);
      iVar7 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
      if (iVar7 == 1) {
        if (iVar3 == 0) goto LAB_00037cec;
        puVar6 = (undefined4 *)UnityEngine.Behaviour::get_enabled(iVar3,0);
        if (puVar6 != (undefined4 *)0x0) {
          return puVar6;
        }
      }
      *(int *)(iVar14 + 0x8c) = iVar13;
      if (*(int *)(iVar14 + 0x88) != 0) {
        iVar3 = UISprite::GetAtlasSprite(*(int *)(iVar14 + 0x88),0);
        if (iVar3 == 0) {
          return (undefined4 *)0x0;
        }
        uVar2 = UnityEngine.Rect::get_xMin(iVar3 + 0x1c,0);
        uVar8 = UnityEngine.Rect::get_xMin(iVar3 + 0xc,0);
        uVar9 = UnityEngine.Rect::get_yMin(iVar3 + 0x1c,0);
        uVar10 = UnityEngine.Rect::get_yMin(iVar3 + 0xc,0);
        iVar3 = UIWidget::get_cachedTransform(iVar13);
        if (iVar3 != 0) {
          UnityEngine.Transform::get_localPosition(&uStack_70,iVar3,0);
          uVar22 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(uVar8,uVar8),2,0x20);
          uStack_78 = 0;
          uStack_7c = 0;
          uStack_74 = 0;
          uVar21 = FloatVectorSub(CONCAT44(uVar9,uVar9),CONCAT44(uVar10,uVar10),2,0x20);
          UnityEngine.Vector3::_ctor(&uStack_7c,(uint)uVar22 ^ 0x80000000,(int)uVar21,0);
          UnityEngine.Vector3::op_Addition(&uStack_88,0,uStack_70,uStack_6c);
          if ((extraout_r2 == 0) && (*(char *)(iVar14 + 0x68) != '\0')) {
            if (*(int *)(iVar14 + 0x88) != 0) {
              uVar2 = UnityEngine.Component::get_gameObject(*(int *)(iVar14 + 0x88),0);
              puVar6 = (undefined4 *)TweenPosition::Begin(uVar2,uVar2,0x3dcccccd,uStack_88);
              if (puVar6 != (undefined4 *)0x0) {
                puVar6[10] = 2;
                return puVar6;
              }
            }
          }
          else if ((*(int *)(iVar14 + 0x88) != 0) &&
                  (iVar3 = UIWidget::get_cachedTransform(), iVar3 != 0)) {
            puVar6 = (undefined4 *)
                     UnityEngine.Transform::set_localPosition(iVar3,uStack_88,uStack_84,uStack_80);
            return puVar6;
          }
        }
      }
    }
LAB_00037cec:
    iVar3 = func_0x00e899f0();
    iVar14 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar3 + 0x30),0,0);
    if (iVar14 == 0) {
      return *(undefined4 **)(iVar3 + 0x30);
    }
    puVar6 = (undefined4 *)UnityEngine.Component::get_transform(iVar3,0);
    *(undefined4 **)(iVar3 + 0x30) = puVar6;
    return puVar6;
  }
  uVar2 = func_0x00e899f0();
  uStack_1c = param_2;
  if (cRam0141bf08 == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127c680;
  }
  else {
    uVar8 = func_0x00e8e864(0x8000007e);
    *(undefined4 *)PTR_DAT_0127c680 = uVar8;
    cRam0141bf08 = '\x01';
  }
  iVar3 = UnityEngine.Component::GetComponent<GUILayer>(uVar2,uVar8);
  iVar14 = UnityEngine.Object::op_Equality(0,iVar3,0,0);
  if (iVar14 != 0) {
    return (undefined4 *)0x1;
  }
  if (iVar3 != 0) {
    uVar4 = UnityEngine.Behaviour::get_enabled(iVar3,0);
    return (undefined4 *)(uVar4 ^ 1);
  }
  uVar22 = func_0x00e899f0(0);
  uStack_20 = 0x378d5;
  puStack_2c = (undefined1 *)0x141bf08;
  pcStack_30 = (code *)0x0;
  puStack_24 = (undefined4 *)(auStack_42 + 0x2e);
  if (cRam0141bf0c == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c680;
  }
  else {
    uVar2 = func_0x00e8e864(0x8000007e);
    *(undefined4 *)PTR_DAT_0127c680 = uVar2;
    cRam0141bf0c = '\x01';
  }
  iVar3 = UnityEngine.Component::GetComponent<GUILayer>((int)uVar22,uVar2);
  puVar6 = (undefined4 *)UnityEngine.Object::op_Inequality(0,iVar3,0,0);
  if (puVar6 != (undefined4 *)0x1) {
    return puVar6;
  }
  if (iVar3 != 0) {
    if (pcRam01424934 == (code *)0x0) {
      pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar6 = (undefined4 *)(*pcRam01424934)(iVar3,(uint)((ulonglong)uVar22 >> 0x20) ^ 1);
    return puVar6;
  }
  iVar3 = func_0x00e899f0();
  iStack_34 = 0x3794f;
  ppuStack_38 = &puStack_24;
  if (cRam0141bf10 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    cRam0141bf10 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  puVar6 = (undefined4 *)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x18),0,0);
  if (puVar6 != (undefined4 *)0x1) {
    return puVar6;
  }
  uVar2 = *(undefined4 *)(iVar3 + 0x78);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar14 = System.String::IsNullOrEmpty(0,uVar2,0);
  if (iVar14 == 1) {
    if (*(int *)(iVar3 + 0x28) != 0) {
      func_0x00e97d5c(auStack_42 + -10,0x14);
      puVar11 = (undefined4 *)((ulonglong)in_stack_ffffffb4 >> 0x20);
      puVar6 = (undefined4 *)(*(code *)*puVar11)((int)in_stack_ffffffb4);
      if ((int)puVar6 < 1) {
        return puVar6;
      }
      if (*(int *)(iVar3 + 0x28) != 0) {
        func_0x00e97d5c(auStack_42 + -10,0x1f);
        uVar2 = (*(code *)*puVar11)((int)in_stack_ffffffb4,0);
        puVar6 = (undefined4 *)UIPopupList::set_selection(iVar3,uVar2);
        return puVar6;
      }
    }
    uVar22 = func_0x00e899f0();
    iVar14 = (int)((ulonglong)uVar22 >> 0x20);
    iVar3 = (int)uVar22;
    puVar6 = (undefined4 *)0x0;
    if (*(char *)(iVar3 + 0x69) != '\0') {
      puVar6 = (undefined4 *)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x18),0,0);
      if (puVar6 != (undefined4 *)0x1) {
        return puVar6;
      }
      if (iVar14 != 0) {
        iVar13 = *(int *)(iVar3 + 0x18);
        uVar2 = Get(iVar14,*(undefined4 *)(iVar3 + 0x78));
        if (iVar13 != 0) {
          if (cRam0141c288 == '\x01') {
            iVar3 = *(int *)PTR_DAT_0127c380;
          }
          else {
            iVar3 = func_0x00e8e7f8(1,uVar2,0);
            cRam0141c288 = '\x01';
            *(int *)PTR_DAT_0127c380 = iVar3;
          }
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = System.String::IsNullOrEmpty(0,uVar2,0);
          puVar19 = PTR_DAT_0127c380;
          uVar8 = *(undefined4 *)(iVar13 + 0x74);
          iVar14 = *(int *)PTR_DAT_0127c380;
          if (iVar3 == 1) {
            if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar3 = System.String::IsNullOrEmpty(0,uVar8,0);
            if (iVar3 == 0) {
              iVar3 = *(int *)puVar19;
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar3 = *(int *)puVar19;
              }
              *(undefined4 *)(iVar13 + 0x74) = **(undefined4 **)(iVar3 + 0x50);
            }
          }
          else {
            if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            puVar6 = (undefined4 *)System.String::op_Inequality(0,uVar8,uVar2,0);
            if (puVar6 != (undefined4 *)0x1) {
              return puVar6;
            }
            *(undefined4 *)(iVar13 + 0x74) = uVar2;
          }
          *(undefined1 *)(iVar13 + 0x38) = 1;
          *(undefined1 *)(iVar13 + 0xb1) = 1;
          return (undefined4 *)0x1;
        }
      }
      puVar6 = (undefined4 *)func_0x00e899f0();
    }
    return puVar6;
  }
  uVar2 = *(undefined4 *)(iVar3 + 0x78);
  *(undefined4 *)(iVar3 + 0x78) = 0;
  if (cRam0141bf04 == '\0') {
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x36);
    cRam0141bf04 = '\x01';
    *(undefined4 *)PTR_DAT_0127c830 = uVar8;
  }
  puVar19 = PTR_DAT_0127c380;
  uVar8 = *(undefined4 *)(iVar3 + 0x78);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  puVar6 = (undefined4 *)System.String::op_Inequality(0,uVar8,uVar2,0);
  if (puVar6 == (undefined4 *)0x1) {
    *(undefined4 *)(iVar3 + 0x78) = uVar2;
    iVar14 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x18),0,0);
    if (iVar14 == 1) {
      iVar14 = *(int *)(iVar3 + 0x18);
      if (*(char *)(iVar3 + 0x69) != '\0') {
        uVar2 = Localize(*(char *)(iVar3 + 0x69),uVar2);
      }
      puVar16 = (undefined *)0x0;
      if (iVar14 == 0) goto LAB_0002d5b2;
      UILabel::set_text(iVar14,uVar2,0);
    }
    puVar16 = PTR_DAT_0127c830;
    **(int **)(*(int *)PTR_DAT_0127c830 + 0x50) = iVar3;
    if (*(int *)(iVar3 + 0x74) != 0) {
      UIPopupList.OnSelectionChange::Invoke(*(int *)(iVar3 + 0x74),*(undefined4 *)(iVar3 + 0x78),0);
    }
    unaff_r10 = 0;
    iVar14 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x6c),0,0);
    if (iVar14 == 1) {
      uVar2 = *(undefined4 *)(iVar3 + 0x70);
      if (((*(byte *)(*(int *)puVar19 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar19 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      iVar14 = System.String::IsNullOrEmpty(0,uVar2,0);
      if ((iVar14 == 0) && (iVar14 = UnityEngine.Application::get_isPlaying(0,0), iVar14 == 1)) {
        if (*(int *)(iVar3 + 0x6c) == 0) {
LAB_0002d5b2:
          func_0x00e899f0();
          pppuVar17 = (undefined4 ***)(auStack_42 + -0x16);
          puVar20 = auStack_42 + -0x1a;
          uVar8 = get_instance();
          puVar6 = (undefined4 *)UnityEngine.Object::op_Inequality(0,uVar8,0,0);
          if (puVar6 != (undefined4 *)0x1) {
            return puVar6;
          }
          iVar14 = get_instance();
          uVar22 = CONCAT44(extraout_r1,iVar14);
          if (iVar14 == 0) {
            uVar8 = 0x2d5eb;
            uVar22 = func_0x00e899f0();
            iVar3 = extraout_r1;
          }
          else {
            uVar8 = 0x2d5b7;
            puVar20 = auStack_42 + -0xe;
            pppuVar17 = &ppuStack_38;
          }
          do {
            uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
            iVar14 = (int)uVar22;
            *(undefined4 *)(puVar20 + -4) = uVar8;
            *(undefined4 ****)(puVar20 + -8) = pppuVar17;
            *(undefined **)(puVar20 + -0xc) = puVar16;
            *(undefined4 *)(puVar20 + -0x10) = uVar2;
            *(int *)(puVar20 + -0x14) = iVar3;
            *(undefined4 *)(puVar20 + -0x18) = unaff_r11;
            *(undefined4 *)(puVar20 + -0x1c) = unaff_r10;
            *(undefined **)(puVar20 + -0x20) = puVar19;
            iVar3 = 0x141bfdc;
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
            puVar19 = PTR_DAT_0127c380;
            uVar4 = *(uint *)(iVar14 + 0x1c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            puVar6 = (undefined4 *)System.String::op_Inequality(0,uVar4,uVar9,0);
            if (puVar6 != (undefined4 *)0x1) {
              return puVar6;
            }
            *(undefined4 *)(iVar14 + 0x10) = uVar9;
            iVar13 = *(int *)puVar19;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar13 = System.String::IsNullOrEmpty(0,uVar9,0);
            if (iVar13 != 0) {
LAB_0002d7f4:
              if (*(int *)(iVar14 + 0x18) != 0) {
                func_0x00e97d5c(puVar20 + -0x28,0x1f);
                (*(code *)**(undefined4 **)(puVar20 + -0x24))(*(undefined4 *)(puVar20 + -0x28));
                puVar6 = (undefined4 *)
                         UnityEngine.PlayerPrefs::DeleteKey(0,*(undefined4 *)PTR_DAT_0127c91c,0);
                return puVar6;
              }
LAB_0002d828:
              func_0x00e899f0();
LAB_0002d82c:
              iVar14 = func_0x00e899f0();
              *(undefined4 *)(puVar20 + -0x30) = 0x2d831;
              *(undefined1 **)(puVar20 + -0x34) = puVar20 + -8;
              *(uint *)(puVar20 + -0x38) = uVar4;
              *(int *)(puVar20 + -0x3c) = iVar3;
              UnityEngine.Color::get_grey(puVar20 + -0x4c,0,0);
              uVar22 = *(undefined8 *)(puVar20 + -0x44);
              *(undefined8 *)(iVar14 + 0x4c) = *(undefined8 *)(puVar20 + -0x4c);
              *(undefined8 *)(iVar14 + 0x54) = uVar22;
              puVar6 = (undefined4 *)UIButtonColor::_ctor(iVar14);
              return puVar6;
            }
            uVar4 = *(uint *)(iVar14 + 0x14);
            *(undefined4 *)(puVar20 + -0x2c) = uVar9;
            if ((uVar4 != 0) && (iVar3 = *(int *)(uVar4 + 0xc), 0 < iVar3)) {
              uVar18 = 0;
              while( true ) {
                if (uVar4 == 0) goto LAB_0002d828;
                if (*(uint *)(uVar4 + 0xc) <= uVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                piVar12 = *(int **)(uVar4 + uVar18 * 4 + 0x10);
                iVar13 = UnityEngine.Object::op_Inequality(0,piVar12,0,0);
                if (iVar13 == 1) {
                  if (piVar12 == (int *)0x0) goto LAB_0002d82c;
                  uVar4 = UnityEngine.Object::get_name(piVar12,0);
                  iVar13 = *(int *)puVar19;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar13 = System.String::op_Equality(0,uVar4,*(undefined4 *)(puVar20 + -0x2c),0);
                  if (iVar13 == 1) goto LAB_0002d7e2;
                }
                uVar18 = uVar18 + 1;
                if (iVar3 <= (int)uVar18) break;
                uVar4 = *(uint *)(iVar14 + 0x14);
              }
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c7f0,0);
            piVar1 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)(puVar20 + -0x2c),uVar2,0);
            piVar12 = (int *)0x0;
            if (piVar1 != (int *)0x0) {
              uVar4 = (uint)*(byte *)(*piVar1 + 0xa8);
              uVar18 = (uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
              piVar12 = (int *)0x0;
              if ((uVar18 <= uVar4) &&
                 (*(int *)(*(int *)(*piVar1 + 0x58) + uVar18 * 4 + -4) == *(int *)PTR_DAT_0127c7f4))
              {
                piVar12 = piVar1;
              }
            }
            iVar13 = UnityEngine.Object::op_Inequality(0,piVar12,0,0);
            if (iVar13 != 1) goto LAB_0002d7f4;
LAB_0002d7e2:
            puVar19 = *(undefined **)(puVar20 + -0x20);
            unaff_r10 = *(undefined4 *)(puVar20 + -0x1c);
            unaff_r11 = *(undefined4 *)(puVar20 + -0x18);
            *(undefined4 *)(puVar20 + -4) = *(undefined4 *)(puVar20 + -4);
            *(undefined4 *)(puVar20 + -8) = *(undefined4 *)(puVar20 + -8);
            *(undefined4 *)(puVar20 + -0xc) = *(undefined4 *)(puVar20 + -0xc);
            *(undefined4 *)(puVar20 + -0x10) = *(undefined4 *)(puVar20 + -0x10);
            *(undefined4 *)(puVar20 + -0x14) = *(undefined4 *)(puVar20 + -0x14);
            uVar2 = 0x141bfec;
            if (cRam0141bfec == '\0') {
              uVar8 = func_0x00e8e7f8(0x71);
              *(undefined4 *)PTR_DAT_0127c630 = uVar8;
              uVar8 = func_0x00e8e7f8(0x4a);
              *(undefined4 *)PTR_DAT_0127c834 = uVar8;
              uVar8 = func_0x00e8f1d0(0x87);
              *(undefined4 *)PTR_DAT_0127c91c = uVar8;
              uVar8 = func_0x00e8f1d0(0x88);
              *(undefined4 *)PTR_DAT_0127c920 = uVar8;
              cRam0141bfec = '\x01';
            }
            if (piVar12 != (int *)0x0) {
              uVar2 = UnityEngine.Object::get_name(piVar12,0);
              *(undefined4 *)(iVar14 + 0x1c) = uVar2;
              UnityEngine.PlayerPrefs::SetString(0,*(undefined4 *)PTR_DAT_0127c91c,uVar2,0);
              iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c630);
              ByteReader::_ctor(iVar3,piVar12);
              uVar2 = 0;
              if (iVar3 != 0) {
                uVar2 = ByteReader::ReadDictionary(iVar3);
                *(undefined4 *)(iVar14 + 0x18) = uVar2;
                if (((*(byte *)(*(int *)PTR_DAT_0127c834 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c834 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar2 = *(undefined4 *)PTR_DAT_0127c920;
                *(undefined4 *)(puVar20 + -4) = *(undefined4 *)(puVar20 + -4);
                *(undefined4 *)(puVar20 + -8) = *(undefined4 *)(puVar20 + -8);
                *(undefined4 *)(puVar20 + -0xc) = *(undefined4 *)(puVar20 + -0xc);
                *(undefined4 *)(puVar20 + -0x10) = *(undefined4 *)(puVar20 + -0x10);
                *(undefined4 *)(puVar20 + -0x14) = *(undefined4 *)(puVar20 + -0x14);
                *(undefined4 *)(puVar20 + -0x18) = unaff_r11;
                *(undefined4 *)(puVar20 + -0x1c) = unaff_r10;
                *(undefined **)(puVar20 + -0x20) = puVar19;
                *(undefined4 *)(puVar20 + -0x2c) = uVar2;
                iVar3 = 0x141c32c;
                if (cRam0141c32c == '\0') {
                  uVar2 = func_0x00e8e7f8(0x4a,uVar2,iVar14,0);
                  *(undefined4 *)PTR_DAT_0127c834 = uVar2;
                  uVar2 = func_0x00e8f1d0(0xb1);
                  *(undefined4 *)PTR_DAT_0127cd84 = uVar2;
                  cRam0141c32c = '\x01';
                }
                puVar19 = PTR_DAT_0127c834;
                if (iVar14 == 0) {
                  iVar3 = *(int *)PTR_DAT_0127cd84;
                  *(undefined4 *)(puVar20 + -4) = *(undefined4 *)(puVar20 + -4);
                  *(undefined4 *)(puVar20 + -8) = *(undefined4 *)(puVar20 + -8);
                  *(undefined4 *)(puVar20 + -0xc) = *(undefined4 *)(puVar20 + -0x10);
                  *(undefined4 *)(puVar20 + -0x10) = *(undefined4 *)(puVar20 + -0x14);
                  if (cRam0142463c == '\0') {
                    uVar2 = func_0x00e8f1d0(0x7c5,iVar3,0);
                    *(undefined4 *)PTR_DAT_01283fd8 = uVar2;
                    cRam0142463c = '\x01';
                  }
                  if (iVar3 == 0) {
                    uVar2 = *(undefined4 *)PTR_DAT_01283fd8;
                  }
                  else {
                    func_0x00e97d5c(puVar20 + -0x18,3,iVar3);
                    uVar2 = (*(code *)**(undefined4 **)(puVar20 + -0x14))
                                      (*(undefined4 *)(puVar20 + -0x18));
                  }
                  if (pcRam014249d8 == (code *)0x0) {
                    pcRam014249d8 =
                         (code *)func_0x00e8c184(
                                                "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                );
                  }
                  puVar6 = (undefined4 *)(*pcRam014249d8)(2,uVar2,0);
                  return puVar6;
                }
                iVar13 = *(int *)PTR_DAT_0127c834;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)puVar19;
                }
                if (**(int **)(iVar13 + 0x50) == 0) goto LAB_00058b42;
                func_0x00e97d5c(puVar20 + -0x28,0x14);
                puVar6 = (undefined4 *)
                         (*(code *)**(undefined4 **)(puVar20 + -0x24))
                                   (*(undefined4 *)(puVar20 + -0x28));
                if ((int)puVar6 < 1) {
                  return puVar6;
                }
                iVar3 = 0;
                goto LAB_00058abe;
              }
            }
            iVar3 = func_0x00e899f0();
            *(undefined4 *)(puVar20 + -0x18) = 0x3f093;
            *(undefined1 **)(puVar20 + -0x1c) = puVar20 + -8;
            *(undefined4 *)(puVar20 + -0x20) = uVar2;
            puVar6 = (undefined4 *)(puVar20 + -0x24);
            *puVar6 = piVar12;
            piVar12 = (int *)(puVar20 + -0x28);
            *piVar12 = iVar14;
            if (cRam0141bfe0 == '\0') {
              uVar2 = func_0x00e8e7f8(0x6f);
              *(undefined4 *)PTR_DAT_0127c7a0 = uVar2;
              uVar2 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar2;
              uVar2 = func_0x00e8f1d0(0x87);
              cRam0141bfe0 = '\x01';
              *(undefined4 *)PTR_DAT_0127c91c = uVar2;
            }
            puVar16 = PTR_DAT_0127c7a0;
            iVar14 = UnityEngine.Object::op_Equality
                               (0,**(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),0,0);
            if (iVar14 != 1) {
              uVar2 = UnityEngine.Component::get_gameObject(iVar3,0);
              *(undefined4 *)(puVar20 + -0x18) = *(undefined4 *)(puVar20 + -0x18);
              *(undefined4 *)(puVar20 + -0x1c) = *(undefined4 *)(puVar20 + -0x1c);
              *(undefined4 *)(puVar20 + -0x20) = *puVar6;
              *(int *)(puVar20 + -0x24) = *piVar12;
              if (pcRam01424a64 == (code *)0x0) {
                pcRam01424a64 =
                     (code *)func_0x00e8c184(
                                            "UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                            );
              }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              puVar6 = (undefined4 *)(*pcRam01424a64)(uVar2,0);
              return puVar6;
            }
            **(int **)(*(int *)puVar16 + 0x50) = iVar3;
            uVar2 = UnityEngine.Component::get_gameObject(iVar3,0);
            UnityEngine.Object::DontDestroyOnLoad(0,uVar2,0);
            uVar2 = UnityEngine.PlayerPrefs::GetString
                              (0,*(undefined4 *)PTR_DAT_0127c91c,*(undefined4 *)(iVar3 + 0x10),0);
            set_currentLanguage(iVar3,uVar2);
            uVar2 = *(undefined4 *)(iVar3 + 0x1c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            puVar11 = (undefined4 *)System.String::IsNullOrEmpty(0,uVar2,0);
            if (puVar11 != (undefined4 *)0x1) {
              return puVar11;
            }
            puVar11 = *(undefined4 **)(iVar3 + 0x14);
            if (puVar11 == (undefined4 *)0x0) {
              return (undefined4 *)0x0;
            }
            if ((int)puVar11[3] < 1) {
              return puVar11;
            }
            if (puVar11[4] == 0) {
              uVar8 = func_0x00e899f0();
              *(undefined4 *)(puVar20 + -0x2c) = 0x3f1b1;
              *(undefined1 **)(puVar20 + -0x30) = puVar20 + -0x1c;
              *(undefined4 *)(puVar20 + -0x34) = uVar2;
              *(int *)(puVar20 + -0x38) = iVar3;
              if (cRam0141bfe4 == '\x01') {
                iVar3 = *(int *)PTR_DAT_0127c7a0;
              }
              else {
                iVar3 = func_0x00e8e7f8(0x6f);
                *(int *)PTR_DAT_0127c7a0 = iVar3;
                cRam0141bfe4 = '\x01';
              }
              puVar6 = (undefined4 *)
                       UnityEngine.Object::op_Equality(0,**(undefined4 **)(iVar3 + 0x50),0,0);
              if (puVar6 == (undefined4 *)0x1) {
                puVar6 = *(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50);
                *puVar6 = uVar8;
                return puVar6;
              }
              return puVar6;
            }
            uVar2 = UnityEngine.Object::get_name(puVar11[4],0);
            uVar22 = CONCAT44(uVar2,iVar3);
            iVar3 = *piVar12;
            uVar2 = *puVar6;
            puVar16 = *(undefined **)(puVar20 + -0x20);
            pppuVar17 = *(undefined4 ****)(puVar20 + -0x1c);
            uVar8 = *(undefined4 *)(puVar20 + -0x18);
            puVar20 = puVar20 + -0x14;
          } while( true );
        }
        UnityEngine.GameObject::SendMessage
                  (*(int *)(iVar3 + 0x6c),*(undefined4 *)(iVar3 + 0x70),
                   *(undefined4 *)(iVar3 + 0x78),1);
      }
    }
    **(undefined4 **)(*(int *)puVar16 + 0x50) = 0;
    puVar6 = (undefined4 *)UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar3 + 0x18),0,0);
    if (puVar6 == (undefined4 *)0x1) {
      puVar6 = (undefined4 *)0x0;
      *(undefined4 *)(iVar3 + 0x78) = 0;
    }
  }
  return puVar6;
LAB_00058abe:
  iVar13 = *(int *)puVar19;
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar13 = *(int *)puVar19;
  }
  if (**(int **)(iVar13 + 0x50) == 0) goto LAB_00058b42;
  func_0x00e97d5c(puVar20 + -0x28,0x1f);
  iVar13 = (*(code *)**(undefined4 **)(puVar20 + -0x24))(*(undefined4 *)(puVar20 + -0x28),iVar3);
  puVar11 = (undefined4 *)UnityEngine.Object::op_Inequality(0,iVar13,0,0);
  if (puVar11 == (undefined4 *)0x1) {
    if (iVar13 == 0) {
LAB_00058b42:
      iVar14 = func_0x00e899f0();
      *(undefined4 *)(puVar20 + -0x34) = 0x58b47;
      *(undefined1 **)(puVar20 + -0x38) = puVar20 + -8;
      *(int *)(puVar20 + -0x3c) = iVar3;
      *(undefined1 *)(iVar14 + 0x78) = 1;
      *(undefined4 *)(iVar14 + 0x80) = 4;
      *(undefined4 *)(iVar14 + 0x84) = 0x3f800000;
      UnityEngine.Vector3::get_one(puVar20 + -0x48,0,0);
      uVar22 = *(undefined8 *)(puVar20 + -0x48);
      *(undefined4 *)(iVar14 + 0xd8) = *(undefined4 *)(puVar20 + -0x40);
      *(undefined8 *)(iVar14 + 0xd0) = uVar22;
      puVar6 = (undefined4 *)UIWidget::_ctor(iVar14,0);
      return puVar6;
    }
    *(undefined4 *)(puVar20 + -0x30) = 0;
    puVar11 = (undefined4 *)
              UnityEngine.Component::BroadcastMessage
                        (iVar13,*(undefined4 *)(puVar20 + -0x2c),iVar14,1);
  }
  iVar3 = iVar3 + 1;
  if ((int)puVar6 <= iVar3) {
    return puVar11;
  }
  goto LAB_00058abe;
}



// System_String_o* Localization__Get (Localization_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0x33a54

int Localization::Get(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int extraout_r2;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141bff0 == '\0') {
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x89);
    cRam0141bff0 = '\x01';
    *(undefined4 *)PTR_DAT_0127c924 = uVar1;
  }
  iStack_24 = 0;
  iVar8 = *(int *)(param_1 + 0x18);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar1 = System.String::Concat(0,param_2,*(undefined4 *)PTR_DAT_0127c924,0);
  if (iVar8 != 0) {
    func_0x00e97d5c(&iStack_20,0x27,iVar8);
    iVar8 = (*(code *)*puStack_1c)(iStack_20,uVar1,&iStack_24);
    if (iVar8 == 1) {
      return iStack_24;
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      func_0x00e97d5c(&iStack_20,0x27);
      iVar8 = (*(code *)*puStack_1c)(iStack_20,param_2,&iStack_24);
      if (iVar8 == 0) {
        return param_2;
      }
      return iStack_24;
    }
  }
  uVar10 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar10 >> 0x20);
  iVar8 = (int)uVar10;
  uStack_28 = 0x37b2d;
  uVar1 = 0x141bf14;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141bf14 == '\0') {
    uVar2 = func_0x00e8e864(0x8000005e);
    *(undefined4 *)PTR_DAT_0127c674 = uVar2;
    cRam0141bf14 = '\x01';
  }
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar8 + 0x88),0,0);
  if (iVar3 != 1) {
    return iVar3;
  }
  if (iVar7 != 0) {
    iVar3 = UnityEngine.Component::GetComponent<GUILayer>(iVar7,*(undefined4 *)PTR_DAT_0127c674);
    iVar4 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
    if (iVar4 == 1) {
      if (iVar3 == 0) goto LAB_00037cec;
      iVar3 = UnityEngine.Behaviour::get_enabled(iVar3,0);
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    *(int *)(iVar8 + 0x8c) = iVar7;
    if (*(int *)(iVar8 + 0x88) != 0) {
      iVar3 = UISprite::GetAtlasSprite(*(int *)(iVar8 + 0x88),0);
      if (iVar3 == 0) {
        return 0;
      }
      uVar2 = UnityEngine.Rect::get_xMin(iVar3 + 0x1c,0);
      uVar5 = UnityEngine.Rect::get_xMin(iVar3 + 0xc,0);
      uVar1 = UnityEngine.Rect::get_yMin(iVar3 + 0x1c,0);
      uVar6 = UnityEngine.Rect::get_yMin(iVar3 + 0xc,0);
      iVar7 = UIWidget::get_cachedTransform(iVar7);
      if (iVar7 != 0) {
        UnityEngine.Transform::get_localPosition(&uStack_70,iVar7,0);
        uVar10 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(uVar5,uVar5),2,0x20);
        uStack_78 = 0;
        uStack_7c = 0;
        uStack_74 = 0;
        uVar9 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(uVar6,uVar6),2,0x20);
        UnityEngine.Vector3::_ctor(&uStack_7c,(uint)uVar10 ^ 0x80000000,(int)uVar9,0,0);
        UnityEngine.Vector3::op_Addition
                  (&uStack_88,0,uStack_70,uStack_6c,uStack_68,uStack_7c,uStack_78,uStack_74,0);
        uVar1 = uStack_84;
        if ((extraout_r2 == 0) && (*(char *)(iVar8 + 0x68) != '\0')) {
          if (*(int *)(iVar8 + 0x88) != 0) {
            uVar2 = UnityEngine.Component::get_gameObject(*(int *)(iVar8 + 0x88),0);
            iVar8 = TweenPosition::Begin(uVar2,uVar2,0x3dcccccd,uStack_88,uStack_84,uStack_80);
            if (iVar8 != 0) {
              *(undefined4 *)(iVar8 + 0x28) = 2;
              return iVar8;
            }
          }
        }
        else if ((*(int *)(iVar8 + 0x88) != 0) &&
                (iVar8 = UIWidget::get_cachedTransform(), iVar8 != 0)) {
          iVar8 = UnityEngine.Transform::set_localPosition(iVar8,uStack_88,uStack_84,uStack_80,0);
          return iVar8;
        }
      }
    }
  }
LAB_00037cec:
  iVar8 = func_0x00e899f0();
  iVar7 = UnityEngine.Object::op_Equality
                    (0,*(undefined4 *)(iVar8 + 0x30),0,0,uVar1,&piStack_2c,0x37cf1);
  if (iVar7 == 0) {
    return *(int *)(iVar8 + 0x30);
  }
  iVar7 = UnityEngine.Component::get_transform(iVar8,0);
  *(int *)(iVar8 + 0x30) = iVar7;
  return iVar7;
}



// void Localization___ctor (Localization_o* __this, const MethodInfo* method);
// RVA 0x3aef8

void Localization::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141bfd4 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c914;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x1e);
    *(undefined4 *)PTR_DAT_0127c6c4 = uVar1;
    uVar1 = func_0x00e8e864(0x80000098);
    *(undefined4 *)PTR_DAT_0127c6bc = uVar1;
    uVar1 = func_0x00e8f1d0(0x85);
    *(undefined4 *)PTR_DAT_0127c914 = uVar1;
    cRam0141bfd4 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6c4);
  System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
            (uVar1,*(undefined4 *)PTR_DAT_0127c6bc);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void Localization__Load (Localization_o* __this, UnityEngine_TextAsset_o* asset, const MethodInfo* method);
// RVA 0x3af9c

void Localization::Load(int param_1,int *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_r4;
  uint uVar7;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar8;
  undefined4 unaff_r7;
  uint uVar9;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  int *piVar11;
  int *piVar10;
  undefined8 uVar12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    uVar8 = 0x141bfec;
    if (cRam0141bfec == '\0') {
      uVar2 = func_0x00e8e7f8(0x71);
      *(undefined4 *)PTR_DAT_0127c630 = uVar2;
      uVar2 = func_0x00e8e7f8(0x4a);
      *(undefined4 *)PTR_DAT_0127c834 = uVar2;
      uVar2 = func_0x00e8f1d0(0x87);
      *(undefined4 *)PTR_DAT_0127c91c = uVar2;
      uVar2 = func_0x00e8f1d0(0x88);
      *(undefined4 *)PTR_DAT_0127c920 = uVar2;
      cRam0141bfec = '\x01';
    }
    if (param_2 != (int *)0x0) {
      uVar8 = UnityEngine.Object::get_name(param_2,0);
      *(undefined4 *)(param_1 + 0x1c) = uVar8;
      UnityEngine.PlayerPrefs::SetString(0,*(undefined4 *)PTR_DAT_0127c91c,uVar8,0);
      iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c630);
      ByteReader::_ctor(iVar3,param_2);
      uVar8 = 0;
      if (iVar3 != 0) {
        uVar8 = ByteReader::ReadDictionary(iVar3);
        *(undefined4 *)(param_1 + 0x18) = uVar8;
        if (((*(byte *)(*(int *)PTR_DAT_0127c834 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c834 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar8 = *(undefined4 *)PTR_DAT_0127c920;
        *(undefined4 *)((int)register0x00000054 + -4) =
             *(undefined4 *)((int)register0x00000054 + -4);
        *(undefined4 *)((int)register0x00000054 + -8) =
             *(undefined4 *)((int)register0x00000054 + -8);
        *(undefined4 *)((int)register0x00000054 + -0xc) =
             *(undefined4 *)((int)register0x00000054 + -0xc);
        *(int *)((int)register0x00000054 + -0x10) = *(int *)((int)register0x00000054 + -0x10);
        *(undefined4 *)((int)register0x00000054 + -0x14) =
             *(undefined4 *)((int)register0x00000054 + -0x14);
        *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
        *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
        *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
        *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar8;
        iVar3 = 0x141c32c;
        if (cRam0141c32c == '\0') {
          uVar8 = func_0x00e8e7f8(0x4a,uVar8,param_1,0);
          *(undefined4 *)PTR_DAT_0127c834 = uVar8;
          uVar8 = func_0x00e8f1d0(0xb1);
          *(undefined4 *)PTR_DAT_0127cd84 = uVar8;
          cRam0141c32c = '\x01';
        }
        puVar1 = PTR_DAT_0127c834;
        if (param_1 == 0) {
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
            uVar8 = func_0x00e8f1d0(0x7c5,iVar3,0);
            *(undefined4 *)PTR_DAT_01283fd8 = uVar8;
            cRam0142463c = '\x01';
          }
          if (iVar3 == 0) {
            uVar8 = *(undefined4 *)PTR_DAT_01283fd8;
          }
          else {
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x18),3,iVar3);
            uVar8 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x14))
                              (*(undefined4 *)((int)register0x00000054 + -0x18));
          }
          if (pcRam014249d8 == (code *)0x0) {
            pcRam014249d8 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                        );
          }
          (*pcRam014249d8)(2,uVar8,0);
          return;
        }
        iVar4 = *(int *)PTR_DAT_0127c834;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        if (**(int **)(iVar4 + 0x50) == 0) goto LAB_00058b42;
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x14);
        iVar4 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                          (*(undefined4 *)((int)register0x00000054 + -0x28));
        if (iVar4 < 1) {
          return;
        }
        iVar3 = 0;
        break;
      }
    }
    iVar3 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0x3f093;
    *(undefined1 **)((int)register0x00000054 + -0x1c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x20) = uVar8;
    piVar10 = (int *)((int)register0x00000054 + -0x24);
    *piVar10 = (int)param_2;
    piVar11 = (int *)((int)register0x00000054 + -0x28);
    *piVar11 = param_1;
    if (cRam0141bfe0 == '\0') {
      uVar8 = func_0x00e8e7f8(0x6f);
      *(undefined4 *)PTR_DAT_0127c7a0 = uVar8;
      uVar8 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar8;
      uVar8 = func_0x00e8f1d0(0x87);
      cRam0141bfe0 = '\x01';
      *(undefined4 *)PTR_DAT_0127c91c = uVar8;
    }
    puVar1 = PTR_DAT_0127c7a0;
    iVar4 = UnityEngine.Object::op_Equality
                      (0,**(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),0,0);
    if (iVar4 != 1) {
      uVar8 = UnityEngine.Component::get_gameObject(iVar3,0);
      *(undefined4 *)((int)register0x00000054 + -0x18) =
           *(undefined4 *)((int)register0x00000054 + -0x18);
      *(undefined4 *)((int)register0x00000054 + -0x1c) =
           *(undefined4 *)((int)register0x00000054 + -0x1c);
      *(int *)((int)register0x00000054 + -0x20) = *piVar10;
      *(int *)((int)register0x00000054 + -0x24) = *piVar11;
      if (pcRam01424a64 == (code *)0x0) {
        pcRam01424a64 =
             (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                    );
      }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424a64)(uVar8,0);
      return;
    }
    **(int **)(*(int *)puVar1 + 0x50) = iVar3;
    uVar8 = UnityEngine.Component::get_gameObject(iVar3,0);
    UnityEngine.Object::DontDestroyOnLoad(0,uVar8,0);
    uVar8 = UnityEngine.PlayerPrefs::GetString
                      (0,*(undefined4 *)PTR_DAT_0127c91c,*(undefined4 *)(iVar3 + 0x10),0);
    set_currentLanguage(iVar3,uVar8);
    uVar8 = *(undefined4 *)(iVar3 + 0x1c);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = System.String::IsNullOrEmpty(0,uVar8,0);
    if ((iVar4 != 1) || (iVar4 = *(int *)(iVar3 + 0x14), iVar4 == 0)) {
      return;
    }
    if (*(int *)(iVar4 + 0xc) < 1) {
      return;
    }
    if (*(int *)(iVar4 + 0x10) == 0) {
      uVar2 = func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x3f1b1;
      *(undefined1 **)((int)register0x00000054 + -0x30) =
           (undefined1 *)((int)register0x00000054 + -0x1c);
      *(undefined4 *)((int)register0x00000054 + -0x34) = uVar8;
      *(int *)((int)register0x00000054 + -0x38) = iVar3;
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
        **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50) = uVar2;
        return;
      }
      return;
    }
    uVar8 = UnityEngine.Object::get_name(*(int *)(iVar4 + 0x10),0);
    *(undefined4 *)((int)register0x00000054 + -0x18) =
         *(undefined4 *)((int)register0x00000054 + -0x18);
    *(undefined4 *)((int)register0x00000054 + -0x1c) =
         *(undefined4 *)((int)register0x00000054 + -0x1c);
    *(undefined4 *)((int)register0x00000054 + -0x20) =
         *(undefined4 *)((int)register0x00000054 + -0x20);
    *piVar10 = *piVar10;
    *(int *)((int)register0x00000054 + -0x28) = *piVar11;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x30) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x34) = unaff_r8;
    iVar4 = 0x141bfdc;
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
    uVar7 = *(uint *)(iVar3 + 0x1c);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = System.String::op_Inequality(0,uVar7,uVar8,0);
    if (iVar5 != 1) {
      return;
    }
    *(undefined4 *)(iVar3 + 0x10) = uVar8;
    iVar5 = *(int *)puVar1;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = System.String::IsNullOrEmpty(0,uVar8,0);
    if (iVar5 != 0) {
LAB_0002d7f4:
      if (*(int *)(iVar3 + 0x18) != 0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),0x1f);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                  (*(undefined4 *)((int)register0x00000054 + -0x3c));
        UnityEngine.PlayerPrefs::DeleteKey(0,*(undefined4 *)PTR_DAT_0127c91c,0);
        return;
      }
LAB_0002d828:
      func_0x00e899f0();
LAB_0002d82c:
      iVar3 = func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x44) = 0x2d831;
      *(undefined1 **)((int)register0x00000054 + -0x48) =
           (undefined1 *)((int)register0x00000054 + -0x1c);
      *(uint *)((int)register0x00000054 + -0x4c) = uVar7;
      *(int *)((int)register0x00000054 + -0x50) = iVar4;
      UnityEngine.Color::get_grey((undefined1 *)((int)register0x00000054 + -0x60),0,0);
      uVar12 = *(undefined8 *)((int)register0x00000054 + -0x58);
      *(undefined8 *)(iVar3 + 0x4c) = *(undefined8 *)((int)register0x00000054 + -0x60);
      *(undefined8 *)(iVar3 + 0x54) = uVar12;
      UIButtonColor::_ctor(iVar3);
      return;
    }
    uVar7 = *(uint *)(iVar3 + 0x14);
    *(undefined4 *)((int)register0x00000054 + -0x40) = uVar8;
    if ((uVar7 != 0) && (iVar4 = *(int *)(uVar7 + 0xc), 0 < iVar4)) {
      uVar9 = 0;
      while( true ) {
        if (uVar7 == 0) goto LAB_0002d828;
        if (*(uint *)(uVar7 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        param_2 = *(int **)(uVar7 + uVar9 * 4 + 0x10);
        iVar5 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
        if (iVar5 == 1) {
          if (param_2 == (int *)0x0) goto LAB_0002d82c;
          uVar7 = UnityEngine.Object::get_name(param_2,0);
          iVar5 = *(int *)puVar1;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = System.String::op_Equality
                            (0,uVar7,*(undefined4 *)((int)register0x00000054 + -0x40),0);
          if (iVar5 == 1) goto LAB_0002d7e2;
        }
        uVar9 = uVar9 + 1;
        if (iVar4 <= (int)uVar9) break;
        uVar7 = *(uint *)(iVar3 + 0x14);
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar8 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c7f0,0);
    piVar11 = (int *)UnityEngine.Resources::Load
                               (0,*(undefined4 *)((int)register0x00000054 + -0x40),uVar8,0);
    param_2 = (int *)0x0;
    if (piVar11 != (int *)0x0) {
      uVar7 = (uint)*(byte *)(*piVar11 + 0xa8);
      uVar9 = (uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
      param_2 = (int *)0x0;
      if ((uVar9 <= uVar7) &&
         (*(int *)(*(int *)(*piVar11 + 0x58) + uVar9 * 4 + -4) == *(int *)PTR_DAT_0127c7f4)) {
        param_2 = piVar11;
      }
    }
    iVar5 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
    if (iVar5 != 1) goto LAB_0002d7f4;
LAB_0002d7e2:
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_r11 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x28);
    unaff_r5 = *piVar10;
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x20);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x1c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x18);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
    param_1 = iVar3;
  } while( true );
LAB_00058abe:
  iVar5 = *(int *)puVar1;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  if (**(int **)(iVar5 + 0x50) == 0) goto LAB_00058b42;
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x1f);
  iVar5 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                    (*(undefined4 *)((int)register0x00000054 + -0x28),iVar3);
  iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
  if (iVar6 == 1) {
    if (iVar5 == 0) {
LAB_00058b42:
      iVar4 = func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x34) = 0x58b47;
      *(undefined1 **)((int)register0x00000054 + -0x38) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(int *)((int)register0x00000054 + -0x3c) = iVar3;
      *(undefined1 *)(iVar4 + 0x78) = 1;
      *(undefined4 *)(iVar4 + 0x80) = 4;
      *(undefined4 *)(iVar4 + 0x84) = 0x3f800000;
      UnityEngine.Vector3::get_one((undefined1 *)((int)register0x00000054 + -0x48),0,0);
      uVar12 = *(undefined8 *)((int)register0x00000054 + -0x48);
      *(undefined4 *)(iVar4 + 0xd8) = *(undefined4 *)((int)register0x00000054 + -0x40);
      *(undefined8 *)(iVar4 + 0xd0) = uVar12;
      UIWidget::_ctor(iVar4,0);
      return;
    }
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
    UnityEngine.Component::BroadcastMessage
              (iVar5,*(undefined4 *)((int)register0x00000054 + -0x2c),param_1,1);
  }
  iVar3 = iVar3 + 1;
  if (iVar4 <= iVar3) {
    return;
  }
  goto LAB_00058abe;
}



// void Localization__Awake (Localization_o* __this, const MethodInfo* method);
// RVA 0x3b094

void Localization::Awake(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_r4;
  uint uVar10;
  int *unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  uint uVar11;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined8 uVar14;
  
  do {
    iVar9 = param_1;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    puVar13 = (undefined4 *)((int)register0x00000054 + -0x10);
    *puVar13 = unaff_r5;
    piVar4 = (int *)((int)register0x00000054 + -0x14);
    *piVar4 = unaff_r4;
    if (cRam0141bfe0 == '\0') {
      uVar5 = func_0x00e8e7f8(0x6f);
      *(undefined4 *)PTR_DAT_0127c7a0 = uVar5;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8f1d0(0x87);
      cRam0141bfe0 = '\x01';
      *(undefined4 *)PTR_DAT_0127c91c = uVar5;
    }
    puVar1 = PTR_DAT_0127c7a0;
    iVar6 = UnityEngine.Object::op_Equality
                      (0,**(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),0,0);
    if (iVar6 != 1) {
      uVar5 = UnityEngine.Component::get_gameObject(iVar9,0);
      *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
      *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
      *(undefined4 *)((int)register0x00000054 + -0xc) = *puVar13;
      *(int *)((int)register0x00000054 + -0x10) = *piVar4;
      if (pcRam01424a64 == (code *)0x0) {
        pcRam01424a64 =
             (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                    );
      }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424a64)(uVar5,0);
      return;
    }
    **(int **)(*(int *)puVar1 + 0x50) = iVar9;
    uVar5 = UnityEngine.Component::get_gameObject(iVar9,0);
    UnityEngine.Object::DontDestroyOnLoad(0,uVar5,0);
    uVar5 = UnityEngine.PlayerPrefs::GetString
                      (0,*(undefined4 *)PTR_DAT_0127c91c,*(undefined4 *)(iVar9 + 0x10),0);
    set_currentLanguage(iVar9,uVar5);
    uVar5 = *(undefined4 *)(iVar9 + 0x1c);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = System.String::IsNullOrEmpty(0,uVar5,0);
    if ((iVar6 != 1) || (iVar6 = *(int *)(iVar9 + 0x14), iVar6 == 0)) {
      return;
    }
    if (*(int *)(iVar6 + 0xc) < 1) {
      return;
    }
    if (*(int *)(iVar6 + 0x10) == 0) {
      uVar2 = func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x18) = 0x3f1b1;
      *(undefined4 **)((int)register0x00000054 + -0x1c) =
           (undefined4 *)((int)register0x00000054 + -8);
      *(undefined4 *)((int)register0x00000054 + -0x20) = uVar5;
      *(int *)((int)register0x00000054 + -0x24) = iVar9;
      if (cRam0141bfe4 == '\x01') {
        iVar9 = *(int *)PTR_DAT_0127c7a0;
      }
      else {
        iVar9 = func_0x00e8e7f8(0x6f);
        *(int *)PTR_DAT_0127c7a0 = iVar9;
        cRam0141bfe4 = '\x01';
      }
      iVar9 = UnityEngine.Object::op_Equality(0,**(undefined4 **)(iVar9 + 0x50),0,0);
      if (iVar9 == 1) {
        **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50) = uVar2;
        return;
      }
      return;
    }
    uVar5 = UnityEngine.Object::get_name(*(int *)(iVar6 + 0x10),0);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *puVar13 = *puVar13;
    *(int *)((int)register0x00000054 + -0x14) = *piVar4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    iVar6 = 0x141bfdc;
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
    uVar10 = *(uint *)(iVar9 + 0x1c);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.String::op_Inequality(0,uVar10,uVar5,0);
    if (iVar3 != 1) {
      return;
    }
    *(undefined4 *)(iVar9 + 0x10) = uVar5;
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.String::IsNullOrEmpty(0,uVar5,0);
    if (iVar3 != 0) {
LAB_0002d7f4:
      if (*(int *)(iVar9 + 0x18) != 0) {
        func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x28),0x1f);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                  (*(undefined4 *)((int)register0x00000054 + -0x28));
        UnityEngine.PlayerPrefs::DeleteKey(0,*(undefined4 *)PTR_DAT_0127c91c,0);
        return;
      }
LAB_0002d828:
      func_0x00e899f0();
LAB_0002d82c:
      iVar9 = func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x30) = 0x2d831;
      *(undefined4 **)((int)register0x00000054 + -0x34) =
           (undefined4 *)((int)register0x00000054 + -8);
      *(uint *)((int)register0x00000054 + -0x38) = uVar10;
      *(int *)((int)register0x00000054 + -0x3c) = iVar6;
      UnityEngine.Color::get_grey((undefined4 *)((int)register0x00000054 + -0x4c),0,0);
      uVar14 = *(undefined8 *)((int)register0x00000054 + -0x44);
      *(undefined8 *)(iVar9 + 0x4c) = *(undefined8 *)((int)register0x00000054 + -0x4c);
      *(undefined8 *)(iVar9 + 0x54) = uVar14;
      UIButtonColor::_ctor(iVar9);
      return;
    }
    uVar10 = *(uint *)(iVar9 + 0x14);
    *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar5;
    if ((uVar10 != 0) && (iVar6 = *(int *)(uVar10 + 0xc), 0 < iVar6)) {
      uVar11 = 0;
      while( true ) {
        if (uVar10 == 0) goto LAB_0002d828;
        if (*(uint *)(uVar10 + 0xc) <= uVar11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r5 = *(int **)(uVar10 + uVar11 * 4 + 0x10);
        iVar3 = UnityEngine.Object::op_Inequality(0,unaff_r5,0,0);
        if (iVar3 == 1) {
          if (unaff_r5 == (int *)0x0) goto LAB_0002d82c;
          uVar10 = UnityEngine.Object::get_name(unaff_r5,0);
          iVar3 = *(int *)puVar1;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = System.String::op_Equality
                            (0,uVar10,*(undefined4 *)((int)register0x00000054 + -0x2c),0);
          if (iVar3 == 1) goto LAB_0002d7e2;
        }
        uVar11 = uVar11 + 1;
        if (iVar6 <= (int)uVar11) break;
        uVar10 = *(uint *)(iVar9 + 0x14);
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c7f0,0);
    piVar4 = (int *)UnityEngine.Resources::Load
                              (0,*(undefined4 *)((int)register0x00000054 + -0x2c),uVar5,0);
    unaff_r5 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      uVar10 = (uint)*(byte *)(*piVar4 + 0xa8);
      uVar11 = (uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
      unaff_r5 = (int *)0x0;
      if ((uVar11 <= uVar10) &&
         (*(int *)(*(int *)(*piVar4 + 0x58) + uVar11 * 4 + -4) == *(int *)PTR_DAT_0127c7f4)) {
        unaff_r5 = piVar4;
      }
    }
    iVar3 = UnityEngine.Object::op_Inequality(0,unaff_r5,0,0);
    if (iVar3 != 1) goto LAB_0002d7f4;
LAB_0002d7e2:
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x20);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x1c);
    unaff_r11 = *(undefined4 *)((int)register0x00000054 + -0x18);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *puVar13 = *puVar13;
    puVar12 = (undefined4 *)((int)register0x00000054 + -0x14);
    *puVar12 = *(undefined4 *)((int)register0x00000054 + -0x14);
    unaff_r7 = (undefined4 *)((int)register0x00000054 + -8);
    unaff_r6 = 0x141bfec;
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
    if (unaff_r5 != (int *)0x0) {
      uVar5 = UnityEngine.Object::get_name(unaff_r5,0);
      *(undefined4 *)(iVar9 + 0x1c) = uVar5;
      UnityEngine.PlayerPrefs::SetString(0,*(undefined4 *)PTR_DAT_0127c91c,uVar5,0);
      iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c630);
      ByteReader::_ctor(iVar6,unaff_r5);
      unaff_r6 = 0;
      if (iVar6 != 0) break;
    }
    unaff_lr = 0x3f093;
    param_1 = func_0x00e899f0();
    unaff_r4 = iVar9;
    register0x00000054 = (BADSPACEBASE *)puVar12;
  } while( true );
  uVar5 = ByteReader::ReadDictionary(iVar6);
  *(undefined4 *)(iVar9 + 0x18) = uVar5;
  if (((*(byte *)(*(int *)PTR_DAT_0127c834 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c834 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar5 = *(undefined4 *)PTR_DAT_0127c920;
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0xc) = *(undefined4 *)((int)register0x00000054 + -0xc);
  *puVar13 = *puVar13;
  *(undefined4 *)((int)register0x00000054 + -0x14) = *puVar12;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar5;
  iVar6 = 0x141c32c;
  if (cRam0141c32c == '\0') {
    uVar5 = func_0x00e8e7f8(0x4a,uVar5,iVar9,0);
    *(undefined4 *)PTR_DAT_0127c834 = uVar5;
    uVar5 = func_0x00e8f1d0(0xb1);
    *(undefined4 *)PTR_DAT_0127cd84 = uVar5;
    cRam0141c32c = '\x01';
  }
  puVar1 = PTR_DAT_0127c834;
  if (iVar9 == 0) {
    iVar9 = *(int *)PTR_DAT_0127cd84;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) = *puVar13;
    *puVar13 = *(undefined4 *)((int)register0x00000054 + -0x14);
    if (cRam0142463c == '\0') {
      uVar5 = func_0x00e8f1d0(0x7c5,iVar9,0);
      *(undefined4 *)PTR_DAT_01283fd8 = uVar5;
      cRam0142463c = '\x01';
    }
    if (iVar9 == 0) {
      uVar5 = *(undefined4 *)PTR_DAT_01283fd8;
    }
    else {
      func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x18),3,iVar9);
      uVar5 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x14))
                        (*(undefined4 *)((int)register0x00000054 + -0x18));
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
  iVar3 = *(int *)PTR_DAT_0127c834;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  if (**(int **)(iVar3 + 0x50) == 0) {
LAB_00058b42:
    iVar9 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x58b47;
    *(undefined4 **)((int)register0x00000054 + -0x38) = (undefined4 *)((int)register0x00000054 + -8)
    ;
    *(int *)((int)register0x00000054 + -0x3c) = iVar6;
    *(undefined1 *)(iVar9 + 0x78) = 1;
    *(undefined4 *)(iVar9 + 0x80) = 4;
    *(undefined4 *)(iVar9 + 0x84) = 0x3f800000;
    UnityEngine.Vector3::get_one((undefined4 *)((int)register0x00000054 + -0x48),0,0);
    uVar14 = *(undefined8 *)((int)register0x00000054 + -0x48);
    *(undefined4 *)(iVar9 + 0xd8) = *(undefined4 *)((int)register0x00000054 + -0x40);
    *(undefined8 *)(iVar9 + 0xd0) = uVar14;
    UIWidget::_ctor(iVar9,0);
    return;
  }
  func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x28),0x14);
  iVar3 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                    (*(undefined4 *)((int)register0x00000054 + -0x28));
  if (0 < iVar3) {
    iVar6 = 0;
    do {
      iVar7 = *(int *)puVar1;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      if (**(int **)(iVar7 + 0x50) == 0) goto LAB_00058b42;
      func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x28),0x1f);
      iVar7 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                        (*(undefined4 *)((int)register0x00000054 + -0x28),iVar6);
      iVar8 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
      if (iVar8 == 1) {
        if (iVar7 == 0) goto LAB_00058b42;
        *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
        UnityEngine.Component::BroadcastMessage
                  (iVar7,*(undefined4 *)((int)register0x00000054 + -0x2c),iVar9,1);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
  }
  return;
}



// void Localization__OnEnable (Localization_o* __this, const MethodInfo* method);
// RVA 0x3b1b0

void Localization::OnEnable(undefined4 param_1)

{
  int iVar1;
  
  if (cRam0141bfe4 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c7a0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x6f);
    *(int *)PTR_DAT_0127c7a0 = iVar1;
    cRam0141bfe4 = '\x01';
  }
  iVar1 = UnityEngine.Object::op_Equality(0,**(undefined4 **)(iVar1 + 0x50),0,0);
  if (iVar1 == 1) {
    **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50) = param_1;
    return;
  }
  return;
}



// void Localization__OnDestroy (Localization_o* __this, const MethodInfo* method);
// RVA 0x3b218

void Localization::OnDestroy(undefined4 param_1)

{
  int iVar1;
  
  if (cRam0141bfe8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c7a0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x6f);
    *(int *)PTR_DAT_0127c7a0 = iVar1;
    cRam0141bfe8 = '\x01';
  }
  iVar1 = UnityEngine.Object::op_Equality(0,**(undefined4 **)(iVar1 + 0x50),param_1,0);
  if (iVar1 == 1) {
    **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50) = 0;
    return;
  }
  return;
}



