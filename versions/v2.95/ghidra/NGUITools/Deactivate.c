// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NGUITools__Deactivate (Il2CppObject* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x3d4b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::Deactivate(void *__this,UnityEngine_Transform *t,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Transform *pUVar4;
  int iVar5;
  UnityEngine_Transform *pUVar6;
  void *pvVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  UnityEngine_GameObject *__this_00;
  UnityEngine_GameObject *__this_01;
  int extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *pvVar11;
  void *extraout_r2_02;
  void *extraout_r2_03;
  int value;
  float extraout_r2_04;
  void *extraout_r3;
  void *extraout_r3_00;
  float extraout_r3_01;
  int iVar12;
  float unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar13;
  double dVar14;
  double dVar15;
  double dStack_88;
  
  if (cRam0141c068 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141c068 = '\x01';
  }
  if (t != (UnityEngine_Transform *)0x0) {
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)t,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar3 != (UnityEngine_GameObject *)0x0) {
      if (pcRam01423e94 == (code *)0x0) {
        pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423e94)(pUVar3,0);
      return;
    }
  }
  func_0x00e899f0();
  if (cRam0141c070 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141c070 = '\x01';
  }
  if (__this_00 != (UnityEngine_GameObject *)0x0) {
    pUVar4 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
    unaff_r8 = 0.0;
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      iVar5 = UnityEngine.Transform::get_childCount(pUVar4,(void *)0x0);
      puVar1 = PTR_DAT_0127c7d4;
      if (extraout_r2 == 0) {
        if (0 < iVar5) {
          iVar12 = 0;
          do {
            pUVar6 = UnityEngine.Transform::GetChild(pUVar4,iVar12,(void *)0x0);
            pvVar7 = *(void **)puVar1;
            pvVar11 = extraout_r2_02;
            if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
              pvVar7 = (void *)func_0x00e97f1c();
              pvVar11 = extraout_r2_03;
            }
            Deactivate(pvVar7,pUVar6,pvVar11);
            iVar12 = iVar12 + 1;
          } while (iVar12 < iVar5);
        }
      }
      else if (0 < iVar5) {
        iVar12 = 0;
        do {
          pUVar6 = UnityEngine.Transform::GetChild(pUVar4,iVar12,(void *)0x0);
          pvVar7 = *(void **)puVar1;
          pvVar11 = extraout_r2_00;
          if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
            pvVar7 = (void *)func_0x00e97f1c();
            pvVar11 = extraout_r2_01;
          }
          Activate(pvVar7,pUVar6,pvVar11);
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar5);
      }
      return;
    }
  }
  func_0x00e899f0();
  if (cRam0141c074 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141c074 = '\x01';
  }
  if (__this_01 != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::set_layer(__this_01,value,(void *)0x0);
    pUVar4 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      iVar12 = 0;
      iVar5 = UnityEngine.Transform::get_childCount(pUVar4,(void *)0x0);
      puVar1 = PTR_DAT_0127c7d4;
      if (0 < iVar5) {
        do {
          pUVar6 = UnityEngine.Transform::GetChild(pUVar4,iVar12,(void *)0x0);
          if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_000416c0;
          pUVar3 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar6,(void *)0x0);
          pvVar7 = *(void **)puVar1;
          pvVar11 = extraout_r3;
          if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
            pvVar7 = (void *)func_0x00e97f1c();
            pvVar11 = extraout_r3_00;
          }
          SetLayer(pvVar7,pUVar3,value,pvVar11);
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar5);
      }
      return;
    }
  }
LAB_000416c0:
  puVar8 = (undefined4 *)func_0x00e899f0();
  dVar14 = (double)func_0x00e0c234(SUB84((double)extraout_r2_04,0),
                                   (int)((ulonglong)(double)extraout_r2_04 >> 0x20),&dStack_88);
  dVar15 = dStack_88;
  uVar2 = (undefined4)((ulonglong)dStack_88 >> 0x20);
  if (0.0 <= extraout_r2_04) {
    if (dVar14 == 0.5) {
      func_0x00e0c230(SUB84(dStack_88,0),uVar2);
      uVar13 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar15),0x3f8000003f800000,2);
      uVar2 = (undefined4)uVar13;
    }
    else {
      uVar13 = FloatVectorAdd(CONCAT44(extraout_r2_04,extraout_r2_04),0x3f0000003f000000,2);
      uVar2 = func_0x00e0c228((int)uVar13);
    }
  }
  else if (dVar14 == -0.5) {
    func_0x00e0c230(SUB84(dStack_88,0),uVar2);
    uVar13 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar15),0xbf800000bf800000,2);
    uVar2 = (undefined4)uVar13;
  }
  else {
    uVar13 = FloatVectorAdd(CONCAT44(extraout_r2_04,extraout_r2_04),0xbf000000bf000000,2);
    uVar2 = func_0x00e0c22c((int)uVar13);
  }
  dVar14 = (double)func_0x00e0c234(SUB84((double)extraout_r3_01,0),
                                   (int)((ulonglong)(double)extraout_r3_01 >> 0x20),&dStack_88);
  dVar15 = dStack_88;
  uVar9 = (undefined4)((ulonglong)dStack_88 >> 0x20);
  if (0.0 <= extraout_r3_01) {
    if (dVar14 == 0.5) {
      func_0x00e0c230(SUB84(dStack_88,0),uVar9);
      uVar13 = FloatVectorAdd(CONCAT44(uVar9,(float)dVar15),0x3f8000003f800000,2);
      uVar9 = (undefined4)uVar13;
    }
    else {
      uVar13 = FloatVectorAdd(CONCAT44(extraout_r3_01,extraout_r3_01),0x3f0000003f000000,2);
      uVar9 = func_0x00e0c228((int)uVar13);
    }
  }
  else if (dVar14 == -0.5) {
    func_0x00e0c230(SUB84(dStack_88,0),uVar9);
    uVar13 = FloatVectorAdd(CONCAT44(uVar9,(float)dVar15),0xbf800000bf800000,2);
    uVar9 = (undefined4)uVar13;
  }
  else {
    uVar13 = FloatVectorAdd(CONCAT44(extraout_r3_01,extraout_r3_01),0xbf000000bf000000,2);
    uVar9 = func_0x00e0c22c((int)uVar13);
  }
  dVar15 = (double)func_0x00e0c234(SUB84((double)unaff_r8,0),
                                   (int)((ulonglong)(double)unaff_r8 >> 0x20),&dStack_88);
  uVar10 = (undefined4)((ulonglong)dStack_88 >> 0x20);
  if (0.0 <= unaff_r8) {
    if (dVar15 == 0.5) {
      func_0x00e0c230(SUB84(dStack_88,0),uVar10);
      uVar13 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dStack_88),0x3f8000003f800000,2);
      uVar10 = (undefined4)uVar13;
    }
    else {
      uVar13 = FloatVectorAdd(CONCAT44(unaff_r8,unaff_r8),0x3f0000003f000000,2);
      uVar10 = func_0x00e0c228((int)uVar13);
    }
  }
  else if (dVar15 == -0.5) {
    func_0x00e0c230(SUB84(dStack_88,0),uVar10);
    uVar13 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dStack_88),0xbf800000bf800000,2);
    uVar10 = (undefined4)uVar13;
  }
  else {
    uVar13 = FloatVectorAdd(CONCAT44(unaff_r8,unaff_r8),0xbf000000bf000000,2);
    uVar10 = func_0x00e0c22c((int)uVar13);
  }
  puVar8[2] = uVar10;
  *puVar8 = uVar2;
  puVar8[1] = uVar9;
  return;
}
