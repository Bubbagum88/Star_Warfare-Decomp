// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool NGUITools__IsChild (Il2CppObject* __this, UnityEngine_Transform_o* parent, UnityEngine_Transform_o* child, const MethodInfo* method);
// RVA 0x3d350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NGUITools::IsChild(void *__this,UnityEngine_Transform *parent,UnityEngine_Transform *child,
                       void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  int iVar6;
  UnityEngine_Transform *pUVar7;
  uint uVar8;
  uint uVar9;
  uint extraout_r0;
  UnityEngine_Transform *pUVar10;
  void *pvVar11;
  int extraout_r0_00;
  int extraout_r0_01;
  int extraout_r0_02;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  UnityEngine_Component *__this_00;
  UnityEngine_Component *__this_01;
  UnityEngine_GameObject *__this_02;
  UnityEngine_GameObject *__this_03;
  void *extraout_r2;
  void *extraout_r2_00;
  int extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *pvVar15;
  void *extraout_r2_04;
  void *extraout_r2_05;
  int value;
  float extraout_r2_06;
  void *extraout_r3;
  void *extraout_r3_00;
  float extraout_r3_01;
  int iVar16;
  int iVar17;
  UnityEngine_Component *pUVar18;
  undefined4 uVar19;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar20;
  double dVar21;
  double dVar22;
  double dStack_b8;
  
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)parent,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (((!bVar2) &&
      (bVar2 = UnityEngine.Object::op_Equality
                         ((void *)0x0,(UnityEngine_Object *)child,(UnityEngine_Object *)0x0,
                          (void *)0x0), !bVar2)) &&
     (bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)child,(UnityEngine_Object *)0x0,
                         (void *)0x0), bVar2)) {
    do {
      bVar2 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)child,(UnityEngine_Object *)parent,
                         (void *)0x0);
      if (bVar2) {
        return true;
      }
      if (child == (UnityEngine_Transform *)0x0) {
        func_0x00e899f0();
        if (cRam0141c064 == '\0') {
          uVar4 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
          cRam0141c064 = '\x01';
        }
        if (__this_00 == (UnityEngine_Component *)0x0) goto LAB_000414b2;
        pUVar5 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
        puVar1 = PTR_DAT_0127c7d4;
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar5 == (UnityEngine_GameObject *)0x0) goto LAB_000414b2;
        iVar16 = 0;
        UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
        iVar6 = UnityEngine.Transform::get_childCount
                          ((UnityEngine_Transform *)__this_00,(void *)0x0);
        goto LAB_00041448;
      }
      child = UnityEngine.Transform::get_parent(child,(void *)0x0);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)child,(UnityEngine_Object *)0x0,
                         (void *)0x0);
    } while (bVar2);
  }
  return false;
LAB_00041448:
  if (iVar6 <= iVar16) {
    iVar6 = 0;
    uVar9 = UnityEngine.Transform::get_childCount((UnityEngine_Transform *)__this_00,(void *)0x0);
    uVar8 = uVar9;
    if (0 < (int)uVar9) {
      do {
        pUVar7 = UnityEngine.Transform::GetChild
                           ((UnityEngine_Transform *)__this_00,iVar6,(void *)0x0);
        pvVar11 = *(void **)puVar1;
        pvVar15 = extraout_r2;
        if (((*(byte *)((int)pvVar11 + 0xad) & 1) != 0) && (*(int *)((int)pvVar11 + 0x60) == 0)) {
          pvVar11 = (void *)func_0x00e97f1c();
          pvVar15 = extraout_r2_00;
        }
        Activate(pvVar11,pUVar7,pvVar15);
        iVar6 = iVar6 + 1;
        uVar8 = extraout_r0;
      } while (iVar6 < (int)uVar9);
    }
LAB_000414ac:
    return SUB41(uVar8,0);
  }
  pUVar7 = UnityEngine.Transform::GetChild((UnityEngine_Transform *)__this_00,iVar16,(void *)0x0);
  if ((pUVar7 == (UnityEngine_Transform *)0x0) ||
     (pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0),
     pUVar5 == (UnityEngine_GameObject *)0x0)) goto LAB_000414b2;
  bVar2 = UnityEngine.GameObject::get_activeSelf(pUVar5,(void *)0x0);
  uVar8 = (uint)bVar2;
  if (uVar8 != 0) goto LAB_000414ac;
  iVar16 = iVar16 + 1;
  goto LAB_00041448;
LAB_000414b2:
  func_0x00e899f0();
  if (cRam0141c068 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    cRam0141c068 = '\x01';
  }
  if (__this_01 != (UnityEngine_Component *)0x0) {
    pUVar5 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar5 != (UnityEngine_GameObject *)0x0) {
      if (pcRam01423e94 == (code *)0x0) {
        pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*pcRam01423e94)(pUVar5,0);
      return (bool)uVar3;
    }
  }
  func_0x00e899f0();
  if (cRam0141c070 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    cRam0141c070 = '\x01';
  }
  pUVar18 = __this_00;
  if (__this_02 != (UnityEngine_GameObject *)0x0) {
    pUVar7 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
    pUVar18 = (UnityEngine_Component *)0x0;
    if (pUVar7 != (UnityEngine_Transform *)0x0) {
      iVar16 = UnityEngine.Transform::get_childCount(pUVar7,(void *)0x0);
      puVar1 = PTR_DAT_0127c7d4;
      iVar6 = iVar16;
      if (extraout_r2_01 == 0) {
        if (0 < iVar16) {
          iVar17 = 0;
          do {
            pUVar10 = UnityEngine.Transform::GetChild(pUVar7,iVar17,(void *)0x0);
            pvVar11 = *(void **)puVar1;
            pvVar15 = extraout_r2_04;
            if (((*(byte *)((int)pvVar11 + 0xad) & 1) != 0) && (*(int *)((int)pvVar11 + 0x60) == 0))
            {
              pvVar11 = (void *)func_0x00e97f1c();
              pvVar15 = extraout_r2_05;
            }
            Deactivate(pvVar11,pUVar10,pvVar15);
            iVar17 = iVar17 + 1;
            iVar6 = extraout_r0_01;
          } while (iVar17 < iVar16);
        }
      }
      else if (0 < iVar16) {
        iVar17 = 0;
        do {
          pUVar10 = UnityEngine.Transform::GetChild(pUVar7,iVar17,(void *)0x0);
          pvVar11 = *(void **)puVar1;
          pvVar15 = extraout_r2_02;
          if (((*(byte *)((int)pvVar11 + 0xad) & 1) != 0) && (*(int *)((int)pvVar11 + 0x60) == 0)) {
            pvVar11 = (void *)func_0x00e97f1c();
            pvVar15 = extraout_r2_03;
          }
          Activate(pvVar11,pUVar10,pvVar15);
          iVar17 = iVar17 + 1;
          iVar6 = extraout_r0_00;
        } while (iVar17 < iVar16);
      }
      return SUB41(iVar6,0);
    }
  }
  func_0x00e899f0();
  if (cRam0141c074 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    cRam0141c074 = '\x01';
  }
  if (__this_03 != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::set_layer(__this_03,value,(void *)0x0);
    pUVar7 = UnityEngine.GameObject::get_transform(__this_03,(void *)0x0);
    if (pUVar7 != (UnityEngine_Transform *)0x0) {
      iVar17 = 0;
      iVar16 = UnityEngine.Transform::get_childCount(pUVar7,(void *)0x0);
      puVar1 = PTR_DAT_0127c7d4;
      iVar6 = iVar16;
      if (0 < iVar16) {
        do {
          pUVar10 = UnityEngine.Transform::GetChild(pUVar7,iVar17,(void *)0x0);
          if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_000416c0;
          pUVar5 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar10,(void *)0x0);
          pvVar11 = *(void **)puVar1;
          pvVar15 = extraout_r3;
          if (((*(byte *)((int)pvVar11 + 0xad) & 1) != 0) && (*(int *)((int)pvVar11 + 0x60) == 0)) {
            pvVar11 = (void *)func_0x00e97f1c();
            pvVar15 = extraout_r3_00;
          }
          SetLayer(pvVar11,pUVar5,value,pvVar15);
          iVar17 = iVar17 + 1;
          iVar6 = extraout_r0_02;
        } while (iVar17 < iVar16);
      }
      return SUB41(iVar6,0);
    }
  }
LAB_000416c0:
  puVar12 = (undefined4 *)func_0x00e899f0();
  dVar21 = (double)func_0x00e0c234(SUB84((double)extraout_r2_06,0),
                                   (int)((ulonglong)(double)extraout_r2_06 >> 0x20),&dStack_b8);
  dVar22 = dStack_b8;
  uVar4 = (undefined4)((ulonglong)dStack_b8 >> 0x20);
  if (0.0 <= extraout_r2_06) {
    if (dVar21 == 0.5) {
      func_0x00e0c230(SUB84(dStack_b8,0),uVar4);
      uVar20 = FloatVectorAdd(CONCAT44(uVar4,(float)dVar22),0x3f8000003f800000,2);
      uVar4 = (undefined4)uVar20;
    }
    else {
      uVar20 = FloatVectorAdd(CONCAT44(extraout_r2_06,extraout_r2_06),0x3f0000003f000000,2);
      uVar4 = func_0x00e0c228((int)uVar20);
    }
  }
  else if (dVar21 == -0.5) {
    func_0x00e0c230(SUB84(dStack_b8,0),uVar4);
    uVar20 = FloatVectorAdd(CONCAT44(uVar4,(float)dVar22),0xbf800000bf800000,2);
    uVar4 = (undefined4)uVar20;
  }
  else {
    uVar20 = FloatVectorAdd(CONCAT44(extraout_r2_06,extraout_r2_06),0xbf000000bf000000,2);
    uVar4 = func_0x00e0c22c((int)uVar20);
  }
  dVar21 = (double)func_0x00e0c234(SUB84((double)extraout_r3_01,0),
                                   (int)((ulonglong)(double)extraout_r3_01 >> 0x20),&dStack_b8);
  dVar22 = dStack_b8;
  uVar13 = (undefined4)((ulonglong)dStack_b8 >> 0x20);
  if (0.0 <= extraout_r3_01) {
    if (dVar21 == 0.5) {
      func_0x00e0c230(SUB84(dStack_b8,0),uVar13);
      uVar20 = FloatVectorAdd(CONCAT44(uVar13,(float)dVar22),0x3f8000003f800000,2);
      uVar13 = (undefined4)uVar20;
    }
    else {
      uVar20 = FloatVectorAdd(CONCAT44(extraout_r3_01,extraout_r3_01),0x3f0000003f000000,2);
      uVar13 = func_0x00e0c228((int)uVar20);
    }
  }
  else if (dVar21 == -0.5) {
    func_0x00e0c230(SUB84(dStack_b8,0),uVar13);
    uVar20 = FloatVectorAdd(CONCAT44(uVar13,(float)dVar22),0xbf800000bf800000,2);
    uVar13 = (undefined4)uVar20;
  }
  else {
    uVar20 = FloatVectorAdd(CONCAT44(extraout_r3_01,extraout_r3_01),0xbf000000bf000000,2);
    uVar13 = func_0x00e0c22c((int)uVar20);
  }
  dVar22 = (double)func_0x00e0c234(SUB84((double)(float)pUVar18,0),
                                   (int)((ulonglong)(double)(float)pUVar18 >> 0x20),&dStack_b8);
  uVar19 = (undefined4)((ulonglong)dStack_b8 >> 0x20);
  if (0.0 <= (float)pUVar18) {
    if (dVar22 == 0.5) {
      uVar14 = func_0x00e0c230(SUB84(dStack_b8,0),uVar19);
      uVar20 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dStack_b8),0x3f8000003f800000,2);
      uVar19 = (undefined4)uVar20;
      goto LAB_000418d0;
    }
    uVar20 = FloatVectorAdd(CONCAT44(pUVar18,pUVar18),0x3f0000003f000000,2);
    uVar14 = func_0x00e0c228((int)uVar20);
  }
  else {
    if (dVar22 == -0.5) {
      uVar14 = func_0x00e0c230(SUB84(dStack_b8,0),uVar19);
      uVar20 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dStack_b8),0xbf800000bf800000,2);
      uVar19 = (int)uVar20;
      goto LAB_000418d0;
    }
    uVar20 = FloatVectorAdd(CONCAT44(pUVar18,pUVar18),0xbf000000bf000000,2);
    uVar14 = func_0x00e0c22c((int)uVar20);
  }
  uVar19 = uVar14;
LAB_000418d0:
  puVar12[2] = uVar19;
  *puVar12 = uVar4;
  puVar12[1] = uVar13;
  return SUB41(uVar14,0);
}
