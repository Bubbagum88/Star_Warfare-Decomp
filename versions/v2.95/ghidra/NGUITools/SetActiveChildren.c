// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NGUITools__SetActiveChildren (Il2CppObject* __this, UnityEngine_GameObject_o* go, bool state, const MethodInfo* method);
// RVA 0x3d52c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::SetActiveChildren(void *__this,UnityEngine_GameObject *go,bool state,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Transform *pUVar3;
  int iVar4;
  UnityEngine_Transform *pUVar5;
  void *pvVar6;
  UnityEngine_GameObject *go_00;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  UnityEngine_GameObject *__this_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar10;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int value;
  float extraout_r2_03;
  void *extraout_r3;
  void *extraout_r3_00;
  float extraout_r3_01;
  int iVar11;
  float unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  double dStack_78;
  
  if (cRam0141c070 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141c070 = '\x01';
  }
  if (go != (UnityEngine_GameObject *)0x0) {
    pUVar3 = UnityEngine.GameObject::get_transform(go,(void *)0x0);
    unaff_r8 = 0.0;
    if (pUVar3 != (UnityEngine_Transform *)0x0) {
      iVar4 = UnityEngine.Transform::get_childCount(pUVar3,(void *)0x0);
      puVar1 = PTR_DAT_0127c7d4;
      if (state) {
        if (0 < iVar4) {
          iVar11 = 0;
          do {
            pUVar5 = UnityEngine.Transform::GetChild(pUVar3,iVar11,(void *)0x0);
            pvVar6 = *(void **)puVar1;
            pvVar10 = extraout_r2;
            if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
              pvVar6 = (void *)func_0x00e97f1c();
              pvVar10 = extraout_r2_00;
            }
            Activate(pvVar6,pUVar5,pvVar10);
            iVar11 = iVar11 + 1;
          } while (iVar11 < iVar4);
        }
      }
      else if (0 < iVar4) {
        iVar11 = 0;
        do {
          pUVar5 = UnityEngine.Transform::GetChild(pUVar3,iVar11,(void *)0x0);
          pvVar6 = *(void **)puVar1;
          pvVar10 = extraout_r2_01;
          if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
            pvVar6 = (void *)func_0x00e97f1c();
            pvVar10 = extraout_r2_02;
          }
          Deactivate(pvVar6,pUVar5,pvVar10);
          iVar11 = iVar11 + 1;
        } while (iVar11 < iVar4);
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
  if (__this_00 != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::set_layer(__this_00,value,(void *)0x0);
    pUVar3 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
    if (pUVar3 != (UnityEngine_Transform *)0x0) {
      iVar11 = 0;
      iVar4 = UnityEngine.Transform::get_childCount(pUVar3,(void *)0x0);
      puVar1 = PTR_DAT_0127c7d4;
      if (0 < iVar4) {
        do {
          pUVar5 = UnityEngine.Transform::GetChild(pUVar3,iVar11,(void *)0x0);
          if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000416c0;
          go_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar5,(void *)0x0)
          ;
          pvVar6 = *(void **)puVar1;
          pvVar10 = extraout_r3;
          if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
            pvVar6 = (void *)func_0x00e97f1c();
            pvVar10 = extraout_r3_00;
          }
          SetLayer(pvVar6,go_00,value,pvVar10);
          iVar11 = iVar11 + 1;
        } while (iVar11 < iVar4);
      }
      return;
    }
  }
LAB_000416c0:
  puVar7 = (undefined4 *)func_0x00e899f0();
  dVar13 = (double)func_0x00e0c234(SUB84((double)extraout_r2_03,0),
                                   (int)((ulonglong)(double)extraout_r2_03 >> 0x20),&dStack_78);
  dVar14 = dStack_78;
  uVar2 = (undefined4)((ulonglong)dStack_78 >> 0x20);
  if (0.0 <= extraout_r2_03) {
    if (dVar13 == 0.5) {
      func_0x00e0c230(SUB84(dStack_78,0),uVar2);
      uVar12 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar14),0x3f8000003f800000,2);
      uVar2 = (undefined4)uVar12;
    }
    else {
      uVar12 = FloatVectorAdd(CONCAT44(extraout_r2_03,extraout_r2_03),0x3f0000003f000000,2);
      uVar2 = func_0x00e0c228((int)uVar12);
    }
  }
  else if (dVar13 == -0.5) {
    func_0x00e0c230(SUB84(dStack_78,0),uVar2);
    uVar12 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar14),0xbf800000bf800000,2);
    uVar2 = (undefined4)uVar12;
  }
  else {
    uVar12 = FloatVectorAdd(CONCAT44(extraout_r2_03,extraout_r2_03),0xbf000000bf000000,2);
    uVar2 = func_0x00e0c22c((int)uVar12);
  }
  dVar13 = (double)func_0x00e0c234(SUB84((double)extraout_r3_01,0),
                                   (int)((ulonglong)(double)extraout_r3_01 >> 0x20),&dStack_78);
  dVar14 = dStack_78;
  uVar8 = (undefined4)((ulonglong)dStack_78 >> 0x20);
  if (0.0 <= extraout_r3_01) {
    if (dVar13 == 0.5) {
      func_0x00e0c230(SUB84(dStack_78,0),uVar8);
      uVar12 = FloatVectorAdd(CONCAT44(uVar8,(float)dVar14),0x3f8000003f800000,2);
      uVar8 = (undefined4)uVar12;
    }
    else {
      uVar12 = FloatVectorAdd(CONCAT44(extraout_r3_01,extraout_r3_01),0x3f0000003f000000,2);
      uVar8 = func_0x00e0c228((int)uVar12);
    }
  }
  else if (dVar13 == -0.5) {
    func_0x00e0c230(SUB84(dStack_78,0),uVar8);
    uVar12 = FloatVectorAdd(CONCAT44(uVar8,(float)dVar14),0xbf800000bf800000,2);
    uVar8 = (undefined4)uVar12;
  }
  else {
    uVar12 = FloatVectorAdd(CONCAT44(extraout_r3_01,extraout_r3_01),0xbf000000bf000000,2);
    uVar8 = func_0x00e0c22c((int)uVar12);
  }
  dVar14 = (double)func_0x00e0c234(SUB84((double)unaff_r8,0),
                                   (int)((ulonglong)(double)unaff_r8 >> 0x20),&dStack_78);
  uVar9 = (undefined4)((ulonglong)dStack_78 >> 0x20);
  if (0.0 <= unaff_r8) {
    if (dVar14 == 0.5) {
      func_0x00e0c230(SUB84(dStack_78,0),uVar9);
      uVar12 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dStack_78),0x3f8000003f800000,2);
      uVar9 = (undefined4)uVar12;
    }
    else {
      uVar12 = FloatVectorAdd(CONCAT44(unaff_r8,unaff_r8),0x3f0000003f000000,2);
      uVar9 = func_0x00e0c228((int)uVar12);
    }
  }
  else if (dVar14 == -0.5) {
    func_0x00e0c230(SUB84(dStack_78,0),uVar9);
    uVar12 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dStack_78),0xbf800000bf800000,2);
    uVar9 = (undefined4)uVar12;
  }
  else {
    uVar12 = FloatVectorAdd(CONCAT44(unaff_r8,unaff_r8),0xbf000000bf000000,2);
    uVar9 = func_0x00e0c22c((int)uVar12);
  }
  puVar7[2] = uVar9;
  *puVar7 = uVar2;
  puVar7[1] = uVar8;
  return;
}
