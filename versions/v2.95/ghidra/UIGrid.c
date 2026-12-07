// UIGrid - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIGrid___ctor (UIGrid_o* __this, const MethodInfo* method);
// RVA 0x32ae0

void UIGrid::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0x43480000;
  *(undefined4 *)(param_1 + 0x1c) = 0x43480000;
  *(undefined1 *)(param_1 + 0x22) = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UIGrid__Start (UIGrid_o* __this, const MethodInfo* method);
// RVA 0x32af8

void UIGrid::Start(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  undefined1 *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined1 *puVar9;
  undefined4 unaff_lr;
  undefined4 extraout_s1;
  undefined8 uVar10;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined8 uVar11;
  undefined4 extraout_s3_00;
  undefined8 uVar12;
  
  *(undefined1 *)(param_1 + 0x23) = 1;
  puVar9 = (undefined1 *)register0x00000054;
  do {
    *(undefined4 *)(puVar9 + -4) = unaff_lr;
    *(undefined1 **)(puVar9 + -8) = unaff_r7;
    *(undefined4 **)(puVar9 + -0xc) = unaff_r6;
    *(int *)(puVar9 + -0x10) = unaff_r5;
    *(undefined4 **)(puVar9 + -0x14) = unaff_r4;
    unaff_r7 = puVar9 + -8;
    *(int *)(puVar9 + -0x18) = unaff_r11;
    *(int *)(puVar9 + -0x1c) = unaff_r10;
    *(int *)(puVar9 + -0x20) = unaff_r8;
    *(int *)(puVar9 + -0x78) = param_1;
    unaff_r4 = (undefined4 *)0x141beec;
    if (cRam0141beec == '\0') {
      uVar2 = func_0x00e8e7f8(0x4e);
      *(undefined4 *)PTR_DAT_0127c78c = uVar2;
      uVar2 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e7f8(0x4f);
      *(undefined4 *)PTR_DAT_0127c654 = uVar2;
      uVar2 = func_0x00e8e864(0x80000075);
      *(undefined4 *)PTR_DAT_0127c76c = uVar2;
      uVar2 = func_0x00e8e864(0x76);
      *(undefined4 *)PTR_DAT_0127c81c = uVar2;
      uVar2 = func_0x00e8e864(0x80000077);
      *(undefined4 *)PTR_DAT_0127c64c = uVar2;
      uVar2 = func_0x00e8e864(0x80000078);
      *(undefined4 *)PTR_DAT_0127c764 = uVar2;
      uVar2 = func_0x00e8e864(0x80000064);
      *(undefined4 *)PTR_DAT_0127c7c4 = uVar2;
      cRam0141beec = '\x01';
    }
    if (*(char *)(param_1 + 0x23) == '\0') {
      *(undefined1 *)(param_1 + 0x20) = 1;
      return;
    }
    unaff_r10 = UnityEngine.Component::get_transform(param_1,0);
    cVar1 = *(char *)(param_1 + 0x21);
    *(int *)(puVar9 + -0x80) = unaff_r10;
    unaff_r8 = param_1;
    if (cVar1 == '\0') {
      if (unaff_r10 != 0) {
        unaff_r5 = 0;
        *(undefined1 **)(puVar9 + -0x88) = puVar9 + -0x6c;
        *(undefined1 **)(puVar9 + -0x84) = puVar9 + -0x68;
        *(undefined1 **)(puVar9 + -0x8c) = puVar9 + -0x5c;
        *(undefined1 **)(puVar9 + -0x90) = puVar9 + -0x60;
        *(undefined **)(puVar9 + -0x7c) = PTR_DAT_0127c7d4;
        *(undefined4 *)(puVar9 + -0x74) = 0;
        for (unaff_r11 = 0; iVar3 = UnityEngine.Transform::get_childCount(unaff_r10,0),
            unaff_r11 < iVar3; unaff_r11 = unaff_r11 + 1) {
          iVar3 = UnityEngine.Transform::GetChild(unaff_r10,unaff_r11,0);
          unaff_r4 = (undefined4 *)0x0;
          unaff_r8 = param_1;
          if (iVar3 == 0) goto LAB_00037070;
          unaff_r6 = (undefined4 *)UnityEngine.Component::get_gameObject(iVar3,0);
          iVar5 = **(int **)(puVar9 + -0x7c);
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          iVar5 = NGUITools::GetActive(iVar5,unaff_r6);
          if ((iVar5 != 0) || (*(char *)(param_1 + 0x22) == '\0')) {
            UnityEngine.Transform::get_localPosition(puVar9 + -0x58,iVar3,0);
            uVar10 = CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x18));
            uVar11 = CONCAT44(extraout_s3_00,*(undefined4 *)(param_1 + 0x1c));
            if (*(int *)(param_1 + 0x10) == 0) {
              iVar5 = *(int *)(puVar9 + -0x74);
              unaff_r6 = (undefined4 *)(puVar9 + -100);
              uVar12 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
              *(undefined4 *)(puVar9 + -0x60) = 0;
              *(undefined4 *)(puVar9 + -100) = 0;
              *(undefined4 *)(puVar9 + -0x5c) = 0;
              *(undefined4 *)(puVar9 + -0x94) = 0;
              uVar11 = FloatVectorMult(uVar12,uVar11,2,0x20);
              uVar12 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              uVar10 = FloatVectorMult(uVar12,uVar10,2,0x20);
              UnityEngine.Vector3::_ctor
                        (unaff_r6,(int)uVar10,(uint)uVar11 ^ 0x80000000,
                         *(undefined4 *)(puVar9 + -0x50));
              puVar4 = *(undefined4 **)(puVar9 + -0x90);
              puVar7 = *(undefined4 **)(puVar9 + -0x8c);
            }
            else {
              iVar5 = *(int *)(puVar9 + -0x74);
              unaff_r6 = (undefined4 *)(puVar9 + -0x70);
              *(undefined4 *)(puVar9 + -0x6c) = 0;
              uVar12 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              *(undefined4 *)(puVar9 + -0x70) = 0;
              *(undefined4 *)(puVar9 + -0x68) = 0;
              *(undefined4 *)(puVar9 + -0x94) = 0;
              uVar11 = FloatVectorMult(uVar12,uVar11,2,0x20);
              uVar12 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
              uVar10 = FloatVectorMult(uVar12,uVar10,2,0x20);
              UnityEngine.Vector3::_ctor
                        (unaff_r6,(int)uVar10,(uint)uVar11 ^ 0x80000000,
                         *(undefined4 *)(puVar9 + -0x50));
              puVar4 = *(undefined4 **)(puVar9 + -0x88);
              puVar7 = *(undefined4 **)(puVar9 + -0x84);
            }
            uVar6 = *puVar4;
            uVar2 = *unaff_r6;
            uVar8 = *puVar7;
            *(undefined4 *)(puVar9 + -0x94) = 0;
            UnityEngine.Transform::set_localPosition(iVar3,uVar2,uVar6,uVar8);
            param_1 = *(int *)(puVar9 + -0x78);
            iVar5 = iVar5 + 1;
            if (!(*(int *)(param_1 + 0x14) < 1 || iVar5 < *(int *)(param_1 + 0x14))) {
              unaff_r5 = unaff_r5 + 1;
              iVar5 = 0;
            }
            unaff_r10 = *(int *)(puVar9 + -0x80);
            *(int *)(puVar9 + -0x74) = iVar5;
          }
        }
LAB_0003700a:
        uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar3 = NGUITools::FindInParents<UIInput>(0,uVar2,*(undefined4 *)PTR_DAT_0127c7c4);
        iVar5 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
        if (iVar5 != 1) {
          return;
        }
        unaff_r4 = (undefined4 *)0x0;
        unaff_r8 = param_1;
        if (iVar3 != 0) {
          UIDraggablePanel::UpdateScrollbars(iVar3,1);
          return;
        }
      }
    }
    else {
      unaff_r11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
      System.Collections.Generic.List<Cookie>::_ctor(unaff_r11,*(undefined4 *)PTR_DAT_0127c76c);
      if (unaff_r10 != 0) {
        *(undefined **)(puVar9 + -0x74) = PTR_DAT_0127c7d4;
        for (unaff_r4 = (undefined4 *)0x0;
            iVar3 = UnityEngine.Transform::get_childCount(unaff_r10,0), (int)unaff_r4 < iVar3;
            unaff_r4 = (undefined4 *)((int)unaff_r4 + 1)) {
          unaff_r5 = UnityEngine.Transform::GetChild(unaff_r10,unaff_r4,0);
          iVar3 = UnityEngine.Object::op_Implicit(0,unaff_r5,0);
          if (iVar3 != 0) {
            if (*(char *)(param_1 + 0x22) != '\0') {
              if (unaff_r5 == 0) goto LAB_00037070;
              unaff_r6 = (undefined4 *)UnityEngine.Component::get_gameObject(unaff_r5,0);
              iVar3 = **(int **)(puVar9 + -0x74);
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                iVar3 = func_0x00e97f1c();
              }
              iVar3 = NGUITools::GetActive(iVar3,unaff_r6);
              if (iVar3 != 1) goto LAB_00036c3c;
            }
            if (unaff_r11 == 0) goto LAB_00037070;
            func_0x00e97d5c(puVar9 + -0x28,0x16,unaff_r11);
            (*(code *)**(undefined4 **)(puVar9 + -0x24))(*(undefined4 *)(puVar9 + -0x28),unaff_r5);
          }
LAB_00036c3c:
        }
        unaff_r5 = *(int *)PTR_DAT_0127c81c;
        unaff_r4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
        System.Comparison<Graphic>::_ctor(unaff_r4,0,unaff_r5,*(undefined4 *)PTR_DAT_0127c64c);
        if (unaff_r11 != 0) {
          System.Collections.Generic.List<Graphic>::Sort
                    (unaff_r11,unaff_r4,*(undefined4 *)PTR_DAT_0127c764);
          *(int *)(puVar9 + -0x7c) = unaff_r11;
          func_0x00e97d5c(puVar9 + -0x28,0x14,unaff_r11);
          iVar3 = (*(code *)**(undefined4 **)(puVar9 + -0x24))(*(undefined4 *)(puVar9 + -0x28));
          *(int *)(puVar9 + -0x80) = iVar3;
          if (0 < iVar3) {
            unaff_r5 = 0;
            *(undefined1 **)(puVar9 + -0x88) = puVar9 + -0x48;
            *(undefined1 **)(puVar9 + -0x84) = puVar9 + -0x44;
            *(undefined1 **)(puVar9 + -0x8c) = puVar9 + -0x38;
            *(undefined1 **)(puVar9 + -0x90) = puVar9 + -0x3c;
            unaff_r11 = 0;
            unaff_r6 = (undefined4 *)0x0;
            do {
              func_0x00e97d5c(puVar9 + -0x28,0x1f,*(undefined4 *)(puVar9 + -0x7c));
              unaff_r10 = (*(code *)**(undefined4 **)(puVar9 + -0x24))
                                    (*(undefined4 *)(puVar9 + -0x28),unaff_r6);
              unaff_r8 = param_1;
              if (unaff_r10 == 0) goto LAB_00037070;
              unaff_r4 = (undefined4 *)UnityEngine.Component::get_gameObject(unaff_r10,0);
              iVar3 = **(int **)(puVar9 + -0x74);
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                iVar3 = func_0x00e97f1c();
              }
              iVar3 = NGUITools::GetActive(iVar3,unaff_r4);
              if ((iVar3 != 0) || (*(char *)(param_1 + 0x22) == '\0')) {
                UnityEngine.Transform::get_localPosition(puVar9 + -0x34,unaff_r10,0);
                uVar10 = CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x18));
                uVar11 = CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x1c));
                if (*(int *)(param_1 + 0x10) == 0) {
                  unaff_r4 = (undefined4 *)(puVar9 + -0x40);
                  uVar12 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                  *(undefined4 *)(puVar9 + -0x3c) = 0;
                  *(undefined4 *)(puVar9 + -0x40) = 0;
                  *(undefined4 *)(puVar9 + -0x38) = 0;
                  *(undefined4 *)(puVar9 + -0x94) = 0;
                  uVar11 = FloatVectorMult(uVar12,uVar11,2,0x20);
                  uVar12 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                  uVar10 = FloatVectorMult(uVar12,uVar10,2,0x20);
                  UnityEngine.Vector3::_ctor
                            (unaff_r4,(int)uVar10,(uint)uVar11 ^ 0x80000000,
                             *(undefined4 *)(puVar9 + -0x2c));
                  puVar4 = *(undefined4 **)(puVar9 + -0x90);
                  puVar7 = *(undefined4 **)(puVar9 + -0x8c);
                }
                else {
                  unaff_r4 = (undefined4 *)(puVar9 + -0x4c);
                  uVar12 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                  *(undefined4 *)(puVar9 + -0x48) = 0;
                  *(undefined4 *)(puVar9 + -0x4c) = 0;
                  *(undefined4 *)(puVar9 + -0x44) = 0;
                  *(undefined4 *)(puVar9 + -0x94) = 0;
                  uVar11 = FloatVectorMult(uVar12,uVar11,2,0x20);
                  uVar12 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                  uVar10 = FloatVectorMult(uVar12,uVar10,2,0x20);
                  UnityEngine.Vector3::_ctor
                            (unaff_r4,(int)uVar10,(uint)uVar11 ^ 0x80000000,
                             *(undefined4 *)(puVar9 + -0x2c));
                  puVar4 = *(undefined4 **)(puVar9 + -0x88);
                  puVar7 = *(undefined4 **)(puVar9 + -0x84);
                }
                uVar6 = *puVar4;
                uVar2 = *unaff_r4;
                uVar8 = *puVar7;
                *(undefined4 *)(puVar9 + -0x94) = 0;
                UnityEngine.Transform::set_localPosition(unaff_r10,uVar2,uVar6,uVar8);
                param_1 = *(int *)(puVar9 + -0x78);
                unaff_r5 = unaff_r5 + 1;
                if (!(unaff_r5 < *(int *)(param_1 + 0x14) || *(int *)(param_1 + 0x14) < 1)) {
                  unaff_r11 = unaff_r11 + 1;
                  unaff_r5 = 0;
                }
              }
              unaff_r6 = (undefined4 *)((int)unaff_r6 + 1);
            } while ((int)unaff_r6 < *(int *)(puVar9 + -0x80));
          }
          goto LAB_0003700a;
        }
      }
    }
LAB_00037070:
    unaff_lr = 0x37075;
    param_1 = func_0x00e899f0();
    if (*(char *)(param_1 + 0x20) == '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 0x20) = 0;
    puVar9 = puVar9 + -0x94;
  } while( true );
}



// void UIGrid__Reposition (UIGrid_o* __this, const MethodInfo* method);
// RVA 0x32b04

void UIGrid::Reposition(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  undefined1 *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined8 uVar10;
  undefined4 extraout_s3_00;
  undefined8 uVar11;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 **)((int)register0x00000054 + -0x14) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    *(int *)((int)register0x00000054 + -0x78) = param_1;
    unaff_r4 = (undefined4 *)0x141beec;
    if (cRam0141beec == '\0') {
      uVar2 = func_0x00e8e7f8(0x4e);
      *(undefined4 *)PTR_DAT_0127c78c = uVar2;
      uVar2 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e7f8(0x4f);
      *(undefined4 *)PTR_DAT_0127c654 = uVar2;
      uVar2 = func_0x00e8e864(0x80000075);
      *(undefined4 *)PTR_DAT_0127c76c = uVar2;
      uVar2 = func_0x00e8e864(0x76);
      *(undefined4 *)PTR_DAT_0127c81c = uVar2;
      uVar2 = func_0x00e8e864(0x80000077);
      *(undefined4 *)PTR_DAT_0127c64c = uVar2;
      uVar2 = func_0x00e8e864(0x80000078);
      *(undefined4 *)PTR_DAT_0127c764 = uVar2;
      uVar2 = func_0x00e8e864(0x80000064);
      *(undefined4 *)PTR_DAT_0127c7c4 = uVar2;
      cRam0141beec = '\x01';
    }
    if (*(char *)(param_1 + 0x23) == '\0') {
      *(undefined1 *)(param_1 + 0x20) = 1;
      return;
    }
    unaff_r10 = UnityEngine.Component::get_transform(param_1,0);
    cVar1 = *(char *)(param_1 + 0x21);
    *(int *)((int)register0x00000054 + -0x80) = unaff_r10;
    unaff_r8 = param_1;
    if (cVar1 == '\0') {
      if (unaff_r10 != 0) {
        unaff_r5 = 0;
        *(undefined1 **)((int)register0x00000054 + -0x88) =
             (undefined1 *)((int)register0x00000054 + -0x6c);
        *(undefined1 **)((int)register0x00000054 + -0x84) =
             (undefined1 *)((int)register0x00000054 + -0x68);
        *(undefined1 **)((int)register0x00000054 + -0x8c) =
             (undefined1 *)((int)register0x00000054 + -0x5c);
        *(undefined1 **)((int)register0x00000054 + -0x90) =
             (undefined1 *)((int)register0x00000054 + -0x60);
        *(undefined **)((int)register0x00000054 + -0x7c) = PTR_DAT_0127c7d4;
        *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
        for (unaff_r11 = 0; iVar3 = UnityEngine.Transform::get_childCount(unaff_r10,0),
            unaff_r11 < iVar3; unaff_r11 = unaff_r11 + 1) {
          iVar3 = UnityEngine.Transform::GetChild(unaff_r10,unaff_r11,0);
          unaff_r4 = (undefined4 *)0x0;
          unaff_r8 = param_1;
          if (iVar3 == 0) goto LAB_00037070;
          unaff_r6 = (undefined4 *)UnityEngine.Component::get_gameObject(iVar3,0);
          iVar5 = **(int **)((int)register0x00000054 + -0x7c);
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          iVar5 = NGUITools::GetActive(iVar5,unaff_r6);
          if ((iVar5 != 0) || (*(char *)(param_1 + 0x22) == '\0')) {
            UnityEngine.Transform::get_localPosition
                      ((undefined1 *)((int)register0x00000054 + -0x58),iVar3,0);
            uVar9 = CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x18));
            uVar10 = CONCAT44(extraout_s3_00,*(undefined4 *)(param_1 + 0x1c));
            if (*(int *)(param_1 + 0x10) == 0) {
              iVar5 = *(int *)((int)register0x00000054 + -0x74);
              unaff_r6 = (undefined4 *)((int)register0x00000054 + -100);
              uVar11 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
              *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
              *(undefined4 *)((int)register0x00000054 + -100) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
              uVar10 = FloatVectorMult(uVar11,uVar10,2,0x20);
              uVar11 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              uVar9 = FloatVectorMult(uVar11,uVar9,2,0x20);
              UnityEngine.Vector3::_ctor
                        (unaff_r6,(int)uVar9,(uint)uVar10 ^ 0x80000000,
                         *(undefined4 *)((int)register0x00000054 + -0x50));
              puVar4 = *(undefined4 **)((int)register0x00000054 + -0x90);
              puVar7 = *(undefined4 **)((int)register0x00000054 + -0x8c);
            }
            else {
              iVar5 = *(int *)((int)register0x00000054 + -0x74);
              unaff_r6 = (undefined4 *)((int)register0x00000054 + -0x70);
              *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
              uVar11 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
              uVar10 = FloatVectorMult(uVar11,uVar10,2,0x20);
              uVar11 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
              uVar9 = FloatVectorMult(uVar11,uVar9,2,0x20);
              UnityEngine.Vector3::_ctor
                        (unaff_r6,(int)uVar9,(uint)uVar10 ^ 0x80000000,
                         *(undefined4 *)((int)register0x00000054 + -0x50));
              puVar4 = *(undefined4 **)((int)register0x00000054 + -0x88);
              puVar7 = *(undefined4 **)((int)register0x00000054 + -0x84);
            }
            uVar6 = *puVar4;
            uVar2 = *unaff_r6;
            uVar8 = *puVar7;
            *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
            UnityEngine.Transform::set_localPosition(iVar3,uVar2,uVar6,uVar8);
            param_1 = *(int *)((int)register0x00000054 + -0x78);
            iVar5 = iVar5 + 1;
            if (!(*(int *)(param_1 + 0x14) < 1 || iVar5 < *(int *)(param_1 + 0x14))) {
              unaff_r5 = unaff_r5 + 1;
              iVar5 = 0;
            }
            unaff_r10 = *(int *)((int)register0x00000054 + -0x80);
            *(int *)((int)register0x00000054 + -0x74) = iVar5;
          }
        }
LAB_0003700a:
        uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar3 = NGUITools::FindInParents<UIInput>(0,uVar2,*(undefined4 *)PTR_DAT_0127c7c4);
        iVar5 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
        if (iVar5 != 1) {
          return;
        }
        unaff_r4 = (undefined4 *)0x0;
        unaff_r8 = param_1;
        if (iVar3 != 0) {
          UIDraggablePanel::UpdateScrollbars(iVar3,1);
          return;
        }
      }
    }
    else {
      unaff_r11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
      System.Collections.Generic.List<Cookie>::_ctor(unaff_r11,*(undefined4 *)PTR_DAT_0127c76c);
      if (unaff_r10 != 0) {
        *(undefined **)((int)register0x00000054 + -0x74) = PTR_DAT_0127c7d4;
        for (unaff_r4 = (undefined4 *)0x0;
            iVar3 = UnityEngine.Transform::get_childCount(unaff_r10,0), (int)unaff_r4 < iVar3;
            unaff_r4 = (undefined4 *)((int)unaff_r4 + 1)) {
          unaff_r5 = UnityEngine.Transform::GetChild(unaff_r10,unaff_r4,0);
          iVar3 = UnityEngine.Object::op_Implicit(0,unaff_r5,0);
          if (iVar3 != 0) {
            if (*(char *)(param_1 + 0x22) != '\0') {
              if (unaff_r5 == 0) goto LAB_00037070;
              unaff_r6 = (undefined4 *)UnityEngine.Component::get_gameObject(unaff_r5,0);
              iVar3 = **(int **)((int)register0x00000054 + -0x74);
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                iVar3 = func_0x00e97f1c();
              }
              iVar3 = NGUITools::GetActive(iVar3,unaff_r6);
              if (iVar3 != 1) goto LAB_00036c3c;
            }
            if (unaff_r11 == 0) goto LAB_00037070;
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x16,unaff_r11);
            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                      (*(undefined4 *)((int)register0x00000054 + -0x28),unaff_r5);
          }
LAB_00036c3c:
        }
        unaff_r5 = *(int *)PTR_DAT_0127c81c;
        unaff_r4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
        System.Comparison<Graphic>::_ctor(unaff_r4,0,unaff_r5,*(undefined4 *)PTR_DAT_0127c64c);
        if (unaff_r11 != 0) {
          System.Collections.Generic.List<Graphic>::Sort
                    (unaff_r11,unaff_r4,*(undefined4 *)PTR_DAT_0127c764);
          *(int *)((int)register0x00000054 + -0x7c) = unaff_r11;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x14,unaff_r11);
          iVar3 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                            (*(undefined4 *)((int)register0x00000054 + -0x28));
          *(int *)((int)register0x00000054 + -0x80) = iVar3;
          if (0 < iVar3) {
            unaff_r5 = 0;
            *(undefined1 **)((int)register0x00000054 + -0x88) =
                 (undefined1 *)((int)register0x00000054 + -0x48);
            *(undefined1 **)((int)register0x00000054 + -0x84) =
                 (undefined1 *)((int)register0x00000054 + -0x44);
            *(undefined1 **)((int)register0x00000054 + -0x8c) =
                 (undefined1 *)((int)register0x00000054 + -0x38);
            *(undefined1 **)((int)register0x00000054 + -0x90) =
                 (undefined1 *)((int)register0x00000054 + -0x3c);
            unaff_r11 = 0;
            unaff_r6 = (undefined4 *)0x0;
            do {
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x1f,
                              *(undefined4 *)((int)register0x00000054 + -0x7c));
              unaff_r10 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                                    (*(undefined4 *)((int)register0x00000054 + -0x28),unaff_r6);
              unaff_r8 = param_1;
              if (unaff_r10 == 0) goto LAB_00037070;
              unaff_r4 = (undefined4 *)UnityEngine.Component::get_gameObject(unaff_r10,0);
              iVar3 = **(int **)((int)register0x00000054 + -0x74);
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                iVar3 = func_0x00e97f1c();
              }
              iVar3 = NGUITools::GetActive(iVar3,unaff_r4);
              if ((iVar3 != 0) || (*(char *)(param_1 + 0x22) == '\0')) {
                UnityEngine.Transform::get_localPosition
                          ((undefined1 *)((int)register0x00000054 + -0x34),unaff_r10,0);
                uVar9 = CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x18));
                uVar10 = CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x1c));
                if (*(int *)(param_1 + 0x10) == 0) {
                  unaff_r4 = (undefined4 *)((int)register0x00000054 + -0x40);
                  uVar11 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                  *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x38) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
                  uVar10 = FloatVectorMult(uVar11,uVar10,2,0x20);
                  uVar11 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                  uVar9 = FloatVectorMult(uVar11,uVar9,2,0x20);
                  UnityEngine.Vector3::_ctor
                            (unaff_r4,(int)uVar9,(uint)uVar10 ^ 0x80000000,
                             *(undefined4 *)((int)register0x00000054 + -0x2c));
                  puVar4 = *(undefined4 **)((int)register0x00000054 + -0x90);
                  puVar7 = *(undefined4 **)((int)register0x00000054 + -0x8c);
                }
                else {
                  unaff_r4 = (undefined4 *)((int)register0x00000054 + -0x4c);
                  uVar11 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                  *(undefined4 *)((int)register0x00000054 + -0x48) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
                  uVar10 = FloatVectorMult(uVar11,uVar10,2,0x20);
                  uVar11 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                  uVar9 = FloatVectorMult(uVar11,uVar9,2,0x20);
                  UnityEngine.Vector3::_ctor
                            (unaff_r4,(int)uVar9,(uint)uVar10 ^ 0x80000000,
                             *(undefined4 *)((int)register0x00000054 + -0x2c));
                  puVar4 = *(undefined4 **)((int)register0x00000054 + -0x88);
                  puVar7 = *(undefined4 **)((int)register0x00000054 + -0x84);
                }
                uVar6 = *puVar4;
                uVar2 = *unaff_r4;
                uVar8 = *puVar7;
                *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
                UnityEngine.Transform::set_localPosition(unaff_r10,uVar2,uVar6,uVar8);
                param_1 = *(int *)((int)register0x00000054 + -0x78);
                unaff_r5 = unaff_r5 + 1;
                if (!(unaff_r5 < *(int *)(param_1 + 0x14) || *(int *)(param_1 + 0x14) < 1)) {
                  unaff_r11 = unaff_r11 + 1;
                  unaff_r5 = 0;
                }
              }
              unaff_r6 = (undefined4 *)((int)unaff_r6 + 1);
            } while ((int)unaff_r6 < *(int *)((int)register0x00000054 + -0x80));
          }
          goto LAB_0003700a;
        }
      }
    }
LAB_00037070:
    unaff_lr = 0x37075;
    param_1 = func_0x00e899f0();
    if (*(char *)(param_1 + 0x20) == '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 0x20) = 0;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x94);
  } while( true );
}



// void UIGrid__Update (UIGrid_o* __this, const MethodInfo* method);
// RVA 0x33074

void UIGrid::Update(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  undefined1 *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined8 uVar10;
  undefined4 extraout_s3_00;
  undefined8 uVar11;
  
  do {
    if (*(char *)(param_1 + 0x20) == '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 0x20) = 0;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 **)((int)register0x00000054 + -0x14) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    *(int *)((int)register0x00000054 + -0x78) = param_1;
    unaff_r4 = (undefined4 *)0x141beec;
    if (cRam0141beec == '\0') {
      uVar2 = func_0x00e8e7f8(0x4e);
      *(undefined4 *)PTR_DAT_0127c78c = uVar2;
      uVar2 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e7f8(0x4f);
      *(undefined4 *)PTR_DAT_0127c654 = uVar2;
      uVar2 = func_0x00e8e864(0x80000075);
      *(undefined4 *)PTR_DAT_0127c76c = uVar2;
      uVar2 = func_0x00e8e864(0x76);
      *(undefined4 *)PTR_DAT_0127c81c = uVar2;
      uVar2 = func_0x00e8e864(0x80000077);
      *(undefined4 *)PTR_DAT_0127c64c = uVar2;
      uVar2 = func_0x00e8e864(0x80000078);
      *(undefined4 *)PTR_DAT_0127c764 = uVar2;
      uVar2 = func_0x00e8e864(0x80000064);
      *(undefined4 *)PTR_DAT_0127c7c4 = uVar2;
      cRam0141beec = '\x01';
    }
    if (*(char *)(param_1 + 0x23) == '\0') {
      *(undefined1 *)(param_1 + 0x20) = 1;
      return;
    }
    unaff_r10 = UnityEngine.Component::get_transform(param_1,0);
    cVar1 = *(char *)(param_1 + 0x21);
    *(int *)((int)register0x00000054 + -0x80) = unaff_r10;
    unaff_r8 = param_1;
    if (cVar1 == '\0') {
      if (unaff_r10 != 0) {
        unaff_r5 = 0;
        *(undefined1 **)((int)register0x00000054 + -0x88) =
             (undefined1 *)((int)register0x00000054 + -0x6c);
        *(undefined1 **)((int)register0x00000054 + -0x84) =
             (undefined1 *)((int)register0x00000054 + -0x68);
        *(undefined1 **)((int)register0x00000054 + -0x8c) =
             (undefined1 *)((int)register0x00000054 + -0x5c);
        *(undefined1 **)((int)register0x00000054 + -0x90) =
             (undefined1 *)((int)register0x00000054 + -0x60);
        *(undefined **)((int)register0x00000054 + -0x7c) = PTR_DAT_0127c7d4;
        *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
        for (unaff_r11 = 0; iVar3 = UnityEngine.Transform::get_childCount(unaff_r10,0),
            unaff_r11 < iVar3; unaff_r11 = unaff_r11 + 1) {
          iVar3 = UnityEngine.Transform::GetChild(unaff_r10,unaff_r11,0);
          unaff_r4 = (undefined4 *)0x0;
          unaff_r8 = param_1;
          if (iVar3 == 0) goto LAB_00037070;
          unaff_r6 = (undefined4 *)UnityEngine.Component::get_gameObject(iVar3,0);
          iVar5 = **(int **)((int)register0x00000054 + -0x7c);
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          iVar5 = NGUITools::GetActive(iVar5,unaff_r6);
          if ((iVar5 != 0) || (*(char *)(param_1 + 0x22) == '\0')) {
            UnityEngine.Transform::get_localPosition
                      ((undefined1 *)((int)register0x00000054 + -0x58),iVar3,0);
            uVar9 = CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x18));
            uVar10 = CONCAT44(extraout_s3_00,*(undefined4 *)(param_1 + 0x1c));
            if (*(int *)(param_1 + 0x10) == 0) {
              iVar5 = *(int *)((int)register0x00000054 + -0x74);
              unaff_r6 = (undefined4 *)((int)register0x00000054 + -100);
              uVar11 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
              *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
              *(undefined4 *)((int)register0x00000054 + -100) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
              uVar10 = FloatVectorMult(uVar11,uVar10,2,0x20);
              uVar11 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              uVar9 = FloatVectorMult(uVar11,uVar9,2,0x20);
              UnityEngine.Vector3::_ctor
                        (unaff_r6,(int)uVar9,(uint)uVar10 ^ 0x80000000,
                         *(undefined4 *)((int)register0x00000054 + -0x50));
              puVar4 = *(undefined4 **)((int)register0x00000054 + -0x90);
              puVar7 = *(undefined4 **)((int)register0x00000054 + -0x8c);
            }
            else {
              iVar5 = *(int *)((int)register0x00000054 + -0x74);
              unaff_r6 = (undefined4 *)((int)register0x00000054 + -0x70);
              *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
              uVar11 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
              uVar10 = FloatVectorMult(uVar11,uVar10,2,0x20);
              uVar11 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
              uVar9 = FloatVectorMult(uVar11,uVar9,2,0x20);
              UnityEngine.Vector3::_ctor
                        (unaff_r6,(int)uVar9,(uint)uVar10 ^ 0x80000000,
                         *(undefined4 *)((int)register0x00000054 + -0x50));
              puVar4 = *(undefined4 **)((int)register0x00000054 + -0x88);
              puVar7 = *(undefined4 **)((int)register0x00000054 + -0x84);
            }
            uVar6 = *puVar4;
            uVar2 = *unaff_r6;
            uVar8 = *puVar7;
            *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
            UnityEngine.Transform::set_localPosition(iVar3,uVar2,uVar6,uVar8);
            param_1 = *(int *)((int)register0x00000054 + -0x78);
            iVar5 = iVar5 + 1;
            if (!(*(int *)(param_1 + 0x14) < 1 || iVar5 < *(int *)(param_1 + 0x14))) {
              unaff_r5 = unaff_r5 + 1;
              iVar5 = 0;
            }
            unaff_r10 = *(int *)((int)register0x00000054 + -0x80);
            *(int *)((int)register0x00000054 + -0x74) = iVar5;
          }
        }
LAB_0003700a:
        uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar3 = NGUITools::FindInParents<UIInput>(0,uVar2,*(undefined4 *)PTR_DAT_0127c7c4);
        iVar5 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
        if (iVar5 != 1) {
          return;
        }
        unaff_r4 = (undefined4 *)0x0;
        unaff_r8 = param_1;
        if (iVar3 != 0) {
          UIDraggablePanel::UpdateScrollbars(iVar3,1);
          return;
        }
      }
    }
    else {
      unaff_r11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
      System.Collections.Generic.List<Cookie>::_ctor(unaff_r11,*(undefined4 *)PTR_DAT_0127c76c);
      if (unaff_r10 != 0) {
        *(undefined **)((int)register0x00000054 + -0x74) = PTR_DAT_0127c7d4;
        for (unaff_r4 = (undefined4 *)0x0;
            iVar3 = UnityEngine.Transform::get_childCount(unaff_r10,0), (int)unaff_r4 < iVar3;
            unaff_r4 = (undefined4 *)((int)unaff_r4 + 1)) {
          unaff_r5 = UnityEngine.Transform::GetChild(unaff_r10,unaff_r4,0);
          iVar3 = UnityEngine.Object::op_Implicit(0,unaff_r5,0);
          if (iVar3 != 0) {
            if (*(char *)(param_1 + 0x22) != '\0') {
              if (unaff_r5 == 0) goto LAB_00037070;
              unaff_r6 = (undefined4 *)UnityEngine.Component::get_gameObject(unaff_r5,0);
              iVar3 = **(int **)((int)register0x00000054 + -0x74);
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                iVar3 = func_0x00e97f1c();
              }
              iVar3 = NGUITools::GetActive(iVar3,unaff_r6);
              if (iVar3 != 1) goto LAB_00036c3c;
            }
            if (unaff_r11 == 0) goto LAB_00037070;
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x16,unaff_r11);
            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                      (*(undefined4 *)((int)register0x00000054 + -0x28),unaff_r5);
          }
LAB_00036c3c:
        }
        unaff_r5 = *(int *)PTR_DAT_0127c81c;
        unaff_r4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
        System.Comparison<Graphic>::_ctor(unaff_r4,0,unaff_r5,*(undefined4 *)PTR_DAT_0127c64c);
        if (unaff_r11 != 0) {
          System.Collections.Generic.List<Graphic>::Sort
                    (unaff_r11,unaff_r4,*(undefined4 *)PTR_DAT_0127c764);
          *(int *)((int)register0x00000054 + -0x7c) = unaff_r11;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x14,unaff_r11);
          iVar3 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                            (*(undefined4 *)((int)register0x00000054 + -0x28));
          *(int *)((int)register0x00000054 + -0x80) = iVar3;
          if (0 < iVar3) {
            unaff_r5 = 0;
            *(undefined1 **)((int)register0x00000054 + -0x88) =
                 (undefined1 *)((int)register0x00000054 + -0x48);
            *(undefined1 **)((int)register0x00000054 + -0x84) =
                 (undefined1 *)((int)register0x00000054 + -0x44);
            *(undefined1 **)((int)register0x00000054 + -0x8c) =
                 (undefined1 *)((int)register0x00000054 + -0x38);
            *(undefined1 **)((int)register0x00000054 + -0x90) =
                 (undefined1 *)((int)register0x00000054 + -0x3c);
            unaff_r11 = 0;
            unaff_r6 = (undefined4 *)0x0;
            do {
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x1f,
                              *(undefined4 *)((int)register0x00000054 + -0x7c));
              unaff_r10 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                                    (*(undefined4 *)((int)register0x00000054 + -0x28),unaff_r6);
              unaff_r8 = param_1;
              if (unaff_r10 == 0) goto LAB_00037070;
              unaff_r4 = (undefined4 *)UnityEngine.Component::get_gameObject(unaff_r10,0);
              iVar3 = **(int **)((int)register0x00000054 + -0x74);
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                iVar3 = func_0x00e97f1c();
              }
              iVar3 = NGUITools::GetActive(iVar3,unaff_r4);
              if ((iVar3 != 0) || (*(char *)(param_1 + 0x22) == '\0')) {
                UnityEngine.Transform::get_localPosition
                          ((undefined1 *)((int)register0x00000054 + -0x34),unaff_r10,0);
                uVar9 = CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x18));
                uVar10 = CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x1c));
                if (*(int *)(param_1 + 0x10) == 0) {
                  unaff_r4 = (undefined4 *)((int)register0x00000054 + -0x40);
                  uVar11 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                  *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x38) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
                  uVar10 = FloatVectorMult(uVar11,uVar10,2,0x20);
                  uVar11 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                  uVar9 = FloatVectorMult(uVar11,uVar9,2,0x20);
                  UnityEngine.Vector3::_ctor
                            (unaff_r4,(int)uVar9,(uint)uVar10 ^ 0x80000000,
                             *(undefined4 *)((int)register0x00000054 + -0x2c));
                  puVar4 = *(undefined4 **)((int)register0x00000054 + -0x90);
                  puVar7 = *(undefined4 **)((int)register0x00000054 + -0x8c);
                }
                else {
                  unaff_r4 = (undefined4 *)((int)register0x00000054 + -0x4c);
                  uVar11 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                  *(undefined4 *)((int)register0x00000054 + -0x48) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
                  uVar10 = FloatVectorMult(uVar11,uVar10,2,0x20);
                  uVar11 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                  uVar9 = FloatVectorMult(uVar11,uVar9,2,0x20);
                  UnityEngine.Vector3::_ctor
                            (unaff_r4,(int)uVar9,(uint)uVar10 ^ 0x80000000,
                             *(undefined4 *)((int)register0x00000054 + -0x2c));
                  puVar4 = *(undefined4 **)((int)register0x00000054 + -0x88);
                  puVar7 = *(undefined4 **)((int)register0x00000054 + -0x84);
                }
                uVar6 = *puVar4;
                uVar2 = *unaff_r4;
                uVar8 = *puVar7;
                *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
                UnityEngine.Transform::set_localPosition(unaff_r10,uVar2,uVar6,uVar8);
                param_1 = *(int *)((int)register0x00000054 + -0x78);
                unaff_r5 = unaff_r5 + 1;
                if (!(unaff_r5 < *(int *)(param_1 + 0x14) || *(int *)(param_1 + 0x14) < 1)) {
                  unaff_r11 = unaff_r11 + 1;
                  unaff_r5 = 0;
                }
              }
              unaff_r6 = (undefined4 *)((int)unaff_r6 + 1);
            } while ((int)unaff_r6 < *(int *)((int)register0x00000054 + -0x80));
          }
          goto LAB_0003700a;
        }
      }
    }
LAB_00037070:
    unaff_lr = 0x37075;
    param_1 = func_0x00e899f0();
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x94);
  } while( true );
}



// int32_t UIGrid__SortByName (Il2CppObject* __this, UnityEngine_Transform_o* a, UnityEngine_Transform_o* b, const MethodInfo* method);
// RVA 0x33088

int UIGrid::SortByName(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort *puVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r1_03;
  ushort *puVar12;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  uint extraout_r2_01;
  undefined4 extraout_r2_02;
  int extraout_r2_03;
  ushort *puVar13;
  int extraout_r3;
  undefined4 extraout_r3_00;
  int extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *unaff_r8;
  int unaff_r11;
  undefined4 uVar16;
  undefined4 uVar17;
  int ****ppppiVar18;
  int in_stack_ffffff18;
  int in_stack_ffffff1c;
  undefined4 in_stack_ffffff20;
  undefined1 auStack_d8 [4];
  int iStack_d4;
  uint uStack_cc;
  int iStack_c8;
  uint uStack_c4;
  int ***pppiStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  uint uStack_b4;
  int iStack_b0;
  undefined4 *puStack_ac;
  undefined4 *puStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  uint uStack_98;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  int **ppiStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  int iStack_68;
  undefined4 *puStack_64;
  int iStack_60;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141bee8 == '\0') {
    uVar1 = func_0x00e8e7f8(1);
    cRam0141bee8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
  }
  uVar1 = 0;
  if ((param_2 == 0) || (uVar1 = UnityEngine.Object::get_name(param_2,0), param_3 == 0)) {
    uVar2 = func_0x00e899f0();
    uStack_1c = 0x37111;
    iStack_28 = param_3;
    uStack_24 = uVar1;
    iStack_20 = (int)register0x00000054 + -8;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar3 = (*pcRam014249f4)(uVar2);
    return iVar3;
  }
  uVar2 = UnityEngine.Object::get_name(param_3,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam01424f78 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127fa6c;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x59c,uVar1,uVar2,0);
    *(int *)PTR_DAT_0127fa6c = iVar3;
    cRam01424f78 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = System.Globalization.CultureInfo::get_CurrentCulture(0,0);
  if (iVar3 != 0) {
    func_0x00e97d5c(&uStack_1c,0xb);
    iVar3 = (*(code *)*unaff_r8)(uStack_1c);
    if (iVar3 != 0) {
      func_0x00e97d5c(&uStack_1c,6);
      iVar3 = (*(code *)*unaff_r8)(uStack_1c,uVar1,uVar2,0);
      return iVar3;
    }
  }
  func_0x00e899f0();
  uStack_24 = 0x52c8fd;
  uStack_2c = 0x1424f78;
  uStack_34 = uVar2;
  uStack_30 = uVar1;
  iStack_28 = (int)register0x00000054 + -8;
  if (cRam01424f7c == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127fa6c;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x59c);
    *(int *)PTR_DAT_0127fa6c = iVar3;
    cRam01424f7c = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = System.Globalization.CultureInfo::get_CurrentCulture(0,0);
  if (iVar3 != 0) {
    func_0x00e97d5c(&uStack_40,0xb);
    iVar3 = (*(code *)*puStack_3c)(uStack_40);
    if (iVar3 != 0) {
      func_0x00e97d5c(&uStack_40,6);
      puStack_44 = puStack_3c;
      iVar3 = (*(code *)*puStack_3c)(uStack_40,extraout_r1,extraout_r2,extraout_r3);
      return iVar3;
    }
  }
  func_0x00e899f0();
  uStack_48 = 0x52c99f;
  iStack_60 = extraout_r3;
  piStack_4c = &iStack_28;
  if (cRam01424f80 == '\0') {
    uVar1 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x11b6);
    *(undefined4 *)PTR_DAT_01284220 = uVar1;
    cRam01424f80 = '\x01';
  }
  if (puStack_44 == (undefined4 *)0x0) {
    uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(uVar1,*(undefined4 *)PTR_DAT_01284220,0);
    func_0x0051eca8(uVar1);
  }
  else {
    func_0x00e97d5c(&iStack_68,0xb,puStack_44);
    iVar3 = (*(code *)*puStack_64)(iStack_68);
    if (iVar3 != 0) {
      func_0x00e97d5c(&iStack_68,6);
      puStack_6c = puStack_64;
      iVar3 = (*(code *)*puStack_64)(iStack_68,extraout_r1_00,extraout_r2_00,extraout_r3_00);
      return iVar3;
    }
  }
  func_0x00e899f0();
  uStack_70 = 0x52ca5d;
  puVar14 = (undefined4 *)0x1424f84;
  iVar3 = 0x1424f80;
  ppiStack_74 = &piStack_4c;
  if (cRam01424f84 == '\0') {
    uVar1 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar1;
    uVar1 = func_0x00e8f1d0(0x11b6);
    *(undefined4 *)PTR_DAT_01284220 = uVar1;
    cRam01424f84 = '\x01';
    iVar3 = iStack_60;
  }
  puVar15 = puStack_6c;
  if (iStack_60 == 0) {
LAB_0052cba6:
    puVar15 = puVar14;
    uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(uVar5,*(undefined4 *)PTR_DAT_01284220,0);
    func_0x0051eca8(uVar5);
  }
  else {
    if (extraout_r1_01 == 0) {
LAB_0052cb82:
      func_0x00e899f0();
LAB_0052cb86:
      uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
      System.ArgumentOutOfRangeException::_ctor(uVar1,0);
      func_0x0051eca8(uVar1);
      goto LAB_0052cba6;
    }
    if (*(int *)(extraout_r1_01 + 8) < (int)extraout_r2_01) goto LAB_0052cb86;
    if (extraout_r3_01 == 0) goto LAB_0052cb82;
    unaff_r11 = *(int *)(extraout_r3_01 + 8);
    iVar3 = iStack_68;
    puVar14 = puStack_6c;
    if ((iStack_68 < 0) ||
       (0x7fffffff < puStack_6c || (unaff_r11 < (int)puStack_6c || 0x7fffffff < extraout_r2_01)))
    goto LAB_0052cb86;
    if (iStack_68 == 0) {
      return 0;
    }
    iStack_a4 = extraout_r3_01;
    iStack_a0 = extraout_r1_01;
    iStack_9c = *(int *)(extraout_r1_01 + 8);
    uStack_98 = extraout_r2_01;
    func_0x00e97d5c(&uStack_94,0xb);
    iVar4 = (*(code *)*puStack_90)(uStack_94);
    uVar5 = extraout_r2_01;
    if (iVar4 != 0) {
      iVar3 = iStack_9c - uStack_98;
      func_0x00e97d5c(&uStack_94,7);
      iStack_b0 = unaff_r11 - (int)puStack_6c;
      if (iStack_68 <= unaff_r11 - (int)puStack_6c) {
        iStack_b0 = iStack_68;
      }
      iStack_b8 = iStack_a4;
      uStack_b4 = (uint)puStack_6c;
      puStack_ac = puStack_64;
      puStack_a8 = puStack_90;
      if (iVar3 < iStack_68) {
        iStack_68 = iVar3;
      }
      iVar3 = (*(code *)*puStack_90)(uStack_94,iStack_a0,uStack_98,iStack_68);
      return iVar3;
    }
  }
  func_0x00e899f0();
  uStack_bc = 0x52cbdb;
  ppppiVar18 = &pppiStack_c0;
  iStack_d4 = extraout_r1_01;
  uStack_cc = uVar5;
  iStack_c8 = iVar3;
  uStack_c4 = (uint)puVar15;
  pppiStack_c0 = &ppiStack_74;
  if (cRam01424f88 == '\0') {
    uVar1 = func_0x00e8e7f8(0x59c);
    *(undefined4 *)PTR_DAT_0127fa6c = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar1;
    uVar1 = func_0x00e8e7f8(0x92e);
    *(undefined4 *)PTR_DAT_0128412c = uVar1;
    uVar1 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar1;
    uVar1 = func_0x00e8f1d0(0x11c4);
    *(undefined4 *)PTR_DAT_01284258 = uVar1;
    uVar1 = func_0x00e8f1d0(0x11c5);
    cRam01424f88 = '\x01';
    *(undefined4 *)PTR_DAT_0128425c = uVar1;
  }
  switch(extraout_r3_02) {
  case 0:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar1 = System.Globalization.CultureInfo::get_CurrentCulture(0,0);
    break;
  case 1:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar1 = System.Globalization.CultureInfo::get_CurrentCulture(0,0);
    goto code_r0x0052cd80;
  case 2:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar1 = System.Globalization.CultureInfo::get_InvariantCulture(0,0);
    break;
  case 3:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar1 = System.Globalization.CultureInfo::get_InvariantCulture(0,0);
code_r0x0052cd80:
    iVar3 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      iVar3 = func_0x00e97f1c();
    }
    uVar2 = 1;
    goto code_r0x0052cdac;
  case 4:
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.String::CompareOrdinalUnchecked
                      (0x7fffffff,extraout_r1_02,0,0x7fffffff,extraout_r2_02,0,0x7fffffff);
    return iVar3;
  case 5:
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.String::CompareOrdinalCaseInsensitiveUnchecked
                      (0x7fffffff,extraout_r1_02,0,0x7fffffff,extraout_r2_02,0,0x7fffffff);
    return iVar3;
  default:
    uVar1 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar1);
    piVar6 = (int *)func_0x00e860a0(uVar1,1);
    puVar14 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0128412c,auStack_d8);
    if (piVar6 == (int *)0x0) {
      func_0x00e899f0();
    }
    if (piVar6[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar14 == (undefined4 *)0x0) ||
       (iVar3 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*puVar14), iVar3 != 0)) {
      piVar6[4] = (int)puVar14;
      piVar6 = (int *)Locale::GetText(PTR_DAT_01284258,*(undefined4 *)PTR_DAT_01284258,piVar6);
      puVar14 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
      System.ArgumentException::_ctor(puVar14,piVar6,*(undefined4 *)PTR_DAT_0128425c,0);
      func_0x0051eca8(puVar14);
    }
    func_0x00e89c8c();
    func_0x0051eca8();
    uVar1 = 0x52cedf;
    if (extraout_r1_03 == 0) {
      iVar3 = 0;
      if (in_stack_ffffff18 != 0) {
        iVar3 = -1;
      }
    }
    else if (in_stack_ffffff18 == 0) {
      iVar3 = 1;
    }
    else {
      iVar3 = 0;
      uVar2 = extraout_r1_02;
      uVar16 = extraout_r2_02;
      uVar17 = extraout_r3_02;
      iVar4 = in_stack_ffffff1c;
      iVar7 = System.Math::Min(0,extraout_r3_03,*(int *)(extraout_r1_03 + 8) - extraout_r2_03,0);
      iVar8 = System.Math::Min(0,in_stack_ffffff20,
                               *(int *)(in_stack_ffffff18 + 8) - in_stack_ffffff1c,0);
      if (iVar7 != iVar8 || extraout_r1_03 != in_stack_ffffff18) {
        iVar3 = FUN_00e73f58();
        iVar9 = FUN_00e73f58();
        iVar10 = System.Math::Min(0,iVar7,iVar8,0,iVar3,uVar2,uVar16,unaff_r11,piVar6,puVar14,uVar17
                                  ,ppppiVar18,uVar1);
        puVar12 = (ushort *)(extraout_r1_03 + extraout_r2_03 * 2 + iVar3);
        puVar11 = puVar12 + iVar10;
        if (puVar12 < puVar11) {
          puVar13 = (ushort *)(in_stack_ffffff18 + iVar4 * 2 + iVar9);
          do {
            if ((uint)*puVar12 != (uint)*puVar13) {
              return (uint)*puVar12 - (uint)*puVar13;
            }
            puVar12 = puVar12 + 1;
            puVar13 = puVar13 + 1;
          } while (puVar12 < puVar11);
        }
        iVar3 = iVar7 - iVar8;
      }
    }
    return iVar3;
  }
  iVar3 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    iVar3 = func_0x00e97f1c();
  }
  uVar2 = 0;
code_r0x0052cdac:
  iVar3 = System.String::Compare(iVar3,extraout_r1_02,extraout_r2_02,uVar2,uVar1);
  return iVar3;
}



