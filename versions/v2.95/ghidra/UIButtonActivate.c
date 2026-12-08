// UIButtonActivate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIButtonActivate___ctor (UIButtonActivate_o* __this, const MethodInfo* method);
// RVA 0x2a028

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonActivate::_ctor(UIButtonActivate *__this,void *method)

{
  __this->state = true;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void UIButtonActivate__OnClick (UIButtonActivate_o* __this, const MethodInfo* method);
// RVA 0x2a034

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonActivate::OnClick(UIButtonActivate *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Transform *pUVar4;
  int iVar5;
  UnityEngine_Transform *pUVar6;
  void *pvVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  UnityEngine_Component *extraout_r1;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *__this_01;
  UnityEngine_GameObject *__this_02;
  undefined4 uVar10;
  undefined4 extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *pvVar11;
  int extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  int value;
  float extraout_r2_07;
  undefined4 extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  float extraout_r3_02;
  undefined4 unaff_r4;
  UnityEngine_GameObject *pUVar12;
  UnityEngine_GameObject *pUVar13;
  undefined8 *puVar14;
  int unaff_r5;
  int unaff_r6;
  int iVar15;
  float fVar16;
  undefined1 *unaff_r7;
  UnityEngine_Transform *unaff_r8;
  undefined *unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar17;
  undefined8 unaff_d9;
  double dVar18;
  undefined1 auStack_9c [128];
  
  if (cRam0141bdc8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141bdc8 = '\x01';
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  bVar2 = __this->state;
  pUVar12 = __this->target;
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141c06c == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141c06c = '\x01';
  }
  if (pUVar12 == (UnityEngine_GameObject *)0x0) {
    uVar17 = func_0x00e899f0();
    iVar5 = (int)uVar17;
    *(int *)(iVar5 + 0x38) = (int)((ulonglong)uVar17 >> 0x20);
    *(undefined4 *)(iVar5 + 0x3c) = extraout_r2;
    *(undefined4 *)(iVar5 + 0x40) = extraout_r3;
    *(undefined4 *)(iVar5 + 0x44) = unaff_r4;
    return;
  }
  pUVar4 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
  iVar5 = *(int *)PTR_DAT_0127c7d4;
  if (bVar2 == false) {
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = (UnityEngine_Component *)pUVar4;
  }
  else {
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    unaff_r7 = auStack_9c + 0x94;
    register0x00000054 = (BADSPACEBASE *)(auStack_9c + 0x80);
    unaff_r4 = 0x141c064;
    if (cRam0141c064 == '\0') {
      uVar3 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
      cRam0141c064 = '\x01';
    }
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0);
      unaff_r10 = PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r6 = 0;
      if (pUVar12 != (UnityEngine_GameObject *)0x0) {
        unaff_r5 = 0;
        UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
        unaff_r6 = UnityEngine.Transform::get_childCount(pUVar4,(void *)0x0);
        while( true ) {
          if (unaff_r6 <= unaff_r5) {
            iVar15 = 0;
            iVar5 = UnityEngine.Transform::get_childCount(pUVar4,(void *)0x0);
            if (0 < iVar5) {
              do {
                pUVar6 = UnityEngine.Transform::GetChild(pUVar4,iVar15,(void *)0x0);
                pvVar7 = *(void **)unaff_r10;
                pvVar11 = extraout_r2_00;
                if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar7 + 0x60) == 0)) {
                  pvVar7 = (void *)func_0x00e97f1c();
                  pvVar11 = extraout_r2_01;
                }
                NGUITools::Activate(pvVar7,pUVar6,pvVar11);
                iVar15 = iVar15 + 1;
              } while (iVar15 < iVar5);
            }
            return;
          }
          pUVar6 = UnityEngine.Transform::GetChild(pUVar4,unaff_r5,(void *)0x0);
          if ((pUVar6 == (UnityEngine_Transform *)0x0) ||
             (pUVar12 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar6,(void *)0x0),
             pUVar12 == (UnityEngine_GameObject *)0x0)) break;
          bVar2 = UnityEngine.GameObject::get_activeSelf(pUVar12,(void *)0x0);
          if (bVar2) {
            return;
          }
          unaff_r5 = unaff_r5 + 1;
        }
      }
    }
    unaff_lr = 0x414b7;
    func_0x00e899f0();
    __this_00 = extraout_r1;
    unaff_r8 = pUVar4;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
  if (cRam0141c068 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141c068 = '\x01';
  }
  if (__this_00 != (UnityEngine_Component *)0x0) {
    pUVar12 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar12 != (UnityEngine_GameObject *)0x0) {
      uVar3 = *(undefined4 *)((int)register0x00000054 + -0x10);
      iVar5 = *(int *)((int)register0x00000054 + -0xc);
      *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
      *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
      *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
      *(int *)((int)register0x00000054 + -0x10) = iVar5;
      *(undefined4 *)((int)register0x00000054 + -0x14) = uVar3;
      if (pcRam01423e94 == (code *)0x0) {
        pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423e94)(pUVar12,0);
      return;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x14) = 0x4152b;
  *(undefined1 **)((int)register0x00000054 + -0x18) = (undefined1 *)((int)register0x00000054 + -8);
  *(int *)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x20) = 0x141c068;
  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
  *(undefined **)((int)register0x00000054 + -0x28) = unaff_r10;
  *(UnityEngine_Transform **)((int)register0x00000054 + -0x2c) = unaff_r8;
  if (cRam0141c070 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141c070 = '\x01';
  }
  if (__this_01 != (UnityEngine_GameObject *)0x0) {
    pUVar4 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
    unaff_r8 = (UnityEngine_Transform *)0x0;
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      iVar5 = UnityEngine.Transform::get_childCount(pUVar4,(void *)0x0);
      puVar1 = PTR_DAT_0127c7d4;
      if (extraout_r2_02 == 0) {
        if (0 < iVar5) {
          iVar15 = 0;
          do {
            pUVar6 = UnityEngine.Transform::GetChild(pUVar4,iVar15,(void *)0x0);
            pvVar7 = *(void **)puVar1;
            pvVar11 = extraout_r2_05;
            if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
              pvVar7 = (void *)func_0x00e97f1c();
              pvVar11 = extraout_r2_06;
            }
            NGUITools::Deactivate(pvVar7,pUVar6,pvVar11);
            iVar15 = iVar15 + 1;
          } while (iVar15 < iVar5);
        }
      }
      else if (0 < iVar5) {
        iVar15 = 0;
        do {
          pUVar6 = UnityEngine.Transform::GetChild(pUVar4,iVar15,(void *)0x0);
          pvVar7 = *(void **)puVar1;
          pvVar11 = extraout_r2_03;
          if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
            pvVar7 = (void *)func_0x00e97f1c();
            pvVar11 = extraout_r2_04;
          }
          NGUITools::Activate(pvVar7,pUVar6,pvVar11);
          iVar15 = iVar15 + 1;
        } while (iVar15 < iVar5);
      }
      return;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x30) = 0x41615;
  *(undefined1 **)((int)register0x00000054 + -0x34) =
       (undefined1 *)((int)register0x00000054 + -0x18);
  *(int *)((int)register0x00000054 + -0x38) = extraout_r2_02;
  *(undefined4 *)((int)register0x00000054 + -0x3c) = 0x141c070;
  *(UnityEngine_GameObject **)((int)register0x00000054 + -0x40) = __this_01;
  *(undefined4 *)((int)register0x00000054 + -0x44) = unaff_r11;
  *(undefined **)((int)register0x00000054 + -0x48) = unaff_r10;
  *(UnityEngine_Transform **)((int)register0x00000054 + -0x4c) = unaff_r8;
  pUVar12 = (UnityEngine_GameObject *)0x141c074;
  if (cRam0141c074 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141c074 = '\x01';
  }
  pUVar13 = __this_02;
  iVar5 = extraout_r2_02;
  if (__this_02 != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::set_layer(__this_02,value,(void *)0x0);
    pUVar4 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      iVar5 = 0;
      iVar15 = UnityEngine.Transform::get_childCount(pUVar4,(void *)0x0);
      pUVar13 = (UnityEngine_GameObject *)PTR_DAT_0127c7d4;
      if (0 < iVar15) {
        do {
          pUVar6 = UnityEngine.Transform::GetChild(pUVar4,iVar5,(void *)0x0);
          if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_000416c0;
          pUVar12 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar6,(void *)0x0);
          pvVar7 = pUVar13->klass;
          pvVar11 = extraout_r3_00;
          if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
            pvVar7 = (void *)func_0x00e97f1c();
            pvVar11 = extraout_r3_01;
          }
          NGUITools::SetLayer(pvVar7,pUVar12,value,pvVar11);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar15);
      }
      return;
    }
  }
LAB_000416c0:
  puVar8 = (undefined4 *)func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x50) = 0x416c5;
  *(undefined1 **)((int)register0x00000054 + -0x54) =
       (undefined1 *)((int)register0x00000054 + -0x34);
  *(int *)((int)register0x00000054 + -0x58) = iVar5;
  *(UnityEngine_GameObject **)((int)register0x00000054 + -0x5c) = pUVar12;
  *(UnityEngine_GameObject **)((int)register0x00000054 + -0x60) = pUVar13;
  *(int *)((int)register0x00000054 + -100) = value;
  puVar14 = (undefined8 *)((uint)((int)register0x00000054 + -0x74) & 0xfffffff0);
  *puVar14 = unaff_d8;
  puVar14[1] = unaff_d9;
  dVar18 = (double)func_0x00e0c234(SUB84((double)extraout_r2_07,0),
                                   (int)((ulonglong)(double)extraout_r2_07 >> 0x20),puVar14 + -1);
  fVar16 = *(float *)((int)register0x00000054 + -0x4c);
  if (0.0 <= extraout_r2_07) {
    if (dVar18 == 0.5) {
      dVar18 = (double)puVar14[-1];
      uVar3 = (undefined4)((ulonglong)dVar18 >> 0x20);
      func_0x00e0c230(SUB84(dVar18,0),uVar3);
      uVar17 = FloatVectorAdd(CONCAT44(uVar3,(float)dVar18),0x3f8000003f800000,2);
      uVar3 = (undefined4)uVar17;
    }
    else {
      uVar17 = FloatVectorAdd(CONCAT44(extraout_r2_07,extraout_r2_07),0x3f0000003f000000,2);
      uVar3 = func_0x00e0c228((int)uVar17);
    }
  }
  else if (dVar18 == -0.5) {
    dVar18 = (double)puVar14[-1];
    uVar3 = (undefined4)((ulonglong)dVar18 >> 0x20);
    func_0x00e0c230(SUB84(dVar18,0),uVar3);
    uVar17 = FloatVectorAdd(CONCAT44(uVar3,(float)dVar18),0xbf800000bf800000,2);
    uVar3 = (undefined4)uVar17;
  }
  else {
    uVar17 = FloatVectorAdd(CONCAT44(extraout_r2_07,extraout_r2_07),0xbf000000bf000000,2);
    uVar3 = func_0x00e0c22c((int)uVar17);
  }
  dVar18 = (double)func_0x00e0c234(SUB84((double)extraout_r3_02,0),
                                   (int)((ulonglong)(double)extraout_r3_02 >> 0x20),puVar14 + -1);
  if (0.0 <= extraout_r3_02) {
    if (dVar18 == 0.5) {
      dVar18 = (double)puVar14[-1];
      uVar10 = (undefined4)((ulonglong)dVar18 >> 0x20);
      func_0x00e0c230(SUB84(dVar18,0),uVar10);
      uVar17 = FloatVectorAdd(CONCAT44(uVar10,(float)dVar18),0x3f8000003f800000,2);
      uVar10 = (undefined4)uVar17;
    }
    else {
      uVar17 = FloatVectorAdd(CONCAT44(extraout_r3_02,extraout_r3_02),0x3f0000003f000000,2);
      uVar10 = func_0x00e0c228((int)uVar17);
    }
  }
  else if (dVar18 == -0.5) {
    dVar18 = (double)puVar14[-1];
    uVar10 = (undefined4)((ulonglong)dVar18 >> 0x20);
    func_0x00e0c230(SUB84(dVar18,0),uVar10);
    uVar17 = FloatVectorAdd(CONCAT44(uVar10,(float)dVar18),0xbf800000bf800000,2);
    uVar10 = (undefined4)uVar17;
  }
  else {
    uVar17 = FloatVectorAdd(CONCAT44(extraout_r3_02,extraout_r3_02),0xbf000000bf000000,2);
    uVar10 = func_0x00e0c22c((int)uVar17);
  }
  dVar18 = (double)func_0x00e0c234(SUB84((double)fVar16,0),(int)((ulonglong)(double)fVar16 >> 0x20),
                                   puVar14 + -1);
  if (0.0 <= fVar16) {
    if (dVar18 == 0.5) {
      dVar18 = (double)puVar14[-1];
      func_0x00e0c230(SUB84(dVar18,0),(int)((ulonglong)dVar18 >> 0x20));
      uVar17 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dVar18),0x3f8000003f800000,2);
      uVar9 = (undefined4)uVar17;
    }
    else {
      uVar17 = FloatVectorAdd(CONCAT44(fVar16,fVar16),0x3f0000003f000000,2);
      uVar9 = func_0x00e0c228((int)uVar17);
    }
  }
  else if (dVar18 == -0.5) {
    dVar18 = (double)puVar14[-1];
    func_0x00e0c230(SUB84(dVar18,0),(int)((ulonglong)dVar18 >> 0x20));
    uVar17 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dVar18),0xbf800000bf800000,2);
    uVar9 = (undefined4)uVar17;
  }
  else {
    uVar17 = FloatVectorAdd(CONCAT44(fVar16,fVar16),0xbf000000bf000000,2);
    uVar9 = func_0x00e0c22c((int)uVar17);
  }
  puVar8[2] = uVar9;
  *puVar8 = uVar3;
  puVar8[1] = uVar10;
  return;
}



