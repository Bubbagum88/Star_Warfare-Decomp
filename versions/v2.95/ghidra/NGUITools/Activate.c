// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NGUITools__Activate (Il2CppObject* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x3d3c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::Activate(void *__this,UnityEngine_Transform *t,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  int iVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Transform *pUVar7;
  void *pvVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *__this_01;
  UnityEngine_GameObject *__this_02;
  void *extraout_r2;
  void *extraout_r2_00;
  int extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *pvVar12;
  void *extraout_r2_04;
  void *extraout_r2_05;
  int value;
  float extraout_r2_06;
  void *extraout_r3;
  void *extraout_r3_00;
  float extraout_r3_01;
  int iVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar14;
  double dVar15;
  double dVar16;
  double dStack_98;
  
  if (cRam0141c064 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141c064 = '\x01';
  }
  if (t != (UnityEngine_Transform *)0x0) {
    pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)t,(void *)0x0);
    puVar1 = PTR_DAT_0127c7d4;
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar4 != (UnityEngine_GameObject *)0x0) {
      iVar13 = 0;
      UnityEngine.GameObject::SetActive(pUVar4,true,(void *)0x0);
      iVar5 = UnityEngine.Transform::get_childCount(t,(void *)0x0);
      while( true ) {
        if (iVar5 <= iVar13) {
          iVar13 = 0;
          iVar5 = UnityEngine.Transform::get_childCount(t,(void *)0x0);
          if (0 < iVar5) {
            do {
              pUVar6 = UnityEngine.Transform::GetChild(t,iVar13,(void *)0x0);
              pvVar8 = *(void **)puVar1;
              pvVar12 = extraout_r2;
              if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0))
              {
                pvVar8 = (void *)func_0x00e97f1c();
                pvVar12 = extraout_r2_00;
              }
              Activate(pvVar8,pUVar6,pvVar12);
              iVar13 = iVar13 + 1;
            } while (iVar13 < iVar5);
          }
          return;
        }
        pUVar6 = UnityEngine.Transform::GetChild(t,iVar13,(void *)0x0);
        if ((pUVar6 == (UnityEngine_Transform *)0x0) ||
           (pUVar4 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar6,(void *)0x0),
           pUVar4 == (UnityEngine_GameObject *)0x0)) break;
        bVar2 = UnityEngine.GameObject::get_activeSelf(pUVar4,(void *)0x0);
        if (bVar2) {
          return;
        }
        iVar13 = iVar13 + 1;
      }
    }
  }
  func_0x00e899f0();
  if (cRam0141c068 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141c068 = '\x01';
  }
  if (__this_00 != (UnityEngine_Component *)0x0) {
    pUVar4 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar4 != (UnityEngine_GameObject *)0x0) {
      if (pcRam01423e94 == (code *)0x0) {
        pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423e94)(pUVar4,0);
      return;
    }
  }
  func_0x00e899f0();
  if (cRam0141c070 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141c070 = '\x01';
  }
  if (__this_01 != (UnityEngine_GameObject *)0x0) {
    pUVar6 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
    t = (UnityEngine_Transform *)0x0;
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      iVar5 = UnityEngine.Transform::get_childCount(pUVar6,(void *)0x0);
      puVar1 = PTR_DAT_0127c7d4;
      if (extraout_r2_01 == 0) {
        if (0 < iVar5) {
          iVar13 = 0;
          do {
            pUVar7 = UnityEngine.Transform::GetChild(pUVar6,iVar13,(void *)0x0);
            pvVar8 = *(void **)puVar1;
            pvVar12 = extraout_r2_04;
            if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
              pvVar8 = (void *)func_0x00e97f1c();
              pvVar12 = extraout_r2_05;
            }
            Deactivate(pvVar8,pUVar7,pvVar12);
            iVar13 = iVar13 + 1;
          } while (iVar13 < iVar5);
        }
      }
      else if (0 < iVar5) {
        iVar13 = 0;
        do {
          pUVar7 = UnityEngine.Transform::GetChild(pUVar6,iVar13,(void *)0x0);
          pvVar8 = *(void **)puVar1;
          pvVar12 = extraout_r2_02;
          if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
            pvVar8 = (void *)func_0x00e97f1c();
            pvVar12 = extraout_r2_03;
          }
          Activate(pvVar8,pUVar7,pvVar12);
          iVar13 = iVar13 + 1;
        } while (iVar13 < iVar5);
      }
      return;
    }
  }
  func_0x00e899f0();
  if (cRam0141c074 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141c074 = '\x01';
  }
  if (__this_02 != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::set_layer(__this_02,value,(void *)0x0);
    pUVar6 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      iVar13 = 0;
      iVar5 = UnityEngine.Transform::get_childCount(pUVar6,(void *)0x0);
      puVar1 = PTR_DAT_0127c7d4;
      if (0 < iVar5) {
        do {
          pUVar7 = UnityEngine.Transform::GetChild(pUVar6,iVar13,(void *)0x0);
          if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_000416c0;
          pUVar4 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar7,(void *)0x0);
          pvVar8 = *(void **)puVar1;
          pvVar12 = extraout_r3;
          if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
            pvVar8 = (void *)func_0x00e97f1c();
            pvVar12 = extraout_r3_00;
          }
          SetLayer(pvVar8,pUVar4,value,pvVar12);
          iVar13 = iVar13 + 1;
        } while (iVar13 < iVar5);
      }
      return;
    }
  }
LAB_000416c0:
  puVar9 = (undefined4 *)func_0x00e899f0();
  dVar15 = (double)func_0x00e0c234(SUB84((double)extraout_r2_06,0),
                                   (int)((ulonglong)(double)extraout_r2_06 >> 0x20),&dStack_98);
  dVar16 = dStack_98;
  uVar3 = (undefined4)((ulonglong)dStack_98 >> 0x20);
  if (0.0 <= extraout_r2_06) {
    if (dVar15 == 0.5) {
      func_0x00e0c230(SUB84(dStack_98,0),uVar3);
      uVar14 = FloatVectorAdd(CONCAT44(uVar3,(float)dVar16),0x3f8000003f800000,2);
      uVar3 = (undefined4)uVar14;
    }
    else {
      uVar14 = FloatVectorAdd(CONCAT44(extraout_r2_06,extraout_r2_06),0x3f0000003f000000,2);
      uVar3 = func_0x00e0c228((int)uVar14);
    }
  }
  else if (dVar15 == -0.5) {
    func_0x00e0c230(SUB84(dStack_98,0),uVar3);
    uVar14 = FloatVectorAdd(CONCAT44(uVar3,(float)dVar16),0xbf800000bf800000,2);
    uVar3 = (undefined4)uVar14;
  }
  else {
    uVar14 = FloatVectorAdd(CONCAT44(extraout_r2_06,extraout_r2_06),0xbf000000bf000000,2);
    uVar3 = func_0x00e0c22c((int)uVar14);
  }
  dVar15 = (double)func_0x00e0c234(SUB84((double)extraout_r3_01,0),
                                   (int)((ulonglong)(double)extraout_r3_01 >> 0x20),&dStack_98);
  dVar16 = dStack_98;
  uVar10 = (undefined4)((ulonglong)dStack_98 >> 0x20);
  if (0.0 <= extraout_r3_01) {
    if (dVar15 == 0.5) {
      func_0x00e0c230(SUB84(dStack_98,0),uVar10);
      uVar14 = FloatVectorAdd(CONCAT44(uVar10,(float)dVar16),0x3f8000003f800000,2);
      uVar10 = (undefined4)uVar14;
    }
    else {
      uVar14 = FloatVectorAdd(CONCAT44(extraout_r3_01,extraout_r3_01),0x3f0000003f000000,2);
      uVar10 = func_0x00e0c228((int)uVar14);
    }
  }
  else if (dVar15 == -0.5) {
    func_0x00e0c230(SUB84(dStack_98,0),uVar10);
    uVar14 = FloatVectorAdd(CONCAT44(uVar10,(float)dVar16),0xbf800000bf800000,2);
    uVar10 = (undefined4)uVar14;
  }
  else {
    uVar14 = FloatVectorAdd(CONCAT44(extraout_r3_01,extraout_r3_01),0xbf000000bf000000,2);
    uVar10 = func_0x00e0c22c((int)uVar14);
  }
  dVar16 = (double)func_0x00e0c234(SUB84((double)(float)t,0),
                                   (int)((ulonglong)(double)(float)t >> 0x20),&dStack_98);
  uVar11 = (undefined4)((ulonglong)dStack_98 >> 0x20);
  if (0.0 <= (float)t) {
    if (dVar16 == 0.5) {
      func_0x00e0c230(SUB84(dStack_98,0),uVar11);
      uVar14 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dStack_98),0x3f8000003f800000,2);
      uVar11 = (undefined4)uVar14;
    }
    else {
      uVar14 = FloatVectorAdd(CONCAT44(t,t),0x3f0000003f000000,2);
      uVar11 = func_0x00e0c228((int)uVar14);
    }
  }
  else if (dVar16 == -0.5) {
    func_0x00e0c230(SUB84(dStack_98,0),uVar11);
    uVar14 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dStack_98),0xbf800000bf800000,2);
    uVar11 = (undefined4)uVar14;
  }
  else {
    uVar14 = FloatVectorAdd(CONCAT44(t,t),0xbf000000bf000000,2);
    uVar11 = func_0x00e0c22c((int)uVar14);
  }
  puVar9[2] = uVar11;
  *puVar9 = uVar3;
  puVar9[1] = uVar10;
  return;
}
