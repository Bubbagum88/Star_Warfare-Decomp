// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void NGUITools__SetActive (Il2CppObject* __this, UnityEngine_GameObject_o* go, bool state, const MethodInfo* method);
// RVA 0x2a0ac

undefined4 NGUITools::SetActive(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined *extraout_r1_02;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  float extraout_r2_02;
  undefined4 extraout_r3;
  float extraout_r3_00;
  undefined4 unaff_r4;
  undefined *puVar8;
  undefined8 *puVar9;
  int unaff_r5;
  int unaff_r6;
  int iVar10;
  float fVar11;
  undefined1 *unaff_r7;
  int unaff_r8;
  undefined *unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar12;
  undefined8 unaff_d9;
  double dVar13;
  undefined1 auStack_9c [128];
  
  if (cRam0141c06c == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    cRam0141c06c = '\x01';
  }
  if (param_2 == 0) {
    iVar2 = func_0x00e899f0();
    *(undefined4 *)(iVar2 + 0x38) = extraout_r1;
    *(undefined4 *)(iVar2 + 0x3c) = extraout_r2;
    *(undefined4 *)(iVar2 + 0x40) = extraout_r3;
    *(undefined4 *)(iVar2 + 0x44) = unaff_r4;
    return extraout_s0;
  }
  iVar2 = UnityEngine.GameObject::get_transform(param_2,0);
  iVar3 = *(int *)PTR_DAT_0127c7d4;
  if (param_3 == 1) {
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    unaff_r7 = auStack_9c + 0x94;
    register0x00000054 = (BADSPACEBASE *)(auStack_9c + 0x80);
    unaff_r4 = 0x141c064;
    if (cRam0141c064 == '\0') {
      uVar1 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
      cRam0141c064 = '\x01';
    }
    if (iVar2 != 0) {
      iVar3 = UnityEngine.Component::get_gameObject(iVar2,0);
      unaff_r10 = PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r6 = 0;
      if (iVar3 != 0) {
        unaff_r5 = 0;
        UnityEngine.GameObject::SetActive(iVar3,1,0);
        unaff_r6 = UnityEngine.Transform::get_childCount(iVar2,0);
        while( true ) {
          if (unaff_r6 <= unaff_r5) {
            iVar10 = 0;
            iVar3 = UnityEngine.Transform::get_childCount(iVar2,0);
            uVar1 = extraout_s0_01;
            if (0 < iVar3) {
              do {
                uVar1 = UnityEngine.Transform::GetChild(iVar2,iVar10,0);
                iVar4 = *(int *)unaff_r10;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  iVar4 = func_0x00e97f1c();
                }
                uVar1 = Activate(iVar4,uVar1);
                iVar10 = iVar10 + 1;
              } while (iVar10 < iVar3);
            }
            return uVar1;
          }
          iVar3 = UnityEngine.Transform::GetChild(iVar2,unaff_r5,0);
          if ((iVar3 == 0) || (iVar3 = UnityEngine.Component::get_gameObject(iVar3,0), iVar3 == 0))
          break;
          iVar3 = UnityEngine.GameObject::get_activeSelf(iVar3,0);
          if (iVar3 != 0) {
            return extraout_s0_00;
          }
          unaff_r5 = unaff_r5 + 1;
        }
      }
    }
    unaff_lr = 0x414b7;
    func_0x00e899f0();
    iVar3 = extraout_r1_00;
    unaff_r8 = iVar2;
  }
  else {
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = iVar2;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
  if (cRam0141c068 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    cRam0141c068 = '\x01';
  }
  if (iVar3 != 0) {
    iVar2 = UnityEngine.Component::get_gameObject(iVar3,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar2 != 0) {
      uVar1 = *(undefined4 *)((int)register0x00000054 + -0x10);
      iVar3 = *(int *)((int)register0x00000054 + -0xc);
      *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
      *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
      *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
      *(int *)((int)register0x00000054 + -0x10) = iVar3;
      *(undefined4 *)((int)register0x00000054 + -0x14) = uVar1;
      if (pcRam01423e94 == (code *)0x0) {
        pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*pcRam01423e94)(iVar2,0);
      return uVar1;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x14) = 0x4152b;
  *(undefined1 **)((int)register0x00000054 + -0x18) = (undefined1 *)((int)register0x00000054 + -8);
  *(int *)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x20) = 0x141c068;
  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
  *(undefined **)((int)register0x00000054 + -0x28) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x2c) = unaff_r8;
  if (cRam0141c070 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    cRam0141c070 = '\x01';
  }
  if (extraout_r1_01 != 0) {
    iVar2 = UnityEngine.GameObject::get_transform(extraout_r1_01,0);
    unaff_r8 = 0;
    if (iVar2 != 0) {
      iVar3 = UnityEngine.Transform::get_childCount(iVar2,0);
      puVar8 = PTR_DAT_0127c7d4;
      uVar1 = extraout_s0_02;
      if (extraout_r2_00 == 0) {
        if (0 < iVar3) {
          iVar10 = 0;
          do {
            uVar1 = UnityEngine.Transform::GetChild(iVar2,iVar10,0);
            iVar4 = *(int *)puVar8;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              iVar4 = func_0x00e97f1c();
            }
            uVar1 = Deactivate(iVar4,uVar1);
            iVar10 = iVar10 + 1;
          } while (iVar10 < iVar3);
        }
      }
      else if (0 < iVar3) {
        iVar10 = 0;
        do {
          uVar1 = UnityEngine.Transform::GetChild(iVar2,iVar10,0);
          iVar4 = *(int *)puVar8;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            iVar4 = func_0x00e97f1c();
          }
          uVar1 = Activate(iVar4,uVar1);
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar3);
      }
      return uVar1;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x30) = 0x41615;
  *(undefined1 **)((int)register0x00000054 + -0x34) =
       (undefined1 *)((int)register0x00000054 + -0x18);
  *(int *)((int)register0x00000054 + -0x38) = extraout_r2_00;
  *(undefined4 *)((int)register0x00000054 + -0x3c) = 0x141c070;
  *(int *)((int)register0x00000054 + -0x40) = extraout_r1_01;
  *(undefined4 *)((int)register0x00000054 + -0x44) = unaff_r11;
  *(undefined **)((int)register0x00000054 + -0x48) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x4c) = unaff_r8;
  uVar1 = 0x141c074;
  if (cRam0141c074 == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    cRam0141c074 = '\x01';
  }
  puVar8 = extraout_r1_02;
  iVar2 = extraout_r2_00;
  if (extraout_r1_02 != (undefined *)0x0) {
    UnityEngine.GameObject::set_layer(extraout_r1_02,extraout_r2_01,0);
    iVar3 = UnityEngine.GameObject::get_transform(extraout_r1_02,0);
    if (iVar3 != 0) {
      iVar2 = 0;
      iVar10 = UnityEngine.Transform::get_childCount(iVar3,0);
      puVar8 = PTR_DAT_0127c7d4;
      uVar5 = extraout_s0_03;
      if (0 < iVar10) {
        do {
          iVar4 = UnityEngine.Transform::GetChild(iVar3,iVar2,0);
          if (iVar4 == 0) goto LAB_000416c0;
          uVar1 = UnityEngine.Component::get_gameObject(iVar4,0);
          iVar4 = *(int *)puVar8;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            iVar4 = func_0x00e97f1c();
          }
          uVar5 = SetLayer(iVar4,uVar1,extraout_r2_01);
          iVar2 = iVar2 + 1;
        } while (iVar2 < iVar10);
      }
      return uVar5;
    }
  }
LAB_000416c0:
  puVar6 = (undefined4 *)func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x50) = 0x416c5;
  *(undefined1 **)((int)register0x00000054 + -0x54) =
       (undefined1 *)((int)register0x00000054 + -0x34);
  *(int *)((int)register0x00000054 + -0x58) = iVar2;
  *(undefined4 *)((int)register0x00000054 + -0x5c) = uVar1;
  *(undefined **)((int)register0x00000054 + -0x60) = puVar8;
  *(undefined4 *)((int)register0x00000054 + -100) = extraout_r2_01;
  puVar9 = (undefined8 *)((uint)((int)register0x00000054 + -0x74) & 0xfffffff0);
  *puVar9 = unaff_d8;
  puVar9[1] = unaff_d9;
  dVar13 = (double)func_0x00e0c234(SUB84((double)extraout_r2_02,0),
                                   (int)((ulonglong)(double)extraout_r2_02 >> 0x20),puVar9 + -1);
  fVar11 = *(float *)((int)register0x00000054 + -0x4c);
  if (0.0 <= extraout_r2_02) {
    if (dVar13 == 0.5) {
      dVar13 = (double)puVar9[-1];
      uVar1 = (undefined4)((ulonglong)dVar13 >> 0x20);
      func_0x00e0c230(SUB84(dVar13,0),uVar1);
      uVar12 = FloatVectorAdd(CONCAT44(uVar1,(float)dVar13),0x3f8000003f800000,2);
      uVar1 = (undefined4)uVar12;
    }
    else {
      uVar12 = FloatVectorAdd(CONCAT44(extraout_r2_02,extraout_r2_02),0x3f0000003f000000,2);
      uVar1 = func_0x00e0c228((int)uVar12);
    }
  }
  else if (dVar13 == -0.5) {
    dVar13 = (double)puVar9[-1];
    uVar1 = (undefined4)((ulonglong)dVar13 >> 0x20);
    func_0x00e0c230(SUB84(dVar13,0),uVar1);
    uVar12 = FloatVectorAdd(CONCAT44(uVar1,(float)dVar13),0xbf800000bf800000,2);
    uVar1 = (undefined4)uVar12;
  }
  else {
    uVar12 = FloatVectorAdd(CONCAT44(extraout_r2_02,extraout_r2_02),0xbf000000bf000000,2);
    uVar1 = func_0x00e0c22c((int)uVar12);
  }
  dVar13 = (double)func_0x00e0c234(SUB84((double)extraout_r3_00,0),
                                   (int)((ulonglong)(double)extraout_r3_00 >> 0x20),puVar9 + -1);
  if (0.0 <= extraout_r3_00) {
    if (dVar13 == 0.5) {
      dVar13 = (double)puVar9[-1];
      uVar5 = (undefined4)((ulonglong)dVar13 >> 0x20);
      func_0x00e0c230(SUB84(dVar13,0),uVar5);
      uVar12 = FloatVectorAdd(CONCAT44(uVar5,(float)dVar13),0x3f8000003f800000,2);
      uVar5 = (undefined4)uVar12;
    }
    else {
      uVar12 = FloatVectorAdd(CONCAT44(extraout_r3_00,extraout_r3_00),0x3f0000003f000000,2);
      uVar5 = func_0x00e0c228((int)uVar12);
    }
  }
  else if (dVar13 == -0.5) {
    dVar13 = (double)puVar9[-1];
    uVar5 = (undefined4)((ulonglong)dVar13 >> 0x20);
    func_0x00e0c230(SUB84(dVar13,0),uVar5);
    uVar12 = FloatVectorAdd(CONCAT44(uVar5,(float)dVar13),0xbf800000bf800000,2);
    uVar5 = (undefined4)uVar12;
  }
  else {
    uVar12 = FloatVectorAdd(CONCAT44(extraout_r3_00,extraout_r3_00),0xbf000000bf000000,2);
    uVar5 = func_0x00e0c22c((int)uVar12);
  }
  dVar13 = (double)func_0x00e0c234(SUB84((double)fVar11,0),(int)((ulonglong)(double)fVar11 >> 0x20),
                                   puVar9 + -1);
  if (0.0 <= fVar11) {
    if (dVar13 == 0.5) {
      dVar13 = (double)puVar9[-1];
      func_0x00e0c230(SUB84(dVar13,0),(int)((ulonglong)dVar13 >> 0x20));
      uVar12 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dVar13),0x3f8000003f800000,2);
      uVar7 = (undefined4)uVar12;
    }
    else {
      uVar12 = FloatVectorAdd(CONCAT44(fVar11,fVar11),0x3f0000003f000000,2);
      uVar7 = func_0x00e0c228((int)uVar12);
    }
  }
  else if (dVar13 == -0.5) {
    dVar13 = (double)puVar9[-1];
    func_0x00e0c230(SUB84(dVar13,0),(int)((ulonglong)dVar13 >> 0x20));
    uVar12 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dVar13),0xbf800000bf800000,2);
    uVar7 = (undefined4)uVar12;
  }
  else {
    uVar12 = FloatVectorAdd(CONCAT44(fVar11,fVar11),0xbf000000bf000000,2);
    uVar7 = func_0x00e0c22c((int)uVar12);
  }
  puVar6[2] = uVar7;
  *puVar6 = uVar1;
  puVar6[1] = uVar5;
  return uVar7;
}



// System_String_o* NGUITools__GetHierarchy (Il2CppObject* __this, UnityEngine_GameObject_o* obj, const MethodInfo* method);
// RVA 0x2a210

void NGUITools::GetHierarchy(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (cRam0141c034 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar3;
    uVar3 = func_0x00e8f1d0(0x90);
    cRam0141c034 = '\x01';
    *(undefined4 *)PTR_DAT_0127c940 = uVar3;
  }
  if (param_2 != 0) {
    uVar3 = UnityEngine.Object::get_name(param_2,0);
    puVar2 = PTR_DAT_0127c93c;
    puVar1 = PTR_DAT_0127c380;
    while (iVar4 = UnityEngine.GameObject::get_transform(param_2,0), iVar4 != 0) {
      uVar5 = UnityEngine.Transform::get_parent(iVar4,0);
      iVar4 = UnityEngine.Object::op_Inequality(0,uVar5,0,0);
      if (iVar4 != 1) {
        iVar4 = *(int *)puVar1;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.String::Concat
                  (0,*(undefined4 *)PTR_DAT_0127c940,uVar3,*(undefined4 *)PTR_DAT_0127c940,0);
        return;
      }
      iVar4 = UnityEngine.GameObject::get_transform(param_2,0);
      if (((iVar4 == 0) || (iVar4 = UnityEngine.Transform::get_parent(iVar4,0), iVar4 == 0)) ||
         (param_2 = UnityEngine.Component::get_gameObject(iVar4,0), param_2 == 0)) break;
      uVar5 = UnityEngine.Object::get_name(param_2,0);
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = System.String::Concat(0,uVar5,*(undefined4 *)puVar2,uVar3,0);
    }
  }
  uVar3 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar3);
  return;
}



// bool NGUITools__GetActive (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x2a5f8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * NGUITools::GetActive(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  uint uVar8;
  float fVar9;
  int *piVar10;
  undefined8 *puVar11;
  uint extraout_r1;
  int extraout_r1_00;
  undefined *extraout_r1_01;
  int *piVar12;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  undefined *extraout_r2;
  int *extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar13;
  int unaff_r6;
  undefined8 *puVar14;
  undefined4 *******pppppppuVar15;
  int unaff_r8;
  int *piVar16;
  int unaff_r10;
  uint uVar17;
  int unaff_r11;
  int *piVar18;
  undefined8 uVar19;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  longlong lVar24;
  undefined1 auStack_bc [120];
  undefined1 auStack_44 [28];
  int iStack_28;
  int iStack_24;
  undefined *puStack_20;
  undefined4 *******pppppppuStack_18;
  undefined4 uStack_14;
  
  iVar1 = UnityEngine.Object::op_Implicit(0,param_2,0);
  if (iVar1 != 1) {
    return (undefined *)0x0;
  }
  if (param_2 != 0) {
    puVar2 = (undefined *)UnityEngine.GameObject::get_activeInHierarchy(param_2,0);
    return puVar2;
  }
  lVar24 = func_0x00e899f0();
  puVar2 = (undefined *)((ulonglong)lVar24 >> 0x20);
  iVar1 = (int)lVar24;
  uStack_14 = 0x2e621;
  puStack_20 = (undefined *)0x0;
  pppppppuVar15 = &pppppppuStack_18;
  iStack_24 = param_2;
  pppppppuStack_18 = (undefined4 *******)(auStack_44 + 0x3c);
  if (cRam0141bde4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    uVar3 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar3;
    cRam0141bde4 = '\x01';
  }
  puVar4 = (undefined *)UnityEngine.Behaviour::get_enabled(iVar1,0);
  if (puVar4 != (undefined *)0x1) {
    return puVar4;
  }
  iVar5 = UnityEngine.Component::get_gameObject(iVar1,0);
  iVar6 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    iVar6 = func_0x00e97f1c();
  }
  puVar7 = (undefined *)GetActive(iVar6,iVar5);
  puVar4 = PTR_DAT_0127c758;
  if (puVar7 != (undefined *)0x1) {
    return puVar7;
  }
  if (lVar24 < 0x11100000000) {
    if (puVar2 != (undefined *)0x9) {
      return (undefined *)0x1;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = UnityEngine.Input::GetKey(0,0x130,0);
    puVar2 = puVar4;
    if (iVar6 == 0) {
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = UnityEngine.Input::GetKey(0,0x12f,0);
      if (iVar6 == 1) goto LAB_0002e71e;
      iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x24),0,0);
      if (iVar6 != 1) goto LAB_0002e7e0;
    }
    else {
LAB_0002e71e:
      iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x20),0,0);
      if (iVar6 == 1) {
LAB_0002e818:
        iVar6 = *(int *)(iVar1 + 0x20);
        goto LAB_0002e81a;
      }
      iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x18),0,0);
      if (iVar6 == 1) goto LAB_0002e804;
      iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x1c),0,0);
      if (iVar6 == 1) goto LAB_0002e7f0;
      puVar4 = (undefined *)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x24),0,0);
      if (puVar4 != (undefined *)0x1) {
        return puVar4;
      }
    }
    iVar6 = *(int *)(iVar1 + 0x24);
LAB_0002e81a:
    if (iVar6 != 0) goto code_r0x0002e81e;
    iVar6 = func_0x00e899f0();
    iStack_28 = 0x2e85d;
    if (cRam0141bde8 == '\0') {
      uVar3 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
      cRam0141bde8 = '\x01';
    }
    puVar4 = (undefined *)UnityEngine.Behaviour::get_enabled(iVar6,0);
    if (puVar4 != (undefined *)0x1) {
      return puVar4;
    }
    puVar4 = (undefined *)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x14),0,0);
    if (puVar4 != (undefined *)0x1) {
      return puVar4;
    }
    if (*(int *)(iVar6 + 0x14) == 0) {
      uVar3 = func_0x00e899f0();
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar2 = (undefined *)(*pcRam014249f4)(uVar3);
      return puVar2;
    }
    iVar6 = UnityEngine.Component::get_gameObject(*(int *)(iVar6 + 0x14),0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar12 = &iStack_24;
  }
  else {
    puVar4 = puVar2 + -0x111;
    switch(puVar2) {
    case (undefined *)0x111:
      puVar4 = (undefined *)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x18),0,0);
      if (puVar4 != (undefined *)0x1) {
        return puVar4;
      }
      iVar6 = *(int *)(iVar1 + 0x18);
      break;
    case (undefined *)0x112:
      puVar4 = (undefined *)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x1c),0,0);
      if (puVar4 != (undefined *)0x1) {
        return puVar4;
      }
      iVar6 = *(int *)(iVar1 + 0x1c);
      break;
    case (undefined *)0x113:
      puVar4 = (undefined *)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x24),0,0);
      if (puVar4 != (undefined *)0x1) {
        return puVar4;
      }
      iVar6 = *(int *)(iVar1 + 0x24);
      break;
    case (undefined *)0x114:
      puVar4 = (undefined *)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x20),0,0);
      if (puVar4 != (undefined *)0x1) {
        return puVar4;
      }
      iVar6 = *(int *)(iVar1 + 0x20);
      break;
    default:
      goto LAB_0002e856;
    }
    if (iVar6 == 0) {
      func_0x00e899f0();
LAB_0002e7e0:
      iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x1c),0,0);
      if (iVar6 == 1) {
LAB_0002e7f0:
        iVar6 = *(int *)(iVar1 + 0x1c);
      }
      else {
        iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x18),0,0);
        if (iVar6 != 1) {
          puVar4 = (undefined *)
                   UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x20),0,0);
          if (puVar4 != (undefined *)0x1) {
LAB_0002e856:
            return puVar4;
          }
          goto LAB_0002e818;
        }
LAB_0002e804:
        iVar6 = *(int *)(iVar1 + 0x18);
      }
      goto LAB_0002e81a;
    }
code_r0x0002e81e:
    iVar6 = UnityEngine.Component::get_gameObject(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar12 = (int *)(auStack_44 + 0x34);
    iVar1 = iStack_24;
    puVar2 = puStack_20;
    iVar5 = unaff_r6;
    pppppppuVar15 = pppppppuStack_18;
    iStack_28 = uStack_14;
  }
  piVar12[-1] = iStack_28;
  piVar12[-2] = (int)pppppppuVar15;
  piVar12[-3] = iVar5;
  piVar12[-4] = (int)puVar2;
  piVar12[-5] = iVar1;
  piVar12[-6] = unaff_r8;
  iVar1 = 0x141c1a8;
  if (cRam0141c1a8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x38,iVar6,0);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    uVar3 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x74);
    *(undefined4 *)PTR_DAT_0127c8d0 = uVar3;
    cRam0141c1a8 = '\x01';
  }
  puVar2 = PTR_DAT_0127c7fc;
  iVar5 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  puVar4 = (undefined *)
           UnityEngine.Object::op_Inequality
                     (0,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x60),iVar6,0);
  if (puVar4 == (undefined *)0x1) {
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x60),0,0);
    if (iVar5 == 1) {
      iVar5 = *(int *)puVar2;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x60);
      if (iVar5 == 0) goto LAB_0004a92c;
      uVar3 = UnityEngine.GameObject::get_layer(iVar5,0);
      iVar1 = UICamera::FindCameraForLayer(uVar3,uVar3);
      iVar5 = UnityEngine.Object::op_Inequality(0,iVar1,0,0);
      if (iVar5 == 1) {
        iVar5 = *(int *)puVar2;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar2;
        }
        *(int *)(*(int *)(iVar5 + 0x50) + 0x3c) = iVar1;
        if (iVar1 == 0) goto LAB_0004a92c;
        *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40) = *(undefined4 *)(iVar1 + 0x5c);
        unaff_r8 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x60);
        *(undefined1 *)(piVar12 + -7) = 0;
        uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,piVar12 + -7);
        UICamera::Notify(uVar3,unaff_r8,*(undefined4 *)PTR_DAT_0127c8d0,uVar3);
        if ((*(char *)(iVar1 + 0x15) != '\0') || (*(char *)(iVar1 + 0x14) != '\0')) {
          iVar5 = *(int *)puVar2;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          UICamera::Highlight(*(int *)(iVar5 + 0x50),*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x60),
                              0);
        }
        iVar5 = *(int *)puVar2;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar2;
        }
        *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x3c) = 0;
      }
    }
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    *(int *)(*(int *)(iVar5 + 0x50) + 0x60) = iVar6;
    puVar4 = (undefined *)
             UnityEngine.Object::op_Inequality
                       (0,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x60),0,0);
    if (puVar4 == (undefined *)0x1) {
      iVar5 = *(int *)puVar2;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x60);
      if (iVar5 == 0) {
LAB_0004a92c:
        func_0x00e899f0();
        piVar12[-10] = 0x4a931;
        piVar12[-0xb] = (int)(piVar12 + -2);
        piVar12[-0xc] = (int)puVar2;
        piVar12[-0xd] = iVar1;
        piVar12[-0xe] = iVar6;
        piVar12[-0xf] = unaff_r11;
        piVar12[-0x10] = unaff_r10;
        piVar12[-0x11] = unaff_r8;
        iVar1 = 0x141c1c4;
        if (cRam0141c1c4 == '\0') {
          uVar3 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
          cRam0141c1c4 = '\x01';
        }
        piVar18 = (int *)PTR_DAT_0127c7fc;
        iVar5 = 0;
        uVar17 = 1 << (extraout_r1 & 0x1f);
        while( true ) {
          iVar6 = *piVar18;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *piVar18;
          }
          if (*(int *)(*(int *)(iVar6 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(piVar12 + -0x13,0x14);
          iVar6 = (**(code **)piVar12[-0x12])(piVar12[-0x13]);
          if (iVar6 <= iVar5) {
            return (undefined *)0x0;
          }
          iVar6 = *piVar18;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *piVar18;
          }
          if (*(int *)(*(int *)(iVar6 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(piVar12 + -0x13,0x1f);
          puVar2 = (undefined *)(**(code **)piVar12[-0x12])(piVar12[-0x13],iVar5);
          if (puVar2 == (undefined *)0x0) break;
          iVar1 = UICamera::get_cachedCamera(puVar2);
          iVar6 = UnityEngine.Object::op_Inequality(0,iVar1,0,0);
          if (iVar6 == 1) {
            if (iVar1 == 0) break;
            uVar8 = UnityEngine.Camera::get_cullingMask(iVar1,0);
            if ((uVar8 & uVar17) != 0) {
              return puVar2;
            }
          }
          iVar5 = iVar5 + 1;
        }
        func_0x00e899f0();
        piVar12[-0x14] = 0x4aa29;
        piVar12[-0x15] = (int)(piVar12 + -0xb);
        piVar12[-0x16] = (int)puVar2;
        piVar12[-0x17] = iVar1;
        piVar12[-0x18] = iVar5;
        piVar12[-0x19] = (int)(piVar12 + -0x13);
        puVar2 = (undefined *)0x141c1dc;
        if (cRam0141c1dc == '\0') {
          uVar3 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
          cRam0141c1dc = '\x01';
        }
        puVar4 = (undefined *)UnityEngine.Object::op_Inequality(0,extraout_r1_00,0,0);
        if (puVar4 != (undefined *)0x1) {
          return puVar4;
        }
        if (extraout_r1_00 != 0) {
          piVar12[-0x1a] = 0;
          UnityEngine.GameObject::SendMessage(extraout_r1_00,extraout_r2,extraout_r3,1);
          puVar2 = PTR_DAT_0127c7fc;
          iVar1 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar1 = *(int *)puVar2;
          }
          puVar4 = (undefined *)
                   UnityEngine.Object::op_Inequality
                             (0,*(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x50),0,0);
          if (puVar4 != (undefined *)0x1) {
            return puVar4;
          }
          iVar1 = *(int *)puVar2;
          if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar1 = *(int *)puVar2;
          }
          puVar4 = (undefined *)
                   UnityEngine.Object::op_Inequality
                             (0,*(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x50),extraout_r1_00,0);
          if (puVar4 != (undefined *)0x1) {
            return puVar4;
          }
          iVar1 = *(int *)puVar2;
          if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar1 = *(int *)puVar2;
          }
          iVar1 = *(int *)(*(int *)(iVar1 + 0x50) + 0x50);
          if (iVar1 != 0) {
            piVar12[-0x1a] = 0;
            puVar2 = (undefined *)
                     UnityEngine.GameObject::SendMessage(iVar1,extraout_r2,extraout_r3,1);
            return puVar2;
          }
        }
        func_0x00e899f0();
        piVar12[-0x1b] = 0x4ab15;
        piVar12[-0x1c] = (int)(piVar12 + -0x15);
        piVar12[-0x1d] = extraout_r1_00;
        piVar12[-0x1e] = (int)extraout_r2;
        piVar12[-0x1f] = (int)puVar2;
        piVar12[-0x20] = (int)piVar18;
        piVar12[-0x21] = uVar17;
        piVar12[-0x22] = extraout_r3;
        iVar1 = 0x141c1d8;
        if (cRam0141c1d8 == '\0') {
          uVar3 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
          uVar3 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar3;
          uVar3 = func_0x00e8e7f8(0xa0);
          *(undefined4 *)PTR_DAT_0127cb54 = uVar3;
          uVar3 = func_0x00e8f1d0(0x72);
          *(undefined4 *)PTR_DAT_0127c8c8 = uVar3;
          cRam0141c1d8 = '\x01';
        }
        puVar2 = (undefined *)UnityEngine.Object::op_Inequality(0,extraout_r1_01,0,0);
        puVar14 = (undefined8 *)PTR_DAT_0127c7fc;
        if (puVar2 != (undefined *)0x1) {
          return puVar2;
        }
        iVar5 = *(int *)PTR_DAT_0127c7fc;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar14;
        }
        puVar2 = extraout_r2;
        if (*(int *)(*(int *)(iVar5 + 0x50) + 0x5c) != 0) {
          func_0x00e97d5c(piVar12 + -0x24,0x14);
          puVar4 = (undefined *)(**(code **)piVar12[-0x23])(piVar12[-0x24]);
          puVar2 = puVar4;
          if (0 < (int)puVar4) {
            piVar18 = piVar12 + -0x24;
            do {
              iVar5 = *(int *)puVar14;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar5 = *(int *)puVar14;
              }
              if (*(int *)(*(int *)(iVar5 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
              puVar2 = puVar2 + -1;
              func_0x00e97d5c(piVar18,0x1f);
              iVar1 = (**(code **)piVar12[-0x23])(piVar12[-0x24],puVar2);
              if ((iVar1 == 0) ||
                 (iVar5 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar1 + 8),0,0),
                 iVar5 == 1)) {
                iVar5 = *(int *)puVar14;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar5 = *(int *)puVar14;
                }
                if (*(int *)(*(int *)(iVar5 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
                func_0x00e97d5c(piVar18,0x1e);
                puVar4 = (undefined *)(**(code **)piVar12[-0x23])(piVar12[-0x24],puVar2);
              }
              else {
                puVar4 = (undefined *)
                         UnityEngine.Object::op_Equality
                                   (0,*(undefined4 *)(iVar1 + 8),extraout_r1_01,0);
                if (puVar4 == (undefined *)0x1) {
                  if (extraout_r2_00 == (int *)0x1) {
                    puVar2 = (undefined *)(*(int *)(iVar1 + 0xc) + 1);
                    *(undefined **)(iVar1 + 0xc) = puVar2;
                    return puVar2;
                  }
                  puVar4 = (undefined *)(*(int *)(iVar1 + 0xc) + -1);
                  *(undefined **)(iVar1 + 0xc) = puVar4;
                  if (0 < (int)puVar4) {
                    return puVar4;
                  }
                  iVar5 = *(int *)puVar14;
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar5 = *(int *)puVar14;
                  }
                  if (*(int *)(*(int *)(iVar5 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
                  func_0x00e97d5c(piVar12 + -0x24,0x1a);
                  (**(code **)piVar12[-0x23])(piVar12[-0x24],iVar1);
                  *(undefined1 *)(piVar12 + -0x25) = 0;
                  piVar12 = piVar12 + -0x25;
                  uVar3 = *(undefined4 *)PTR_DAT_0127c1e8;
                  goto LAB_0004acde;
                }
              }
            } while (0 < (int)puVar2);
          }
          if (extraout_r2_00 != (int *)0x1) {
            return puVar4;
          }
          iVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb54);
          System.Object::_ctor(iVar1,0);
          if (iVar1 != 0) {
            piVar18 = (int *)0x1;
            *(undefined **)(iVar1 + 8) = extraout_r1_01;
            *(undefined4 *)(iVar1 + 0xc) = 1;
            iVar5 = *(int *)puVar14;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar14;
            }
            if (*(int *)(*(int *)(iVar5 + 0x50) + 0x5c) != 0) {
              func_0x00e97d5c(piVar12 + -0x24,0x16);
              (**(code **)piVar12[-0x23])(piVar12[-0x24],iVar1);
              *(undefined1 *)(piVar12 + -0x26) = 1;
              piVar12 = piVar12 + -0x26;
              uVar3 = *(undefined4 *)PTR_DAT_0127c1e8;
LAB_0004acde:
              uVar3 = func_0x00e91990(uVar3,piVar12);
              puVar2 = (undefined *)
                       UICamera::Notify(uVar3,extraout_r1_01,*(undefined4 *)PTR_DAT_0127c8c8,uVar3);
              return puVar2;
            }
          }
        }
LAB_0004ad5c:
        func_0x00e899f0();
        piVar12[-0x28] = 0x4ad61;
        piVar12[-0x29] = (int)(piVar12 + -0x1c);
        piVar12[-0x2a] = (int)puVar14;
        piVar12[-0x2b] = (int)puVar2;
        piVar12[-0x2c] = iVar1;
        piVar12[-0x2d] = (int)extraout_r1_01;
        piVar12[-0x2e] = (int)extraout_r2_00;
        puVar4 = (undefined *)0x141c1ac;
        if (cRam0141c1ac == '\x01') {
          iVar1 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar1 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar1;
          cRam0141c1ac = '\x01';
        }
        if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar1 = *(int *)PTR_DAT_0127c7fc;
        }
        piVar16 = extraout_r2_00;
        puVar7 = extraout_r1_01;
        if (*(int *)(*(int *)(iVar1 + 0x50) + 0x74) != 0) {
          func_0x00e97d5c(piVar12 + -0x30,10);
          puVar4 = (undefined *)(**(code **)piVar12[-0x2f])(piVar12[-0x30]);
          puVar7 = PTR_DAT_0127c7fc;
          puVar14 = (undefined8 *)0x0;
          piVar16 = (int *)&UNK_0000ffff;
          while( true ) {
            iVar1 = *(int *)puVar7;
            if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar1 = *(int *)puVar7;
            }
            iVar5 = *(int *)(iVar1 + 0x50);
            puVar2 = *(undefined **)(iVar5 + 100);
            if (puVar2 == (undefined *)0x0) goto LAB_0004ae9e;
            if (*(int *)(puVar2 + 0xc) <= (int)puVar14) break;
            if (((*(ushort *)(iVar1 + 0xac) & 0x100) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
              puVar2 = *(undefined **)(*(int *)(*(int *)puVar7 + 0x50) + 100);
            }
            if (puVar2 == (undefined *)0x0) goto LAB_0004ae9e;
            if (*(undefined8 **)(puVar2 + 0xc) <= puVar14) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(puVar2 + (int)puVar14 * 4 + 0x10) == 0) goto LAB_0004ae9e;
            iVar1 = UnityEngine.Object::op_Inequality
                              (0,*(undefined4 *)(*(int *)(puVar2 + (int)puVar14 * 4 + 0x10) + 0x28),
                               0,0);
            puVar14 = (undefined8 *)((int)puVar14 + 1);
            if (iVar1 != 0) {
              puVar4 = puVar4 + 1;
            }
          }
          if (((*(ushort *)(iVar1 + 0xac) & 0x100) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)(*(int *)puVar7 + 0x50);
          }
          if (*(int *)(iVar5 + 0x6c) != 0) {
            iVar1 = UnityEngine.Object::op_Inequality
                              (0,*(undefined4 *)(*(int *)(iVar5 + 0x6c) + 0x28),0,0);
            if (iVar1 != 0) {
              puVar4 = puVar4 + 1;
            }
            return puVar4;
          }
        }
LAB_0004ae9e:
        func_0x00e899f0();
        piVar12[-0x31] = 0x4aea3;
        piVar12[-0x32] = (int)(piVar12 + -0x29);
        piVar12[-0x33] = (int)puVar4;
        if (cRam0141c1b0 == '\x01') {
          iVar1 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar1 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar1;
          cRam0141c1b0 = '\x01';
        }
        if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar1 = *(int *)PTR_DAT_0127c7fc;
        }
        if (*(int *)(*(int *)(iVar1 + 0x50) + 0x5c) != 0) {
          func_0x00e97d5c(piVar12 + -0x35,0x17);
          puVar2 = (undefined *)(**(code **)piVar12[-0x34])(piVar12[-0x35]);
          return puVar2;
        }
        func_0x00e899f0();
        piVar12[-0x36] = 0x4af21;
        piVar10 = piVar12 + -0x37;
        *piVar10 = (int)(piVar12 + -0x32);
        piVar12[-0x38] = 0x141c1b0;
        if (cRam0141c1b4 == '\x01') {
          iVar1 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar1 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar1;
          cRam0141c1b4 = '\x01';
        }
        if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar1 = UICamera::get_eventHandler();
        iVar5 = UnityEngine.Object::op_Inequality(0,iVar1,0,0);
        if (iVar5 != 1) {
          return (undefined *)0x0;
        }
        if (iVar1 != 0) {
          piVar12[-0x36] = piVar12[-0x36];
          piVar12[-0x37] = *piVar10;
          piVar12[-0x38] = piVar12[-0x38];
          iVar5 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar1 + 0x5c),0,0);
          if (iVar5 == 0) {
            return *(undefined **)(iVar1 + 0x5c);
          }
          puVar2 = (undefined *)UnityEngine.Component::get_camera(iVar1,0);
          *(undefined **)(iVar1 + 0x5c) = puVar2;
          return puVar2;
        }
        func_0x00e899f0();
        piVar12[-0x39] = 0x4af9d;
        piVar12[-0x3a] = (int)piVar10;
        piVar12[-0x3b] = (int)puVar14;
        piVar12[-0x3c] = (int)puVar2;
        piVar12[-0x3d] = 0;
        *(undefined8 *)(piVar12 + -0x3f) = unaff_d8;
        iVar1 = extraout_r1_02;
        if ((((extraout_r1_02 != 0) &&
             (iVar5 = UICamera::get_cachedCamera(extraout_r1_02), iVar5 != 0)) &&
            (puVar14 = (undefined8 *)UnityEngine.Camera::get_depth(iVar5,0), extraout_r2_01 != 0))
           && (iVar5 = UICamera::get_cachedCamera(extraout_r2_01), iVar5 != 0)) {
          unaff_d8 = CONCAT44(puVar14,puVar14);
          fVar9 = (float)UnityEngine.Camera::get_depth(iVar5,0);
          if ((float)puVar14 < fVar9) {
            return (undefined *)0x1;
          }
          iVar5 = UICamera::get_cachedCamera(extraout_r1_02);
          if (iVar5 != 0) {
            iVar1 = 0;
            puVar14 = (undefined8 *)UnityEngine.Camera::get_depth(iVar5,0);
            iVar5 = UICamera::get_cachedCamera(extraout_r2_01);
            if (iVar5 != 0) {
              fVar9 = (float)UnityEngine.Camera::get_depth(iVar5,0);
              if (fVar9 < (float)puVar14) {
                return (undefined *)0xffffffff;
              }
              return (undefined *)0x0;
            }
          }
        }
        func_0x00e899f0();
        piVar12[-0x40] = 0x4b027;
        piVar12[-0x41] = (int)(piVar12 + -0x3a);
        piVar12[-0x42] = (int)puVar14;
        piVar12[-0x43] = iVar1;
        piVar12[-0x44] = extraout_r2_01;
        piVar12[-0x45] = (int)piVar18;
        piVar12[-0x46] = (int)puVar7;
        piVar12[-0x47] = (int)piVar16;
        *(undefined8 *)(piVar12 + -0x49) = unaff_d10;
        *(undefined8 *)(piVar12 + -0x4b) = unaff_d8;
        piVar12[-0x5b] = extraout_r1_03;
        piVar12[-0x5a] = extraout_r2_02;
        piVar12[-0x59] = extraout_r3_00;
        if (cRam0141c1bc == '\0') {
          uVar3 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
          uVar3 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
          uVar3 = func_0x00e8e7f8(0xa7);
          *(undefined4 *)PTR_DAT_0127ca60 = uVar3;
          uVar3 = func_0x00e8e864(0xd7);
          *(undefined4 *)PTR_DAT_0127ccd4 = uVar3;
          uVar3 = func_0x00e8e864(0x800000d8);
          *(undefined4 *)PTR_DAT_0127ca4c = uVar3;
          uVar3 = func_0x00e8e864(0x800000d9);
          *(undefined4 *)PTR_DAT_0127c990 = uVar3;
          cRam0141c1bc = '\x01';
        }
        puVar2 = PTR_DAT_0127c7fc;
        piVar18 = piVar12 + -0x4d;
        iVar1 = 0;
        piVar12[-0x57] = (int)PTR_DAT_0127c7d4;
        piVar12[-0x62] = (int)PTR_DAT_0127ccd4;
        piVar12[-99] = (int)PTR_DAT_0127ca60;
        piVar12[-100] = (int)PTR_DAT_0127ca4c;
        piVar12[-0x61] = (int)PTR_DAT_0127c990;
        while( true ) {
          iVar5 = *(int *)puVar2;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          piVar10 = piVar18;
          if (*(int *)(*(int *)(iVar5 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(piVar18,0x14);
          iVar5 = (**(code **)piVar12[-0x4c])(piVar12[-0x4d]);
          if (iVar5 <= iVar1) {
            return (undefined *)0x0;
          }
          iVar5 = *(int *)puVar2;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          if (*(int *)(*(int *)(iVar5 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(piVar18,0x1f);
          puVar7 = (undefined *)(**(code **)piVar12[-0x4c])(piVar12[-0x4d],iVar1);
          piVar16 = piVar18;
          if (puVar7 == (undefined *)0x0) break;
          iVar5 = UnityEngine.Behaviour::get_enabled(puVar7,0);
          if (iVar5 == 1) {
            uVar3 = UnityEngine.Component::get_gameObject(puVar7,0);
            if (((*(byte *)(*(int *)piVar12[-0x57] + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)piVar12[-0x57] + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = GetActive(0,uVar3,0);
            if (iVar5 == 1) {
              piVar10 = (int *)UICamera::get_cachedCamera(puVar7);
              iVar5 = *(int *)puVar2;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar5 = *(int *)puVar2;
              }
              *(int **)(*(int *)(iVar5 + 0x50) + 0x40) = piVar10;
              iVar5 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
              if (iVar5 == 0) break;
              piVar12[-0x6b] = piVar12[-0x59];
              piVar12[-0x6a] = 0;
              UnityEngine.Camera::ScreenToViewportPoint
                        (piVar12 + -0x50,iVar5,piVar12[-0x5b],piVar12[-0x5a]);
              if ((((0.0 <= (float)piVar12[-0x50]) && ((float)piVar12[-0x50] <= 1.0)) &&
                  (0.0 <= (float)piVar12[-0x4f])) && ((float)piVar12[-0x4f] <= 1.0)) {
                iVar5 = *(int *)puVar2;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar5 = *(int *)puVar2;
                }
                iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x40);
                if (iVar5 == 0) break;
                piVar12[-0x6b] = piVar12[-0x59];
                piVar12[-0x6a] = 0;
                UnityEngine.Camera::ScreenPointToRay
                          (piVar12 + -0x56,iVar5,piVar12[-0x5b],piVar12[-0x5a]);
                iVar5 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
                if (iVar5 == 0) break;
                piVar12[-0x5d] = piVar12[-0x56];
                piVar12[-0x5c] = piVar12[-0x55];
                piVar12[-0x58] = piVar12[-0x54];
                piVar12[-0x5f] = piVar12[-0x53];
                piVar12[-0x5e] = piVar12[-0x51];
                piVar12[-0x60] = piVar12[-0x52];
                puVar14 = (undefined8 *)UnityEngine.Camera::get_cullingMask(iVar5,0);
                piVar10 = (int *)UnityEngine.LayerMask::op_Implicit
                                           (0,*(undefined4 *)(puVar7 + 0x18),0);
                fVar9 = *(float *)(puVar7 + 0x38);
                if (fVar9 <= 0.0) {
                  iVar5 = *(int *)puVar2;
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar5 = *(int *)puVar2;
                  }
                  iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x40);
                  if (iVar5 == 0) break;
                  uVar3 = UnityEngine.Camera::get_farClipPlane(iVar5,0);
                  iVar5 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
                  if (iVar5 == 0) break;
                  uVar13 = UnityEngine.Camera::get_nearClipPlane(iVar5,0);
                  uVar19 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar13,uVar13),2,0x20);
                  fVar9 = (float)uVar19;
                }
                if (puVar7[0x1c] == '\0') {
                  piVar12[-0x66] = (uint)piVar10 & (uint)puVar14;
                  piVar12[-0x65] = 0;
                  piVar12[-0x67] = (int)fVar9;
                  piVar12[-0x68] = piVar12[-0x3f];
                  piVar12[-0x6b] = piVar12[-0x5f];
                  piVar12[-0x6a] = piVar12[-0x60];
                  piVar12[-0x69] = piVar12[-0x5e];
                  iVar5 = UnityEngine.Physics::Raycast
                                    (fVar9,0,piVar12[-0x5d],piVar12[-0x5c],piVar12[-0x58]);
                  if (iVar5 != 0) {
                    return (undefined *)0x1;
                  }
                }
                else {
                  piVar12[-0x67] = (uint)piVar10 & (uint)puVar14;
                  piVar12[-0x66] = 0;
                  piVar12[-0x68] = (int)fVar9;
                  piVar12[-0x6b] = piVar12[-0x5f];
                  piVar12[-0x6a] = piVar12[-0x60];
                  piVar12[-0x69] = piVar12[-0x5e];
                  puVar4 = (undefined *)
                           UnityEngine.Physics::RaycastAll
                                     (fVar9,0,piVar12[-0x5d],piVar12[-0x5c],piVar12[-0x58]);
                  piVar10 = (int *)0x0;
                  if (puVar4 == (undefined *)0x0) break;
                  if (*(int *)(puVar4 + 0xc) < 2) {
                    if (*(int *)(puVar4 + 0xc) == 1) {
                      iVar5 = *(int *)puVar2;
                      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                        iVar5 = func_0x00e97f1c();
                      }
                      puVar14 = (undefined8 *)(puVar4 + 0x10);
                      iVar5 = UICamera::IsVisible(iVar5,puVar14);
                      if (iVar5 == 1) {
                        if (*(int *)(puVar4 + 0xc) == 0) {
LAB_0004b4c6:
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
LAB_0004b4ce:
                        uVar19 = puVar14[1];
                        uVar20 = *(undefined8 *)((int)puVar14 + 0x1c);
                        uVar21 = *(undefined8 *)((int)puVar14 + 0x24);
                        uVar22 = puVar14[2];
                        uVar23 = puVar14[3];
                        puVar11 = (undefined8 *)piVar12[-0x3f];
                        *puVar11 = *puVar14;
                        puVar11[1] = uVar19;
                        *(undefined8 *)((int)puVar11 + 0x1c) = uVar20;
                        *(undefined8 *)((int)puVar11 + 0x24) = uVar21;
                        puVar11[2] = uVar22;
                        puVar11[3] = uVar23;
                        return (undefined *)0x1;
                      }
                    }
                  }
                  else {
                    iVar5 = *(int *)puVar2;
                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar5 = *(int *)puVar2;
                    }
                    if (*(int *)(*(int *)(iVar5 + 0x50) + 0x80) == 0) {
                      puVar14 = *(undefined8 **)piVar12[-0x62];
                      uVar3 = func_0x00e919f4(*(undefined4 *)piVar12[-99]);
                      System.Comparison<RaycastHit>::_ctor
                                (uVar3,0,puVar14,*(undefined4 *)piVar12[-100]);
                      iVar5 = *(int *)puVar2;
                      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar5 = *(int *)puVar2;
                      }
                      *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x80) = uVar3;
                      iVar5 = *(int *)puVar2;
                    }
                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar5 = *(int *)puVar2;
                    }
                    System.Array::Sort<RaycastHit>
                              (0,puVar4,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x80),
                               *(undefined4 *)piVar12[-0x61]);
                    iVar5 = *(int *)(puVar4 + 0xc);
                    piVar12[-0x58] = iVar5;
                    puVar7 = puVar4;
                    if (0 < iVar5) {
                      puVar14 = (undefined8 *)(puVar4 + 0x10);
                      uVar17 = 0;
                      do {
                        if (*(uint *)(puVar4 + 0xc) <= uVar17) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar5 = *(int *)puVar2;
                        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                          iVar5 = func_0x00e97f1c();
                        }
                        iVar5 = UICamera::IsVisible(iVar5,puVar14);
                        if (iVar5 == 1) {
                          if (*(uint *)(puVar4 + 0xc) <= uVar17) goto LAB_0004b4c6;
                          goto LAB_0004b4ce;
                        }
                        uVar17 = uVar17 + 1;
                        puVar14 = (undefined8 *)((int)puVar14 + 0x2c);
                      } while ((int)uVar17 < piVar12[-0x58]);
                    }
                  }
                }
              }
            }
          }
          iVar1 = iVar1 + 1;
        }
        func_0x00e899f0();
        piVar12[-0x6c] = 0x4b511;
        piVar12[-0x6d] = (int)(piVar12 + -0x41);
        piVar12[-0x6e] = (int)piVar10;
        piVar12[-0x6f] = iVar1;
        iVar1 = 0x141c1c0;
        if (cRam0141c1c0 == '\0') {
          uVar3 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
          uVar3 = func_0x00e8e864(0x80000069);
          *(undefined4 *)PTR_DAT_0127c7c8 = uVar3;
          cRam0141c1c0 = '\x01';
        }
        iVar5 = UnityEngine.RaycastHit::get_collider(extraout_r1_04,0);
        if (iVar5 != 0) {
          uVar3 = UnityEngine.Component::get_gameObject(iVar5,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = FindInParents<UIInput>(0,uVar3,*(undefined4 *)PTR_DAT_0127c7c8);
          iVar1 = UnityEngine.Object::op_Equality(0,iVar5,0,0);
          if (iVar1 != 0) {
            return (undefined *)0x1;
          }
          UnityEngine.RaycastHit::get_point(piVar12 + -0x72,extraout_r1_04,0);
          iVar1 = 0;
          if (iVar5 != 0) {
            puVar2 = (undefined *)
                     UIPanel::IsVisible(iVar5,piVar12[-0x72],piVar12[-0x71],piVar12[-0x70]);
            return puVar2;
          }
        }
        uVar19 = func_0x00e899f0();
        iVar5 = (int)uVar19;
        piVar12[-0x74] = 0x4b5d7;
        piVar12[-0x75] = (int)(piVar12 + -0x6d);
        piVar12[-0x76] = (int)puVar14;
        piVar12[-0x77] = iVar1;
        piVar12[-0x78] = extraout_r1_04;
        piVar12[-0x79] = (int)puVar7;
        piVar12[-0x7a] = (int)piVar16;
        if (_UNK_0004b674 <= *(float *)(iVar5 + 0x14)) {
          if (*(int *)(iVar5 + 0x1c) == 0) {
            return (undefined *)0x1;
          }
          UIPanel::UpdateTransformMatrix(iVar5);
          piVar12[-0x7f] = extraout_r3_01;
          piVar12[-0x7e] = 0;
          UnityEngine.Matrix4x4::MultiplyPoint3x4
                    (piVar12 + -0x7d,iVar5 + 0x74,(int)((ulonglong)uVar19 >> 0x20),extraout_r2_03);
          if ((float)piVar12[-0x7d] < *(float *)(iVar5 + 0xb4)) {
            return (undefined *)0x0;
          }
          if (*(float *)(iVar5 + 0xb8) <= (float)piVar12[-0x7c]) {
            if (*(float *)(iVar5 + 0xbc) < (float)piVar12[-0x7d]) {
              return (undefined *)0x0;
            }
            if ((float)piVar12[-0x7c] <= *(float *)(iVar5 + 0xc0)) {
              return (undefined *)0x1;
            }
            return (undefined *)0x0;
          }
        }
        return (undefined *)0x0;
      }
      uVar3 = UnityEngine.GameObject::get_layer(iVar5,0);
      iVar5 = UICamera::FindCameraForLayer(uVar3,uVar3);
      puVar4 = (undefined *)UnityEngine.Object::op_Inequality(0,iVar5,0,0);
      if (puVar4 == (undefined *)0x1) {
        iVar6 = *(int *)puVar2;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar2;
        }
        *(int *)(*(int *)(iVar6 + 0x50) + 0x3c) = iVar5;
        iVar6 = 0;
        if (iVar5 == 0) goto LAB_0004a92c;
        *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40) = *(undefined4 *)(iVar5 + 0x5c);
        if ((*(char *)(iVar5 + 0x15) != '\0') || (*(char *)(iVar5 + 0x14) != '\0')) {
          iVar1 = *(int *)puVar2;
          if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar1 = *(int *)puVar2;
          }
          UICamera::Highlight(*(int *)(iVar1 + 0x50),*(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x60),
                              1);
        }
        iVar1 = *(int *)puVar2;
        if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar1 = *(int *)puVar2;
        }
        uVar13 = *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x60);
        *(undefined1 *)(piVar12 + -8) = 1;
        uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,piVar12 + -8);
        UICamera::Notify(uVar3,uVar13,*(undefined4 *)PTR_DAT_0127c8d0,uVar3);
        puVar4 = *(undefined **)(*(int *)puVar2 + 0x50);
        *(undefined4 *)(puVar4 + 0x3c) = 0;
      }
    }
  }
  return puVar4;
}



// UnityEngine_AudioSource_o* NGUITools__PlaySound (Il2CppObject* __this, UnityEngine_AudioClip_o* clip, float volume, float pitch, const MethodInfo* method);
// RVA 0x2c1a4

int * NGUITools::PlaySound
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined *puVar7;
  char *pcVar8;
  char cVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  
  if (cRam0141c028 == '\0') {
    uVar3 = func_0x00e8e844(0x75);
    *(undefined4 *)PTR_DAT_0127c5bc = uVar3;
    uVar3 = func_0x00e8e844(0x76);
    *(undefined4 *)PTR_DAT_0127c634 = uVar3;
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x75);
    *(undefined4 *)PTR_DAT_0127c5c0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x76);
    *(undefined4 *)PTR_DAT_0127c638 = uVar3;
    uVar3 = func_0x00e8e864(0x8000009c);
    *(undefined4 *)PTR_DAT_0127c6dc = uVar3;
    uVar3 = func_0x00e8e864(0x8000009d);
    *(undefined4 *)PTR_DAT_0127c6e0 = uVar3;
    cRam0141c028 = '\x01';
  }
  puVar2 = PTR_DAT_0127c7d4;
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = get_soundVolume();
  iVar4 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
  if (iVar4 != 1) {
    return (int *)0x0;
  }
  uVar11 = FloatVectorMult(CONCAT44(uVar3,uVar3),CONCAT44(param_3,param_3),2,0x20);
  if ((float)uVar11 <= fRam00030564) {
    return (int *)0x0;
  }
  iVar4 = *(int *)puVar2;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  iVar4 = UnityEngine.Object::op_Equality(0,**(undefined4 **)(iVar4 + 0x50),0,0);
  puVar1 = PTR_DAT_0127c388;
  puVar7 = (undefined *)0x141c028;
  if (iVar4 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c5bc,0);
    piVar5 = (int *)UnityEngine.Object::FindObjectOfType(0,uVar3,0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar6 = (int *)0x0;
    if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c5c0)) {
      piVar6 = piVar5;
    }
    **(int **)(*(int *)puVar2 + 0x50) = (int)piVar6;
    iVar4 = UnityEngine.Object::op_Equality(0,**(undefined4 **)(*(int *)puVar2 + 0x50),0,0);
    puVar7 = puVar1;
    if (iVar4 == 1) {
      piVar5 = (int *)UnityEngine.Camera::get_main(0,0);
      iVar4 = UnityEngine.Object::op_Equality(0,piVar5,0,0);
      if (iVar4 == 1) {
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c634,0);
        piVar6 = (int *)UnityEngine.Object::FindObjectOfType(0,uVar3,0);
        piVar5 = (int *)0x0;
        if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c638)) {
          piVar5 = piVar6;
        }
      }
      iVar4 = UnityEngine.Object::op_Inequality(0,piVar5,0,0);
      if (iVar4 == 1) {
        cVar9 = '\0';
        if (piVar5 == (int *)0x0) goto LAB_0003055e;
        iVar4 = UnityEngine.Component::get_gameObject(piVar5,0);
        cVar9 = '\0';
        if (iVar4 == 0) goto LAB_0003055e;
        uVar3 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                          (iVar4,*(undefined4 *)PTR_DAT_0127c6dc);
        iVar4 = *(int *)puVar2;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar2;
        }
        **(undefined4 **)(iVar4 + 0x50) = uVar3;
      }
    }
  }
  iVar4 = *(int *)puVar2;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  iVar4 = UnityEngine.Object::op_Inequality(0,**(undefined4 **)(iVar4 + 0x50),0,0);
  if (iVar4 != 1) {
    return (int *)0x0;
  }
  iVar4 = *(int *)puVar2;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  cVar9 = '\0';
  piVar5 = (int *)0x0;
  if (**(int **)(iVar4 + 0x50) != 0) {
    iVar4 = UnityEngine.Behaviour::get_enabled(**(int **)(iVar4 + 0x50),0);
    if (iVar4 != 1) {
      return (int *)0x0;
    }
    iVar4 = *(int *)puVar2;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
    }
    cVar9 = '\0';
    piVar5 = (int *)0x0;
    if (**(int **)(iVar4 + 0x50) != 0) {
      uVar3 = UnityEngine.Component::get_gameObject(**(int **)(iVar4 + 0x50),0);
      iVar4 = GetActive(uVar3,uVar3);
      if (iVar4 != 1) {
        return (int *)0x0;
      }
      iVar4 = *(int *)puVar2;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar2;
      }
      cVar9 = '\0';
      piVar5 = (int *)0x0;
      if (**(int **)(iVar4 + 0x50) != 0) {
        piVar6 = (int *)UnityEngine.Component::get_audio(**(int **)(iVar4 + 0x50),0);
        iVar4 = UnityEngine.Object::op_Equality(0,piVar6,0,0);
        cVar9 = SBORROW4(iVar4,1);
        if (iVar4 == 1) {
          iVar4 = *(int *)puVar2;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar2;
          }
          piVar5 = piVar6;
          if ((**(int **)(iVar4 + 0x50) == 0) ||
             (iVar4 = UnityEngine.Component::get_gameObject(**(int **)(iVar4 + 0x50),0), iVar4 == 0)
             ) goto LAB_0003055e;
          piVar6 = (int *)UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                    (iVar4,*(undefined4 *)PTR_DAT_0127c6e0);
        }
        piVar5 = (int *)0x0;
        if (piVar6 != (int *)0x0) {
          UnityEngine.AudioSource::set_pitch(piVar6,param_4,0);
          UnityEngine.AudioSource::PlayOneShot(piVar6,param_2,(float)uVar11,0);
          return piVar6;
        }
      }
    }
  }
LAB_0003055e:
  uVar11 = func_0x00e899f0();
  if (cVar9 != '\0') {
    piVar5 = (int *)&UNK_0000b89e;
    puVar7 = (undefined *)uVar11;
  }
  pcVar8 = (char *)(((uint)piVar5 & 0xffff | 0x13e0000) + 0x30586);
  if (*pcVar8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    *pcVar8 = '\x01';
  }
  piVar5 = (int *)UnityEngine.Behaviour::get_enabled(puVar7,0);
  if (piVar5 == (int *)0x1) {
    piVar5 = *(int **)(puVar7 + 0x14);
    if ((int)((ulonglong)uVar11 >> 0x20) == 1) {
      if (piVar5 != (int *)0x3) {
        return piVar5;
      }
    }
    else if (piVar5 != (int *)0x4) {
      return piVar5;
    }
    uVar10 = *(undefined4 *)(puVar7 + 0x18);
    uVar12 = *(undefined4 *)(puVar7 + 0x1c);
    uVar3 = *(undefined4 *)(puVar7 + 0x10);
    iVar4 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      iVar4 = func_0x00e97f1c();
    }
    piVar5 = (int *)PlaySound(iVar4,uVar3,uVar10,uVar12);
  }
  return piVar5;
}



// UISprite_o* NGUITools__AddSprite (Il2CppObject* __this, UnityEngine_GameObject_o* go, UIAtlas_o* atlas, System_String_o* spriteName, const MethodInfo* method);
// RVA 0x351f0

int NGUITools::AddSprite(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r1;
  int iVar6;
  int extraout_r1_00;
  undefined4 *extraout_r2;
  int iVar7;
  uint uVar8;
  undefined4 unaff_r10;
  undefined8 uVar9;
  undefined8 unaff_d9;
  undefined4 uVar10;
  undefined8 unaff_d10;
  undefined4 uVar11;
  undefined8 unaff_d11;
  undefined4 uVar12;
  undefined8 unaff_d12;
  double dVar13;
  double dVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int ***pppiVar17;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  int iStack_ec;
  int iStack_e8;
  int ***pppiStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined1 *puStack_d4;
  int iStack_d0;
  int iStack_cc;
  int **ppiStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  float fStack_bc;
  float fStack_b8;
  undefined1 auStack_b0 [8];
  undefined4 uStack_a8;
  int iStack_a4;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c054 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    uVar1 = func_0x00e8e864(0x800000a1);
    *(undefined4 *)PTR_DAT_0127c7b8 = uVar1;
    cRam0141c054 = '\x01';
  }
  iVar7 = 0;
  iVar2 = UnityEngine.Object::op_Inequality(0,param_3,0,0);
  if (iVar2 == 1) {
    if (param_3 != 0) {
      iVar7 = UIAtlas::GetSprite(param_3,param_4,0);
      goto LAB_00039262;
    }
  }
  else {
LAB_00039262:
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    unaff_r10 = 0;
    iVar2 = AddWidget<UISprite>(0,param_2,*(undefined4 *)PTR_DAT_0127c7b8);
    if (iVar7 == 0) {
LAB_000392c6:
      uVar1 = 0;
    }
    else {
      uStack_3c = *(undefined4 *)(iVar7 + 0xc);
      uStack_38 = *(undefined4 *)(iVar7 + 0x10);
      uStack_34 = *(undefined4 *)(iVar7 + 0x14);
      uStack_30 = *(undefined4 *)(iVar7 + 0x18);
      uStack_40 = *(undefined4 *)(iVar7 + 0x28);
      uStack_2c = 0;
      iVar7 = UnityEngine.Rect::op_Equality
                        (0,*(undefined4 *)(iVar7 + 0x1c),*(undefined4 *)(iVar7 + 0x20),
                         *(undefined4 *)(iVar7 + 0x24));
      if (iVar7 == 1) goto LAB_000392c6;
      uVar1 = 1;
    }
    if (iVar2 != 0) {
      func_0x00e97d5c(&uStack_28,0x15,iVar2);
      (*(code *)*puStack_24)(uStack_28,uVar1);
      UISprite::set_atlas(iVar2,param_3,0);
      UISprite::set_spriteName(iVar2,param_4,0);
      return iVar2;
    }
  }
  uVar16 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar16 >> 0x20);
  iVar7 = (int)uVar16;
  uStack_44 = 0x39305;
  puStack_d4 = auStack_b0 + 0x20;
  iVar3 = *(int *)(iVar7 + 0x28);
  if (iVar3 == iVar2) {
    return iVar3;
  }
  piStack_48 = (int *)((int)register0x00000054 + -8);
  iVar3 = NGUIMath::CalculateWidgetCorners(iVar3,iVar7);
  uStack_d8 = unaff_r10;
  if (iVar3 == 0) goto LAB_00039574;
  if (*(int *)(iVar3 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar5 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar1 = *(undefined4 *)(iVar3 + 0x10);
  uVar10 = *(undefined4 *)(iVar3 + 0x14);
  *(int *)(iVar7 + 0x28) = iVar2;
  *(undefined1 *)(iVar7 + 0x38) = 1;
  iVar2 = NGUIMath::CalculateWidgetCorners(1,iVar7);
  if (iVar2 == 0) goto LAB_00039574;
  if (*(int *)(iVar2 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar11 = *(undefined4 *)(iVar2 + 0x10);
  uVar12 = *(undefined4 *)(iVar2 + 0x14);
  iVar3 = UIWidget::get_cachedTransform(iVar7);
  if (iVar3 == 0) goto LAB_00039574;
  param_4 = 0;
  UnityEngine.Transform::get_position(&iStack_a4,iVar3,0);
  UnityEngine.Transform::get_localPosition(auStack_b0,iVar3,0);
  iVar4 = UIWidget::get_cachedTransform(iVar7);
  puStack_d4 = puStack_a0;
  iVar2 = iStack_a4;
  uStack_d8 = uStack_9c;
  if (iVar4 == 0) goto LAB_00039574;
  uVar16 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar10),
                          CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),uVar12),2,0x20);
  uVar15 = FloatVectorSub(CONCAT44(uVar5,uVar1),CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar11)
                          ,2,0x20);
  uStack_c0 = 0;
  uVar9 = FloatVectorAdd(uVar16,CONCAT44(puStack_a0,puStack_a0),2);
  uVar16 = FloatVectorAdd(uVar15,CONCAT44(iStack_a4,iStack_a4),2);
  UnityEngine.Transform::set_position(iVar4,(int)uVar16,(int)uVar9,uStack_9c);
  iVar4 = UIWidget::get_cachedTransform(iVar7);
  if (iVar4 == 0) goto LAB_00039574;
  UnityEngine.Transform::get_localPosition(&fStack_bc,iVar4,0);
  dVar13 = (double)func_0x00e0c234(SUB84((double)fStack_bc,0),
                                   (int)((ulonglong)(double)fStack_bc >> 0x20),&uStack_98);
  dVar14 = uStack_98;
  uVar1 = (undefined4)((ulonglong)uStack_98 >> 0x20);
  if (0.0 <= fStack_bc) {
    if (dVar13 != 0.5) {
      uVar16 = FloatVectorAdd(CONCAT44(uVar5,fStack_bc),0x3f0000003f000000,2);
      uVar1 = func_0x00e0c228((int)uVar16);
      goto LAB_0003949a;
    }
    func_0x00e0c230(SUB84(uStack_98,0),uVar1);
    uVar16 = FloatVectorAdd(CONCAT44(uVar5,(float)dVar14),0x3f8000003f800000,2);
  }
  else if (dVar13 == -0.5) {
    func_0x00e0c230(SUB84(uStack_98,0),uVar1);
    uVar16 = FloatVectorAdd(CONCAT44(uVar5,(float)dVar14),0xbf800000bf800000,2);
  }
  else {
    uVar16 = FloatVectorAdd(CONCAT44(uVar5,fStack_bc),0xbf000000bf000000,2);
    uVar1 = func_0x00e0c22c((int)uVar16);
LAB_0003949a:
    uVar16 = CONCAT44(uVar1,uVar1);
  }
  dVar14 = (double)func_0x00e0c234(SUB84((double)fStack_b8,0),
                                   (int)((ulonglong)(double)fStack_b8 >> 0x20),&uStack_98);
  iVar2 = (int)uVar16;
  uVar5 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar1 = (undefined4)((ulonglong)uStack_98 >> 0x20);
  if (0.0 <= fStack_b8) {
    if (dVar14 == 0.5) {
      func_0x00e0c230(SUB84(uStack_98,0),uVar1);
      uVar16 = FloatVectorAdd(CONCAT44(uVar5,(float)uStack_98),0x3f8000003f800000,2);
      uVar1 = (undefined4)uVar16;
    }
    else {
      uVar16 = FloatVectorAdd(CONCAT44(fStack_b8,fStack_b8),0x3f0000003f000000,2);
      uVar1 = func_0x00e0c228((int)uVar16);
    }
  }
  else if (dVar14 == -0.5) {
    func_0x00e0c230(SUB84(uStack_98,0),uVar1);
    uVar16 = FloatVectorAdd(CONCAT44(uVar5,(float)uStack_98),0xbf800000bf800000,2);
    uVar1 = (undefined4)uVar16;
  }
  else {
    uVar16 = FloatVectorAdd(CONCAT44(fStack_b8,fStack_b8),0xbf000000bf000000,2);
    uVar1 = func_0x00e0c22c((int)uVar16);
  }
  iVar7 = UIWidget::get_cachedTransform(iVar7);
  if (iVar7 != 0) {
    uStack_c0 = 0;
    iVar2 = UnityEngine.Transform::set_localPosition(iVar7,iVar2,uVar1,uStack_a8);
    return iVar2;
  }
LAB_00039574:
  func_0x00e899f0();
  uStack_c4 = 0x39579;
  iVar7 = 0x141c050;
  uStack_dc = param_4;
  iStack_d0 = iVar2;
  iStack_cc = iVar3;
  ppiStack_c8 = &piStack_48;
  if (cRam0141c050 == '\0') {
    uVar1 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar1;
    cRam0141c050 = '\x01';
  }
  iVar2 = 0;
  if ((extraout_r1 != 0) &&
     (iVar2 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                        (extraout_r1,*(undefined4 *)PTR_DAT_0127c744), iVar2 != 0)) {
    iVar3 = *(int *)(iVar2 + 0xc);
    if (iVar3 < 1) {
      iVar7 = 0;
    }
    else {
      uVar8 = 0;
      iVar7 = -1;
      do {
        if (*(uint *)(iVar2 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar2 + 0x10 + uVar8 * 4);
        if (iVar4 == 0) goto LAB_0003960e;
        iVar7 = UnityEngine.Mathf::Max(0,iVar7,*(undefined4 *)(iVar4 + 0x2c),0);
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < iVar3);
      iVar7 = iVar7 + 1;
    }
    return iVar7;
  }
LAB_0003960e:
  uVar16 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar16 >> 0x20);
  iVar3 = (int)uVar16;
  uStack_e0 = 0x39613;
  pppiVar17 = (int ***)&pppiStack_e4;
  iVar4 = *(int *)(iVar3 + 0x2c);
  if (iVar4 != iVar6) {
    *(int *)(iVar3 + 0x2c) = iVar6;
    iStack_ec = iVar2;
    iStack_e8 = iVar7;
    pppiStack_e4 = &ppiStack_c8;
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x34),0,0);
    if (iVar4 == 1) {
      iVar2 = *(int *)(iVar3 + 0x34);
      func_0x00e97d5c(&uStack_f4,4,iVar3);
      uVar1 = (*(code *)*puStack_f0)(uStack_f4);
      if (iVar2 == 0) {
        func_0x00e899f0(uVar1,uVar1);
        uVar1 = 0x3965f;
        if (cRam0141c0c0 == '\0') {
          uVar5 = func_0x00e8e864(0x80000080);
          *(undefined4 *)PTR_DAT_0127c728 = uVar5;
          uVar5 = func_0x00e8e864(0x800000ac);
          *(undefined4 *)PTR_DAT_0127c708 = uVar5;
          cRam0141c0c0 = '\x01';
        }
        if (extraout_r1_00 == 0) {
          uVar16 = func_0x00e899f0();
          iVar2 = (int)uVar16;
          *(undefined4 *)(iVar2 + 8) = *extraout_r2;
          *(int *)(iVar2 + 0x10) = (int)((ulonglong)uVar16 >> 0x20);
          *(undefined4 **)(iVar2 + 0x14) = extraout_r2;
          return iVar2;
        }
        iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (extraout_r1_00,*(undefined4 *)PTR_DAT_0127c728);
        iVar2 = UnityEngine.Object::op_Equality(0,iVar7,0,0,iVar3,iVar2,pppiVar17,uVar1);
        if (iVar2 == 1) {
          iVar7 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                            (extraout_r1_00,*(undefined4 *)PTR_DAT_0127c708);
        }
        return iVar7;
      }
      iVar4 = UIPanel::MarkMaterialAsChanged(iVar2,uVar1,1,0);
    }
  }
  return iVar4;
}



// int32_t NGUITools__CalculateNextDepth (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x35578

int NGUITools::CalculateNextDepth(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_r1;
  undefined4 *extraout_r2;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  int **ppiVar10;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  
  iVar6 = 0x141c050;
  if (cRam0141c050 == '\0') {
    uVar1 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar1;
    cRam0141c050 = '\x01';
  }
  iVar2 = 0;
  if ((param_2 != 0) &&
     (iVar2 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                        (param_2,*(undefined4 *)PTR_DAT_0127c744), iVar2 != 0)) {
    iVar8 = *(int *)(iVar2 + 0xc);
    if (iVar8 < 1) {
      iVar6 = 0;
    }
    else {
      uVar7 = 0;
      iVar6 = -1;
      do {
        if (*(uint *)(iVar2 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar2 + 0x10 + uVar7 * 4);
        if (iVar3 == 0) goto LAB_0003960e;
        iVar6 = UnityEngine.Mathf::Max(0,iVar6,*(undefined4 *)(iVar3 + 0x2c),0);
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < iVar8);
      iVar6 = iVar6 + 1;
    }
    return iVar6;
  }
LAB_0003960e:
  uVar9 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar9 >> 0x20);
  iVar8 = (int)uVar9;
  iStack_20 = 0x39613;
  ppiVar10 = &piStack_24;
  iVar3 = *(int *)(iVar8 + 0x2c);
  if (iVar3 != iVar5) {
    *(int *)(iVar8 + 0x2c) = iVar5;
    iStack_2c = iVar2;
    iStack_28 = iVar6;
    piStack_24 = (int *)((int)register0x00000054 + -8);
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar8 + 0x34),0,0);
    if (iVar3 == 1) {
      iVar6 = *(int *)(iVar8 + 0x34);
      func_0x00e97d5c(&uStack_34,4,iVar8);
      uVar1 = (*(code *)*puStack_30)(uStack_34);
      if (iVar6 == 0) {
        func_0x00e899f0(uVar1,uVar1);
        uVar1 = 0x3965f;
        if (cRam0141c0c0 == '\0') {
          uVar4 = func_0x00e8e864(0x80000080);
          *(undefined4 *)PTR_DAT_0127c728 = uVar4;
          uVar4 = func_0x00e8e864(0x800000ac);
          *(undefined4 *)PTR_DAT_0127c708 = uVar4;
          cRam0141c0c0 = '\x01';
        }
        if (extraout_r1 == 0) {
          uVar9 = func_0x00e899f0();
          iVar6 = (int)uVar9;
          *(undefined4 *)(iVar6 + 8) = *extraout_r2;
          *(int *)(iVar6 + 0x10) = (int)((ulonglong)uVar9 >> 0x20);
          *(undefined4 **)(iVar6 + 0x14) = extraout_r2;
          return iVar6;
        }
        iVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (extraout_r1,*(undefined4 *)PTR_DAT_0127c728);
        iVar6 = UnityEngine.Object::op_Equality(0,iVar2,0,0,iVar8,iVar6,ppiVar10,uVar1);
        if (iVar6 == 1) {
          iVar2 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                            (extraout_r1,*(undefined4 *)PTR_DAT_0127c708);
        }
        return iVar2;
      }
      iVar3 = UIPanel::MarkMaterialAsChanged(iVar6,uVar1,1,0);
    }
  }
  return iVar3;
}



// UnityEngine_BoxCollider_o* NGUITools__AddWidgetCollider (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x35700

int * NGUITools::AddWidgetCollider(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 auStack_88 [3];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined8 uStack_24;
  
  if (cRam0141c044 == '\0') {
    uVar1 = func_0x00e8e7f8(0x5e);
    *(undefined4 *)PTR_DAT_0127c62c = uVar1;
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    uVar1 = func_0x00e8e864(0x8000009f);
    *(undefined4 *)PTR_DAT_0127c710 = uVar1;
    uVar1 = func_0x00e8e864(0x800000a0);
    *(undefined4 *)PTR_DAT_0127c6e4 = uVar1;
    cRam0141c044 = '\x01';
  }
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_34 = 0;
  uStack_24 = 0;
  iVar2 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
  if (iVar2 != 1) {
    return (int *)0x0;
  }
  if (param_2 != 0) {
    piVar3 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (param_2,*(undefined4 *)PTR_DAT_0127c710);
    piVar4 = (int *)0x0;
    if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c62c)) {
      piVar4 = piVar3;
    }
    iVar2 = UnityEngine.Object::op_Equality(0,piVar4,0,0);
    if (iVar2 == 1) {
      iVar2 = UnityEngine.Object::op_Inequality(0,piVar3,0,0);
      if (iVar2 == 1) {
        iVar2 = UnityEngine.Application::get_isPlaying(0,0);
        if (iVar2 == 1) {
          UnityEngine.Object::Destroy(0,piVar3,0);
        }
        else {
          UnityEngine.Object::DestroyImmediate(0,piVar3,0);
        }
      }
      piVar4 = (int *)UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                (param_2,*(undefined4 *)PTR_DAT_0127c6e4);
    }
    iVar2 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      iVar2 = func_0x00e97f1c();
    }
    uVar1 = CalculateNextDepth(iVar2,param_2);
    uVar5 = UnityEngine.GameObject::get_transform(param_2,0);
    NGUIMath::CalculateRelativeWidgetBounds(&uStack_4c,uVar5,uVar5,uVar5);
    uStack_34 = uStack_4c;
    uStack_30 = uStack_48;
    uStack_2c = uStack_44;
    uStack_28 = uStack_40;
    uStack_24 = uStack_3c;
    if (piVar4 != (int *)0x0) {
      UnityEngine.Collider::set_isTrigger(piVar4,1,0);
      UnityEngine.Bounds::get_center(&uStack_58,&uStack_34,0);
      UnityEngine.Vector3::get_back(&uStack_64,0,0);
      uVar6 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
      uVar6 = FloatVectorMult(uVar6,0x3e8000003e800000,2,0x20);
      UnityEngine.Vector3::op_Multiply
                ((int)uVar6,&uStack_70,0,uStack_64,uStack_60,uStack_5c,(int)uVar6,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_7c,0,uStack_58,uStack_54,uStack_50,uStack_70,uStack_6c,uStack_68,0);
      UnityEngine.BoxCollider::set_center(piVar4,uStack_7c,uStack_78,uStack_74,0);
      UnityEngine.Bounds::get_size(auStack_88,&uStack_34,0);
      UnityEngine.Bounds::get_size(auStack_94,&uStack_34,0);
      uStack_9c = 0;
      uStack_a0 = 0;
      uStack_98 = 0;
      UnityEngine.Vector3::_ctor(&uStack_a0,auStack_88[0],uStack_90,0,0);
      UnityEngine.BoxCollider::set_size(piVar4,uStack_a0,uStack_9c,uStack_98,0);
      return piVar4;
    }
  }
  uVar1 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  piVar4 = (int *)(*pcRam014249f4)(uVar1);
  return piVar4;
}



// UnityEngine_Camera_o* NGUITools__FindCameraForLayer (Il2CppObject* __this, int32_t layer, const MethodInfo* method);
// RVA 0x36190

int NGUITools::FindCameraForLayer(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  if (cRam0141c040 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    uVar1 = func_0x00e8e864(0x8000009e);
    *(undefined4 *)PTR_DAT_0127c7bc = uVar1;
    cRam0141c040 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = FindActive<UILabel>(0,*(undefined4 *)PTR_DAT_0127c7bc);
  if (iVar2 == 0) {
LAB_0003a25e:
    iVar2 = func_0x00e899f0();
    return *(int *)(iVar2 + 0x10);
  }
  iVar6 = *(int *)(iVar2 + 0xc);
  if (0 < iVar6) {
    uVar5 = 0;
    do {
      if (*(uint *)(iVar2 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(iVar2 + 0x10 + uVar5 * 4);
      if (iVar4 == 0) goto LAB_0003a25e;
      uVar3 = UnityEngine.Camera::get_cullingMask(iVar4,0);
      if ((uVar3 & 1 << (param_2 & 0x1f)) != 0) {
        return iVar4;
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < iVar6);
  }
  return 0;
}



// void NGUITools__SetActiveSelf (Il2CppObject* __this, UnityEngine_GameObject_o* go, bool state, const MethodInfo* method);
// RVA 0x36804

void NGUITools::SetActiveSelf(undefined4 param_1,int param_2,undefined4 param_3)

{
  int extraout_r1;
  undefined4 extraout_r2;
  
  if (param_2 == 0) {
    func_0x00e899f0();
    param_2 = extraout_r1;
    param_3 = extraout_r2;
  }
  if (pcRam01423e94 == (code *)0x0) {
    pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e94)(param_2,param_3);
  return;
}



// float NGUITools__get_soundVolume (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3863c

undefined4 NGUITools::get_soundVolume(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (cRam0141c018 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x8d);
    *(undefined4 *)PTR_DAT_0127c934 = uVar2;
    cRam0141c018 = '\x01';
  }
  puVar1 = PTR_DAT_0127c7d4;
  iVar3 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  iVar4 = *(int *)(iVar3 + 0x50);
  if (*(char *)(iVar4 + 4) == '\0') {
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)(*(int *)puVar1 + 0x50);
    }
    *(undefined1 *)(iVar4 + 4) = 1;
    uVar2 = UnityEngine.PlayerPrefs::GetFloat(0,*(undefined4 *)PTR_DAT_0127c934,0x3f800000,0);
    iVar3 = *(int *)puVar1;
    *(undefined4 *)(*(int *)(iVar3 + 0x50) + 8) = uVar2;
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  return *(undefined4 *)(*(int *)(iVar3 + 0x50) + 8);
}



// void NGUITools__set_soundVolume (Il2CppObject* __this, float value, const MethodInfo* method);
// RVA 0x38754

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void NGUITools::set_soundVolume(undefined4 param_1,float param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  float fVar6;
  float extraout_s0;
  float extraout_s0_00;
  
  if (cRam0141c01c == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x8d);
    *(undefined4 *)PTR_DAT_0127c934 = uVar2;
    cRam0141c01c = '\x01';
  }
  puVar1 = PTR_DAT_0127c7d4;
  iVar3 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  iVar5 = *(int *)(iVar3 + 0x50);
  fVar6 = *(float *)(iVar5 + 8);
  if (fVar6 == param_2) {
    return;
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    fVar6 = (float)func_0x00e97f1c();
    iVar5 = *(int *)(*(int *)puVar1 + 0x50);
  }
  *(undefined1 *)(iVar5 + 4) = 1;
  *(float *)(iVar5 + 8) = param_2;
  uVar2 = *(undefined4 *)PTR_DAT_0127c934;
  if (cRam014246b8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x63f,uVar2,param_2,0);
    *(undefined4 *)PTR_DAT_01283e60 = uVar4;
    uVar4 = func_0x00e8f1d0(0x7c9);
    *(undefined4 *)PTR_DAT_01283fe8 = uVar4;
    cRam014246b8 = '\x01';
    fVar6 = extraout_s0;
  }
  if (pcRam01424b78 == (code *)0x0) {
    pcRam01424b78 =
         (code *)func_0x00e8c184("UnityEngine.PlayerPrefs::TrySetFloat(System.String,System.Single)"
                                );
    fVar6 = extraout_s0_00;
  }
  iVar3 = (*pcRam01424b78)(fVar6,uVar2,param_2);
  if (iVar3 != 0) {
    return;
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01283e60);
  System.Exception::_ctor(uVar2,*(undefined4 *)PTR_DAT_01283fe8,0);
  func_0x00508eb8(uVar2);
  if (pcRam01424b84 == (code *)0x0) {
    pcRam01424b84 =
         (code *)func_0x00e8c184("UnityEngine.PlayerPrefs::GetFloat(System.String,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051e684. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424b84)(extraout_r1,extraout_r2);
  return;
}



// void NGUITools___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3c358

void NGUITools::_cctor(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141c014 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x37);
    *(int *)PTR_DAT_0127c7d4 = iVar2;
    cRam0141c014 = '\x01';
  }
  iVar2 = *(int *)(iVar2 + 0x50);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined1 *)(iVar2 + 4) = 0;
  *(undefined4 *)(iVar2 + 8) = 0x3f800000;
  uStack_20 = 0;
  UnityEngine.Color::_ctor(&uStack_20,0,0,0,0,0);
  puVar1 = PTR_DAT_0127c7d4;
  iVar2 = *(int *)(*(int *)PTR_DAT_0127c7d4 + 0x50);
  *(undefined4 *)(iVar2 + 0xc) = uStack_20;
  *(undefined4 *)(iVar2 + 0x10) = uStack_1c;
  *(undefined4 *)(iVar2 + 0x14) = uStack_18;
  *(undefined4 *)(iVar2 + 0x18) = uStack_14;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x1c) = 0;
  return;
}



// bool NGUITools__get_fileAccess (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3c3e0

undefined4 NGUITools::get_fileAccess(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = UnityEngine.Application::get_platform(0,0);
  if ((iVar1 != 5) && (iVar1 = UnityEngine.Application::get_platform(0,0), iVar1 != 3)) {
    uVar2 = 1;
  }
  return uVar2;
}



// UnityEngine_AudioSource_o* NGUITools__PlaySound (Il2CppObject* __this, UnityEngine_AudioClip_o* clip, const MethodInfo* method);
// RVA 0x3c404

void NGUITools::PlaySound(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (cRam0141c020 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x37);
    *(int *)PTR_DAT_0127c7d4 = iVar1;
    cRam0141c020 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    iVar1 = func_0x00e97f1c();
  }
  PlaySound(iVar1,param_2,0x3f800000,0x3f800000);
  return;
}



// UnityEngine_AudioSource_o* NGUITools__PlaySound (Il2CppObject* __this, UnityEngine_AudioClip_o* clip, float volume, const MethodInfo* method);
// RVA 0x3c46c

void NGUITools::PlaySound(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (cRam0141c024 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x37);
    *(int *)PTR_DAT_0127c7d4 = iVar1;
    cRam0141c024 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    iVar1 = func_0x00e97f1c();
  }
  PlaySound(iVar1,param_2,param_3,0x3f800000);
  return;
}



// UnityEngine_WWW_o* NGUITools__OpenURL (Il2CppObject* __this, System_String_o* url, const MethodInfo* method);
// RVA 0x3c4d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 NGUITools::OpenURL(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c02c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  iStack_78 = _DAT_00040668 + 0x4050c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0004066c | 1) + 0x40524;
  uStack_a0 = param_2;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x78);
    *(undefined4 *)PTR_DAT_0127c8a0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar2;
    cRam0141c02c = '\x01';
  }
  uStack_90 = 1;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c8a0);
  uVar2 = uStack_a0;
  uStack_90 = 2;
  uStack_a0 = uVar3;
  UnityEngine.WWW::_ctor(uVar3,uVar2,0);
  uVar2 = uStack_a0;
  func_0x00e0bfa4(auStack_94);
  return uVar2;
}



// UnityEngine_WWW_o* NGUITools__OpenURL (Il2CppObject* __this, System_String_o* url, UnityEngine_WWWForm_o* form, const MethodInfo* method);
// RVA 0x3c670

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 NGUITools::OpenURL(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_b0 [12];
  int iStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c030;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  iStack_78 = _DAT_00040880 + 0x406a8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_00040884 | 1) + 0x406c2;
  uStack_a0 = param_2;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x78);
    *(undefined4 *)PTR_DAT_0127c8a0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x8e);
    *(undefined4 *)PTR_DAT_0127c938 = uVar2;
    cRam0141c030 = '\x01';
  }
  if (param_3 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    uStack_90 = 0xffffffff;
    uVar2 = OpenURL(0xffffffff,uStack_a0);
  }
  else {
    uStack_90 = 1;
    iStack_a4 = param_3;
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c8a0);
    uVar2 = uStack_a0;
    uStack_90 = 2;
    uStack_a0 = uVar3;
    UnityEngine.WWW::_ctor(uVar3,uVar2,iStack_a4,0);
    uVar2 = uStack_a0;
  }
  func_0x00e0bfa4(auStack_94);
  return uVar2;
}



// int32_t NGUITools__RandomRange (Il2CppObject* __this, int32_t min, int32_t max, const MethodInfo* method);
// RVA 0x3c888

int NGUITools::RandomRange(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == param_3) {
    return param_2;
  }
  if (pcRam01424b6c == (code *)0x0) {
    pcRam01424b6c =
         (code *)func_0x00e8c184("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)",
                                 param_2,0,0);
  }
                    /* WARNING: Could not recover jumptable at 0x00516a7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*pcRam01424b6c)(param_2,param_3 + 1);
  return iVar1;
}



// UnityEngine_Color_o NGUITools__ParseColor (Il2CppObject* __this, System_String_o* text, int32_t offset, const MethodInfo* method);
// RVA 0x3c89c

void NGUITools::ParseColor(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined6 uVar12;
  uint uStack_38;
  
  if (param_3 == 0) {
    uVar12 = func_0x00e899f0();
    *(short *)((int)uVar12 + 4) = (short)((uint6)uVar12 >> 0x20);
    uVar4 = NGUIMath::ColorToInt();
    if (cRam0141c000 == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127c92c;
    }
    else {
      uStack_38 = uVar4 >> 8;
      uVar3 = func_0x00e8f1d0(0x8b);
      *(undefined4 *)PTR_DAT_0127c92c = uVar3;
      cRam0141c000 = '\x01';
    }
    uStack_38 = uVar4 >> 8;
    System.Int32::ToString(&uStack_38,uVar3,0);
    return;
  }
  iVar1 = System.String::get_Chars(param_3,param_4,0);
  uVar4 = iVar1 - 0x30;
  if ((uVar4 < 0x17) && ((0x7e03ffU >> (uVar4 & 0xff) & 1) != 0)) {
    iVar1 = *(int *)(&UNK_011994c0 + uVar4 * 4);
  }
  else if (iVar1 - 0x61U < 6) {
    iVar1 = *(int *)(&UNK_01199520 + (iVar1 - 0x61U) * 4);
  }
  else {
    iVar1 = 0xf;
  }
  iVar2 = System.String::get_Chars(param_3,param_4 + 1,0);
  uVar4 = iVar2 - 0x30;
  if ((uVar4 < 0x17) && ((0x7e03ffU >> (uVar4 & 0xff) & 1) != 0)) {
    uVar4 = *(uint *)(&UNK_011994c0 + uVar4 * 4);
  }
  else if (iVar2 - 0x61U < 6) {
    uVar4 = *(uint *)(&UNK_01199520 + (iVar2 - 0x61U) * 4);
  }
  else {
    uVar4 = 0xf;
  }
  iVar2 = System.String::get_Chars(param_3,param_4 + 2,0);
  uVar5 = iVar2 - 0x30;
  uVar4 = uVar4 | iVar1 << 4;
  if ((uVar5 < 0x17) && ((0x7e03ffU >> (uVar5 & 0xff) & 1) != 0)) {
    iVar1 = *(int *)(&UNK_011994c0 + uVar5 * 4);
  }
  else if (iVar2 - 0x61U < 6) {
    iVar1 = *(int *)(&UNK_01199520 + (iVar2 - 0x61U) * 4);
  }
  else {
    iVar1 = 0xf;
  }
  iVar2 = System.String::get_Chars(param_3,param_4 + 3,0);
  uVar5 = iVar2 - 0x30;
  if ((uVar5 < 0x17) && ((0x7e03ffU >> (uVar5 & 0xff) & 1) != 0)) {
    uVar5 = *(uint *)(&UNK_011994c0 + uVar5 * 4);
  }
  else if (iVar2 - 0x61U < 6) {
    uVar5 = *(uint *)(&UNK_01199520 + (iVar2 - 0x61U) * 4);
  }
  else {
    uVar5 = 0xf;
  }
  iVar2 = System.String::get_Chars(param_3,param_4 + 4,0);
  uVar6 = iVar2 - 0x30;
  uVar5 = uVar5 | iVar1 << 4;
  if ((uVar6 < 0x17) && ((0x7e03ffU >> (uVar6 & 0xff) & 1) != 0)) {
    iVar1 = *(int *)(&UNK_011994c0 + uVar6 * 4);
  }
  else if (iVar2 - 0x61U < 6) {
    iVar1 = *(int *)(&UNK_01199520 + (iVar2 - 0x61U) * 4);
  }
  else {
    iVar1 = 0xf;
  }
  iVar2 = System.String::get_Chars(param_3,param_4 + 5,0);
  uVar6 = iVar2 - 0x30;
  if ((uVar6 < 0x17) && ((0x7e03ffU >> (uVar6 & 0xff) & 1) != 0)) {
    uVar6 = *(uint *)(&UNK_011994c0 + uVar6 * 4);
  }
  else if (iVar2 - 0x61U < 6) {
    uVar6 = *(uint *)(&UNK_01199520 + (iVar2 - 0x61U) * 4);
  }
  else {
    uVar6 = 0xf;
  }
  uVar6 = uVar6 | iVar1 << 4;
  uVar7 = CONCAT44(extraout_s1,uRam00040ad0);
  uVar9 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
  uVar10 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
  uVar11 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
  uVar8 = FloatVectorMult(uVar9,uVar7,2,0x20);
  uVar9 = FloatVectorMult(uVar10,uVar7,2,0x20);
  uVar7 = FloatVectorMult(uVar11,uVar7,2,0x20);
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UnityEngine.Color::_ctor(param_1,(int)uVar9,(int)uVar8,(int)uVar7);
  return;
}



// System_String_o* NGUITools__EncodeColor (Il2CppObject* __this, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x3cad4

void NGUITools::EncodeColor(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint uStack_14;
  
  uVar1 = NGUIMath::ColorToInt();
  if (cRam0141c000 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c92c;
  }
  else {
    uStack_14 = uVar1 >> 8;
    uVar2 = func_0x00e8f1d0(0x8b);
    *(undefined4 *)PTR_DAT_0127c92c = uVar2;
    cRam0141c000 = '\x01';
  }
  uStack_14 = uVar1 >> 8;
  System.Int32::ToString(&uStack_14,uVar2,0);
  return;
}



// int32_t NGUITools__ParseSymbol (Il2CppObject* __this, System_String_o* text, int32_t index, System_Collections_Generic_List_Color__o* colors, bool premultiply, const MethodInfo* method);
// RVA 0x3caf0

int * NGUITools::ParseSymbol(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  uint extraout_r1;
  int *extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r2;
  int iVar9;
  int *unaff_r8;
  undefined4 unaff_r10;
  int unaff_r11;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined *puStack_11c;
  int iStack_118;
  int iStack_114;
  int *piStack_110;
  int iStack_10c;
  undefined1 ***pppuStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *puStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined1 **ppuStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int *piStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_50 [12];
  float fStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar9 = 0x141c038;
  iStack_64 = param_4;
  if (cRam0141c038 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    unaff_r8 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    cRam0141c038 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
  }
  if (param_2 == 0) {
LAB_00040d6a:
    func_0x00e899f0();
    uStack_94 = 0x40d6f;
    piStack_ac = unaff_r8;
    uStack_a8 = unaff_r10;
    iStack_a4 = param_3;
    iStack_a0 = iVar9;
    iStack_9c = param_2;
    puStack_98 = auStack_50 + 0x48;
    if (cRam0141c03c == '\0') {
      uVar3 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
      cRam0141c03c = '\x01';
    }
    if (extraout_r1_00 == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      iVar9 = System.String::get_Length(extraout_r1_00,0);
      puVar2 = PTR_DAT_0127c7d4;
      piVar6 = extraout_r1_00;
      if (0 < iVar9) {
        iVar4 = 0;
LAB_00040dc8:
        if (piVar6 != (int *)0x0) {
          do {
            iVar5 = System.String::get_Chars(piVar6,iVar4,0);
            if (iVar5 == 0x5b) {
              iVar5 = *(int *)puVar2;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                iVar5 = func_0x00e97f1c();
              }
              uStack_b4 = 0;
              iVar5 = ParseSymbol(iVar5,piVar6,iVar4,0);
              if (0 < iVar5) goto LAB_00040e0e;
            }
            iVar4 = iVar4 + 1;
            if (iVar9 <= iVar4) {
              return piVar6;
            }
          } while( true );
        }
        func_0x00e899f0();
        goto LAB_00040e3c;
      }
    }
    return piVar6;
  }
  unaff_r8 = (int *)0x0;
  iVar9 = System.String::get_Length(param_2,0);
  if (param_3 + 2 < iVar9) {
    unaff_r11 = param_3 + 1;
    iVar4 = System.String::get_Chars(param_2,unaff_r11,0);
    if (iVar4 == 0x2d) {
      unaff_r8 = (int *)0x0;
      iVar4 = System.String::get_Chars(param_2,param_3 + 2,0);
      iVar9 = iStack_64;
      if (iVar4 == 0x5d) {
        if (iStack_64 != 0) {
          func_0x00e97d5c(&uStack_30,0x14,iStack_64);
          iVar4 = (*(code *)*uStack_2c)(uStack_30);
          if (1 < iVar4) {
            func_0x00e97d5c(&uStack_30,0x14,iVar9);
            iVar4 = (*(code *)*uStack_2c)(uStack_30);
            func_0x00e97d5c(&uStack_30,0x1e,iVar9);
            (*(code *)*uStack_2c)(uStack_30,iVar4 + -1);
          }
        }
        unaff_r8 = (int *)0x3;
      }
    }
    else {
      unaff_r8 = (int *)0x0;
      if ((param_3 + 7 < iVar9) &&
         (iVar4 = System.String::get_Chars(param_2,param_3 + 7,0), iVar9 = iStack_64, iVar4 == 0x5d)
         ) {
        if (iStack_64 != 0) {
          piStack_70 = (int *)PTR_DAT_0127c7d4;
          bVar1 = *(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad);
          uVar8 = (uint)bVar1;
          if (((bVar1 & 1) != 0) && (uVar8 = *(uint *)(*(int *)PTR_DAT_0127c7d4 + 0x60), uVar8 == 0)
             ) {
            func_0x00e97f1c();
            uVar8 = extraout_r1;
          }
          ParseColor(&iStack_40,uVar8,param_2,unaff_r11);
          uStack_68 = uStack_3c;
          uStack_6c = uStack_38;
          uStack_90 = uStack_34;
          uVar8 = NGUIMath::ColorToInt(uStack_34,iStack_40);
          unaff_r10 = NGUIMath::DecimalToHex(uVar8,uVar8 >> 8);
          iVar4 = System.String::Substring(param_2,unaff_r11,6,0);
          param_3 = iStack_40;
          if (iVar4 == 0) goto LAB_00040d6a;
          uVar3 = System.String::ToUpper(iVar4,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = System.String::op_Inequality(0,unaff_r10,uVar3,0);
          if (iVar4 != 0) {
            return (int *)0x0;
          }
          func_0x00e97d5c(&uStack_30,0x14,iVar9);
          iVar4 = (*(code *)*uStack_2c)(uStack_30);
          func_0x00e97d5c(&uStack_30,0x1f,iVar9);
          (*(code *)*uStack_2c)(auStack_50,uStack_30,iVar4 + -1);
          uVar10 = uStack_68;
          uVar3 = uStack_6c;
          piVar6 = piStack_70;
          uVar11 = 0x3f800000;
          if (fStack_44 == 1.0) {
          }
          else if (param_5 == 1) {
            iVar4 = *piStack_70;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              uVar11 = func_0x00e97f1c();
              iVar4 = *piVar6;
            }
            iVar4 = *(int *)(iVar4 + 0x50);
            uStack_90 = *(undefined4 *)(iVar4 + 0x14);
            puStack_8c = *(undefined4 **)(iVar4 + 0x18);
            uStack_74 = 0;
            fStack_78 = fStack_44;
            fStack_7c = fStack_44;
            uStack_80 = uVar3;
            iStack_88 = iStack_40;
            uStack_84 = uVar10;
            UnityEngine.Color::Lerp
                      (uVar11,&iStack_60,0,*(undefined4 *)(iVar4 + 0xc),
                       *(undefined4 *)(iVar4 + 0x10));
            uVar3 = uStack_58;
            iStack_40 = iStack_60;
            uVar10 = uStack_5c;
          }
          func_0x00e97d5c(&uStack_30,0x16,iVar9);
          puStack_8c = uStack_2c;
          (*(code *)*uStack_2c)(uStack_30,iStack_40,uVar10,uVar3);
        }
        unaff_r8 = (int *)0x8;
      }
    }
  }
  return unaff_r8;
LAB_00040e0e:
  piVar6 = (int *)System.String::Remove(piVar6,iVar4,iVar5,0);
  if (piVar6 == (int *)0x0) {
LAB_00040e3c:
    func_0x00e899f0();
    uStack_b8 = 0x40e41;
    puStack_d0 = puVar2;
    iStack_cc = unaff_r11;
    uStack_c8 = 0;
    iStack_c4 = iVar4;
    iStack_c0 = iVar9;
    ppuStack_bc = &puStack_98;
    if (cRam0141c048 == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127c750;
    }
    else {
      uVar3 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar3;
      cRam0141c048 = '\x01';
    }
    piVar6 = (int *)func_0x00e919f4(uVar3);
    UnityEngine.GameObject::_ctor(piVar6,0);
    uVar12 = UnityEngine.Object::op_Inequality(0,extraout_r1_01,0,0);
    if ((int)uVar12 != 1) {
      return piVar6;
    }
    uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),1);
    if (piVar6 != (int *)0x0) {
      uVar12 = UnityEngine.GameObject::get_transform(piVar6,0);
      iVar9 = (int)uVar12;
      if (extraout_r1_01 != 0) {
        unaff_r11 = 0;
        uVar3 = UnityEngine.GameObject::get_transform(extraout_r1_01,0);
        uVar12 = CONCAT44(uVar3,uVar3);
        if (iVar9 != 0) {
          UnityEngine.Transform::set_parent(iVar9,uVar3,0);
          UnityEngine.Vector3::get_zero(&uStack_dc,0,0);
          uStack_100 = 0;
          UnityEngine.Transform::set_localPosition(iVar9,uStack_dc,uStack_d8,uStack_d4);
          UnityEngine.Quaternion::get_identity(&uStack_ec,0,0);
          uStack_100 = uStack_e0;
          uStack_fc = 0;
          UnityEngine.Transform::set_localRotation(iVar9,uStack_ec,uStack_e8,uStack_e4);
          UnityEngine.Vector3::get_one(&uStack_f8,0,0);
          uStack_100 = 0;
          UnityEngine.Transform::set_localScale(iVar9,uStack_f8,uStack_f4,uStack_f0);
          uVar3 = UnityEngine.GameObject::get_layer(extraout_r1_01,0);
          UnityEngine.GameObject::set_layer(piVar6,uVar3,0);
          return piVar6;
        }
      }
    }
    func_0x00e899f0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    uStack_104 = 0x40f37;
    puStack_11c = puVar2;
    iStack_118 = unaff_r11;
    iStack_114 = extraout_r1_01;
    piStack_110 = piVar6;
    iStack_10c = iVar9;
    pppuStack_108 = &ppuStack_bc;
    if (cRam0141c04c == '\0') {
      uVar3 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar3;
      cRam0141c04c = '\x01';
    }
    piVar7 = (int *)UnityEngine.Object::Instantiate(0,extraout_r2,0);
    piVar6 = (int *)0x0;
    if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
      piVar6 = piVar7;
    }
    iVar9 = UnityEngine.Object::op_Inequality(0,piVar6,0,0);
    if (iVar9 == 1) {
      uVar12 = UnityEngine.Object::op_Inequality(0,extraout_r1_02,0,0);
      if ((int)uVar12 == 1) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),1);
        if (piVar6 != (int *)0x0) {
          uVar12 = UnityEngine.GameObject::get_transform(piVar6,0);
          iVar9 = (int)uVar12;
          if (extraout_r1_02 != 0) {
            uVar3 = UnityEngine.GameObject::get_transform(extraout_r1_02,0);
            uVar12 = CONCAT44(uVar3,uVar3);
            if (iVar9 != 0) {
              UnityEngine.Transform::set_parent(iVar9,uVar3,0);
              UnityEngine.Vector3::get_zero(&uStack_128,0,0);
              UnityEngine.Transform::set_localPosition(iVar9,uStack_128,uStack_124,uStack_120,0);
              UnityEngine.Quaternion::get_identity(&uStack_138,0,0);
              UnityEngine.Transform::set_localRotation
                        (iVar9,uStack_138,uStack_134,uStack_130,uStack_12c,0);
              UnityEngine.Vector3::get_one(&uStack_144,0,0);
              UnityEngine.Transform::set_localScale(iVar9,uStack_144,uStack_140,uStack_13c,0);
              uVar3 = UnityEngine.GameObject::get_layer(extraout_r1_02,0);
              UnityEngine.GameObject::set_layer(piVar6,uVar3,0);
              return piVar6;
            }
          }
        }
        iVar9 = func_0x00e899f0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
        return *(int **)(iVar9 + 0x2c);
      }
    }
    return piVar6;
  }
  iVar9 = System.String::get_Length(piVar6,0);
  if (iVar9 <= iVar4) {
    return piVar6;
  }
  goto LAB_00040dc8;
}



// System_String_o* NGUITools__StripSymbols (Il2CppObject* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x3cd70

int * NGUITools::StripSymbols(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r2;
  int iVar7;
  undefined4 unaff_r11;
  undefined8 uVar8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined *puStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int *piStack_80;
  int iStack_7c;
  int **ppiStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  if (cRam0141c03c == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141c03c = '\x01';
  }
  if (param_2 == (int *)0x0) {
    param_2 = (int *)0x0;
  }
  else {
    iVar3 = System.String::get_Length(param_2,0);
    puVar1 = PTR_DAT_0127c7d4;
    if (0 < iVar3) {
      iVar7 = 0;
LAB_00040dc8:
      if (param_2 != (int *)0x0) {
        do {
          iVar4 = System.String::get_Chars(param_2,iVar7,0);
          if (iVar4 == 0x5b) {
            iVar4 = *(int *)puVar1;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              iVar4 = func_0x00e97f1c();
            }
            uStack_24 = 0;
            iVar4 = ParseSymbol(iVar4,param_2,iVar7,0);
            if (0 < iVar4) goto LAB_00040e0e;
          }
          iVar7 = iVar7 + 1;
          if (iVar3 <= iVar7) {
            return param_2;
          }
        } while( true );
      }
      func_0x00e899f0();
      goto LAB_00040e3c;
    }
  }
  return param_2;
LAB_00040e0e:
  param_2 = (int *)System.String::Remove(param_2,iVar7,iVar4,0);
  if (param_2 == (int *)0x0) {
LAB_00040e3c:
    func_0x00e899f0();
    uStack_28 = 0x40e41;
    puStack_40 = puVar1;
    piStack_2c = (int *)((int)register0x00000054 + -8);
    if (cRam0141c048 == '\x01') {
      uVar2 = *(undefined4 *)PTR_DAT_0127c750;
    }
    else {
      uVar2 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar2;
      cRam0141c048 = '\x01';
    }
    piVar5 = (int *)func_0x00e919f4(uVar2);
    UnityEngine.GameObject::_ctor(piVar5,0);
    uVar8 = UnityEngine.Object::op_Inequality(0,extraout_r1,0,0);
    if ((int)uVar8 != 1) {
      return piVar5;
    }
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),1);
    if (piVar5 != (int *)0x0) {
      uVar8 = UnityEngine.GameObject::get_transform(piVar5,0);
      iVar3 = (int)uVar8;
      if (extraout_r1 != 0) {
        unaff_r11 = 0;
        uVar2 = UnityEngine.GameObject::get_transform(extraout_r1,0);
        uVar8 = CONCAT44(uVar2,uVar2);
        if (iVar3 != 0) {
          UnityEngine.Transform::set_parent(iVar3,uVar2,0);
          UnityEngine.Vector3::get_zero(&uStack_4c,0,0);
          uStack_70 = 0;
          UnityEngine.Transform::set_localPosition(iVar3,uStack_4c,uStack_48,uStack_44);
          UnityEngine.Quaternion::get_identity(&uStack_5c,0,0);
          uStack_70 = uStack_50;
          uStack_6c = 0;
          UnityEngine.Transform::set_localRotation(iVar3,uStack_5c,uStack_58,uStack_54);
          UnityEngine.Vector3::get_one(&uStack_68,0,0);
          uStack_70 = 0;
          UnityEngine.Transform::set_localScale(iVar3,uStack_68,uStack_64,uStack_60);
          uVar2 = UnityEngine.GameObject::get_layer(extraout_r1,0);
          UnityEngine.GameObject::set_layer(piVar5,uVar2,0);
          return piVar5;
        }
      }
    }
    func_0x00e899f0((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    uStack_74 = 0x40f37;
    puStack_8c = puVar1;
    uStack_88 = unaff_r11;
    iStack_84 = extraout_r1;
    piStack_80 = piVar5;
    iStack_7c = iVar3;
    ppiStack_78 = &piStack_2c;
    if (cRam0141c04c == '\0') {
      uVar2 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar2;
      cRam0141c04c = '\x01';
    }
    piVar6 = (int *)UnityEngine.Object::Instantiate(0,extraout_r2,0);
    piVar5 = (int *)0x0;
    if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
      piVar5 = piVar6;
    }
    iVar3 = UnityEngine.Object::op_Inequality(0,piVar5,0,0);
    if (iVar3 == 1) {
      uVar8 = UnityEngine.Object::op_Inequality(0,extraout_r1_00,0,0);
      if ((int)uVar8 == 1) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),1);
        if (piVar5 != (int *)0x0) {
          uVar8 = UnityEngine.GameObject::get_transform(piVar5,0);
          iVar3 = (int)uVar8;
          if (extraout_r1_00 != 0) {
            uVar2 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
            uVar8 = CONCAT44(uVar2,uVar2);
            if (iVar3 != 0) {
              UnityEngine.Transform::set_parent(iVar3,uVar2,0);
              UnityEngine.Vector3::get_zero(&uStack_98,0,0);
              UnityEngine.Transform::set_localPosition(iVar3,uStack_98,uStack_94,uStack_90,0);
              UnityEngine.Quaternion::get_identity(&uStack_a8,0,0);
              UnityEngine.Transform::set_localRotation
                        (iVar3,uStack_a8,uStack_a4,uStack_a0,uStack_9c,0);
              UnityEngine.Vector3::get_one(&uStack_b4,0,0);
              UnityEngine.Transform::set_localScale(iVar3,uStack_b4,uStack_b0,uStack_ac,0);
              uVar2 = UnityEngine.GameObject::get_layer(extraout_r1_00,0);
              UnityEngine.GameObject::set_layer(piVar5,uVar2,0);
              return piVar5;
            }
          }
        }
        iVar3 = func_0x00e899f0((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
        return *(int **)(iVar3 + 0x2c);
      }
    }
    return piVar5;
  }
  iVar3 = System.String::get_Length(param_2,0);
  if (iVar3 <= iVar7) {
    return param_2;
  }
  goto LAB_00040dc8;
}



// UnityEngine_GameObject_o* NGUITools__AddChild (Il2CppObject* __this, UnityEngine_GameObject_o* parent, const MethodInfo* method);
// RVA 0x3ce40

int * NGUITools::AddChild(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int extraout_r1;
  undefined4 extraout_r2;
  undefined8 uVar5;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141c048 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c750;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    cRam0141c048 = '\x01';
  }
  piVar2 = (int *)func_0x00e919f4(uVar1);
  UnityEngine.GameObject::_ctor(piVar2,0);
  uVar5 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
  if ((int)uVar5 != 1) {
    return piVar2;
  }
  uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),1);
  if (piVar2 != (int *)0x0) {
    uVar5 = UnityEngine.GameObject::get_transform(piVar2,0);
    iVar4 = (int)uVar5;
    if (param_2 != 0) {
      uVar1 = UnityEngine.GameObject::get_transform(param_2,0);
      uVar5 = CONCAT44(uVar1,uVar1);
      if (iVar4 != 0) {
        UnityEngine.Transform::set_parent(iVar4,uVar1,0);
        UnityEngine.Vector3::get_zero(&uStack_28,0,0);
        UnityEngine.Transform::set_localPosition(iVar4,uStack_28,uStack_24,uStack_20);
        UnityEngine.Quaternion::get_identity(&uStack_38,0,0);
        UnityEngine.Transform::set_localRotation(iVar4,uStack_38,uStack_34,uStack_30);
        UnityEngine.Vector3::get_one(&uStack_44,0,0);
        UnityEngine.Transform::set_localScale(iVar4,uStack_44,uStack_40,uStack_3c);
        uVar1 = UnityEngine.GameObject::get_layer(param_2,0);
        UnityEngine.GameObject::set_layer(piVar2,uVar1,0);
        return piVar2;
      }
    }
  }
  func_0x00e899f0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  if (cRam0141c04c == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    cRam0141c04c = '\x01';
  }
  piVar3 = (int *)UnityEngine.Object::Instantiate(0,extraout_r2,0);
  piVar2 = (int *)0x0;
  if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) {
    piVar2 = piVar3;
  }
  iVar4 = UnityEngine.Object::op_Inequality(0,piVar2,0,0);
  if (iVar4 == 1) {
    uVar5 = UnityEngine.Object::op_Inequality(0,extraout_r1,0,0);
    if ((int)uVar5 == 1) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),1);
      if (piVar2 != (int *)0x0) {
        uVar5 = UnityEngine.GameObject::get_transform(piVar2,0);
        iVar4 = (int)uVar5;
        if (extraout_r1 != 0) {
          uVar1 = UnityEngine.GameObject::get_transform(extraout_r1,0);
          uVar5 = CONCAT44(uVar1,uVar1);
          if (iVar4 != 0) {
            UnityEngine.Transform::set_parent(iVar4,uVar1,0);
            UnityEngine.Vector3::get_zero(&uStack_74,0,0);
            UnityEngine.Transform::set_localPosition(iVar4,uStack_74,uStack_70,uStack_6c,0);
            UnityEngine.Quaternion::get_identity(&uStack_84,0,0);
            UnityEngine.Transform::set_localRotation
                      (iVar4,uStack_84,uStack_80,uStack_7c,uStack_78,0);
            UnityEngine.Vector3::get_one(&uStack_90,0,0);
            UnityEngine.Transform::set_localScale(iVar4,uStack_90,uStack_8c,uStack_88,0);
            uVar1 = UnityEngine.GameObject::get_layer(extraout_r1,0);
            UnityEngine.GameObject::set_layer(piVar2,uVar1,0);
            return piVar2;
          }
        }
      }
      iVar4 = func_0x00e899f0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      return *(int **)(iVar4 + 0x2c);
    }
  }
  return piVar2;
}



// UnityEngine_GameObject_o* NGUITools__AddChild (Il2CppObject* __this, UnityEngine_GameObject_o* parent, UnityEngine_GameObject_o* prefab, const MethodInfo* method);
// RVA 0x3cf38

int * NGUITools::AddChild(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141c04c == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    cRam0141c04c = '\x01';
  }
  piVar2 = (int *)UnityEngine.Object::Instantiate(0,param_3,0);
  piVar4 = (int *)0x0;
  if ((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c750)) {
    piVar4 = piVar2;
  }
  iVar3 = UnityEngine.Object::op_Inequality(0,piVar4,0,0);
  if ((iVar3 == 1) && (uVar5 = UnityEngine.Object::op_Inequality(0,param_2,0,0), (int)uVar5 == 1)) {
    uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),1);
    if ((piVar4 == (int *)0x0) ||
       ((uVar5 = UnityEngine.GameObject::get_transform(piVar4,0), iVar3 = (int)uVar5, param_2 == 0
        || (uVar1 = UnityEngine.GameObject::get_transform(param_2,0), uVar5 = CONCAT44(uVar1,uVar1),
           iVar3 == 0)))) {
      iVar3 = func_0x00e899f0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      return *(int **)(iVar3 + 0x2c);
    }
    UnityEngine.Transform::set_parent(iVar3,uVar1,0);
    UnityEngine.Vector3::get_zero(&uStack_28,0,0);
    UnityEngine.Transform::set_localPosition(iVar3,uStack_28,uStack_24,uStack_20,0);
    UnityEngine.Quaternion::get_identity(&uStack_38,0,0);
    UnityEngine.Transform::set_localRotation(iVar3,uStack_38,uStack_34,uStack_30,uStack_2c,0);
    UnityEngine.Vector3::get_one(&uStack_44,0,0);
    UnityEngine.Transform::set_localScale(iVar3,uStack_44,uStack_40,uStack_3c,0);
    uVar1 = UnityEngine.GameObject::get_layer(param_2,0);
    UnityEngine.GameObject::set_layer(piVar4,uVar1,0);
  }
  return piVar4;
}



// UnityEngine_GameObject_o* NGUITools__GetRoot (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x3d04c

void NGUITools::GetRoot(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *extraout_r1;
  int *extraout_r1_00;
  int *piVar4;
  int *unaff_r4;
  int *piVar5;
  int *unaff_r5;
  int iVar6;
  int *piVar7;
  undefined4 ***pppuVar8;
  int **ppiVar9;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  undefined4 ***pppuStack_18;
  undefined4 uStack_14;
  
  if (param_2 != 0) {
    iVar1 = UnityEngine.GameObject::get_transform(param_2,0);
    while (iVar6 = iVar1, unaff_r4 = (int *)0x0, unaff_r5 = (int *)0x0, iVar6 != 0) {
      iVar1 = UnityEngine.Transform::get_parent(iVar6,0);
      iVar2 = UnityEngine.Object::op_Equality(0,iVar1,0,0);
      if (iVar2 == 1) {
        if (pcRam01424aac == (code *)0x0) {
          pcRam01424aac = (code *)func_0x00e8c184("UnityEngine.Component::InternalGetGameObject()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051c660. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01424aac)(iVar6);
        return;
      }
    }
  }
  func_0x00e899f0();
  uStack_14 = (int *)0x4108b;
  pppuVar8 = &pppuStack_18;
  piVar7 = (int *)0x141c058;
  piStack_20 = unaff_r4;
  piStack_1c = unaff_r5;
  pppuStack_18 = (undefined4 ***)((int)register0x00000054 + -8);
  if (cRam0141c058 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    cRam0141c058 = '\x01';
  }
  iVar1 = UnityEngine.Object::op_Inequality(0,extraout_r1,0,0);
  if (iVar1 != 1) {
    return;
  }
  iVar1 = UnityEngine.Application::get_isPlaying(0,0);
  if (iVar1 != 1) {
    ppiVar9 = (int **)((int)register0x00000054 + -0x10);
    piVar4 = extraout_r1;
    piVar5 = piStack_20;
    piVar7 = piStack_1c;
    pppuVar8 = pppuStack_18;
    piStack_24 = uStack_14;
UnityEngine_Object_DestroyImmediate:
    ppiVar9[-1] = piStack_24;
    ppiVar9[-2] = (int *)pppuVar8;
    ppiVar9[-3] = piVar7;
    ppiVar9[-4] = piVar5;
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a68)(piVar4,0);
    return;
  }
  if ((extraout_r1 != (int *)0x0) && (*extraout_r1 == *(int *)PTR_DAT_0127c750)) {
    iVar1 = UnityEngine.GameObject::get_transform(extraout_r1,0);
    if (iVar1 == 0) {
      func_0x00e899f0();
      piStack_24 = (int *)0x4111f;
      iVar1 = UnityEngine.Object::op_Inequality(0,extraout_r1_00,0,0);
      if (iVar1 != 1) {
        return;
      }
      iVar1 = UnityEngine.Application::get_isEditor(0,0);
      if (iVar1 == 1) {
        ppiVar9 = &piStack_20;
        piVar4 = extraout_r1_00;
        piVar5 = extraout_r1;
        goto UnityEngine_Object_DestroyImmediate;
      }
      ppiVar9 = &piStack_20;
      piVar4 = extraout_r1_00;
      piVar5 = extraout_r1;
      goto UnityEngine_Object_Destroy;
    }
    UnityEngine.Transform::set_parent(iVar1,0,0);
  }
  ppiVar9 = (int **)((int)register0x00000054 + -0x10);
  piVar4 = extraout_r1;
  piVar5 = piStack_20;
  piVar7 = piStack_1c;
  pppuVar8 = pppuStack_18;
  piStack_24 = uStack_14;
UnityEngine_Object_Destroy:
  ppiVar9[-1] = piStack_24;
  ppiVar9[-2] = (int *)pppuVar8;
  ppiVar9[-3] = piVar7;
  ppiVar9[-4] = piVar5;
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(piVar4,0);
  return;
}



// void NGUITools__Destroy (Il2CppObject* __this, UnityEngine_Object_o* obj, const MethodInfo* method);
// RVA 0x3d08c

void NGUITools::Destroy(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *extraout_r1;
  int *piVar3;
  int *unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar4;
  int unaff_r7;
  int iVar5;
  undefined4 unaff_lr;
  undefined4 uStack_14;
  
  iVar5 = (int)register0x00000054 + -8;
  uVar4 = 0x141c058;
  if (cRam0141c058 == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    cRam0141c058 = '\x01';
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
  if (iVar2 != 1) {
    return;
  }
  iVar2 = UnityEngine.Application::get_isPlaying(0,0);
  if (iVar2 != 1) {
    piVar3 = param_2;
    uStack_14 = unaff_lr;
UnityEngine_Object_DestroyImmediate:
    *(undefined4 *)((int)register0x00000054 + -4) = uStack_14;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
    *(int **)((int)register0x00000054 + -0x10) = unaff_r4;
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a68)(piVar3,0);
    return;
  }
  if ((param_2 != (int *)0x0) && (*param_2 == *(int *)PTR_DAT_0127c750)) {
    iVar2 = UnityEngine.GameObject::get_transform(param_2,0);
    if (iVar2 == 0) {
      func_0x00e899f0();
      uStack_14 = 0x4111f;
      iVar2 = UnityEngine.Object::op_Inequality(0,extraout_r1,0,0);
      if (iVar2 != 1) {
        return;
      }
      iVar2 = UnityEngine.Application::get_isEditor(0,0);
      if (iVar2 == 1) {
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
        piVar3 = extraout_r1;
        unaff_r4 = param_2;
        unaff_r5 = uVar4;
        unaff_r7 = iVar5;
        goto UnityEngine_Object_DestroyImmediate;
      }
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
      piVar3 = extraout_r1;
      unaff_lr = uStack_14;
      goto UnityEngine_Object_Destroy;
    }
    UnityEngine.Transform::set_parent(iVar2,0,0);
  }
  piVar3 = param_2;
  param_2 = unaff_r4;
  uVar4 = unaff_r5;
  iVar5 = unaff_r7;
UnityEngine_Object_Destroy:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = iVar5;
  *(undefined4 *)((int)register0x00000054 + -0xc) = uVar4;
  *(int **)((int)register0x00000054 + -0x10) = param_2;
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(piVar3,0);
  return;
}



// void NGUITools__DestroyImmediate (Il2CppObject* __this, UnityEngine_Object_o* obj, const MethodInfo* method);
// RVA 0x3d120

void NGUITools::DestroyImmediate(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
  if (iVar1 != 1) {
    return;
  }
  iVar1 = UnityEngine.Application::get_isEditor(0,0);
  if (iVar1 == 1) {
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a68)(param_2,0);
    return;
  }
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(param_2,0);
  return;
}



// void NGUITools__Broadcast (Il2CppObject* __this, System_String_o* funcName, const MethodInfo* method);
// RVA 0x3d160

int NGUITools::Broadcast(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  float extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  undefined4 uVar7;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  float extraout_r2_03;
  float extraout_r3;
  uint uVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  double dStack_f8;
  
  if (cRam0141c05c == '\0') {
    uVar2 = func_0x00e8e844(0x5a);
    *(undefined4 *)PTR_DAT_0127c74c = uVar2;
    uVar2 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar2;
    uVar2 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar2;
    cRam0141c05c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c74c,0);
  uVar2 = UnityEngine.Object::FindObjectsOfType(0,uVar2,0);
  iVar3 = func_0x00e91ac4(uVar2,*(undefined4 *)PTR_DAT_0127c6d4);
  if (iVar3 != 0) {
    iVar9 = *(int *)(iVar3 + 0xc);
    iVar4 = iVar3;
    if (0 < iVar9) {
      uVar8 = 0;
      do {
        if (*(uint *)(iVar3 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar3 + 0x10 + uVar8 * 4);
        if (iVar4 == 0) goto LAB_0004124e;
        iVar4 = UnityEngine.GameObject::SendMessage(iVar4,param_2,1,0);
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < iVar9);
    }
    return iVar4;
  }
LAB_0004124e:
  func_0x00e899f0();
  if (cRam0141c060 == '\0') {
    uVar2 = func_0x00e8e844(0x5a);
    *(undefined4 *)PTR_DAT_0127c74c = uVar2;
    uVar2 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar2;
    uVar2 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar2;
    cRam0141c060 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c74c,0);
  uVar2 = UnityEngine.Object::FindObjectsOfType(0,uVar2,0);
  iVar3 = func_0x00e91ac4(uVar2,*(undefined4 *)PTR_DAT_0127c6d4);
  if (iVar3 != 0) {
    iVar9 = *(int *)(iVar3 + 0xc);
    iVar4 = iVar3;
    if (0 < iVar9) {
      uVar8 = 0;
      do {
        if (*(uint *)(iVar3 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar3 + 0x10 + uVar8 * 4);
        if (iVar4 == 0) goto LAB_0004134c;
        iVar4 = UnityEngine.GameObject::SendMessage(iVar4,extraout_r1,extraout_r2,1);
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < iVar9);
    }
    return iVar4;
  }
LAB_0004134c:
  func_0x00e899f0();
  iVar3 = UnityEngine.Object::op_Equality(0,extraout_r1_00,0,0);
  if ((iVar3 == 0) && (iVar3 = UnityEngine.Object::op_Equality(0,extraout_r2_00,0,0), iVar3 == 0)) {
    iVar4 = UnityEngine.Object::op_Inequality(0,extraout_r2_00,0,0);
    iVar3 = extraout_r2_00;
    if (iVar4 != 0) {
      do {
        iVar4 = UnityEngine.Object::op_Equality(0,iVar3,extraout_r1_00,0);
        if (iVar4 == 1) {
          return 1;
        }
        if (iVar3 == 0) {
          func_0x00e899f0();
          if (cRam0141c064 == '\0') {
            uVar2 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
            cRam0141c064 = '\x01';
          }
          if (extraout_r1_01 != 0.0) {
            iVar3 = UnityEngine.Component::get_gameObject(extraout_r1_01,0);
            puVar1 = PTR_DAT_0127c7d4;
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (iVar3 != 0) {
              iVar4 = 0;
              UnityEngine.GameObject::SetActive(iVar3,1,0);
              iVar3 = UnityEngine.Transform::get_childCount(extraout_r1_01,0);
              while( true ) {
                if (iVar3 <= iVar4) {
                  iVar9 = 0;
                  iVar4 = UnityEngine.Transform::get_childCount(extraout_r1_01,0);
                  iVar3 = iVar4;
                  if (0 < iVar4) {
                    do {
                      uVar2 = UnityEngine.Transform::GetChild(extraout_r1_01,iVar9,0);
                      iVar3 = *(int *)puVar1;
                      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                        iVar3 = func_0x00e97f1c();
                      }
                      iVar3 = Activate(iVar3,uVar2);
                      iVar9 = iVar9 + 1;
                    } while (iVar9 < iVar4);
                  }
                  return iVar3;
                }
                iVar9 = UnityEngine.Transform::GetChild(extraout_r1_01,iVar4,0);
                if ((iVar9 == 0) ||
                   (iVar9 = UnityEngine.Component::get_gameObject(iVar9,0), iVar9 == 0)) break;
                iVar9 = UnityEngine.GameObject::get_activeSelf(iVar9,0);
                if (iVar9 != 0) {
                  return iVar9;
                }
                iVar4 = iVar4 + 1;
              }
            }
          }
          func_0x00e899f0();
          if (cRam0141c068 == '\0') {
            uVar2 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
            cRam0141c068 = '\x01';
          }
          if (extraout_r1_02 != 0) {
            iVar3 = UnityEngine.Component::get_gameObject(extraout_r1_02,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (iVar3 != 0) {
              if (pcRam01423e94 == (code *)0x0) {
                pcRam01423e94 =
                     (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
              }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              iVar3 = (*pcRam01423e94)(iVar3,0);
              return iVar3;
            }
          }
          func_0x00e899f0();
          if (cRam0141c070 == '\0') {
            uVar2 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
            cRam0141c070 = '\x01';
          }
          fVar11 = extraout_r1_01;
          if (extraout_r1_03 != 0) {
            iVar3 = UnityEngine.GameObject::get_transform(extraout_r1_03,0);
            fVar11 = 0.0;
            if (iVar3 != 0) {
              iVar9 = UnityEngine.Transform::get_childCount(iVar3,0);
              puVar1 = PTR_DAT_0127c7d4;
              iVar4 = iVar9;
              if (extraout_r2_01 == 0) {
                if (0 < iVar9) {
                  iVar10 = 0;
                  do {
                    uVar2 = UnityEngine.Transform::GetChild(iVar3,iVar10,0);
                    iVar4 = *(int *)puVar1;
                    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                      iVar4 = func_0x00e97f1c();
                    }
                    iVar4 = Deactivate(iVar4,uVar2);
                    iVar10 = iVar10 + 1;
                  } while (iVar10 < iVar9);
                }
              }
              else if (0 < iVar9) {
                iVar10 = 0;
                do {
                  uVar2 = UnityEngine.Transform::GetChild(iVar3,iVar10,0);
                  iVar4 = *(int *)puVar1;
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    iVar4 = func_0x00e97f1c();
                  }
                  iVar4 = Activate(iVar4,uVar2);
                  iVar10 = iVar10 + 1;
                } while (iVar10 < iVar9);
              }
              return iVar4;
            }
          }
          func_0x00e899f0();
          if (cRam0141c074 == '\0') {
            uVar2 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
            cRam0141c074 = '\x01';
          }
          if (extraout_r1_04 != 0) {
            UnityEngine.GameObject::set_layer(extraout_r1_04,extraout_r2_02,0);
            iVar3 = UnityEngine.GameObject::get_transform(extraout_r1_04,0);
            if (iVar3 != 0) {
              iVar9 = 0;
              iVar4 = UnityEngine.Transform::get_childCount(iVar3,0);
              puVar1 = PTR_DAT_0127c7d4;
              if (iVar4 < 1) {
                return iVar4;
              }
              while (iVar10 = UnityEngine.Transform::GetChild(iVar3,iVar9,0), iVar10 != 0) {
                uVar2 = UnityEngine.Component::get_gameObject(iVar10,0);
                iVar10 = *(int *)puVar1;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  iVar10 = func_0x00e97f1c();
                }
                iVar10 = SetLayer(iVar10,uVar2,extraout_r2_02);
                iVar9 = iVar9 + 1;
                if (iVar4 <= iVar9) {
                  return iVar10;
                }
              }
            }
          }
          puVar5 = (undefined4 *)func_0x00e899f0();
          dVar13 = (double)func_0x00e0c234(SUB84((double)extraout_r2_03,0),
                                           (int)((ulonglong)(double)extraout_r2_03 >> 0x20),
                                           &dStack_f8);
          dVar14 = dStack_f8;
          uVar2 = (undefined4)((ulonglong)dStack_f8 >> 0x20);
          if (0.0 <= extraout_r2_03) {
            if (dVar13 == 0.5) {
              func_0x00e0c230(SUB84(dStack_f8,0),uVar2);
              uVar12 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar14),0x3f8000003f800000,2);
              uVar2 = (undefined4)uVar12;
            }
            else {
              uVar12 = FloatVectorAdd(CONCAT44(extraout_r2_03,extraout_r2_03),0x3f0000003f000000,2);
              uVar2 = func_0x00e0c228((int)uVar12);
            }
          }
          else if (dVar13 == -0.5) {
            func_0x00e0c230(SUB84(dStack_f8,0),uVar2);
            uVar12 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar14),0xbf800000bf800000,2);
            uVar2 = (undefined4)uVar12;
          }
          else {
            uVar12 = FloatVectorAdd(CONCAT44(extraout_r2_03,extraout_r2_03),0xbf000000bf000000,2);
            uVar2 = func_0x00e0c22c((int)uVar12);
          }
          dVar13 = (double)func_0x00e0c234(SUB84((double)extraout_r3,0),
                                           (int)((ulonglong)(double)extraout_r3 >> 0x20),&dStack_f8)
          ;
          dVar14 = dStack_f8;
          uVar6 = (undefined4)((ulonglong)dStack_f8 >> 0x20);
          if (0.0 <= extraout_r3) {
            if (dVar13 == 0.5) {
              func_0x00e0c230(SUB84(dStack_f8,0),uVar6);
              uVar12 = FloatVectorAdd(CONCAT44(uVar6,(float)dVar14),0x3f8000003f800000,2);
              uVar6 = (undefined4)uVar12;
            }
            else {
              uVar12 = FloatVectorAdd(CONCAT44(extraout_r3,extraout_r3),0x3f0000003f000000,2);
              uVar6 = func_0x00e0c228((int)uVar12);
            }
          }
          else if (dVar13 == -0.5) {
            func_0x00e0c230(SUB84(dStack_f8,0),uVar6);
            uVar12 = FloatVectorAdd(CONCAT44(uVar6,(float)dVar14),0xbf800000bf800000,2);
            uVar6 = (undefined4)uVar12;
          }
          else {
            uVar12 = FloatVectorAdd(CONCAT44(extraout_r3,extraout_r3),0xbf000000bf000000,2);
            uVar6 = func_0x00e0c22c((int)uVar12);
          }
          dVar14 = (double)func_0x00e0c234(SUB84((double)fVar11,0),
                                           (int)((ulonglong)(double)fVar11 >> 0x20),&dStack_f8);
          uVar7 = (undefined4)((ulonglong)dStack_f8 >> 0x20);
          if (0.0 <= fVar11) {
            if (dVar14 == 0.5) {
              iVar4 = func_0x00e0c230(SUB84(dStack_f8,0),uVar7);
              uVar12 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dStack_f8),0x3f8000003f800000,2
                                     );
              iVar3 = (int)uVar12;
              goto LAB_000418d0;
            }
            uVar12 = FloatVectorAdd(CONCAT44(fVar11,fVar11),0x3f0000003f000000,2);
            iVar4 = func_0x00e0c228((int)uVar12);
          }
          else {
            if (dVar14 == -0.5) {
              iVar4 = func_0x00e0c230(SUB84(dStack_f8,0),uVar7);
              uVar12 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dStack_f8),0xbf800000bf800000,2);
              iVar3 = (int)uVar12;
              goto LAB_000418d0;
            }
            uVar12 = FloatVectorAdd(CONCAT44(fVar11,fVar11),0xbf000000bf000000,2);
            iVar4 = func_0x00e0c22c((int)uVar12);
          }
          iVar3 = iVar4;
LAB_000418d0:
          puVar5[2] = iVar3;
          *puVar5 = uVar2;
          puVar5[1] = uVar6;
          return iVar4;
        }
        iVar3 = UnityEngine.Transform::get_parent(iVar3,0);
        iVar4 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
      } while (iVar4 == 1);
    }
  }
  return 0;
}



// void NGUITools__Broadcast (Il2CppObject* __this, System_String_o* funcName, Il2CppObject* param, const MethodInfo* method);
// RVA 0x3d254

int NGUITools::Broadcast(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  float extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  undefined4 uVar7;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  float extraout_r2_02;
  float extraout_r3;
  int iVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  double dStack_d8;
  
  if (cRam0141c060 == '\0') {
    uVar2 = func_0x00e8e844(0x5a);
    *(undefined4 *)PTR_DAT_0127c74c = uVar2;
    uVar2 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar2;
    uVar2 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar2;
    cRam0141c060 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c74c,0);
  uVar2 = UnityEngine.Object::FindObjectsOfType(0,uVar2,0);
  iVar3 = func_0x00e91ac4(uVar2,*(undefined4 *)PTR_DAT_0127c6d4);
  if (iVar3 != 0) {
    iVar8 = *(int *)(iVar3 + 0xc);
    iVar4 = iVar3;
    if (0 < iVar8) {
      uVar10 = 0;
      do {
        if (*(uint *)(iVar3 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar3 + 0x10 + uVar10 * 4);
        if (iVar4 == 0) goto LAB_0004134c;
        iVar4 = UnityEngine.GameObject::SendMessage(iVar4,param_2,param_3,1);
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 < iVar8);
    }
    return iVar4;
  }
LAB_0004134c:
  func_0x00e899f0();
  iVar3 = UnityEngine.Object::op_Equality(0,extraout_r1,0,0);
  if ((iVar3 == 0) && (iVar3 = UnityEngine.Object::op_Equality(0,extraout_r2,0,0), iVar3 == 0)) {
    iVar4 = UnityEngine.Object::op_Inequality(0,extraout_r2,0,0);
    iVar3 = extraout_r2;
    if (iVar4 != 0) {
      do {
        iVar4 = UnityEngine.Object::op_Equality(0,iVar3,extraout_r1,0);
        if (iVar4 == 1) {
          return 1;
        }
        if (iVar3 == 0) {
          func_0x00e899f0();
          if (cRam0141c064 == '\0') {
            uVar2 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
            cRam0141c064 = '\x01';
          }
          if (extraout_r1_00 != 0.0) {
            iVar3 = UnityEngine.Component::get_gameObject(extraout_r1_00,0);
            puVar1 = PTR_DAT_0127c7d4;
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (iVar3 != 0) {
              iVar4 = 0;
              UnityEngine.GameObject::SetActive(iVar3,1,0);
              iVar3 = UnityEngine.Transform::get_childCount(extraout_r1_00,0);
              while( true ) {
                if (iVar3 <= iVar4) {
                  iVar8 = 0;
                  iVar4 = UnityEngine.Transform::get_childCount(extraout_r1_00,0);
                  iVar3 = iVar4;
                  if (0 < iVar4) {
                    do {
                      uVar2 = UnityEngine.Transform::GetChild(extraout_r1_00,iVar8,0);
                      iVar3 = *(int *)puVar1;
                      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                        iVar3 = func_0x00e97f1c();
                      }
                      iVar3 = Activate(iVar3,uVar2);
                      iVar8 = iVar8 + 1;
                    } while (iVar8 < iVar4);
                  }
                  return iVar3;
                }
                iVar8 = UnityEngine.Transform::GetChild(extraout_r1_00,iVar4,0);
                if ((iVar8 == 0) ||
                   (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 == 0)) break;
                iVar8 = UnityEngine.GameObject::get_activeSelf(iVar8,0);
                if (iVar8 != 0) {
                  return iVar8;
                }
                iVar4 = iVar4 + 1;
              }
            }
          }
          func_0x00e899f0();
          if (cRam0141c068 == '\0') {
            uVar2 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
            cRam0141c068 = '\x01';
          }
          if (extraout_r1_01 != 0) {
            iVar3 = UnityEngine.Component::get_gameObject(extraout_r1_01,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (iVar3 != 0) {
              if (pcRam01423e94 == (code *)0x0) {
                pcRam01423e94 =
                     (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
              }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              iVar3 = (*pcRam01423e94)(iVar3,0);
              return iVar3;
            }
          }
          func_0x00e899f0();
          if (cRam0141c070 == '\0') {
            uVar2 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
            cRam0141c070 = '\x01';
          }
          fVar11 = extraout_r1_00;
          if (extraout_r1_02 != 0) {
            iVar3 = UnityEngine.GameObject::get_transform(extraout_r1_02,0);
            fVar11 = 0.0;
            if (iVar3 != 0) {
              iVar8 = UnityEngine.Transform::get_childCount(iVar3,0);
              puVar1 = PTR_DAT_0127c7d4;
              iVar4 = iVar8;
              if (extraout_r2_00 == 0) {
                if (0 < iVar8) {
                  iVar9 = 0;
                  do {
                    uVar2 = UnityEngine.Transform::GetChild(iVar3,iVar9,0);
                    iVar4 = *(int *)puVar1;
                    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                      iVar4 = func_0x00e97f1c();
                    }
                    iVar4 = Deactivate(iVar4,uVar2);
                    iVar9 = iVar9 + 1;
                  } while (iVar9 < iVar8);
                }
              }
              else if (0 < iVar8) {
                iVar9 = 0;
                do {
                  uVar2 = UnityEngine.Transform::GetChild(iVar3,iVar9,0);
                  iVar4 = *(int *)puVar1;
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    iVar4 = func_0x00e97f1c();
                  }
                  iVar4 = Activate(iVar4,uVar2);
                  iVar9 = iVar9 + 1;
                } while (iVar9 < iVar8);
              }
              return iVar4;
            }
          }
          func_0x00e899f0();
          if (cRam0141c074 == '\0') {
            uVar2 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
            cRam0141c074 = '\x01';
          }
          if (extraout_r1_03 != 0) {
            UnityEngine.GameObject::set_layer(extraout_r1_03,extraout_r2_01,0);
            iVar3 = UnityEngine.GameObject::get_transform(extraout_r1_03,0);
            if (iVar3 != 0) {
              iVar8 = 0;
              iVar4 = UnityEngine.Transform::get_childCount(iVar3,0);
              puVar1 = PTR_DAT_0127c7d4;
              if (iVar4 < 1) {
                return iVar4;
              }
              while (iVar9 = UnityEngine.Transform::GetChild(iVar3,iVar8,0), iVar9 != 0) {
                uVar2 = UnityEngine.Component::get_gameObject(iVar9,0);
                iVar9 = *(int *)puVar1;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  iVar9 = func_0x00e97f1c();
                }
                iVar9 = SetLayer(iVar9,uVar2,extraout_r2_01);
                iVar8 = iVar8 + 1;
                if (iVar4 <= iVar8) {
                  return iVar9;
                }
              }
            }
          }
          puVar5 = (undefined4 *)func_0x00e899f0();
          dVar13 = (double)func_0x00e0c234(SUB84((double)extraout_r2_02,0),
                                           (int)((ulonglong)(double)extraout_r2_02 >> 0x20),
                                           &dStack_d8);
          dVar14 = dStack_d8;
          uVar2 = (undefined4)((ulonglong)dStack_d8 >> 0x20);
          if (0.0 <= extraout_r2_02) {
            if (dVar13 == 0.5) {
              func_0x00e0c230(SUB84(dStack_d8,0),uVar2);
              uVar12 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar14),0x3f8000003f800000,2);
              uVar2 = (undefined4)uVar12;
            }
            else {
              uVar12 = FloatVectorAdd(CONCAT44(extraout_r2_02,extraout_r2_02),0x3f0000003f000000,2);
              uVar2 = func_0x00e0c228((int)uVar12);
            }
          }
          else if (dVar13 == -0.5) {
            func_0x00e0c230(SUB84(dStack_d8,0),uVar2);
            uVar12 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar14),0xbf800000bf800000,2);
            uVar2 = (undefined4)uVar12;
          }
          else {
            uVar12 = FloatVectorAdd(CONCAT44(extraout_r2_02,extraout_r2_02),0xbf000000bf000000,2);
            uVar2 = func_0x00e0c22c((int)uVar12);
          }
          dVar13 = (double)func_0x00e0c234(SUB84((double)extraout_r3,0),
                                           (int)((ulonglong)(double)extraout_r3 >> 0x20),&dStack_d8)
          ;
          dVar14 = dStack_d8;
          uVar6 = (undefined4)((ulonglong)dStack_d8 >> 0x20);
          if (0.0 <= extraout_r3) {
            if (dVar13 == 0.5) {
              func_0x00e0c230(SUB84(dStack_d8,0),uVar6);
              uVar12 = FloatVectorAdd(CONCAT44(uVar6,(float)dVar14),0x3f8000003f800000,2);
              uVar6 = (undefined4)uVar12;
            }
            else {
              uVar12 = FloatVectorAdd(CONCAT44(extraout_r3,extraout_r3),0x3f0000003f000000,2);
              uVar6 = func_0x00e0c228((int)uVar12);
            }
          }
          else if (dVar13 == -0.5) {
            func_0x00e0c230(SUB84(dStack_d8,0),uVar6);
            uVar12 = FloatVectorAdd(CONCAT44(uVar6,(float)dVar14),0xbf800000bf800000,2);
            uVar6 = (undefined4)uVar12;
          }
          else {
            uVar12 = FloatVectorAdd(CONCAT44(extraout_r3,extraout_r3),0xbf000000bf000000,2);
            uVar6 = func_0x00e0c22c((int)uVar12);
          }
          dVar14 = (double)func_0x00e0c234(SUB84((double)fVar11,0),
                                           (int)((ulonglong)(double)fVar11 >> 0x20),&dStack_d8);
          uVar7 = (undefined4)((ulonglong)dStack_d8 >> 0x20);
          if (0.0 <= fVar11) {
            if (dVar14 == 0.5) {
              iVar4 = func_0x00e0c230(SUB84(dStack_d8,0),uVar7);
              uVar12 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dStack_d8),0x3f8000003f800000,2
                                     );
              iVar3 = (int)uVar12;
              goto LAB_000418d0;
            }
            uVar12 = FloatVectorAdd(CONCAT44(fVar11,fVar11),0x3f0000003f000000,2);
            iVar4 = func_0x00e0c228((int)uVar12);
          }
          else {
            if (dVar14 == -0.5) {
              iVar4 = func_0x00e0c230(SUB84(dStack_d8,0),uVar7);
              uVar12 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dStack_d8),0xbf800000bf800000,2);
              iVar3 = (int)uVar12;
              goto LAB_000418d0;
            }
            uVar12 = FloatVectorAdd(CONCAT44(fVar11,fVar11),0xbf000000bf000000,2);
            iVar4 = func_0x00e0c22c((int)uVar12);
          }
          iVar3 = iVar4;
LAB_000418d0:
          puVar5[2] = iVar3;
          *puVar5 = uVar2;
          puVar5[1] = uVar6;
          return iVar4;
        }
        iVar3 = UnityEngine.Transform::get_parent(iVar3,0);
        iVar4 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
      } while (iVar4 == 1);
    }
  }
  return 0;
}



// bool NGUITools__IsChild (Il2CppObject* __this, UnityEngine_Transform_o* parent, UnityEngine_Transform_o* child, const MethodInfo* method);
// RVA 0x3d350

int NGUITools::IsChild(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  float extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 uVar7;
  int extraout_r2;
  undefined4 extraout_r2_00;
  float extraout_r2_01;
  float extraout_r3;
  int iVar8;
  int iVar9;
  float fVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar11;
  double dVar12;
  double dVar13;
  double dStack_b8;
  
  iVar2 = UnityEngine.Object::op_Equality(0,param_2,0,0);
  if (((iVar2 == 0) && (iVar2 = UnityEngine.Object::op_Equality(0,param_3,0,0), iVar2 == 0)) &&
     (iVar2 = UnityEngine.Object::op_Inequality(0,param_3,0,0), iVar2 != 0)) {
    do {
      iVar2 = UnityEngine.Object::op_Equality(0,param_3,param_2,0);
      if (iVar2 == 1) {
        return 1;
      }
      if (param_3 == 0) {
        func_0x00e899f0();
        if (cRam0141c064 == '\0') {
          uVar3 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
          cRam0141c064 = '\x01';
        }
        if (extraout_r1 != 0.0) {
          iVar2 = UnityEngine.Component::get_gameObject(extraout_r1,0);
          puVar1 = PTR_DAT_0127c7d4;
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (iVar2 != 0) {
            iVar8 = 0;
            UnityEngine.GameObject::SetActive(iVar2,1,0);
            iVar2 = UnityEngine.Transform::get_childCount(extraout_r1,0);
            while( true ) {
              if (iVar2 <= iVar8) {
                iVar4 = 0;
                iVar8 = UnityEngine.Transform::get_childCount(extraout_r1,0);
                iVar2 = iVar8;
                if (0 < iVar8) {
                  do {
                    uVar3 = UnityEngine.Transform::GetChild(extraout_r1,iVar4,0);
                    iVar2 = *(int *)puVar1;
                    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                      iVar2 = func_0x00e97f1c();
                    }
                    iVar2 = Activate(iVar2,uVar3);
                    iVar4 = iVar4 + 1;
                  } while (iVar4 < iVar8);
                }
                return iVar2;
              }
              iVar4 = UnityEngine.Transform::GetChild(extraout_r1,iVar8,0);
              if ((iVar4 == 0) ||
                 (iVar4 = UnityEngine.Component::get_gameObject(iVar4,0), iVar4 == 0)) break;
              iVar4 = UnityEngine.GameObject::get_activeSelf(iVar4,0);
              if (iVar4 != 0) {
                return iVar4;
              }
              iVar8 = iVar8 + 1;
            }
          }
        }
        func_0x00e899f0();
        if (cRam0141c068 == '\0') {
          uVar3 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
          cRam0141c068 = '\x01';
        }
        if (extraout_r1_00 != 0) {
          iVar2 = UnityEngine.Component::get_gameObject(extraout_r1_00,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (iVar2 != 0) {
            if (pcRam01423e94 == (code *)0x0) {
              pcRam01423e94 =
                   (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
            }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            iVar2 = (*pcRam01423e94)(iVar2,0);
            return iVar2;
          }
        }
        func_0x00e899f0();
        if (cRam0141c070 == '\0') {
          uVar3 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
          cRam0141c070 = '\x01';
        }
        fVar10 = extraout_r1;
        if (extraout_r1_01 != 0) {
          iVar2 = UnityEngine.GameObject::get_transform(extraout_r1_01,0);
          fVar10 = 0.0;
          if (iVar2 != 0) {
            iVar4 = UnityEngine.Transform::get_childCount(iVar2,0);
            puVar1 = PTR_DAT_0127c7d4;
            iVar8 = iVar4;
            if (extraout_r2 == 0) {
              if (0 < iVar4) {
                iVar9 = 0;
                do {
                  uVar3 = UnityEngine.Transform::GetChild(iVar2,iVar9,0);
                  iVar8 = *(int *)puVar1;
                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                    iVar8 = func_0x00e97f1c();
                  }
                  iVar8 = Deactivate(iVar8,uVar3);
                  iVar9 = iVar9 + 1;
                } while (iVar9 < iVar4);
              }
            }
            else if (0 < iVar4) {
              iVar9 = 0;
              do {
                uVar3 = UnityEngine.Transform::GetChild(iVar2,iVar9,0);
                iVar8 = *(int *)puVar1;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  iVar8 = func_0x00e97f1c();
                }
                iVar8 = Activate(iVar8,uVar3);
                iVar9 = iVar9 + 1;
              } while (iVar9 < iVar4);
            }
            return iVar8;
          }
        }
        func_0x00e899f0();
        if (cRam0141c074 == '\0') {
          uVar3 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
          cRam0141c074 = '\x01';
        }
        if (extraout_r1_02 != 0) {
          UnityEngine.GameObject::set_layer(extraout_r1_02,extraout_r2_00,0);
          iVar2 = UnityEngine.GameObject::get_transform(extraout_r1_02,0);
          if (iVar2 != 0) {
            iVar4 = 0;
            iVar8 = UnityEngine.Transform::get_childCount(iVar2,0);
            puVar1 = PTR_DAT_0127c7d4;
            if (iVar8 < 1) {
              return iVar8;
            }
            while (iVar9 = UnityEngine.Transform::GetChild(iVar2,iVar4,0), iVar9 != 0) {
              uVar3 = UnityEngine.Component::get_gameObject(iVar9,0);
              iVar9 = *(int *)puVar1;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                iVar9 = func_0x00e97f1c();
              }
              iVar9 = SetLayer(iVar9,uVar3,extraout_r2_00);
              iVar4 = iVar4 + 1;
              if (iVar8 <= iVar4) {
                return iVar9;
              }
            }
          }
        }
        puVar5 = (undefined4 *)func_0x00e899f0();
        dVar12 = (double)func_0x00e0c234(SUB84((double)extraout_r2_01,0),
                                         (int)((ulonglong)(double)extraout_r2_01 >> 0x20),&dStack_b8
                                        );
        dVar13 = dStack_b8;
        uVar3 = (undefined4)((ulonglong)dStack_b8 >> 0x20);
        if (0.0 <= extraout_r2_01) {
          if (dVar12 == 0.5) {
            func_0x00e0c230(SUB84(dStack_b8,0),uVar3);
            uVar11 = FloatVectorAdd(CONCAT44(uVar3,(float)dVar13),0x3f8000003f800000,2);
            uVar3 = (undefined4)uVar11;
          }
          else {
            uVar11 = FloatVectorAdd(CONCAT44(extraout_r2_01,extraout_r2_01),0x3f0000003f000000,2);
            uVar3 = func_0x00e0c228((int)uVar11);
          }
        }
        else if (dVar12 == -0.5) {
          func_0x00e0c230(SUB84(dStack_b8,0),uVar3);
          uVar11 = FloatVectorAdd(CONCAT44(uVar3,(float)dVar13),0xbf800000bf800000,2);
          uVar3 = (undefined4)uVar11;
        }
        else {
          uVar11 = FloatVectorAdd(CONCAT44(extraout_r2_01,extraout_r2_01),0xbf000000bf000000,2);
          uVar3 = func_0x00e0c22c((int)uVar11);
        }
        dVar12 = (double)func_0x00e0c234(SUB84((double)extraout_r3,0),
                                         (int)((ulonglong)(double)extraout_r3 >> 0x20),&dStack_b8);
        dVar13 = dStack_b8;
        uVar6 = (undefined4)((ulonglong)dStack_b8 >> 0x20);
        if (0.0 <= extraout_r3) {
          if (dVar12 == 0.5) {
            func_0x00e0c230(SUB84(dStack_b8,0),uVar6);
            uVar11 = FloatVectorAdd(CONCAT44(uVar6,(float)dVar13),0x3f8000003f800000,2);
            uVar6 = (undefined4)uVar11;
          }
          else {
            uVar11 = FloatVectorAdd(CONCAT44(extraout_r3,extraout_r3),0x3f0000003f000000,2);
            uVar6 = func_0x00e0c228((int)uVar11);
          }
        }
        else if (dVar12 == -0.5) {
          func_0x00e0c230(SUB84(dStack_b8,0),uVar6);
          uVar11 = FloatVectorAdd(CONCAT44(uVar6,(float)dVar13),0xbf800000bf800000,2);
          uVar6 = (undefined4)uVar11;
        }
        else {
          uVar11 = FloatVectorAdd(CONCAT44(extraout_r3,extraout_r3),0xbf000000bf000000,2);
          uVar6 = func_0x00e0c22c((int)uVar11);
        }
        dVar13 = (double)func_0x00e0c234(SUB84((double)fVar10,0),
                                         (int)((ulonglong)(double)fVar10 >> 0x20),&dStack_b8);
        uVar7 = (undefined4)((ulonglong)dStack_b8 >> 0x20);
        if (0.0 <= fVar10) {
          if (dVar13 == 0.5) {
            iVar8 = func_0x00e0c230(SUB84(dStack_b8,0),uVar7);
            uVar11 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dStack_b8),0x3f8000003f800000,2);
            iVar2 = (int)uVar11;
            goto LAB_000418d0;
          }
          uVar11 = FloatVectorAdd(CONCAT44(fVar10,fVar10),0x3f0000003f000000,2);
          iVar8 = func_0x00e0c228((int)uVar11);
        }
        else {
          if (dVar13 == -0.5) {
            iVar8 = func_0x00e0c230(SUB84(dStack_b8,0),uVar7);
            uVar11 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dStack_b8),0xbf800000bf800000,2);
            iVar2 = (int)uVar11;
            goto LAB_000418d0;
          }
          uVar11 = FloatVectorAdd(CONCAT44(fVar10,fVar10),0xbf000000bf000000,2);
          iVar8 = func_0x00e0c22c((int)uVar11);
        }
        iVar2 = iVar8;
LAB_000418d0:
        puVar5[2] = iVar2;
        *puVar5 = uVar3;
        puVar5[1] = uVar6;
        return iVar8;
      }
      param_3 = UnityEngine.Transform::get_parent(param_3,0);
      iVar2 = UnityEngine.Object::op_Inequality(0,param_3,0,0);
    } while (iVar2 == 1);
  }
  return 0;
}



// void NGUITools__Activate (Il2CppObject* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x3d3c4

undefined4 NGUITools::Activate(undefined4 param_1,float param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r2;
  undefined4 extraout_r2_00;
  float extraout_r2_01;
  float extraout_r3;
  int iVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar10;
  double dVar11;
  double dVar12;
  double dStack_98;
  
  if (cRam0141c064 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141c064 = '\x01';
  }
  if (param_2 != 0.0) {
    iVar3 = UnityEngine.Component::get_gameObject(param_2,0);
    puVar1 = PTR_DAT_0127c7d4;
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar3 != 0) {
      iVar9 = 0;
      UnityEngine.GameObject::SetActive(iVar3,1,0);
      iVar3 = UnityEngine.Transform::get_childCount(param_2,0);
      while( true ) {
        if (iVar3 <= iVar9) {
          iVar9 = 0;
          iVar3 = UnityEngine.Transform::get_childCount(param_2,0);
          uVar2 = extraout_s0_00;
          if (0 < iVar3) {
            do {
              uVar2 = UnityEngine.Transform::GetChild(param_2,iVar9,0);
              iVar4 = *(int *)puVar1;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                iVar4 = func_0x00e97f1c();
              }
              uVar2 = Activate(iVar4,uVar2);
              iVar9 = iVar9 + 1;
            } while (iVar9 < iVar3);
          }
          return uVar2;
        }
        iVar4 = UnityEngine.Transform::GetChild(param_2,iVar9,0);
        if ((iVar4 == 0) || (iVar4 = UnityEngine.Component::get_gameObject(iVar4,0), iVar4 == 0))
        break;
        iVar4 = UnityEngine.GameObject::get_activeSelf(iVar4,0);
        if (iVar4 != 0) {
          return extraout_s0;
        }
        iVar9 = iVar9 + 1;
      }
    }
  }
  func_0x00e899f0();
  if (cRam0141c068 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141c068 = '\x01';
  }
  if (extraout_r1 != 0) {
    iVar3 = UnityEngine.Component::get_gameObject(extraout_r1,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar3 != 0) {
      if (pcRam01423e94 == (code *)0x0) {
        pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*pcRam01423e94)(iVar3,0);
      return uVar2;
    }
  }
  func_0x00e899f0();
  if (cRam0141c070 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141c070 = '\x01';
  }
  if (extraout_r1_00 != 0) {
    iVar3 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
    param_2 = 0.0;
    if (iVar3 != 0) {
      iVar9 = UnityEngine.Transform::get_childCount(iVar3,0);
      puVar1 = PTR_DAT_0127c7d4;
      uVar2 = extraout_s0_01;
      if (extraout_r2 == 0) {
        if (0 < iVar9) {
          iVar4 = 0;
          do {
            uVar2 = UnityEngine.Transform::GetChild(iVar3,iVar4,0);
            iVar5 = *(int *)puVar1;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              iVar5 = func_0x00e97f1c();
            }
            uVar2 = Deactivate(iVar5,uVar2);
            iVar4 = iVar4 + 1;
          } while (iVar4 < iVar9);
        }
      }
      else if (0 < iVar9) {
        iVar4 = 0;
        do {
          uVar2 = UnityEngine.Transform::GetChild(iVar3,iVar4,0);
          iVar5 = *(int *)puVar1;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          uVar2 = Activate(iVar5,uVar2);
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar9);
      }
      return uVar2;
    }
  }
  func_0x00e899f0();
  if (cRam0141c074 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141c074 = '\x01';
  }
  if (extraout_r1_01 != 0) {
    UnityEngine.GameObject::set_layer(extraout_r1_01,extraout_r2_00,0);
    iVar3 = UnityEngine.GameObject::get_transform(extraout_r1_01,0);
    if (iVar3 != 0) {
      iVar4 = 0;
      iVar9 = UnityEngine.Transform::get_childCount(iVar3,0);
      puVar1 = PTR_DAT_0127c7d4;
      uVar2 = extraout_s0_02;
      if (0 < iVar9) {
        do {
          iVar5 = UnityEngine.Transform::GetChild(iVar3,iVar4,0);
          if (iVar5 == 0) goto LAB_000416c0;
          uVar2 = UnityEngine.Component::get_gameObject(iVar5,0);
          iVar5 = *(int *)puVar1;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          uVar2 = SetLayer(iVar5,uVar2,extraout_r2_00);
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar9);
      }
      return uVar2;
    }
  }
LAB_000416c0:
  puVar6 = (undefined4 *)func_0x00e899f0();
  dVar11 = (double)func_0x00e0c234(SUB84((double)extraout_r2_01,0),
                                   (int)((ulonglong)(double)extraout_r2_01 >> 0x20),&dStack_98);
  dVar12 = dStack_98;
  uVar2 = (undefined4)((ulonglong)dStack_98 >> 0x20);
  if (0.0 <= extraout_r2_01) {
    if (dVar11 == 0.5) {
      func_0x00e0c230(SUB84(dStack_98,0),uVar2);
      uVar10 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar12),0x3f8000003f800000,2);
      uVar2 = (undefined4)uVar10;
    }
    else {
      uVar10 = FloatVectorAdd(CONCAT44(extraout_r2_01,extraout_r2_01),0x3f0000003f000000,2);
      uVar2 = func_0x00e0c228((int)uVar10);
    }
  }
  else if (dVar11 == -0.5) {
    func_0x00e0c230(SUB84(dStack_98,0),uVar2);
    uVar10 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar12),0xbf800000bf800000,2);
    uVar2 = (undefined4)uVar10;
  }
  else {
    uVar10 = FloatVectorAdd(CONCAT44(extraout_r2_01,extraout_r2_01),0xbf000000bf000000,2);
    uVar2 = func_0x00e0c22c((int)uVar10);
  }
  dVar11 = (double)func_0x00e0c234(SUB84((double)extraout_r3,0),
                                   (int)((ulonglong)(double)extraout_r3 >> 0x20),&dStack_98);
  dVar12 = dStack_98;
  uVar7 = (undefined4)((ulonglong)dStack_98 >> 0x20);
  if (0.0 <= extraout_r3) {
    if (dVar11 == 0.5) {
      func_0x00e0c230(SUB84(dStack_98,0),uVar7);
      uVar10 = FloatVectorAdd(CONCAT44(uVar7,(float)dVar12),0x3f8000003f800000,2);
      uVar7 = (undefined4)uVar10;
    }
    else {
      uVar10 = FloatVectorAdd(CONCAT44(extraout_r3,extraout_r3),0x3f0000003f000000,2);
      uVar7 = func_0x00e0c228((int)uVar10);
    }
  }
  else if (dVar11 == -0.5) {
    func_0x00e0c230(SUB84(dStack_98,0),uVar7);
    uVar10 = FloatVectorAdd(CONCAT44(uVar7,(float)dVar12),0xbf800000bf800000,2);
    uVar7 = (undefined4)uVar10;
  }
  else {
    uVar10 = FloatVectorAdd(CONCAT44(extraout_r3,extraout_r3),0xbf000000bf000000,2);
    uVar7 = func_0x00e0c22c((int)uVar10);
  }
  dVar12 = (double)func_0x00e0c234(SUB84((double)param_2,0),
                                   (int)((ulonglong)(double)param_2 >> 0x20),&dStack_98);
  uVar8 = (undefined4)((ulonglong)dStack_98 >> 0x20);
  if (0.0 <= param_2) {
    if (dVar12 == 0.5) {
      func_0x00e0c230(SUB84(dStack_98,0),uVar8);
      uVar10 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dStack_98),0x3f8000003f800000,2);
      uVar8 = (undefined4)uVar10;
    }
    else {
      uVar10 = FloatVectorAdd(CONCAT44(param_2,param_2),0x3f0000003f000000,2);
      uVar8 = func_0x00e0c228((int)uVar10);
    }
  }
  else if (dVar12 == -0.5) {
    func_0x00e0c230(SUB84(dStack_98,0),uVar8);
    uVar10 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dStack_98),0xbf800000bf800000,2);
    uVar8 = (undefined4)uVar10;
  }
  else {
    uVar10 = FloatVectorAdd(CONCAT44(param_2,param_2),0xbf000000bf000000,2);
    uVar8 = func_0x00e0c22c((int)uVar10);
  }
  puVar6[2] = uVar8;
  *puVar6 = uVar2;
  puVar6[1] = uVar7;
  return uVar8;
}



// void NGUITools__Deactivate (Il2CppObject* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x3d4b8

undefined4 NGUITools::Deactivate(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  undefined4 extraout_r2_00;
  float extraout_r2_01;
  float extraout_r3;
  int iVar9;
  float unaff_r8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar10;
  double dVar11;
  double dVar12;
  double dStack_88;
  
  if (cRam0141c068 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141c068 = '\x01';
  }
  if (param_2 != 0) {
    iVar3 = UnityEngine.Component::get_gameObject(param_2,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar3 != 0) {
      if (pcRam01423e94 == (code *)0x0) {
        pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*pcRam01423e94)(iVar3,0);
      return uVar2;
    }
  }
  func_0x00e899f0();
  if (cRam0141c070 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141c070 = '\x01';
  }
  if (extraout_r1 != 0) {
    iVar3 = UnityEngine.GameObject::get_transform(extraout_r1,0);
    unaff_r8 = 0.0;
    if (iVar3 != 0) {
      iVar4 = UnityEngine.Transform::get_childCount(iVar3,0);
      puVar1 = PTR_DAT_0127c7d4;
      uVar2 = extraout_s0;
      if (extraout_r2 == 0) {
        if (0 < iVar4) {
          iVar9 = 0;
          do {
            uVar2 = UnityEngine.Transform::GetChild(iVar3,iVar9,0);
            iVar5 = *(int *)puVar1;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              iVar5 = func_0x00e97f1c();
            }
            uVar2 = Deactivate(iVar5,uVar2);
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar4);
        }
      }
      else if (0 < iVar4) {
        iVar9 = 0;
        do {
          uVar2 = UnityEngine.Transform::GetChild(iVar3,iVar9,0);
          iVar5 = *(int *)puVar1;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          uVar2 = Activate(iVar5,uVar2);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar4);
      }
      return uVar2;
    }
  }
  func_0x00e899f0();
  if (cRam0141c074 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141c074 = '\x01';
  }
  if (extraout_r1_00 != 0) {
    UnityEngine.GameObject::set_layer(extraout_r1_00,extraout_r2_00,0);
    iVar3 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
    if (iVar3 != 0) {
      iVar9 = 0;
      iVar4 = UnityEngine.Transform::get_childCount(iVar3,0);
      puVar1 = PTR_DAT_0127c7d4;
      uVar2 = extraout_s0_00;
      if (0 < iVar4) {
        do {
          iVar5 = UnityEngine.Transform::GetChild(iVar3,iVar9,0);
          if (iVar5 == 0) goto LAB_000416c0;
          uVar2 = UnityEngine.Component::get_gameObject(iVar5,0);
          iVar5 = *(int *)puVar1;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          uVar2 = SetLayer(iVar5,uVar2,extraout_r2_00);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar4);
      }
      return uVar2;
    }
  }
LAB_000416c0:
  puVar6 = (undefined4 *)func_0x00e899f0();
  dVar11 = (double)func_0x00e0c234(SUB84((double)extraout_r2_01,0),
                                   (int)((ulonglong)(double)extraout_r2_01 >> 0x20),&dStack_88);
  dVar12 = dStack_88;
  uVar2 = (undefined4)((ulonglong)dStack_88 >> 0x20);
  if (0.0 <= extraout_r2_01) {
    if (dVar11 == 0.5) {
      func_0x00e0c230(SUB84(dStack_88,0),uVar2);
      uVar10 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar12),0x3f8000003f800000,2);
      uVar2 = (undefined4)uVar10;
    }
    else {
      uVar10 = FloatVectorAdd(CONCAT44(extraout_r2_01,extraout_r2_01),0x3f0000003f000000,2);
      uVar2 = func_0x00e0c228((int)uVar10);
    }
  }
  else if (dVar11 == -0.5) {
    func_0x00e0c230(SUB84(dStack_88,0),uVar2);
    uVar10 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar12),0xbf800000bf800000,2);
    uVar2 = (undefined4)uVar10;
  }
  else {
    uVar10 = FloatVectorAdd(CONCAT44(extraout_r2_01,extraout_r2_01),0xbf000000bf000000,2);
    uVar2 = func_0x00e0c22c((int)uVar10);
  }
  dVar11 = (double)func_0x00e0c234(SUB84((double)extraout_r3,0),
                                   (int)((ulonglong)(double)extraout_r3 >> 0x20),&dStack_88);
  dVar12 = dStack_88;
  uVar7 = (undefined4)((ulonglong)dStack_88 >> 0x20);
  if (0.0 <= extraout_r3) {
    if (dVar11 == 0.5) {
      func_0x00e0c230(SUB84(dStack_88,0),uVar7);
      uVar10 = FloatVectorAdd(CONCAT44(uVar7,(float)dVar12),0x3f8000003f800000,2);
      uVar7 = (undefined4)uVar10;
    }
    else {
      uVar10 = FloatVectorAdd(CONCAT44(extraout_r3,extraout_r3),0x3f0000003f000000,2);
      uVar7 = func_0x00e0c228((int)uVar10);
    }
  }
  else if (dVar11 == -0.5) {
    func_0x00e0c230(SUB84(dStack_88,0),uVar7);
    uVar10 = FloatVectorAdd(CONCAT44(uVar7,(float)dVar12),0xbf800000bf800000,2);
    uVar7 = (undefined4)uVar10;
  }
  else {
    uVar10 = FloatVectorAdd(CONCAT44(extraout_r3,extraout_r3),0xbf000000bf000000,2);
    uVar7 = func_0x00e0c22c((int)uVar10);
  }
  dVar12 = (double)func_0x00e0c234(SUB84((double)unaff_r8,0),
                                   (int)((ulonglong)(double)unaff_r8 >> 0x20),&dStack_88);
  uVar8 = (undefined4)((ulonglong)dStack_88 >> 0x20);
  if (0.0 <= unaff_r8) {
    if (dVar12 == 0.5) {
      func_0x00e0c230(SUB84(dStack_88,0),uVar8);
      uVar10 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dStack_88),0x3f8000003f800000,2);
      uVar8 = (undefined4)uVar10;
    }
    else {
      uVar10 = FloatVectorAdd(CONCAT44(unaff_r8,unaff_r8),0x3f0000003f000000,2);
      uVar8 = func_0x00e0c228((int)uVar10);
    }
  }
  else if (dVar12 == -0.5) {
    func_0x00e0c230(SUB84(dStack_88,0),uVar8);
    uVar10 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dStack_88),0xbf800000bf800000,2);
    uVar8 = (undefined4)uVar10;
  }
  else {
    uVar10 = FloatVectorAdd(CONCAT44(unaff_r8,unaff_r8),0xbf000000bf000000,2);
    uVar8 = func_0x00e0c22c((int)uVar10);
  }
  puVar6[2] = uVar8;
  *puVar6 = uVar2;
  puVar6[1] = uVar7;
  return uVar8;
}



// void NGUITools__SetActiveChildren (Il2CppObject* __this, UnityEngine_GameObject_o* go, bool state, const MethodInfo* method);
// RVA 0x3d52c

undefined4 NGUITools::SetActiveChildren(undefined4 param_1,int param_2,int param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int extraout_r1;
  undefined4 extraout_r2;
  float extraout_r2_00;
  float extraout_r3;
  int iVar9;
  float unaff_r8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar10;
  double dVar11;
  double dVar12;
  double dStack_78;
  
  if (cRam0141c070 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141c070 = '\x01';
  }
  if (param_2 != 0) {
    iVar3 = UnityEngine.GameObject::get_transform(param_2,0);
    unaff_r8 = 0.0;
    if (iVar3 != 0) {
      iVar4 = UnityEngine.Transform::get_childCount(iVar3,0);
      puVar1 = PTR_DAT_0127c7d4;
      uVar2 = extraout_s0;
      if (param_3 == 0) {
        if (0 < iVar4) {
          iVar9 = 0;
          do {
            uVar2 = UnityEngine.Transform::GetChild(iVar3,iVar9,0);
            iVar5 = *(int *)puVar1;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              iVar5 = func_0x00e97f1c();
            }
            uVar2 = Deactivate(iVar5,uVar2);
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar4);
        }
      }
      else if (0 < iVar4) {
        iVar9 = 0;
        do {
          uVar2 = UnityEngine.Transform::GetChild(iVar3,iVar9,0);
          iVar5 = *(int *)puVar1;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          uVar2 = Activate(iVar5,uVar2);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar4);
      }
      return uVar2;
    }
  }
  func_0x00e899f0();
  if (cRam0141c074 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141c074 = '\x01';
  }
  if (extraout_r1 != 0) {
    UnityEngine.GameObject::set_layer(extraout_r1,extraout_r2,0);
    iVar3 = UnityEngine.GameObject::get_transform(extraout_r1,0);
    if (iVar3 != 0) {
      iVar9 = 0;
      iVar4 = UnityEngine.Transform::get_childCount(iVar3,0);
      puVar1 = PTR_DAT_0127c7d4;
      uVar2 = extraout_s0_00;
      if (0 < iVar4) {
        do {
          iVar5 = UnityEngine.Transform::GetChild(iVar3,iVar9,0);
          if (iVar5 == 0) goto LAB_000416c0;
          uVar2 = UnityEngine.Component::get_gameObject(iVar5,0);
          iVar5 = *(int *)puVar1;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          uVar2 = SetLayer(iVar5,uVar2,extraout_r2);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar4);
      }
      return uVar2;
    }
  }
LAB_000416c0:
  puVar6 = (undefined4 *)func_0x00e899f0();
  dVar11 = (double)func_0x00e0c234(SUB84((double)extraout_r2_00,0),
                                   (int)((ulonglong)(double)extraout_r2_00 >> 0x20),&dStack_78);
  dVar12 = dStack_78;
  uVar2 = (undefined4)((ulonglong)dStack_78 >> 0x20);
  if (0.0 <= extraout_r2_00) {
    if (dVar11 == 0.5) {
      func_0x00e0c230(SUB84(dStack_78,0),uVar2);
      uVar10 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar12),0x3f8000003f800000,2);
      uVar2 = (undefined4)uVar10;
    }
    else {
      uVar10 = FloatVectorAdd(CONCAT44(extraout_r2_00,extraout_r2_00),0x3f0000003f000000,2);
      uVar2 = func_0x00e0c228((int)uVar10);
    }
  }
  else if (dVar11 == -0.5) {
    func_0x00e0c230(SUB84(dStack_78,0),uVar2);
    uVar10 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar12),0xbf800000bf800000,2);
    uVar2 = (undefined4)uVar10;
  }
  else {
    uVar10 = FloatVectorAdd(CONCAT44(extraout_r2_00,extraout_r2_00),0xbf000000bf000000,2);
    uVar2 = func_0x00e0c22c((int)uVar10);
  }
  dVar11 = (double)func_0x00e0c234(SUB84((double)extraout_r3,0),
                                   (int)((ulonglong)(double)extraout_r3 >> 0x20),&dStack_78);
  dVar12 = dStack_78;
  uVar7 = (undefined4)((ulonglong)dStack_78 >> 0x20);
  if (0.0 <= extraout_r3) {
    if (dVar11 == 0.5) {
      func_0x00e0c230(SUB84(dStack_78,0),uVar7);
      uVar10 = FloatVectorAdd(CONCAT44(uVar7,(float)dVar12),0x3f8000003f800000,2);
      uVar7 = (undefined4)uVar10;
    }
    else {
      uVar10 = FloatVectorAdd(CONCAT44(extraout_r3,extraout_r3),0x3f0000003f000000,2);
      uVar7 = func_0x00e0c228((int)uVar10);
    }
  }
  else if (dVar11 == -0.5) {
    func_0x00e0c230(SUB84(dStack_78,0),uVar7);
    uVar10 = FloatVectorAdd(CONCAT44(uVar7,(float)dVar12),0xbf800000bf800000,2);
    uVar7 = (undefined4)uVar10;
  }
  else {
    uVar10 = FloatVectorAdd(CONCAT44(extraout_r3,extraout_r3),0xbf000000bf000000,2);
    uVar7 = func_0x00e0c22c((int)uVar10);
  }
  dVar12 = (double)func_0x00e0c234(SUB84((double)unaff_r8,0),
                                   (int)((ulonglong)(double)unaff_r8 >> 0x20),&dStack_78);
  uVar8 = (undefined4)((ulonglong)dStack_78 >> 0x20);
  if (0.0 <= unaff_r8) {
    if (dVar12 == 0.5) {
      func_0x00e0c230(SUB84(dStack_78,0),uVar8);
      uVar10 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dStack_78),0x3f8000003f800000,2);
      uVar8 = (undefined4)uVar10;
    }
    else {
      uVar10 = FloatVectorAdd(CONCAT44(unaff_r8,unaff_r8),0x3f0000003f000000,2);
      uVar8 = func_0x00e0c228((int)uVar10);
    }
  }
  else if (dVar12 == -0.5) {
    func_0x00e0c230(SUB84(dStack_78,0),uVar8);
    uVar10 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dStack_78),0xbf800000bf800000,2);
    uVar8 = (undefined4)uVar10;
  }
  else {
    uVar10 = FloatVectorAdd(CONCAT44(unaff_r8,unaff_r8),0xbf000000bf000000,2);
    uVar8 = func_0x00e0c22c((int)uVar10);
  }
  puVar6[2] = uVar8;
  *puVar6 = uVar2;
  puVar6[1] = uVar7;
  return uVar8;
}



// void NGUITools__SetLayer (Il2CppObject* __this, UnityEngine_GameObject_o* go, int32_t layer, const MethodInfo* method);
// RVA 0x3d614

undefined4 NGUITools::SetLayer(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float extraout_r2;
  float extraout_r3;
  int iVar9;
  float unaff_r8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar10;
  double dVar11;
  double dVar12;
  double dStack_58;
  
  if (cRam0141c074 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141c074 = '\x01';
  }
  if (param_2 != 0) {
    UnityEngine.GameObject::set_layer(param_2,param_3,0);
    iVar3 = UnityEngine.GameObject::get_transform(param_2,0);
    if (iVar3 != 0) {
      iVar9 = 0;
      iVar4 = UnityEngine.Transform::get_childCount(iVar3,0);
      puVar1 = PTR_DAT_0127c7d4;
      uVar2 = extraout_s0;
      if (0 < iVar4) {
        do {
          iVar5 = UnityEngine.Transform::GetChild(iVar3,iVar9,0);
          if (iVar5 == 0) goto LAB_000416c0;
          uVar2 = UnityEngine.Component::get_gameObject(iVar5,0);
          iVar5 = *(int *)puVar1;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          uVar2 = SetLayer(iVar5,uVar2,param_3);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar4);
      }
      return uVar2;
    }
  }
LAB_000416c0:
  puVar6 = (undefined4 *)func_0x00e899f0();
  dVar11 = (double)func_0x00e0c234(SUB84((double)extraout_r2,0),
                                   (int)((ulonglong)(double)extraout_r2 >> 0x20),&dStack_58);
  dVar12 = dStack_58;
  uVar2 = (undefined4)((ulonglong)dStack_58 >> 0x20);
  if (0.0 <= extraout_r2) {
    if (dVar11 == 0.5) {
      func_0x00e0c230(SUB84(dStack_58,0),uVar2);
      uVar10 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar12),0x3f8000003f800000,2);
      uVar2 = (undefined4)uVar10;
    }
    else {
      uVar10 = FloatVectorAdd(CONCAT44(extraout_r2,extraout_r2),0x3f0000003f000000,2);
      uVar2 = func_0x00e0c228((int)uVar10);
    }
  }
  else if (dVar11 == -0.5) {
    func_0x00e0c230(SUB84(dStack_58,0),uVar2);
    uVar10 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar12),0xbf800000bf800000,2);
    uVar2 = (undefined4)uVar10;
  }
  else {
    uVar10 = FloatVectorAdd(CONCAT44(extraout_r2,extraout_r2),0xbf000000bf000000,2);
    uVar2 = func_0x00e0c22c((int)uVar10);
  }
  dVar11 = (double)func_0x00e0c234(SUB84((double)extraout_r3,0),
                                   (int)((ulonglong)(double)extraout_r3 >> 0x20),&dStack_58);
  dVar12 = dStack_58;
  uVar7 = (undefined4)((ulonglong)dStack_58 >> 0x20);
  if (0.0 <= extraout_r3) {
    if (dVar11 == 0.5) {
      func_0x00e0c230(SUB84(dStack_58,0),uVar7);
      uVar10 = FloatVectorAdd(CONCAT44(uVar7,(float)dVar12),0x3f8000003f800000,2);
      uVar7 = (undefined4)uVar10;
    }
    else {
      uVar10 = FloatVectorAdd(CONCAT44(extraout_r3,extraout_r3),0x3f0000003f000000,2);
      uVar7 = func_0x00e0c228((int)uVar10);
    }
  }
  else if (dVar11 == -0.5) {
    func_0x00e0c230(SUB84(dStack_58,0),uVar7);
    uVar10 = FloatVectorAdd(CONCAT44(uVar7,(float)dVar12),0xbf800000bf800000,2);
    uVar7 = (undefined4)uVar10;
  }
  else {
    uVar10 = FloatVectorAdd(CONCAT44(extraout_r3,extraout_r3),0xbf000000bf000000,2);
    uVar7 = func_0x00e0c22c((int)uVar10);
  }
  dVar12 = (double)func_0x00e0c234(SUB84((double)unaff_r8,0),
                                   (int)((ulonglong)(double)unaff_r8 >> 0x20),&dStack_58);
  uVar8 = (undefined4)((ulonglong)dStack_58 >> 0x20);
  if (0.0 <= unaff_r8) {
    if (dVar12 == 0.5) {
      func_0x00e0c230(SUB84(dStack_58,0),uVar8);
      uVar10 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dStack_58),0x3f8000003f800000,2);
      uVar8 = (undefined4)uVar10;
    }
    else {
      uVar10 = FloatVectorAdd(CONCAT44(unaff_r8,unaff_r8),0x3f0000003f000000,2);
      uVar8 = func_0x00e0c228((int)uVar10);
    }
  }
  else if (dVar12 == -0.5) {
    func_0x00e0c230(SUB84(dStack_58,0),uVar8);
    uVar10 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dStack_58),0xbf800000bf800000,2);
    uVar8 = (undefined4)uVar10;
  }
  else {
    uVar10 = FloatVectorAdd(CONCAT44(unaff_r8,unaff_r8),0xbf000000bf000000,2);
    uVar8 = func_0x00e0c22c((int)uVar10);
  }
  puVar6[2] = uVar8;
  *puVar6 = uVar2;
  puVar6[1] = uVar7;
  return uVar8;
}



// UnityEngine_Vector3_o NGUITools__Round (Il2CppObject* __this, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0x3d6c4

undefined4
NGUITools::Round(undefined4 *param_1,undefined4 param_2,float param_3,float param_4,float param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar4;
  double dVar5;
  double dVar6;
  double dStack_38;
  
  dVar5 = (double)func_0x00e0c234(SUB84((double)param_3,0),(int)((ulonglong)(double)param_3 >> 0x20)
                                  ,&dStack_38);
  dVar6 = dStack_38;
  uVar1 = (undefined4)((ulonglong)dStack_38 >> 0x20);
  if (0.0 <= param_3) {
    if (dVar5 == 0.5) {
      func_0x00e0c230(SUB84(dStack_38,0),uVar1);
      uVar4 = FloatVectorAdd(CONCAT44(uVar1,(float)dVar6),0x3f8000003f800000,2);
      uVar1 = (undefined4)uVar4;
    }
    else {
      uVar4 = FloatVectorAdd(CONCAT44(param_3,param_3),0x3f0000003f000000,2);
      uVar1 = func_0x00e0c228((int)uVar4);
    }
  }
  else if (dVar5 == -0.5) {
    func_0x00e0c230(SUB84(dStack_38,0),uVar1);
    uVar4 = FloatVectorAdd(CONCAT44(uVar1,(float)dVar6),0xbf800000bf800000,2);
    uVar1 = (undefined4)uVar4;
  }
  else {
    uVar4 = FloatVectorAdd(CONCAT44(param_3,param_3),0xbf000000bf000000,2);
    uVar1 = func_0x00e0c22c((int)uVar4);
  }
  dVar5 = (double)func_0x00e0c234(SUB84((double)param_4,0),(int)((ulonglong)(double)param_4 >> 0x20)
                                  ,&dStack_38);
  dVar6 = dStack_38;
  uVar2 = (undefined4)((ulonglong)dStack_38 >> 0x20);
  if (0.0 <= param_4) {
    if (dVar5 == 0.5) {
      func_0x00e0c230(SUB84(dStack_38,0),uVar2);
      uVar4 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar6),0x3f8000003f800000,2);
      uVar2 = (undefined4)uVar4;
    }
    else {
      uVar4 = FloatVectorAdd(CONCAT44(param_4,param_4),0x3f0000003f000000,2);
      uVar2 = func_0x00e0c228((int)uVar4);
    }
  }
  else if (dVar5 == -0.5) {
    func_0x00e0c230(SUB84(dStack_38,0),uVar2);
    uVar4 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar6),0xbf800000bf800000,2);
    uVar2 = (undefined4)uVar4;
  }
  else {
    uVar4 = FloatVectorAdd(CONCAT44(param_4,param_4),0xbf000000bf000000,2);
    uVar2 = func_0x00e0c22c((int)uVar4);
  }
  dVar6 = (double)func_0x00e0c234(SUB84((double)param_5,0),(int)((ulonglong)(double)param_5 >> 0x20)
                                  ,&dStack_38);
  uVar3 = (undefined4)((ulonglong)dStack_38 >> 0x20);
  if (0.0 <= param_5) {
    if (dVar6 == 0.5) {
      func_0x00e0c230(SUB84(dStack_38,0),uVar3);
      uVar4 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dStack_38),0x3f8000003f800000,2);
      uVar3 = (undefined4)uVar4;
    }
    else {
      uVar4 = FloatVectorAdd(CONCAT44(param_5,param_5),0x3f0000003f000000,2);
      uVar3 = func_0x00e0c228((int)uVar4);
    }
  }
  else if (dVar6 == -0.5) {
    func_0x00e0c230(SUB84(dStack_38,0),uVar3);
    uVar4 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dStack_38),0xbf800000bf800000,2);
    uVar3 = (undefined4)uVar4;
  }
  else {
    uVar4 = FloatVectorAdd(CONCAT44(param_5,param_5),0xbf000000bf000000,2);
    uVar3 = func_0x00e0c22c((int)uVar4);
  }
  param_1[2] = uVar3;
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return uVar3;
}



// void NGUITools__MakePixelPerfect (Il2CppObject* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x3d8f0

/* WARNING: Removing unreachable block (ram,0x0058b5be) */
/* WARNING: Removing unreachable block (ram,0x0058b5e2) */
/* WARNING: Removing unreachable block (ram,0x0058b626) */
/* WARNING: Removing unreachable block (ram,0x0058b616) */
/* WARNING: Removing unreachable block (ram,0x00549344) */

int NGUITools::MakePixelPerfect(undefined4 param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  undefined *puVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar11;
  undefined4 *extraout_r2;
  int extraout_r3;
  uint extraout_r3_00;
  longlong lVar12;
  undefined8 uVar13;
  undefined4 *puStack_1d0;
  int iStack_1cc;
  int iStack_1c8;
  uint uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  int iStack_1a8;
  undefined1 auStack_1a4 [4];
  undefined4 uStack_1a0;
  undefined *puStack_18c;
  int iStack_188;
  int ***pppiStack_184;
  int iStack_180;
  undefined1 *puStack_17c;
  int **ppiStack_118;
  undefined4 uStack_114;
  undefined4 *apuStack_110 [3];
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined1 auStack_f4 [4];
  int iStack_f0;
  undefined4 *puStack_ec;
  int iStack_e8;
  undefined *puStack_dc;
  int iStack_d8;
  int **ppiStack_d4;
  int iStack_d0;
  undefined1 *puStack_cc;
  int *piStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141c078 == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e864(0x8000008d);
    *(undefined4 *)PTR_DAT_0127c6a4 = uVar5;
    cRam0141c078 = '\x01';
  }
  if (param_2 != 0) {
    iVar6 = UnityEngine.Component::GetComponent<GUILayer>(param_2,*(undefined4 *)PTR_DAT_0127c6a4);
    iVar7 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
    if (iVar7 != 1) {
      iVar6 = 0;
      UnityEngine.Transform::get_localPosition(&uStack_30,param_2,0);
      puVar3 = PTR_DAT_0127c7d4;
      bVar1 = *(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad);
      uVar11 = (uint)bVar1;
      if (((bVar1 & 1) != 0) && (uVar11 = *(uint *)(*(int *)PTR_DAT_0127c7d4 + 0x60), uVar11 == 0))
      {
        func_0x00e97f1c();
        uVar11 = extraout_r1;
      }
      uStack_5c = uStack_28;
      Round(&uStack_3c,uVar11,uStack_30,uStack_2c);
      uStack_5c = 0;
      UnityEngine.Transform::set_localPosition(param_2,uStack_3c,uStack_38,uStack_34);
      UnityEngine.Transform::get_localScale(&uStack_48,param_2,0);
      uStack_5c = uStack_40;
      Round(&uStack_54,extraout_r1_00,uStack_48,uStack_44);
      uStack_5c = 0;
      UnityEngine.Transform::set_localScale(param_2,uStack_54,uStack_50,uStack_4c);
      iVar8 = UnityEngine.Transform::get_childCount(param_2,0);
      iVar7 = iVar8;
      if (0 < iVar8) {
        do {
          uVar5 = UnityEngine.Transform::GetChild(param_2,iVar6,0);
          iVar7 = *(int *)puVar3;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            iVar7 = func_0x00e97f1c();
          }
          iVar7 = MakePixelPerfect(iVar7,uVar5);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar8);
      }
      return iVar7;
    }
    if (iVar6 != 0) {
      func_0x00e97d5c(&uStack_24,0xb,iVar6);
      iVar6 = (*(code *)*puStack_20)(uStack_24);
      return iVar6;
    }
  }
  func_0x00e899f0();
  cVar4 = cRam0141c07c;
  uStack_60 = 0x41a3b;
  puStack_cc = (undefined1 *)apuStack_110;
  iStack_d8 = iRam00041d38 + 0x41a74;
  puStack_dc = PTR____gxx_personality_sj0_0127c070;
  iStack_d0 = (uRam00041d3c | 1) + 0x41a8e;
  ppiStack_d4 = &piStack_64;
  piStack_64 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_f4);
  if (cVar4 == '\0') {
    iStack_f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    iStack_f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    iStack_f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar5;
    iStack_f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x72);
    *(undefined4 *)PTR_DAT_0127c7b0 = uVar5;
    iStack_f0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x8f);
    cRam0141c07c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    iStack_f0 = 0xffffffff;
    func_0x00e97f1c();
  }
  iStack_f0 = 0xffffffff;
  iVar6 = get_fileAccess();
  if (iVar6 == 1) {
    iStack_f0 = 0xffffffff;
    uVar5 = UnityEngine.Application::get_persistentDataPath(0,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      iStack_f0 = 0xffffffff;
      func_0x00e97f1c();
    }
    iStack_f0 = 0xffffffff;
    apuStack_110[0] = (undefined4 *)0x0;
    uVar5 = System.String::Concat(0,uVar5,*(undefined4 *)PTR_DAT_0127c93c,extraout_r1_01);
    if (extraout_r2 == (undefined4 *)0x0) {
      iStack_f0 = 0xffffffff;
      iVar6 = System.IO.File::Exists(0,uVar5,0);
      if (iVar6 == 1) {
        iStack_f0 = 0xffffffff;
        System.IO.File::Delete(0,uVar5,0);
      }
    }
    else {
      iStack_f0 = 1;
      puStack_100 = extraout_r2;
      iVar6 = System.IO.File::Create(0,uVar5,0);
      puVar9 = puStack_100;
      if (iVar6 == 0) {
        iStack_f0 = 0xffffffff;
        func_0x00e899f0();
        do {
          iVar6 = 4;
          puVar9 = (undefined4 *)func_0x00e0c24c(4);
          *puVar9 = *puStack_104;
          iStack_f0 = 4;
          func_0x00e0c248(puVar9,&DAT_01368d78,0);
          puStack_100 = puStack_ec;
          if (iStack_e8 != 1) {
            iStack_f0 = 0xffffffff;
            func_0x00e0bfa0(puStack_ec);
            goto LAB_00041d32;
          }
          puStack_104 = (undefined4 *)func_0x00e0c168(puStack_ec);
          puStack_100 = (undefined4 *)*puStack_104;
          iStack_f0 = 2;
          iVar6 = func_0x00e87760(*(undefined4 *)PTR_DAT_0127c6cc,*puStack_100);
        } while (iVar6 != 1);
        iVar6 = -1;
        iStack_f0 = 0xffffffff;
        func_0x00e0c164();
        if (puStack_100 == (undefined4 *)0x0) {
LAB_00041d32:
          iStack_f0 = iVar6;
          uVar5 = func_0x00e899f0();
          *(undefined4 *)(extraout_r3 + 0x10) = uVar5;
          uStack_114 = 0x41d39;
          ppiStack_118 = &piStack_64;
          if (cRam0141c080 == '\0') {
            uVar5 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
            uVar5 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar5;
            uVar5 = func_0x00e8f1d0(0x8f);
            cRam0141c080 = '\x01';
            *(undefined4 *)PTR_DAT_0127c93c = uVar5;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = get_fileAccess();
          if (iVar7 == 1) {
            uVar5 = UnityEngine.Application::get_persistentDataPath(0,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar5 = System.String::Concat(0,uVar5,*(undefined4 *)PTR_DAT_0127c93c,iVar6 << 4);
            iVar6 = System.IO.File::Exists(0,uVar5,0);
            cVar4 = cRam01425eec;
            if (iVar6 == 1) {
              pppiStack_184 = &ppiStack_118;
              puStack_17c = (undefined1 *)&puStack_1d0;
              iStack_188 = iRam0058b5f8 + 0x58b380;
              puStack_18c = PTR____gxx_personality_sj0_0127c070;
              iStack_180 = (uRam0058b5fc | 1) + 0x58b398;
              __Unwind_SjLj_Register(auStack_1a4,iStack_180,0);
              if (cVar4 == '\0') {
                uStack_1a0 = 0xffffffff;
                uVar10 = func_0x00e8e7f8(0x2e8);
                *(undefined4 *)PTR_DAT_0127d290 = uVar10;
                uStack_1a0 = 0xffffffff;
                uVar10 = func_0x00e8e7f8(0x132);
                *(undefined4 *)PTR_DAT_0127ca38 = uVar10;
                uStack_1a0 = 0xffffffff;
                uVar10 = func_0x00e8e7f8(7);
                *(undefined4 *)PTR_DAT_0127c314 = uVar10;
                uStack_1a0 = 0xffffffff;
                uVar10 = func_0x00e8f1d0(0x137c);
                *(undefined4 *)PTR_DAT_01284a30 = uVar10;
                uStack_1a0 = 0xffffffff;
                uVar10 = func_0x00e8f1d0(0x137d);
                *(undefined4 *)PTR_DAT_01284a34 = uVar10;
                cRam01425eec = '\x01';
              }
              uStack_1a0 = 0xffffffff;
              iStack_1a8 = System.IO.File::OpenRead(0xffffffff,uVar5);
              if (iStack_1a8 == 0) {
                uStack_1a0 = 1;
                func_0x00e899f0();
              }
              uStack_1a0 = 2;
              func_0x00e97d5c(&uStack_1c0,8,iStack_1a8);
              uStack_1a0 = 3;
              lVar12 = (*(code *)*puStack_1bc)(uStack_1c0);
              uStack_1c4 = (uint)lVar12;
              bVar2 = lVar12 < 0;
              if ((int)((ulonglong)lVar12 >> 0x20) == 0) {
                bVar2 = uStack_1c4 < 0x80000000;
              }
              if (!bVar2) {
                uStack_1a0 = 4;
                uStack_1c4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d290);
                uStack_1a0 = 5;
                System.IO.IOException::_ctor(uStack_1c4,*(undefined4 *)PTR_DAT_01284a30,0);
                uStack_1a0 = 6;
                func_0x0055f0f8(uStack_1c4);
                uStack_1c4 = extraout_r3_00;
              }
              iStack_1c8 = *(int *)PTR_DAT_0127ca38;
              uStack_1a0 = 7;
              func_0x00e87108();
              uStack_1a0 = 8;
              iStack_1cc = func_0x00e860a0(iStack_1c8,uStack_1c4);
              if (0 < (int)uStack_1c4) {
                iStack_1c8 = 0;
                uVar11 = uStack_1c4;
                do {
                  uStack_1a0 = 9;
                  uStack_1c4 = uVar11;
                  func_0x00e97d5c(&uStack_1b8,0x10,iStack_1a8);
                  uStack_1a0 = 10;
                  puStack_1d0 = puStack_1b4;
                  iVar6 = (*(code *)*puStack_1b4)(uStack_1b8,iStack_1cc,iStack_1c8,uStack_1c4);
                  uVar13 = CONCAT44(uStack_1c4,iVar6);
                  if (iVar6 == 0) {
                    uStack_1a0 = 0xb;
                    uStack_1c4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d290);
                    uStack_1a0 = 0xc;
                    System.IO.IOException::_ctor(uStack_1c4,*(undefined4 *)PTR_DAT_01284a34,0);
                    uStack_1a0 = 0xd;
                    uVar13 = func_0x0055f0f8(uStack_1c4);
                  }
                  uVar11 = (int)((ulonglong)uVar13 >> 0x20) - (int)uVar13;
                  iStack_1c8 = iStack_1c8 + (int)uVar13;
                } while (0 < (int)uVar11);
              }
              iVar6 = iStack_1cc;
              if (iStack_1a8 != 0) {
                uStack_1a0 = 0xffffffff;
                func_0x00e97d9c(&uStack_1b0,0,*(undefined4 *)PTR_DAT_0127c314,iStack_1a8);
                uStack_1a0 = 0xffffffff;
                (*(code *)*puStack_1ac)(uStack_1b0);
              }
              __Unwind_SjLj_Unregister(auStack_1a4);
              return iVar6;
            }
          }
          return 0;
        }
        iStack_f0 = 0xffffffff;
        func_0x00e97d5c(&uStack_fc,6,puStack_100);
        iStack_f0 = 0xffffffff;
        uVar5 = (*(code *)*puStack_f8)(uStack_fc);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7b0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7b0 + 0x60) == 0)) {
          iStack_f0 = 0xffffffff;
          func_0x00e97f1c();
        }
        iStack_f0 = 0xffffffff;
        NGUIDebug::Log(0xffffffff,uVar5);
        goto LAB_00041d06;
      }
      uVar5 = puStack_100[3];
      iStack_f0 = 0xffffffff;
      func_0x00e97d5c(&uStack_fc,0x14,iVar6);
      iStack_f0 = 0xffffffff;
      apuStack_110[0] = puStack_f8;
      (*(code *)*puStack_f8)(uStack_fc,puVar9,0,uVar5);
      iStack_f0 = 0xffffffff;
      func_0x00e97d5c(&uStack_fc,0xc,iVar6);
      iStack_f0 = 0xffffffff;
      (*(code *)*puStack_f8)(uStack_fc);
    }
    iVar6 = 1;
  }
  else {
LAB_00041d06:
    iVar6 = 0;
  }
  func_0x00e0bfa4(auStack_f4);
  return iVar6;
}



// bool NGUITools__Save (Il2CppObject* __this, System_String_o* fileName, System_Byte_array* bytes, const MethodInfo* method);
// RVA 0x3da3c

/* WARNING: Removing unreachable block (ram,0x0058b5be) */
/* WARNING: Removing unreachable block (ram,0x0058b5e2) */
/* WARNING: Removing unreachable block (ram,0x0058b626) */
/* WARNING: Removing unreachable block (ram,0x0058b616) */
/* WARNING: Removing unreachable block (ram,0x00549344) */

undefined4 NGUITools::Save(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int extraout_r3;
  uint extraout_r3_00;
  longlong lVar10;
  undefined8 uVar11;
  undefined4 *puStack_170;
  undefined4 uStack_16c;
  int iStack_168;
  uint uStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  undefined4 uStack_150;
  undefined4 *puStack_14c;
  int iStack_148;
  undefined1 auStack_144 [4];
  undefined4 uStack_140;
  undefined *puStack_12c;
  int iStack_128;
  undefined1 **ppuStack_124;
  int iStack_120;
  undefined1 *puStack_11c;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *apuStack_b0 [3];
  undefined4 *puStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined4 *puStack_8c;
  int iStack_88;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141c07c;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)apuStack_b0;
  iStack_78 = iRam00041d38 + 0x41a74;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00041d3c | 1) + 0x41a8e;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  if (cVar3 == '\0') {
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x72);
    *(undefined4 *)PTR_DAT_0127c7b0 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x8f);
    cRam0141c07c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar4;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    iStack_90 = 0xffffffff;
    func_0x00e97f1c();
  }
  iStack_90 = 0xffffffff;
  iVar5 = get_fileAccess();
  if (iVar5 == 1) {
    iStack_90 = 0xffffffff;
    uVar4 = UnityEngine.Application::get_persistentDataPath(0,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      iStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    iStack_90 = 0xffffffff;
    apuStack_b0[0] = (undefined4 *)0x0;
    uVar4 = System.String::Concat(0,uVar4,*(undefined4 *)PTR_DAT_0127c93c,param_2);
    if (param_3 == (undefined4 *)0x0) {
      iStack_90 = 0xffffffff;
      iVar5 = System.IO.File::Exists(0,uVar4,0);
      if (iVar5 == 1) {
        iStack_90 = 0xffffffff;
        System.IO.File::Delete(0,uVar4,0);
      }
    }
    else {
      iStack_90 = 1;
      puStack_a0 = param_3;
      iVar5 = System.IO.File::Create(0,uVar4,0);
      puVar6 = puStack_a0;
      if (iVar5 == 0) {
        iStack_90 = 0xffffffff;
        func_0x00e899f0();
        do {
          iVar5 = 4;
          puVar6 = (undefined4 *)func_0x00e0c24c(4);
          *puVar6 = *puStack_a4;
          iStack_90 = 4;
          func_0x00e0c248(puVar6,&DAT_01368d78,0);
          puStack_a0 = puStack_8c;
          if (iStack_88 != 1) {
            iStack_90 = 0xffffffff;
            func_0x00e0bfa0(puStack_8c);
            goto LAB_00041d32;
          }
          puStack_a4 = (undefined4 *)func_0x00e0c168(puStack_8c);
          puStack_a0 = (undefined4 *)*puStack_a4;
          iStack_90 = 2;
          iVar5 = func_0x00e87760(*(undefined4 *)PTR_DAT_0127c6cc,*puStack_a0);
        } while (iVar5 != 1);
        iVar5 = -1;
        iStack_90 = 0xffffffff;
        func_0x00e0c164();
        if (puStack_a0 == (undefined4 *)0x0) {
LAB_00041d32:
          iStack_90 = iVar5;
          uVar4 = func_0x00e899f0();
          *(undefined4 *)(extraout_r3 + 0x10) = uVar4;
          uStack_b4 = 0x41d39;
          puStack_b8 = puVar1;
          if (cRam0141c080 == '\0') {
            uVar4 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
            uVar4 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar4;
            uVar4 = func_0x00e8f1d0(0x8f);
            cRam0141c080 = '\x01';
            *(undefined4 *)PTR_DAT_0127c93c = uVar4;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = get_fileAccess();
          if (iVar7 == 1) {
            uVar4 = UnityEngine.Application::get_persistentDataPath(0,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar4 = System.String::Concat(0,uVar4,*(undefined4 *)PTR_DAT_0127c93c,iVar5 << 4);
            iVar5 = System.IO.File::Exists(0,uVar4,0);
            cVar3 = cRam01425eec;
            if (iVar5 == 1) {
              ppuStack_124 = &puStack_b8;
              puStack_11c = (undefined1 *)&puStack_170;
              iStack_128 = iRam0058b5f8 + 0x58b380;
              puStack_12c = PTR____gxx_personality_sj0_0127c070;
              iStack_120 = (uRam0058b5fc | 1) + 0x58b398;
              __Unwind_SjLj_Register(auStack_144,iStack_120,0);
              if (cVar3 == '\0') {
                uStack_140 = 0xffffffff;
                uVar8 = func_0x00e8e7f8(0x2e8);
                *(undefined4 *)PTR_DAT_0127d290 = uVar8;
                uStack_140 = 0xffffffff;
                uVar8 = func_0x00e8e7f8(0x132);
                *(undefined4 *)PTR_DAT_0127ca38 = uVar8;
                uStack_140 = 0xffffffff;
                uVar8 = func_0x00e8e7f8(7);
                *(undefined4 *)PTR_DAT_0127c314 = uVar8;
                uStack_140 = 0xffffffff;
                uVar8 = func_0x00e8f1d0(0x137c);
                *(undefined4 *)PTR_DAT_01284a30 = uVar8;
                uStack_140 = 0xffffffff;
                uVar8 = func_0x00e8f1d0(0x137d);
                *(undefined4 *)PTR_DAT_01284a34 = uVar8;
                cRam01425eec = '\x01';
              }
              uStack_140 = 0xffffffff;
              iStack_148 = System.IO.File::OpenRead(0xffffffff,uVar4);
              if (iStack_148 == 0) {
                uStack_140 = 1;
                func_0x00e899f0();
              }
              uStack_140 = 2;
              func_0x00e97d5c(&uStack_160,8,iStack_148);
              uStack_140 = 3;
              lVar10 = (*(code *)*puStack_15c)(uStack_160);
              uStack_164 = (uint)lVar10;
              bVar2 = lVar10 < 0;
              if ((int)((ulonglong)lVar10 >> 0x20) == 0) {
                bVar2 = uStack_164 < 0x80000000;
              }
              if (!bVar2) {
                uStack_140 = 4;
                uStack_164 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d290);
                uStack_140 = 5;
                System.IO.IOException::_ctor(uStack_164,*(undefined4 *)PTR_DAT_01284a30,0);
                uStack_140 = 6;
                func_0x0055f0f8(uStack_164);
                uStack_164 = extraout_r3_00;
              }
              iStack_168 = *(int *)PTR_DAT_0127ca38;
              uStack_140 = 7;
              func_0x00e87108();
              uStack_140 = 8;
              uStack_16c = func_0x00e860a0(iStack_168,uStack_164);
              if (0 < (int)uStack_164) {
                iStack_168 = 0;
                uVar9 = uStack_164;
                do {
                  uStack_140 = 9;
                  uStack_164 = uVar9;
                  func_0x00e97d5c(&uStack_158,0x10,iStack_148);
                  uStack_140 = 10;
                  puStack_170 = puStack_154;
                  iVar5 = (*(code *)*puStack_154)(uStack_158,uStack_16c,iStack_168,uStack_164);
                  uVar11 = CONCAT44(uStack_164,iVar5);
                  if (iVar5 == 0) {
                    uStack_140 = 0xb;
                    uStack_164 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d290);
                    uStack_140 = 0xc;
                    System.IO.IOException::_ctor(uStack_164,*(undefined4 *)PTR_DAT_01284a34,0);
                    uStack_140 = 0xd;
                    uVar11 = func_0x0055f0f8(uStack_164);
                  }
                  uVar9 = (int)((ulonglong)uVar11 >> 0x20) - (int)uVar11;
                  iStack_168 = iStack_168 + (int)uVar11;
                } while (0 < (int)uVar9);
              }
              uVar4 = uStack_16c;
              if (iStack_148 != 0) {
                uStack_140 = 0xffffffff;
                func_0x00e97d9c(&uStack_150,0,*(undefined4 *)PTR_DAT_0127c314,iStack_148);
                uStack_140 = 0xffffffff;
                (*(code *)*puStack_14c)(uStack_150);
              }
              __Unwind_SjLj_Unregister(auStack_144);
              return uVar4;
            }
          }
          return 0;
        }
        iStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_9c,6,puStack_a0);
        iStack_90 = 0xffffffff;
        uVar4 = (*(code *)*puStack_98)(uStack_9c);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7b0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7b0 + 0x60) == 0)) {
          iStack_90 = 0xffffffff;
          func_0x00e97f1c();
        }
        iStack_90 = 0xffffffff;
        NGUIDebug::Log(0xffffffff,uVar4);
        goto LAB_00041d06;
      }
      uVar4 = puStack_a0[3];
      iStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_9c,0x14,iVar5);
      iStack_90 = 0xffffffff;
      apuStack_b0[0] = puStack_98;
      (*(code *)*puStack_98)(uStack_9c,puVar6,0,uVar4);
      iStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_9c,0xc,iVar5);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
    }
    uVar4 = 1;
  }
  else {
LAB_00041d06:
    uVar4 = 0;
  }
  func_0x00e0bfa4(auStack_94);
  return uVar4;
}



// System_Byte_array* NGUITools__Load (Il2CppObject* __this, System_String_o* fileName, const MethodInfo* method);
// RVA 0x3dd40

/* WARNING: Removing unreachable block (ram,0x0058b5be) */
/* WARNING: Removing unreachable block (ram,0x0058b5e2) */
/* WARNING: Removing unreachable block (ram,0x0058b626) */
/* WARNING: Removing unreachable block (ram,0x0058b616) */
/* WARNING: Removing unreachable block (ram,0x00549344) */

undefined4 NGUITools::Load(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint extraout_r3;
  longlong lVar7;
  undefined8 uVar8;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  if (cRam0141c080 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x8f);
    cRam0141c080 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar3;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = get_fileAccess();
  if (iVar4 == 1) {
    uVar3 = UnityEngine.Application::get_persistentDataPath(0,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = System.String::Concat(0,uVar3,*(undefined4 *)PTR_DAT_0127c93c,param_2);
    iVar4 = System.IO.File::Exists(0,uVar3,0);
    cVar2 = cRam01425eec;
    if (iVar4 == 1) {
      puStack_74 = auStack_68 + 0x60;
      puStack_6c = (undefined1 *)&puStack_c0;
      iStack_78 = iRam0058b5f8 + 0x58b380;
      puStack_7c = PTR____gxx_personality_sj0_0127c070;
      iStack_70 = (uRam0058b5fc | 1) + 0x58b398;
      __Unwind_SjLj_Register(auStack_94,iStack_70,0);
      if (cVar2 == '\0') {
        uStack_90 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0x2e8);
        *(undefined4 *)PTR_DAT_0127d290 = uVar5;
        uStack_90 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0x132);
        *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
        uStack_90 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar5;
        uStack_90 = 0xffffffff;
        uVar5 = func_0x00e8f1d0(0x137c);
        *(undefined4 *)PTR_DAT_01284a30 = uVar5;
        uStack_90 = 0xffffffff;
        uVar5 = func_0x00e8f1d0(0x137d);
        *(undefined4 *)PTR_DAT_01284a34 = uVar5;
        cRam01425eec = '\x01';
      }
      uStack_90 = 0xffffffff;
      iStack_98 = System.IO.File::OpenRead(0xffffffff,uVar3);
      if (iStack_98 == 0) {
        uStack_90 = 1;
        func_0x00e899f0();
      }
      uStack_90 = 2;
      func_0x00e97d5c(&uStack_b0,8,iStack_98);
      uStack_90 = 3;
      lVar7 = (*(code *)*puStack_ac)(uStack_b0);
      uStack_b4 = (uint)lVar7;
      bVar1 = lVar7 < 0;
      if ((int)((ulonglong)lVar7 >> 0x20) == 0) {
        bVar1 = uStack_b4 < 0x80000000;
      }
      if (!bVar1) {
        uStack_90 = 4;
        uStack_b4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d290);
        uStack_90 = 5;
        System.IO.IOException::_ctor(uStack_b4,*(undefined4 *)PTR_DAT_01284a30,0);
        uStack_90 = 6;
        func_0x0055f0f8(uStack_b4);
        uStack_b4 = extraout_r3;
      }
      iStack_b8 = *(int *)PTR_DAT_0127ca38;
      uStack_90 = 7;
      func_0x00e87108();
      uStack_90 = 8;
      uStack_bc = func_0x00e860a0(iStack_b8,uStack_b4);
      if (0 < (int)uStack_b4) {
        iStack_b8 = 0;
        uVar6 = uStack_b4;
        do {
          uStack_90 = 9;
          uStack_b4 = uVar6;
          func_0x00e97d5c(&uStack_a8,0x10,iStack_98);
          uStack_90 = 10;
          puStack_c0 = puStack_a4;
          iVar4 = (*(code *)*puStack_a4)(uStack_a8,uStack_bc,iStack_b8,uStack_b4);
          uVar8 = CONCAT44(uStack_b4,iVar4);
          if (iVar4 == 0) {
            uStack_90 = 0xb;
            uStack_b4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d290);
            uStack_90 = 0xc;
            System.IO.IOException::_ctor(uStack_b4,*(undefined4 *)PTR_DAT_01284a34,0);
            uStack_90 = 0xd;
            uVar8 = func_0x0055f0f8(uStack_b4);
          }
          uVar6 = (int)((ulonglong)uVar8 >> 0x20) - (int)uVar8;
          iStack_b8 = iStack_b8 + (int)uVar8;
        } while (0 < (int)uVar6);
      }
      uVar3 = uStack_bc;
      if (iStack_98 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314,iStack_98);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_9c)(uStack_a0);
      }
      __Unwind_SjLj_Unregister(auStack_94);
      return uVar3;
    }
  }
  return 0;
}



// UnityEngine_Color_o NGUITools__ApplyPMA (Il2CppObject* __this, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x3de30

void NGUITools::ApplyPMA(undefined4 *param_1,undefined4 param_2,undefined4 param_3,
                        undefined4 param_4,undefined4 param_5,float param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = CONCAT44(param_6,param_6);
  if (param_6 != 1.0) {
    uVar2 = FloatVectorMult(CONCAT44(param_5,param_5),uVar1,2,0x20);
    uVar3 = FloatVectorMult(CONCAT44(param_4,param_4),uVar1,2,0x20);
    uVar1 = FloatVectorMult(CONCAT44(param_3,param_3),uVar1,2,0x20);
    param_5 = (undefined4)uVar2;
    param_4 = (undefined4)uVar3;
    param_3 = (undefined4)uVar1;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = param_5;
  param_1[3] = param_6;
  return;
}



// void NGUITools__MarkParentAsChanged (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x3de78

int NGUITools::MarkParentAsChanged(undefined4 param_1,uint param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_r6;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined *puStack_58;
  int ***pppiStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  uint uStack_28;
  int iStack_24;
  int *piStack_20;
  int iStack_1c;
  
  iVar6 = 0x141c084;
  if (cRam0141c084 == '\0') {
    uVar2 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar2;
    cRam0141c084 = '\x01';
  }
  if ((param_2 != 0) &&
     (iVar3 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                        (param_2,*(undefined4 *)PTR_DAT_0127c744), iVar3 != 0)) {
    iVar6 = *(int *)(iVar3 + 0xc);
    iVar4 = iVar3;
    if (0 < iVar6) {
      unaff_r6 = iVar3 + 0x10;
      param_2 = 0;
      do {
        if (*(uint *)(iVar3 + 0xc) <= param_2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(unaff_r6 + param_2 * 4) == 0) goto LAB_00041efe;
        iVar4 = UIWidget::ParentHasChanged();
        param_2 = param_2 + 1;
      } while ((int)param_2 < iVar6);
    }
    return iVar4;
  }
LAB_00041efe:
  iVar4 = func_0x00e899f0();
  iStack_1c = 0x41f03;
  uStack_28 = param_2;
  iStack_24 = iVar6;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x34),0,0);
  if (iVar3 == 1) {
    iVar3 = UIWidget::get_cachedTransform(iVar4);
    if (iVar3 == 0) {
LAB_00041fcc:
      func_0x00e899f0();
      uStack_34 = 0x41fd1;
      iStack_44 = iVar4;
      iStack_40 = iVar6;
      iStack_3c = unaff_r6;
      ppiStack_38 = &piStack_20;
      if (cRam0141c088 == '\0') {
        uVar2 = func_0x00e8e844(0x7b);
        *(undefined4 *)PTR_DAT_0127c6d0 = uVar2;
        uVar2 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
        uVar2 = func_0x00e8e7f8(0x17);
        *(undefined4 *)PTR_DAT_0127c388 = uVar2;
        uVar2 = func_0x00e8f1d0(0x91);
        *(undefined4 *)PTR_DAT_0127c944 = uVar2;
        cRam0141c088 = '\x01';
      }
      puVar1 = PTR_DAT_0127c7d4;
      iVar6 = *(int *)PTR_DAT_0127c7d4;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar6 + 0x50) + 0x1c) == 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar6 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c6d0,0);
        if (iVar6 == 0) {
          func_0x00e899f0();
          uStack_50 = 0x420ff;
          puStack_58 = puVar1;
          uStack_5c = 0x141c088;
          pppiStack_54 = &ppiStack_38;
          if (cRam0141c08c == '\0') {
            uVar2 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
            uVar2 = func_0x00e8e7f8(1);
            cRam0141c08c = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar2;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar6 = GetSystemCopyBufferProperty();
          if (iVar6 == 0) {
            iVar6 = 0;
          }
          else {
            func_0x00e97d5c(&uStack_64,0x17);
            uVar2 = (*(code *)*puStack_60)(uStack_64,0,0);
            iVar6 = func_0x00031b08(uVar2,*(undefined4 *)PTR_DAT_0127c380);
          }
          return iVar6;
        }
        uVar2 = *(undefined4 *)PTR_DAT_0127c944;
        func_0x00e97d5c(&uStack_4c,0x39);
        uVar2 = (*(code *)*puStack_48)(uStack_4c,uVar2,0x28);
        iVar6 = *(int *)puVar1;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar1;
        }
        *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x1c) = uVar2;
        iVar6 = *(int *)puVar1;
      }
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      return *(int *)(*(int *)(iVar6 + 0x50) + 0x1c);
    }
    iVar6 = UnityEngine.Transform::get_parent(iVar3,0);
    iVar5 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
    iVar3 = 0;
    if (iVar5 != 0) {
      do {
        if (*(int *)(iVar4 + 0x34) == 0) goto LAB_00041fcc;
        uVar2 = UIPanel::get_cachedTransform(*(int *)(iVar4 + 0x34),0);
        iVar3 = UnityEngine.Object::op_Equality(0,iVar6,uVar2,0);
        if (iVar3 != 0) {
          return iVar3;
        }
        if (*(int *)(iVar4 + 0x34) == 0) goto LAB_00041fcc;
        iVar3 = UIPanel::WatchesTransform(*(int *)(iVar4 + 0x34),iVar6,0);
        if (iVar3 != 1) {
          func_0x00e97d5c(&uStack_30,0xf,iVar4);
          iVar6 = (*(code *)*puStack_2c)(uStack_30);
          if ((iVar6 != 1) || (iVar6 = UnityEngine.Application::get_isPlaying(0,0), iVar6 == 1)) {
            func_0x00e97d5c(&uStack_30,5,iVar4);
            (*(code *)*puStack_2c)(uStack_30,0);
          }
          *(undefined4 *)(iVar4 + 0x34) = 0;
          iVar6 = UIWidget::CreatePanel(iVar4);
          return iVar6;
        }
        if (iVar6 == 0) goto LAB_00041fcc;
        iVar6 = UnityEngine.Transform::get_parent(iVar6,0);
        iVar3 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
      } while (iVar3 == 1);
    }
  }
  return iVar3;
}



// System_Reflection_PropertyInfo_o* NGUITools__GetSystemCopyBufferProperty (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3dfd0

undefined4 NGUITools::GetSystemCopyBufferProperty(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141c088 == '\0') {
    uVar2 = func_0x00e8e844(0x7b);
    *(undefined4 *)PTR_DAT_0127c6d0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar2;
    uVar2 = func_0x00e8f1d0(0x91);
    *(undefined4 *)PTR_DAT_0127c944 = uVar2;
    cRam0141c088 = '\x01';
  }
  puVar1 = PTR_DAT_0127c7d4;
  iVar3 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  if (*(int *)(*(int *)(iVar3 + 0x50) + 0x1c) == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c6d0,0);
    if (iVar3 == 0) {
      func_0x00e899f0();
      uStack_20 = 0x420ff;
      puStack_28 = puVar1;
      uStack_2c = 0x141c088;
      iStack_24 = (int)register0x00000054 + -8;
      if (cRam0141c08c == '\0') {
        uVar2 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
        uVar2 = func_0x00e8e7f8(1);
        cRam0141c08c = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GetSystemCopyBufferProperty();
      if (iVar3 == 0) {
        uVar2 = 0;
      }
      else {
        func_0x00e97d5c(&uStack_34,0x17);
        uVar2 = (*(code *)*puStack_30)(uStack_34,0,0);
        uVar2 = func_0x00031b08(uVar2,*(undefined4 *)PTR_DAT_0127c380);
      }
      return uVar2;
    }
    uVar2 = *(undefined4 *)PTR_DAT_0127c944;
    func_0x00e97d5c(&uStack_1c,0x39);
    uVar2 = (*(code *)*uStack_18)(uStack_1c,uVar2,0x28);
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x1c) = uVar2;
    iVar3 = *(int *)puVar1;
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  return *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x1c);
}



// System_String_o* NGUITools__get_clipboard (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e100

undefined4 NGUITools::get_clipboard(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141c08c == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    cRam0141c08c = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GetSystemCopyBufferProperty();
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    func_0x00e97d5c(&uStack_18,0x17);
    uVar1 = (*(code *)*puStack_14)(uStack_18,0,0);
    uVar1 = func_0x00031b08(uVar1,*(undefined4 *)PTR_DAT_0127c380);
  }
  return uVar1;
}



// void NGUITools__set_clipboard (Il2CppObject* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x3e19c

void NGUITools::set_clipboard(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141c090 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x37);
    *(int *)PTR_DAT_0127c7d4 = iVar1;
    cRam0141c090 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = GetSystemCopyBufferProperty();
  if (iVar1 != 0) {
    func_0x00e97d5c(&uStack_18,0x19);
    (*(code *)*puStack_14)(uStack_18,0,param_2,0,puStack_14);
  }
  return;
}



// Il2CppObject* NGUITools__FindInParents_object_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_664539* method);
// RVA 0x664538

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Shared by: NGUITools::FindInParents<object>, NGUITools::FindInParents<UIDraggablePanel>,
   NGUITools::FindInParents<UIPanel>, NGUITools::FindInParents<UIDraggableCamera>,
   NGUITools::FindInParents<UIRoot>, NGUITools::FindInParents<UITable>,
   NGUITools::FindInParents<UIInput> */

int NGUITools::FindInParents<UIInput>(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  int extraout_r2;
  undefined8 *puVar8;
  int unaff_r4;
  undefined4 uVar9;
  int unaff_r5;
  int *unaff_r6;
  int **unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar10;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  
  iVar4 = UnityEngine.Object::op_Equality(0,param_2,0,0);
  if (iVar4 != 0) {
    func_0x00e87108(**(undefined4 **)(param_3 + 0x18));
    return 0;
  }
  piVar5 = unaff_r6;
  if (param_2 == 0) {
LAB_006685da:
    unaff_r6 = piVar5;
    uVar10 = func_0x00e899f0();
    unaff_r4 = (int)((ulonglong)uVar10 >> 0x20);
    iStack_18 = 0x6685df;
    unaff_r7 = &piStack_1c;
    iStack_24 = param_3;
    iStack_20 = param_2;
    piStack_1c = (int *)((int)register0x00000054 + -8);
    if (((int)uVar10 != 0) &&
       (iVar4 = UnityEngine.Component::get_gameObject((int)uVar10,0), iVar4 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x006685fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar4 = (**(code **)**(undefined4 **)(extraout_r2 + 0x18))(iVar4,unaff_r4);
      return iVar4;
    }
    uVar10 = func_0x00e899f0();
    iVar4 = (int)((ulonglong)uVar10 >> 0x20);
    iStack_28 = 0x668605;
    if (cRam01427b90 == '\x01') {
      iVar6 = *(int *)PTR_DAT_0127c388;
    }
    else {
      iVar6 = func_0x00e8e7f8(0x17);
      *(int *)PTR_DAT_0127c388 = iVar6;
      cRam01427b90 = '\x01';
    }
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar9 = System.Type::GetTypeFromHandle(0,**(undefined4 **)(iVar4 + 0x18),0);
    if ((int)uVar10 == 0) {
      func_0x00e899f0(uVar9,uVar9);
      uVar9 = extraout_r1;
    }
    uVar9 = UnityEngine.GameObject::AddComponent((int)uVar10,uVar9,0);
    uVar7 = *(undefined4 *)(*(int *)(iVar4 + 0x18) + 4);
    func_0x00e87108(uVar7);
    piVar5 = (int *)func_0x00e91ac4(uVar9,uVar7);
    uVar9 = *(undefined4 *)(*(int *)(iVar4 + 0x18) + 4);
    func_0x00e87108(uVar9);
    register0x00000054 = (BADSPACEBASE *)&iStack_24;
    unaff_r5 = extraout_r2;
    unaff_lr = iStack_28;
  }
  else {
    piVar5 = (int *)(*(code *)**(undefined4 **)(*(int *)(param_3 + 0x18) + 4))(param_2);
    if (piVar5 == (int *)0x0) {
      iVar4 = UnityEngine.GameObject::get_transform(param_2,0);
      piVar5 = (int *)0x0;
      if (iVar4 == 0) goto LAB_006685da;
      piVar5 = (int *)0x0;
      param_2 = UnityEngine.Transform::get_parent(iVar4,0);
      iVar4 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
      if (iVar4 == 1) {
        do {
          if ((param_2 == 0) ||
             (iVar4 = UnityEngine.Component::get_gameObject(param_2,0), iVar4 == 0))
          goto LAB_006685da;
          piVar5 = (int *)(*(code *)**(undefined4 **)(*(int *)(param_3 + 0x18) + 4))();
          param_2 = UnityEngine.Transform::get_parent(param_2,0);
          iVar4 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
        } while (iVar4 == 1 && piVar5 == (int *)0x0);
      }
    }
    uVar9 = **(undefined4 **)(param_3 + 0x18);
    func_0x00e87108(uVar9);
  }
  *(int *)((int)register0x00000054 + -4) = unaff_lr;
  *(int ***)((int)register0x00000054 + -8) = unaff_r7;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
  puVar8 = (undefined8 *)((uint)((int)register0x00000054 + -0x60) & 0xfffffff0);
  *puVar8 = unaff_d8;
  puVar8[1] = unaff_d9;
  puVar8[2] = unaff_d10;
  puVar8[3] = unaff_d11;
  puVar8[4] = unaff_d12;
  puVar8[5] = unaff_d13;
  puVar8[6] = unaff_d14;
  puVar8[7] = unaff_d15;
  iVar4 = _DAT_006635dc + 0x6634da;
  *(undefined **)((int)puVar8 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar8 + -3) = iVar4;
  uVar2 = _DAT_006635e0;
  *(int **)((int)puVar8 - 0x14) = (int *)((int)register0x00000054 + -8);
  *(undefined8 **)((int)puVar8 - 0xc) = puVar8 + -8;
  *(uint *)(puVar8 + -2) = (uVar2 | 1) + 0x6634ee;
  __Unwind_SjLj_Register((int)puVar8 - 0x34);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    iVar4 = func_0x00e91ac4(piVar5,uVar9);
    if (iVar4 != 0) goto LAB_00663544;
    uVar7 = *(undefined4 *)(*piVar5 + 0x18);
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar8 - 0x3c,uVar7,uVar9);
    uVar9 = *(undefined4 *)((int)puVar8 - 0x3c);
    *(undefined4 *)(puVar8 + -6) = 1;
    func_0x00e89b0c(uVar9);
    *(undefined4 *)(puVar8 + -6) = 2;
    func_0x00e89944();
    puVar3 = (undefined *)(*(int *)((int)puVar8 - 0x3c) + -0xc);
    if (puVar3 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar5 = (int *)(*(int *)((int)puVar8 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar3,puVar8 + -7);
      }
    }
  }
  iVar4 = 0;
LAB_00663544:
  __Unwind_SjLj_Unregister((int)puVar8 - 0x34);
  return iVar4;
}



// UIDraggablePanel_o* NGUITools__FindInParents_UIDraggablePanel_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_664539* method);
// RVA 0x664538

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Shared by: NGUITools::FindInParents<object>, NGUITools::FindInParents<UIDraggablePanel>,
   NGUITools::FindInParents<UIPanel>, NGUITools::FindInParents<UIDraggableCamera>,
   NGUITools::FindInParents<UIRoot>, NGUITools::FindInParents<UITable>,
   NGUITools::FindInParents<UIInput> */

int NGUITools::FindInParents<UIInput>(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  int extraout_r2;
  undefined8 *puVar8;
  int unaff_r4;
  undefined4 uVar9;
  int unaff_r5;
  int *unaff_r6;
  int **unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar10;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  
  iVar4 = UnityEngine.Object::op_Equality(0,param_2,0,0);
  if (iVar4 != 0) {
    func_0x00e87108(**(undefined4 **)(param_3 + 0x18));
    return 0;
  }
  piVar5 = unaff_r6;
  if (param_2 == 0) {
LAB_006685da:
    unaff_r6 = piVar5;
    uVar10 = func_0x00e899f0();
    unaff_r4 = (int)((ulonglong)uVar10 >> 0x20);
    iStack_18 = 0x6685df;
    unaff_r7 = &piStack_1c;
    iStack_24 = param_3;
    iStack_20 = param_2;
    piStack_1c = (int *)((int)register0x00000054 + -8);
    if (((int)uVar10 != 0) &&
       (iVar4 = UnityEngine.Component::get_gameObject((int)uVar10,0), iVar4 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x006685fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar4 = (**(code **)**(undefined4 **)(extraout_r2 + 0x18))(iVar4,unaff_r4);
      return iVar4;
    }
    uVar10 = func_0x00e899f0();
    iVar4 = (int)((ulonglong)uVar10 >> 0x20);
    iStack_28 = 0x668605;
    if (cRam01427b90 == '\x01') {
      iVar6 = *(int *)PTR_DAT_0127c388;
    }
    else {
      iVar6 = func_0x00e8e7f8(0x17);
      *(int *)PTR_DAT_0127c388 = iVar6;
      cRam01427b90 = '\x01';
    }
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar9 = System.Type::GetTypeFromHandle(0,**(undefined4 **)(iVar4 + 0x18),0);
    if ((int)uVar10 == 0) {
      func_0x00e899f0(uVar9,uVar9);
      uVar9 = extraout_r1;
    }
    uVar9 = UnityEngine.GameObject::AddComponent((int)uVar10,uVar9,0);
    uVar7 = *(undefined4 *)(*(int *)(iVar4 + 0x18) + 4);
    func_0x00e87108(uVar7);
    piVar5 = (int *)func_0x00e91ac4(uVar9,uVar7);
    uVar9 = *(undefined4 *)(*(int *)(iVar4 + 0x18) + 4);
    func_0x00e87108(uVar9);
    register0x00000054 = (BADSPACEBASE *)&iStack_24;
    unaff_r5 = extraout_r2;
    unaff_lr = iStack_28;
  }
  else {
    piVar5 = (int *)(*(code *)**(undefined4 **)(*(int *)(param_3 + 0x18) + 4))(param_2);
    if (piVar5 == (int *)0x0) {
      iVar4 = UnityEngine.GameObject::get_transform(param_2,0);
      piVar5 = (int *)0x0;
      if (iVar4 == 0) goto LAB_006685da;
      piVar5 = (int *)0x0;
      param_2 = UnityEngine.Transform::get_parent(iVar4,0);
      iVar4 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
      if (iVar4 == 1) {
        do {
          if ((param_2 == 0) ||
             (iVar4 = UnityEngine.Component::get_gameObject(param_2,0), iVar4 == 0))
          goto LAB_006685da;
          piVar5 = (int *)(*(code *)**(undefined4 **)(*(int *)(param_3 + 0x18) + 4))();
          param_2 = UnityEngine.Transform::get_parent(param_2,0);
          iVar4 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
        } while (iVar4 == 1 && piVar5 == (int *)0x0);
      }
    }
    uVar9 = **(undefined4 **)(param_3 + 0x18);
    func_0x00e87108(uVar9);
  }
  *(int *)((int)register0x00000054 + -4) = unaff_lr;
  *(int ***)((int)register0x00000054 + -8) = unaff_r7;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
  puVar8 = (undefined8 *)((uint)((int)register0x00000054 + -0x60) & 0xfffffff0);
  *puVar8 = unaff_d8;
  puVar8[1] = unaff_d9;
  puVar8[2] = unaff_d10;
  puVar8[3] = unaff_d11;
  puVar8[4] = unaff_d12;
  puVar8[5] = unaff_d13;
  puVar8[6] = unaff_d14;
  puVar8[7] = unaff_d15;
  iVar4 = _DAT_006635dc + 0x6634da;
  *(undefined **)((int)puVar8 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar8 + -3) = iVar4;
  uVar2 = _DAT_006635e0;
  *(int **)((int)puVar8 - 0x14) = (int *)((int)register0x00000054 + -8);
  *(undefined8 **)((int)puVar8 - 0xc) = puVar8 + -8;
  *(uint *)(puVar8 + -2) = (uVar2 | 1) + 0x6634ee;
  __Unwind_SjLj_Register((int)puVar8 - 0x34);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    iVar4 = func_0x00e91ac4(piVar5,uVar9);
    if (iVar4 != 0) goto LAB_00663544;
    uVar7 = *(undefined4 *)(*piVar5 + 0x18);
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar8 - 0x3c,uVar7,uVar9);
    uVar9 = *(undefined4 *)((int)puVar8 - 0x3c);
    *(undefined4 *)(puVar8 + -6) = 1;
    func_0x00e89b0c(uVar9);
    *(undefined4 *)(puVar8 + -6) = 2;
    func_0x00e89944();
    puVar3 = (undefined *)(*(int *)((int)puVar8 - 0x3c) + -0xc);
    if (puVar3 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar5 = (int *)(*(int *)((int)puVar8 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar3,puVar8 + -7);
      }
    }
  }
  iVar4 = 0;
LAB_00663544:
  __Unwind_SjLj_Unregister((int)puVar8 - 0x34);
  return iVar4;
}



// UIPanel_o* NGUITools__FindInParents_UIPanel_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_664539* method);
// RVA 0x664538

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Shared by: NGUITools::FindInParents<object>, NGUITools::FindInParents<UIDraggablePanel>,
   NGUITools::FindInParents<UIPanel>, NGUITools::FindInParents<UIDraggableCamera>,
   NGUITools::FindInParents<UIRoot>, NGUITools::FindInParents<UITable>,
   NGUITools::FindInParents<UIInput> */

int NGUITools::FindInParents<UIInput>(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  int extraout_r2;
  undefined8 *puVar8;
  int unaff_r4;
  undefined4 uVar9;
  int unaff_r5;
  int *unaff_r6;
  int **unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar10;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  
  iVar4 = UnityEngine.Object::op_Equality(0,param_2,0,0);
  if (iVar4 != 0) {
    func_0x00e87108(**(undefined4 **)(param_3 + 0x18));
    return 0;
  }
  piVar5 = unaff_r6;
  if (param_2 == 0) {
LAB_006685da:
    unaff_r6 = piVar5;
    uVar10 = func_0x00e899f0();
    unaff_r4 = (int)((ulonglong)uVar10 >> 0x20);
    iStack_18 = 0x6685df;
    unaff_r7 = &piStack_1c;
    iStack_24 = param_3;
    iStack_20 = param_2;
    piStack_1c = (int *)((int)register0x00000054 + -8);
    if (((int)uVar10 != 0) &&
       (iVar4 = UnityEngine.Component::get_gameObject((int)uVar10,0), iVar4 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x006685fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar4 = (**(code **)**(undefined4 **)(extraout_r2 + 0x18))(iVar4,unaff_r4);
      return iVar4;
    }
    uVar10 = func_0x00e899f0();
    iVar4 = (int)((ulonglong)uVar10 >> 0x20);
    iStack_28 = 0x668605;
    if (cRam01427b90 == '\x01') {
      iVar6 = *(int *)PTR_DAT_0127c388;
    }
    else {
      iVar6 = func_0x00e8e7f8(0x17);
      *(int *)PTR_DAT_0127c388 = iVar6;
      cRam01427b90 = '\x01';
    }
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar9 = System.Type::GetTypeFromHandle(0,**(undefined4 **)(iVar4 + 0x18),0);
    if ((int)uVar10 == 0) {
      func_0x00e899f0(uVar9,uVar9);
      uVar9 = extraout_r1;
    }
    uVar9 = UnityEngine.GameObject::AddComponent((int)uVar10,uVar9,0);
    uVar7 = *(undefined4 *)(*(int *)(iVar4 + 0x18) + 4);
    func_0x00e87108(uVar7);
    piVar5 = (int *)func_0x00e91ac4(uVar9,uVar7);
    uVar9 = *(undefined4 *)(*(int *)(iVar4 + 0x18) + 4);
    func_0x00e87108(uVar9);
    register0x00000054 = (BADSPACEBASE *)&iStack_24;
    unaff_r5 = extraout_r2;
    unaff_lr = iStack_28;
  }
  else {
    piVar5 = (int *)(*(code *)**(undefined4 **)(*(int *)(param_3 + 0x18) + 4))(param_2);
    if (piVar5 == (int *)0x0) {
      iVar4 = UnityEngine.GameObject::get_transform(param_2,0);
      piVar5 = (int *)0x0;
      if (iVar4 == 0) goto LAB_006685da;
      piVar5 = (int *)0x0;
      param_2 = UnityEngine.Transform::get_parent(iVar4,0);
      iVar4 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
      if (iVar4 == 1) {
        do {
          if ((param_2 == 0) ||
             (iVar4 = UnityEngine.Component::get_gameObject(param_2,0), iVar4 == 0))
          goto LAB_006685da;
          piVar5 = (int *)(*(code *)**(undefined4 **)(*(int *)(param_3 + 0x18) + 4))();
          param_2 = UnityEngine.Transform::get_parent(param_2,0);
          iVar4 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
        } while (iVar4 == 1 && piVar5 == (int *)0x0);
      }
    }
    uVar9 = **(undefined4 **)(param_3 + 0x18);
    func_0x00e87108(uVar9);
  }
  *(int *)((int)register0x00000054 + -4) = unaff_lr;
  *(int ***)((int)register0x00000054 + -8) = unaff_r7;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
  puVar8 = (undefined8 *)((uint)((int)register0x00000054 + -0x60) & 0xfffffff0);
  *puVar8 = unaff_d8;
  puVar8[1] = unaff_d9;
  puVar8[2] = unaff_d10;
  puVar8[3] = unaff_d11;
  puVar8[4] = unaff_d12;
  puVar8[5] = unaff_d13;
  puVar8[6] = unaff_d14;
  puVar8[7] = unaff_d15;
  iVar4 = _DAT_006635dc + 0x6634da;
  *(undefined **)((int)puVar8 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar8 + -3) = iVar4;
  uVar2 = _DAT_006635e0;
  *(int **)((int)puVar8 - 0x14) = (int *)((int)register0x00000054 + -8);
  *(undefined8 **)((int)puVar8 - 0xc) = puVar8 + -8;
  *(uint *)(puVar8 + -2) = (uVar2 | 1) + 0x6634ee;
  __Unwind_SjLj_Register((int)puVar8 - 0x34);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    iVar4 = func_0x00e91ac4(piVar5,uVar9);
    if (iVar4 != 0) goto LAB_00663544;
    uVar7 = *(undefined4 *)(*piVar5 + 0x18);
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar8 - 0x3c,uVar7,uVar9);
    uVar9 = *(undefined4 *)((int)puVar8 - 0x3c);
    *(undefined4 *)(puVar8 + -6) = 1;
    func_0x00e89b0c(uVar9);
    *(undefined4 *)(puVar8 + -6) = 2;
    func_0x00e89944();
    puVar3 = (undefined *)(*(int *)((int)puVar8 - 0x3c) + -0xc);
    if (puVar3 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar5 = (int *)(*(int *)((int)puVar8 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar3,puVar8 + -7);
      }
    }
  }
  iVar4 = 0;
LAB_00663544:
  __Unwind_SjLj_Unregister((int)puVar8 - 0x34);
  return iVar4;
}



// UIDraggableCamera_o* NGUITools__FindInParents_UIDraggableCamera_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_664539* method);
// RVA 0x664538

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Shared by: NGUITools::FindInParents<object>, NGUITools::FindInParents<UIDraggablePanel>,
   NGUITools::FindInParents<UIPanel>, NGUITools::FindInParents<UIDraggableCamera>,
   NGUITools::FindInParents<UIRoot>, NGUITools::FindInParents<UITable>,
   NGUITools::FindInParents<UIInput> */

int NGUITools::FindInParents<UIInput>(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  int extraout_r2;
  undefined8 *puVar8;
  int unaff_r4;
  undefined4 uVar9;
  int unaff_r5;
  int *unaff_r6;
  int **unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar10;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  
  iVar4 = UnityEngine.Object::op_Equality(0,param_2,0,0);
  if (iVar4 != 0) {
    func_0x00e87108(**(undefined4 **)(param_3 + 0x18));
    return 0;
  }
  piVar5 = unaff_r6;
  if (param_2 == 0) {
LAB_006685da:
    unaff_r6 = piVar5;
    uVar10 = func_0x00e899f0();
    unaff_r4 = (int)((ulonglong)uVar10 >> 0x20);
    iStack_18 = 0x6685df;
    unaff_r7 = &piStack_1c;
    iStack_24 = param_3;
    iStack_20 = param_2;
    piStack_1c = (int *)((int)register0x00000054 + -8);
    if (((int)uVar10 != 0) &&
       (iVar4 = UnityEngine.Component::get_gameObject((int)uVar10,0), iVar4 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x006685fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar4 = (**(code **)**(undefined4 **)(extraout_r2 + 0x18))(iVar4,unaff_r4);
      return iVar4;
    }
    uVar10 = func_0x00e899f0();
    iVar4 = (int)((ulonglong)uVar10 >> 0x20);
    iStack_28 = 0x668605;
    if (cRam01427b90 == '\x01') {
      iVar6 = *(int *)PTR_DAT_0127c388;
    }
    else {
      iVar6 = func_0x00e8e7f8(0x17);
      *(int *)PTR_DAT_0127c388 = iVar6;
      cRam01427b90 = '\x01';
    }
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar9 = System.Type::GetTypeFromHandle(0,**(undefined4 **)(iVar4 + 0x18),0);
    if ((int)uVar10 == 0) {
      func_0x00e899f0(uVar9,uVar9);
      uVar9 = extraout_r1;
    }
    uVar9 = UnityEngine.GameObject::AddComponent((int)uVar10,uVar9,0);
    uVar7 = *(undefined4 *)(*(int *)(iVar4 + 0x18) + 4);
    func_0x00e87108(uVar7);
    piVar5 = (int *)func_0x00e91ac4(uVar9,uVar7);
    uVar9 = *(undefined4 *)(*(int *)(iVar4 + 0x18) + 4);
    func_0x00e87108(uVar9);
    register0x00000054 = (BADSPACEBASE *)&iStack_24;
    unaff_r5 = extraout_r2;
    unaff_lr = iStack_28;
  }
  else {
    piVar5 = (int *)(*(code *)**(undefined4 **)(*(int *)(param_3 + 0x18) + 4))(param_2);
    if (piVar5 == (int *)0x0) {
      iVar4 = UnityEngine.GameObject::get_transform(param_2,0);
      piVar5 = (int *)0x0;
      if (iVar4 == 0) goto LAB_006685da;
      piVar5 = (int *)0x0;
      param_2 = UnityEngine.Transform::get_parent(iVar4,0);
      iVar4 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
      if (iVar4 == 1) {
        do {
          if ((param_2 == 0) ||
             (iVar4 = UnityEngine.Component::get_gameObject(param_2,0), iVar4 == 0))
          goto LAB_006685da;
          piVar5 = (int *)(*(code *)**(undefined4 **)(*(int *)(param_3 + 0x18) + 4))();
          param_2 = UnityEngine.Transform::get_parent(param_2,0);
          iVar4 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
        } while (iVar4 == 1 && piVar5 == (int *)0x0);
      }
    }
    uVar9 = **(undefined4 **)(param_3 + 0x18);
    func_0x00e87108(uVar9);
  }
  *(int *)((int)register0x00000054 + -4) = unaff_lr;
  *(int ***)((int)register0x00000054 + -8) = unaff_r7;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
  puVar8 = (undefined8 *)((uint)((int)register0x00000054 + -0x60) & 0xfffffff0);
  *puVar8 = unaff_d8;
  puVar8[1] = unaff_d9;
  puVar8[2] = unaff_d10;
  puVar8[3] = unaff_d11;
  puVar8[4] = unaff_d12;
  puVar8[5] = unaff_d13;
  puVar8[6] = unaff_d14;
  puVar8[7] = unaff_d15;
  iVar4 = _DAT_006635dc + 0x6634da;
  *(undefined **)((int)puVar8 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar8 + -3) = iVar4;
  uVar2 = _DAT_006635e0;
  *(int **)((int)puVar8 - 0x14) = (int *)((int)register0x00000054 + -8);
  *(undefined8 **)((int)puVar8 - 0xc) = puVar8 + -8;
  *(uint *)(puVar8 + -2) = (uVar2 | 1) + 0x6634ee;
  __Unwind_SjLj_Register((int)puVar8 - 0x34);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    iVar4 = func_0x00e91ac4(piVar5,uVar9);
    if (iVar4 != 0) goto LAB_00663544;
    uVar7 = *(undefined4 *)(*piVar5 + 0x18);
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar8 - 0x3c,uVar7,uVar9);
    uVar9 = *(undefined4 *)((int)puVar8 - 0x3c);
    *(undefined4 *)(puVar8 + -6) = 1;
    func_0x00e89b0c(uVar9);
    *(undefined4 *)(puVar8 + -6) = 2;
    func_0x00e89944();
    puVar3 = (undefined *)(*(int *)((int)puVar8 - 0x3c) + -0xc);
    if (puVar3 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar5 = (int *)(*(int *)((int)puVar8 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar3,puVar8 + -7);
      }
    }
  }
  iVar4 = 0;
LAB_00663544:
  __Unwind_SjLj_Unregister((int)puVar8 - 0x34);
  return iVar4;
}



// UIRoot_o* NGUITools__FindInParents_UIRoot_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_664539* method);
// RVA 0x664538

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Shared by: NGUITools::FindInParents<object>, NGUITools::FindInParents<UIDraggablePanel>,
   NGUITools::FindInParents<UIPanel>, NGUITools::FindInParents<UIDraggableCamera>,
   NGUITools::FindInParents<UIRoot>, NGUITools::FindInParents<UITable>,
   NGUITools::FindInParents<UIInput> */

int NGUITools::FindInParents<UIInput>(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  int extraout_r2;
  undefined8 *puVar8;
  int unaff_r4;
  undefined4 uVar9;
  int unaff_r5;
  int *unaff_r6;
  int **unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar10;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  
  iVar4 = UnityEngine.Object::op_Equality(0,param_2,0,0);
  if (iVar4 != 0) {
    func_0x00e87108(**(undefined4 **)(param_3 + 0x18));
    return 0;
  }
  piVar5 = unaff_r6;
  if (param_2 == 0) {
LAB_006685da:
    unaff_r6 = piVar5;
    uVar10 = func_0x00e899f0();
    unaff_r4 = (int)((ulonglong)uVar10 >> 0x20);
    iStack_18 = 0x6685df;
    unaff_r7 = &piStack_1c;
    iStack_24 = param_3;
    iStack_20 = param_2;
    piStack_1c = (int *)((int)register0x00000054 + -8);
    if (((int)uVar10 != 0) &&
       (iVar4 = UnityEngine.Component::get_gameObject((int)uVar10,0), iVar4 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x006685fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar4 = (**(code **)**(undefined4 **)(extraout_r2 + 0x18))(iVar4,unaff_r4);
      return iVar4;
    }
    uVar10 = func_0x00e899f0();
    iVar4 = (int)((ulonglong)uVar10 >> 0x20);
    iStack_28 = 0x668605;
    if (cRam01427b90 == '\x01') {
      iVar6 = *(int *)PTR_DAT_0127c388;
    }
    else {
      iVar6 = func_0x00e8e7f8(0x17);
      *(int *)PTR_DAT_0127c388 = iVar6;
      cRam01427b90 = '\x01';
    }
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar9 = System.Type::GetTypeFromHandle(0,**(undefined4 **)(iVar4 + 0x18),0);
    if ((int)uVar10 == 0) {
      func_0x00e899f0(uVar9,uVar9);
      uVar9 = extraout_r1;
    }
    uVar9 = UnityEngine.GameObject::AddComponent((int)uVar10,uVar9,0);
    uVar7 = *(undefined4 *)(*(int *)(iVar4 + 0x18) + 4);
    func_0x00e87108(uVar7);
    piVar5 = (int *)func_0x00e91ac4(uVar9,uVar7);
    uVar9 = *(undefined4 *)(*(int *)(iVar4 + 0x18) + 4);
    func_0x00e87108(uVar9);
    register0x00000054 = (BADSPACEBASE *)&iStack_24;
    unaff_r5 = extraout_r2;
    unaff_lr = iStack_28;
  }
  else {
    piVar5 = (int *)(*(code *)**(undefined4 **)(*(int *)(param_3 + 0x18) + 4))(param_2);
    if (piVar5 == (int *)0x0) {
      iVar4 = UnityEngine.GameObject::get_transform(param_2,0);
      piVar5 = (int *)0x0;
      if (iVar4 == 0) goto LAB_006685da;
      piVar5 = (int *)0x0;
      param_2 = UnityEngine.Transform::get_parent(iVar4,0);
      iVar4 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
      if (iVar4 == 1) {
        do {
          if ((param_2 == 0) ||
             (iVar4 = UnityEngine.Component::get_gameObject(param_2,0), iVar4 == 0))
          goto LAB_006685da;
          piVar5 = (int *)(*(code *)**(undefined4 **)(*(int *)(param_3 + 0x18) + 4))();
          param_2 = UnityEngine.Transform::get_parent(param_2,0);
          iVar4 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
        } while (iVar4 == 1 && piVar5 == (int *)0x0);
      }
    }
    uVar9 = **(undefined4 **)(param_3 + 0x18);
    func_0x00e87108(uVar9);
  }
  *(int *)((int)register0x00000054 + -4) = unaff_lr;
  *(int ***)((int)register0x00000054 + -8) = unaff_r7;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
  puVar8 = (undefined8 *)((uint)((int)register0x00000054 + -0x60) & 0xfffffff0);
  *puVar8 = unaff_d8;
  puVar8[1] = unaff_d9;
  puVar8[2] = unaff_d10;
  puVar8[3] = unaff_d11;
  puVar8[4] = unaff_d12;
  puVar8[5] = unaff_d13;
  puVar8[6] = unaff_d14;
  puVar8[7] = unaff_d15;
  iVar4 = _DAT_006635dc + 0x6634da;
  *(undefined **)((int)puVar8 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar8 + -3) = iVar4;
  uVar2 = _DAT_006635e0;
  *(int **)((int)puVar8 - 0x14) = (int *)((int)register0x00000054 + -8);
  *(undefined8 **)((int)puVar8 - 0xc) = puVar8 + -8;
  *(uint *)(puVar8 + -2) = (uVar2 | 1) + 0x6634ee;
  __Unwind_SjLj_Register((int)puVar8 - 0x34);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    iVar4 = func_0x00e91ac4(piVar5,uVar9);
    if (iVar4 != 0) goto LAB_00663544;
    uVar7 = *(undefined4 *)(*piVar5 + 0x18);
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar8 - 0x3c,uVar7,uVar9);
    uVar9 = *(undefined4 *)((int)puVar8 - 0x3c);
    *(undefined4 *)(puVar8 + -6) = 1;
    func_0x00e89b0c(uVar9);
    *(undefined4 *)(puVar8 + -6) = 2;
    func_0x00e89944();
    puVar3 = (undefined *)(*(int *)((int)puVar8 - 0x3c) + -0xc);
    if (puVar3 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar5 = (int *)(*(int *)((int)puVar8 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar3,puVar8 + -7);
      }
    }
  }
  iVar4 = 0;
LAB_00663544:
  __Unwind_SjLj_Unregister((int)puVar8 - 0x34);
  return iVar4;
}



// UITable_o* NGUITools__FindInParents_UITable_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_664539* method);
// RVA 0x664538

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Shared by: NGUITools::FindInParents<object>, NGUITools::FindInParents<UIDraggablePanel>,
   NGUITools::FindInParents<UIPanel>, NGUITools::FindInParents<UIDraggableCamera>,
   NGUITools::FindInParents<UIRoot>, NGUITools::FindInParents<UITable>,
   NGUITools::FindInParents<UIInput> */

int NGUITools::FindInParents<UIInput>(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  int extraout_r2;
  undefined8 *puVar8;
  int unaff_r4;
  undefined4 uVar9;
  int unaff_r5;
  int *unaff_r6;
  int **unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar10;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  
  iVar4 = UnityEngine.Object::op_Equality(0,param_2,0,0);
  if (iVar4 != 0) {
    func_0x00e87108(**(undefined4 **)(param_3 + 0x18));
    return 0;
  }
  piVar5 = unaff_r6;
  if (param_2 == 0) {
LAB_006685da:
    unaff_r6 = piVar5;
    uVar10 = func_0x00e899f0();
    unaff_r4 = (int)((ulonglong)uVar10 >> 0x20);
    iStack_18 = 0x6685df;
    unaff_r7 = &piStack_1c;
    iStack_24 = param_3;
    iStack_20 = param_2;
    piStack_1c = (int *)((int)register0x00000054 + -8);
    if (((int)uVar10 != 0) &&
       (iVar4 = UnityEngine.Component::get_gameObject((int)uVar10,0), iVar4 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x006685fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar4 = (**(code **)**(undefined4 **)(extraout_r2 + 0x18))(iVar4,unaff_r4);
      return iVar4;
    }
    uVar10 = func_0x00e899f0();
    iVar4 = (int)((ulonglong)uVar10 >> 0x20);
    iStack_28 = 0x668605;
    if (cRam01427b90 == '\x01') {
      iVar6 = *(int *)PTR_DAT_0127c388;
    }
    else {
      iVar6 = func_0x00e8e7f8(0x17);
      *(int *)PTR_DAT_0127c388 = iVar6;
      cRam01427b90 = '\x01';
    }
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar9 = System.Type::GetTypeFromHandle(0,**(undefined4 **)(iVar4 + 0x18),0);
    if ((int)uVar10 == 0) {
      func_0x00e899f0(uVar9,uVar9);
      uVar9 = extraout_r1;
    }
    uVar9 = UnityEngine.GameObject::AddComponent((int)uVar10,uVar9,0);
    uVar7 = *(undefined4 *)(*(int *)(iVar4 + 0x18) + 4);
    func_0x00e87108(uVar7);
    piVar5 = (int *)func_0x00e91ac4(uVar9,uVar7);
    uVar9 = *(undefined4 *)(*(int *)(iVar4 + 0x18) + 4);
    func_0x00e87108(uVar9);
    register0x00000054 = (BADSPACEBASE *)&iStack_24;
    unaff_r5 = extraout_r2;
    unaff_lr = iStack_28;
  }
  else {
    piVar5 = (int *)(*(code *)**(undefined4 **)(*(int *)(param_3 + 0x18) + 4))(param_2);
    if (piVar5 == (int *)0x0) {
      iVar4 = UnityEngine.GameObject::get_transform(param_2,0);
      piVar5 = (int *)0x0;
      if (iVar4 == 0) goto LAB_006685da;
      piVar5 = (int *)0x0;
      param_2 = UnityEngine.Transform::get_parent(iVar4,0);
      iVar4 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
      if (iVar4 == 1) {
        do {
          if ((param_2 == 0) ||
             (iVar4 = UnityEngine.Component::get_gameObject(param_2,0), iVar4 == 0))
          goto LAB_006685da;
          piVar5 = (int *)(*(code *)**(undefined4 **)(*(int *)(param_3 + 0x18) + 4))();
          param_2 = UnityEngine.Transform::get_parent(param_2,0);
          iVar4 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
        } while (iVar4 == 1 && piVar5 == (int *)0x0);
      }
    }
    uVar9 = **(undefined4 **)(param_3 + 0x18);
    func_0x00e87108(uVar9);
  }
  *(int *)((int)register0x00000054 + -4) = unaff_lr;
  *(int ***)((int)register0x00000054 + -8) = unaff_r7;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
  puVar8 = (undefined8 *)((uint)((int)register0x00000054 + -0x60) & 0xfffffff0);
  *puVar8 = unaff_d8;
  puVar8[1] = unaff_d9;
  puVar8[2] = unaff_d10;
  puVar8[3] = unaff_d11;
  puVar8[4] = unaff_d12;
  puVar8[5] = unaff_d13;
  puVar8[6] = unaff_d14;
  puVar8[7] = unaff_d15;
  iVar4 = _DAT_006635dc + 0x6634da;
  *(undefined **)((int)puVar8 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar8 + -3) = iVar4;
  uVar2 = _DAT_006635e0;
  *(int **)((int)puVar8 - 0x14) = (int *)((int)register0x00000054 + -8);
  *(undefined8 **)((int)puVar8 - 0xc) = puVar8 + -8;
  *(uint *)(puVar8 + -2) = (uVar2 | 1) + 0x6634ee;
  __Unwind_SjLj_Register((int)puVar8 - 0x34);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    iVar4 = func_0x00e91ac4(piVar5,uVar9);
    if (iVar4 != 0) goto LAB_00663544;
    uVar7 = *(undefined4 *)(*piVar5 + 0x18);
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar8 - 0x3c,uVar7,uVar9);
    uVar9 = *(undefined4 *)((int)puVar8 - 0x3c);
    *(undefined4 *)(puVar8 + -6) = 1;
    func_0x00e89b0c(uVar9);
    *(undefined4 *)(puVar8 + -6) = 2;
    func_0x00e89944();
    puVar3 = (undefined *)(*(int *)((int)puVar8 - 0x3c) + -0xc);
    if (puVar3 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar5 = (int *)(*(int *)((int)puVar8 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar3,puVar8 + -7);
      }
    }
  }
  iVar4 = 0;
LAB_00663544:
  __Unwind_SjLj_Unregister((int)puVar8 - 0x34);
  return iVar4;
}



// UIInput_o* NGUITools__FindInParents_UIInput_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_664539* method);
// RVA 0x664538

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Shared by: NGUITools::FindInParents<object>, NGUITools::FindInParents<UIDraggablePanel>,
   NGUITools::FindInParents<UIPanel>, NGUITools::FindInParents<UIDraggableCamera>,
   NGUITools::FindInParents<UIRoot>, NGUITools::FindInParents<UITable>,
   NGUITools::FindInParents<UIInput> */

int NGUITools::FindInParents<UIInput>(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  int extraout_r2;
  undefined8 *puVar8;
  int unaff_r4;
  undefined4 uVar9;
  int unaff_r5;
  int *unaff_r6;
  int **unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar10;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  
  iVar4 = UnityEngine.Object::op_Equality(0,param_2,0,0);
  if (iVar4 != 0) {
    func_0x00e87108(**(undefined4 **)(param_3 + 0x18));
    return 0;
  }
  piVar5 = unaff_r6;
  if (param_2 == 0) {
LAB_006685da:
    unaff_r6 = piVar5;
    uVar10 = func_0x00e899f0();
    unaff_r4 = (int)((ulonglong)uVar10 >> 0x20);
    iStack_18 = 0x6685df;
    unaff_r7 = &piStack_1c;
    iStack_24 = param_3;
    iStack_20 = param_2;
    piStack_1c = (int *)((int)register0x00000054 + -8);
    if (((int)uVar10 != 0) &&
       (iVar4 = UnityEngine.Component::get_gameObject((int)uVar10,0), iVar4 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x006685fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar4 = (**(code **)**(undefined4 **)(extraout_r2 + 0x18))(iVar4,unaff_r4);
      return iVar4;
    }
    uVar10 = func_0x00e899f0();
    iVar4 = (int)((ulonglong)uVar10 >> 0x20);
    iStack_28 = 0x668605;
    if (cRam01427b90 == '\x01') {
      iVar6 = *(int *)PTR_DAT_0127c388;
    }
    else {
      iVar6 = func_0x00e8e7f8(0x17);
      *(int *)PTR_DAT_0127c388 = iVar6;
      cRam01427b90 = '\x01';
    }
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar9 = System.Type::GetTypeFromHandle(0,**(undefined4 **)(iVar4 + 0x18),0);
    if ((int)uVar10 == 0) {
      func_0x00e899f0(uVar9,uVar9);
      uVar9 = extraout_r1;
    }
    uVar9 = UnityEngine.GameObject::AddComponent((int)uVar10,uVar9,0);
    uVar7 = *(undefined4 *)(*(int *)(iVar4 + 0x18) + 4);
    func_0x00e87108(uVar7);
    piVar5 = (int *)func_0x00e91ac4(uVar9,uVar7);
    uVar9 = *(undefined4 *)(*(int *)(iVar4 + 0x18) + 4);
    func_0x00e87108(uVar9);
    register0x00000054 = (BADSPACEBASE *)&iStack_24;
    unaff_r5 = extraout_r2;
    unaff_lr = iStack_28;
  }
  else {
    piVar5 = (int *)(*(code *)**(undefined4 **)(*(int *)(param_3 + 0x18) + 4))(param_2);
    if (piVar5 == (int *)0x0) {
      iVar4 = UnityEngine.GameObject::get_transform(param_2,0);
      piVar5 = (int *)0x0;
      if (iVar4 == 0) goto LAB_006685da;
      piVar5 = (int *)0x0;
      param_2 = UnityEngine.Transform::get_parent(iVar4,0);
      iVar4 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
      if (iVar4 == 1) {
        do {
          if ((param_2 == 0) ||
             (iVar4 = UnityEngine.Component::get_gameObject(param_2,0), iVar4 == 0))
          goto LAB_006685da;
          piVar5 = (int *)(*(code *)**(undefined4 **)(*(int *)(param_3 + 0x18) + 4))();
          param_2 = UnityEngine.Transform::get_parent(param_2,0);
          iVar4 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
        } while (iVar4 == 1 && piVar5 == (int *)0x0);
      }
    }
    uVar9 = **(undefined4 **)(param_3 + 0x18);
    func_0x00e87108(uVar9);
  }
  *(int *)((int)register0x00000054 + -4) = unaff_lr;
  *(int ***)((int)register0x00000054 + -8) = unaff_r7;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
  puVar8 = (undefined8 *)((uint)((int)register0x00000054 + -0x60) & 0xfffffff0);
  *puVar8 = unaff_d8;
  puVar8[1] = unaff_d9;
  puVar8[2] = unaff_d10;
  puVar8[3] = unaff_d11;
  puVar8[4] = unaff_d12;
  puVar8[5] = unaff_d13;
  puVar8[6] = unaff_d14;
  puVar8[7] = unaff_d15;
  iVar4 = _DAT_006635dc + 0x6634da;
  *(undefined **)((int)puVar8 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar8 + -3) = iVar4;
  uVar2 = _DAT_006635e0;
  *(int **)((int)puVar8 - 0x14) = (int *)((int)register0x00000054 + -8);
  *(undefined8 **)((int)puVar8 - 0xc) = puVar8 + -8;
  *(uint *)(puVar8 + -2) = (uVar2 | 1) + 0x6634ee;
  __Unwind_SjLj_Register((int)puVar8 - 0x34);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    iVar4 = func_0x00e91ac4(piVar5,uVar9);
    if (iVar4 != 0) goto LAB_00663544;
    uVar7 = *(undefined4 *)(*piVar5 + 0x18);
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar8 - 0x3c,uVar7,uVar9);
    uVar9 = *(undefined4 *)((int)puVar8 - 0x3c);
    *(undefined4 *)(puVar8 + -6) = 1;
    func_0x00e89b0c(uVar9);
    *(undefined4 *)(puVar8 + -6) = 2;
    func_0x00e89944();
    puVar3 = (undefined *)(*(int *)((int)puVar8 - 0x3c) + -0xc);
    if (puVar3 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar5 = (int *)(*(int *)((int)puVar8 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar3,puVar8 + -7);
      }
    }
  }
  iVar4 = 0;
LAB_00663544:
  __Unwind_SjLj_Unregister((int)puVar8 - 0x34);
  return iVar4;
}



// Il2CppObject* NGUITools__AddWidget_object_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_664731* method);
// RVA 0x664730

/* Shared by: NGUITools::AddWidget<object>, NGUITools::AddWidget<UILabel>,
   NGUITools::AddWidget<UISprite> */

int NGUITools::AddWidget<UISprite>(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r2;
  ulonglong uVar4;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam01427b98 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x37);
    *(int *)PTR_DAT_0127c7d4 = iVar1;
    cRam01427b98 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = CalculateNextDepth(0,param_2,0);
  uVar4 = (**(code **)**(undefined4 **)(param_3 + 0x18))(0,param_2);
  iVar1 = (int)uVar4;
  uVar4 = uVar4 & 0xffffffff00000000;
  if (iVar1 != 0) {
    UIWidget::set_depth(iVar1,uVar2,0);
    iVar3 = UnityEngine.Component::get_transform(iVar1,0);
    uVar4 = UnityEngine.Vector3::get_zero(&uStack_28,0,0);
    if (iVar3 != 0) {
      UnityEngine.Transform::set_localPosition(iVar3,uStack_28,uStack_24,uStack_20,0);
      UnityEngine.Quaternion::get_identity(&uStack_38,0,0);
      UnityEngine.Transform::set_localRotation(iVar3,uStack_38,uStack_34,uStack_30,uStack_2c,0);
      uStack_40 = 0;
      uStack_44 = 0;
      uStack_3c = 0;
      UnityEngine.Vector3::_ctor(&uStack_44,0x42c80000,0x42c80000,0x3f800000,0);
      UnityEngine.Transform::set_localScale(iVar3,uStack_44,uStack_40,uStack_3c,0);
      uVar4 = UnityEngine.Component::get_gameObject(iVar1,0);
      iVar3 = (int)uVar4;
      if ((param_2 != 0) &&
         (uVar2 = UnityEngine.GameObject::get_layer(param_2,0), uVar4 = CONCAT44(uVar2,uVar2),
         iVar3 != 0)) {
        UnityEngine.GameObject::set_layer(iVar3,uVar2,0);
        return iVar1;
      }
    }
  }
  func_0x00e899f0((int)uVar4,(int)(uVar4 >> 0x20));
  if (cRam01427b9c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x37);
    *(int *)PTR_DAT_0127c7d4 = iVar1;
    cRam01427b9c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = AddChild(0,extraout_r1,0);
  uVar2 = (**(code **)**(undefined4 **)(extraout_r2 + 0x18))(0);
  if (iVar1 == 0) {
    func_0x00e899f0(uVar2,uVar2);
    uVar2 = extraout_r1_00;
  }
  UnityEngine.Object::set_name(iVar1,uVar2,0);
                    /* WARNING: Could not recover jumptable at 0x006688e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)**(undefined4 **)(*(int *)(extraout_r2 + 0x18) + 4))(iVar1);
  return iVar1;
}



// UILabel_o* NGUITools__AddWidget_UILabel_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_664731* method);
// RVA 0x664730

/* Shared by: NGUITools::AddWidget<object>, NGUITools::AddWidget<UILabel>,
   NGUITools::AddWidget<UISprite> */

int NGUITools::AddWidget<UISprite>(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r2;
  ulonglong uVar4;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam01427b98 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x37);
    *(int *)PTR_DAT_0127c7d4 = iVar1;
    cRam01427b98 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = CalculateNextDepth(0,param_2,0);
  uVar4 = (**(code **)**(undefined4 **)(param_3 + 0x18))(0,param_2);
  iVar1 = (int)uVar4;
  uVar4 = uVar4 & 0xffffffff00000000;
  if (iVar1 != 0) {
    UIWidget::set_depth(iVar1,uVar2,0);
    iVar3 = UnityEngine.Component::get_transform(iVar1,0);
    uVar4 = UnityEngine.Vector3::get_zero(&uStack_28,0,0);
    if (iVar3 != 0) {
      UnityEngine.Transform::set_localPosition(iVar3,uStack_28,uStack_24,uStack_20,0);
      UnityEngine.Quaternion::get_identity(&uStack_38,0,0);
      UnityEngine.Transform::set_localRotation(iVar3,uStack_38,uStack_34,uStack_30,uStack_2c,0);
      uStack_40 = 0;
      uStack_44 = 0;
      uStack_3c = 0;
      UnityEngine.Vector3::_ctor(&uStack_44,0x42c80000,0x42c80000,0x3f800000,0);
      UnityEngine.Transform::set_localScale(iVar3,uStack_44,uStack_40,uStack_3c,0);
      uVar4 = UnityEngine.Component::get_gameObject(iVar1,0);
      iVar3 = (int)uVar4;
      if ((param_2 != 0) &&
         (uVar2 = UnityEngine.GameObject::get_layer(param_2,0), uVar4 = CONCAT44(uVar2,uVar2),
         iVar3 != 0)) {
        UnityEngine.GameObject::set_layer(iVar3,uVar2,0);
        return iVar1;
      }
    }
  }
  func_0x00e899f0((int)uVar4,(int)(uVar4 >> 0x20));
  if (cRam01427b9c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x37);
    *(int *)PTR_DAT_0127c7d4 = iVar1;
    cRam01427b9c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = AddChild(0,extraout_r1,0);
  uVar2 = (**(code **)**(undefined4 **)(extraout_r2 + 0x18))(0);
  if (iVar1 == 0) {
    func_0x00e899f0(uVar2,uVar2);
    uVar2 = extraout_r1_00;
  }
  UnityEngine.Object::set_name(iVar1,uVar2,0);
                    /* WARNING: Could not recover jumptable at 0x006688e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)**(undefined4 **)(*(int *)(extraout_r2 + 0x18) + 4))(iVar1);
  return iVar1;
}



// UISprite_o* NGUITools__AddWidget_UISprite_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_664731* method);
// RVA 0x664730

/* Shared by: NGUITools::AddWidget<object>, NGUITools::AddWidget<UILabel>,
   NGUITools::AddWidget<UISprite> */

int NGUITools::AddWidget<UISprite>(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r2;
  ulonglong uVar4;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam01427b98 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x37);
    *(int *)PTR_DAT_0127c7d4 = iVar1;
    cRam01427b98 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = CalculateNextDepth(0,param_2,0);
  uVar4 = (**(code **)**(undefined4 **)(param_3 + 0x18))(0,param_2);
  iVar1 = (int)uVar4;
  uVar4 = uVar4 & 0xffffffff00000000;
  if (iVar1 != 0) {
    UIWidget::set_depth(iVar1,uVar2,0);
    iVar3 = UnityEngine.Component::get_transform(iVar1,0);
    uVar4 = UnityEngine.Vector3::get_zero(&uStack_28,0,0);
    if (iVar3 != 0) {
      UnityEngine.Transform::set_localPosition(iVar3,uStack_28,uStack_24,uStack_20,0);
      UnityEngine.Quaternion::get_identity(&uStack_38,0,0);
      UnityEngine.Transform::set_localRotation(iVar3,uStack_38,uStack_34,uStack_30,uStack_2c,0);
      uStack_40 = 0;
      uStack_44 = 0;
      uStack_3c = 0;
      UnityEngine.Vector3::_ctor(&uStack_44,0x42c80000,0x42c80000,0x3f800000,0);
      UnityEngine.Transform::set_localScale(iVar3,uStack_44,uStack_40,uStack_3c,0);
      uVar4 = UnityEngine.Component::get_gameObject(iVar1,0);
      iVar3 = (int)uVar4;
      if ((param_2 != 0) &&
         (uVar2 = UnityEngine.GameObject::get_layer(param_2,0), uVar4 = CONCAT44(uVar2,uVar2),
         iVar3 != 0)) {
        UnityEngine.GameObject::set_layer(iVar3,uVar2,0);
        return iVar1;
      }
    }
  }
  func_0x00e899f0((int)uVar4,(int)(uVar4 >> 0x20));
  if (cRam01427b9c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x37);
    *(int *)PTR_DAT_0127c7d4 = iVar1;
    cRam01427b9c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = AddChild(0,extraout_r1,0);
  uVar2 = (**(code **)**(undefined4 **)(extraout_r2 + 0x18))(0);
  if (iVar1 == 0) {
    func_0x00e899f0(uVar2,uVar2);
    uVar2 = extraout_r1_00;
  }
  UnityEngine.Object::set_name(iVar1,uVar2,0);
                    /* WARNING: Could not recover jumptable at 0x006688e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)**(undefined4 **)(*(int *)(extraout_r2 + 0x18) + 4))(iVar1);
  return iVar1;
}



// Il2CppObject* NGUITools__AddChild_object_ (Il2CppObject* __this, UnityEngine_GameObject_o* parent, const MethodInfo_664859* method);
// RVA 0x664858

void NGUITools::AddChild<object>(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  
  if (cRam01427b9c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x37);
    *(int *)PTR_DAT_0127c7d4 = iVar1;
    cRam01427b9c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = AddChild(0,param_2,0);
  uVar2 = (**(code **)**(undefined4 **)(param_3 + 0x18))(0);
  if (iVar1 == 0) {
    func_0x00e899f0(uVar2,uVar2);
    uVar2 = extraout_r1;
  }
  UnityEngine.Object::set_name(iVar1,uVar2,0);
                    /* WARNING: Could not recover jumptable at 0x006688e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(*(int *)(param_3 + 0x18) + 4))(iVar1);
  return;
}



// System_String_o* NGUITools__GetName_object_ (Il2CppObject* __this, const MethodInfo_6648E5* method);
// RVA 0x6648e4

int * NGUITools::GetName<object>(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar12;
  int ***pppiVar13;
  undefined8 uVar14;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 *******pppppppuStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  int ******ppppppiStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  int ******ppppppiStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  undefined4 *******pppppppuStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  int ******ppppppiStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int iStack_f0;
  int ******ppppppiStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int *****pppppiStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  int ****ppppiStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 auStack_7c [3];
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  int ***pppiStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (cRam01427ba0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar1;
    uVar1 = func_0x00e8f1d0(0x1863);
    *(undefined4 *)PTR_DAT_012864e8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x6fc);
    *(undefined4 *)PTR_DAT_01283bbc = uVar1;
    cRam01427ba0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = System.Type::GetTypeFromHandle(0,**(undefined4 **)(param_2 + 0x18),0);
  if (iVar2 != 0) {
    func_0x00e97d5c(&iStack_18,3);
    piVar3 = (int *)(*(code *)*puStack_14)(iStack_18);
    if (piVar3 != (int *)0x0) {
      iVar2 = System.String::StartsWith(piVar3,*(undefined4 *)PTR_DAT_012864e8,0);
      if (iVar2 == 1) {
        uVar1 = 2;
      }
      else {
        iVar2 = System.String::StartsWith(piVar3,*(undefined4 *)PTR_DAT_01283bbc,0);
        if (iVar2 != 1) {
          return piVar3;
        }
        uVar1 = 0xc;
      }
      piVar3 = (int *)System.String::Substring(piVar3,uVar1,0);
      return piVar3;
    }
  }
  uVar14 = func_0x00e899f0();
  piVar3 = (int *)((ulonglong)uVar14 >> 0x20);
  puVar11 = (undefined4 *)uVar14;
  uStack_1c = 0x6689d5;
  piStack_20 = auStack_7c + 0x1d;
  if (cRam01427ba4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar1;
    uVar1 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar1;
    cRam01427ba4 = '\x01';
  }
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  if (piVar3 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar4 = System.Array::get_Length(piVar3,0);
    if (extraout_r2 < uVar4) {
      piVar3 = (int *)_memcpy(&uStack_40,(int)piVar3 + *(int *)(*piVar3 + 0x80) * extraout_r2 + 0x10
                             );
      *puVar11 = uStack_40;
      puVar11[1] = uStack_3c;
      puVar11[2] = uStack_38;
      puVar11[3] = uStack_34;
      return piVar3;
    }
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127f940,0);
  func_0x0066111c(uVar1);
  uStack_44 = 0x668a95;
  uStack_4c = uVar1;
  ppiStack_48 = &piStack_20;
  if (cRam01427ba8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    uVar1 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar1;
    cRam01427ba8 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar1,*(undefined4 *)PTR_DAT_01282754,0);
  uVar14 = func_0x0066111c(uVar1);
  auStack_7c[0] = (undefined4)((ulonglong)uVar14 >> 0x20);
  piVar3 = (int *)uVar14;
  uStack_50 = 0x668b05;
  uStack_70 = uStack_4c;
  puStack_6c = puVar11;
  pppiStack_54 = &ppiStack_48;
  if (cRam01427bac == '\0') {
    uVar1 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar1;
    uVar1 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar1;
    cRam01427bac = '\x01';
  }
  uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar7 = &uStack_8c;
  uStack_8c = 0;
  if (piVar3 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    iVar2 = System.Array::get_Rank(piVar3,0);
    if (iVar2 < 2) {
      iStack_a0 = System.Array::get_Length(piVar3,0);
      if (0 < iStack_a0) {
        iVar2 = 0;
        do {
          _memcpy(puVar7,(int)piVar3 + *(int *)(*piVar3 + 0x80) * iVar2 + 0x10);
          uStack_9c = uStack_8c;
          uStack_98 = uStack_88;
          uStack_94 = uStack_84;
          uStack_90 = uStack_80;
          iVar12 = *ppiStack_48[6];
          func_0x00e87108(iVar12);
          uVar1 = func_0x00e91990(iVar12,&uStack_9c);
          iVar12 = UnityEngine.Color::Equals(auStack_7c,uVar1,0);
          if (iVar12 == 1) {
            return (int *)0x1;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < iStack_a0);
      }
      return (int *)0x0;
    }
  }
  uVar1 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(uVar5,uVar1,0);
  uVar14 = func_0x0066111c(uVar5);
  iVar12 = (int)((ulonglong)uVar14 >> 0x20);
  iVar2 = (int)uVar14;
  uStack_a4 = 0x668c27;
  puStack_bc = puVar11;
  ppppiStack_a8 = &pppiStack_54;
  if (cRam01427bb0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar1;
    uVar1 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar1;
    uVar1 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar1;
    uVar1 = func_0x00e8f1d0(0xde1);
    *(undefined4 *)PTR_DAT_0127f944 = uVar1;
    uVar1 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar1;
    uVar1 = func_0x00e8f1d0(0x1239);
    *(undefined4 *)PTR_DAT_0128442c = uVar1;
    uVar1 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar1;
    uVar1 = func_0x00e8f1d0(0x122b);
    *(undefined4 *)PTR_DAT_012843f4 = uVar1;
    cRam01427bb0 = '\x01';
  }
  if (iVar12 == 0) {
LAB_00668dd4:
    uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127f944,0);
    func_0x0066111c(uVar1);
LAB_00668e04:
    func_0x00e899f0();
LAB_00668e08:
    uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor(uVar1,*(undefined4 *)PTR_DAT_0128442c,0);
    func_0x0066111c(uVar1);
  }
  else {
    if (iVar2 == 0) goto LAB_00668e04;
    iVar6 = System.Array::get_Rank(iVar2,0);
    if (1 < iVar6) {
LAB_00668d9a:
      uVar1 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
      uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
      System.RankException::_ctor(uVar5,uVar1,0);
      func_0x0066111c(uVar5);
      goto LAB_00668dd4;
    }
    puVar7 = (undefined4 *)System.Array::GetLength(iVar2,0,0);
    iVar6 = System.Array::GetLowerBound(iVar12,0,0);
    iVar8 = System.Array::GetLength(iVar12,0,0);
    if (iVar8 + iVar6 < (int)puVar7 + extraout_r2_00) goto LAB_00668e08;
    iVar6 = System.Array::get_Rank(iVar12,0);
    if (1 < iVar6) goto LAB_00668d9a;
    if (-1 < extraout_r2_00) {
      uVar1 = System.Array::GetLowerBound(iVar2,0,0);
      uStack_c4 = System.Array::GetLength(iVar2,0,0);
      uStack_c0 = 0;
      piVar3 = (int *)System.Array::Copy(0,iVar2,uVar1,iVar12);
      return piVar3;
    }
  }
  uVar1 = Locale::GetText(0,*(undefined4 *)PTR_DAT_012843f4,0);
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar5,*(undefined4 *)PTR_DAT_0127f940,uVar1,0);
  func_0x0066111c(uVar5);
  uStack_cc = 0x668e83;
  uStack_d4 = uVar1;
  pppppiStack_d0 = &ppppiStack_a8;
  if (cRam01427bb4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    uVar1 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar1;
    cRam01427bb4 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar1,*(undefined4 *)PTR_DAT_01282754,0);
  uVar14 = func_0x0066111c(uVar1);
  uStack_120 = (undefined4)((ulonglong)uVar14 >> 0x20);
  piVar3 = (int *)uVar14;
  uStack_d8 = 0x668ef5;
  uStack_11c = extraout_r2_01;
  uStack_118 = extraout_r3;
  iStack_f0 = iVar12;
  ppppppiStack_dc = &pppppiStack_d0;
  if (cRam01427bb8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar1;
    uVar1 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar1;
    cRam01427bb8 = '\x01';
  }
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_104 = 0;
  if (piVar3 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    iVar2 = System.Array::get_Rank(piVar3,0);
    if (iVar2 < 2) {
      iVar12 = 0;
      iVar2 = System.Array::get_Length(piVar3,0);
      while( true ) {
        if (iVar2 <= iVar12) {
          iVar2 = System.Array::GetLowerBound(piVar3,0,0);
          return (int *)(iVar2 + -1);
        }
        _memcpy(&uStack_104,(int)piVar3 + *(int *)(*piVar3 + 0x80) * iVar12 + 0x10);
        uStack_114 = uStack_120;
        uStack_110 = uStack_11c;
        uStack_10c = uStack_118;
        uStack_108 = uStack_d4;
        pppiVar13 = *pppppiStack_d0[6];
        func_0x00e87108(pppiVar13);
        uVar1 = func_0x00e91990(pppiVar13,&uStack_114);
        iVar6 = UnityEngine.Color::Equals(&uStack_104,uVar1,0);
        if (iVar6 != 0) break;
        iVar12 = iVar12 + 1;
      }
      iVar2 = System.Array::GetLowerBound(piVar3,0,0);
      return (int *)(iVar2 + iVar12);
    }
  }
  uVar1 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(uVar5,uVar1,0);
  func_0x0066111c(uVar5);
  iStack_124 = 0x66901f;
  uStack_12c = uVar1;
  ppppppiStack_128 = (int ******)&ppppppiStack_dc;
  if (cRam01427bbc == '\0') {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    uVar1 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar1;
    cRam01427bbc = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar1,*(undefined4 *)PTR_DAT_01282754,0);
  uVar14 = func_0x0066111c(uVar1);
  uVar4 = (uint)((ulonglong)uVar14 >> 0x20);
  piVar3 = (int *)uVar14;
  uStack_130 = 0x669091;
  uStack_14c = uStack_12c;
  ppppppiStack_148 = ppppppiStack_128;
  uStack_154 = extraout_r2_02;
  uStack_150 = extraout_r3_00;
  uStack_140 = uVar1;
  uStack_13c = uVar5;
  puStack_138 = puVar7;
  pppppppuStack_134 = &ppppppiStack_128;
  if (cRam01427bc0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar1;
    uVar1 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar1;
    uVar1 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar1;
    cRam01427bc0 = '\x01';
  }
  if (piVar3 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar9 = System.Array::get_Length(piVar3,0);
    if (uVar4 < uVar9) {
      piVar10 = (int *)func_0x00e91ac4(piVar3,*(undefined4 *)PTR_DAT_0127c370);
      if (piVar10 == (int *)0x0) {
        piVar3 = (int *)_memcpy((int)piVar3 + *(int *)(*piVar3 + 0x80) * uVar4 + 0x10,&uStack_154);
        return piVar3;
      }
      uStack_164 = uStack_154;
      uStack_160 = uStack_150;
      uStack_15c = uStack_14c;
      ppppppiStack_158 = ppppppiStack_148;
      uVar1 = **(undefined4 **)(iStack_124 + 0x18);
      func_0x00e87108(uVar1);
      puVar11 = (undefined4 *)func_0x00e91990(uVar1,&uStack_164);
      if ((uint)piVar10[3] <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar11 == (undefined4 *)0x0) ||
         (iVar2 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),*puVar11), iVar2 != 0)) {
        (piVar10 + uVar4)[4] = (int)puVar11;
        return piVar10 + uVar4;
      }
      goto LAB_006691b8;
    }
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127f940,0);
  func_0x0066111c(uVar1);
LAB_006691b8:
  func_0x00e89c8c();
  uVar14 = func_0x0066111c();
  iVar2 = (int)((ulonglong)uVar14 >> 0x20);
  uStack_168 = 0x6691c1;
  uStack_174 = 0;
  uStack_178 = 0;
  uStack_170 = uVar1;
  pppppppuStack_16c = &pppppppuStack_134;
  (*(code *)**(undefined4 **)(*(int *)(iVar2 + 0x18) + 4))(&uStack_178,(int)uVar14);
  uStack_180 = uStack_178;
  uStack_17c = uStack_174;
  uVar1 = **(undefined4 **)(iVar2 + 0x18);
  func_0x00e87108(uVar1);
  piVar3 = (int *)func_0x00e91990(uVar1,&uStack_180);
  return piVar3;
}



// System_Object_array* NGUITools__FindActive_object_ (Il2CppObject* __this, const MethodInfo_66A469* method);
// RVA 0x66a468

/* Shared by: NGUITools::FindActive<object>, NGUITools::FindActive<Camera>,
   NGUITools::FindActive<UISprite>, NGUITools::FindActive<UILabel> */

undefined4 * NGUITools::FindActive<UILabel>(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam01427c68 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c388;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x17);
    *(int *)PTR_DAT_0127c388 = iVar1;
    cRam01427c68 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = System.Type::GetTypeFromHandle(0,**(undefined4 **)(param_2 + 0x18),0);
  puVar3 = (undefined4 *)UnityEngine.Object::FindObjectsOfType(0,uVar2,0);
  uVar2 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 4);
  func_0x00e87108(uVar2);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar1 = func_0x00e87760(uVar2,*puVar3,*puVar3,extraout_r3,unaff_r4,unaff_r7,unaff_lr);
  puVar4 = (undefined4 *)0x0;
  if (iVar1 != 0) {
    puVar4 = puVar3;
  }
  return puVar4;
}



// UnityEngine_Camera_array* NGUITools__FindActive_Camera_ (Il2CppObject* __this, const MethodInfo_66A469* method);
// RVA 0x66a468

/* Shared by: NGUITools::FindActive<object>, NGUITools::FindActive<Camera>,
   NGUITools::FindActive<UISprite>, NGUITools::FindActive<UILabel> */

undefined4 * NGUITools::FindActive<UILabel>(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam01427c68 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c388;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x17);
    *(int *)PTR_DAT_0127c388 = iVar1;
    cRam01427c68 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = System.Type::GetTypeFromHandle(0,**(undefined4 **)(param_2 + 0x18),0);
  puVar3 = (undefined4 *)UnityEngine.Object::FindObjectsOfType(0,uVar2,0);
  uVar2 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 4);
  func_0x00e87108(uVar2);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar1 = func_0x00e87760(uVar2,*puVar3,*puVar3,extraout_r3,unaff_r4,unaff_r7,unaff_lr);
  puVar4 = (undefined4 *)0x0;
  if (iVar1 != 0) {
    puVar4 = puVar3;
  }
  return puVar4;
}



// UISprite_array* NGUITools__FindActive_UISprite_ (Il2CppObject* __this, const MethodInfo_66A469* method);
// RVA 0x66a468

/* Shared by: NGUITools::FindActive<object>, NGUITools::FindActive<Camera>,
   NGUITools::FindActive<UISprite>, NGUITools::FindActive<UILabel> */

undefined4 * NGUITools::FindActive<UILabel>(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam01427c68 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c388;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x17);
    *(int *)PTR_DAT_0127c388 = iVar1;
    cRam01427c68 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = System.Type::GetTypeFromHandle(0,**(undefined4 **)(param_2 + 0x18),0);
  puVar3 = (undefined4 *)UnityEngine.Object::FindObjectsOfType(0,uVar2,0);
  uVar2 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 4);
  func_0x00e87108(uVar2);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar1 = func_0x00e87760(uVar2,*puVar3,*puVar3,extraout_r3,unaff_r4,unaff_r7,unaff_lr);
  puVar4 = (undefined4 *)0x0;
  if (iVar1 != 0) {
    puVar4 = puVar3;
  }
  return puVar4;
}



// UILabel_array* NGUITools__FindActive_UILabel_ (Il2CppObject* __this, const MethodInfo_66A469* method);
// RVA 0x66a468

/* Shared by: NGUITools::FindActive<object>, NGUITools::FindActive<Camera>,
   NGUITools::FindActive<UISprite>, NGUITools::FindActive<UILabel> */

undefined4 * NGUITools::FindActive<UILabel>(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam01427c68 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c388;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x17);
    *(int *)PTR_DAT_0127c388 = iVar1;
    cRam01427c68 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = System.Type::GetTypeFromHandle(0,**(undefined4 **)(param_2 + 0x18),0);
  puVar3 = (undefined4 *)UnityEngine.Object::FindObjectsOfType(0,uVar2,0);
  uVar2 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 4);
  func_0x00e87108(uVar2);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar1 = func_0x00e87760(uVar2,*puVar3,*puVar3,extraout_r3,unaff_r4,unaff_r7,unaff_lr);
  puVar4 = (undefined4 *)0x0;
  if (iVar1 != 0) {
    puVar4 = puVar3;
  }
  return puVar4;
}



