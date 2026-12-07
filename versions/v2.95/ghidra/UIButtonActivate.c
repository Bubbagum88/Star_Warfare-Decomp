// UIButtonActivate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIButtonActivate___ctor (UIButtonActivate_o* __this, const MethodInfo* method);
// RVA 0x2a028

void UIButtonActivate::_ctor(int param_1)

{
  *(undefined1 *)(param_1 + 0x14) = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UIButtonActivate__OnClick (UIButtonActivate_o* __this, const MethodInfo* method);
// RVA 0x2a034

undefined4 UIButtonActivate::OnClick(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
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
  undefined *puVar9;
  undefined8 *puVar10;
  int unaff_r5;
  int unaff_r6;
  int iVar11;
  float fVar12;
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
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar13;
  undefined8 unaff_d9;
  double dVar14;
  undefined1 auStack_9c [128];
  
  if (cRam0141bdc8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141bdc8 = '\x01';
  }
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar3 != 1) {
    return extraout_s0;
  }
  cVar1 = *(char *)(param_1 + 0x14);
  iVar3 = *(int *)(param_1 + 0x10);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141c06c == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141c06c = '\x01';
  }
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
    *(undefined4 *)(iVar3 + 0x38) = extraout_r1;
    *(undefined4 *)(iVar3 + 0x3c) = extraout_r2;
    *(undefined4 *)(iVar3 + 0x40) = extraout_r3;
    *(undefined4 *)(iVar3 + 0x44) = unaff_r4;
    return extraout_s0_00;
  }
  iVar3 = UnityEngine.GameObject::get_transform(iVar3,0);
  iVar4 = *(int *)PTR_DAT_0127c7d4;
  if (cVar1 == '\0') {
    if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = iVar3;
  }
  else {
    if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    unaff_r7 = auStack_9c + 0x94;
    register0x00000054 = (BADSPACEBASE *)(auStack_9c + 0x80);
    unaff_r4 = 0x141c064;
    if (cRam0141c064 == '\0') {
      uVar2 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      cRam0141c064 = '\x01';
    }
    if (iVar3 != 0) {
      iVar4 = UnityEngine.Component::get_gameObject(iVar3,0);
      unaff_r10 = PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r6 = 0;
      if (iVar4 != 0) {
        unaff_r5 = 0;
        UnityEngine.GameObject::SetActive(iVar4,1,0);
        unaff_r6 = UnityEngine.Transform::get_childCount(iVar3,0);
        while( true ) {
          if (unaff_r6 <= unaff_r5) {
            iVar11 = 0;
            iVar4 = UnityEngine.Transform::get_childCount(iVar3,0);
            uVar2 = extraout_s0_02;
            if (0 < iVar4) {
              do {
                uVar2 = UnityEngine.Transform::GetChild(iVar3,iVar11,0);
                iVar5 = *(int *)unaff_r10;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  iVar5 = func_0x00e97f1c();
                }
                uVar2 = NGUITools::Activate(iVar5,uVar2);
                iVar11 = iVar11 + 1;
              } while (iVar11 < iVar4);
            }
            return uVar2;
          }
          iVar4 = UnityEngine.Transform::GetChild(iVar3,unaff_r5,0);
          if ((iVar4 == 0) || (iVar4 = UnityEngine.Component::get_gameObject(iVar4,0), iVar4 == 0))
          break;
          iVar4 = UnityEngine.GameObject::get_activeSelf(iVar4,0);
          if (iVar4 != 0) {
            return extraout_s0_01;
          }
          unaff_r5 = unaff_r5 + 1;
        }
      }
    }
    unaff_lr = 0x414b7;
    func_0x00e899f0();
    iVar4 = extraout_r1_00;
    unaff_r8 = iVar3;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
  if (cRam0141c068 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141c068 = '\x01';
  }
  if (iVar4 != 0) {
    iVar3 = UnityEngine.Component::get_gameObject(iVar4,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar3 != 0) {
      uVar2 = *(undefined4 *)((int)register0x00000054 + -0x10);
      iVar4 = *(int *)((int)register0x00000054 + -0xc);
      *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
      *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
      *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
      *(int *)((int)register0x00000054 + -0x10) = iVar4;
      *(undefined4 *)((int)register0x00000054 + -0x14) = uVar2;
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
  *(undefined4 *)((int)register0x00000054 + -0x14) = 0x4152b;
  *(undefined1 **)((int)register0x00000054 + -0x18) = (undefined1 *)((int)register0x00000054 + -8);
  *(int *)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x20) = 0x141c068;
  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
  *(undefined **)((int)register0x00000054 + -0x28) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x2c) = unaff_r8;
  if (cRam0141c070 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141c070 = '\x01';
  }
  if (extraout_r1_01 != 0) {
    iVar3 = UnityEngine.GameObject::get_transform(extraout_r1_01,0);
    unaff_r8 = 0;
    if (iVar3 != 0) {
      iVar4 = UnityEngine.Transform::get_childCount(iVar3,0);
      puVar9 = PTR_DAT_0127c7d4;
      uVar2 = extraout_s0_03;
      if (extraout_r2_00 == 0) {
        if (0 < iVar4) {
          iVar11 = 0;
          do {
            uVar2 = UnityEngine.Transform::GetChild(iVar3,iVar11,0);
            iVar5 = *(int *)puVar9;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              iVar5 = func_0x00e97f1c();
            }
            uVar2 = NGUITools::Deactivate(iVar5,uVar2);
            iVar11 = iVar11 + 1;
          } while (iVar11 < iVar4);
        }
      }
      else if (0 < iVar4) {
        iVar11 = 0;
        do {
          uVar2 = UnityEngine.Transform::GetChild(iVar3,iVar11,0);
          iVar5 = *(int *)puVar9;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          uVar2 = NGUITools::Activate(iVar5,uVar2);
          iVar11 = iVar11 + 1;
        } while (iVar11 < iVar4);
      }
      return uVar2;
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
  uVar2 = 0x141c074;
  if (cRam0141c074 == '\0') {
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    cRam0141c074 = '\x01';
  }
  puVar9 = extraout_r1_02;
  iVar3 = extraout_r2_00;
  if (extraout_r1_02 != (undefined *)0x0) {
    UnityEngine.GameObject::set_layer(extraout_r1_02,extraout_r2_01,0);
    iVar4 = UnityEngine.GameObject::get_transform(extraout_r1_02,0);
    if (iVar4 != 0) {
      iVar3 = 0;
      iVar11 = UnityEngine.Transform::get_childCount(iVar4,0);
      puVar9 = PTR_DAT_0127c7d4;
      uVar6 = extraout_s0_04;
      if (0 < iVar11) {
        do {
          iVar5 = UnityEngine.Transform::GetChild(iVar4,iVar3,0);
          if (iVar5 == 0) goto LAB_000416c0;
          uVar2 = UnityEngine.Component::get_gameObject(iVar5,0);
          iVar5 = *(int *)puVar9;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          uVar6 = NGUITools::SetLayer(iVar5,uVar2,extraout_r2_01);
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar11);
      }
      return uVar6;
    }
  }
LAB_000416c0:
  puVar7 = (undefined4 *)func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x50) = 0x416c5;
  *(undefined1 **)((int)register0x00000054 + -0x54) =
       (undefined1 *)((int)register0x00000054 + -0x34);
  *(int *)((int)register0x00000054 + -0x58) = iVar3;
  *(undefined4 *)((int)register0x00000054 + -0x5c) = uVar2;
  *(undefined **)((int)register0x00000054 + -0x60) = puVar9;
  *(undefined4 *)((int)register0x00000054 + -100) = extraout_r2_01;
  puVar10 = (undefined8 *)((uint)((int)register0x00000054 + -0x74) & 0xfffffff0);
  *puVar10 = unaff_d8;
  puVar10[1] = unaff_d9;
  dVar14 = (double)func_0x00e0c234(SUB84((double)extraout_r2_02,0),
                                   (int)((ulonglong)(double)extraout_r2_02 >> 0x20),puVar10 + -1);
  fVar12 = *(float *)((int)register0x00000054 + -0x4c);
  if (0.0 <= extraout_r2_02) {
    if (dVar14 == 0.5) {
      dVar14 = (double)puVar10[-1];
      uVar2 = (undefined4)((ulonglong)dVar14 >> 0x20);
      func_0x00e0c230(SUB84(dVar14,0),uVar2);
      uVar13 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar14),0x3f8000003f800000,2);
      uVar2 = (undefined4)uVar13;
    }
    else {
      uVar13 = FloatVectorAdd(CONCAT44(extraout_r2_02,extraout_r2_02),0x3f0000003f000000,2);
      uVar2 = func_0x00e0c228((int)uVar13);
    }
  }
  else if (dVar14 == -0.5) {
    dVar14 = (double)puVar10[-1];
    uVar2 = (undefined4)((ulonglong)dVar14 >> 0x20);
    func_0x00e0c230(SUB84(dVar14,0),uVar2);
    uVar13 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar14),0xbf800000bf800000,2);
    uVar2 = (undefined4)uVar13;
  }
  else {
    uVar13 = FloatVectorAdd(CONCAT44(extraout_r2_02,extraout_r2_02),0xbf000000bf000000,2);
    uVar2 = func_0x00e0c22c((int)uVar13);
  }
  dVar14 = (double)func_0x00e0c234(SUB84((double)extraout_r3_00,0),
                                   (int)((ulonglong)(double)extraout_r3_00 >> 0x20),puVar10 + -1);
  if (0.0 <= extraout_r3_00) {
    if (dVar14 == 0.5) {
      dVar14 = (double)puVar10[-1];
      uVar6 = (undefined4)((ulonglong)dVar14 >> 0x20);
      func_0x00e0c230(SUB84(dVar14,0),uVar6);
      uVar13 = FloatVectorAdd(CONCAT44(uVar6,(float)dVar14),0x3f8000003f800000,2);
      uVar6 = (undefined4)uVar13;
    }
    else {
      uVar13 = FloatVectorAdd(CONCAT44(extraout_r3_00,extraout_r3_00),0x3f0000003f000000,2);
      uVar6 = func_0x00e0c228((int)uVar13);
    }
  }
  else if (dVar14 == -0.5) {
    dVar14 = (double)puVar10[-1];
    uVar6 = (undefined4)((ulonglong)dVar14 >> 0x20);
    func_0x00e0c230(SUB84(dVar14,0),uVar6);
    uVar13 = FloatVectorAdd(CONCAT44(uVar6,(float)dVar14),0xbf800000bf800000,2);
    uVar6 = (undefined4)uVar13;
  }
  else {
    uVar13 = FloatVectorAdd(CONCAT44(extraout_r3_00,extraout_r3_00),0xbf000000bf000000,2);
    uVar6 = func_0x00e0c22c((int)uVar13);
  }
  dVar14 = (double)func_0x00e0c234(SUB84((double)fVar12,0),(int)((ulonglong)(double)fVar12 >> 0x20),
                                   puVar10 + -1);
  if (0.0 <= fVar12) {
    if (dVar14 == 0.5) {
      dVar14 = (double)puVar10[-1];
      func_0x00e0c230(SUB84(dVar14,0),(int)((ulonglong)dVar14 >> 0x20));
      uVar13 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dVar14),0x3f8000003f800000,2);
      uVar8 = (undefined4)uVar13;
    }
    else {
      uVar13 = FloatVectorAdd(CONCAT44(fVar12,fVar12),0x3f0000003f000000,2);
      uVar8 = func_0x00e0c228((int)uVar13);
    }
  }
  else if (dVar14 == -0.5) {
    dVar14 = (double)puVar10[-1];
    func_0x00e0c230(SUB84(dVar14,0),(int)((ulonglong)dVar14 >> 0x20));
    uVar13 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dVar14),0xbf800000bf800000,2);
    uVar8 = (undefined4)uVar13;
  }
  else {
    uVar13 = FloatVectorAdd(CONCAT44(fVar12,fVar12),0xbf000000bf000000,2);
    uVar8 = func_0x00e0c22c((int)uVar13);
  }
  puVar7[2] = uVar8;
  *puVar7 = uVar2;
  puVar7[1] = uVar6;
  return uVar8;
}



