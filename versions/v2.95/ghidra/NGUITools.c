// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NGUITools__SetActive (Il2CppObject* __this, UnityEngine_GameObject_o* go, bool state, const MethodInfo* method);
// RVA 0x2a0ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::SetActive(void *__this,UnityEngine_GameObject *go,bool state,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Transform *pUVar4;
  int iVar5;
  UnityEngine_GameObject *pUVar6;
  UnityEngine_Transform *pUVar7;
  void *pvVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  UnityEngine_Component *extraout_r1;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *__this_01;
  UnityEngine_GameObject *__this_02;
  undefined4 uVar11;
  undefined4 extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *pvVar12;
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
  
  if (cRam0141c06c == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141c06c = '\x01';
  }
  if (go == (UnityEngine_GameObject *)0x0) {
    uVar17 = func_0x00e899f0();
    iVar5 = (int)uVar17;
    *(int *)(iVar5 + 0x38) = (int)((ulonglong)uVar17 >> 0x20);
    *(undefined4 *)(iVar5 + 0x3c) = extraout_r2;
    *(undefined4 *)(iVar5 + 0x40) = extraout_r3;
    *(undefined4 *)(iVar5 + 0x44) = unaff_r4;
    return;
  }
  pUVar4 = UnityEngine.GameObject::get_transform(go,(void *)0x0);
  iVar5 = *(int *)PTR_DAT_0127c7d4;
  if (state) {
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
      pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0);
      unaff_r10 = PTR_DAT_0127c7d4;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r6 = 0;
      if (pUVar6 != (UnityEngine_GameObject *)0x0) {
        unaff_r5 = 0;
        UnityEngine.GameObject::SetActive(pUVar6,true,(void *)0x0);
        unaff_r6 = UnityEngine.Transform::get_childCount(pUVar4,(void *)0x0);
        while( true ) {
          if (unaff_r6 <= unaff_r5) {
            iVar15 = 0;
            iVar5 = UnityEngine.Transform::get_childCount(pUVar4,(void *)0x0);
            if (0 < iVar5) {
              do {
                pUVar7 = UnityEngine.Transform::GetChild(pUVar4,iVar15,(void *)0x0);
                pvVar8 = *(void **)unaff_r10;
                pvVar12 = extraout_r2_00;
                if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar8 + 0x60) == 0)) {
                  pvVar8 = (void *)func_0x00e97f1c();
                  pvVar12 = extraout_r2_01;
                }
                Activate(pvVar8,pUVar7,pvVar12);
                iVar15 = iVar15 + 1;
              } while (iVar15 < iVar5);
            }
            return;
          }
          pUVar7 = UnityEngine.Transform::GetChild(pUVar4,unaff_r5,(void *)0x0);
          if ((pUVar7 == (UnityEngine_Transform *)0x0) ||
             (pUVar6 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUVar7,(void *)0x0),
             pUVar6 == (UnityEngine_GameObject *)0x0)) break;
          bVar2 = UnityEngine.GameObject::get_activeSelf(pUVar6,(void *)0x0);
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
  else {
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = (UnityEngine_Component *)pUVar4;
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
    pUVar6 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar6 != (UnityEngine_GameObject *)0x0) {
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
      (*pcRam01423e94)(pUVar6,0);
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
            pUVar7 = UnityEngine.Transform::GetChild(pUVar4,iVar15,(void *)0x0);
            pvVar8 = *(void **)puVar1;
            pvVar12 = extraout_r2_05;
            if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
              pvVar8 = (void *)func_0x00e97f1c();
              pvVar12 = extraout_r2_06;
            }
            Deactivate(pvVar8,pUVar7,pvVar12);
            iVar15 = iVar15 + 1;
          } while (iVar15 < iVar5);
        }
      }
      else if (0 < iVar5) {
        iVar15 = 0;
        do {
          pUVar7 = UnityEngine.Transform::GetChild(pUVar4,iVar15,(void *)0x0);
          pvVar8 = *(void **)puVar1;
          pvVar12 = extraout_r2_03;
          if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
            pvVar8 = (void *)func_0x00e97f1c();
            pvVar12 = extraout_r2_04;
          }
          Activate(pvVar8,pUVar7,pvVar12);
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
  pUVar6 = (UnityEngine_GameObject *)0x141c074;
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
          pUVar7 = UnityEngine.Transform::GetChild(pUVar4,iVar5,(void *)0x0);
          if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_000416c0;
          pUVar6 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar7,(void *)0x0);
          pvVar8 = pUVar13->klass;
          pvVar12 = extraout_r3_00;
          if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
            pvVar8 = (void *)func_0x00e97f1c();
            pvVar12 = extraout_r3_01;
          }
          SetLayer(pvVar8,pUVar6,value,pvVar12);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar15);
      }
      return;
    }
  }
LAB_000416c0:
  puVar9 = (undefined4 *)func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x50) = 0x416c5;
  *(undefined1 **)((int)register0x00000054 + -0x54) =
       (undefined1 *)((int)register0x00000054 + -0x34);
  *(int *)((int)register0x00000054 + -0x58) = iVar5;
  *(UnityEngine_GameObject **)((int)register0x00000054 + -0x5c) = pUVar6;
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
      uVar11 = (undefined4)((ulonglong)dVar18 >> 0x20);
      func_0x00e0c230(SUB84(dVar18,0),uVar11);
      uVar17 = FloatVectorAdd(CONCAT44(uVar11,(float)dVar18),0x3f8000003f800000,2);
      uVar11 = (undefined4)uVar17;
    }
    else {
      uVar17 = FloatVectorAdd(CONCAT44(extraout_r3_02,extraout_r3_02),0x3f0000003f000000,2);
      uVar11 = func_0x00e0c228((int)uVar17);
    }
  }
  else if (dVar18 == -0.5) {
    dVar18 = (double)puVar14[-1];
    uVar11 = (undefined4)((ulonglong)dVar18 >> 0x20);
    func_0x00e0c230(SUB84(dVar18,0),uVar11);
    uVar17 = FloatVectorAdd(CONCAT44(uVar11,(float)dVar18),0xbf800000bf800000,2);
    uVar11 = (undefined4)uVar17;
  }
  else {
    uVar17 = FloatVectorAdd(CONCAT44(extraout_r3_02,extraout_r3_02),0xbf000000bf000000,2);
    uVar11 = func_0x00e0c22c((int)uVar17);
  }
  dVar18 = (double)func_0x00e0c234(SUB84((double)fVar16,0),(int)((ulonglong)(double)fVar16 >> 0x20),
                                   puVar14 + -1);
  if (0.0 <= fVar16) {
    if (dVar18 == 0.5) {
      dVar18 = (double)puVar14[-1];
      func_0x00e0c230(SUB84(dVar18,0),(int)((ulonglong)dVar18 >> 0x20));
      uVar17 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dVar18),0x3f8000003f800000,2);
      uVar10 = (undefined4)uVar17;
    }
    else {
      uVar17 = FloatVectorAdd(CONCAT44(fVar16,fVar16),0x3f0000003f000000,2);
      uVar10 = func_0x00e0c228((int)uVar17);
    }
  }
  else if (dVar18 == -0.5) {
    dVar18 = (double)puVar14[-1];
    func_0x00e0c230(SUB84(dVar18,0),(int)((ulonglong)dVar18 >> 0x20));
    uVar17 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dVar18),0xbf800000bf800000,2);
    uVar10 = (undefined4)uVar17;
  }
  else {
    uVar17 = FloatVectorAdd(CONCAT44(fVar16,fVar16),0xbf000000bf000000,2);
    uVar10 = func_0x00e0c22c((int)uVar17);
  }
  puVar9[2] = uVar10;
  *puVar9 = uVar3;
  puVar9[1] = uVar11;
  return;
}



// System_String_o* NGUITools__GetHierarchy (Il2CppObject* __this, UnityEngine_GameObject_o* obj, const MethodInfo* method);
// RVA 0x2a210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUITools::GetHierarchy(void *__this,UnityEngine_GameObject *obj,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  System_String *pSVar5;
  UnityEngine_Transform *pUVar6;
  System_String *str0;
  int iVar7;
  
  if (cRam0141c034 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar4;
    uVar4 = func_0x00e8f1d0(0x90);
    cRam0141c034 = '\x01';
    *(undefined4 *)PTR_DAT_0127c940 = uVar4;
  }
  if (obj != (UnityEngine_GameObject *)0x0) {
    pSVar5 = UnityEngine.Object::get_name((UnityEngine_Object *)obj,(void *)0x0);
    puVar2 = PTR_DAT_0127c93c;
    puVar1 = PTR_DAT_0127c380;
    while (pUVar6 = UnityEngine.GameObject::get_transform(obj,(void *)0x0),
          pUVar6 != (UnityEngine_Transform *)0x0) {
      pUVar6 = UnityEngine.Transform::get_parent(pUVar6,(void *)0x0);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar3) {
        iVar7 = *(int *)puVar1;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar5 = System.String::Concat
                           ((void *)0x0,*(System_String **)PTR_DAT_0127c940,pSVar5,
                            *(System_String **)PTR_DAT_0127c940,(void *)0x0);
        return pSVar5;
      }
      pUVar6 = UnityEngine.GameObject::get_transform(obj,(void *)0x0);
      if (((pUVar6 == (UnityEngine_Transform *)0x0) ||
          (pUVar6 = UnityEngine.Transform::get_parent(pUVar6,(void *)0x0),
          pUVar6 == (UnityEngine_Transform *)0x0)) ||
         (obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0),
         obj == (UnityEngine_GameObject *)0x0)) break;
      str0 = UnityEngine.Object::get_name((UnityEngine_Object *)obj,(void *)0x0);
      iVar7 = *(int *)puVar1;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar5 = System.String::Concat((void *)0x0,str0,*(System_String **)puVar2,pSVar5,(void *)0x0);
    }
  }
  uVar4 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar5 = (System_String *)(*pcRam014249f4)(uVar4);
  return pSVar5;
}



// bool NGUITools__GetActive (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x2a5f8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NGUITools::GetActive(void *__this,UnityEngine_GameObject *go,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Matrix4x4 __this_02;
  float fVar1;
  undefined *puVar2;
  bool bVar3;
  char cVar4;
  undefined1 extraout_r0;
  undefined1 uVar5;
  undefined4 uVar6;
  UnityEngine_GameObject *pUVar7;
  void *pvVar8;
  UnityEngine_Component *__this_03;
  UnityEngine_Object *y;
  int iVar9;
  void *pvVar10;
  UICamera *x;
  uint uVar11;
  UnityEngine_Behaviour *extraout_r0_00;
  UICamera *pUVar12;
  UnityEngine_Camera *pUVar13;
  UnityEngine_RaycastHit *extraout_r0_01;
  float extraout_r0_02;
  UnityEngine_RaycastHit *extraout_r0_03;
  float extraout_r0_04;
  UnityEngine_Camera *pUVar14;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  void *__this_04;
  UnityEngine_Collider *__this_05;
  UIPanel *pUVar15;
  uint extraout_r1;
  UnityEngine_Object *x_00;
  UICamera *x_01;
  UnityEngine_Behaviour **ppUVar16;
  int iVar17;
  UICamera *__this_06;
  void *method_00;
  void *method_01;
  void *method_02;
  UnityEngine_Behaviour *extraout_r1_00;
  void *method_03;
  UnityEngine_Camera *pUVar18;
  UnityEngine_Behaviour *extraout_r1_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_04;
  void *method_05;
  UnityEngine_Behaviour *methodName;
  UnityEngine_Camera *extraout_r2_01;
  UICamera *__this_07;
  UnityEngine_Behaviour *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  undefined4 extraout_r2_09;
  undefined4 extraout_r2_10;
  undefined4 extraout_r2_11;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  UnityEngine_Behaviour *value;
  UnityEngine_Behaviour *extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 uVar19;
  uint extraout_r3_07;
  undefined4 extraout_r3_08;
  UnityEngine_Behaviour *pUVar20;
  UICamera *pUVar21;
  UnityEngine_Camera *pUVar22;
  UnityEngine_Behaviour *pUVar23;
  UnityEngine_GameObject *unaff_r6;
  UnityEngine_RaycastHit *hit;
  UnityEngine_GameObject *unaff_r8;
  UnityEngine_Behaviour *unaff_r10;
  UnityEngine_Behaviour *pUVar24;
  UnityEngine_Behaviour *unaff_r11;
  UnityEngine_Behaviour *pUVar25;
  UnityEngine_Behaviour **ppUVar26;
  float extraout_s0;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar27;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 v;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  UnityEngine_ReferenceData UVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  UnityEngine_ReferenceData UVar31;
  longlong lVar32;
  undefined8 uVar33;
  ulonglong uVar34;
  undefined1 auStack_bc [120];
  undefined1 auStack_44 [28];
  UnityEngine_Behaviour *pUStack_28;
  UnityEngine_Behaviour *pUStack_24;
  UnityEngine_Behaviour *pUStack_20;
  UnityEngine_Behaviour *pUStack_18;
  undefined4 uStack_14;
  
  bVar3 = UnityEngine.Object::op_Implicit((void *)0x0,(UnityEngine_Object *)go,(void *)0x0);
  if (!bVar3) {
    return false;
  }
  if (go != (UnityEngine_GameObject *)0x0) {
    bVar3 = UnityEngine.GameObject::get_activeInHierarchy(go,(void *)0x0);
    return bVar3;
  }
  lVar32 = func_0x00e899f0();
  pUVar24 = (UnityEngine_Behaviour *)((ulonglong)lVar32 >> 0x20);
  pUVar20 = (UnityEngine_Behaviour *)lVar32;
  uStack_14 = (UnityEngine_Behaviour *)(UIButtonKeys::OnKey + 1);
  pUStack_20 = (UnityEngine_Behaviour *)0x0;
  pUVar25 = (UnityEngine_Behaviour *)&pUStack_18;
  pUStack_24 = (UnityEngine_Behaviour *)go;
  pUStack_18 = (UnityEngine_Behaviour *)(auStack_44 + 0x3c);
  if (cRam0141bde4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
    uVar6 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar6;
    cRam0141bde4 = '\x01';
  }
  bVar3 = UnityEngine.Behaviour::get_enabled(pUVar20,(void *)0x0);
  if (!bVar3) {
    return bVar3;
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar20,(void *)0x0);
  pvVar8 = *(void **)PTR_DAT_0127c7d4;
  pvVar10 = extraout_r2;
  if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
    pvVar8 = (void *)func_0x00e97f1c();
    pvVar10 = extraout_r2_00;
  }
  bVar3 = GetActive(pvVar8,pUVar7,pvVar10);
  puVar2 = PTR_DAT_0127c758;
  if (!bVar3) {
    return bVar3;
  }
  if (lVar32 < 0x11100000000) {
    if (pUVar24 != (UnityEngine_Behaviour *)0x9) {
      return bVar3;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = UnityEngine.Input::GetKey((void *)0x0,0x130,(void *)0x0);
    pUVar24 = (UnityEngine_Behaviour *)puVar2;
    if (bVar3) {
LAB_0002e71e:
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar20[2].klass,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
LAB_0002e818:
        __this_03 = pUVar20[2].klass;
        goto LAB_0002e81a;
      }
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,
                         (UnityEngine_Object *)pUVar20[1].m_UnityRuntimeReferenceData.instanceID,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) goto LAB_0002e804;
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar20[1].m_UnityRuntimeReferenceData.cachedPtr,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) goto LAB_0002e7f0;
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar20[2].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar3) {
        return false;
      }
    }
    else {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar3 = UnityEngine.Input::GetKey((void *)0x0,0x12f,(void *)0x0);
      if (bVar3) goto LAB_0002e71e;
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar20[2].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar3) goto LAB_0002e7e0;
    }
    __this_03 = pUVar20[2].monitor;
LAB_0002e81a:
    if (__this_03 != (UnityEngine_Component *)0x0) goto code_r0x0002e81e;
    pUVar23 = (UnityEngine_Behaviour *)func_0x00e899f0();
    pUStack_28 = (UnityEngine_Behaviour *)(UIButtonKeys::OnClick + 1);
    if (cRam0141bde8 == '\0') {
      uVar6 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
      cRam0141bde8 = '\x01';
    }
    bVar3 = UnityEngine.Behaviour::get_enabled(pUVar23,(void *)0x0);
    if (!bVar3) {
      return bVar3;
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar23[1].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) {
      return false;
    }
    if (pUVar23[1].monitor == (UnityEngine_Component *)0x0) {
      uVar6 = func_0x00e899f0();
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*pcRam014249f4)(uVar6);
      return (bool)uVar5;
    }
    y = (UnityEngine_Object *)UnityEngine.Component::get_gameObject(pUVar23[1].monitor,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    ppUVar26 = &pUStack_24;
  }
  else {
    cVar4 = (char)((ulonglong)lVar32 >> 0x20) + -0x11;
    switch(pUVar24) {
    case (UnityEngine_Behaviour *)0x111:
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,
                         (UnityEngine_Object *)pUVar20[1].m_UnityRuntimeReferenceData.instanceID,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar3) {
        return bVar3;
      }
      __this_03 = (UnityEngine_Component *)pUVar20[1].m_UnityRuntimeReferenceData.instanceID;
      break;
    case (UnityEngine_Behaviour *)0x112:
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar20[1].m_UnityRuntimeReferenceData.cachedPtr,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar3) {
        return bVar3;
      }
      __this_03 = pUVar20[1].m_UnityRuntimeReferenceData.cachedPtr;
      break;
    case (UnityEngine_Behaviour *)0x113:
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar20[2].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar3) {
        return bVar3;
      }
      __this_03 = pUVar20[2].monitor;
      break;
    case (UnityEngine_Behaviour *)0x114:
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar20[2].klass,(UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar3) {
        return bVar3;
      }
      __this_03 = pUVar20[2].klass;
      break;
    default:
      goto LAB_0002e856;
    }
    if (__this_03 == (UnityEngine_Component *)0x0) {
      func_0x00e899f0();
LAB_0002e7e0:
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar20[1].m_UnityRuntimeReferenceData.cachedPtr,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
LAB_0002e7f0:
        __this_03 = pUVar20[1].m_UnityRuntimeReferenceData.cachedPtr;
      }
      else {
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,
                           (UnityEngine_Object *)pUVar20[1].m_UnityRuntimeReferenceData.instanceID,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar3) {
          cVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,pUVar20[2].klass,(UnityEngine_Object *)0x0,(void *)0x0);
          if (!(bool)cVar4) {
LAB_0002e856:
            return (bool)cVar4;
          }
          goto LAB_0002e818;
        }
LAB_0002e804:
        __this_03 = (UnityEngine_Component *)pUVar20[1].m_UnityRuntimeReferenceData.instanceID;
      }
      goto LAB_0002e81a;
    }
code_r0x0002e81e:
    y = (UnityEngine_Object *)UnityEngine.Component::get_gameObject(__this_03,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    ppUVar26 = (UnityEngine_Behaviour **)(auStack_44 + 0x34);
    pUVar20 = pUStack_24;
    pUVar24 = pUStack_20;
    pUVar7 = unaff_r6;
    pUVar25 = pUStack_18;
    pUStack_28 = uStack_14;
  }
  ppUVar26[-1] = pUStack_28;
  ppUVar26[-2] = pUVar25;
  ppUVar26[-3] = (UnityEngine_Behaviour *)pUVar7;
  ppUVar26[-4] = pUVar24;
  ppUVar26[-5] = pUVar20;
  ppUVar26[-6] = (UnityEngine_Behaviour *)unaff_r8;
  pUVar21 = (UICamera *)0x141c1a8;
  if (cRam0141c1a8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x38,y,0);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
    uVar6 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x74);
    *(undefined4 *)PTR_DAT_0127c8d0 = uVar6;
    cRam0141c1a8 = '\x01';
  }
  pUVar12 = (UICamera *)PTR_DAT_0127c7fc;
  iVar9 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)pUVar12;
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x60),y,
                     (void *)0x0);
  uVar11 = (uint)bVar3;
  if (uVar11 == 1) {
    iVar9 = *(int *)pUVar12;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)pUVar12;
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x60),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      iVar9 = *(int *)pUVar12;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)pUVar12;
      }
      pUVar7 = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x60);
      if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_0004a92c;
      pvVar10 = (void *)UnityEngine.GameObject::get_layer(pUVar7,(void *)0x0);
      pUVar21 = UICamera::FindCameraForLayer(pvVar10,(int)pvVar10,method_04);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar21,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar3) {
        iVar9 = *(int *)pUVar12;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)pUVar12;
        }
        *(UICamera **)(*(int *)(iVar9 + 0x50) + 0x3c) = pUVar21;
        if (pUVar21 == (UICamera *)0x0) goto LAB_0004a92c;
        *(UnityEngine_Camera **)(*(int *)(*(int *)pUVar12 + 0x50) + 0x40) = pUVar21->mCam;
        unaff_r8 = *(UnityEngine_GameObject **)(*(int *)(*(int *)pUVar12 + 0x50) + 0x60);
        *(undefined1 *)(ppUVar26 + -7) = 0;
        pvVar10 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,ppUVar26 + -7);
        UICamera::Notify(pvVar10,unaff_r8,*(System_String **)PTR_DAT_0127c8d0,pvVar10,ppUVar26[-9]);
        if ((pUVar21->useController != false) || (pUVar21->useKeyboard != false)) {
          iVar9 = *(int *)pUVar12;
          pvVar10 = extraout_r3;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)pUVar12;
            pvVar10 = extraout_r3_00;
          }
          UICamera::Highlight(*(void **)(iVar9 + 0x50),
                              *(UnityEngine_GameObject **)((int)*(void **)(iVar9 + 0x50) + 0x60),
                              false,pvVar10);
        }
        iVar9 = *(int *)pUVar12;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)pUVar12;
        }
        *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x3c) = 0;
      }
    }
    iVar9 = *(int *)pUVar12;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)pUVar12;
    }
    *(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x60) = y;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(*(int *)pUVar12 + 0x50) + 0x60)
                       ,(UnityEngine_Object *)0x0,(void *)0x0);
    uVar11 = (uint)bVar3;
    if (uVar11 == 1) {
      iVar9 = *(int *)pUVar12;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)pUVar12;
      }
      pUVar7 = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x60);
      if (pUVar7 == (UnityEngine_GameObject *)0x0) {
LAB_0004a92c:
        func_0x00e899f0();
        ppUVar26[-10] = (UnityEngine_Behaviour *)(UICamera::FindCameraForLayer + 1);
        ppUVar26[-0xb] = (UnityEngine_Behaviour *)(ppUVar26 + -2);
        ppUVar26[-0xc] = (UnityEngine_Behaviour *)pUVar12;
        ppUVar26[-0xd] = (UnityEngine_Behaviour *)pUVar21;
        ppUVar26[-0xe] = (UnityEngine_Behaviour *)y;
        ppUVar26[-0xf] = unaff_r11;
        ppUVar26[-0x10] = unaff_r10;
        ppUVar26[-0x11] = (UnityEngine_Behaviour *)unaff_r8;
        pUVar22 = (UnityEngine_Camera *)0x141c1c4;
        if (cRam0141c1c4 == '\0') {
          uVar6 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
          cRam0141c1c4 = '\x01';
        }
        pUVar25 = (UnityEngine_Behaviour *)PTR_DAT_0127c7fc;
        pUVar20 = (UnityEngine_Behaviour *)0x0;
        pUVar24 = (UnityEngine_Behaviour *)(1 << (extraout_r1 & 0x1f));
        while( true ) {
          iVar9 = *(int *)pUVar25;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)pUVar25;
          }
          if (*(int *)(*(int *)(iVar9 + 0x50) + 0x58) == 0) goto LAB_0004aa24;
          func_0x00e97d5c(ppUVar26 + -0x13,0x14);
          iVar9 = (*ppUVar26[-0x12]->klass)(ppUVar26[-0x13]);
          if (iVar9 <= (int)pUVar20) break;
          iVar9 = *(int *)pUVar25;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)pUVar25;
          }
          if (*(int *)(*(int *)(iVar9 + 0x50) + 0x58) == 0) {
LAB_0004aa24:
            func_0x00e899f0();
            ppUVar26[-0x14] = (UnityEngine_Behaviour *)(UICamera::Notify + 1);
            ppUVar26[-0x15] = (UnityEngine_Behaviour *)(ppUVar26 + -0xb);
            ppUVar26[-0x16] = (UnityEngine_Behaviour *)pUVar12;
            ppUVar26[-0x17] = (UnityEngine_Behaviour *)pUVar22;
            ppUVar26[-0x18] = pUVar20;
            ppUVar26[-0x19] = (UnityEngine_Behaviour *)(ppUVar26 + -0x13);
            pUVar20 = (UnityEngine_Behaviour *)0x141c1dc;
            if (cRam0141c1dc == '\0') {
              uVar6 = func_0x00e8e7f8(0x38);
              *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
              cRam0141c1dc = '\x01';
            }
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
            if (!bVar3) {
              return bVar3;
            }
            if (x_00 != (UnityEngine_Object *)0x0) {
              ppUVar26[-0x1a] = (UnityEngine_Behaviour *)0x0;
              UnityEngine.GameObject::SendMessage
                        ((UnityEngine_GameObject *)x_00,(System_String *)methodName,value,1,
                         ppUVar26[-0x1a]);
              pUVar20 = (UnityEngine_Behaviour *)PTR_DAT_0127c7fc;
              iVar9 = *(int *)PTR_DAT_0127c7fc;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)pUVar20;
              }
              bVar3 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x50)
                                 ,(UnityEngine_Object *)0x0,(void *)0x0);
              if (!bVar3) {
                return bVar3;
              }
              iVar9 = *(int *)pUVar20;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)pUVar20;
              }
              bVar3 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar9 + 0x50) + 0x50)
                                 ,x_00,(void *)0x0);
              if (!bVar3) {
                return bVar3;
              }
              iVar9 = *(int *)pUVar20;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)pUVar20;
              }
              pUVar7 = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x50);
              if (pUVar7 != (UnityEngine_GameObject *)0x0) {
                ppUVar26[-0x1a] = (UnityEngine_Behaviour *)0x0;
                UnityEngine.GameObject::SendMessage
                          (pUVar7,(System_String *)methodName,value,1,ppUVar26[-0x1a]);
                return (bool)extraout_r0;
              }
            }
            func_0x00e899f0();
            ppUVar26[-0x1b] = (UnityEngine_Behaviour *)(UICamera::Highlight + 1);
            ppUVar26[-0x1c] = (UnityEngine_Behaviour *)(ppUVar26 + -0x15);
            ppUVar26[-0x1d] = (UnityEngine_Behaviour *)x_00;
            ppUVar26[-0x1e] = methodName;
            ppUVar26[-0x1f] = pUVar20;
            ppUVar26[-0x20] = pUVar25;
            ppUVar26[-0x21] = pUVar24;
            ppUVar26[-0x22] = value;
            pUVar20 = (UnityEngine_Behaviour *)0x141c1d8;
            if (cRam0141c1d8 == '\0') {
              uVar6 = func_0x00e8e7f8(0x38);
              *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
              uVar6 = func_0x00e8e7f8(2);
              *(undefined4 *)PTR_DAT_0127c1e8 = uVar6;
              uVar6 = func_0x00e8e7f8(0xa0);
              *(undefined4 *)PTR_DAT_0127cb54 = uVar6;
              uVar6 = func_0x00e8f1d0(0x72);
              *(undefined4 *)PTR_DAT_0127c8c8 = uVar6;
              cRam0141c1d8 = '\x01';
            }
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)x_01,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            hit = (UnityEngine_RaycastHit *)PTR_DAT_0127c7fc;
            pUVar24 = (UnityEngine_Behaviour *)(uint)bVar3;
            if (pUVar24 != (UnityEngine_Behaviour *)0x1) goto LAB_0004acf8;
            iVar9 = *(int *)PTR_DAT_0127c7fc;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)hit;
            }
            pUVar23 = methodName;
            if (*(int *)(*(int *)(iVar9 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
            func_0x00e97d5c(ppUVar26 + -0x24,0x14);
            pUVar24 = (UnityEngine_Behaviour *)(*ppUVar26[-0x23]->klass)(ppUVar26[-0x24]);
            pUVar23 = pUVar24;
            if ((int)pUVar24 < 1) goto LAB_0004ac6c;
            pUVar25 = (UnityEngine_Behaviour *)(ppUVar26 + -0x24);
            goto LAB_0004abdc;
          }
          func_0x00e97d5c(ppUVar26 + -0x13,0x1f);
          uVar33 = (*ppUVar26[-0x12]->klass)(ppUVar26[-0x13],pUVar20);
          pUVar12 = (UICamera *)uVar33;
          if (pUVar12 == (UICamera *)0x0) goto LAB_0004aa24;
          pUVar22 = UICamera::get_cachedCamera(pUVar12,(void *)((ulonglong)uVar33 >> 0x20));
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar22,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar3) {
            if (pUVar22 == (UnityEngine_Camera *)0x0) goto LAB_0004aa24;
            uVar11 = UnityEngine.Camera::get_cullingMask(pUVar22,(void *)0x0);
            if ((uVar11 & (uint)pUVar24) != 0) goto LAB_0004aa1a;
          }
          pUVar20 = (UnityEngine_Behaviour *)((int)&pUVar20->klass + 1);
        }
        pUVar12 = (UICamera *)0x0;
LAB_0004aa1a:
        return SUB41(pUVar12,0);
      }
      pvVar10 = (void *)UnityEngine.GameObject::get_layer(pUVar7,(void *)0x0);
      x = UICamera::FindCameraForLayer(pvVar10,(int)pvVar10,method_05);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      uVar11 = (uint)bVar3;
      if (uVar11 == 1) {
        iVar9 = *(int *)pUVar12;
        pvVar10 = extraout_r3_01;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)pUVar12;
          pvVar10 = extraout_r3_02;
        }
        *(UICamera **)(*(int *)(iVar9 + 0x50) + 0x3c) = x;
        y = (UnityEngine_Object *)0x0;
        if (x == (UICamera *)0x0) goto LAB_0004a92c;
        *(UnityEngine_Camera **)(*(int *)(*(int *)pUVar12 + 0x50) + 0x40) = x->mCam;
        if ((x->useController != false) || (x->useKeyboard != false)) {
          iVar9 = *(int *)pUVar12;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)pUVar12;
            pvVar10 = extraout_r3_03;
          }
          UICamera::Highlight(*(void **)(iVar9 + 0x50),
                              *(UnityEngine_GameObject **)((int)*(void **)(iVar9 + 0x50) + 0x60),
                              true,pvVar10);
        }
        iVar9 = *(int *)pUVar12;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)pUVar12;
        }
        pUVar7 = *(UnityEngine_GameObject **)(*(int *)(iVar9 + 0x50) + 0x60);
        *(undefined1 *)(ppUVar26 + -8) = 1;
        pvVar10 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,ppUVar26 + -8);
        UICamera::Notify(pvVar10,pUVar7,*(System_String **)PTR_DAT_0127c8d0,pvVar10,ppUVar26[-9]);
        uVar11 = *(uint *)(*(int *)pUVar12 + 0x50);
        *(undefined4 *)(uVar11 + 0x3c) = 0;
      }
    }
  }
  return SUB41(uVar11,0);
  while (0 < (int)pUVar23) {
LAB_0004abdc:
    iVar9 = *(int *)hit;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)hit;
    }
    if (*(int *)(*(int *)(iVar9 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
    pUVar23 = (UnityEngine_Behaviour *)((int)&pUVar23[-1].m_UnityRuntimeReferenceData.cachedPtr + 3)
    ;
    func_0x00e97d5c(pUVar25,0x1f);
    pUVar20 = (UnityEngine_Behaviour *)(*ppUVar26[-0x23]->klass)(ppUVar26[-0x24],pUVar23);
    if ((pUVar20 == (UnityEngine_Behaviour *)0x0) ||
       (bVar3 = UnityEngine.Object::op_Equality
                          ((void *)0x0,
                           (UnityEngine_Object *)(pUVar20->m_UnityRuntimeReferenceData).instanceID,
                           (UnityEngine_Object *)0x0,(void *)0x0), bVar3)) {
      iVar9 = *(int *)hit;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)hit;
      }
      if (*(int *)(*(int *)(iVar9 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
      func_0x00e97d5c(pUVar25,0x1e);
      pUVar24 = (UnityEngine_Behaviour *)(*ppUVar26[-0x23]->klass)(ppUVar26[-0x24],pUVar23);
    }
    else {
      bVar3 = UnityEngine.Object::op_Equality
                        ((void *)0x0,
                         (UnityEngine_Object *)(pUVar20->m_UnityRuntimeReferenceData).instanceID,
                         (UnityEngine_Object *)x_01,(void *)0x0);
      pUVar24 = (UnityEngine_Behaviour *)(uint)bVar3;
      if (pUVar24 == (UnityEngine_Behaviour *)0x1) {
        pvVar10 = (pUVar20->m_UnityRuntimeReferenceData).cachedPtr;
        if (extraout_r2_01 == (UnityEngine_Camera *)0x1) {
          pUVar24 = (UnityEngine_Behaviour *)((int)pvVar10 + 1);
          (pUVar20->m_UnityRuntimeReferenceData).cachedPtr = pUVar24;
          goto LAB_0004acf8;
        }
        pUVar24 = (UnityEngine_Behaviour *)((int)pvVar10 - 1);
        (pUVar20->m_UnityRuntimeReferenceData).cachedPtr = pUVar24;
        if (0 < (int)pUVar24) goto LAB_0004acf8;
        iVar9 = *(int *)hit;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)hit;
        }
        if (*(int *)(*(int *)(iVar9 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
        func_0x00e97d5c(ppUVar26 + -0x24,0x1a);
        (*ppUVar26[-0x23]->klass)(ppUVar26[-0x24],pUVar20);
        *(undefined1 *)(ppUVar26 + -0x25) = 0;
        ppUVar16 = ppUVar26 + -0x25;
        uVar6 = *(undefined4 *)PTR_DAT_0127c1e8;
        goto LAB_0004acde;
      }
    }
  }
LAB_0004ac6c:
  if (extraout_r2_01 != (UnityEngine_Camera *)0x1) {
LAB_0004acf8:
    return SUB41(pUVar24,0);
  }
  pUVar20 = (UnityEngine_Behaviour *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb54);
  System.Object::_ctor(pUVar20,(void *)0x0);
  if (pUVar20 != (UnityEngine_Behaviour *)0x0) {
    pUVar25 = (UnityEngine_Behaviour *)0x1;
    (pUVar20->m_UnityRuntimeReferenceData).instanceID = (int)x_01;
    (pUVar20->m_UnityRuntimeReferenceData).cachedPtr = (void *)0x1;
    iVar9 = *(int *)hit;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)hit;
    }
    if (*(int *)(*(int *)(iVar9 + 0x50) + 0x5c) != 0) {
      func_0x00e97d5c(ppUVar26 + -0x24,0x16);
      (*ppUVar26[-0x23]->klass)(ppUVar26[-0x24],pUVar20);
      *(undefined1 *)(ppUVar26 + -0x26) = 1;
      ppUVar16 = ppUVar26 + -0x26;
      uVar6 = *(undefined4 *)PTR_DAT_0127c1e8;
LAB_0004acde:
      pvVar10 = (void *)func_0x00e91990(uVar6,ppUVar16);
      UICamera::Notify(pvVar10,(UnityEngine_GameObject *)x_01,*(System_String **)PTR_DAT_0127c8c8,
                       pvVar10,ppUVar26[-0x27]);
      pUVar24 = extraout_r0_00;
      goto LAB_0004acf8;
    }
  }
LAB_0004ad5c:
  func_0x00e899f0();
  ppUVar26[-0x28] = (UnityEngine_Behaviour *)(UICamera::get_touchCount + 1);
  ppUVar26[-0x29] = (UnityEngine_Behaviour *)(ppUVar26 + -0x1c);
  ppUVar26[-0x2a] = (UnityEngine_Behaviour *)hit;
  ppUVar26[-0x2b] = pUVar23;
  ppUVar26[-0x2c] = pUVar20;
  ppUVar26[-0x2d] = (UnityEngine_Behaviour *)x_01;
  ppUVar26[-0x2e] = (UnityEngine_Behaviour *)extraout_r2_01;
  pUVar20 = (UnityEngine_Behaviour *)0x141c1ac;
  if (cRam0141c1ac == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar9 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar9;
    cRam0141c1ac = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  pUVar22 = extraout_r2_01;
  pUVar21 = x_01;
  if (*(int *)(*(int *)(iVar9 + 0x50) + 0x74) != 0) {
    func_0x00e97d5c(ppUVar26 + -0x30,10);
    pUVar20 = (UnityEngine_Behaviour *)(*ppUVar26[-0x2f]->klass)(ppUVar26[-0x30]);
    pUVar21 = (UICamera *)PTR_DAT_0127c7fc;
    hit = (UnityEngine_RaycastHit *)0x0;
    pUVar22 = (UnityEngine_Camera *)&UNK_0000ffff;
    while( true ) {
      iVar9 = *(int *)pUVar21;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)pUVar21;
      }
      iVar17 = *(int *)(iVar9 + 0x50);
      pUVar23 = *(UnityEngine_Behaviour **)(iVar17 + 100);
      if (pUVar23 == (UnityEngine_Behaviour *)0x0) goto LAB_0004ae9e;
      if ((int)(pUVar23->m_UnityRuntimeReferenceData).cachedPtr <= (int)hit) break;
      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        pUVar23 = *(UnityEngine_Behaviour **)(*(int *)(*(int *)pUVar21 + 0x50) + 100);
      }
      if (pUVar23 == (UnityEngine_Behaviour *)0x0) goto LAB_0004ae9e;
      if ((pUVar23->m_UnityRuntimeReferenceData).cachedPtr <= hit) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((&pUVar23[1].klass)[(int)hit] == (void *)0x0) goto LAB_0004ae9e;
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,
                         *(UnityEngine_Object **)((int)(&pUVar23[1].klass)[(int)hit] + 0x28),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      hit = (UnityEngine_RaycastHit *)((int)&(hit->m_Point).x + 1);
      if (bVar3) {
        pUVar20 = (UnityEngine_Behaviour *)((int)&pUVar20->klass + 1);
      }
    }
    if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = *(int *)(*(int *)pUVar21 + 0x50);
    }
    if (*(int *)(iVar17 + 0x6c) != 0) {
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar17 + 0x6c) + 0x28),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        pUVar20 = (UnityEngine_Behaviour *)((int)&pUVar20->klass + 1);
      }
      return SUB41(pUVar20,0);
    }
  }
LAB_0004ae9e:
  func_0x00e899f0();
  ppUVar26[-0x31] = (UnityEngine_Behaviour *)0x4aea3;
  ((UnityEngine_Behaviour *)(ppUVar26 + -0x32))->klass = (UnityEngine_Behaviour *)(ppUVar26 + -0x29)
  ;
  ppUVar26[-0x33] = pUVar20;
  if (cRam0141c1b0 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar9 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar9;
    cRam0141c1b0 = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar9 + 0x50) + 0x5c) != 0) {
    func_0x00e97d5c(ppUVar26 + -0x35,0x17);
    uVar5 = (*ppUVar26[-0x34]->klass)(ppUVar26[-0x35]);
    return (bool)uVar5;
  }
  func_0x00e899f0();
  ppUVar26[-0x36] = (UnityEngine_Behaviour *)(UICamera::get_mainCamera + 1);
  pUVar20 = (UnityEngine_Behaviour *)(ppUVar26 + -0x37);
  pUVar20->klass = (UnityEngine_Behaviour *)(ppUVar26 + -0x32);
  ppUVar26[-0x38] = (UnityEngine_Behaviour *)0x141c1b0;
  if (cRam0141c1b4 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar9 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar9;
    cRam0141c1b4 = '\x01';
  }
  uVar34 = (ulonglong)CONCAT14(*(byte *)(iVar9 + 0xad),iVar9);
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
     (uVar34 = CONCAT44(*(int *)(iVar9 + 0x60),iVar9), *(int *)(iVar9 + 0x60) == 0)) {
    uVar34 = func_0x00e97f1c();
  }
  pUVar12 = UICamera::get_eventHandler((void *)uVar34,(void *)(uVar34 >> 0x20));
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar3) {
    return false;
  }
  if (pUVar12 != (UICamera *)0x0) {
    pUVar25 = pUVar20->klass;
    ppUVar26[-0x36] = ppUVar26[-0x36];
    ppUVar26[-0x37] = pUVar25;
    ppUVar26[-0x38] = ppUVar26[-0x38];
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar12->mCam,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      pUVar22 = UnityEngine.Component::get_camera((UnityEngine_Component *)pUVar12,(void *)0x0);
      pUVar12->mCam = pUVar22;
      return SUB41(pUVar22,0);
    }
    return (bool)(char)pUVar12->mCam;
  }
  func_0x00e899f0();
  ppUVar26[-0x39] = (UnityEngine_Behaviour *)(UICamera::CompareFunc + 1);
  ppUVar26[-0x3a] = pUVar20;
  ppUVar26[-0x3b] = (UnityEngine_Behaviour *)hit;
  ppUVar26[-0x3c] = pUVar23;
  ppUVar26[-0x3d] = (UnityEngine_Behaviour *)0x0;
  *(undefined8 *)(ppUVar26 + -0x3f) = unaff_d8;
  pUVar12 = __this_06;
  if ((((__this_06 != (UICamera *)0x0) &&
       (pUVar13 = UICamera::get_cachedCamera(__this_06,__this_06),
       pUVar13 != (UnityEngine_Camera *)0x0)) &&
      (UnityEngine.Camera::get_depth(pUVar13,(void *)0x0), hit = extraout_r0_01,
      __this_07 != (UICamera *)0x0)) &&
     (pUVar13 = UICamera::get_cachedCamera(__this_07,method_00),
     pUVar13 != (UnityEngine_Camera *)0x0)) {
    unaff_d8 = CONCAT44(extraout_r0_01,extraout_r0_01);
    UnityEngine.Camera::get_depth(pUVar13,(void *)0x0);
    if ((float)extraout_r0_01 < extraout_r0_02) {
      pUVar12 = (UICamera *)0x1;
LAB_0004b01a:
      return SUB41(pUVar12,0);
    }
    pUVar13 = UICamera::get_cachedCamera(__this_06,method_01);
    if (pUVar13 != (UnityEngine_Camera *)0x0) {
      pUVar12 = (UICamera *)0x0;
      UnityEngine.Camera::get_depth(pUVar13,(void *)0x0);
      pUVar13 = UICamera::get_cachedCamera(__this_07,method_02);
      hit = extraout_r0_03;
      if (pUVar13 != (UnityEngine_Camera *)0x0) {
        UnityEngine.Camera::get_depth(pUVar13,(void *)0x0);
        if (extraout_r0_04 < (float)extraout_r0_03) {
          pUVar12 = (UICamera *)0xffffffff;
        }
        goto LAB_0004b01a;
      }
    }
  }
  func_0x00e899f0();
  ppUVar26[-0x40] = (UnityEngine_Behaviour *)0x4b027;
  ppUVar26[-0x41] = (UnityEngine_Behaviour *)(ppUVar26 + -0x3a);
  ppUVar26[-0x42] = (UnityEngine_Behaviour *)hit;
  ppUVar26[-0x43] = (UnityEngine_Behaviour *)pUVar12;
  ppUVar26[-0x44] = (UnityEngine_Behaviour *)__this_07;
  ppUVar26[-0x45] = pUVar25;
  ppUVar26[-0x46] = (UnityEngine_Behaviour *)pUVar21;
  ppUVar26[-0x47] = (UnityEngine_Behaviour *)pUVar22;
  *(undefined8 *)(ppUVar26 + -0x49) = unaff_d10;
  *(undefined8 *)(ppUVar26 + -0x4b) = unaff_d8;
  ppUVar26[-0x5b] = extraout_r1_00;
  ppUVar26[-0x5a] = extraout_r2_02;
  ppUVar26[-0x59] = extraout_r3_04;
  if (cRam0141c1bc == '\0') {
    uVar6 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xa7);
    *(undefined4 *)PTR_DAT_0127ca60 = uVar6;
    uVar6 = func_0x00e8e864(0xd7);
    *(undefined4 *)PTR_DAT_0127ccd4 = uVar6;
    uVar6 = func_0x00e8e864(0x800000d8);
    *(undefined4 *)PTR_DAT_0127ca4c = uVar6;
    uVar6 = func_0x00e8e864(0x800000d9);
    *(undefined4 *)PTR_DAT_0127c990 = uVar6;
    cRam0141c1bc = '\x01';
  }
  puVar2 = PTR_DAT_0127c7fc;
  pUVar13 = (UnityEngine_Camera *)(ppUVar26 + -0x4d);
  pUVar25 = (UnityEngine_Behaviour *)0x0;
  ppUVar26[-0x57] = (UnityEngine_Behaviour *)PTR_DAT_0127c7d4;
  ppUVar26[-0x62] = (UnityEngine_Behaviour *)PTR_DAT_0127ccd4;
  ppUVar26[-99] = (UnityEngine_Behaviour *)PTR_DAT_0127ca60;
  ppUVar26[-100] = (UnityEngine_Behaviour *)PTR_DAT_0127ca4c;
  ppUVar26[-0x61] = (UnityEngine_Behaviour *)PTR_DAT_0127c990;
  while( true ) {
    iVar9 = *(int *)puVar2;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar2;
    }
    pUVar14 = pUVar13;
    if (*(int *)(*(int *)(iVar9 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(pUVar13,0x14);
    iVar9 = (*ppUVar26[-0x4c]->klass)(ppUVar26[-0x4d]);
    if (iVar9 <= (int)pUVar25) {
      return false;
    }
    iVar9 = *(int *)puVar2;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar2;
    }
    if (*(int *)(*(int *)(iVar9 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(pUVar13,0x1f);
    pUVar21 = (UICamera *)(*ppUVar26[-0x4c]->klass)(ppUVar26[-0x4d],pUVar25);
    UVar27.y = (float)(int)extraout_var;
    UVar27.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    UVar27.x = extraout_s0;
    pUVar22 = pUVar13;
    if (pUVar21 == (UICamera *)0x0) break;
    bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar21,(void *)0x0);
    if (bVar3) {
      pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar21,(void *)0x0);
      if (((*(byte *)((int)ppUVar26[-0x57]->klass + 0xad) & 1) != 0) &&
         (*(int *)((int)ppUVar26[-0x57]->klass + 0x60) == 0)) {
        UVar27.x = (float)func_0x00e97f1c();
        UVar27.y = (float)(int)extraout_var_00;
        UVar27.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      bVar3 = GetActive((void *)0x0,pUVar7,(void *)0x0);
      if (bVar3) {
        pUVar14 = UICamera::get_cachedCamera(pUVar21,method_03);
        iVar9 = *(int *)puVar2;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          UVar27.x = (float)func_0x00e97f1c();
          UVar27.y = (float)(int)extraout_var_01;
          UVar27.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          iVar9 = *(int *)puVar2;
        }
        *(UnityEngine_Camera **)(*(int *)(iVar9 + 0x50) + 0x40) = pUVar14;
        pvVar10 = *(void **)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
        if (pvVar10 == (void *)0x0) break;
        ppUVar26[-0x6b] = ppUVar26[-0x59];
        ppUVar26[-0x6a] = (UnityEngine_Behaviour *)0x0;
        UVar27 = UnityEngine.Camera::ScreenToViewportPoint
                           ((UnityEngine_Camera *)(ppUVar26 + -0x50),UVar27,pvVar10);
        position._4_8_ = UVar27._4_8_;
        if ((0.0 <= (float)ppUVar26[-0x50]) && ((float)ppUVar26[-0x50] <= 1.0)) {
          position.x = ppUVar26[-0x4f];
          if ((0.0 <= (float)position.x) && ((float)position.x <= 1.0)) {
            iVar9 = *(int *)puVar2;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              position.x = (UnityEngine_Behaviour *)func_0x00e97f1c();
              position.y = (float)(int)extraout_var_02;
              position.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
              iVar9 = *(int *)puVar2;
            }
            pUVar18 = *(UnityEngine_Camera **)(*(int *)(iVar9 + 0x50) + 0x40);
            if (pUVar18 == (UnityEngine_Camera *)0x0) break;
            ppUVar26[-0x6b] = ppUVar26[-0x59];
            ppUVar26[-0x6a] = (UnityEngine_Behaviour *)0x0;
            UnityEngine.Camera::ScreenPointToRay
                      ((UnityEngine_Ray *)(ppUVar26 + -0x56),pUVar18,position,ppUVar26[-0x5b]);
            pUVar18 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
            if (pUVar18 == (UnityEngine_Camera *)0x0) break;
            ppUVar26[-0x5d] = ppUVar26[-0x56];
            ppUVar26[-0x5c] = ppUVar26[-0x55];
            ppUVar26[-0x58] = ppUVar26[-0x54];
            ppUVar26[-0x5f] = ppUVar26[-0x53];
            ppUVar26[-0x5e] = ppUVar26[-0x51];
            ppUVar26[-0x60] = ppUVar26[-0x52];
            hit = (UnityEngine_RaycastHit *)UnityEngine.Camera::get_cullingMask(pUVar18,(void *)0x0)
            ;
            pUVar14 = (UnityEngine_Camera *)
                      UnityEngine.LayerMask::op_Implicit
                                ((void *)0x0,
                                 (UnityEngine_LayerMask)(pUVar21->eventReceiverMask).m_Mask,
                                 (void *)0x0);
            pUVar20 = (UnityEngine_Behaviour *)pUVar21->rangeDistance;
            if ((float)pUVar20 <= 0.0) {
              iVar9 = *(int *)puVar2;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)puVar2;
              }
              pUVar18 = *(UnityEngine_Camera **)(*(int *)(iVar9 + 0x50) + 0x40);
              if (pUVar18 == (UnityEngine_Camera *)0x0) break;
              UnityEngine.Camera::get_farClipPlane(pUVar18,(void *)0x0);
              pUVar18 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
              if (pUVar18 == (UnityEngine_Camera *)0x0) break;
              UnityEngine.Camera::get_nearClipPlane(pUVar18,(void *)0x0);
              uVar33 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                      CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
              pUVar20 = (UnityEngine_Behaviour *)uVar33;
            }
            if (pUVar21->clipRaycasts == false) {
              ppUVar26[-0x66] = (UnityEngine_Behaviour *)((uint)pUVar14 & (uint)hit);
              ppUVar26[-0x65] = (UnityEngine_Behaviour *)0x0;
              ppUVar26[-0x67] = pUVar20;
              ppUVar26[-0x68] = ppUVar26[-0x3f];
              ppUVar26[-0x6b] = ppUVar26[-0x5f];
              ppUVar26[-0x6a] = ppUVar26[-0x60];
              ppUVar26[-0x69] = ppUVar26[-0x5e];
              ray.m_Origin.y = (float)ppUVar26[-0x5c];
              ray.m_Origin.x = (float)ppUVar26[-0x5d];
              ray.m_Origin.z = (float)ppUVar26[-0x58];
              ray.m_Direction = *(UnityEngine_Vector3 *)(ppUVar26 + -0x6b);
              bVar3 = UnityEngine.Physics::Raycast
                                ((void *)0x0,ray,(UnityEngine_RaycastHit *)ppUVar26[-0x68],
                                 (float)pUVar20,(int)ppUVar26[-0x67],ppUVar26[-0x66]);
              if (bVar3) {
                return true;
              }
            }
            else {
              ppUVar26[-0x67] = (UnityEngine_Behaviour *)((uint)pUVar14 & (uint)hit);
              ppUVar26[-0x66] = (UnityEngine_Behaviour *)0x0;
              ppUVar26[-0x68] = pUVar20;
              ppUVar26[-0x6b] = ppUVar26[-0x5f];
              ppUVar26[-0x6a] = ppUVar26[-0x60];
              ppUVar26[-0x69] = ppUVar26[-0x5e];
              ray_00.m_Origin.y = (float)ppUVar26[-0x5c];
              ray_00.m_Origin.x = (float)ppUVar26[-0x5d];
              ray_00.m_Origin.z = (float)ppUVar26[-0x58];
              ray_00.m_Direction = *(UnityEngine_Vector3 *)(ppUVar26 + -0x6b);
              pUVar12 = UnityEngine.Physics::RaycastAll
                                  ((void *)0x0,ray_00,(float)pUVar20,(int)ppUVar26[-0x68],
                                   ppUVar26[-0x67]);
              pUVar14 = (UnityEngine_Camera *)0x0;
              if (pUVar12 == (UICamera *)0x0) break;
              pvVar10 = (pUVar12->m_UnityRuntimeReferenceData).cachedPtr;
              if ((int)pvVar10 < 2) {
                if (pvVar10 == (void *)0x1) {
                  pvVar8 = *(void **)puVar2;
                  pvVar10 = extraout_r2_03;
                  if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) &&
                     (*(int *)((int)pvVar8 + 0x60) == 0)) {
                    pvVar8 = (void *)func_0x00e97f1c();
                    pvVar10 = extraout_r2_04;
                  }
                  hit = (UnityEngine_RaycastHit *)&pUVar12->debug;
                  bVar3 = UICamera::IsVisible(pvVar8,hit,pvVar10);
                  if (bVar3) {
                    if ((pUVar12->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
LAB_0004b4c6:
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
LAB_0004b4ce:
                    fVar1 = (hit->m_Point).y;
                    UVar28 = *(UnityEngine_ReferenceData *)&(hit->m_Point).z;
                    uVar33 = *(undefined8 *)&hit->m_Distance;
                    uVar29 = *(undefined8 *)&(hit->m_UV).y;
                    uVar30 = *(undefined8 *)&(hit->m_Normal).y;
                    UVar31 = *(UnityEngine_ReferenceData *)&hit->m_FaceID;
                    pUVar25 = ppUVar26[-0x3f];
                    pUVar25->klass = (void *)(hit->m_Point).x;
                    pUVar25->monitor = (void *)fVar1;
                    pUVar25->m_UnityRuntimeReferenceData = UVar28;
                    *(undefined8 *)&pUVar25[1].m_UnityRuntimeReferenceData.cachedPtr = uVar33;
                    *(undefined8 *)&pUVar25[2].monitor = uVar29;
                    pUVar25[1].klass = (void *)(int)uVar30;
                    pUVar25[1].monitor = (void *)(int)((ulonglong)uVar30 >> 0x20);
                    pUVar25[1].m_UnityRuntimeReferenceData = UVar31;
                    return true;
                  }
                }
              }
              else {
                iVar9 = *(int *)puVar2;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar9 = *(int *)puVar2;
                }
                if (*(int *)(*(int *)(iVar9 + 0x50) + 0x80) == 0) {
                  hit = ppUVar26[-0x62]->klass;
                  pvVar10 = (void *)func_0x00e919f4(ppUVar26[-99]->klass);
                  System.Comparison<RaycastHit>::_ctor
                            (pvVar10,(void *)0x0,hit,ppUVar26[-100]->klass);
                  iVar9 = *(int *)puVar2;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar9 = *(int *)puVar2;
                  }
                  *(void **)(*(int *)(iVar9 + 0x50) + 0x80) = pvVar10;
                  iVar9 = *(int *)puVar2;
                }
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar9 = *(int *)puVar2;
                }
                System.Array::Sort<RaycastHit>
                          ((void *)0x0,pUVar12,*(void **)(*(int *)(iVar9 + 0x50) + 0x80),
                           ppUVar26[-0x61]->klass);
                pUVar20 = (pUVar12->m_UnityRuntimeReferenceData).cachedPtr;
                ppUVar26[-0x58] = pUVar20;
                pUVar21 = pUVar12;
                if (0 < (int)pUVar20) {
                  hit = (UnityEngine_RaycastHit *)&pUVar12->debug;
                  pvVar8 = (void *)0x0;
                  pvVar10 = extraout_r2_05;
                  do {
                    if ((pUVar12->m_UnityRuntimeReferenceData).cachedPtr <= pvVar8) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pvVar10 = extraout_r2_06;
                    }
                    __this_04 = *(void **)puVar2;
                    if (((*(byte *)((int)__this_04 + 0xad) & 1) != 0) &&
                       (*(int *)((int)__this_04 + 0x60) == 0)) {
                      __this_04 = (void *)func_0x00e97f1c();
                      pvVar10 = extraout_r2_07;
                    }
                    bVar3 = UICamera::IsVisible(__this_04,hit,pvVar10);
                    if (bVar3) {
                      if ((pUVar12->m_UnityRuntimeReferenceData).cachedPtr <= pvVar8)
                      goto LAB_0004b4c6;
                      goto LAB_0004b4ce;
                    }
                    pvVar8 = (void *)((int)pvVar8 + 1);
                    hit = hit + 1;
                    pvVar10 = extraout_r2_08;
                  } while ((int)pvVar8 < (int)ppUVar26[-0x58]);
                }
              }
            }
          }
        }
      }
    }
    pUVar25 = (UnityEngine_Behaviour *)((int)&pUVar25->klass + 1);
  }
  func_0x00e899f0();
  ppUVar26[-0x6c] = (UnityEngine_Behaviour *)(UICamera::IsVisible + 1);
  ppUVar26[-0x6d] = (UnityEngine_Behaviour *)(ppUVar26 + -0x41);
  ppUVar26[-0x6e] = (UnityEngine_Behaviour *)pUVar14;
  ppUVar26[-0x6f] = pUVar25;
  pUVar25 = (UnityEngine_Behaviour *)0x141c1c0;
  uVar6 = extraout_r2_09;
  uVar19 = extraout_r3_05;
  if (cRam0141c1c0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    uVar6 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar6;
    cRam0141c1c0 = '\x01';
    uVar6 = extraout_r2_10;
    uVar19 = extraout_r3_06;
  }
  __this_00.m_Point.y = 0.0;
  __this_00.m_Point.x = (float)extraout_r1_01;
  __this_00.m_Normal.x = (float)uVar19;
  __this_00.m_Point.z = (float)uVar6;
  __this_00._16_28_ = *(undefined1 (*) [28])(ppUVar26 + -0x73);
  __this_05 = UnityEngine.RaycastHit::get_collider(__this_00,ppUVar26[-0x6c]);
  if (__this_05 != (UnityEngine_Collider *)0x0) {
    pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_05,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar15 = (UIPanel *)FindInParents<UIInput>((void *)0x0,pUVar7,*(void **)PTR_DAT_0127c7c8);
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      return true;
    }
    __this_01.m_Point.y = (float)extraout_r1_01;
    __this_01.m_Point.x = (float)(ppUVar26 + -0x72);
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_07 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_07 << 0x20) >> 0x20);
    __this_01._16_28_ = *(undefined1 (*) [28])(ppUVar26 + -0x73);
    UVar27 = UnityEngine.RaycastHit::get_point(__this_01,ppUVar26[-0x6c]);
    pUVar25 = (UnityEngine_Behaviour *)0x0;
    if (pUVar15 != (UIPanel *)0x0) {
      bVar3 = UIPanel::IsVisible(pUVar15,UVar27,ppUVar26[-0x72]);
      return bVar3;
    }
  }
  uVar33 = func_0x00e899f0();
  pvVar10 = (void *)((ulonglong)uVar33 >> 0x20);
  pUVar15 = (UIPanel *)uVar33;
  ppUVar26[-0x74] = (UnityEngine_Behaviour *)0x4b5d7;
  ppUVar26[-0x75] = (UnityEngine_Behaviour *)(ppUVar26 + -0x6d);
  ppUVar26[-0x76] = (UnityEngine_Behaviour *)hit;
  ppUVar26[-0x77] = pUVar25;
  ppUVar26[-0x78] = extraout_r1_01;
  ppUVar26[-0x79] = (UnityEngine_Behaviour *)pUVar21;
  ppUVar26[-0x7a] = (UnityEngine_Behaviour *)pUVar22;
  v.y = (float)(int)extraout_var_03;
  v.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  v.x = 0.001;
  if (0.001 <= pUVar15->mAlpha) {
    if (pUVar15->mClipping == 0) {
      return true;
    }
    UIPanel::UpdateTransformMatrix(pUVar15,pvVar10);
    ppUVar26[-0x7f] = (UnityEngine_Behaviour *)extraout_r3_08;
    ppUVar26[-0x7e] = (UnityEngine_Behaviour *)0x0;
    __this_02.m10 = (float)&pUVar15->mWorldToLocal;
    __this_02.m00 = (float)(ppUVar26 + -0x7d);
    __this_02.m30 = (float)extraout_r2_11;
    __this_02.m20 = (float)pvVar10;
    __this_02._16_48_ = *(undefined1 (*) [48])(ppUVar26 + -0x7f);
    UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_02,v,ppUVar26[-0x73]);
    if ((float)ppUVar26[-0x7d] < (pUVar15->mMin).x) {
      return false;
    }
    if ((pUVar15->mMin).y <= (float)ppUVar26[-0x7c]) {
      if ((pUVar15->mMax).x < (float)ppUVar26[-0x7d]) {
        return false;
      }
      if ((float)ppUVar26[-0x7c] <= (pUVar15->mMax).y) {
        return true;
      }
      return false;
    }
  }
  return false;
}



// UnityEngine_AudioSource_o* NGUITools__PlaySound (Il2CppObject* __this, UnityEngine_AudioClip_o* clip, float volume, float pitch, const MethodInfo* method);
// RVA 0x2c1a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioSource *
NGUITools::PlaySound(void *__this,UnityEngine_AudioClip *clip,float volume,float pitch,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r0;
  System_Type *pSVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Object *pUVar8;
  Prime31_ThreadingCallbackHelper *pPVar9;
  Prime31_ThreadingCallbackHelper *pPVar10;
  UnityEngine_GameObject *pUVar11;
  UnityEngine_AudioSource *pUVar12;
  void *__this_00;
  void *method_00;
  void *in_r3;
  UnityEngine_Behaviour *__this_01;
  UnityEngine_AudioClip *clip_00;
  char *pcVar13;
  char cVar14;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar15;
  float volumeScale;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float pitch_00;
  void *method_01;
  undefined8 uVar16;
  ulonglong uVar17;
  
  if (cRam0141c028 == '\0') {
    uVar4 = func_0x00e8e844(0x75);
    *(undefined4 *)PTR_DAT_0127c5bc = uVar4;
    uVar4 = func_0x00e8e844(0x76);
    *(undefined4 *)PTR_DAT_0127c634 = uVar4;
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x75);
    *(undefined4 *)PTR_DAT_0127c5c0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x76);
    *(undefined4 *)PTR_DAT_0127c638 = uVar4;
    uVar4 = func_0x00e8e864(0x8000009c);
    *(undefined4 *)PTR_DAT_0127c6dc = uVar4;
    uVar4 = func_0x00e8e864(0x8000009d);
    *(undefined4 *)PTR_DAT_0127c6e0 = uVar4;
    cRam0141c028 = '\x01';
    volume = extraout_s0;
    pitch = extraout_s1;
  }
  puVar2 = PTR_DAT_0127c7d4;
  iVar5 = *(int *)PTR_DAT_0127c7d4;
  uVar17 = (ulonglong)CONCAT14(*(byte *)(iVar5 + 0xad),iVar5);
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
     (uVar17 = CONCAT44(*(int *)(iVar5 + 0x60),iVar5), *(int *)(iVar5 + 0x60) == 0)) {
    uVar17 = func_0x00e97f1c(volume,pitch);
  }
  get_soundVolume((void *)uVar17,(void *)(uVar17 >> 0x20));
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)clip,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) {
    return (UnityEngine_AudioSource *)0x0;
  }
  uVar16 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),CONCAT44(method,method),2,0x20);
  if ((float)(void *)uVar16 <= 0.01) {
    return (UnityEngine_AudioSource *)0x0;
  }
  iVar5 = *(int *)puVar2;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar5 + 0x50),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c388;
  __this_01 = (UnityEngine_Behaviour *)0x141c028;
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = System.Type::GetTypeFromHandle
                       ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c5bc,(void *)0x0
                       );
    pUVar7 = UnityEngine.Object::FindObjectOfType((void *)0x0,pSVar6,(void *)0x0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar8 = (UnityEngine_Object *)0x0;
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c5c0)) {
      pUVar8 = pUVar7;
    }
    **(undefined4 **)(*(int *)puVar2 + 0x50) = pUVar8;
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(*(int *)puVar2 + 0x50),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    __this_01 = (UnityEngine_Behaviour *)puVar1;
    if (bVar3) {
      pPVar9 = (Prime31_ThreadingCallbackHelper *)
               UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
      bVar3 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pPVar9,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar3) {
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pSVar6 = System.Type::GetTypeFromHandle
                           ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c634,
                            (void *)0x0);
        pPVar10 = (Prime31_ThreadingCallbackHelper *)
                  UnityEngine.Object::FindObjectOfType((void *)0x0,pSVar6,(void *)0x0);
        pPVar9 = (Prime31_ThreadingCallbackHelper *)0x0;
        if ((pPVar10 != (Prime31_ThreadingCallbackHelper *)0x0) &&
           (pPVar10->klass == *(void **)PTR_DAT_0127c638)) {
          pPVar9 = pPVar10;
        }
      }
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pPVar9,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar3) {
        cVar14 = '\0';
        if (pPVar9 == (Prime31_ThreadingCallbackHelper *)0x0) goto LAB_0003055e;
        pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pPVar9,(void *)0x0)
        ;
        cVar14 = '\0';
        if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_0003055e;
        pPVar9 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                           (pUVar11,*(void **)PTR_DAT_0127c6dc);
        iVar5 = *(int *)puVar2;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar2;
        }
        **(undefined4 **)(iVar5 + 0x50) = pPVar9;
      }
    }
  }
  iVar5 = *(int *)puVar2;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar5 + 0x50),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) {
    return (UnityEngine_AudioSource *)0x0;
  }
  iVar5 = *(int *)puVar2;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  cVar14 = '\0';
  pPVar9 = (Prime31_ThreadingCallbackHelper *)0x0;
  if ((UnityEngine_Behaviour *)**(undefined4 **)(iVar5 + 0x50) != (UnityEngine_Behaviour *)0x0) {
    bVar3 = UnityEngine.Behaviour::get_enabled
                      ((UnityEngine_Behaviour *)**(undefined4 **)(iVar5 + 0x50),(void *)0x0);
    if (!bVar3) {
      return (UnityEngine_AudioSource *)0x0;
    }
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    cVar14 = '\0';
    pPVar9 = (Prime31_ThreadingCallbackHelper *)0x0;
    if ((UnityEngine_Component *)**(undefined4 **)(iVar5 + 0x50) != (UnityEngine_Component *)0x0) {
      pUVar11 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)**(undefined4 **)(iVar5 + 0x50),(void *)0x0);
      bVar3 = GetActive(pUVar11,pUVar11,method_00);
      if (!bVar3) {
        return (UnityEngine_AudioSource *)0x0;
      }
      iVar5 = *(int *)puVar2;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      cVar14 = '\0';
      pPVar9 = (Prime31_ThreadingCallbackHelper *)0x0;
      if ((UnityEngine_Component *)**(undefined4 **)(iVar5 + 0x50) != (UnityEngine_Component *)0x0)
      {
        pPVar10 = (Prime31_ThreadingCallbackHelper *)
                  UnityEngine.Component::get_audio
                            ((UnityEngine_Component *)**(undefined4 **)(iVar5 + 0x50),(void *)0x0);
        bVar3 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pPVar10,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        cVar14 = SBORROW4((uint)bVar3,1);
        fVar15 = extraout_s0_00;
        if (bVar3 == 1) {
          iVar5 = *(int *)puVar2;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          pPVar9 = pPVar10;
          if (((UnityEngine_Component *)**(undefined4 **)(iVar5 + 0x50) ==
               (UnityEngine_Component *)0x0) ||
             (pUVar11 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)**(undefined4 **)(iVar5 + 0x50),
                                   (void *)0x0), pUVar11 == (UnityEngine_GameObject *)0x0))
          goto LAB_0003055e;
          pPVar10 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                              (pUVar11,*(void **)PTR_DAT_0127c6e0);
          fVar15 = extraout_s0_01;
        }
        pPVar9 = (Prime31_ThreadingCallbackHelper *)0x0;
        if (pPVar10 != (Prime31_ThreadingCallbackHelper *)0x0) {
          UnityEngine.AudioSource::set_pitch((UnityEngine_AudioSource *)pPVar10,fVar15,in_r3);
          UnityEngine.AudioSource::PlayOneShot
                    ((UnityEngine_AudioSource *)pPVar10,clip,volumeScale,(void *)uVar16);
          return (UnityEngine_AudioSource *)pPVar10;
        }
      }
    }
  }
LAB_0003055e:
  uVar16 = func_0x00e899f0();
  if (cVar14 != '\0') {
    pPVar9 = (Prime31_ThreadingCallbackHelper *)&UNK_0000b89e;
    __this_01 = (UnityEngine_Behaviour *)uVar16;
  }
  pcVar13 = (char *)(((uint)pPVar9 & 0xffff | 0x13e0000) + 0x30586);
  if (*pcVar13 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    *pcVar13 = '\x01';
  }
  bVar3 = UnityEngine.Behaviour::get_enabled(__this_01,(void *)0x0);
  pUVar12 = (UnityEngine_AudioSource *)(uint)bVar3;
  if (pUVar12 == (UnityEngine_AudioSource *)0x1) {
    pUVar12 = __this_01[1].monitor;
    if ((int)((ulonglong)uVar16 >> 0x20) == 1) {
      if (pUVar12 != (UnityEngine_AudioSource *)0x3) {
        return pUVar12;
      }
    }
    else if (pUVar12 != (UnityEngine_AudioSource *)0x4) {
      return pUVar12;
    }
    method_01 = (void *)__this_01[1].m_UnityRuntimeReferenceData.instanceID;
    clip_00 = __this_01[1].klass;
    __this_00 = *(void **)PTR_DAT_0127c7d4;
    fVar15 = extraout_s0_02;
    pitch_00 = extraout_s1_00;
    if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
      __this_00 = (void *)func_0x00e97f1c();
      fVar15 = extraout_s0_03;
      pitch_00 = extraout_s1_01;
    }
    pUVar12 = PlaySound(__this_00,clip_00,fVar15,pitch_00,method_01);
  }
  return pUVar12;
}



// UISprite_o* NGUITools__AddSprite (Il2CppObject* __this, UnityEngine_GameObject_o* go, UIAtlas_o* atlas, System_String_o* spriteName, const MethodInfo* method);
// RVA 0x351f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UISprite *
NGUITools::AddSprite
          (void *__this,UnityEngine_GameObject *go,UIAtlas *atlas,System_String *spriteName,
          void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Rect lhs;
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  bool bVar3;
  undefined4 uVar4;
  UISprite *pUVar5;
  UIWidget *w;
  UISprite *pUVar6;
  UnityEngine_Transform *method_00;
  UnityEngine_Transform *pUVar7;
  UISprite *extraout_r0;
  void *pvVar8;
  int iVar9;
  UISprite *extraout_r0_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_01;
  void *method_02;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  UnityEngine_GameObject *__this_00;
  UnityEngine_GameObject *__this_01;
  void *method_03;
  void *extraout_r2;
  void *extraout_r2_00;
  UnityEngine_Texture *extraout_r2_01;
  UIAtlas_Sprite *pUVar10;
  int a;
  UIPanel *__this_02;
  uint uVar11;
  int unaff_r10;
  int iVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  float extraout_s4;
  float extraout_s4_00;
  UnityEngine_Rect in_q1;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  void *pvVar13;
  undefined8 unaff_d9;
  undefined4 uVar14;
  void *pvVar15;
  undefined8 unaff_d10;
  UnityEngine_Material *pUVar16;
  undefined8 unaff_d11;
  UnityEngine_Texture *pUVar17;
  undefined8 unaff_d12;
  double dVar18;
  double dVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  void *pvStack_ec;
  int iStack_e8;
  int ***pppiStack_e4;
  undefined4 uStack_e0;
  System_String *pSStack_dc;
  int iStack_d8;
  undefined1 *puStack_d4;
  UISprite *pUStack_d0;
  UnityEngine_Transform *pUStack_cc;
  int **ppiStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [24];
  undefined1 auStack_a4 [12];
  undefined8 uStack_98;
  int *piStack_48;
  undefined4 uStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c054 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e864(0x800000a1);
    in_q1.m_YMin = (float)extraout_var._0_4_;
    in_q1.m_Width = (float)extraout_var._4_4_;
    in_q1.m_Height = (float)extraout_var._8_4_;
    in_q1.m_XMin = extraout_s4;
    *(undefined4 *)PTR_DAT_0127c7b8 = uVar4;
    cRam0141c054 = '\x01';
  }
  pUVar10 = (UIAtlas_Sprite *)0x0;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)atlas,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    if (atlas != (UIAtlas *)0x0) {
      pUVar10 = UIAtlas::GetSprite(atlas,spriteName,(void *)0x0);
      goto LAB_00039262;
    }
  }
  else {
LAB_00039262:
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
      in_q1.m_YMin = (float)extraout_var_00._0_4_;
      in_q1.m_Width = (float)extraout_var_00._4_4_;
      in_q1.m_Height = (float)extraout_var_00._8_4_;
      in_q1.m_XMin = extraout_s4_00;
    }
    unaff_r10 = 0;
    pUVar5 = AddWidget<UISprite>((void *)0x0,go,*(void **)PTR_DAT_0127c7b8);
    if (pUVar10 == (UIAtlas_Sprite *)0x0) {
LAB_000392c6:
      uVar4 = 0;
    }
    else {
      fStack_3c = (pUVar10->outer).m_XMin;
      fStack_38 = (pUVar10->outer).m_YMin;
      fStack_34 = (pUVar10->outer).m_Width;
      fStack_30 = (pUVar10->outer).m_Height;
      fStack_40 = (pUVar10->inner).m_Height;
      uStack_2c = 0;
      lhs.m_YMin = (float)extraout_s1;
      lhs.m_XMin = (float)extraout_s0;
      lhs.m_Width = (float)extraout_s2;
      lhs.m_Height = extraout_s3;
      bVar3 = UnityEngine.Rect::op_Equality((void *)0x0,lhs,in_q1,(void *)(pUVar10->inner).m_XMin);
      if (bVar3) goto LAB_000392c6;
      uVar4 = 1;
    }
    if (pUVar5 != (UISprite *)0x0) {
      func_0x00e97d5c(&uStack_28,0x15,pUVar5);
      (*(code *)*puStack_24)(uStack_28,uVar4);
      UISprite::set_atlas(pUVar5,atlas,(void *)0x0);
      UISprite::set_spriteName(pUVar5,spriteName,(void *)0x0);
      return pUVar5;
    }
  }
  uVar21 = func_0x00e899f0();
  pUVar5 = (UISprite *)((ulonglong)uVar21 >> 0x20);
  w = (UIWidget *)uVar21;
  uStack_44 = 0x39305;
  puStack_d4 = auStack_a4 + 0x14;
  pUVar6 = (UISprite *)w->mPivot;
  if (pUVar6 == pUVar5) {
    return pUVar6;
  }
  piStack_48 = (int *)((int)register0x00000054 + -8);
  method_00 = NGUIMath::CalculateWidgetCorners(pUVar6,w,method_03);
  iStack_d8 = unaff_r10;
  if (method_00 == (UnityEngine_Transform *)0x0) goto LAB_00039574;
  pvVar8 = extraout_r2;
  if ((method_00->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    pvVar8 = extraout_r2_00;
  }
  uVar4 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  pvVar13 = method_00[1].klass;
  pvVar15 = method_00[1].monitor;
  w->mPivot = (int)pUVar5;
  w->mChanged = true;
  pUVar5 = NGUIMath::CalculateWidgetCorners((void *)0x1,w,pvVar8);
  if (pUVar5 == (UISprite *)0x0) goto LAB_00039574;
  pvVar8 = extraout_r1;
  if ((pUVar5->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    pvVar8 = extraout_r1_00;
  }
  pUVar16 = pUVar5->mMat;
  pUVar17 = pUVar5->mTex;
  method_00 = UIWidget::get_cachedTransform(w,pvVar8);
  if (method_00 == (UnityEngine_Transform *)0x0) goto LAB_00039574;
  spriteName = (System_String *)0x0;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a4,method_00);
  UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)(auStack_bc + 0xc),method_00);
  pUVar7 = UIWidget::get_cachedTransform(w,method_01);
  puStack_d4 = (undefined1 *)auStack_a4._4_4_;
  pUVar5 = (UISprite *)auStack_a4._0_4_;
  iStack_d8 = auStack_a4._8_4_;
  if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_00039574;
  uVar21 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvVar15),
                          CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),pUVar17),2,0x20);
  uVar20 = FloatVectorSub(CONCAT44(uVar4,pvVar13),
                          CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),pUVar16),2,0x20);
  uStack_c0 = 0;
  uVar2 = FloatVectorAdd(uVar21,CONCAT44(auStack_a4._4_4_,auStack_a4._4_4_),2);
  uVar21 = FloatVectorAdd(uVar20,CONCAT44(auStack_a4._0_4_,auStack_a4._0_4_),2);
  UVar1.z = (float)uVar2;
  UVar1.x = (float)(int)uVar21;
  UVar1.y = (float)(int)((ulonglong)uVar21 >> 0x20);
  UnityEngine.Transform::set_position(pUVar7,UVar1,(void *)uVar21);
  pUVar7 = UIWidget::get_cachedTransform(w,method_02);
  if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_00039574;
  UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_bc,pUVar7);
  dVar18 = (double)func_0x00e0c234(UVar1.x,UVar1.y,UVar1.z,SUB84((double)(float)auStack_bc._0_4_,0),
                                   (int)((ulonglong)(double)(float)auStack_bc._0_4_ >> 0x20),
                                   &uStack_98);
  dVar19 = uStack_98;
  uVar14 = (undefined4)((ulonglong)uStack_98 >> 0x20);
  if (0.0 <= (float)auStack_bc._0_4_) {
    if (dVar18 != 0.5) {
      uVar21 = FloatVectorAdd(CONCAT44(uVar4,auStack_bc._0_4_),0x3f0000003f000000,2);
      uVar4 = func_0x00e0c228((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar21);
      goto LAB_0003949a;
    }
    func_0x00e0c230(SUB84(uStack_98,0),uVar14);
    uVar21 = FloatVectorAdd(CONCAT44(uVar4,(float)dVar19),0x3f8000003f800000,2);
  }
  else if (dVar18 == -0.5) {
    func_0x00e0c230(SUB84(uStack_98,0),uVar14);
    uVar21 = FloatVectorAdd(CONCAT44(uVar4,(float)dVar19),0xbf800000bf800000,2);
  }
  else {
    uVar21 = FloatVectorAdd(CONCAT44(uVar4,auStack_bc._0_4_),0xbf000000bf000000,2);
    uVar4 = func_0x00e0c22c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar21);
LAB_0003949a:
    uVar21 = CONCAT44(uVar4,uVar4);
  }
  dVar19 = (double)func_0x00e0c234(SUB84((double)(float)auStack_bc._4_4_,0),
                                   (int)((ulonglong)(double)(float)auStack_bc._4_4_ >> 0x20),
                                   &uStack_98);
  pUVar5 = (UISprite *)uVar21;
  uVar14 = (undefined4)((ulonglong)uVar21 >> 0x20);
  uVar4 = (undefined4)((ulonglong)uStack_98 >> 0x20);
  if (0.0 <= (float)auStack_bc._4_4_) {
    if (dVar19 == 0.5) {
      func_0x00e0c230(SUB84(uStack_98,0),uVar4);
      FloatVectorAdd(CONCAT44(uVar14,(float)uStack_98),0x3f8000003f800000,2);
      pvVar8 = extraout_r1_02;
    }
    else {
      uVar21 = FloatVectorAdd(CONCAT44(auStack_bc._4_4_,auStack_bc._4_4_),0x3f0000003f000000,2);
      func_0x00e0c228((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar21);
      pvVar8 = extraout_r1_04;
    }
  }
  else if (dVar19 == -0.5) {
    func_0x00e0c230(SUB84(uStack_98,0),uVar4);
    FloatVectorAdd(CONCAT44(uVar14,(float)uStack_98),0xbf800000bf800000,2);
    pvVar8 = extraout_r1_01;
  }
  else {
    uVar21 = FloatVectorAdd(CONCAT44(auStack_bc._4_4_,auStack_bc._4_4_),0xbf000000bf000000,2);
    func_0x00e0c22c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar21);
    pvVar8 = extraout_r1_03;
  }
  pUVar7 = UIWidget::get_cachedTransform(w,pvVar8);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_c0 = 0;
    value.y = (float)extraout_s1_00;
    value.x = (float)extraout_s0_00;
    value.z = extraout_s2_00;
    UnityEngine.Transform::set_localPosition(pUVar7,value,pUVar5);
    return extraout_r0;
  }
LAB_00039574:
  func_0x00e899f0();
  uStack_c4 = 0x39579;
  a = 0x141c050;
  pSStack_dc = spriteName;
  pUStack_d0 = pUVar5;
  pUStack_cc = method_00;
  ppiStack_c8 = &piStack_48;
  if (cRam0141c050 == '\0') {
    uVar4 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar4;
    cRam0141c050 = '\x01';
  }
  pvVar8 = (void *)0x0;
  if ((__this_00 != (UnityEngine_GameObject *)0x0) &&
     (pvVar8 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                         (__this_00,*(void **)PTR_DAT_0127c744), pvVar8 != (void *)0x0)) {
    iVar12 = *(int *)((int)pvVar8 + 0xc);
    if (iVar12 < 1) {
      pUVar5 = (UISprite *)0x0;
    }
    else {
      uVar11 = 0;
      a = -1;
      do {
        if (*(uint *)((int)pvVar8 + 0xc) <= uVar11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar9 = *(int *)((int)pvVar8 + uVar11 * 4 + 0x10);
        if (iVar9 == 0) goto LAB_0003960e;
        a = UnityEngine.Mathf::Max((void *)0x0,a,*(int *)(iVar9 + 0x2c),(void *)0x0);
        uVar11 = uVar11 + 1;
      } while ((int)uVar11 < iVar12);
      pUVar5 = (UISprite *)(a + 1);
    }
    return pUVar5;
  }
LAB_0003960e:
  uVar21 = func_0x00e899f0();
  pUVar6 = (UISprite *)((ulonglong)uVar21 >> 0x20);
  iVar12 = (int)uVar21;
  uStack_e0 = 0x39613;
  pUVar5 = *(UISprite **)(iVar12 + 0x2c);
  if (pUVar5 != pUVar6) {
    *(UISprite **)(iVar12 + 0x2c) = pUVar6;
    pvStack_ec = pvVar8;
    iStack_e8 = a;
    pppiStack_e4 = &ppiStack_c8;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar12 + 0x34),(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    pUVar5 = (UISprite *)(uint)bVar3;
    if (pUVar5 == (UISprite *)0x1) {
      __this_02 = *(UIPanel **)(iVar12 + 0x34);
      func_0x00e97d5c(&uStack_f4,4,iVar12);
      pUVar16 = (UnityEngine_Material *)(*(code *)*puStack_f0)(uStack_f4);
      if (__this_02 == (UIPanel *)0x0) {
        func_0x00e899f0();
        if (cRam0141c0c0 == '\0') {
          uVar4 = func_0x00e8e864(0x80000080);
          *(undefined4 *)PTR_DAT_0127c728 = uVar4;
          uVar4 = func_0x00e8e864(0x800000ac);
          *(undefined4 *)PTR_DAT_0127c708 = uVar4;
          cRam0141c0c0 = '\x01';
        }
        if (__this_01 == (UnityEngine_GameObject *)0x0) {
          uVar21 = func_0x00e899f0();
          pUVar5 = (UISprite *)uVar21;
          (pUVar5->m_UnityRuntimeReferenceData).instanceID = (int)extraout_r2_01->klass;
          pUVar5->mMat = (UnityEngine_Material *)((ulonglong)uVar21 >> 0x20);
          pUVar5->mTex = extraout_r2_01;
          return pUVar5;
        }
        pUVar5 = (UISprite *)
                 UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (__this_01,*(void **)PTR_DAT_0127c728);
        bVar3 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar3) {
          pUVar5 = (UISprite *)
                   UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                             (__this_01,*(void **)PTR_DAT_0127c708);
        }
        return pUVar5;
      }
      UIPanel::MarkMaterialAsChanged(__this_02,pUVar16,true,(void *)0x0);
      pUVar5 = extraout_r0_00;
    }
  }
  return pUVar5;
}



// int32_t NGUITools__CalculateNextDepth (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x35578

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUITools::CalculateNextDepth(void *__this,UnityEngine_GameObject *go,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  UnityEngine_Material *mat;
  uint extraout_r0;
  Prime31_ThreadingCallbackHelper *x;
  uint uVar5;
  UnityEngine_GameObject *__this_00;
  undefined4 *extraout_r2;
  int iVar6;
  UIPanel *__this_01;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  void *pvStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  iVar6 = 0x141c050;
  if (cRam0141c050 == '\0') {
    uVar2 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar2;
    cRam0141c050 = '\x01';
  }
  pvVar3 = (void *)0x0;
  if ((go != (UnityEngine_GameObject *)0x0) &&
     (pvVar3 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                         (go,*(void **)PTR_DAT_0127c744), pvVar3 != (void *)0x0)) {
    iVar8 = *(int *)((int)pvVar3 + 0xc);
    if (iVar8 < 1) {
      iVar6 = 0;
    }
    else {
      uVar7 = 0;
      iVar6 = -1;
      do {
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)((int)pvVar3 + uVar7 * 4 + 0x10);
        if (iVar4 == 0) goto LAB_0003960e;
        iVar6 = UnityEngine.Mathf::Max((void *)0x0,iVar6,*(int *)(iVar4 + 0x2c),(void *)0x0);
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < iVar8);
      iVar6 = iVar6 + 1;
    }
    return iVar6;
  }
LAB_0003960e:
  uVar9 = func_0x00e899f0();
  uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar8 = (int)uVar9;
  uStack_20 = 0x39613;
  uVar7 = *(uint *)(iVar8 + 0x2c);
  if (uVar7 != uVar5) {
    *(uint *)(iVar8 + 0x2c) = uVar5;
    pvStack_2c = pvVar3;
    iStack_28 = iVar6;
    iStack_24 = (int)register0x00000054 + -8;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar8 + 0x34),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    uVar7 = (uint)bVar1;
    if (uVar7 == 1) {
      __this_01 = *(UIPanel **)(iVar8 + 0x34);
      func_0x00e97d5c(&uStack_34,4,iVar8);
      mat = (UnityEngine_Material *)(*(code *)*puStack_30)(uStack_34);
      if (__this_01 == (UIPanel *)0x0) {
        func_0x00e899f0();
        if (cRam0141c0c0 == '\0') {
          uVar2 = func_0x00e8e864(0x80000080);
          *(undefined4 *)PTR_DAT_0127c728 = uVar2;
          uVar2 = func_0x00e8e864(0x800000ac);
          *(undefined4 *)PTR_DAT_0127c708 = uVar2;
          cRam0141c0c0 = '\x01';
        }
        if (__this_00 == (UnityEngine_GameObject *)0x0) {
          uVar9 = func_0x00e899f0();
          iVar6 = (int)uVar9;
          *(undefined4 *)(iVar6 + 8) = *extraout_r2;
          *(int *)(iVar6 + 0x10) = (int)((ulonglong)uVar9 >> 0x20);
          *(undefined4 **)(iVar6 + 0x14) = extraout_r2;
          return iVar6;
        }
        x = (Prime31_ThreadingCallbackHelper *)
            UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (__this_00,*(void **)PTR_DAT_0127c728);
        bVar1 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (bVar1) {
          x = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                        (__this_00,*(void **)PTR_DAT_0127c708);
        }
        return (int)x;
      }
      UIPanel::MarkMaterialAsChanged(__this_01,mat,true,(void *)0x0);
      uVar7 = extraout_r0;
    }
  }
  return uVar7;
}



// UnityEngine_BoxCollider_o* NGUITools__AddWidgetCollider (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x35700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_BoxCollider *
NGUITools::AddWidgetCollider(void *__this,UnityEngine_GameObject *go,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  bool bVar1;
  undefined4 uVar2;
  Prime31_ThreadingCallbackHelper *x;
  Prime31_ThreadingCallbackHelper *x_00;
  void *__this_03;
  int iVar3;
  UnityEngine_Transform *root;
  UnityEngine_BoxCollider *pUVar4;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  UnityEngine_Vector3 UVar5;
  float d;
  undefined4 extraout_s3;
  float x_01;
  undefined4 extraout_s4;
  float y;
  float extraout_s5;
  float z;
  undefined8 uVar6;
  UnityEngine_Vector3 b;
  void *in_stack_ffffff4c;
  undefined4 in_stack_ffffff50;
  void *in_stack_ffffff54;
  void *pvStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [12];
  undefined1 auStack_88 [12];
  void *apvStack_7c [3];
  undefined4 uStack_70;
  void *pvStack_6c;
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [12];
  UnityEngine_Bounds UStack_4c;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined8 uStack_24;
  
  if (cRam0141c044 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5e);
    *(undefined4 *)PTR_DAT_0127c62c = uVar2;
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e864(0x8000009f);
    *(undefined4 *)PTR_DAT_0127c710 = uVar2;
    uVar2 = func_0x00e8e864(0x800000a0);
    *(undefined4 *)PTR_DAT_0127c6e4 = uVar2;
    cRam0141c044 = '\x01';
  }
  fStack_30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_2c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_28 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_34 = 0.0;
  uStack_24._0_4_ = 0.0;
  uStack_24._4_4_ = 0.0;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return (UnityEngine_BoxCollider *)0x0;
  }
  if (go != (UnityEngine_GameObject *)0x0) {
    x = (Prime31_ThreadingCallbackHelper *)
        UnityEngine.GameObject::GetComponent<SpriteRenderer>(go,*(void **)PTR_DAT_0127c710);
    x_00 = (Prime31_ThreadingCallbackHelper *)0x0;
    if ((x != (Prime31_ThreadingCallbackHelper *)0x0) && (x->klass == *(void **)PTR_DAT_0127c62c)) {
      x_00 = x;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0)
    ;
    method_00 = extraout_r2;
    if (bVar1) {
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
        if (bVar1) {
          UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
        }
        else {
          UnityEngine.Object::DestroyImmediate((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
        }
      }
      x_00 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                       (go,*(void **)PTR_DAT_0127c6e4);
      method_00 = extraout_r2_00;
    }
    __this_03 = *(void **)PTR_DAT_0127c7d4;
    if (((*(byte *)((int)__this_03 + 0xad) & 1) != 0) && (*(int *)((int)__this_03 + 0x60) == 0)) {
      __this_03 = (void *)func_0x00e97f1c();
      method_00 = extraout_r2_01;
    }
    iVar3 = CalculateNextDepth(__this_03,go,method_00);
    root = UnityEngine.GameObject::get_transform(go,(void *)0x0);
    NGUIMath::CalculateRelativeWidgetBounds(&UStack_4c,root,root,root,in_stack_ffffff4c);
    fStack_34 = UStack_4c.m_Center.x;
    fStack_30 = UStack_4c.m_Center.y;
    fStack_2c = UStack_4c.m_Center.z;
    fStack_28 = UStack_4c.m_Extents.x;
    uStack_24._0_4_ = UStack_4c.m_Extents.y;
    uStack_24._4_4_ = UStack_4c.m_Extents.z;
    if (x_00 != (Prime31_ThreadingCallbackHelper *)0x0) {
      UnityEngine.Collider::set_isTrigger((UnityEngine_Collider *)x_00,true,(void *)0x0);
      __this_00.m_Extents.z = (float)in_stack_ffffff50;
      __this_00.m_Extents.y = (float)in_stack_ffffff4c;
      __this_00.m_Center.y = (float)&fStack_34;
      __this_00.m_Center.x = (float)auStack_58;
      __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UnityEngine.Bounds::get_center(__this_00,in_stack_ffffff54);
      UVar5 = UnityEngine.Vector3::get_back(auStack_64,(void *)0x0);
      uVar6 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      UVar5._0_8_ = FloatVectorMult(uVar6,0x3e8000003e800000,2,0x20);
      UVar5 = UnityEngine.Vector3::op_Multiply(&uStack_70,UVar5,d,(void *)0x0);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar5 = UnityEngine.Vector3::op_Addition(apvStack_7c,UVar5,b,(void *)0x0);
      uVar2 = 0;
      UnityEngine.BoxCollider::set_center((UnityEngine_BoxCollider *)x_00,UVar5,apvStack_7c[0]);
      __this_01.m_Extents.z = (float)uStack_70;
      __this_01.m_Extents.y = (float)uVar2;
      __this_01.m_Center.y = (float)&fStack_34;
      __this_01.m_Center.x = (float)auStack_88;
      __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
      __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
      UnityEngine.Bounds::get_size(__this_01,pvStack_6c);
      __this_02.m_Extents.z = (float)uStack_70;
      __this_02.m_Extents.y = (float)uVar2;
      __this_02.m_Center.y = (float)&fStack_34;
      __this_02.m_Center.x = (float)auStack_94;
      __this_02.m_Center.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
      __this_02.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
      UVar5 = UnityEngine.Bounds::get_size(__this_02,pvStack_6c);
      uStack_9c = 0;
      pvStack_a0 = (void *)0x0;
      uStack_98 = 0;
      UnityEngine.Vector3::_ctor(UVar5,x_01,y,z,&pvStack_a0);
      UnityEngine.BoxCollider::set_size((UnityEngine_BoxCollider *)x_00,UVar5,pvStack_a0);
      return (UnityEngine_BoxCollider *)x_00;
    }
  }
  uVar2 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pUVar4 = (UnityEngine_BoxCollider *)(*pcRam014249f4)(uVar2);
  return pUVar4;
}



// UnityEngine_Camera_o* NGUITools__FindCameraForLayer (Il2CppObject* __this, int32_t layer, const MethodInfo* method);
// RVA 0x36190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Camera * NGUITools::FindCameraForLayer(void *__this,int layer,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  uint uVar3;
  UnityEngine_Camera *__this_00;
  uint uVar4;
  int iVar5;
  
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
  pvVar2 = FindActive<UILabel>((void *)0x0,*(void **)PTR_DAT_0127c7bc);
  if (pvVar2 == (void *)0x0) {
LAB_0003a25e:
    iVar5 = func_0x00e899f0();
    return *(UnityEngine_Camera **)(iVar5 + 0x10);
  }
  iVar5 = *(int *)((int)pvVar2 + 0xc);
  if (0 < iVar5) {
    uVar4 = 0;
    do {
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_00 = *(UnityEngine_Camera **)((int)pvVar2 + uVar4 * 4 + 0x10);
      if (__this_00 == (UnityEngine_Camera *)0x0) goto LAB_0003a25e;
      uVar3 = UnityEngine.Camera::get_cullingMask(__this_00,(void *)0x0);
      if ((uVar3 & 1 << (layer & 0x1fU)) != 0) {
        return __this_00;
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < iVar5);
  }
  return (UnityEngine_Camera *)0x0;
}



// void NGUITools__SetActiveSelf (Il2CppObject* __this, UnityEngine_GameObject_o* go, bool state, const MethodInfo* method);
// RVA 0x36804

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::SetActiveSelf(void *__this,UnityEngine_GameObject *go,bool state,void *method)

{
  UnityEngine_GameObject *extraout_r1;
  uint uVar1;
  uint extraout_r2;
  
  uVar1 = (uint)state;
  if (go == (UnityEngine_GameObject *)0x0) {
    func_0x00e899f0(__this);
    go = extraout_r1;
    uVar1 = extraout_r2;
  }
  if (pcRam01423e94 == (code *)0x0) {
    pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e94)(go,uVar1);
  return;
}



// float NGUITools__get_soundVolume (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3863c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUITools::get_soundVolume(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r0;
  int iVar4;
  float in_s0;
  float extraout_s0;
  
  if (cRam0141c018 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x8d);
    *(undefined4 *)PTR_DAT_0127c934 = uVar2;
    cRam0141c018 = '\x01';
    in_s0 = extraout_s0;
  }
  puVar1 = PTR_DAT_0127c7d4;
  iVar3 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    in_s0 = (float)func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  iVar4 = *(int *)(iVar3 + 0x50);
  if (*(char *)(iVar4 + 4) == '\0') {
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      in_s0 = (float)func_0x00e97f1c();
      iVar4 = *(int *)(*(int *)puVar1 + 0x50);
    }
    *(undefined1 *)(iVar4 + 4) = 1;
    in_s0 = UnityEngine.PlayerPrefs::GetFloat
                      ((void *)0x0,*(System_String **)PTR_DAT_0127c934,in_s0,(void *)0x3f800000);
    iVar3 = *(int *)puVar1;
    *(undefined4 *)(*(int *)(iVar3 + 0x50) + 8) = extraout_r0;
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    in_s0 = (float)func_0x00e97f1c();
  }
  return in_s0;
}



// void NGUITools__set_soundVolume (Il2CppObject* __this, float value, const MethodInfo* method);
// RVA 0x38754

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::set_soundVolume(void *__this,float value,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  System_Exception *__this_00;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  float extraout_s0;
  float fVar6;
  float extraout_s0_00;
  float extraout_s0_01;
  
  if (cRam0141c01c == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x8d);
    *(undefined4 *)PTR_DAT_0127c934 = uVar2;
    cRam0141c01c = '\x01';
    value = extraout_s0;
  }
  puVar1 = PTR_DAT_0127c7d4;
  iVar3 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c(value);
    iVar3 = *(int *)puVar1;
  }
  iVar5 = *(int *)(iVar3 + 0x50);
  fVar6 = *(float *)(iVar5 + 8);
  if (fVar6 == (float)method) {
    return;
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    fVar6 = (float)func_0x00e97f1c();
    iVar5 = *(int *)(*(int *)puVar1 + 0x50);
  }
  *(undefined1 *)(iVar5 + 4) = 1;
  *(void **)(iVar5 + 8) = method;
  uVar2 = *(undefined4 *)PTR_DAT_0127c934;
  if (cRam014246b8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x63f,uVar2,method,0);
    *(undefined4 *)PTR_DAT_01283e60 = uVar4;
    uVar4 = func_0x00e8f1d0(0x7c9);
    *(undefined4 *)PTR_DAT_01283fe8 = uVar4;
    cRam014246b8 = '\x01';
    fVar6 = extraout_s0_00;
  }
  if (pcRam01424b78 == (code *)0x0) {
    pcRam01424b78 =
         (code *)func_0x00e8c184("UnityEngine.PlayerPrefs::TrySetFloat(System.String,System.Single)"
                                );
    fVar6 = extraout_s0_01;
  }
  iVar3 = (*pcRam01424b78)(fVar6,uVar2,method);
  if (iVar3 != 0) {
    return;
  }
  __this_00 = (System_Exception *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01283e60);
  System.Exception::_ctor(__this_00,*(System_String **)PTR_DAT_01283fe8,(void *)0x0);
  func_0x00508eb8(__this_00);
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  float extraout_s0;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  float in_s4;
  float extraout_s4;
  float in_s5;
  float extraout_s5;
  float in_s6;
  float extraout_s6;
  float in_s7;
  float extraout_s7;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141c014 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x37);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    *(int *)PTR_DAT_0127c7d4 = iVar2;
    cRam0141c014 = '\x01';
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
    in_s6 = extraout_s6;
    in_s7 = extraout_s7;
  }
  iVar2 = *(int *)(iVar2 + 0x50);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined1 *)(iVar2 + 4) = 0;
  *(undefined4 *)(iVar2 + 8) = 0x3f800000;
  uStack_20 = 0;
  UnityEngine.Color::_ctor(in_q0,in_s4,in_s5,in_s6,in_s7,&uStack_20);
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NGUITools::get_fileAccess(void *__this,void *method)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  iVar1 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if ((iVar1 != 5) &&
     (iVar1 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar1 != 3)) {
    bVar2 = true;
  }
  return bVar2;
}



// UnityEngine_AudioSource_o* NGUITools__PlaySound (Il2CppObject* __this, UnityEngine_AudioClip_o* clip, const MethodInfo* method);
// RVA 0x3c404

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioSource *
NGUITools::PlaySound(void *__this,UnityEngine_AudioClip *clip,void *method)

{
  void *__this_00;
  UnityEngine_AudioSource *pUVar1;
  float in_s0;
  float extraout_s0;
  float extraout_s0_00;
  float in_s1;
  float extraout_s1;
  float extraout_s1_00;
  
  if (cRam0141c020 == '\x01') {
    __this_00 = *(void **)PTR_DAT_0127c7d4;
  }
  else {
    __this_00 = (void *)func_0x00e8e7f8(0x37);
    *(void **)PTR_DAT_0127c7d4 = __this_00;
    cRam0141c020 = '\x01';
    in_s0 = extraout_s0;
    in_s1 = extraout_s1;
  }
  if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
    __this_00 = (void *)func_0x00e97f1c();
    in_s0 = extraout_s0_00;
    in_s1 = extraout_s1_00;
  }
  pUVar1 = PlaySound(__this_00,clip,in_s0,in_s1,(void *)0x3f800000);
  return pUVar1;
}



// UnityEngine_AudioSource_o* NGUITools__PlaySound (Il2CppObject* __this, UnityEngine_AudioClip_o* clip, float volume, const MethodInfo* method);
// RVA 0x3c46c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioSource *
NGUITools::PlaySound(void *__this,UnityEngine_AudioClip *clip,float volume,void *method)

{
  void *__this_00;
  UnityEngine_AudioSource *pUVar1;
  float extraout_s0;
  float extraout_s0_00;
  float in_s1;
  float extraout_s1;
  float extraout_s1_00;
  
  if (cRam0141c024 == '\x01') {
    __this_00 = *(void **)PTR_DAT_0127c7d4;
  }
  else {
    __this_00 = (void *)func_0x00e8e7f8(0x37);
    *(void **)PTR_DAT_0127c7d4 = __this_00;
    cRam0141c024 = '\x01';
    volume = extraout_s0;
    in_s1 = extraout_s1;
  }
  if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
    __this_00 = (void *)func_0x00e97f1c();
    volume = extraout_s0_00;
    in_s1 = extraout_s1_00;
  }
  pUVar1 = PlaySound(__this_00,clip,volume,in_s1,method);
  return pUVar1;
}



// UnityEngine_WWW_o* NGUITools__OpenURL (Il2CppObject* __this, System_String_o* url, const MethodInfo* method);
// RVA 0x3c4d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_WWW * NGUITools::OpenURL(void *__this,System_String *url,void *method)

{
  char cVar1;
  System_String *pSVar2;
  undefined4 uVar3;
  UnityEngine_WWW *__this_00;
  undefined1 auStack_b0 [16];
  System_String *pSStack_a0;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c02c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257b54;
  puStack_70 = &UNK_000405f7;
  pSStack_a0 = url;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x78);
    *(undefined4 *)PTR_DAT_0127c8a0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar3;
    cRam0141c02c = '\x01';
  }
  uStack_90 = 1;
  __this_00 = (UnityEngine_WWW *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c8a0);
  pSVar2 = pSStack_a0;
  uStack_90 = 2;
  pSStack_a0 = (System_String *)__this_00;
  UnityEngine.WWW::_ctor(__this_00,pSVar2,(void *)0x0);
  pSVar2 = pSStack_a0;
  func_0x00e0bfa4(auStack_94);
  return (UnityEngine_WWW *)pSVar2;
}



// UnityEngine_WWW_o* NGUITools__OpenURL (Il2CppObject* __this, System_String_o* url, UnityEngine_WWWForm_o* form, const MethodInfo* method);
// RVA 0x3c670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_WWW *
NGUITools::OpenURL(void *__this,System_String *url,UnityEngine_WWWForm *form,void *method)

{
  char cVar1;
  undefined4 uVar2;
  System_String *__this_00;
  System_String *pSVar3;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  undefined1 auStack_b0 [12];
  UnityEngine_WWWForm *pUStack_a4;
  System_String *pSStack_a0;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c030;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257b70;
  puStack_70 = &UNK_000407ff;
  pSStack_a0 = url;
  func_0x00e0bfbc(auStack_94);
  method_00 = extraout_r2;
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
    method_00 = extraout_r2_00;
  }
  if (form == (UnityEngine_WWWForm *)0x0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
      method_00 = extraout_r2_01;
    }
    uStack_90 = 0xffffffff;
    pSVar3 = (System_String *)OpenURL((void *)0xffffffff,pSStack_a0,method_00);
  }
  else {
    uStack_90 = 1;
    pUStack_a4 = form;
    __this_00 = (System_String *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c8a0);
    pSVar3 = pSStack_a0;
    uStack_90 = 2;
    pSStack_a0 = __this_00;
    UnityEngine.WWW::_ctor((UnityEngine_WWW *)__this_00,pSVar3,pUStack_a4,(void *)0x0);
    pSVar3 = pSStack_a0;
  }
  func_0x00e0bfa4(auStack_94);
  return (UnityEngine_WWW *)pSVar3;
}



// int32_t NGUITools__RandomRange (Il2CppObject* __this, int32_t min, int32_t max, const MethodInfo* method);
// RVA 0x3c888

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUITools::RandomRange(void *__this,int min,int max,void *method)

{
  int iVar1;
  
  if (min == max) {
    return min;
  }
  if (pcRam01424b6c == (code *)0x0) {
    pcRam01424b6c =
         (code *)func_0x00e8c184("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)",min
                                 ,0,0);
  }
                    /* WARNING: Could not recover jumptable at 0x00516a7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*pcRam01424b6c)(min,max + 1);
  return iVar1;
}



// UnityEngine_Color_o NGUITools__ParseColor (Il2CppObject* __this, System_String_o* text, int32_t offset, const MethodInfo* method);
// RVA 0x3c89c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color NGUITools::ParseColor(void *__this,System_String *text,int offset,void *method)

{
  UnityEngine_Color UVar1;
  UnityEngine_Color UVar2;
  UnityEngine_Color c;
  UnityEngine_Color __this_00;
  ushort uVar3;
  System_String *format;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  void *method_00;
  int iVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined8 uVar8;
  float b;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint uStack_38;
  void *pvStack_24;
  
  if (offset == 0) {
    iVar7 = func_0x00e899f0();
    *(short *)(iVar7 + 4) = (short)method_00;
    c.g = (float)extraout_s1_02;
    c.r = (float)extraout_s0_01;
    c.b = (float)extraout_s2_01;
    c.a = extraout_s3_01;
    uVar4 = NGUIMath::ColorToInt(pvStack_24,c,method_00);
    if (cRam0141c000 == '\x01') {
      format = *(System_String **)PTR_DAT_0127c92c;
    }
    else {
      uStack_38 = uVar4 >> 8;
      format = (System_String *)func_0x00e8f1d0(0x8b);
      *(System_String **)PTR_DAT_0127c92c = format;
      cRam0141c000 = '\x01';
    }
    uStack_38 = uVar4 >> 8;
    System.Int32::ToString((int)&uStack_38,format,(void *)0x0);
    UVar2.g = (float)extraout_s1;
    UVar2.r = (float)extraout_s0;
    UVar2.b = (float)extraout_s2;
    UVar2.a = extraout_s3;
    return UVar2;
  }
  uVar3 = System.String::get_Chars((System_String *)offset,(int)method,(void *)0x0);
  uVar4 = uVar3 - 0x30;
  if ((uVar4 < 0x17) && ((0x7e03ffU >> (uVar4 & 0xff) & 1) != 0)) {
    iVar7 = *(int *)(&UNK_011994c0 + uVar4 * 4);
  }
  else {
    uVar4 = uVar3 - 0x61;
    if (uVar4 < 6) {
      iVar7 = *(int *)(&UNK_01199520 + uVar4 * 4);
    }
    else {
      iVar7 = 0xf;
    }
  }
  uVar3 = System.String::get_Chars((System_String *)offset,(int)method + 1,(void *)0x0);
  uVar4 = uVar3 - 0x30;
  if ((uVar4 < 0x17) && ((0x7e03ffU >> (uVar4 & 0xff) & 1) != 0)) {
    uVar4 = *(uint *)(&UNK_011994c0 + uVar4 * 4);
  }
  else {
    uVar4 = uVar3 - 0x61;
    if (uVar4 < 6) {
      uVar4 = *(uint *)(&UNK_01199520 + uVar4 * 4);
    }
    else {
      uVar4 = 0xf;
    }
  }
  uVar3 = System.String::get_Chars((System_String *)offset,(int)method + 2,(void *)0x0);
  uVar5 = uVar3 - 0x30;
  uVar4 = uVar4 | iVar7 << 4;
  if ((uVar5 < 0x17) && ((0x7e03ffU >> (uVar5 & 0xff) & 1) != 0)) {
    iVar7 = *(int *)(&UNK_011994c0 + uVar5 * 4);
  }
  else {
    uVar5 = uVar3 - 0x61;
    if (uVar5 < 6) {
      iVar7 = *(int *)(&UNK_01199520 + uVar5 * 4);
    }
    else {
      iVar7 = 0xf;
    }
  }
  uVar3 = System.String::get_Chars((System_String *)offset,(int)method + 3,(void *)0x0);
  uVar5 = uVar3 - 0x30;
  if ((uVar5 < 0x17) && ((0x7e03ffU >> (uVar5 & 0xff) & 1) != 0)) {
    uVar5 = *(uint *)(&UNK_011994c0 + uVar5 * 4);
  }
  else {
    uVar5 = uVar3 - 0x61;
    if (uVar5 < 6) {
      uVar5 = *(uint *)(&UNK_01199520 + uVar5 * 4);
    }
    else {
      uVar5 = 0xf;
    }
  }
  uVar3 = System.String::get_Chars((System_String *)offset,(int)method + 4,(void *)0x0);
  uVar6 = uVar3 - 0x30;
  uVar5 = uVar5 | iVar7 << 4;
  if ((uVar6 < 0x17) && ((0x7e03ffU >> (uVar6 & 0xff) & 1) != 0)) {
    iVar7 = *(int *)(&UNK_011994c0 + uVar6 * 4);
  }
  else {
    uVar6 = uVar3 - 0x61;
    if (uVar6 < 6) {
      iVar7 = *(int *)(&UNK_01199520 + uVar6 * 4);
    }
    else {
      iVar7 = 0xf;
    }
  }
  uVar3 = System.String::get_Chars((System_String *)offset,(int)method + 5,(void *)0x0);
  uVar6 = uVar3 - 0x30;
  if ((uVar6 < 0x17) && ((0x7e03ffU >> (uVar6 & 0xff) & 1) != 0)) {
    uVar6 = *(uint *)(&UNK_011994c0 + uVar6 * 4);
  }
  else {
    uVar6 = uVar3 - 0x61;
    if (uVar6 < 6) {
      uVar6 = *(uint *)(&UNK_01199520 + uVar6 * 4);
    }
    else {
      uVar6 = 0xf;
    }
  }
  uVar6 = uVar6 | iVar7 << 4;
  uVar9 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
  uVar10 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
  uVar11 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
  uVar8 = FloatVectorMult(uVar9,CONCAT44(extraout_s1_00,0x3b808081),2,0x20);
  uVar10 = FloatVectorMult(uVar10,CONCAT44(extraout_s1_00,0x3b808081),2,0x20);
  uVar9 = FloatVectorMult(uVar11,CONCAT44(extraout_s1_00,0x3b808081),2,0x20);
  *(undefined4 *)__this = 0;
  *(undefined4 *)((int)__this + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)__this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)__this + 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this_00.b = (float)(int)uVar10;
  __this_00.r = (float)(int)uVar9;
  __this_00.g = (float)(int)((ulonglong)uVar9 >> 0x20);
  __this_00.a = (float)((ulonglong)uVar10 >> 0x20);
  UnityEngine.Color::_ctor(__this_00,(float)uVar8,(float)((ulonglong)uVar8 >> 0x20),b,__this);
  UVar1.g = (float)extraout_s1_01;
  UVar1.r = (float)extraout_s0_00;
  UVar1.b = (float)extraout_s2_00;
  UVar1.a = extraout_s3_00;
  return UVar1;
}



// System_String_o* NGUITools__EncodeColor (Il2CppObject* __this, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x3cad4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUITools::EncodeColor(void *__this,UnityEngine_Color c,void *method)

{
  uint uVar1;
  System_String *pSVar2;
  void *in_stack_00000000;
  uint uStack_14;
  
  uVar1 = NGUIMath::ColorToInt(in_stack_00000000,c,method);
  if (cRam0141c000 == '\x01') {
    pSVar2 = *(System_String **)PTR_DAT_0127c92c;
  }
  else {
    uStack_14 = uVar1 >> 8;
    pSVar2 = (System_String *)func_0x00e8f1d0(0x8b);
    *(System_String **)PTR_DAT_0127c92c = pSVar2;
    cRam0141c000 = '\x01';
  }
  uStack_14 = uVar1 >> 8;
  pSVar2 = System.Int32::ToString((int)&uStack_14,pSVar2,(void *)0x0);
  return pSVar2;
}



// int32_t NGUITools__ParseSymbol (Il2CppObject* __this, System_String_o* text, int32_t index, System_Collections_Generic_List_Color__o* colors, bool premultiply, const MethodInfo* method);
// RVA 0x3caf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUITools::ParseSymbol
              (void *__this,System_String *text,int index,void *colors,bool premultiply,void *method
              )

{
  byte bVar1;
  undefined *puVar2;
  int *piVar3;
  bool bVar4;
  ushort uVar5;
  undefined4 uVar6;
  int iVar7;
  void *__this_00;
  System_String *pSVar8;
  UnityEngine_Transform *pUVar9;
  void *pvVar10;
  UnityEngine_GameObject *__this_01;
  UnityEngine_Transform *pUVar11;
  UnityEngine_Object *pUVar12;
  System_String *pSVar13;
  System_String *extraout_r1;
  System_String *__this_02;
  UnityEngine_Object *x;
  UnityEngine_Object *x_00;
  void *method_00;
  UnityEngine_Object *original;
  UnityEngine_Object *x_01;
  int iVar14;
  void *unaff_r11;
  undefined4 uVar15;
  UnityEngine_Vector3 UVar16;
  UnityEngine_Color UVar17;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Quaternion UVar18;
  float extraout_s4;
  float extraout_s4_00;
  undefined1 extraout_var_01 [12];
  UnityEngine_Color b;
  undefined1 extraout_var_02 [12];
  float extraout_s8;
  float extraout_s8_00;
  float t;
  undefined3 in_stack_00000001;
  void *apvStackY_144 [3];
  void *apvStackY_138 [4];
  void *apvStackY_128 [3];
  undefined *puStackY_11c;
  void *pvStackY_118;
  UnityEngine_Object *pUStackY_114;
  UnityEngine_GameObject *pUStackY_110;
  UnityEngine_Transform *pUStackY_10c;
  undefined1 ***pppuStackY_108;
  undefined4 uStackY_104;
  undefined4 uStackY_100;
  undefined4 uStackY_fc;
  void *apvStackY_f8 [3];
  void *apvStackY_ec [3];
  undefined4 uStackY_e0;
  void *apvStackY_dc [3];
  undefined *puStackY_d0;
  void *pvStackY_cc;
  undefined4 uStackY_c8;
  int iStackY_c4;
  UnityEngine_Transform *pUStackY_c0;
  undefined1 **ppuStackY_bc;
  undefined4 uStackY_b8;
  void *in_stack_ffffff50;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  void *pvStack_90;
  undefined4 *puStack_8c;
  void *pvStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  void *pvStack_64;
  void *pvStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_50 [12];
  float fStack_44;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  void *pvStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pvStack_64 = colors;
  if (cRam0141c038 == '\0') {
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    cRam0141c038 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
  }
  if (text == (System_String *)0x0) {
LAB_00040d6a:
    func_0x00e899f0();
    uStack_94 = 0x40d6f;
    puStack_98 = auStack_50 + 0x48;
    if (cRam0141c03c == '\0') {
      uVar6 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
      cRam0141c03c = '\x01';
    }
    if (__this_02 == (System_String *)0x0) {
      pSVar13 = (System_String *)0x0;
    }
    else {
      pUVar9 = (UnityEngine_Transform *)System.String::get_Length(__this_02,(void *)0x0);
      puVar2 = PTR_DAT_0127c7d4;
      pSVar13 = __this_02;
      if (0 < (int)pUVar9) {
        iVar7 = 0;
LAB_00040dc8:
        if (pSVar13 != (System_String *)0x0) {
          do {
            uVar5 = System.String::get_Chars(pSVar13,iVar7,(void *)0x0);
            if (uVar5 == 0x5b) {
              pvVar10 = *(void **)puVar2;
              if (((*(byte *)((int)pvVar10 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar10 + 0x60) == 0)) {
                pvVar10 = (void *)func_0x00e97f1c();
              }
              iVar14 = ParseSymbol(pvVar10,pSVar13,iVar7,(void *)0x0,false,in_stack_ffffff50);
              if (0 < iVar14) goto LAB_00040e0e;
            }
            iVar7 = iVar7 + 1;
            if ((int)pUVar9 <= iVar7) {
              return (int)pSVar13;
            }
          } while( true );
        }
        func_0x00e899f0();
        goto LAB_00040e3c;
      }
    }
    return (int)pSVar13;
  }
  iVar14 = 0;
  iVar7 = System.String::get_Length(text,(void *)0x0);
  if (index + 2 < iVar7) {
    unaff_r11 = (void *)(index + 1);
    uVar5 = System.String::get_Chars(text,(int)unaff_r11,(void *)0x0);
    if (uVar5 == 0x2d) {
      iVar14 = 0;
      uVar5 = System.String::get_Chars(text,index + 2,(void *)0x0);
      pvVar10 = pvStack_64;
      if (uVar5 == 0x5d) {
        if (pvStack_64 != (void *)0x0) {
          func_0x00e97d5c(&uStack_30,0x14,pvStack_64);
          iVar7 = (*(code *)*uStack_2c)(uStack_30);
          if (1 < iVar7) {
            func_0x00e97d5c(&uStack_30,0x14,pvVar10);
            iVar7 = (*(code *)*uStack_2c)(uStack_30);
            func_0x00e97d5c(&uStack_30,0x1e,pvVar10);
            (*(code *)*uStack_2c)(uStack_30,iVar7 + -1);
          }
        }
        iVar14 = 3;
      }
    }
    else {
      iVar14 = 0;
      if ((index + 7 < iVar7) &&
         (uVar5 = System.String::get_Chars(text,index + 7,(void *)0x0), pvVar10 = pvStack_64,
         uVar5 == 0x5d)) {
        if (pvStack_64 != (void *)0x0) {
          piStack_70 = (int *)PTR_DAT_0127c7d4;
          bVar1 = *(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad);
          pSVar13 = (System_String *)(uint)bVar1;
          if (((bVar1 & 1) != 0) &&
             (pSVar13 = *(System_String **)(*(int *)PTR_DAT_0127c7d4 + 0x60),
             pSVar13 == (System_String *)0x0)) {
            func_0x00e97f1c();
            pSVar13 = extraout_r1;
          }
          UVar17 = ParseColor(&pvStack_40,pSVar13,(int)text,unaff_r11);
          uStack_68 = uStack_3c;
          uStack_6c = uStack_38;
          pvStack_90 = pvStack_34;
          __this_00 = (void *)NGUIMath::ColorToInt(pvStack_34,UVar17,pvStack_40);
          pSVar13 = NGUIMath::DecimalToHex(__this_00,(uint)__this_00 >> 8,method_00);
          pSVar8 = System.String::Substring(text,(int)unaff_r11,6,(void *)0x0);
          if (pSVar8 == (System_String *)0x0) goto LAB_00040d6a;
          pSVar8 = System.String::ToUpper(pSVar8,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar4 = System.String::op_Inequality((void *)0x0,pSVar13,pSVar8,(void *)0x0);
          if (bVar4) {
            return 0;
          }
          func_0x00e97d5c(&uStack_30,0x14,pvVar10);
          iVar7 = (*(code *)*uStack_2c)(uStack_30);
          func_0x00e97d5c(&uStack_30,0x1f,pvVar10);
          (*(code *)*uStack_2c)(auStack_50,uStack_30,iVar7 + -1);
          uVar15 = uStack_68;
          uVar6 = uStack_6c;
          piVar3 = piStack_70;
          b.g = (float)extraout_var_01._0_4_;
          b.b = (float)extraout_var_01._4_4_;
          b.a = (float)extraout_var_01._8_4_;
          b.r = extraout_s4;
          UVar17._8_8_ = extraout_var._4_8_;
          UVar17.r = 1.0;
          UVar17.g = 1.0;
          if (fStack_44 == 1.0) {
          }
          else if (_premultiply == 1) {
            iVar7 = *piStack_70;
            t = extraout_s8;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              UVar17.r = (float)func_0x00e97f1c();
              b.g = (float)extraout_var_02._0_4_;
              b.b = (float)extraout_var_02._4_4_;
              b.a = (float)extraout_var_02._8_4_;
              b.r = extraout_s4_00;
              UVar17.g = (float)extraout_var_00._0_4_;
              UVar17.b = (float)extraout_var_00._4_4_;
              UVar17.a = (float)extraout_var_00._8_4_;
              iVar7 = *piVar3;
              t = extraout_s8_00;
            }
            pvStack_90 = *(void **)(*(int *)(iVar7 + 0x50) + 0x14);
            puStack_8c = *(undefined4 **)(*(int *)(iVar7 + 0x50) + 0x18);
            uStack_74 = 0;
            fStack_78 = fStack_44;
            fStack_7c = fStack_44;
            uStack_80 = uVar6;
            pvStack_88 = pvStack_40;
            uStack_84 = uVar15;
            UnityEngine.Color::Lerp(&pvStack_60,UVar17,b,t,(void *)0x0);
            uVar6 = uStack_58;
            pvStack_40 = pvStack_60;
            uVar15 = uStack_5c;
          }
          func_0x00e97d5c(&uStack_30,0x16,pvVar10);
          puStack_8c = uStack_2c;
          (*(code *)*uStack_2c)(uStack_30,pvStack_40,uVar15,uVar6);
        }
        iVar14 = 8;
      }
    }
  }
  return iVar14;
LAB_00040e0e:
  pSVar13 = System.String::Remove(pSVar13,iVar7,iVar14,(void *)0x0);
  if (pSVar13 == (System_String *)0x0) {
LAB_00040e3c:
    func_0x00e899f0();
    uStackY_b8 = 0x40e41;
    puStackY_d0 = puVar2;
    pvStackY_cc = unaff_r11;
    uStackY_c8 = 0;
    iStackY_c4 = iVar7;
    pUStackY_c0 = pUVar9;
    ppuStackY_bc = &puStack_98;
    if (cRam0141c048 == '\x01') {
      uVar6 = *(undefined4 *)PTR_DAT_0127c750;
    }
    else {
      uVar6 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar6;
      cRam0141c048 = '\x01';
    }
    __this_01 = (UnityEngine_GameObject *)func_0x00e919f4(uVar6);
    UnityEngine.GameObject::_ctor(__this_01,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar4) {
      if ((__this_01 != (UnityEngine_GameObject *)0x0) &&
         (pUVar9 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0),
         x != (UnityEngine_Object *)0x0)) {
        unaff_r11 = (void *)0x0;
        pUVar11 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)x,(void *)0x0);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_parent(pUVar9,pUVar11,(void *)0x0);
          UVar16 = UnityEngine.Vector3::get_zero(apvStackY_dc,(void *)0x0);
          uStackY_100 = 0;
          UnityEngine.Transform::set_localPosition(pUVar9,UVar16,apvStackY_dc[0]);
          UVar18 = UnityEngine.Quaternion::get_identity(apvStackY_ec,(void *)0x0);
          uStackY_100 = uStackY_e0;
          uStackY_fc = 0;
          UnityEngine.Transform::set_localRotation(pUVar9,UVar18,apvStackY_ec[0]);
          UVar16 = UnityEngine.Vector3::get_one(apvStackY_f8,(void *)0x0);
          uStackY_100 = 0;
          UnityEngine.Transform::set_localScale(pUVar9,UVar16,apvStackY_f8[0]);
          iVar7 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)x,(void *)0x0);
          UnityEngine.GameObject::set_layer(__this_01,iVar7,(void *)0x0);
          return (int)__this_01;
        }
      }
      func_0x00e899f0();
      uStackY_104 = 0x40f37;
      puStackY_11c = puVar2;
      pvStackY_118 = unaff_r11;
      pUStackY_114 = x;
      pUStackY_110 = __this_01;
      pUStackY_10c = pUVar9;
      pppuStackY_108 = &ppuStackY_bc;
      if (cRam0141c04c == '\0') {
        uVar6 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar6;
        cRam0141c04c = '\x01';
      }
      pUVar12 = UnityEngine.Object::Instantiate((void *)0x0,original,(void *)0x0);
      x_01 = (UnityEngine_Object *)0x0;
      if ((pUVar12 != (UnityEngine_Object *)0x0) && (pUVar12->klass == *(void **)PTR_DAT_0127c750))
      {
        x_01 = pUVar12;
      }
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,x_01,(UnityEngine_Object *)0x0,(void *)0x0);
      if ((bVar4) &&
         (bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0), bVar4)) {
        if ((x_01 == (UnityEngine_Object *)0x0) ||
           ((pUVar9 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)x_01,(void *)0x0),
            x_00 == (UnityEngine_Object *)0x0 ||
            (pUVar11 = UnityEngine.GameObject::get_transform
                                 ((UnityEngine_GameObject *)x_00,(void *)0x0),
            pUVar9 == (UnityEngine_Transform *)0x0)))) {
          iVar7 = func_0x00e899f0();
          return *(int *)(iVar7 + 0x2c);
        }
        UnityEngine.Transform::set_parent(pUVar9,pUVar11,(void *)0x0);
        UVar16 = UnityEngine.Vector3::get_zero(apvStackY_128,(void *)0x0);
        UnityEngine.Transform::set_localPosition(pUVar9,UVar16,apvStackY_128[0]);
        UVar18 = UnityEngine.Quaternion::get_identity(apvStackY_138,(void *)0x0);
        UnityEngine.Transform::set_localRotation(pUVar9,UVar18,apvStackY_138[0]);
        UVar16 = UnityEngine.Vector3::get_one(apvStackY_144,(void *)0x0);
        UnityEngine.Transform::set_localScale(pUVar9,UVar16,apvStackY_144[0]);
        iVar7 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)x_00,(void *)0x0);
        UnityEngine.GameObject::set_layer((UnityEngine_GameObject *)x_01,iVar7,(void *)0x0);
      }
      return (int)x_01;
    }
    return (int)__this_01;
  }
  pUVar9 = (UnityEngine_Transform *)System.String::get_Length(pSVar13,(void *)0x0);
  if ((int)pUVar9 <= iVar7) {
    return (int)pSVar13;
  }
  goto LAB_00040dc8;
}



// System_String_o* NGUITools__StripSymbols (Il2CppObject* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x3cd70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUITools::StripSymbols(void *__this,System_String *text,void *method)

{
  undefined *puVar1;
  bool bVar2;
  ushort uVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  void *__this_00;
  int count;
  UnityEngine_GameObject *__this_01;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Object *x;
  UnityEngine_Object *x_00;
  UnityEngine_Object *original;
  int iVar8;
  UnityEngine_Object *x_01;
  undefined4 unaff_r11;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Quaternion UVar10;
  void *apvStackY_b4 [3];
  void *apvStackY_a8 [4];
  void *apvStackY_98 [3];
  undefined *puStackY_8c;
  undefined4 uStackY_88;
  UnityEngine_Object *pUStackY_84;
  UnityEngine_GameObject *pUStackY_80;
  UnityEngine_Transform *pUStackY_7c;
  void ***pppvStackY_78;
  undefined4 uStackY_74;
  undefined4 uStackY_70;
  undefined4 uStackY_6c;
  void *apvStackY_68 [3];
  void *apvStackY_5c [3];
  undefined4 uStackY_50;
  void *apvStackY_4c [3];
  undefined *puStackY_40;
  void **ppvStackY_2c;
  undefined4 uStackY_28;
  void *in_stack_ffffffe0;
  
  if (cRam0141c03c == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    cRam0141c03c = '\x01';
  }
  if (text == (System_String *)0x0) {
    text = (System_String *)0x0;
  }
  else {
    pUVar5 = (UnityEngine_Transform *)System.String::get_Length(text,(void *)0x0);
    puVar1 = PTR_DAT_0127c7d4;
    if (0 < (int)pUVar5) {
      iVar8 = 0;
LAB_00040dc8:
      if (text != (System_String *)0x0) {
        do {
          uVar3 = System.String::get_Chars(text,iVar8,(void *)0x0);
          if (uVar3 == 0x5b) {
            __this_00 = *(void **)puVar1;
            if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) &&
               (*(int *)((int)__this_00 + 0x60) == 0)) {
              __this_00 = (void *)func_0x00e97f1c();
            }
            count = ParseSymbol(__this_00,text,iVar8,(void *)0x0,false,in_stack_ffffffe0);
            if (0 < count) goto LAB_00040e0e;
          }
          iVar8 = iVar8 + 1;
          if ((int)pUVar5 <= iVar8) {
            return text;
          }
        } while( true );
      }
      func_0x00e899f0();
      goto LAB_00040e3c;
    }
  }
  return text;
LAB_00040e0e:
  text = System.String::Remove(text,iVar8,count,(void *)0x0);
  if (text == (System_String *)0x0) {
LAB_00040e3c:
    func_0x00e899f0();
    uStackY_28 = 0x40e41;
    puStackY_40 = puVar1;
    ppvStackY_2c = apvStackY_4c + 0x11;
    if (cRam0141c048 == '\x01') {
      uVar4 = *(undefined4 *)PTR_DAT_0127c750;
    }
    else {
      uVar4 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar4;
      cRam0141c048 = '\x01';
    }
    __this_01 = (UnityEngine_GameObject *)func_0x00e919f4(uVar4);
    UnityEngine.GameObject::_ctor(__this_01,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      if ((__this_01 != (UnityEngine_GameObject *)0x0) &&
         (pUVar5 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0),
         x != (UnityEngine_Object *)0x0)) {
        unaff_r11 = 0;
        pUVar6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)x,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
          UVar9 = UnityEngine.Vector3::get_zero(apvStackY_4c,(void *)0x0);
          uStackY_70 = 0;
          UnityEngine.Transform::set_localPosition(pUVar5,UVar9,apvStackY_4c[0]);
          UVar10 = UnityEngine.Quaternion::get_identity(apvStackY_5c,(void *)0x0);
          uStackY_70 = uStackY_50;
          uStackY_6c = 0;
          UnityEngine.Transform::set_localRotation(pUVar5,UVar10,apvStackY_5c[0]);
          UVar9 = UnityEngine.Vector3::get_one(apvStackY_68,(void *)0x0);
          uStackY_70 = 0;
          UnityEngine.Transform::set_localScale(pUVar5,UVar9,apvStackY_68[0]);
          iVar8 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)x,(void *)0x0);
          UnityEngine.GameObject::set_layer(__this_01,iVar8,(void *)0x0);
          return (System_String *)__this_01;
        }
      }
      func_0x00e899f0();
      uStackY_74 = 0x40f37;
      puStackY_8c = puVar1;
      uStackY_88 = unaff_r11;
      pUStackY_84 = x;
      pUStackY_80 = __this_01;
      pUStackY_7c = pUVar5;
      pppvStackY_78 = &ppvStackY_2c;
      if (cRam0141c04c == '\0') {
        uVar4 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar4;
        cRam0141c04c = '\x01';
      }
      pUVar7 = UnityEngine.Object::Instantiate((void *)0x0,original,(void *)0x0);
      x_01 = (UnityEngine_Object *)0x0;
      if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
        x_01 = pUVar7;
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,x_01,(UnityEngine_Object *)0x0,(void *)0x0);
      if ((bVar2) &&
         (bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0), bVar2)) {
        if ((x_01 == (UnityEngine_Object *)0x0) ||
           ((pUVar5 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)x_01,(void *)0x0),
            x_00 == (UnityEngine_Object *)0x0 ||
            (pUVar6 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)x_00,(void *)0x0),
            pUVar5 == (UnityEngine_Transform *)0x0)))) {
          iVar8 = func_0x00e899f0();
          return *(System_String **)(iVar8 + 0x2c);
        }
        UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
        UVar9 = UnityEngine.Vector3::get_zero(apvStackY_98,(void *)0x0);
        UnityEngine.Transform::set_localPosition(pUVar5,UVar9,apvStackY_98[0]);
        UVar10 = UnityEngine.Quaternion::get_identity(apvStackY_a8,(void *)0x0);
        UnityEngine.Transform::set_localRotation(pUVar5,UVar10,apvStackY_a8[0]);
        UVar9 = UnityEngine.Vector3::get_one(apvStackY_b4,(void *)0x0);
        UnityEngine.Transform::set_localScale(pUVar5,UVar9,apvStackY_b4[0]);
        iVar8 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)x_00,(void *)0x0);
        UnityEngine.GameObject::set_layer((UnityEngine_GameObject *)x_01,iVar8,(void *)0x0);
      }
      return (System_String *)x_01;
    }
    return (System_String *)__this_01;
  }
  pUVar5 = (UnityEngine_Transform *)System.String::get_Length(text,(void *)0x0);
  if ((int)pUVar5 <= iVar8) {
    return text;
  }
  goto LAB_00040dc8;
}



// UnityEngine_GameObject_o* NGUITools__AddChild (Il2CppObject* __this, UnityEngine_GameObject_o* parent, const MethodInfo* method);
// RVA 0x3ce40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
NGUITools::AddChild(void *__this,UnityEngine_GameObject *parent,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Transform *pUVar4;
  int iVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Object *x;
  UnityEngine_Object *original;
  UnityEngine_Object *x_00;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Quaternion UVar8;
  void *apvStack_90 [3];
  void *apvStack_84 [4];
  void *apvStack_74 [3];
  void *apvStack_44 [3];
  void *apvStack_38 [4];
  void *apvStack_28 [3];
  
  if (cRam0141c048 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c750;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    cRam0141c048 = '\x01';
  }
  __this_00 = (UnityEngine_GameObject *)func_0x00e919f4(uVar2);
  UnityEngine.GameObject::_ctor(__this_00,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)parent,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return __this_00;
  }
  if (((__this_00 != (UnityEngine_GameObject *)0x0) &&
      (pUVar3 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0),
      parent != (UnityEngine_GameObject *)0x0)) &&
     (pUVar4 = UnityEngine.GameObject::get_transform(parent,(void *)0x0),
     pUVar3 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::set_parent(pUVar3,pUVar4,(void *)0x0);
    UVar7 = UnityEngine.Vector3::get_zero(apvStack_28,(void *)0x0);
    UnityEngine.Transform::set_localPosition(pUVar3,UVar7,apvStack_28[0]);
    UVar8 = UnityEngine.Quaternion::get_identity(apvStack_38,(void *)0x0);
    UnityEngine.Transform::set_localRotation(pUVar3,UVar8,apvStack_38[0]);
    UVar7 = UnityEngine.Vector3::get_one(apvStack_44,(void *)0x0);
    UnityEngine.Transform::set_localScale(pUVar3,UVar7,apvStack_44[0]);
    iVar5 = UnityEngine.GameObject::get_layer(parent,(void *)0x0);
    UnityEngine.GameObject::set_layer(__this_00,iVar5,(void *)0x0);
    return __this_00;
  }
  func_0x00e899f0();
  if (cRam0141c04c == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    cRam0141c04c = '\x01';
  }
  pUVar6 = UnityEngine.Object::Instantiate((void *)0x0,original,(void *)0x0);
  x_00 = (UnityEngine_Object *)0x0;
  if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
    x_00 = pUVar6;
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if ((bVar1) &&
     (bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
     , bVar1)) {
    if ((x_00 == (UnityEngine_Object *)0x0) ||
       ((pUVar3 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)x_00,(void *)0x0),
        x == (UnityEngine_Object *)0x0 ||
        (pUVar4 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)x,(void *)0x0),
        pUVar3 == (UnityEngine_Transform *)0x0)))) {
      iVar5 = func_0x00e899f0();
      return *(UnityEngine_GameObject **)(iVar5 + 0x2c);
    }
    UnityEngine.Transform::set_parent(pUVar3,pUVar4,(void *)0x0);
    UVar7 = UnityEngine.Vector3::get_zero(apvStack_74,(void *)0x0);
    UnityEngine.Transform::set_localPosition(pUVar3,UVar7,apvStack_74[0]);
    UVar8 = UnityEngine.Quaternion::get_identity(apvStack_84,(void *)0x0);
    UnityEngine.Transform::set_localRotation(pUVar3,UVar8,apvStack_84[0]);
    UVar7 = UnityEngine.Vector3::get_one(apvStack_90,(void *)0x0);
    UnityEngine.Transform::set_localScale(pUVar3,UVar7,apvStack_90[0]);
    iVar5 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)x,(void *)0x0);
    UnityEngine.GameObject::set_layer((UnityEngine_GameObject *)x_00,iVar5,(void *)0x0);
  }
  return (UnityEngine_GameObject *)x_00;
}



// UnityEngine_GameObject_o* NGUITools__AddChild (Il2CppObject* __this, UnityEngine_GameObject_o* parent, UnityEngine_GameObject_o* prefab, const MethodInfo* method);
// RVA 0x3cf38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
NGUITools::AddChild(void *__this,UnityEngine_GameObject *parent,UnityEngine_GameObject *prefab,
                   void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Transform *__this_00;
  UnityEngine_Transform *value;
  int iVar4;
  UnityEngine_Object *x;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Quaternion value_00;
  void *apvStack_44 [3];
  void *apvStack_38 [4];
  void *apvStack_28 [3];
  
  if (cRam0141c04c == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    cRam0141c04c = '\x01';
  }
  pUVar3 = UnityEngine.Object::Instantiate((void *)0x0,(UnityEngine_Object *)prefab,(void *)0x0);
  x = (UnityEngine_Object *)0x0;
  if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
    x = pUVar3;
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)parent,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (((x == (UnityEngine_Object *)0x0) ||
          (__this_00 = UnityEngine.GameObject::get_transform
                                 ((UnityEngine_GameObject *)x,(void *)0x0),
          parent == (UnityEngine_GameObject *)0x0)) ||
         (value = UnityEngine.GameObject::get_transform(parent,(void *)0x0),
         __this_00 == (UnityEngine_Transform *)0x0)) {
        iVar4 = func_0x00e899f0();
        return *(UnityEngine_GameObject **)(iVar4 + 0x2c);
      }
      UnityEngine.Transform::set_parent(__this_00,value,(void *)0x0);
      UVar5 = UnityEngine.Vector3::get_zero(apvStack_28,(void *)0x0);
      UnityEngine.Transform::set_localPosition(__this_00,UVar5,apvStack_28[0]);
      value_00 = UnityEngine.Quaternion::get_identity(apvStack_38,(void *)0x0);
      UnityEngine.Transform::set_localRotation(__this_00,value_00,apvStack_38[0]);
      UVar5 = UnityEngine.Vector3::get_one(apvStack_44,(void *)0x0);
      UnityEngine.Transform::set_localScale(__this_00,UVar5,apvStack_44[0]);
      iVar4 = UnityEngine.GameObject::get_layer(parent,(void *)0x0);
      UnityEngine.GameObject::set_layer((UnityEngine_GameObject *)x,iVar4,(void *)0x0);
    }
  }
  return (UnityEngine_GameObject *)x;
}



// UnityEngine_GameObject_o* NGUITools__GetRoot (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x3d04c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * NGUITools::GetRoot(void *__this,UnityEngine_GameObject *go,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Object *x;
  UnityEngine_Object *x_00;
  UnityEngine_Object *pUVar5;
  UnityEngine_Object *unaff_r4;
  UnityEngine_Object *pUVar6;
  UnityEngine_Object *unaff_r5;
  UnityEngine_Transform *__this_00;
  UnityEngine_Object *pUVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_ReferenceData *pUVar9;
  UnityEngine_Object aUStack_818 [127];
  void *pvStack_24;
  UnityEngine_Object *pUStack_20;
  UnityEngine_Object *pUStack_1c;
  UnityEngine_ReferenceData UStack_18;
  
  if (go != (UnityEngine_GameObject *)0x0) {
    __this = UnityEngine.GameObject::get_transform(go,(void *)0x0);
    pUVar2 = __this;
    while (__this_00 = pUVar2, unaff_r4 = (UnityEngine_Object *)0x0,
          unaff_r5 = (UnityEngine_Object *)0x0, __this_00 != (UnityEngine_Transform *)0x0) {
      pUVar2 = UnityEngine.Transform::get_parent(__this_00,(void *)0x0);
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      __this = (void *)(uint)bVar1;
      if (__this == (UnityEngine_Transform *)0x1) {
        if (pcRam01424aac == (code *)0x0) {
          pcRam01424aac = (code *)func_0x00e8c184("UnityEngine.Component::InternalGetGameObject()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051c660. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        pUVar4 = (UnityEngine_GameObject *)(*pcRam01424aac)(__this_00);
        return pUVar4;
      }
    }
  }
  func_0x00e899f0(__this);
  UStack_18.cachedPtr = (void *)0x4108b;
  pUVar8 = (UnityEngine_Object *)&UStack_18;
  pUVar7 = (UnityEngine_Object *)0x141c058;
  pUStack_20 = unaff_r4;
  pUStack_1c = unaff_r5;
  UStack_18.instanceID = (int)(aUStack_818 + 0x81);
  if (cRam0141c058 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    cRam0141c058 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if ((UnityEngine_GameObject *)(uint)bVar1 != (UnityEngine_GameObject *)0x1) {
    return (UnityEngine_GameObject *)(uint)bVar1;
  }
  bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar1) {
    pUVar9 = &aUStack_818[0x80].m_UnityRuntimeReferenceData;
    pUVar5 = x;
    pUVar6 = pUStack_20;
    pUVar7 = pUStack_1c;
    pUVar8 = (UnityEngine_Object *)UStack_18.instanceID;
    pvStack_24 = UStack_18.cachedPtr;
UnityEngine_Object_DestroyImmediate:
    ((UnityEngine_Object *)(pUVar9 + -1))->monitor = pvStack_24;
    ((UnityEngine_Object *)(pUVar9 + -1))->klass = pUVar8;
    *(UnityEngine_Object **)((int)(pUVar9 + -2) + 4) = pUVar7;
    *(UnityEngine_Object **)(pUVar9 + -2) = pUVar6;
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pUVar4 = (UnityEngine_GameObject *)(*pcRam01424a68)(pUVar5,0);
    return pUVar4;
  }
  if ((x != (UnityEngine_Object *)0x0) && (x->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar2 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)x,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00e899f0();
      pvStack_24 = (void *)0x4111f;
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
      if ((UnityEngine_GameObject *)(uint)bVar1 != (UnityEngine_GameObject *)0x1) {
        return (UnityEngine_GameObject *)(uint)bVar1;
      }
      bVar1 = UnityEngine.Application::get_isEditor((void *)0x0,(void *)0x0);
      if (bVar1) {
        pUVar9 = (UnityEngine_ReferenceData *)&pUStack_20;
        pUVar5 = x_00;
        pUVar6 = x;
        goto UnityEngine_Object_DestroyImmediate;
      }
      pUVar9 = (UnityEngine_ReferenceData *)&pUStack_20;
      pUVar5 = x_00;
      pUVar6 = x;
      goto UnityEngine_Object_Destroy;
    }
    UnityEngine.Transform::set_parent(pUVar2,(UnityEngine_Transform *)0x0,(void *)0x0);
  }
  pUVar9 = &aUStack_818[0x80].m_UnityRuntimeReferenceData;
  pUVar5 = x;
  pUVar6 = pUStack_20;
  pUVar7 = pUStack_1c;
  pUVar8 = (UnityEngine_Object *)UStack_18.instanceID;
  pvStack_24 = UStack_18.cachedPtr;
UnityEngine_Object_Destroy:
  ((UnityEngine_Object *)(pUVar9 + -1))->monitor = pvStack_24;
  ((UnityEngine_Object *)(pUVar9 + -1))->klass = pUVar8;
  *(UnityEngine_Object **)((int)(pUVar9 + -2) + 4) = pUVar7;
  *(UnityEngine_Object **)(pUVar9 + -2) = pUVar6;
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pUVar4 = (UnityEngine_GameObject *)(*pcRam01424a64)(pUVar5,0);
  return pUVar4;
}



// void NGUITools__Destroy (Il2CppObject* __this, UnityEngine_Object_o* obj, const MethodInfo* method);
// RVA 0x3d08c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::Destroy(void *__this,UnityEngine_Object *obj,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Transform *__this_00;
  UnityEngine_Object *x;
  UnityEngine_Object *pUVar3;
  UnityEngine_Object *unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar4;
  int unaff_r7;
  int iVar5;
  undefined4 unaff_lr;
  undefined4 uStack_14;
  
  iVar5 = (int)register0x00000054 + -8;
  uVar4 = 0x141c058;
  if (cRam0141c058 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    cRam0141c058 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,obj,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar1) {
    pUVar3 = obj;
    uStack_14 = unaff_lr;
UnityEngine_Object_DestroyImmediate:
    *(undefined4 *)((int)register0x00000054 + -4) = uStack_14;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
    *(UnityEngine_Object **)((int)register0x00000054 + -0x10) = unaff_r4;
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a68)(pUVar3,0);
    return;
  }
  if ((obj != (UnityEngine_Object *)0x0) && (obj->klass == *(void **)PTR_DAT_0127c750)) {
    __this_00 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)obj,(void *)0x0);
    if (__this_00 == (UnityEngine_Transform *)0x0) {
      func_0x00e899f0();
      uStack_14 = 0x4111f;
      bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (!bVar1) {
        return;
      }
      bVar1 = UnityEngine.Application::get_isEditor((void *)0x0,(void *)0x0);
      if (bVar1) {
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
        pUVar3 = x;
        unaff_r4 = obj;
        unaff_r5 = uVar4;
        unaff_r7 = iVar5;
        goto UnityEngine_Object_DestroyImmediate;
      }
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
      pUVar3 = x;
      unaff_lr = uStack_14;
      goto UnityEngine_Object_Destroy;
    }
    UnityEngine.Transform::set_parent(__this_00,(UnityEngine_Transform *)0x0,(void *)0x0);
  }
  pUVar3 = obj;
  obj = unaff_r4;
  uVar4 = unaff_r5;
  iVar5 = unaff_r7;
UnityEngine_Object_Destroy:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = iVar5;
  *(undefined4 *)((int)register0x00000054 + -0xc) = uVar4;
  *(UnityEngine_Object **)((int)register0x00000054 + -0x10) = obj;
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(pUVar3,0);
  return;
}



// void NGUITools__DestroyImmediate (Il2CppObject* __this, UnityEngine_Object_o* obj, const MethodInfo* method);
// RVA 0x3d120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::DestroyImmediate(void *__this,UnityEngine_Object *obj,void *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,obj,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  bVar1 = UnityEngine.Application::get_isEditor((void *)0x0,(void *)0x0);
  if (bVar1) {
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a68)(obj,0);
    return;
  }
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(obj,0);
  return;
}



// void NGUITools__Broadcast (Il2CppObject* __this, System_String_o* funcName, const MethodInfo* method);
// RVA 0x3d160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::Broadcast(void *__this,System_String *funcName,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  System_Type *pSVar4;
  void *pvVar5;
  int iVar6;
  UnityEngine_GameObject *pUVar7;
  UnityEngine_Object *x;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Transform *pUVar9;
  void *pvVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  System_String *methodName;
  UnityEngine_Object *x_00;
  UnityEngine_Component *__this_00;
  UnityEngine_Component *__this_01;
  UnityEngine_GameObject *__this_02;
  UnityEngine_GameObject *__this_03;
  void *value;
  UnityEngine_Object *x_01;
  void *extraout_r2;
  void *extraout_r2_00;
  int extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  int value_00;
  float extraout_r2_06;
  void *extraout_r3;
  void *extraout_r3_00;
  float extraout_r3_01;
  uint uVar14;
  int iVar15;
  UnityEngine_Component *pUVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar17;
  double dVar18;
  double dVar19;
  double dStackY_f8;
  
  if (cRam0141c05c == '\0') {
    uVar3 = func_0x00e8e844(0x5a);
    *(undefined4 *)PTR_DAT_0127c74c = uVar3;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar3;
    cRam0141c05c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar4 = System.Type::GetTypeFromHandle
                     ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c74c,(void *)0x0);
  pvVar5 = UnityEngine.Object::FindObjectsOfType((void *)0x0,pSVar4,(void *)0x0);
  iVar6 = func_0x00e91ac4(pvVar5,*(undefined4 *)PTR_DAT_0127c6d4);
  if (iVar6 != 0) {
    iVar15 = *(int *)(iVar6 + 0xc);
    if (0 < iVar15) {
      uVar14 = 0;
      do {
        if (*(uint *)(iVar6 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar7 = *(UnityEngine_GameObject **)(iVar6 + 0x10 + uVar14 * 4);
        if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_0004124e;
        UnityEngine.GameObject::SendMessage(pUVar7,funcName,1,(void *)0x0);
        uVar14 = uVar14 + 1;
      } while ((int)uVar14 < iVar15);
    }
    return;
  }
LAB_0004124e:
  func_0x00e899f0();
  if (cRam0141c060 == '\0') {
    uVar3 = func_0x00e8e844(0x5a);
    *(undefined4 *)PTR_DAT_0127c74c = uVar3;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar3;
    cRam0141c060 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar4 = System.Type::GetTypeFromHandle
                     ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c74c,(void *)0x0);
  pvVar5 = UnityEngine.Object::FindObjectsOfType((void *)0x0,pSVar4,(void *)0x0);
  iVar6 = func_0x00e91ac4(pvVar5,*(undefined4 *)PTR_DAT_0127c6d4);
  if (iVar6 != 0) {
    iVar15 = *(int *)(iVar6 + 0xc);
    if (0 < iVar15) {
      uVar14 = 0;
      do {
        if (*(uint *)(iVar6 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar7 = *(UnityEngine_GameObject **)(iVar6 + 0x10 + uVar14 * 4);
        if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_0004134c;
        UnityEngine.GameObject::SendMessage(pUVar7,methodName,value,1,(void *)0x0);
        uVar14 = uVar14 + 1;
      } while ((int)uVar14 < iVar15);
    }
    return;
  }
LAB_0004134c:
  func_0x00e899f0();
  bVar2 = UnityEngine.Object::op_Equality((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if ((!bVar2) &&
     (bVar2 = UnityEngine.Object::op_Equality
                        ((void *)0x0,x_01,(UnityEngine_Object *)0x0,(void *)0x0), !bVar2)) {
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,x_01,(UnityEngine_Object *)0x0,(void *)0x0);
    x = x_01;
    if (bVar2) {
      do {
        bVar2 = UnityEngine.Object::op_Equality((void *)0x0,x,x_00,(void *)0x0);
        if (bVar2) {
          return;
        }
        if (x == (UnityEngine_Object *)0x0) {
          func_0x00e899f0();
          if (cRam0141c064 == '\0') {
            uVar3 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
            cRam0141c064 = '\x01';
          }
          if (__this_00 != (UnityEngine_Component *)0x0) {
            pUVar7 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
            puVar1 = PTR_DAT_0127c7d4;
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pUVar7 != (UnityEngine_GameObject *)0x0) {
              iVar15 = 0;
              UnityEngine.GameObject::SetActive(pUVar7,true,(void *)0x0);
              iVar6 = UnityEngine.Transform::get_childCount
                                ((UnityEngine_Transform *)__this_00,(void *)0x0);
              while( true ) {
                if (iVar6 <= iVar15) {
                  iVar15 = 0;
                  iVar6 = UnityEngine.Transform::get_childCount
                                    ((UnityEngine_Transform *)__this_00,(void *)0x0);
                  if (0 < iVar6) {
                    do {
                      pUVar8 = UnityEngine.Transform::GetChild
                                         ((UnityEngine_Transform *)__this_00,iVar15,(void *)0x0);
                      pvVar10 = *(void **)puVar1;
                      pvVar5 = extraout_r2;
                      if (((*(byte *)((int)pvVar10 + 0xad) & 1) != 0) &&
                         (*(int *)((int)pvVar10 + 0x60) == 0)) {
                        pvVar10 = (void *)func_0x00e97f1c();
                        pvVar5 = extraout_r2_00;
                      }
                      Activate(pvVar10,pUVar8,pvVar5);
                      iVar15 = iVar15 + 1;
                    } while (iVar15 < iVar6);
                  }
                  return;
                }
                pUVar8 = UnityEngine.Transform::GetChild
                                   ((UnityEngine_Transform *)__this_00,iVar15,(void *)0x0);
                if ((pUVar8 == (UnityEngine_Transform *)0x0) ||
                   (pUVar7 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUVar8,(void *)0x0),
                   pUVar7 == (UnityEngine_GameObject *)0x0)) break;
                bVar2 = UnityEngine.GameObject::get_activeSelf(pUVar7,(void *)0x0);
                if (bVar2) {
                  return;
                }
                iVar15 = iVar15 + 1;
              }
            }
          }
          func_0x00e899f0();
          if (cRam0141c068 == '\0') {
            uVar3 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
            cRam0141c068 = '\x01';
          }
          if (__this_01 != (UnityEngine_Component *)0x0) {
            pUVar7 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pUVar7 != (UnityEngine_GameObject *)0x0) {
              if (pcRam01423e94 == (code *)0x0) {
                pcRam01423e94 =
                     (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
              }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam01423e94)(pUVar7,0);
              return;
            }
          }
          func_0x00e899f0();
          if (cRam0141c070 == '\0') {
            uVar3 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
            cRam0141c070 = '\x01';
          }
          pUVar16 = __this_00;
          if (__this_02 != (UnityEngine_GameObject *)0x0) {
            pUVar8 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
            pUVar16 = (UnityEngine_Component *)0x0;
            if (pUVar8 != (UnityEngine_Transform *)0x0) {
              iVar6 = UnityEngine.Transform::get_childCount(pUVar8,(void *)0x0);
              puVar1 = PTR_DAT_0127c7d4;
              if (extraout_r2_01 == 0) {
                if (0 < iVar6) {
                  iVar15 = 0;
                  do {
                    pUVar9 = UnityEngine.Transform::GetChild(pUVar8,iVar15,(void *)0x0);
                    pvVar10 = *(void **)puVar1;
                    pvVar5 = extraout_r2_04;
                    if (((*(byte *)((int)pvVar10 + 0xad) & 1) != 0) &&
                       (*(int *)((int)pvVar10 + 0x60) == 0)) {
                      pvVar10 = (void *)func_0x00e97f1c();
                      pvVar5 = extraout_r2_05;
                    }
                    Deactivate(pvVar10,pUVar9,pvVar5);
                    iVar15 = iVar15 + 1;
                  } while (iVar15 < iVar6);
                }
              }
              else if (0 < iVar6) {
                iVar15 = 0;
                do {
                  pUVar9 = UnityEngine.Transform::GetChild(pUVar8,iVar15,(void *)0x0);
                  pvVar10 = *(void **)puVar1;
                  pvVar5 = extraout_r2_02;
                  if (((*(byte *)((int)pvVar10 + 0xad) & 1) != 0) &&
                     (*(int *)((int)pvVar10 + 0x60) == 0)) {
                    pvVar10 = (void *)func_0x00e97f1c();
                    pvVar5 = extraout_r2_03;
                  }
                  Activate(pvVar10,pUVar9,pvVar5);
                  iVar15 = iVar15 + 1;
                } while (iVar15 < iVar6);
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
          if (__this_03 != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::set_layer(__this_03,value_00,(void *)0x0);
            pUVar8 = UnityEngine.GameObject::get_transform(__this_03,(void *)0x0);
            if (pUVar8 != (UnityEngine_Transform *)0x0) {
              iVar15 = 0;
              iVar6 = UnityEngine.Transform::get_childCount(pUVar8,(void *)0x0);
              puVar1 = PTR_DAT_0127c7d4;
              if (iVar6 < 1) {
                return;
              }
              while (pUVar9 = UnityEngine.Transform::GetChild(pUVar8,iVar15,(void *)0x0),
                    pUVar9 != (UnityEngine_Transform *)0x0) {
                pUVar7 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)pUVar9,(void *)0x0);
                pvVar10 = *(void **)puVar1;
                pvVar5 = extraout_r3;
                if (((*(byte *)((int)pvVar10 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar10 + 0x60) == 0)) {
                  pvVar10 = (void *)func_0x00e97f1c();
                  pvVar5 = extraout_r3_00;
                }
                SetLayer(pvVar10,pUVar7,value_00,pvVar5);
                iVar15 = iVar15 + 1;
                if (iVar6 <= iVar15) {
                  return;
                }
              }
            }
          }
          puVar11 = (undefined4 *)func_0x00e899f0();
          dVar18 = (double)func_0x00e0c234(SUB84((double)extraout_r2_06,0),
                                           (int)((ulonglong)(double)extraout_r2_06 >> 0x20),
                                           &dStackY_f8);
          dVar19 = dStackY_f8;
          uVar3 = (undefined4)((ulonglong)dStackY_f8 >> 0x20);
          if (0.0 <= extraout_r2_06) {
            if (dVar18 == 0.5) {
              func_0x00e0c230(SUB84(dStackY_f8,0),uVar3);
              uVar17 = FloatVectorAdd(CONCAT44(uVar3,(float)dVar19),0x3f8000003f800000,2);
              uVar3 = (undefined4)uVar17;
            }
            else {
              uVar17 = FloatVectorAdd(CONCAT44(extraout_r2_06,extraout_r2_06),0x3f0000003f000000,2);
              uVar3 = func_0x00e0c228((int)uVar17);
            }
          }
          else if (dVar18 == -0.5) {
            func_0x00e0c230(SUB84(dStackY_f8,0),uVar3);
            uVar17 = FloatVectorAdd(CONCAT44(uVar3,(float)dVar19),0xbf800000bf800000,2);
            uVar3 = (undefined4)uVar17;
          }
          else {
            uVar17 = FloatVectorAdd(CONCAT44(extraout_r2_06,extraout_r2_06),0xbf000000bf000000,2);
            uVar3 = func_0x00e0c22c((int)uVar17);
          }
          dVar18 = (double)func_0x00e0c234(SUB84((double)extraout_r3_01,0),
                                           (int)((ulonglong)(double)extraout_r3_01 >> 0x20),
                                           &dStackY_f8);
          dVar19 = dStackY_f8;
          uVar12 = (undefined4)((ulonglong)dStackY_f8 >> 0x20);
          if (0.0 <= extraout_r3_01) {
            if (dVar18 == 0.5) {
              func_0x00e0c230(SUB84(dStackY_f8,0),uVar12);
              uVar17 = FloatVectorAdd(CONCAT44(uVar12,(float)dVar19),0x3f8000003f800000,2);
              uVar12 = (undefined4)uVar17;
            }
            else {
              uVar17 = FloatVectorAdd(CONCAT44(extraout_r3_01,extraout_r3_01),0x3f0000003f000000,2);
              uVar12 = func_0x00e0c228((int)uVar17);
            }
          }
          else if (dVar18 == -0.5) {
            func_0x00e0c230(SUB84(dStackY_f8,0),uVar12);
            uVar17 = FloatVectorAdd(CONCAT44(uVar12,(float)dVar19),0xbf800000bf800000,2);
            uVar12 = (undefined4)uVar17;
          }
          else {
            uVar17 = FloatVectorAdd(CONCAT44(extraout_r3_01,extraout_r3_01),0xbf000000bf000000,2);
            uVar12 = func_0x00e0c22c((int)uVar17);
          }
          dVar19 = (double)func_0x00e0c234(SUB84((double)(float)pUVar16,0),
                                           (int)((ulonglong)(double)(float)pUVar16 >> 0x20),
                                           &dStackY_f8);
          uVar13 = (undefined4)((ulonglong)dStackY_f8 >> 0x20);
          if (0.0 <= (float)pUVar16) {
            if (dVar19 == 0.5) {
              func_0x00e0c230(SUB84(dStackY_f8,0),uVar13);
              uVar17 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dStackY_f8),0x3f8000003f800000,
                                      2);
              uVar13 = (undefined4)uVar17;
            }
            else {
              uVar17 = FloatVectorAdd(CONCAT44(pUVar16,pUVar16),0x3f0000003f000000,2);
              uVar13 = func_0x00e0c228((int)uVar17);
            }
          }
          else if (dVar19 == -0.5) {
            func_0x00e0c230(SUB84(dStackY_f8,0),uVar13);
            uVar17 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dStackY_f8),0xbf800000bf800000,2);
            uVar13 = (undefined4)uVar17;
          }
          else {
            uVar17 = FloatVectorAdd(CONCAT44(pUVar16,pUVar16),0xbf000000bf000000,2);
            uVar13 = func_0x00e0c22c((int)uVar17);
          }
          puVar11[2] = uVar13;
          *puVar11 = uVar3;
          puVar11[1] = uVar12;
          return;
        }
        x = (UnityEngine_Object *)
            UnityEngine.Transform::get_parent((UnityEngine_Transform *)x,(void *)0x0);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
      } while (bVar2);
    }
  }
  return;
}



// void NGUITools__Broadcast (Il2CppObject* __this, System_String_o* funcName, Il2CppObject* param, const MethodInfo* method);
// RVA 0x3d254

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::Broadcast(void *__this,System_String *funcName,void *param,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  System_Type *type;
  void *pvVar4;
  int iVar5;
  UnityEngine_GameObject *pUVar6;
  UnityEngine_Object *x;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Transform *pUVar8;
  void *pvVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  UnityEngine_Object *x_00;
  UnityEngine_Component *__this_00;
  UnityEngine_Component *__this_01;
  UnityEngine_GameObject *__this_02;
  UnityEngine_GameObject *__this_03;
  UnityEngine_Object *x_01;
  void *extraout_r2;
  void *extraout_r2_00;
  int extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  int value;
  float extraout_r2_06;
  void *extraout_r3;
  void *extraout_r3_00;
  float extraout_r3_01;
  int iVar13;
  uint uVar14;
  UnityEngine_Component *pUVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar16;
  double dVar17;
  double dVar18;
  double dStackY_d8;
  
  if (cRam0141c060 == '\0') {
    uVar3 = func_0x00e8e844(0x5a);
    *(undefined4 *)PTR_DAT_0127c74c = uVar3;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar3;
    cRam0141c060 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  type = System.Type::GetTypeFromHandle
                   ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c74c,(void *)0x0);
  pvVar4 = UnityEngine.Object::FindObjectsOfType((void *)0x0,type,(void *)0x0);
  iVar5 = func_0x00e91ac4(pvVar4,*(undefined4 *)PTR_DAT_0127c6d4);
  if (iVar5 != 0) {
    iVar13 = *(int *)(iVar5 + 0xc);
    if (0 < iVar13) {
      uVar14 = 0;
      do {
        if (*(uint *)(iVar5 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar6 = *(UnityEngine_GameObject **)(iVar5 + 0x10 + uVar14 * 4);
        if (pUVar6 == (UnityEngine_GameObject *)0x0) goto LAB_0004134c;
        UnityEngine.GameObject::SendMessage(pUVar6,funcName,param,1,(void *)0x0);
        uVar14 = uVar14 + 1;
      } while ((int)uVar14 < iVar13);
    }
    return;
  }
LAB_0004134c:
  func_0x00e899f0();
  bVar2 = UnityEngine.Object::op_Equality((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if ((!bVar2) &&
     (bVar2 = UnityEngine.Object::op_Equality
                        ((void *)0x0,x_01,(UnityEngine_Object *)0x0,(void *)0x0), !bVar2)) {
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,x_01,(UnityEngine_Object *)0x0,(void *)0x0);
    x = x_01;
    if (bVar2) {
      do {
        bVar2 = UnityEngine.Object::op_Equality((void *)0x0,x,x_00,(void *)0x0);
        if (bVar2) {
          return;
        }
        if (x == (UnityEngine_Object *)0x0) {
          func_0x00e899f0();
          if (cRam0141c064 == '\0') {
            uVar3 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
            cRam0141c064 = '\x01';
          }
          if (__this_00 != (UnityEngine_Component *)0x0) {
            pUVar6 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
            puVar1 = PTR_DAT_0127c7d4;
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pUVar6 != (UnityEngine_GameObject *)0x0) {
              iVar13 = 0;
              UnityEngine.GameObject::SetActive(pUVar6,true,(void *)0x0);
              iVar5 = UnityEngine.Transform::get_childCount
                                ((UnityEngine_Transform *)__this_00,(void *)0x0);
              while( true ) {
                if (iVar5 <= iVar13) {
                  iVar13 = 0;
                  iVar5 = UnityEngine.Transform::get_childCount
                                    ((UnityEngine_Transform *)__this_00,(void *)0x0);
                  if (0 < iVar5) {
                    do {
                      pUVar7 = UnityEngine.Transform::GetChild
                                         ((UnityEngine_Transform *)__this_00,iVar13,(void *)0x0);
                      pvVar9 = *(void **)puVar1;
                      pvVar4 = extraout_r2;
                      if (((*(byte *)((int)pvVar9 + 0xad) & 1) != 0) &&
                         (*(int *)((int)pvVar9 + 0x60) == 0)) {
                        pvVar9 = (void *)func_0x00e97f1c();
                        pvVar4 = extraout_r2_00;
                      }
                      Activate(pvVar9,pUVar7,pvVar4);
                      iVar13 = iVar13 + 1;
                    } while (iVar13 < iVar5);
                  }
                  return;
                }
                pUVar7 = UnityEngine.Transform::GetChild
                                   ((UnityEngine_Transform *)__this_00,iVar13,(void *)0x0);
                if ((pUVar7 == (UnityEngine_Transform *)0x0) ||
                   (pUVar6 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUVar7,(void *)0x0),
                   pUVar6 == (UnityEngine_GameObject *)0x0)) break;
                bVar2 = UnityEngine.GameObject::get_activeSelf(pUVar6,(void *)0x0);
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
          if (__this_01 != (UnityEngine_Component *)0x0) {
            pUVar6 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pUVar6 != (UnityEngine_GameObject *)0x0) {
              if (pcRam01423e94 == (code *)0x0) {
                pcRam01423e94 =
                     (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
              }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam01423e94)(pUVar6,0);
              return;
            }
          }
          func_0x00e899f0();
          if (cRam0141c070 == '\0') {
            uVar3 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
            cRam0141c070 = '\x01';
          }
          pUVar15 = __this_00;
          if (__this_02 != (UnityEngine_GameObject *)0x0) {
            pUVar7 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
            pUVar15 = (UnityEngine_Component *)0x0;
            if (pUVar7 != (UnityEngine_Transform *)0x0) {
              iVar5 = UnityEngine.Transform::get_childCount(pUVar7,(void *)0x0);
              puVar1 = PTR_DAT_0127c7d4;
              if (extraout_r2_01 == 0) {
                if (0 < iVar5) {
                  iVar13 = 0;
                  do {
                    pUVar8 = UnityEngine.Transform::GetChild(pUVar7,iVar13,(void *)0x0);
                    pvVar9 = *(void **)puVar1;
                    pvVar4 = extraout_r2_04;
                    if (((*(byte *)((int)pvVar9 + 0xad) & 1) != 0) &&
                       (*(int *)((int)pvVar9 + 0x60) == 0)) {
                      pvVar9 = (void *)func_0x00e97f1c();
                      pvVar4 = extraout_r2_05;
                    }
                    Deactivate(pvVar9,pUVar8,pvVar4);
                    iVar13 = iVar13 + 1;
                  } while (iVar13 < iVar5);
                }
              }
              else if (0 < iVar5) {
                iVar13 = 0;
                do {
                  pUVar8 = UnityEngine.Transform::GetChild(pUVar7,iVar13,(void *)0x0);
                  pvVar9 = *(void **)puVar1;
                  pvVar4 = extraout_r2_02;
                  if (((*(byte *)((int)pvVar9 + 0xad) & 1) != 0) &&
                     (*(int *)((int)pvVar9 + 0x60) == 0)) {
                    pvVar9 = (void *)func_0x00e97f1c();
                    pvVar4 = extraout_r2_03;
                  }
                  Activate(pvVar9,pUVar8,pvVar4);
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
          if (__this_03 != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::set_layer(__this_03,value,(void *)0x0);
            pUVar7 = UnityEngine.GameObject::get_transform(__this_03,(void *)0x0);
            if (pUVar7 != (UnityEngine_Transform *)0x0) {
              iVar13 = 0;
              iVar5 = UnityEngine.Transform::get_childCount(pUVar7,(void *)0x0);
              puVar1 = PTR_DAT_0127c7d4;
              if (iVar5 < 1) {
                return;
              }
              while (pUVar8 = UnityEngine.Transform::GetChild(pUVar7,iVar13,(void *)0x0),
                    pUVar8 != (UnityEngine_Transform *)0x0) {
                pUVar6 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)pUVar8,(void *)0x0);
                pvVar9 = *(void **)puVar1;
                pvVar4 = extraout_r3;
                if (((*(byte *)((int)pvVar9 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar9 + 0x60) == 0)) {
                  pvVar9 = (void *)func_0x00e97f1c();
                  pvVar4 = extraout_r3_00;
                }
                SetLayer(pvVar9,pUVar6,value,pvVar4);
                iVar13 = iVar13 + 1;
                if (iVar5 <= iVar13) {
                  return;
                }
              }
            }
          }
          puVar10 = (undefined4 *)func_0x00e899f0();
          dVar17 = (double)func_0x00e0c234(SUB84((double)extraout_r2_06,0),
                                           (int)((ulonglong)(double)extraout_r2_06 >> 0x20),
                                           &dStackY_d8);
          dVar18 = dStackY_d8;
          uVar3 = (undefined4)((ulonglong)dStackY_d8 >> 0x20);
          if (0.0 <= extraout_r2_06) {
            if (dVar17 == 0.5) {
              func_0x00e0c230(SUB84(dStackY_d8,0),uVar3);
              uVar16 = FloatVectorAdd(CONCAT44(uVar3,(float)dVar18),0x3f8000003f800000,2);
              uVar3 = (undefined4)uVar16;
            }
            else {
              uVar16 = FloatVectorAdd(CONCAT44(extraout_r2_06,extraout_r2_06),0x3f0000003f000000,2);
              uVar3 = func_0x00e0c228((int)uVar16);
            }
          }
          else if (dVar17 == -0.5) {
            func_0x00e0c230(SUB84(dStackY_d8,0),uVar3);
            uVar16 = FloatVectorAdd(CONCAT44(uVar3,(float)dVar18),0xbf800000bf800000,2);
            uVar3 = (undefined4)uVar16;
          }
          else {
            uVar16 = FloatVectorAdd(CONCAT44(extraout_r2_06,extraout_r2_06),0xbf000000bf000000,2);
            uVar3 = func_0x00e0c22c((int)uVar16);
          }
          dVar17 = (double)func_0x00e0c234(SUB84((double)extraout_r3_01,0),
                                           (int)((ulonglong)(double)extraout_r3_01 >> 0x20),
                                           &dStackY_d8);
          dVar18 = dStackY_d8;
          uVar11 = (undefined4)((ulonglong)dStackY_d8 >> 0x20);
          if (0.0 <= extraout_r3_01) {
            if (dVar17 == 0.5) {
              func_0x00e0c230(SUB84(dStackY_d8,0),uVar11);
              uVar16 = FloatVectorAdd(CONCAT44(uVar11,(float)dVar18),0x3f8000003f800000,2);
              uVar11 = (undefined4)uVar16;
            }
            else {
              uVar16 = FloatVectorAdd(CONCAT44(extraout_r3_01,extraout_r3_01),0x3f0000003f000000,2);
              uVar11 = func_0x00e0c228((int)uVar16);
            }
          }
          else if (dVar17 == -0.5) {
            func_0x00e0c230(SUB84(dStackY_d8,0),uVar11);
            uVar16 = FloatVectorAdd(CONCAT44(uVar11,(float)dVar18),0xbf800000bf800000,2);
            uVar11 = (undefined4)uVar16;
          }
          else {
            uVar16 = FloatVectorAdd(CONCAT44(extraout_r3_01,extraout_r3_01),0xbf000000bf000000,2);
            uVar11 = func_0x00e0c22c((int)uVar16);
          }
          dVar18 = (double)func_0x00e0c234(SUB84((double)(float)pUVar15,0),
                                           (int)((ulonglong)(double)(float)pUVar15 >> 0x20),
                                           &dStackY_d8);
          uVar12 = (undefined4)((ulonglong)dStackY_d8 >> 0x20);
          if (0.0 <= (float)pUVar15) {
            if (dVar18 == 0.5) {
              func_0x00e0c230(SUB84(dStackY_d8,0),uVar12);
              uVar16 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dStackY_d8),0x3f8000003f800000,
                                      2);
              uVar12 = (undefined4)uVar16;
            }
            else {
              uVar16 = FloatVectorAdd(CONCAT44(pUVar15,pUVar15),0x3f0000003f000000,2);
              uVar12 = func_0x00e0c228((int)uVar16);
            }
          }
          else if (dVar18 == -0.5) {
            func_0x00e0c230(SUB84(dStackY_d8,0),uVar12);
            uVar16 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dStackY_d8),0xbf800000bf800000,2);
            uVar12 = (undefined4)uVar16;
          }
          else {
            uVar16 = FloatVectorAdd(CONCAT44(pUVar15,pUVar15),0xbf000000bf000000,2);
            uVar12 = func_0x00e0c22c((int)uVar16);
          }
          puVar10[2] = uVar12;
          *puVar10 = uVar3;
          puVar10[1] = uVar11;
          return;
        }
        x = (UnityEngine_Object *)
            UnityEngine.Transform::get_parent((UnityEngine_Transform *)x,(void *)0x0);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
      } while (bVar2);
    }
  }
  return;
}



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



// void NGUITools__SetLayer (Il2CppObject* __this, UnityEngine_GameObject_o* go, int32_t layer, const MethodInfo* method);
// RVA 0x3d614

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::SetLayer(void *__this,UnityEngine_GameObject *go,int layer,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Transform *__this_00;
  int iVar3;
  UnityEngine_Transform *__this_01;
  UnityEngine_GameObject *go_00;
  void *__this_02;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float extraout_r2;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_00;
  float extraout_r3_01;
  int index;
  float unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  double dStack_58;
  
  if (cRam0141c074 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141c074 = '\x01';
  }
  if (go != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::set_layer(go,layer,(void *)0x0);
    __this_00 = UnityEngine.GameObject::get_transform(go,(void *)0x0);
    if (__this_00 != (UnityEngine_Transform *)0x0) {
      index = 0;
      iVar3 = UnityEngine.Transform::get_childCount(__this_00,(void *)0x0);
      puVar1 = PTR_DAT_0127c7d4;
      if (0 < iVar3) {
        do {
          __this_01 = UnityEngine.Transform::GetChild(__this_00,index,(void *)0x0);
          if (__this_01 == (UnityEngine_Transform *)0x0) goto LAB_000416c0;
          go_00 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_01,(void *)0x0);
          __this_02 = *(void **)puVar1;
          method_00 = extraout_r3;
          if (((*(byte *)((int)__this_02 + 0xad) & 1) != 0) &&
             (*(int *)((int)__this_02 + 0x60) == 0)) {
            __this_02 = (void *)func_0x00e97f1c();
            method_00 = extraout_r3_00;
          }
          SetLayer(__this_02,go_00,layer,method_00);
          index = index + 1;
        } while (index < iVar3);
      }
      return;
    }
  }
LAB_000416c0:
  puVar4 = (undefined4 *)func_0x00e899f0();
  dVar8 = (double)func_0x00e0c234(SUB84((double)extraout_r2,0),
                                  (int)((ulonglong)(double)extraout_r2 >> 0x20),&dStack_58);
  dVar9 = dStack_58;
  uVar2 = (undefined4)((ulonglong)dStack_58 >> 0x20);
  if (0.0 <= extraout_r2) {
    if (dVar8 == 0.5) {
      func_0x00e0c230(SUB84(dStack_58,0),uVar2);
      uVar7 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar9),0x3f8000003f800000,2);
      uVar2 = (undefined4)uVar7;
    }
    else {
      uVar7 = FloatVectorAdd(CONCAT44(extraout_r2,extraout_r2),0x3f0000003f000000,2);
      uVar2 = func_0x00e0c228((int)uVar7);
    }
  }
  else if (dVar8 == -0.5) {
    func_0x00e0c230(SUB84(dStack_58,0),uVar2);
    uVar7 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar9),0xbf800000bf800000,2);
    uVar2 = (undefined4)uVar7;
  }
  else {
    uVar7 = FloatVectorAdd(CONCAT44(extraout_r2,extraout_r2),0xbf000000bf000000,2);
    uVar2 = func_0x00e0c22c((int)uVar7);
  }
  dVar8 = (double)func_0x00e0c234(SUB84((double)extraout_r3_01,0),
                                  (int)((ulonglong)(double)extraout_r3_01 >> 0x20),&dStack_58);
  dVar9 = dStack_58;
  uVar5 = (undefined4)((ulonglong)dStack_58 >> 0x20);
  if (0.0 <= extraout_r3_01) {
    if (dVar8 == 0.5) {
      func_0x00e0c230(SUB84(dStack_58,0),uVar5);
      uVar7 = FloatVectorAdd(CONCAT44(uVar5,(float)dVar9),0x3f8000003f800000,2);
      uVar5 = (undefined4)uVar7;
    }
    else {
      uVar7 = FloatVectorAdd(CONCAT44(extraout_r3_01,extraout_r3_01),0x3f0000003f000000,2);
      uVar5 = func_0x00e0c228((int)uVar7);
    }
  }
  else if (dVar8 == -0.5) {
    func_0x00e0c230(SUB84(dStack_58,0),uVar5);
    uVar7 = FloatVectorAdd(CONCAT44(uVar5,(float)dVar9),0xbf800000bf800000,2);
    uVar5 = (undefined4)uVar7;
  }
  else {
    uVar7 = FloatVectorAdd(CONCAT44(extraout_r3_01,extraout_r3_01),0xbf000000bf000000,2);
    uVar5 = func_0x00e0c22c((int)uVar7);
  }
  dVar9 = (double)func_0x00e0c234(SUB84((double)unaff_r8,0),
                                  (int)((ulonglong)(double)unaff_r8 >> 0x20),&dStack_58);
  uVar6 = (undefined4)((ulonglong)dStack_58 >> 0x20);
  if (0.0 <= unaff_r8) {
    if (dVar9 == 0.5) {
      func_0x00e0c230(SUB84(dStack_58,0),uVar6);
      uVar7 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dStack_58),0x3f8000003f800000,2);
      uVar6 = (undefined4)uVar7;
    }
    else {
      uVar7 = FloatVectorAdd(CONCAT44(unaff_r8,unaff_r8),0x3f0000003f000000,2);
      uVar6 = func_0x00e0c228((int)uVar7);
    }
  }
  else if (dVar9 == -0.5) {
    func_0x00e0c230(SUB84(dStack_58,0),uVar6);
    uVar7 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dStack_58),0xbf800000bf800000,2);
    uVar6 = (undefined4)uVar7;
  }
  else {
    uVar7 = FloatVectorAdd(CONCAT44(unaff_r8,unaff_r8),0xbf000000bf000000,2);
    uVar6 = func_0x00e0c22c((int)uVar7);
  }
  puVar4[2] = uVar6;
  *puVar4 = uVar2;
  puVar4[1] = uVar5;
  return;
}



// UnityEngine_Vector3_o NGUITools__Round (Il2CppObject* __this, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0x3d6c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 NGUITools::Round(void *__this,UnityEngine_Vector3 v,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float in_r2;
  float in_r3;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar5;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float fVar6;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  float in_stack_00000000;
  double dStack_38;
  
  dVar8 = (double)func_0x00e0c234(v.x,v.y,v.z,SUB84((double)in_r2,0),
                                  (int)((ulonglong)(double)in_r2 >> 0x20),&dStack_38);
  dVar9 = dStack_38;
  uVar2 = (undefined4)((ulonglong)dStack_38 >> 0x20);
  if (0.0 <= in_r2) {
    if (dVar8 == 0.5) {
      func_0x00e0c230(SUB84(dStack_38,0),uVar2);
      uVar7 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar9),0x3f8000003f800000,2);
      uVar2 = (undefined4)uVar7;
    }
    else {
      uVar7 = FloatVectorAdd(CONCAT44(in_r2,in_r2),0x3f0000003f000000,2);
      uVar2 = func_0x00e0c228((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
    }
  }
  else if (dVar8 == -0.5) {
    func_0x00e0c230(SUB84(dStack_38,0),uVar2);
    uVar7 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar9),0xbf800000bf800000,2);
    uVar2 = (undefined4)uVar7;
  }
  else {
    uVar7 = FloatVectorAdd(CONCAT44(in_r2,in_r2),0xbf000000bf000000,2);
    uVar2 = func_0x00e0c22c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  }
  dVar8 = (double)func_0x00e0c234(SUB84((double)in_r3,0),(int)((ulonglong)(double)in_r3 >> 0x20),
                                  &dStack_38);
  dVar9 = dStack_38;
  uVar3 = (undefined4)((ulonglong)dStack_38 >> 0x20);
  if (0.0 <= in_r3) {
    if (dVar8 == 0.5) {
      func_0x00e0c230(SUB84(dStack_38,0),uVar3);
      uVar7 = FloatVectorAdd(CONCAT44(uVar3,(float)dVar9),0x3f8000003f800000,2);
      uVar3 = (undefined4)uVar7;
    }
    else {
      uVar7 = FloatVectorAdd(CONCAT44(in_r3,in_r3),0x3f0000003f000000,2);
      uVar3 = func_0x00e0c228((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
    }
  }
  else if (dVar8 == -0.5) {
    func_0x00e0c230(SUB84(dStack_38,0),uVar3);
    uVar7 = FloatVectorAdd(CONCAT44(uVar3,(float)dVar9),0xbf800000bf800000,2);
    uVar3 = (undefined4)uVar7;
  }
  else {
    uVar7 = FloatVectorAdd(CONCAT44(in_r3,in_r3),0xbf000000bf000000,2);
    uVar3 = func_0x00e0c22c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  }
  dVar9 = (double)func_0x00e0c234(SUB84((double)in_stack_00000000,0),
                                  (int)((ulonglong)(double)in_stack_00000000 >> 0x20),&dStack_38);
  uVar4 = (undefined4)((ulonglong)dStack_38 >> 0x20);
  if (0.0 <= in_stack_00000000) {
    if (dVar9 == 0.5) {
      func_0x00e0c230(SUB84(dStack_38,0),uVar4);
      uVar7 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dStack_38),0x3f8000003f800000,2);
      uVar4 = (undefined4)uVar7;
      uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
      fVar6 = extraout_s2_00;
      goto LAB_000418d0;
    }
    uVar7 = FloatVectorAdd(CONCAT44(in_stack_00000000,in_stack_00000000),0x3f0000003f000000,2);
    uVar4 = func_0x00e0c228((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
    fVar6 = extraout_s2_02;
  }
  else {
    if (dVar9 == -0.5) {
      func_0x00e0c230(SUB84(dStack_38,0),uVar4);
      uVar7 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dStack_38),0xbf800000bf800000,2);
      uVar4 = (undefined4)uVar7;
      uVar5 = (int)((ulonglong)uVar7 >> 0x20);
      fVar6 = extraout_s2;
      goto LAB_000418d0;
    }
    uVar7 = FloatVectorAdd(CONCAT44(in_stack_00000000,in_stack_00000000),0xbf000000bf000000,2);
    uVar4 = func_0x00e0c22c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
    fVar6 = extraout_s2_01;
  }
  uVar5 = uVar4;
LAB_000418d0:
  *(undefined4 *)((int)__this + 8) = uVar4;
  *(undefined4 *)__this = uVar2;
  *(undefined4 *)((int)__this + 4) = uVar3;
  UVar1.y = (float)uVar5;
  UVar1.x = (float)uVar4;
  UVar1.z = fVar6;
  return UVar1;
}



// void NGUITools__MakePixelPerfect (Il2CppObject* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x3d8f0

/* WARNING: Removing unreachable block (ram,0x0058b5be) */
/* WARNING: Removing unreachable block (ram,0x0058b5e2) */
/* WARNING: Removing unreachable block (ram,0x0058b626) */
/* WARNING: Removing unreachable block (ram,0x0058b616) */
/* WARNING: Removing unreachable block (ram,0x00549344) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::MakePixelPerfect(void *__this,UnityEngine_Transform *t,void *method)

{
  byte bVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_GUILayer *x;
  UnityEngine_Transform *t_00;
  void *__this_00;
  int iVar6;
  System_String *pSVar7;
  System_IO_FileStream *pSVar8;
  int *piVar9;
  int iVar10;
  void *pvVar11;
  void *extraout_r1;
  void *method_00;
  System_String *str2;
  undefined4 *puVar12;
  System_IO_IOException *pSVar13;
  void *extraout_r2;
  void *extraout_r2_00;
  int extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  int extraout_r3;
  System_IO_IOException *extraout_r3_00;
  UnityEngine_Vector3 UVar14;
  undefined8 extraout_var;
  ulonglong uVar15;
  longlong lVar16;
  undefined8 uVar17;
  undefined4 *puStackY_1d0;
  undefined4 uStackY_1cc;
  int iStackY_1c8;
  System_IO_IOException *pSStackY_1c4;
  undefined4 uStackY_1c0;
  undefined4 *puStackY_1bc;
  undefined4 uStackY_1b8;
  undefined4 *puStackY_1b4;
  undefined4 uStackY_1b0;
  undefined4 *puStackY_1ac;
  System_IO_FileStream *pSStackY_1a8;
  undefined1 auStackY_1a4 [4];
  undefined4 uStackY_1a0;
  undefined *puStackY_18c;
  undefined *puStackY_188;
  void ****ppppvStackY_184;
  undefined *puStackY_180;
  undefined1 *puStackY_17c;
  void ***pppvStack_118;
  undefined4 uStack_114;
  int *piStack_104;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined1 auStack_f4 [4];
  int iStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined *puStack_dc;
  undefined *puStack_d8;
  void ***pppvStack_d4;
  undefined *puStack_d0;
  undefined1 *puStack_cc;
  void **ppvStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  void *apvStack_54 [3];
  UnityEngine_Transform UStack_48;
  UnityEngine_Transform UStack_30;
  undefined4 *puStack_20;
  
  if (cRam0141c078 == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e864(0x8000008d);
    *(undefined4 *)PTR_DAT_0127c6a4 = uVar5;
    cRam0141c078 = '\x01';
  }
  if (t != (UnityEngine_Transform *)0x0) {
    x = UnityEngine.Component::GetComponent<GUILayer>
                  ((UnityEngine_Component *)t,*(void **)PTR_DAT_0127c6a4);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar4) {
      if (x == (UnityEngine_GUILayer *)0x0) goto LAB_00041a36;
      func_0x00e97d5c(&UStack_30.m_UnityRuntimeReferenceData.cachedPtr,0xb,x);
      (*(code *)*puStack_20)(UStack_30.m_UnityRuntimeReferenceData.cachedPtr);
    }
    else {
      iVar6 = 0;
      UVar14 = UnityEngine.Transform::get_localPosition(&UStack_30,t);
      puVar2 = PTR_DAT_0127c7d4;
      bVar1 = *(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad);
      pvVar11 = (void *)(uint)bVar1;
      if (((bVar1 & 1) != 0) &&
         (pvVar11 = *(void **)(*(int *)PTR_DAT_0127c7d4 + 0x60), pvVar11 == (void *)0x0)) {
        UVar14.x = (float)func_0x00e97f1c();
        UVar14.y = (float)(int)extraout_var;
        UVar14.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        pvVar11 = extraout_r1;
      }
      iStack_5c = UStack_30.m_UnityRuntimeReferenceData.instanceID;
      UVar14 = Round(&UStack_48.m_UnityRuntimeReferenceData.cachedPtr,UVar14,pvVar11);
      iStack_5c = 0;
      UnityEngine.Transform::set_localPosition
                (t,UVar14,UStack_48.m_UnityRuntimeReferenceData.cachedPtr);
      UVar14 = UnityEngine.Transform::get_localScale(&UStack_48,t);
      iStack_5c = UStack_48.m_UnityRuntimeReferenceData.instanceID;
      UVar14 = Round(apvStack_54,UVar14,method_00);
      iStack_5c = 0;
      UnityEngine.Transform::set_localScale(t,UVar14,apvStack_54[0]);
      iVar10 = UnityEngine.Transform::get_childCount(t,(void *)0x0);
      if (0 < iVar10) {
        do {
          t_00 = UnityEngine.Transform::GetChild(t,iVar6,(void *)0x0);
          __this_00 = *(void **)puVar2;
          pvVar11 = extraout_r2;
          if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) &&
             (*(int *)((int)__this_00 + 0x60) == 0)) {
            __this_00 = (void *)func_0x00e97f1c();
            pvVar11 = extraout_r2_00;
          }
          MakePixelPerfect(__this_00,t_00,pvVar11);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar10);
      }
    }
    return;
  }
LAB_00041a36:
  func_0x00e899f0();
  cVar3 = cRam0141c07c;
  uStack_60 = 0x41a3b;
  puStack_cc = auStack_f4 + -0x1c;
  puStack_dc = PTR____gxx_personality_sj0_0127c070;
  puStack_d8 = &UNK_01257b8c;
  puStack_d0 = &UNK_00041c85;
  pppvStack_d4 = &ppvStack_64;
  ppvStack_64 = apvStack_54 + 0x13;
  func_0x00e0bfbc(auStack_f4);
  if (cVar3 == '\0') {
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
  iVar6 = *(int *)PTR_DAT_0127c7d4;
  uVar15 = (ulonglong)CONCAT14(*(byte *)(iVar6 + 0xad),iVar6);
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
     (uVar15 = CONCAT44(*(int *)(iVar6 + 0x60),iVar6), *(int *)(iVar6 + 0x60) == 0)) {
    iStack_f0 = 0xffffffff;
    uVar15 = func_0x00e97f1c();
  }
  iStack_f0 = 0xffffffff;
  bVar4 = get_fileAccess((void *)uVar15,(void *)(uVar15 >> 0x20));
  if (bVar4) {
    iStack_f0 = 0xffffffff;
    pSVar7 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      iStack_f0 = 0xffffffff;
      func_0x00e97f1c();
    }
    iStack_f0 = 0xffffffff;
    pSVar7 = System.String::Concat
                       ((void *)0x0,pSVar7,*(System_String **)PTR_DAT_0127c93c,str2,(void *)0x0);
    if (extraout_r2_01 == 0) {
      iStack_f0 = 0xffffffff;
      bVar4 = System.IO.File::Exists((void *)0x0,pSVar7,(void *)0x0);
      if (bVar4) {
        iStack_f0 = 0xffffffff;
        System.IO.File::Delete((void *)0x0,pSVar7,(void *)0x0);
      }
    }
    else {
      iStack_f0 = 1;
      pSVar8 = System.IO.File::Create((void *)0x0,pSVar7,(void *)0x0);
      if (pSVar8 == (System_IO_FileStream *)0x0) {
        iStack_f0 = 0xffffffff;
        func_0x00e899f0();
        do {
          iVar6 = 4;
          piVar9 = (int *)func_0x00e0c24c(4);
          *piVar9 = *piStack_104;
          iStack_f0 = 4;
          func_0x00e0c248(piVar9,&DAT_01368d78,0);
          if (iStack_e8 != 1) {
            iStack_f0 = 0xffffffff;
            func_0x00e0bfa0(uStack_ec);
            goto LAB_00041d32;
          }
          piStack_104 = (int *)func_0x00e0c168(uStack_ec);
          puVar12 = (undefined4 *)*piStack_104;
          iStack_f0 = 2;
          iVar6 = func_0x00e87760(*(undefined4 *)PTR_DAT_0127c6cc,*puVar12);
        } while (iVar6 != 1);
        iVar6 = -1;
        iStack_f0 = 0xffffffff;
        func_0x00e0c164();
        if (puVar12 == (undefined4 *)0x0) {
LAB_00041d32:
          iStack_f0 = iVar6;
          uVar5 = func_0x00e899f0();
          *(undefined4 *)(extraout_r3 + 0x10) = uVar5;
          uStack_114 = 0x41d39;
          pppvStack_118 = &ppvStack_64;
          if (cRam0141c080 == '\0') {
            uVar5 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
            uVar5 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar5;
            uVar5 = func_0x00e8f1d0(0x8f);
            cRam0141c080 = '\x01';
            *(undefined4 *)PTR_DAT_0127c93c = uVar5;
          }
          iVar10 = *(int *)PTR_DAT_0127c7d4;
          uVar15 = (ulonglong)CONCAT14(*(byte *)(iVar10 + 0xad),iVar10);
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
             (uVar15 = CONCAT44(*(int *)(iVar10 + 0x60),iVar10), *(int *)(iVar10 + 0x60) == 0)) {
            uVar15 = func_0x00e97f1c();
          }
          bVar4 = get_fileAccess((void *)uVar15,(void *)(uVar15 >> 0x20));
          if (bVar4) {
            pSVar7 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar7 = System.String::Concat
                               ((void *)0x0,pSVar7,*(System_String **)PTR_DAT_0127c93c,
                                (System_String *)(iVar6 << 4),(void *)0x0);
            bVar4 = System.IO.File::Exists((void *)0x0,pSVar7,(void *)0x0);
            cVar3 = cRam01425eec;
            if (bVar4) {
              ppppvStackY_184 = &pppvStack_118;
              puStackY_17c = (undefined1 *)&puStackY_1d0;
              puStackY_18c = PTR____gxx_personality_sj0_0127c070;
              puStackY_188 = &UNK_01263a28;
              puStackY_180 = &UNK_0058b54b;
              __Unwind_SjLj_Register(auStackY_1a4,&UNK_0058b54b,0);
              pvVar11 = extraout_r2_04;
              if (cVar3 == '\0') {
                uStackY_1a0 = 0xffffffff;
                uVar5 = func_0x00e8e7f8(0x2e8);
                *(undefined4 *)PTR_DAT_0127d290 = uVar5;
                uStackY_1a0 = 0xffffffff;
                uVar5 = func_0x00e8e7f8(0x132);
                *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
                uStackY_1a0 = 0xffffffff;
                uVar5 = func_0x00e8e7f8(7);
                *(undefined4 *)PTR_DAT_0127c314 = uVar5;
                uStackY_1a0 = 0xffffffff;
                uVar5 = func_0x00e8f1d0(0x137c);
                *(undefined4 *)PTR_DAT_01284a30 = uVar5;
                uStackY_1a0 = 0xffffffff;
                uVar5 = func_0x00e8f1d0(0x137d);
                *(undefined4 *)PTR_DAT_01284a34 = uVar5;
                cRam01425eec = '\x01';
                pvVar11 = extraout_r2_05;
              }
              uStackY_1a0 = 0xffffffff;
              pSStackY_1a8 = System.IO.File::OpenRead((void *)0xffffffff,pSVar7,pvVar11);
              if (pSStackY_1a8 == (System_IO_FileStream *)0x0) {
                uStackY_1a0 = 1;
                func_0x00e899f0();
              }
              uStackY_1a0 = 2;
              func_0x00e97d5c(&uStackY_1c0,8,pSStackY_1a8);
              uStackY_1a0 = 3;
              lVar16 = (*(code *)*puStackY_1bc)(uStackY_1c0);
              pSStackY_1c4 = (System_IO_IOException *)lVar16;
              bVar4 = lVar16 < 0;
              if ((int)((ulonglong)lVar16 >> 0x20) == 0) {
                bVar4 = pSStackY_1c4 < (System_IO_IOException *)0x80000000;
              }
              if (!bVar4) {
                uStackY_1a0 = 4;
                pSStackY_1c4 = (System_IO_IOException *)
                               func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d290);
                uStackY_1a0 = 5;
                System.IO.IOException::_ctor
                          (pSStackY_1c4,*(System_String **)PTR_DAT_01284a30,(void *)0x0);
                uStackY_1a0 = 6;
                func_0x0055f0f8(pSStackY_1c4);
                pSStackY_1c4 = extraout_r3_00;
              }
              iStackY_1c8 = *(int *)PTR_DAT_0127ca38;
              uStackY_1a0 = 7;
              func_0x00e87108();
              uStackY_1a0 = 8;
              uStackY_1cc = func_0x00e860a0(iStackY_1c8,pSStackY_1c4);
              if (0 < (int)pSStackY_1c4) {
                iStackY_1c8 = 0;
                pSVar13 = pSStackY_1c4;
                do {
                  uStackY_1a0 = 9;
                  pSStackY_1c4 = pSVar13;
                  func_0x00e97d5c(&uStackY_1b8,0x10,pSStackY_1a8);
                  uStackY_1a0 = 10;
                  puStackY_1d0 = puStackY_1b4;
                  iVar6 = (*(code *)*puStackY_1b4)(uStackY_1b8,uStackY_1cc,iStackY_1c8,pSStackY_1c4)
                  ;
                  uVar17 = CONCAT44(pSStackY_1c4,iVar6);
                  if (iVar6 == 0) {
                    uStackY_1a0 = 0xb;
                    pSStackY_1c4 = (System_IO_IOException *)
                                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d290);
                    uStackY_1a0 = 0xc;
                    System.IO.IOException::_ctor
                              (pSStackY_1c4,*(System_String **)PTR_DAT_01284a34,(void *)0x0);
                    uStackY_1a0 = 0xd;
                    uVar17 = func_0x0055f0f8(pSStackY_1c4);
                  }
                  pSVar13 = (System_IO_IOException *)
                            ((int)((ulonglong)uVar17 >> 0x20) - (int)uVar17);
                  iStackY_1c8 = iStackY_1c8 + (int)uVar17;
                } while (0 < (int)pSVar13);
              }
              if (pSStackY_1a8 != (System_IO_FileStream *)0x0) {
                uStackY_1a0 = 0xffffffff;
                func_0x00e97d9c(&uStackY_1b0,0,*(undefined4 *)PTR_DAT_0127c314,pSStackY_1a8);
                uStackY_1a0 = 0xffffffff;
                (*(code *)*puStackY_1ac)(uStackY_1b0);
              }
              __Unwind_SjLj_Unregister(auStackY_1a4);
              return;
            }
          }
          return;
        }
        iStack_f0 = 0xffffffff;
        func_0x00e97d5c(&uStack_fc,6,puVar12);
        iStack_f0 = 0xffffffff;
        pSVar7 = (System_String *)(*(code *)*puStack_f8)(uStack_fc);
        pvVar11 = extraout_r2_02;
        if (((*(byte *)(*(int *)PTR_DAT_0127c7b0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7b0 + 0x60) == 0)) {
          iStack_f0 = 0xffffffff;
          func_0x00e97f1c();
          pvVar11 = extraout_r2_03;
        }
        iStack_f0 = 0xffffffff;
        NGUIDebug::Log((void *)0xffffffff,pSVar7,pvVar11);
      }
      else {
        uVar5 = *(undefined4 *)(extraout_r2_01 + 0xc);
        iStack_f0 = 0xffffffff;
        func_0x00e97d5c(&uStack_fc,0x14,pSVar8);
        iStack_f0 = 0xffffffff;
        (*(code *)*puStack_f8)(uStack_fc,extraout_r2_01,0,uVar5);
        iStack_f0 = 0xffffffff;
        func_0x00e97d5c(&uStack_fc,0xc,pSVar8);
        iStack_f0 = 0xffffffff;
        (*(code *)*puStack_f8)(uStack_fc);
      }
    }
  }
  func_0x00e0bfa4(auStack_f4);
  return;
}



// bool NGUITools__Save (Il2CppObject* __this, System_String_o* fileName, System_Byte_array* bytes, const MethodInfo* method);
// RVA 0x3da3c

/* WARNING: Removing unreachable block (ram,0x0058b5be) */
/* WARNING: Removing unreachable block (ram,0x0058b5e2) */
/* WARNING: Removing unreachable block (ram,0x0058b626) */
/* WARNING: Removing unreachable block (ram,0x0058b616) */
/* WARNING: Removing unreachable block (ram,0x00549344) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NGUITools::Save(void *__this,System_String *fileName,void *bytes,void *method)

{
  undefined1 *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  System_String *pSVar6;
  System_IO_FileStream *pSVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  System_IO_IOException *pSVar11;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar12;
  int extraout_r3;
  System_IO_IOException *extraout_r3_00;
  ulonglong uVar13;
  longlong lVar14;
  undefined8 uVar15;
  undefined4 *puStackY_170;
  undefined4 uStackY_16c;
  int iStackY_168;
  System_IO_IOException *pSStackY_164;
  undefined4 uStackY_160;
  undefined4 *puStackY_15c;
  undefined4 uStackY_158;
  undefined4 *puStackY_154;
  undefined4 uStackY_150;
  undefined4 *puStackY_14c;
  System_IO_FileStream *pSStackY_148;
  undefined1 auStackY_144 [4];
  undefined4 uStackY_140;
  undefined *puStackY_12c;
  undefined *puStackY_128;
  undefined1 **ppuStackY_124;
  undefined *puStackY_120;
  undefined1 *puStackY_11c;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  int *piStack_a4;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141c07c;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_94 + -0x1c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257b8c;
  puStack_70 = &UNK_00041c85;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  if (cVar2 == '\0') {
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
  iVar5 = *(int *)PTR_DAT_0127c7d4;
  uVar13 = (ulonglong)CONCAT14(*(byte *)(iVar5 + 0xad),iVar5);
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
     (uVar13 = CONCAT44(*(int *)(iVar5 + 0x60),iVar5), *(int *)(iVar5 + 0x60) == 0)) {
    iStack_90 = 0xffffffff;
    uVar13 = func_0x00e97f1c();
  }
  iStack_90 = 0xffffffff;
  bVar3 = get_fileAccess((void *)uVar13,(void *)(uVar13 >> 0x20));
  if (bVar3) {
    iStack_90 = 0xffffffff;
    pSVar6 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      iStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    iStack_90 = 0xffffffff;
    pSVar6 = System.String::Concat
                       ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127c93c,fileName,(void *)0x0)
    ;
    if (bytes == (void *)0x0) {
      iStack_90 = 0xffffffff;
      bVar3 = System.IO.File::Exists((void *)0x0,pSVar6,(void *)0x0);
      if (bVar3) {
        iStack_90 = 0xffffffff;
        System.IO.File::Delete((void *)0x0,pSVar6,(void *)0x0);
      }
    }
    else {
      iStack_90 = 1;
      pSVar7 = System.IO.File::Create((void *)0x0,pSVar6,(void *)0x0);
      if (pSVar7 == (System_IO_FileStream *)0x0) {
        iStack_90 = 0xffffffff;
        func_0x00e899f0();
        do {
          iVar5 = 4;
          piVar8 = (int *)func_0x00e0c24c(4);
          *piVar8 = *piStack_a4;
          iStack_90 = 4;
          func_0x00e0c248(piVar8,&DAT_01368d78,0);
          if (iStack_88 != 1) {
            iStack_90 = 0xffffffff;
            func_0x00e0bfa0(uStack_8c);
            goto LAB_00041d32;
          }
          piStack_a4 = (int *)func_0x00e0c168(uStack_8c);
          puVar10 = (undefined4 *)*piStack_a4;
          iStack_90 = 2;
          iVar5 = func_0x00e87760(*(undefined4 *)PTR_DAT_0127c6cc,*puVar10);
        } while (iVar5 != 1);
        iVar5 = -1;
        iStack_90 = 0xffffffff;
        func_0x00e0c164();
        if (puVar10 == (undefined4 *)0x0) {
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
          iVar9 = *(int *)PTR_DAT_0127c7d4;
          uVar13 = (ulonglong)CONCAT14(*(byte *)(iVar9 + 0xad),iVar9);
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
             (uVar13 = CONCAT44(*(int *)(iVar9 + 0x60),iVar9), *(int *)(iVar9 + 0x60) == 0)) {
            uVar13 = func_0x00e97f1c();
          }
          bVar3 = get_fileAccess((void *)uVar13,(void *)(uVar13 >> 0x20));
          if (bVar3) {
            pSVar6 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar6 = System.String::Concat
                               ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127c93c,
                                (System_String *)(iVar5 << 4),(void *)0x0);
            bVar3 = System.IO.File::Exists((void *)0x0,pSVar6,(void *)0x0);
            cVar2 = cRam01425eec;
            if (bVar3) {
              ppuStackY_124 = &puStack_b8;
              puStackY_11c = (undefined1 *)&puStackY_170;
              puStackY_12c = PTR____gxx_personality_sj0_0127c070;
              puStackY_128 = &UNK_01263a28;
              puStackY_120 = &UNK_0058b54b;
              __Unwind_SjLj_Register(auStackY_144,&UNK_0058b54b,0);
              pvVar12 = extraout_r2_01;
              if (cVar2 == '\0') {
                uStackY_140 = 0xffffffff;
                uVar4 = func_0x00e8e7f8(0x2e8);
                *(undefined4 *)PTR_DAT_0127d290 = uVar4;
                uStackY_140 = 0xffffffff;
                uVar4 = func_0x00e8e7f8(0x132);
                *(undefined4 *)PTR_DAT_0127ca38 = uVar4;
                uStackY_140 = 0xffffffff;
                uVar4 = func_0x00e8e7f8(7);
                *(undefined4 *)PTR_DAT_0127c314 = uVar4;
                uStackY_140 = 0xffffffff;
                uVar4 = func_0x00e8f1d0(0x137c);
                *(undefined4 *)PTR_DAT_01284a30 = uVar4;
                uStackY_140 = 0xffffffff;
                uVar4 = func_0x00e8f1d0(0x137d);
                *(undefined4 *)PTR_DAT_01284a34 = uVar4;
                cRam01425eec = '\x01';
                pvVar12 = extraout_r2_02;
              }
              uStackY_140 = 0xffffffff;
              pSStackY_148 = System.IO.File::OpenRead((void *)0xffffffff,pSVar6,pvVar12);
              if (pSStackY_148 == (System_IO_FileStream *)0x0) {
                uStackY_140 = 1;
                func_0x00e899f0();
              }
              uStackY_140 = 2;
              func_0x00e97d5c(&uStackY_160,8,pSStackY_148);
              uStackY_140 = 3;
              lVar14 = (*(code *)*puStackY_15c)(uStackY_160);
              pSStackY_164 = (System_IO_IOException *)lVar14;
              bVar3 = lVar14 < 0;
              if ((int)((ulonglong)lVar14 >> 0x20) == 0) {
                bVar3 = pSStackY_164 < (System_IO_IOException *)0x80000000;
              }
              if (!bVar3) {
                uStackY_140 = 4;
                pSStackY_164 = (System_IO_IOException *)
                               func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d290);
                uStackY_140 = 5;
                System.IO.IOException::_ctor
                          (pSStackY_164,*(System_String **)PTR_DAT_01284a30,(void *)0x0);
                uStackY_140 = 6;
                func_0x0055f0f8(pSStackY_164);
                pSStackY_164 = extraout_r3_00;
              }
              iStackY_168 = *(int *)PTR_DAT_0127ca38;
              uStackY_140 = 7;
              func_0x00e87108();
              uStackY_140 = 8;
              uStackY_16c = func_0x00e860a0(iStackY_168,pSStackY_164);
              if (0 < (int)pSStackY_164) {
                iStackY_168 = 0;
                pSVar11 = pSStackY_164;
                do {
                  uStackY_140 = 9;
                  pSStackY_164 = pSVar11;
                  func_0x00e97d5c(&uStackY_158,0x10,pSStackY_148);
                  uStackY_140 = 10;
                  puStackY_170 = puStackY_154;
                  iVar5 = (*(code *)*puStackY_154)(uStackY_158,uStackY_16c,iStackY_168,pSStackY_164)
                  ;
                  uVar15 = CONCAT44(pSStackY_164,iVar5);
                  if (iVar5 == 0) {
                    uStackY_140 = 0xb;
                    pSStackY_164 = (System_IO_IOException *)
                                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d290);
                    uStackY_140 = 0xc;
                    System.IO.IOException::_ctor
                              (pSStackY_164,*(System_String **)PTR_DAT_01284a34,(void *)0x0);
                    uStackY_140 = 0xd;
                    uVar15 = func_0x0055f0f8(pSStackY_164);
                  }
                  pSVar11 = (System_IO_IOException *)
                            ((int)((ulonglong)uVar15 >> 0x20) - (int)uVar15);
                  iStackY_168 = iStackY_168 + (int)uVar15;
                } while (0 < (int)pSVar11);
              }
              uVar4 = uStackY_16c;
              if (pSStackY_148 != (System_IO_FileStream *)0x0) {
                uStackY_140 = 0xffffffff;
                func_0x00e97d9c(&uStackY_150,0,*(undefined4 *)PTR_DAT_0127c314,pSStackY_148);
                uStackY_140 = 0xffffffff;
                (*(code *)*puStackY_14c)(uStackY_150);
              }
              __Unwind_SjLj_Unregister(auStackY_144);
              return SUB41(uVar4,0);
            }
          }
          return false;
        }
        iStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_9c,6,puVar10);
        iStack_90 = 0xffffffff;
        pSVar6 = (System_String *)(*(code *)*puStack_98)(uStack_9c);
        pvVar12 = extraout_r2;
        if (((*(byte *)(*(int *)PTR_DAT_0127c7b0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7b0 + 0x60) == 0)) {
          iStack_90 = 0xffffffff;
          func_0x00e97f1c();
          pvVar12 = extraout_r2_00;
        }
        iStack_90 = 0xffffffff;
        NGUIDebug::Log((void *)0xffffffff,pSVar6,pvVar12);
        goto LAB_00041d06;
      }
      uVar4 = *(undefined4 *)((int)bytes + 0xc);
      iStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_9c,0x14,pSVar7);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c,bytes,0,uVar4);
      iStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_9c,0xc,pSVar7);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
    }
    bVar3 = true;
  }
  else {
LAB_00041d06:
    bVar3 = false;
  }
  func_0x00e0bfa4(auStack_94);
  return bVar3;
}



// System_Byte_array* NGUITools__Load (Il2CppObject* __this, System_String_o* fileName, const MethodInfo* method);
// RVA 0x3dd40

/* WARNING: Removing unreachable block (ram,0x0058b5be) */
/* WARNING: Removing unreachable block (ram,0x0058b5e2) */
/* WARNING: Removing unreachable block (ram,0x0058b626) */
/* WARNING: Removing unreachable block (ram,0x0058b616) */
/* WARNING: Removing unreachable block (ram,0x00549344) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NGUITools::Load(void *__this,System_String *fileName,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  System_String *pSVar5;
  System_IO_IOException *pSVar6;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar7;
  System_IO_IOException *extraout_r3;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined4 *puStackY_c0;
  void *pvStackY_bc;
  int iStackY_b8;
  System_IO_IOException *pSStackY_b4;
  undefined4 uStackY_b0;
  undefined4 *puStackY_ac;
  undefined4 uStackY_a8;
  undefined4 *puStackY_a4;
  undefined4 uStackY_a0;
  undefined4 *puStackY_9c;
  System_IO_FileStream *pSStackY_98;
  undefined1 auStackY_94 [4];
  undefined4 uStackY_90;
  undefined *puStackY_7c;
  undefined *puStackY_78;
  undefined1 *puStackY_74;
  undefined *puStackY_70;
  undefined1 *puStackY_6c;
  undefined1 auStackY_68 [8];
  
  if (cRam0141c080 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x8f);
    cRam0141c080 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar3;
  }
  iVar4 = *(int *)PTR_DAT_0127c7d4;
  uVar8 = (ulonglong)CONCAT14(*(byte *)(iVar4 + 0xad),iVar4);
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
     (uVar8 = CONCAT44(*(int *)(iVar4 + 0x60),iVar4), *(int *)(iVar4 + 0x60) == 0)) {
    uVar8 = func_0x00e97f1c();
  }
  bVar2 = get_fileAccess((void *)uVar8,(void *)(uVar8 >> 0x20));
  if (bVar2) {
    pSVar5 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar5 = System.String::Concat
                       ((void *)0x0,pSVar5,*(System_String **)PTR_DAT_0127c93c,fileName,(void *)0x0)
    ;
    bVar2 = System.IO.File::Exists((void *)0x0,pSVar5,(void *)0x0);
    cVar1 = cRam01425eec;
    if (bVar2) {
      puStackY_74 = auStackY_68 + 0x60;
      puStackY_6c = (undefined1 *)&puStackY_c0;
      puStackY_7c = PTR____gxx_personality_sj0_0127c070;
      puStackY_78 = &UNK_01263a28;
      puStackY_70 = &UNK_0058b54b;
      __Unwind_SjLj_Register(auStackY_94,&UNK_0058b54b,0);
      pvVar7 = extraout_r2;
      if (cVar1 == '\0') {
        uStackY_90 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x2e8);
        *(undefined4 *)PTR_DAT_0127d290 = uVar3;
        uStackY_90 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x132);
        *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
        uStackY_90 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStackY_90 = 0xffffffff;
        uVar3 = func_0x00e8f1d0(0x137c);
        *(undefined4 *)PTR_DAT_01284a30 = uVar3;
        uStackY_90 = 0xffffffff;
        uVar3 = func_0x00e8f1d0(0x137d);
        *(undefined4 *)PTR_DAT_01284a34 = uVar3;
        cRam01425eec = '\x01';
        pvVar7 = extraout_r2_00;
      }
      uStackY_90 = 0xffffffff;
      pSStackY_98 = System.IO.File::OpenRead((void *)0xffffffff,pSVar5,pvVar7);
      if (pSStackY_98 == (System_IO_FileStream *)0x0) {
        uStackY_90 = 1;
        func_0x00e899f0();
      }
      uStackY_90 = 2;
      func_0x00e97d5c(&uStackY_b0,8,pSStackY_98);
      uStackY_90 = 3;
      lVar9 = (*(code *)*puStackY_ac)(uStackY_b0);
      pSStackY_b4 = (System_IO_IOException *)lVar9;
      bVar2 = lVar9 < 0;
      if ((int)((ulonglong)lVar9 >> 0x20) == 0) {
        bVar2 = pSStackY_b4 < (System_IO_IOException *)0x80000000;
      }
      if (!bVar2) {
        uStackY_90 = 4;
        pSStackY_b4 = (System_IO_IOException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d290);
        uStackY_90 = 5;
        System.IO.IOException::_ctor(pSStackY_b4,*(System_String **)PTR_DAT_01284a30,(void *)0x0);
        uStackY_90 = 6;
        func_0x0055f0f8(pSStackY_b4);
        pSStackY_b4 = extraout_r3;
      }
      iStackY_b8 = *(int *)PTR_DAT_0127ca38;
      uStackY_90 = 7;
      func_0x00e87108();
      uStackY_90 = 8;
      pvStackY_bc = (void *)func_0x00e860a0(iStackY_b8,pSStackY_b4);
      if (0 < (int)pSStackY_b4) {
        iStackY_b8 = 0;
        pSVar6 = pSStackY_b4;
        do {
          uStackY_90 = 9;
          pSStackY_b4 = pSVar6;
          func_0x00e97d5c(&uStackY_a8,0x10,pSStackY_98);
          uStackY_90 = 10;
          puStackY_c0 = puStackY_a4;
          iVar4 = (*(code *)*puStackY_a4)(uStackY_a8,pvStackY_bc,iStackY_b8,pSStackY_b4);
          uVar10 = CONCAT44(pSStackY_b4,iVar4);
          if (iVar4 == 0) {
            uStackY_90 = 0xb;
            pSStackY_b4 = (System_IO_IOException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d290);
            uStackY_90 = 0xc;
            System.IO.IOException::_ctor
                      (pSStackY_b4,*(System_String **)PTR_DAT_01284a34,(void *)0x0);
            uStackY_90 = 0xd;
            uVar10 = func_0x0055f0f8(pSStackY_b4);
          }
          pSVar6 = (System_IO_IOException *)((int)((ulonglong)uVar10 >> 0x20) - (int)uVar10);
          iStackY_b8 = iStackY_b8 + (int)uVar10;
        } while (0 < (int)pSVar6);
      }
      pvVar7 = pvStackY_bc;
      if (pSStackY_98 != (System_IO_FileStream *)0x0) {
        uStackY_90 = 0xffffffff;
        func_0x00e97d9c(&uStackY_a0,0,*(undefined4 *)PTR_DAT_0127c314,pSStackY_98);
        uStackY_90 = 0xffffffff;
        (*(code *)*puStackY_9c)(uStackY_a0);
      }
      __Unwind_SjLj_Unregister(auStackY_94);
      return pvVar7;
    }
  }
  return (void *)0x0;
}



// UnityEngine_Color_o NGUITools__ApplyPMA (Il2CppObject* __this, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x3de30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color NGUITools::ApplyPMA(void *__this,UnityEngine_Color c,void *method)

{
  UnityEngine_Color UVar1;
  undefined8 uVar2;
  float in_r2;
  undefined4 in_r3;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined8 uVar7;
  undefined4 in_stack_00000000;
  float in_stack_00000004;
  
  fVar6 = 1.0;
  fVar3 = in_stack_00000004;
  fVar4 = in_stack_00000004;
  uVar5 = 0x3f800000;
  if (in_stack_00000004 != 1.0) {
    uVar2 = FloatVectorMult(CONCAT44(in_stack_00000000,in_stack_00000000),
                            CONCAT44(in_stack_00000004,in_stack_00000004),2,0x20);
    in_stack_00000000 = (undefined4)uVar2;
    fVar6 = (float)((ulonglong)uVar2 >> 0x20);
    uVar7 = FloatVectorMult(CONCAT44(in_r3,in_r3),CONCAT44(in_stack_00000004,in_stack_00000004),2,
                            0x20);
    uVar2 = FloatVectorMult(CONCAT44(in_r2,in_r2),CONCAT44(in_stack_00000004,in_stack_00000004),2,
                            0x20);
    in_r2 = (float)uVar2;
    fVar4 = (float)((ulonglong)uVar2 >> 0x20);
    in_r3 = (undefined4)uVar7;
    fVar3 = in_r2;
    uVar5 = in_stack_00000000;
  }
  *(float *)__this = in_r2;
  *(undefined4 *)((int)__this + 4) = in_r3;
  *(undefined4 *)((int)__this + 8) = in_stack_00000000;
  *(float *)((int)__this + 0xc) = in_stack_00000004;
  UVar1.g = fVar4;
  UVar1.r = fVar3;
  UVar1.b = (float)uVar5;
  UVar1.a = fVar6;
  return UVar1;
}



// void NGUITools__MarkParentAsChanged (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x3de78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::MarkParentAsChanged(void *__this,UnityEngine_GameObject *go,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  void *pvVar4;
  UIWidget *pUVar5;
  UnityEngine_Transform *pUVar6;
  int iVar7;
  System_Type *pSVar8;
  System_Reflection_PropertyInfo *pSVar9;
  void *extraout_r1;
  void *method_00;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  UnityEngine_Transform *x;
  int unaff_r6;
  ulonglong uVar10;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined *puStack_58;
  int ***pppiStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  UIWidget *pUStack_44;
  UnityEngine_Object *pUStack_40;
  int iStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  UnityEngine_GameObject *pUStack_28;
  UnityEngine_Object *pUStack_24;
  int *piStack_20;
  int iStack_1c;
  
  x = (UnityEngine_Transform *)0x141c084;
  if (cRam0141c084 == '\0') {
    uVar3 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar3;
    cRam0141c084 = '\x01';
  }
  if ((go != (UnityEngine_GameObject *)0x0) &&
     (pvVar4 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                         (go,*(void **)PTR_DAT_0127c744), pvVar4 != (void *)0x0)) {
    x = *(UnityEngine_Transform **)((int)pvVar4 + 0xc);
    if (0 < (int)x) {
      unaff_r6 = (int)pvVar4 + 0x10;
      go = (UnityEngine_GameObject *)0x0;
      method_00 = extraout_r1;
      do {
        if (*(UnityEngine_GameObject **)((int)pvVar4 + 0xc) <= go) {
          func_0x00e89b48();
          func_0x00e89944();
          method_00 = extraout_r1_00;
        }
        pUVar5 = *(UIWidget **)(unaff_r6 + (int)go * 4);
        if (pUVar5 == (UIWidget *)0x0) goto LAB_00041efe;
        UIWidget::ParentHasChanged(pUVar5,method_00);
        go = (UnityEngine_GameObject *)((int)&go->klass + 1);
        method_00 = extraout_r1_01;
      } while ((int)go < (int)x);
    }
    return;
  }
LAB_00041efe:
  pUVar5 = (UIWidget *)func_0x00e899f0();
  iStack_1c = 0x41f03;
  pUStack_28 = go;
  pUStack_24 = (UnityEngine_Object *)x;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    pUVar6 = UIWidget::get_cachedTransform(pUVar5,method_01);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
LAB_00041fcc:
      func_0x00e899f0();
      uStack_34 = 0x41fd1;
      pUStack_44 = pUVar5;
      pUStack_40 = (UnityEngine_Object *)x;
      iStack_3c = unaff_r6;
      ppiStack_38 = &piStack_20;
      if (cRam0141c088 == '\0') {
        uVar3 = func_0x00e8e844(0x7b);
        *(undefined4 *)PTR_DAT_0127c6d0 = uVar3;
        uVar3 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
        uVar3 = func_0x00e8e7f8(0x17);
        *(undefined4 *)PTR_DAT_0127c388 = uVar3;
        uVar3 = func_0x00e8f1d0(0x91);
        *(undefined4 *)PTR_DAT_0127c944 = uVar3;
        cRam0141c088 = '\x01';
      }
      puVar1 = PTR_DAT_0127c7d4;
      iVar7 = *(int *)PTR_DAT_0127c7d4;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar7 + 0x50) + 0x1c) == 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar8 = System.Type::GetTypeFromHandle
                           ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c6d0,
                            (void *)0x0);
        if (pSVar8 == (System_Type *)0x0) {
          func_0x00e899f0();
          uStack_50 = 0x420ff;
          puStack_58 = puVar1;
          uStack_5c = 0x141c088;
          pppiStack_54 = &ppiStack_38;
          if (cRam0141c08c == '\0') {
            uVar3 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
            uVar3 = func_0x00e8e7f8(1);
            cRam0141c08c = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar3;
          }
          iVar7 = *(int *)PTR_DAT_0127c7d4;
          uVar10 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
             (uVar10 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
            uVar10 = func_0x00e97f1c();
          }
          pSVar9 = GetSystemCopyBufferProperty((void *)uVar10,(void *)(uVar10 >> 0x20));
          if (pSVar9 != (System_Reflection_PropertyInfo *)0x0) {
            func_0x00e97d5c(&uStack_64,0x17);
            uVar3 = (*(code *)*puStack_60)(uStack_64,0,0);
            func_0x00031b08(uVar3,*(undefined4 *)PTR_DAT_0127c380);
          }
          return;
        }
        uVar3 = *(undefined4 *)PTR_DAT_0127c944;
        func_0x00e97d5c(&uStack_4c,0x39);
        uVar3 = (*(code *)*puStack_48)(uStack_4c,uVar3,0x28);
        iVar7 = *(int *)puVar1;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar1;
        }
        *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x1c) = uVar3;
        iVar7 = *(int *)puVar1;
      }
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      return;
    }
    x = UnityEngine.Transform::get_parent(pUVar6,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      do {
        if (pUVar5->mPanel == (UIPanel *)0x0) goto LAB_00041fcc;
        pUVar6 = UIPanel::get_cachedTransform(pUVar5->mPanel,(void *)0x0);
        bVar2 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)pUVar6,
                           (void *)0x0);
        if (bVar2) {
          return;
        }
        if (pUVar5->mPanel == (UIPanel *)0x0) goto LAB_00041fcc;
        bVar2 = UIPanel::WatchesTransform(pUVar5->mPanel,x,(void *)0x0);
        if (!bVar2) {
          func_0x00e97d5c(&uStack_30,0xf,pUVar5);
          iVar7 = (*(code *)*puStack_2c)(uStack_30);
          if ((iVar7 != 1) ||
             (bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0),
             pvVar4 = extraout_r1_02, bVar2)) {
            func_0x00e97d5c(&uStack_30,5,pUVar5);
            (*(code *)*puStack_2c)(uStack_30,0);
            pvVar4 = extraout_r1_03;
          }
          pUVar5->mPanel = (UIPanel *)0x0;
          UIWidget::CreatePanel(pUVar5,pvVar4);
          return;
        }
        if (x == (UnityEngine_Transform *)0x0) goto LAB_00041fcc;
        x = UnityEngine.Transform::get_parent(x,(void *)0x0);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
      } while (bVar2);
    }
  }
  return;
}



// System_Reflection_PropertyInfo_o* NGUITools__GetSystemCopyBufferProperty (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3dfd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Reflection_PropertyInfo * NGUITools::GetSystemCopyBufferProperty(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  System_Type *pSVar4;
  System_Reflection_PropertyInfo *pSVar5;
  ulonglong uVar6;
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
    pSVar4 = System.Type::GetTypeFromHandle
                       ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c6d0,(void *)0x0
                       );
    if (pSVar4 == (System_Type *)0x0) {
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
      iVar3 = *(int *)PTR_DAT_0127c7d4;
      uVar6 = (ulonglong)CONCAT14(*(byte *)(iVar3 + 0xad),iVar3);
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
         (uVar6 = CONCAT44(*(int *)(iVar3 + 0x60),iVar3), *(int *)(iVar3 + 0x60) == 0)) {
        uVar6 = func_0x00e97f1c();
      }
      pSVar5 = GetSystemCopyBufferProperty((void *)uVar6,(void *)(uVar6 >> 0x20));
      if (pSVar5 == (System_Reflection_PropertyInfo *)0x0) {
        pSVar5 = (System_Reflection_PropertyInfo *)0x0;
      }
      else {
        func_0x00e97d5c(&uStack_34,0x17);
        uVar2 = (*(code *)*puStack_30)(uStack_34,0,0);
        pSVar5 = (System_Reflection_PropertyInfo *)
                 func_0x00031b08(uVar2,*(undefined4 *)PTR_DAT_0127c380);
      }
      return pSVar5;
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
  return *(System_Reflection_PropertyInfo **)(*(int *)(iVar3 + 0x50) + 0x1c);
}



// System_String_o* NGUITools__get_clipboard (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUITools::get_clipboard(void *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  System_Reflection_PropertyInfo *pSVar3;
  System_String *pSVar4;
  ulonglong uVar5;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141c08c == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    cRam0141c08c = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
  }
  iVar2 = *(int *)PTR_DAT_0127c7d4;
  uVar5 = (ulonglong)CONCAT14(*(byte *)(iVar2 + 0xad),iVar2);
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) &&
     (uVar5 = CONCAT44(*(int *)(iVar2 + 0x60),iVar2), *(int *)(iVar2 + 0x60) == 0)) {
    uVar5 = func_0x00e97f1c();
  }
  pSVar3 = GetSystemCopyBufferProperty((void *)uVar5,(void *)(uVar5 >> 0x20));
  if (pSVar3 == (System_Reflection_PropertyInfo *)0x0) {
    pSVar4 = (System_String *)0x0;
  }
  else {
    func_0x00e97d5c(&uStack_18,0x17);
    uVar1 = (*(code *)*puStack_14)(uStack_18,0,0);
    pSVar4 = (System_String *)func_0x00031b08(uVar1,*(undefined4 *)PTR_DAT_0127c380);
  }
  return pSVar4;
}



// void NGUITools__set_clipboard (Il2CppObject* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x3e19c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::set_clipboard(void *__this,System_String *value,void *method)

{
  int iVar1;
  System_Reflection_PropertyInfo *pSVar2;
  ulonglong uVar3;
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
  uVar3 = (ulonglong)CONCAT14(*(byte *)(iVar1 + 0xad),iVar1);
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) &&
     (uVar3 = CONCAT44(*(int *)(iVar1 + 0x60),iVar1), *(int *)(iVar1 + 0x60) == 0)) {
    uVar3 = func_0x00e97f1c();
  }
  pSVar2 = GetSystemCopyBufferProperty((void *)uVar3,(void *)(uVar3 >> 0x20));
  if (pSVar2 != (System_Reflection_PropertyInfo *)0x0) {
    func_0x00e97d5c(&uStack_18,0x19);
    (*(code *)*puStack_14)(uStack_18,0,value,0,puStack_14);
  }
  return;
}



// Il2CppObject* NGUITools__FindInParents_object_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_664539* method);
// RVA 0x664538

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindInParents<object>, NGUITools::FindInParents<UIDraggablePanel>,
   NGUITools::FindInParents<UIPanel>, NGUITools::FindInParents<UIDraggableCamera>,
   NGUITools::FindInParents<UIRoot>, NGUITools::FindInParents<UITable>,
   NGUITools::FindInParents<UIInput> */

UIInput * NGUITools::FindInParents<UIInput>(void *__this,UnityEngine_GameObject *go,void *method)

{
  bool bVar1;
  UIInput *pUVar2;
  undefined *puVar3;
  int *piVar4;
  UnityEngine_Transform *__this_00;
  UnityEngine_GameObject *pUVar5;
  int iVar6;
  System_Type *componentType;
  UnityEngine_Component *pUVar7;
  undefined4 uVar8;
  System_Type *extraout_r1;
  int iVar9;
  void *extraout_r2;
  undefined8 *puVar10;
  void *unaff_r4;
  undefined4 uVar11;
  void *unaff_r5;
  int *unaff_r6;
  int **unaff_r7;
  void *unaff_r8;
  void *unaff_r10;
  void *unaff_r11;
  code *unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar12;
  code *pcStack_28;
  void *pvStack_24;
  UnityEngine_GameObject *pUStack_20;
  int *piStack_1c;
  int iStack_18;
  
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    func_0x00e87108(**(undefined4 **)((int)method + 0x18));
    return (UIInput *)0x0;
  }
  piVar4 = unaff_r6;
  if (go == (UnityEngine_GameObject *)0x0) {
LAB_006685da:
    unaff_r6 = piVar4;
    uVar12 = func_0x00e899f0();
    unaff_r4 = (void *)((ulonglong)uVar12 >> 0x20);
    iStack_18 = 0x6685df;
    unaff_r7 = &piStack_1c;
    pvStack_24 = method;
    pUStack_20 = go;
    piStack_1c = (int *)((int)register0x00000054 + -8);
    if (((UnityEngine_Component *)uVar12 != (UnityEngine_Component *)0x0) &&
       (pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)uVar12,(void *)0x0),
       pUVar5 != (UnityEngine_GameObject *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x006685fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pUVar2 = (UIInput *)(**(code **)**(undefined4 **)((int)extraout_r2 + 0x18))(pUVar5,unaff_r4);
      return pUVar2;
    }
    uVar12 = func_0x00e899f0();
    iVar9 = (int)((ulonglong)uVar12 >> 0x20);
    pcStack_28 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper> + 1;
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
    componentType =
         System.Type::GetTypeFromHandle
                   ((void *)0x0,(void *)**(undefined4 **)(iVar9 + 0x18),(void *)0x0);
    if ((UnityEngine_GameObject *)uVar12 == (UnityEngine_GameObject *)0x0) {
      func_0x00e899f0();
      componentType = extraout_r1;
    }
    pUVar7 = UnityEngine.GameObject::AddComponent
                       ((UnityEngine_GameObject *)uVar12,componentType,(void *)0x0);
    uVar11 = *(undefined4 *)(*(int *)(iVar9 + 0x18) + 4);
    func_0x00e87108(uVar11);
    piVar4 = (int *)func_0x00e91ac4(pUVar7,uVar11);
    uVar11 = *(undefined4 *)(*(int *)(iVar9 + 0x18) + 4);
    func_0x00e87108(uVar11);
    register0x00000054 = (BADSPACEBASE *)&pvStack_24;
    unaff_r5 = extraout_r2;
    unaff_lr = pcStack_28;
  }
  else {
    piVar4 = (int *)(*(code *)**(undefined4 **)(*(int *)((int)method + 0x18) + 4))(go);
    if (piVar4 == (int *)0x0) {
      __this_00 = UnityEngine.GameObject::get_transform(go,(void *)0x0);
      piVar4 = (int *)0x0;
      if (__this_00 == (UnityEngine_Transform *)0x0) goto LAB_006685da;
      piVar4 = (int *)0x0;
      go = (UnityEngine_GameObject *)UnityEngine.Transform::get_parent(__this_00,(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar1) {
        do {
          if ((go == (UnityEngine_GameObject *)0x0) ||
             (pUVar5 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)go,(void *)0x0),
             pUVar5 == (UnityEngine_GameObject *)0x0)) goto LAB_006685da;
          piVar4 = (int *)(*(code *)**(undefined4 **)(*(int *)((int)method + 0x18) + 4))();
          go = (UnityEngine_GameObject *)
               UnityEngine.Transform::get_parent((UnityEngine_Transform *)go,(void *)0x0);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,
                             (void *)0x0);
        } while (bVar1 && piVar4 == (int *)0x0);
      }
    }
    uVar11 = **(undefined4 **)((int)method + 0x18);
    func_0x00e87108(uVar11);
  }
  *(code **)((int)register0x00000054 + -4) = unaff_lr;
  *(int ***)((int)register0x00000054 + -8) = unaff_r7;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(void **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(void **)((int)register0x00000054 + -0x14) = unaff_r4;
  *(void **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(void **)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(void **)((int)register0x00000054 + -0x20) = unaff_r8;
  puVar10 = (undefined8 *)((uint)((int)register0x00000054 + -0x60) & 0xfffffff0);
  *puVar10 = unaff_d8;
  puVar10[1] = unaff_d9;
  puVar10[2] = unaff_d10;
  puVar10[3] = unaff_d11;
  puVar10[4] = unaff_d12;
  puVar10[5] = unaff_d13;
  puVar10[6] = unaff_d14;
  puVar10[7] = unaff_d15;
  *(undefined **)((int)puVar10 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar10 + -3) = &UNK_01265530;
  *(void ***)((int)puVar10 - 0x14) = (void **)((int)register0x00000054 + -8);
  *(undefined8 **)((int)puVar10 - 0xc) = puVar10 + -8;
  *(undefined **)(puVar10 + -2) = &UNK_00663587;
  __Unwind_SjLj_Register((int)puVar10 - 0x34);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    pUVar2 = (UIInput *)func_0x00e91ac4(piVar4,uVar11);
    if (pUVar2 != (UIInput *)0x0) goto LAB_00663544;
    uVar8 = *(undefined4 *)(*piVar4 + 0x18);
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar10 - 0x3c,uVar8,uVar11);
    uVar11 = *(undefined4 *)((int)puVar10 - 0x3c);
    *(undefined4 *)(puVar10 + -6) = 1;
    func_0x00e89b0c(uVar11);
    *(undefined4 *)(puVar10 + -6) = 2;
    func_0x00e89944();
    puVar3 = (undefined *)(*(int *)((int)puVar10 - 0x3c) + -0xc);
    if (puVar3 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar4 = (int *)(*(int *)((int)puVar10 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar9 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar9 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar9 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar3,puVar10 + -7);
      }
    }
  }
  pUVar2 = (UIInput *)0x0;
LAB_00663544:
  __Unwind_SjLj_Unregister((int)puVar10 - 0x34);
  return pUVar2;
}



// UIDraggablePanel_o* NGUITools__FindInParents_UIDraggablePanel_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_664539* method);
// RVA 0x664538

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindInParents<object>, NGUITools::FindInParents<UIDraggablePanel>,
   NGUITools::FindInParents<UIPanel>, NGUITools::FindInParents<UIDraggableCamera>,
   NGUITools::FindInParents<UIRoot>, NGUITools::FindInParents<UITable>,
   NGUITools::FindInParents<UIInput> */

UIInput * NGUITools::FindInParents<UIInput>(void *__this,UnityEngine_GameObject *go,void *method)

{
  bool bVar1;
  UIInput *pUVar2;
  undefined *puVar3;
  int *piVar4;
  UnityEngine_Transform *__this_00;
  UnityEngine_GameObject *pUVar5;
  int iVar6;
  System_Type *componentType;
  UnityEngine_Component *pUVar7;
  undefined4 uVar8;
  System_Type *extraout_r1;
  int iVar9;
  void *extraout_r2;
  undefined8 *puVar10;
  void *unaff_r4;
  undefined4 uVar11;
  void *unaff_r5;
  int *unaff_r6;
  int **unaff_r7;
  void *unaff_r8;
  void *unaff_r10;
  void *unaff_r11;
  code *unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar12;
  code *pcStack_28;
  void *pvStack_24;
  UnityEngine_GameObject *pUStack_20;
  int *piStack_1c;
  int iStack_18;
  
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    func_0x00e87108(**(undefined4 **)((int)method + 0x18));
    return (UIInput *)0x0;
  }
  piVar4 = unaff_r6;
  if (go == (UnityEngine_GameObject *)0x0) {
LAB_006685da:
    unaff_r6 = piVar4;
    uVar12 = func_0x00e899f0();
    unaff_r4 = (void *)((ulonglong)uVar12 >> 0x20);
    iStack_18 = 0x6685df;
    unaff_r7 = &piStack_1c;
    pvStack_24 = method;
    pUStack_20 = go;
    piStack_1c = (int *)((int)register0x00000054 + -8);
    if (((UnityEngine_Component *)uVar12 != (UnityEngine_Component *)0x0) &&
       (pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)uVar12,(void *)0x0),
       pUVar5 != (UnityEngine_GameObject *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x006685fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pUVar2 = (UIInput *)(**(code **)**(undefined4 **)((int)extraout_r2 + 0x18))(pUVar5,unaff_r4);
      return pUVar2;
    }
    uVar12 = func_0x00e899f0();
    iVar9 = (int)((ulonglong)uVar12 >> 0x20);
    pcStack_28 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper> + 1;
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
    componentType =
         System.Type::GetTypeFromHandle
                   ((void *)0x0,(void *)**(undefined4 **)(iVar9 + 0x18),(void *)0x0);
    if ((UnityEngine_GameObject *)uVar12 == (UnityEngine_GameObject *)0x0) {
      func_0x00e899f0();
      componentType = extraout_r1;
    }
    pUVar7 = UnityEngine.GameObject::AddComponent
                       ((UnityEngine_GameObject *)uVar12,componentType,(void *)0x0);
    uVar11 = *(undefined4 *)(*(int *)(iVar9 + 0x18) + 4);
    func_0x00e87108(uVar11);
    piVar4 = (int *)func_0x00e91ac4(pUVar7,uVar11);
    uVar11 = *(undefined4 *)(*(int *)(iVar9 + 0x18) + 4);
    func_0x00e87108(uVar11);
    register0x00000054 = (BADSPACEBASE *)&pvStack_24;
    unaff_r5 = extraout_r2;
    unaff_lr = pcStack_28;
  }
  else {
    piVar4 = (int *)(*(code *)**(undefined4 **)(*(int *)((int)method + 0x18) + 4))(go);
    if (piVar4 == (int *)0x0) {
      __this_00 = UnityEngine.GameObject::get_transform(go,(void *)0x0);
      piVar4 = (int *)0x0;
      if (__this_00 == (UnityEngine_Transform *)0x0) goto LAB_006685da;
      piVar4 = (int *)0x0;
      go = (UnityEngine_GameObject *)UnityEngine.Transform::get_parent(__this_00,(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar1) {
        do {
          if ((go == (UnityEngine_GameObject *)0x0) ||
             (pUVar5 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)go,(void *)0x0),
             pUVar5 == (UnityEngine_GameObject *)0x0)) goto LAB_006685da;
          piVar4 = (int *)(*(code *)**(undefined4 **)(*(int *)((int)method + 0x18) + 4))();
          go = (UnityEngine_GameObject *)
               UnityEngine.Transform::get_parent((UnityEngine_Transform *)go,(void *)0x0);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,
                             (void *)0x0);
        } while (bVar1 && piVar4 == (int *)0x0);
      }
    }
    uVar11 = **(undefined4 **)((int)method + 0x18);
    func_0x00e87108(uVar11);
  }
  *(code **)((int)register0x00000054 + -4) = unaff_lr;
  *(int ***)((int)register0x00000054 + -8) = unaff_r7;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(void **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(void **)((int)register0x00000054 + -0x14) = unaff_r4;
  *(void **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(void **)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(void **)((int)register0x00000054 + -0x20) = unaff_r8;
  puVar10 = (undefined8 *)((uint)((int)register0x00000054 + -0x60) & 0xfffffff0);
  *puVar10 = unaff_d8;
  puVar10[1] = unaff_d9;
  puVar10[2] = unaff_d10;
  puVar10[3] = unaff_d11;
  puVar10[4] = unaff_d12;
  puVar10[5] = unaff_d13;
  puVar10[6] = unaff_d14;
  puVar10[7] = unaff_d15;
  *(undefined **)((int)puVar10 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar10 + -3) = &UNK_01265530;
  *(void ***)((int)puVar10 - 0x14) = (void **)((int)register0x00000054 + -8);
  *(undefined8 **)((int)puVar10 - 0xc) = puVar10 + -8;
  *(undefined **)(puVar10 + -2) = &UNK_00663587;
  __Unwind_SjLj_Register((int)puVar10 - 0x34);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    pUVar2 = (UIInput *)func_0x00e91ac4(piVar4,uVar11);
    if (pUVar2 != (UIInput *)0x0) goto LAB_00663544;
    uVar8 = *(undefined4 *)(*piVar4 + 0x18);
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar10 - 0x3c,uVar8,uVar11);
    uVar11 = *(undefined4 *)((int)puVar10 - 0x3c);
    *(undefined4 *)(puVar10 + -6) = 1;
    func_0x00e89b0c(uVar11);
    *(undefined4 *)(puVar10 + -6) = 2;
    func_0x00e89944();
    puVar3 = (undefined *)(*(int *)((int)puVar10 - 0x3c) + -0xc);
    if (puVar3 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar4 = (int *)(*(int *)((int)puVar10 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar9 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar9 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar9 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar3,puVar10 + -7);
      }
    }
  }
  pUVar2 = (UIInput *)0x0;
LAB_00663544:
  __Unwind_SjLj_Unregister((int)puVar10 - 0x34);
  return pUVar2;
}



// UIPanel_o* NGUITools__FindInParents_UIPanel_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_664539* method);
// RVA 0x664538

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindInParents<object>, NGUITools::FindInParents<UIDraggablePanel>,
   NGUITools::FindInParents<UIPanel>, NGUITools::FindInParents<UIDraggableCamera>,
   NGUITools::FindInParents<UIRoot>, NGUITools::FindInParents<UITable>,
   NGUITools::FindInParents<UIInput> */

UIInput * NGUITools::FindInParents<UIInput>(void *__this,UnityEngine_GameObject *go,void *method)

{
  bool bVar1;
  UIInput *pUVar2;
  undefined *puVar3;
  int *piVar4;
  UnityEngine_Transform *__this_00;
  UnityEngine_GameObject *pUVar5;
  int iVar6;
  System_Type *componentType;
  UnityEngine_Component *pUVar7;
  undefined4 uVar8;
  System_Type *extraout_r1;
  int iVar9;
  void *extraout_r2;
  undefined8 *puVar10;
  void *unaff_r4;
  undefined4 uVar11;
  void *unaff_r5;
  int *unaff_r6;
  int **unaff_r7;
  void *unaff_r8;
  void *unaff_r10;
  void *unaff_r11;
  code *unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar12;
  code *pcStack_28;
  void *pvStack_24;
  UnityEngine_GameObject *pUStack_20;
  int *piStack_1c;
  int iStack_18;
  
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    func_0x00e87108(**(undefined4 **)((int)method + 0x18));
    return (UIInput *)0x0;
  }
  piVar4 = unaff_r6;
  if (go == (UnityEngine_GameObject *)0x0) {
LAB_006685da:
    unaff_r6 = piVar4;
    uVar12 = func_0x00e899f0();
    unaff_r4 = (void *)((ulonglong)uVar12 >> 0x20);
    iStack_18 = 0x6685df;
    unaff_r7 = &piStack_1c;
    pvStack_24 = method;
    pUStack_20 = go;
    piStack_1c = (int *)((int)register0x00000054 + -8);
    if (((UnityEngine_Component *)uVar12 != (UnityEngine_Component *)0x0) &&
       (pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)uVar12,(void *)0x0),
       pUVar5 != (UnityEngine_GameObject *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x006685fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pUVar2 = (UIInput *)(**(code **)**(undefined4 **)((int)extraout_r2 + 0x18))(pUVar5,unaff_r4);
      return pUVar2;
    }
    uVar12 = func_0x00e899f0();
    iVar9 = (int)((ulonglong)uVar12 >> 0x20);
    pcStack_28 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper> + 1;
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
    componentType =
         System.Type::GetTypeFromHandle
                   ((void *)0x0,(void *)**(undefined4 **)(iVar9 + 0x18),(void *)0x0);
    if ((UnityEngine_GameObject *)uVar12 == (UnityEngine_GameObject *)0x0) {
      func_0x00e899f0();
      componentType = extraout_r1;
    }
    pUVar7 = UnityEngine.GameObject::AddComponent
                       ((UnityEngine_GameObject *)uVar12,componentType,(void *)0x0);
    uVar11 = *(undefined4 *)(*(int *)(iVar9 + 0x18) + 4);
    func_0x00e87108(uVar11);
    piVar4 = (int *)func_0x00e91ac4(pUVar7,uVar11);
    uVar11 = *(undefined4 *)(*(int *)(iVar9 + 0x18) + 4);
    func_0x00e87108(uVar11);
    register0x00000054 = (BADSPACEBASE *)&pvStack_24;
    unaff_r5 = extraout_r2;
    unaff_lr = pcStack_28;
  }
  else {
    piVar4 = (int *)(*(code *)**(undefined4 **)(*(int *)((int)method + 0x18) + 4))(go);
    if (piVar4 == (int *)0x0) {
      __this_00 = UnityEngine.GameObject::get_transform(go,(void *)0x0);
      piVar4 = (int *)0x0;
      if (__this_00 == (UnityEngine_Transform *)0x0) goto LAB_006685da;
      piVar4 = (int *)0x0;
      go = (UnityEngine_GameObject *)UnityEngine.Transform::get_parent(__this_00,(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar1) {
        do {
          if ((go == (UnityEngine_GameObject *)0x0) ||
             (pUVar5 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)go,(void *)0x0),
             pUVar5 == (UnityEngine_GameObject *)0x0)) goto LAB_006685da;
          piVar4 = (int *)(*(code *)**(undefined4 **)(*(int *)((int)method + 0x18) + 4))();
          go = (UnityEngine_GameObject *)
               UnityEngine.Transform::get_parent((UnityEngine_Transform *)go,(void *)0x0);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,
                             (void *)0x0);
        } while (bVar1 && piVar4 == (int *)0x0);
      }
    }
    uVar11 = **(undefined4 **)((int)method + 0x18);
    func_0x00e87108(uVar11);
  }
  *(code **)((int)register0x00000054 + -4) = unaff_lr;
  *(int ***)((int)register0x00000054 + -8) = unaff_r7;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(void **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(void **)((int)register0x00000054 + -0x14) = unaff_r4;
  *(void **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(void **)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(void **)((int)register0x00000054 + -0x20) = unaff_r8;
  puVar10 = (undefined8 *)((uint)((int)register0x00000054 + -0x60) & 0xfffffff0);
  *puVar10 = unaff_d8;
  puVar10[1] = unaff_d9;
  puVar10[2] = unaff_d10;
  puVar10[3] = unaff_d11;
  puVar10[4] = unaff_d12;
  puVar10[5] = unaff_d13;
  puVar10[6] = unaff_d14;
  puVar10[7] = unaff_d15;
  *(undefined **)((int)puVar10 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar10 + -3) = &UNK_01265530;
  *(void ***)((int)puVar10 - 0x14) = (void **)((int)register0x00000054 + -8);
  *(undefined8 **)((int)puVar10 - 0xc) = puVar10 + -8;
  *(undefined **)(puVar10 + -2) = &UNK_00663587;
  __Unwind_SjLj_Register((int)puVar10 - 0x34);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    pUVar2 = (UIInput *)func_0x00e91ac4(piVar4,uVar11);
    if (pUVar2 != (UIInput *)0x0) goto LAB_00663544;
    uVar8 = *(undefined4 *)(*piVar4 + 0x18);
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar10 - 0x3c,uVar8,uVar11);
    uVar11 = *(undefined4 *)((int)puVar10 - 0x3c);
    *(undefined4 *)(puVar10 + -6) = 1;
    func_0x00e89b0c(uVar11);
    *(undefined4 *)(puVar10 + -6) = 2;
    func_0x00e89944();
    puVar3 = (undefined *)(*(int *)((int)puVar10 - 0x3c) + -0xc);
    if (puVar3 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar4 = (int *)(*(int *)((int)puVar10 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar9 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar9 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar9 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar3,puVar10 + -7);
      }
    }
  }
  pUVar2 = (UIInput *)0x0;
LAB_00663544:
  __Unwind_SjLj_Unregister((int)puVar10 - 0x34);
  return pUVar2;
}



// UIDraggableCamera_o* NGUITools__FindInParents_UIDraggableCamera_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_664539* method);
// RVA 0x664538

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindInParents<object>, NGUITools::FindInParents<UIDraggablePanel>,
   NGUITools::FindInParents<UIPanel>, NGUITools::FindInParents<UIDraggableCamera>,
   NGUITools::FindInParents<UIRoot>, NGUITools::FindInParents<UITable>,
   NGUITools::FindInParents<UIInput> */

UIInput * NGUITools::FindInParents<UIInput>(void *__this,UnityEngine_GameObject *go,void *method)

{
  bool bVar1;
  UIInput *pUVar2;
  undefined *puVar3;
  int *piVar4;
  UnityEngine_Transform *__this_00;
  UnityEngine_GameObject *pUVar5;
  int iVar6;
  System_Type *componentType;
  UnityEngine_Component *pUVar7;
  undefined4 uVar8;
  System_Type *extraout_r1;
  int iVar9;
  void *extraout_r2;
  undefined8 *puVar10;
  void *unaff_r4;
  undefined4 uVar11;
  void *unaff_r5;
  int *unaff_r6;
  int **unaff_r7;
  void *unaff_r8;
  void *unaff_r10;
  void *unaff_r11;
  code *unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar12;
  code *pcStack_28;
  void *pvStack_24;
  UnityEngine_GameObject *pUStack_20;
  int *piStack_1c;
  int iStack_18;
  
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    func_0x00e87108(**(undefined4 **)((int)method + 0x18));
    return (UIInput *)0x0;
  }
  piVar4 = unaff_r6;
  if (go == (UnityEngine_GameObject *)0x0) {
LAB_006685da:
    unaff_r6 = piVar4;
    uVar12 = func_0x00e899f0();
    unaff_r4 = (void *)((ulonglong)uVar12 >> 0x20);
    iStack_18 = 0x6685df;
    unaff_r7 = &piStack_1c;
    pvStack_24 = method;
    pUStack_20 = go;
    piStack_1c = (int *)((int)register0x00000054 + -8);
    if (((UnityEngine_Component *)uVar12 != (UnityEngine_Component *)0x0) &&
       (pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)uVar12,(void *)0x0),
       pUVar5 != (UnityEngine_GameObject *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x006685fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pUVar2 = (UIInput *)(**(code **)**(undefined4 **)((int)extraout_r2 + 0x18))(pUVar5,unaff_r4);
      return pUVar2;
    }
    uVar12 = func_0x00e899f0();
    iVar9 = (int)((ulonglong)uVar12 >> 0x20);
    pcStack_28 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper> + 1;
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
    componentType =
         System.Type::GetTypeFromHandle
                   ((void *)0x0,(void *)**(undefined4 **)(iVar9 + 0x18),(void *)0x0);
    if ((UnityEngine_GameObject *)uVar12 == (UnityEngine_GameObject *)0x0) {
      func_0x00e899f0();
      componentType = extraout_r1;
    }
    pUVar7 = UnityEngine.GameObject::AddComponent
                       ((UnityEngine_GameObject *)uVar12,componentType,(void *)0x0);
    uVar11 = *(undefined4 *)(*(int *)(iVar9 + 0x18) + 4);
    func_0x00e87108(uVar11);
    piVar4 = (int *)func_0x00e91ac4(pUVar7,uVar11);
    uVar11 = *(undefined4 *)(*(int *)(iVar9 + 0x18) + 4);
    func_0x00e87108(uVar11);
    register0x00000054 = (BADSPACEBASE *)&pvStack_24;
    unaff_r5 = extraout_r2;
    unaff_lr = pcStack_28;
  }
  else {
    piVar4 = (int *)(*(code *)**(undefined4 **)(*(int *)((int)method + 0x18) + 4))(go);
    if (piVar4 == (int *)0x0) {
      __this_00 = UnityEngine.GameObject::get_transform(go,(void *)0x0);
      piVar4 = (int *)0x0;
      if (__this_00 == (UnityEngine_Transform *)0x0) goto LAB_006685da;
      piVar4 = (int *)0x0;
      go = (UnityEngine_GameObject *)UnityEngine.Transform::get_parent(__this_00,(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar1) {
        do {
          if ((go == (UnityEngine_GameObject *)0x0) ||
             (pUVar5 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)go,(void *)0x0),
             pUVar5 == (UnityEngine_GameObject *)0x0)) goto LAB_006685da;
          piVar4 = (int *)(*(code *)**(undefined4 **)(*(int *)((int)method + 0x18) + 4))();
          go = (UnityEngine_GameObject *)
               UnityEngine.Transform::get_parent((UnityEngine_Transform *)go,(void *)0x0);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,
                             (void *)0x0);
        } while (bVar1 && piVar4 == (int *)0x0);
      }
    }
    uVar11 = **(undefined4 **)((int)method + 0x18);
    func_0x00e87108(uVar11);
  }
  *(code **)((int)register0x00000054 + -4) = unaff_lr;
  *(int ***)((int)register0x00000054 + -8) = unaff_r7;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(void **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(void **)((int)register0x00000054 + -0x14) = unaff_r4;
  *(void **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(void **)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(void **)((int)register0x00000054 + -0x20) = unaff_r8;
  puVar10 = (undefined8 *)((uint)((int)register0x00000054 + -0x60) & 0xfffffff0);
  *puVar10 = unaff_d8;
  puVar10[1] = unaff_d9;
  puVar10[2] = unaff_d10;
  puVar10[3] = unaff_d11;
  puVar10[4] = unaff_d12;
  puVar10[5] = unaff_d13;
  puVar10[6] = unaff_d14;
  puVar10[7] = unaff_d15;
  *(undefined **)((int)puVar10 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar10 + -3) = &UNK_01265530;
  *(void ***)((int)puVar10 - 0x14) = (void **)((int)register0x00000054 + -8);
  *(undefined8 **)((int)puVar10 - 0xc) = puVar10 + -8;
  *(undefined **)(puVar10 + -2) = &UNK_00663587;
  __Unwind_SjLj_Register((int)puVar10 - 0x34);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    pUVar2 = (UIInput *)func_0x00e91ac4(piVar4,uVar11);
    if (pUVar2 != (UIInput *)0x0) goto LAB_00663544;
    uVar8 = *(undefined4 *)(*piVar4 + 0x18);
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar10 - 0x3c,uVar8,uVar11);
    uVar11 = *(undefined4 *)((int)puVar10 - 0x3c);
    *(undefined4 *)(puVar10 + -6) = 1;
    func_0x00e89b0c(uVar11);
    *(undefined4 *)(puVar10 + -6) = 2;
    func_0x00e89944();
    puVar3 = (undefined *)(*(int *)((int)puVar10 - 0x3c) + -0xc);
    if (puVar3 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar4 = (int *)(*(int *)((int)puVar10 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar9 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar9 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar9 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar3,puVar10 + -7);
      }
    }
  }
  pUVar2 = (UIInput *)0x0;
LAB_00663544:
  __Unwind_SjLj_Unregister((int)puVar10 - 0x34);
  return pUVar2;
}



// UIRoot_o* NGUITools__FindInParents_UIRoot_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_664539* method);
// RVA 0x664538

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindInParents<object>, NGUITools::FindInParents<UIDraggablePanel>,
   NGUITools::FindInParents<UIPanel>, NGUITools::FindInParents<UIDraggableCamera>,
   NGUITools::FindInParents<UIRoot>, NGUITools::FindInParents<UITable>,
   NGUITools::FindInParents<UIInput> */

UIInput * NGUITools::FindInParents<UIInput>(void *__this,UnityEngine_GameObject *go,void *method)

{
  bool bVar1;
  UIInput *pUVar2;
  undefined *puVar3;
  int *piVar4;
  UnityEngine_Transform *__this_00;
  UnityEngine_GameObject *pUVar5;
  int iVar6;
  System_Type *componentType;
  UnityEngine_Component *pUVar7;
  undefined4 uVar8;
  System_Type *extraout_r1;
  int iVar9;
  void *extraout_r2;
  undefined8 *puVar10;
  void *unaff_r4;
  undefined4 uVar11;
  void *unaff_r5;
  int *unaff_r6;
  int **unaff_r7;
  void *unaff_r8;
  void *unaff_r10;
  void *unaff_r11;
  code *unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar12;
  code *pcStack_28;
  void *pvStack_24;
  UnityEngine_GameObject *pUStack_20;
  int *piStack_1c;
  int iStack_18;
  
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    func_0x00e87108(**(undefined4 **)((int)method + 0x18));
    return (UIInput *)0x0;
  }
  piVar4 = unaff_r6;
  if (go == (UnityEngine_GameObject *)0x0) {
LAB_006685da:
    unaff_r6 = piVar4;
    uVar12 = func_0x00e899f0();
    unaff_r4 = (void *)((ulonglong)uVar12 >> 0x20);
    iStack_18 = 0x6685df;
    unaff_r7 = &piStack_1c;
    pvStack_24 = method;
    pUStack_20 = go;
    piStack_1c = (int *)((int)register0x00000054 + -8);
    if (((UnityEngine_Component *)uVar12 != (UnityEngine_Component *)0x0) &&
       (pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)uVar12,(void *)0x0),
       pUVar5 != (UnityEngine_GameObject *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x006685fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pUVar2 = (UIInput *)(**(code **)**(undefined4 **)((int)extraout_r2 + 0x18))(pUVar5,unaff_r4);
      return pUVar2;
    }
    uVar12 = func_0x00e899f0();
    iVar9 = (int)((ulonglong)uVar12 >> 0x20);
    pcStack_28 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper> + 1;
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
    componentType =
         System.Type::GetTypeFromHandle
                   ((void *)0x0,(void *)**(undefined4 **)(iVar9 + 0x18),(void *)0x0);
    if ((UnityEngine_GameObject *)uVar12 == (UnityEngine_GameObject *)0x0) {
      func_0x00e899f0();
      componentType = extraout_r1;
    }
    pUVar7 = UnityEngine.GameObject::AddComponent
                       ((UnityEngine_GameObject *)uVar12,componentType,(void *)0x0);
    uVar11 = *(undefined4 *)(*(int *)(iVar9 + 0x18) + 4);
    func_0x00e87108(uVar11);
    piVar4 = (int *)func_0x00e91ac4(pUVar7,uVar11);
    uVar11 = *(undefined4 *)(*(int *)(iVar9 + 0x18) + 4);
    func_0x00e87108(uVar11);
    register0x00000054 = (BADSPACEBASE *)&pvStack_24;
    unaff_r5 = extraout_r2;
    unaff_lr = pcStack_28;
  }
  else {
    piVar4 = (int *)(*(code *)**(undefined4 **)(*(int *)((int)method + 0x18) + 4))(go);
    if (piVar4 == (int *)0x0) {
      __this_00 = UnityEngine.GameObject::get_transform(go,(void *)0x0);
      piVar4 = (int *)0x0;
      if (__this_00 == (UnityEngine_Transform *)0x0) goto LAB_006685da;
      piVar4 = (int *)0x0;
      go = (UnityEngine_GameObject *)UnityEngine.Transform::get_parent(__this_00,(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar1) {
        do {
          if ((go == (UnityEngine_GameObject *)0x0) ||
             (pUVar5 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)go,(void *)0x0),
             pUVar5 == (UnityEngine_GameObject *)0x0)) goto LAB_006685da;
          piVar4 = (int *)(*(code *)**(undefined4 **)(*(int *)((int)method + 0x18) + 4))();
          go = (UnityEngine_GameObject *)
               UnityEngine.Transform::get_parent((UnityEngine_Transform *)go,(void *)0x0);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,
                             (void *)0x0);
        } while (bVar1 && piVar4 == (int *)0x0);
      }
    }
    uVar11 = **(undefined4 **)((int)method + 0x18);
    func_0x00e87108(uVar11);
  }
  *(code **)((int)register0x00000054 + -4) = unaff_lr;
  *(int ***)((int)register0x00000054 + -8) = unaff_r7;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(void **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(void **)((int)register0x00000054 + -0x14) = unaff_r4;
  *(void **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(void **)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(void **)((int)register0x00000054 + -0x20) = unaff_r8;
  puVar10 = (undefined8 *)((uint)((int)register0x00000054 + -0x60) & 0xfffffff0);
  *puVar10 = unaff_d8;
  puVar10[1] = unaff_d9;
  puVar10[2] = unaff_d10;
  puVar10[3] = unaff_d11;
  puVar10[4] = unaff_d12;
  puVar10[5] = unaff_d13;
  puVar10[6] = unaff_d14;
  puVar10[7] = unaff_d15;
  *(undefined **)((int)puVar10 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar10 + -3) = &UNK_01265530;
  *(void ***)((int)puVar10 - 0x14) = (void **)((int)register0x00000054 + -8);
  *(undefined8 **)((int)puVar10 - 0xc) = puVar10 + -8;
  *(undefined **)(puVar10 + -2) = &UNK_00663587;
  __Unwind_SjLj_Register((int)puVar10 - 0x34);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    pUVar2 = (UIInput *)func_0x00e91ac4(piVar4,uVar11);
    if (pUVar2 != (UIInput *)0x0) goto LAB_00663544;
    uVar8 = *(undefined4 *)(*piVar4 + 0x18);
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar10 - 0x3c,uVar8,uVar11);
    uVar11 = *(undefined4 *)((int)puVar10 - 0x3c);
    *(undefined4 *)(puVar10 + -6) = 1;
    func_0x00e89b0c(uVar11);
    *(undefined4 *)(puVar10 + -6) = 2;
    func_0x00e89944();
    puVar3 = (undefined *)(*(int *)((int)puVar10 - 0x3c) + -0xc);
    if (puVar3 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar4 = (int *)(*(int *)((int)puVar10 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar9 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar9 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar9 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar3,puVar10 + -7);
      }
    }
  }
  pUVar2 = (UIInput *)0x0;
LAB_00663544:
  __Unwind_SjLj_Unregister((int)puVar10 - 0x34);
  return pUVar2;
}



// UITable_o* NGUITools__FindInParents_UITable_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_664539* method);
// RVA 0x664538

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindInParents<object>, NGUITools::FindInParents<UIDraggablePanel>,
   NGUITools::FindInParents<UIPanel>, NGUITools::FindInParents<UIDraggableCamera>,
   NGUITools::FindInParents<UIRoot>, NGUITools::FindInParents<UITable>,
   NGUITools::FindInParents<UIInput> */

UIInput * NGUITools::FindInParents<UIInput>(void *__this,UnityEngine_GameObject *go,void *method)

{
  bool bVar1;
  UIInput *pUVar2;
  undefined *puVar3;
  int *piVar4;
  UnityEngine_Transform *__this_00;
  UnityEngine_GameObject *pUVar5;
  int iVar6;
  System_Type *componentType;
  UnityEngine_Component *pUVar7;
  undefined4 uVar8;
  System_Type *extraout_r1;
  int iVar9;
  void *extraout_r2;
  undefined8 *puVar10;
  void *unaff_r4;
  undefined4 uVar11;
  void *unaff_r5;
  int *unaff_r6;
  int **unaff_r7;
  void *unaff_r8;
  void *unaff_r10;
  void *unaff_r11;
  code *unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar12;
  code *pcStack_28;
  void *pvStack_24;
  UnityEngine_GameObject *pUStack_20;
  int *piStack_1c;
  int iStack_18;
  
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    func_0x00e87108(**(undefined4 **)((int)method + 0x18));
    return (UIInput *)0x0;
  }
  piVar4 = unaff_r6;
  if (go == (UnityEngine_GameObject *)0x0) {
LAB_006685da:
    unaff_r6 = piVar4;
    uVar12 = func_0x00e899f0();
    unaff_r4 = (void *)((ulonglong)uVar12 >> 0x20);
    iStack_18 = 0x6685df;
    unaff_r7 = &piStack_1c;
    pvStack_24 = method;
    pUStack_20 = go;
    piStack_1c = (int *)((int)register0x00000054 + -8);
    if (((UnityEngine_Component *)uVar12 != (UnityEngine_Component *)0x0) &&
       (pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)uVar12,(void *)0x0),
       pUVar5 != (UnityEngine_GameObject *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x006685fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pUVar2 = (UIInput *)(**(code **)**(undefined4 **)((int)extraout_r2 + 0x18))(pUVar5,unaff_r4);
      return pUVar2;
    }
    uVar12 = func_0x00e899f0();
    iVar9 = (int)((ulonglong)uVar12 >> 0x20);
    pcStack_28 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper> + 1;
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
    componentType =
         System.Type::GetTypeFromHandle
                   ((void *)0x0,(void *)**(undefined4 **)(iVar9 + 0x18),(void *)0x0);
    if ((UnityEngine_GameObject *)uVar12 == (UnityEngine_GameObject *)0x0) {
      func_0x00e899f0();
      componentType = extraout_r1;
    }
    pUVar7 = UnityEngine.GameObject::AddComponent
                       ((UnityEngine_GameObject *)uVar12,componentType,(void *)0x0);
    uVar11 = *(undefined4 *)(*(int *)(iVar9 + 0x18) + 4);
    func_0x00e87108(uVar11);
    piVar4 = (int *)func_0x00e91ac4(pUVar7,uVar11);
    uVar11 = *(undefined4 *)(*(int *)(iVar9 + 0x18) + 4);
    func_0x00e87108(uVar11);
    register0x00000054 = (BADSPACEBASE *)&pvStack_24;
    unaff_r5 = extraout_r2;
    unaff_lr = pcStack_28;
  }
  else {
    piVar4 = (int *)(*(code *)**(undefined4 **)(*(int *)((int)method + 0x18) + 4))(go);
    if (piVar4 == (int *)0x0) {
      __this_00 = UnityEngine.GameObject::get_transform(go,(void *)0x0);
      piVar4 = (int *)0x0;
      if (__this_00 == (UnityEngine_Transform *)0x0) goto LAB_006685da;
      piVar4 = (int *)0x0;
      go = (UnityEngine_GameObject *)UnityEngine.Transform::get_parent(__this_00,(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar1) {
        do {
          if ((go == (UnityEngine_GameObject *)0x0) ||
             (pUVar5 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)go,(void *)0x0),
             pUVar5 == (UnityEngine_GameObject *)0x0)) goto LAB_006685da;
          piVar4 = (int *)(*(code *)**(undefined4 **)(*(int *)((int)method + 0x18) + 4))();
          go = (UnityEngine_GameObject *)
               UnityEngine.Transform::get_parent((UnityEngine_Transform *)go,(void *)0x0);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,
                             (void *)0x0);
        } while (bVar1 && piVar4 == (int *)0x0);
      }
    }
    uVar11 = **(undefined4 **)((int)method + 0x18);
    func_0x00e87108(uVar11);
  }
  *(code **)((int)register0x00000054 + -4) = unaff_lr;
  *(int ***)((int)register0x00000054 + -8) = unaff_r7;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(void **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(void **)((int)register0x00000054 + -0x14) = unaff_r4;
  *(void **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(void **)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(void **)((int)register0x00000054 + -0x20) = unaff_r8;
  puVar10 = (undefined8 *)((uint)((int)register0x00000054 + -0x60) & 0xfffffff0);
  *puVar10 = unaff_d8;
  puVar10[1] = unaff_d9;
  puVar10[2] = unaff_d10;
  puVar10[3] = unaff_d11;
  puVar10[4] = unaff_d12;
  puVar10[5] = unaff_d13;
  puVar10[6] = unaff_d14;
  puVar10[7] = unaff_d15;
  *(undefined **)((int)puVar10 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar10 + -3) = &UNK_01265530;
  *(void ***)((int)puVar10 - 0x14) = (void **)((int)register0x00000054 + -8);
  *(undefined8 **)((int)puVar10 - 0xc) = puVar10 + -8;
  *(undefined **)(puVar10 + -2) = &UNK_00663587;
  __Unwind_SjLj_Register((int)puVar10 - 0x34);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    pUVar2 = (UIInput *)func_0x00e91ac4(piVar4,uVar11);
    if (pUVar2 != (UIInput *)0x0) goto LAB_00663544;
    uVar8 = *(undefined4 *)(*piVar4 + 0x18);
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar10 - 0x3c,uVar8,uVar11);
    uVar11 = *(undefined4 *)((int)puVar10 - 0x3c);
    *(undefined4 *)(puVar10 + -6) = 1;
    func_0x00e89b0c(uVar11);
    *(undefined4 *)(puVar10 + -6) = 2;
    func_0x00e89944();
    puVar3 = (undefined *)(*(int *)((int)puVar10 - 0x3c) + -0xc);
    if (puVar3 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar4 = (int *)(*(int *)((int)puVar10 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar9 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar9 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar9 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar3,puVar10 + -7);
      }
    }
  }
  pUVar2 = (UIInput *)0x0;
LAB_00663544:
  __Unwind_SjLj_Unregister((int)puVar10 - 0x34);
  return pUVar2;
}



// UIInput_o* NGUITools__FindInParents_UIInput_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_664539* method);
// RVA 0x664538

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindInParents<object>, NGUITools::FindInParents<UIDraggablePanel>,
   NGUITools::FindInParents<UIPanel>, NGUITools::FindInParents<UIDraggableCamera>,
   NGUITools::FindInParents<UIRoot>, NGUITools::FindInParents<UITable>,
   NGUITools::FindInParents<UIInput> */

UIInput * NGUITools::FindInParents<UIInput>(void *__this,UnityEngine_GameObject *go,void *method)

{
  bool bVar1;
  UIInput *pUVar2;
  undefined *puVar3;
  int *piVar4;
  UnityEngine_Transform *__this_00;
  UnityEngine_GameObject *pUVar5;
  int iVar6;
  System_Type *componentType;
  UnityEngine_Component *pUVar7;
  undefined4 uVar8;
  System_Type *extraout_r1;
  int iVar9;
  void *extraout_r2;
  undefined8 *puVar10;
  void *unaff_r4;
  undefined4 uVar11;
  void *unaff_r5;
  int *unaff_r6;
  int **unaff_r7;
  void *unaff_r8;
  void *unaff_r10;
  void *unaff_r11;
  code *unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar12;
  code *pcStack_28;
  void *pvStack_24;
  UnityEngine_GameObject *pUStack_20;
  int *piStack_1c;
  int iStack_18;
  
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    func_0x00e87108(**(undefined4 **)((int)method + 0x18));
    return (UIInput *)0x0;
  }
  piVar4 = unaff_r6;
  if (go == (UnityEngine_GameObject *)0x0) {
LAB_006685da:
    unaff_r6 = piVar4;
    uVar12 = func_0x00e899f0();
    unaff_r4 = (void *)((ulonglong)uVar12 >> 0x20);
    iStack_18 = 0x6685df;
    unaff_r7 = &piStack_1c;
    pvStack_24 = method;
    pUStack_20 = go;
    piStack_1c = (int *)((int)register0x00000054 + -8);
    if (((UnityEngine_Component *)uVar12 != (UnityEngine_Component *)0x0) &&
       (pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)uVar12,(void *)0x0),
       pUVar5 != (UnityEngine_GameObject *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x006685fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pUVar2 = (UIInput *)(**(code **)**(undefined4 **)((int)extraout_r2 + 0x18))(pUVar5,unaff_r4);
      return pUVar2;
    }
    uVar12 = func_0x00e899f0();
    iVar9 = (int)((ulonglong)uVar12 >> 0x20);
    pcStack_28 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper> + 1;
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
    componentType =
         System.Type::GetTypeFromHandle
                   ((void *)0x0,(void *)**(undefined4 **)(iVar9 + 0x18),(void *)0x0);
    if ((UnityEngine_GameObject *)uVar12 == (UnityEngine_GameObject *)0x0) {
      func_0x00e899f0();
      componentType = extraout_r1;
    }
    pUVar7 = UnityEngine.GameObject::AddComponent
                       ((UnityEngine_GameObject *)uVar12,componentType,(void *)0x0);
    uVar11 = *(undefined4 *)(*(int *)(iVar9 + 0x18) + 4);
    func_0x00e87108(uVar11);
    piVar4 = (int *)func_0x00e91ac4(pUVar7,uVar11);
    uVar11 = *(undefined4 *)(*(int *)(iVar9 + 0x18) + 4);
    func_0x00e87108(uVar11);
    register0x00000054 = (BADSPACEBASE *)&pvStack_24;
    unaff_r5 = extraout_r2;
    unaff_lr = pcStack_28;
  }
  else {
    piVar4 = (int *)(*(code *)**(undefined4 **)(*(int *)((int)method + 0x18) + 4))(go);
    if (piVar4 == (int *)0x0) {
      __this_00 = UnityEngine.GameObject::get_transform(go,(void *)0x0);
      piVar4 = (int *)0x0;
      if (__this_00 == (UnityEngine_Transform *)0x0) goto LAB_006685da;
      piVar4 = (int *)0x0;
      go = (UnityEngine_GameObject *)UnityEngine.Transform::get_parent(__this_00,(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar1) {
        do {
          if ((go == (UnityEngine_GameObject *)0x0) ||
             (pUVar5 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)go,(void *)0x0),
             pUVar5 == (UnityEngine_GameObject *)0x0)) goto LAB_006685da;
          piVar4 = (int *)(*(code *)**(undefined4 **)(*(int *)((int)method + 0x18) + 4))();
          go = (UnityEngine_GameObject *)
               UnityEngine.Transform::get_parent((UnityEngine_Transform *)go,(void *)0x0);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,
                             (void *)0x0);
        } while (bVar1 && piVar4 == (int *)0x0);
      }
    }
    uVar11 = **(undefined4 **)((int)method + 0x18);
    func_0x00e87108(uVar11);
  }
  *(code **)((int)register0x00000054 + -4) = unaff_lr;
  *(int ***)((int)register0x00000054 + -8) = unaff_r7;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(void **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(void **)((int)register0x00000054 + -0x14) = unaff_r4;
  *(void **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(void **)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(void **)((int)register0x00000054 + -0x20) = unaff_r8;
  puVar10 = (undefined8 *)((uint)((int)register0x00000054 + -0x60) & 0xfffffff0);
  *puVar10 = unaff_d8;
  puVar10[1] = unaff_d9;
  puVar10[2] = unaff_d10;
  puVar10[3] = unaff_d11;
  puVar10[4] = unaff_d12;
  puVar10[5] = unaff_d13;
  puVar10[6] = unaff_d14;
  puVar10[7] = unaff_d15;
  *(undefined **)((int)puVar10 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar10 + -3) = &UNK_01265530;
  *(void ***)((int)puVar10 - 0x14) = (void **)((int)register0x00000054 + -8);
  *(undefined8 **)((int)puVar10 - 0xc) = puVar10 + -8;
  *(undefined **)(puVar10 + -2) = &UNK_00663587;
  __Unwind_SjLj_Register((int)puVar10 - 0x34);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    pUVar2 = (UIInput *)func_0x00e91ac4(piVar4,uVar11);
    if (pUVar2 != (UIInput *)0x0) goto LAB_00663544;
    uVar8 = *(undefined4 *)(*piVar4 + 0x18);
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar10 - 0x3c,uVar8,uVar11);
    uVar11 = *(undefined4 *)((int)puVar10 - 0x3c);
    *(undefined4 *)(puVar10 + -6) = 1;
    func_0x00e89b0c(uVar11);
    *(undefined4 *)(puVar10 + -6) = 2;
    func_0x00e89944();
    puVar3 = (undefined *)(*(int *)((int)puVar10 - 0x3c) + -0xc);
    if (puVar3 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar4 = (int *)(*(int *)((int)puVar10 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar9 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar9 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar9 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar3,puVar10 + -7);
      }
    }
  }
  pUVar2 = (UIInput *)0x0;
LAB_00663544:
  __Unwind_SjLj_Unregister((int)puVar10 - 0x34);
  return pUVar2;
}



// Il2CppObject* NGUITools__AddWidget_object_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_664731* method);
// RVA 0x664730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::AddWidget<object>, NGUITools::AddWidget<UILabel>,
   NGUITools::AddWidget<UISprite> */

UISprite * NGUITools::AddWidget<UISprite>(void *__this,UnityEngine_GameObject *go,void *method)

{
  int iVar1;
  UISprite *pUVar2;
  UnityEngine_Transform *__this_00;
  UnityEngine_GameObject *pUVar3;
  System_String *value;
  UnityEngine_GameObject *parent;
  System_String *extraout_r1;
  int extraout_r2;
  UnityEngine_Vector3 value_00;
  UnityEngine_Quaternion value_01;
  float y;
  float z;
  void *pvStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *apvStack_38 [4];
  void *apvStack_28 [3];
  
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
  iVar1 = CalculateNextDepth((void *)0x0,go,(void *)0x0);
  pUVar2 = (UISprite *)(**(code **)**(undefined4 **)((int)method + 0x18))(0,go);
  if (pUVar2 != (UISprite *)0x0) {
    UIWidget::set_depth((UIWidget *)pUVar2,iVar1,(void *)0x0);
    __this_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar2,(void *)0x0);
    value_00 = UnityEngine.Vector3::get_zero(apvStack_28,(void *)0x0);
    if (__this_00 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::set_localPosition(__this_00,value_00,apvStack_28[0]);
      value_01 = UnityEngine.Quaternion::get_identity(apvStack_38,(void *)0x0);
      UnityEngine.Transform::set_localRotation(__this_00,value_01,apvStack_38[0]);
      uStack_40 = 0;
      pvStack_44 = (void *)0x0;
      uStack_3c = 0;
      UnityEngine.Vector3::_ctor(value_01._0_12_,value_01.w,y,z,&pvStack_44);
      UnityEngine.Transform::set_localScale(__this_00,value_01._0_12_,pvStack_44);
      pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar2,(void *)0x0);
      if ((go != (UnityEngine_GameObject *)0x0) &&
         (iVar1 = UnityEngine.GameObject::get_layer(go,(void *)0x0),
         pUVar3 != (UnityEngine_GameObject *)0x0)) {
        UnityEngine.GameObject::set_layer(pUVar3,iVar1,(void *)0x0);
        return pUVar2;
      }
    }
  }
  func_0x00e899f0();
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
  pUVar3 = AddChild((void *)0x0,parent,(void *)0x0);
  value = (System_String *)(**(code **)**(undefined4 **)(extraout_r2 + 0x18))(0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00e899f0();
    value = extraout_r1;
  }
  UnityEngine.Object::set_name((UnityEngine_Object *)pUVar3,value,(void *)0x0);
                    /* WARNING: Could not recover jumptable at 0x006688e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pUVar2 = (UISprite *)(*(code *)**(undefined4 **)(*(int *)(extraout_r2 + 0x18) + 4))(pUVar3);
  return pUVar2;
}



// UILabel_o* NGUITools__AddWidget_UILabel_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_664731* method);
// RVA 0x664730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::AddWidget<object>, NGUITools::AddWidget<UILabel>,
   NGUITools::AddWidget<UISprite> */

UISprite * NGUITools::AddWidget<UISprite>(void *__this,UnityEngine_GameObject *go,void *method)

{
  int iVar1;
  UISprite *pUVar2;
  UnityEngine_Transform *__this_00;
  UnityEngine_GameObject *pUVar3;
  System_String *value;
  UnityEngine_GameObject *parent;
  System_String *extraout_r1;
  int extraout_r2;
  UnityEngine_Vector3 value_00;
  UnityEngine_Quaternion value_01;
  float y;
  float z;
  void *pvStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *apvStack_38 [4];
  void *apvStack_28 [3];
  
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
  iVar1 = CalculateNextDepth((void *)0x0,go,(void *)0x0);
  pUVar2 = (UISprite *)(**(code **)**(undefined4 **)((int)method + 0x18))(0,go);
  if (pUVar2 != (UISprite *)0x0) {
    UIWidget::set_depth((UIWidget *)pUVar2,iVar1,(void *)0x0);
    __this_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar2,(void *)0x0);
    value_00 = UnityEngine.Vector3::get_zero(apvStack_28,(void *)0x0);
    if (__this_00 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::set_localPosition(__this_00,value_00,apvStack_28[0]);
      value_01 = UnityEngine.Quaternion::get_identity(apvStack_38,(void *)0x0);
      UnityEngine.Transform::set_localRotation(__this_00,value_01,apvStack_38[0]);
      uStack_40 = 0;
      pvStack_44 = (void *)0x0;
      uStack_3c = 0;
      UnityEngine.Vector3::_ctor(value_01._0_12_,value_01.w,y,z,&pvStack_44);
      UnityEngine.Transform::set_localScale(__this_00,value_01._0_12_,pvStack_44);
      pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar2,(void *)0x0);
      if ((go != (UnityEngine_GameObject *)0x0) &&
         (iVar1 = UnityEngine.GameObject::get_layer(go,(void *)0x0),
         pUVar3 != (UnityEngine_GameObject *)0x0)) {
        UnityEngine.GameObject::set_layer(pUVar3,iVar1,(void *)0x0);
        return pUVar2;
      }
    }
  }
  func_0x00e899f0();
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
  pUVar3 = AddChild((void *)0x0,parent,(void *)0x0);
  value = (System_String *)(**(code **)**(undefined4 **)(extraout_r2 + 0x18))(0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00e899f0();
    value = extraout_r1;
  }
  UnityEngine.Object::set_name((UnityEngine_Object *)pUVar3,value,(void *)0x0);
                    /* WARNING: Could not recover jumptable at 0x006688e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pUVar2 = (UISprite *)(*(code *)**(undefined4 **)(*(int *)(extraout_r2 + 0x18) + 4))(pUVar3);
  return pUVar2;
}



// UISprite_o* NGUITools__AddWidget_UISprite_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_664731* method);
// RVA 0x664730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::AddWidget<object>, NGUITools::AddWidget<UILabel>,
   NGUITools::AddWidget<UISprite> */

UISprite * NGUITools::AddWidget<UISprite>(void *__this,UnityEngine_GameObject *go,void *method)

{
  int iVar1;
  UISprite *pUVar2;
  UnityEngine_Transform *__this_00;
  UnityEngine_GameObject *pUVar3;
  System_String *value;
  UnityEngine_GameObject *parent;
  System_String *extraout_r1;
  int extraout_r2;
  UnityEngine_Vector3 value_00;
  UnityEngine_Quaternion value_01;
  float y;
  float z;
  void *pvStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *apvStack_38 [4];
  void *apvStack_28 [3];
  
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
  iVar1 = CalculateNextDepth((void *)0x0,go,(void *)0x0);
  pUVar2 = (UISprite *)(**(code **)**(undefined4 **)((int)method + 0x18))(0,go);
  if (pUVar2 != (UISprite *)0x0) {
    UIWidget::set_depth((UIWidget *)pUVar2,iVar1,(void *)0x0);
    __this_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar2,(void *)0x0);
    value_00 = UnityEngine.Vector3::get_zero(apvStack_28,(void *)0x0);
    if (__this_00 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::set_localPosition(__this_00,value_00,apvStack_28[0]);
      value_01 = UnityEngine.Quaternion::get_identity(apvStack_38,(void *)0x0);
      UnityEngine.Transform::set_localRotation(__this_00,value_01,apvStack_38[0]);
      uStack_40 = 0;
      pvStack_44 = (void *)0x0;
      uStack_3c = 0;
      UnityEngine.Vector3::_ctor(value_01._0_12_,value_01.w,y,z,&pvStack_44);
      UnityEngine.Transform::set_localScale(__this_00,value_01._0_12_,pvStack_44);
      pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar2,(void *)0x0);
      if ((go != (UnityEngine_GameObject *)0x0) &&
         (iVar1 = UnityEngine.GameObject::get_layer(go,(void *)0x0),
         pUVar3 != (UnityEngine_GameObject *)0x0)) {
        UnityEngine.GameObject::set_layer(pUVar3,iVar1,(void *)0x0);
        return pUVar2;
      }
    }
  }
  func_0x00e899f0();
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
  pUVar3 = AddChild((void *)0x0,parent,(void *)0x0);
  value = (System_String *)(**(code **)**(undefined4 **)(extraout_r2 + 0x18))(0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00e899f0();
    value = extraout_r1;
  }
  UnityEngine.Object::set_name((UnityEngine_Object *)pUVar3,value,(void *)0x0);
                    /* WARNING: Could not recover jumptable at 0x006688e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pUVar2 = (UISprite *)(*(code *)**(undefined4 **)(*(int *)(extraout_r2 + 0x18) + 4))(pUVar3);
  return pUVar2;
}



// Il2CppObject* NGUITools__AddChild_object_ (Il2CppObject* __this, UnityEngine_GameObject_o* parent, const MethodInfo_664859* method);
// RVA 0x664858

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NGUITools::AddChild<object>(void *__this,UnityEngine_GameObject *parent,void *method)

{
  int iVar1;
  UnityEngine_GameObject *__this_00;
  System_String *value;
  void *pvVar2;
  System_String *extraout_r1;
  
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
  __this_00 = AddChild((void *)0x0,parent,(void *)0x0);
  value = (System_String *)(**(code **)**(undefined4 **)((int)method + 0x18))(0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00e899f0();
    value = extraout_r1;
  }
  UnityEngine.Object::set_name((UnityEngine_Object *)__this_00,value,(void *)0x0);
                    /* WARNING: Could not recover jumptable at 0x006688e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar2 = (void *)(*(code *)**(undefined4 **)(*(int *)((int)method + 0x18) + 4))(__this_00);
  return pvVar2;
}



// System_String_o* NGUITools__GetName_object_ (Il2CppObject* __this, const MethodInfo_6648E5* method);
// RVA 0x6648e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUITools::GetName<object>(void *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  System_Type *pSVar3;
  System_String *pSVar4;
  uint uVar5;
  System_ArgumentOutOfRangeException *pSVar6;
  System_NotSupportedException *pSVar7;
  void *pvVar8;
  System_RankException *pSVar9;
  undefined4 *puVar10;
  System_String *extraout_r0;
  System_ArgumentNullException *__this_00;
  System_ArgumentException *__this_01;
  uint uVar11;
  int *piVar12;
  int iVar13;
  System_Array *pSVar14;
  System_Array *__this_02;
  uint extraout_r2;
  int destinationIndex;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar15;
  int ***pppiVar16;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Color __this_03;
  undefined1 extraout_var_00 [12];
  UnityEngine_Color __this_04;
  undefined8 uVar17;
  undefined4 uStackY_180;
  undefined4 uStackY_17c;
  undefined4 uStackY_178;
  undefined4 uStackY_174;
  System_ArgumentOutOfRangeException *pSStackY_170;
  undefined4 *******pppppppuStackY_16c;
  undefined4 uStackY_168;
  undefined4 uStackY_164;
  undefined4 uStackY_160;
  System_String *pSStackY_15c;
  int ******ppppppiStackY_158;
  undefined4 uStackY_154;
  undefined4 uStackY_150;
  System_String *pSStackY_14c;
  int ******ppppppiStackY_148;
  System_NotSupportedException *pSStackY_140;
  System_RankException *pSStackY_13c;
  undefined4 *puStackY_138;
  undefined4 *******pppppppuStackY_134;
  undefined4 uStackY_130;
  System_String *pSStackY_12c;
  int ******ppppppiStackY_128;
  int iStackY_124;
  undefined4 uStackY_120;
  undefined4 uStackY_11c;
  undefined4 uStackY_118;
  undefined4 uStackY_114;
  undefined4 uStackY_110;
  undefined4 uStackY_10c;
  System_String *pSStackY_108;
  undefined4 uStackY_104;
  undefined4 uStackY_100;
  undefined4 uStackY_fc;
  undefined4 uStackY_f8;
  System_Array *pSStackY_f0;
  int ******ppppppiStackY_dc;
  undefined4 uStackY_d8;
  System_String *pSStackY_d4;
  int *****pppppiStackY_d0;
  undefined4 uStackY_cc;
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
  System_ArgumentOutOfRangeException *pSStack_70;
  undefined4 *puStack_6c;
  int ***pppiStack_54;
  undefined4 uStack_50;
  System_ArgumentOutOfRangeException *pSStack_4c;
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
    uVar2 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1863);
    *(undefined4 *)PTR_DAT_012864e8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x6fc);
    *(undefined4 *)PTR_DAT_01283bbc = uVar2;
    cRam01427ba0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar3 = System.Type::GetTypeFromHandle
                     ((void *)0x0,(void *)**(undefined4 **)((int)method + 0x18),(void *)0x0);
  if (pSVar3 != (System_Type *)0x0) {
    func_0x00e97d5c(&iStack_18,3);
    pSVar4 = (System_String *)(*(code *)*puStack_14)(iStack_18);
    if (pSVar4 != (System_String *)0x0) {
      bVar1 = System.String::StartsWith(pSVar4,*(System_String **)PTR_DAT_012864e8,(void *)0x0);
      if (bVar1) {
        iVar13 = 2;
      }
      else {
        bVar1 = System.String::StartsWith(pSVar4,*(System_String **)PTR_DAT_01283bbc,(void *)0x0);
        if (!bVar1) {
          return pSVar4;
        }
        iVar13 = 0xc;
      }
      pSVar4 = System.String::Substring(pSVar4,iVar13,(void *)0x0);
      return pSVar4;
    }
  }
  uVar17 = func_0x00e899f0();
  pSVar14 = (System_Array *)((ulonglong)uVar17 >> 0x20);
  puVar10 = (undefined4 *)uVar17;
  uStack_1c = 0x6689d5;
  piStack_20 = auStack_7c + 0x1d;
  if (cRam01427ba4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar2;
    uVar2 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar2;
    cRam01427ba4 = '\x01';
  }
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  if (pSVar14 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar5 = System.Array::get_Length(pSVar14,(void *)0x0);
    if (extraout_r2 < uVar5) {
      pSVar4 = (System_String *)
               _memcpy(&uStack_40,
                       (void **)((int)&pSVar14[2].klass +
                                *(int *)((int)pSVar14->klass + 0x80) * extraout_r2));
      *puVar10 = uStack_40;
      puVar10[1] = uStack_3c;
      puVar10[2] = uStack_38;
      puVar10[3] = uStack_34;
      return pSVar4;
    }
  }
  pSVar6 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(pSVar6,*(System_String **)PTR_DAT_0127f940,(void *)0x0);
  func_0x0066111c(pSVar6);
  uStack_44 = 0x668a95;
  pSStack_4c = pSVar6;
  ppiStack_48 = &piStack_20;
  if (cRam01427ba8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar2;
    uVar2 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar2;
    cRam01427ba8 = '\x01';
  }
  pSVar7 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar7,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar17 = func_0x0066111c(pSVar7);
  auStack_7c[0] = (undefined4)((ulonglong)uVar17 >> 0x20);
  pSVar14 = (System_Array *)uVar17;
  uStack_50 = 0x668b05;
  pSStack_70 = pSStack_4c;
  puStack_6c = puVar10;
  pppiStack_54 = &ppiStack_48;
  if (cRam01427bac == '\0') {
    uVar2 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar2;
    cRam01427bac = '\x01';
  }
  uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar10 = &uStack_8c;
  uStack_8c = 0;
  if (pSVar14 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    iVar13 = System.Array::get_Rank(pSVar14,(void *)0x0);
    if (iVar13 < 2) {
      iStack_a0 = System.Array::get_Length(pSVar14,(void *)0x0);
      if (0 < iStack_a0) {
        iVar13 = 0;
        do {
          _memcpy(puVar10,(void **)((int)&pSVar14[2].klass +
                                   *(int *)((int)pSVar14->klass + 0x80) * iVar13));
          uStack_9c = uStack_8c;
          uStack_98 = uStack_88;
          uStack_94 = uStack_84;
          uStack_90 = uStack_80;
          iVar15 = *ppiStack_48[6];
          func_0x00e87108(iVar15);
          pvVar8 = (void *)func_0x00e91990(iVar15,&uStack_9c);
          __this_03.g = (float)extraout_var._0_4_;
          __this_03.b = (float)extraout_var._4_4_;
          __this_03.a = (float)extraout_var._8_4_;
          __this_03.r = extraout_s0;
          bVar1 = UnityEngine.Color::Equals(__this_03,auStack_7c,pvVar8);
          if (bVar1) {
            return (System_String *)0x1;
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < iStack_a0);
      }
      return (System_String *)0x0;
    }
  }
  pSVar4 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
  pSVar9 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(pSVar9,pSVar4,(void *)0x0);
  uVar17 = func_0x0066111c(pSVar9);
  __this_02 = (System_Array *)((ulonglong)uVar17 >> 0x20);
  pSVar14 = (System_Array *)uVar17;
  uStack_a4 = 0x668c27;
  ppppiStack_a8 = &pppiStack_54;
  if (cRam01427bb0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar2;
    uVar2 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar2;
    uVar2 = func_0x00e8f1d0(0xde1);
    *(undefined4 *)PTR_DAT_0127f944 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1239);
    *(undefined4 *)PTR_DAT_0128442c = uVar2;
    uVar2 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar2;
    uVar2 = func_0x00e8f1d0(0x122b);
    *(undefined4 *)PTR_DAT_012843f4 = uVar2;
    cRam01427bb0 = '\x01';
  }
  if (__this_02 == (System_Array *)0x0) {
LAB_00668dd4:
    __this_00 = (System_ArgumentNullException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(__this_00,*(System_String **)PTR_DAT_0127f944,(void *)0x0);
    func_0x0066111c(__this_00);
LAB_00668e04:
    func_0x00e899f0();
LAB_00668e08:
    __this_01 = (System_ArgumentException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor(__this_01,*(System_String **)PTR_DAT_0128442c,(void *)0x0);
    func_0x0066111c(__this_01);
  }
  else {
    if (pSVar14 == (System_Array *)0x0) goto LAB_00668e04;
    iVar13 = System.Array::get_Rank(pSVar14,(void *)0x0);
    if (1 < iVar13) {
LAB_00668d9a:
      pSVar4 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
      pSVar9 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
      System.RankException::_ctor(pSVar9,pSVar4,(void *)0x0);
      func_0x0066111c(pSVar9);
      goto LAB_00668dd4;
    }
    puVar10 = (undefined4 *)System.Array::GetLength(pSVar14,0,(void *)0x0);
    iVar13 = System.Array::GetLowerBound(__this_02,0,(void *)0x0);
    iVar15 = System.Array::GetLength(__this_02,0,(void *)0x0);
    if (iVar15 + iVar13 < (int)puVar10 + destinationIndex) goto LAB_00668e08;
    iVar13 = System.Array::get_Rank(__this_02,(void *)0x0);
    if (1 < iVar13) goto LAB_00668d9a;
    if (-1 < destinationIndex) {
      iVar13 = System.Array::GetLowerBound(pSVar14,0,(void *)0x0);
      iVar15 = System.Array::GetLength(pSVar14,0,(void *)0x0);
      System.Array::Copy((void *)0x0,pSVar14,iVar13,__this_02,destinationIndex,iVar15,(void *)0x0);
      return extraout_r0;
    }
  }
  pSVar4 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_012843f4,(void *)0x0);
  pSVar6 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor
            (pSVar6,*(System_String **)PTR_DAT_0127f940,pSVar4,(void *)0x0);
  func_0x0066111c(pSVar6);
  uStackY_cc = 0x668e83;
  pSStackY_d4 = pSVar4;
  pppppiStackY_d0 = &ppppiStack_a8;
  if (cRam01427bb4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar2;
    uVar2 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar2;
    cRam01427bb4 = '\x01';
  }
  pSVar7 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar7,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar17 = func_0x0066111c(pSVar7);
  uStackY_120 = (undefined4)((ulonglong)uVar17 >> 0x20);
  pSVar14 = (System_Array *)uVar17;
  uStackY_d8 = 0x668ef5;
  uStackY_11c = extraout_r2_00;
  uStackY_118 = extraout_r3;
  pSStackY_f0 = __this_02;
  ppppppiStackY_dc = &pppppiStackY_d0;
  if (cRam01427bb8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar2;
    cRam01427bb8 = '\x01';
  }
  uStackY_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_104 = 0;
  if (pSVar14 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    iVar13 = System.Array::get_Rank(pSVar14,(void *)0x0);
    if (iVar13 < 2) {
      iVar15 = 0;
      iVar13 = System.Array::get_Length(pSVar14,(void *)0x0);
      while( true ) {
        if (iVar13 <= iVar15) {
          iVar13 = System.Array::GetLowerBound(pSVar14,0,(void *)0x0);
          return (System_String *)(iVar13 + -1);
        }
        _memcpy(&uStackY_104,
                (void **)((int)&pSVar14[2].klass + *(int *)((int)pSVar14->klass + 0x80) * iVar15));
        uStackY_114 = uStackY_120;
        uStackY_110 = uStackY_11c;
        uStackY_10c = uStackY_118;
        pSStackY_108 = pSStackY_d4;
        pppiVar16 = *pppppiStackY_d0[6];
        func_0x00e87108(pppiVar16);
        pvVar8 = (void *)func_0x00e91990(pppiVar16,&uStackY_114);
        __this_04.g = (float)extraout_var_00._0_4_;
        __this_04.b = (float)extraout_var_00._4_4_;
        __this_04.a = (float)extraout_var_00._8_4_;
        __this_04.r = extraout_s0_00;
        bVar1 = UnityEngine.Color::Equals(__this_04,&uStackY_104,pvVar8);
        if (bVar1) break;
        iVar15 = iVar15 + 1;
      }
      iVar13 = System.Array::GetLowerBound(pSVar14,0,(void *)0x0);
      return (System_String *)(iVar13 + iVar15);
    }
  }
  pSVar4 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
  pSVar9 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(pSVar9,pSVar4,(void *)0x0);
  func_0x0066111c(pSVar9);
  iStackY_124 = 0x66901f;
  pSStackY_12c = pSVar4;
  ppppppiStackY_128 = (int ******)&ppppppiStackY_dc;
  if (cRam01427bbc == '\0') {
    uVar2 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar2;
    uVar2 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar2;
    cRam01427bbc = '\x01';
  }
  pSVar7 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar7,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar17 = func_0x0066111c(pSVar7);
  uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
  pSVar14 = (System_Array *)uVar17;
  uStackY_130 = 0x669091;
  pSStackY_14c = pSStackY_12c;
  ppppppiStackY_148 = ppppppiStackY_128;
  uStackY_154 = extraout_r2_01;
  uStackY_150 = extraout_r3_00;
  pSStackY_140 = pSVar7;
  pSStackY_13c = pSVar9;
  puStackY_138 = puVar10;
  pppppppuStackY_134 = &ppppppiStackY_128;
  if (cRam01427bc0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar2;
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar2;
    cRam01427bc0 = '\x01';
  }
  if (pSVar14 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar11 = System.Array::get_Length(pSVar14,(void *)0x0);
    if (uVar5 < uVar11) {
      piVar12 = (int *)func_0x00e91ac4(pSVar14,*(undefined4 *)PTR_DAT_0127c370);
      if (piVar12 == (int *)0x0) {
        pSVar4 = (System_String *)
                 _memcpy((void **)((int)&pSVar14[2].klass +
                                  *(int *)((int)pSVar14->klass + 0x80) * uVar5),&uStackY_154);
        return pSVar4;
      }
      uStackY_164 = uStackY_154;
      uStackY_160 = uStackY_150;
      pSStackY_15c = pSStackY_14c;
      ppppppiStackY_158 = ppppppiStackY_148;
      pSVar6 = (System_ArgumentOutOfRangeException *)**(undefined4 **)(iStackY_124 + 0x18);
      func_0x00e87108(pSVar6);
      puVar10 = (undefined4 *)func_0x00e91990(pSVar6,&uStackY_164);
      if ((uint)piVar12[3] <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar10 == (undefined4 *)0x0) ||
         (iVar13 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar10), iVar13 != 0)) {
        *(undefined4 **)((int)&((System_String *)(piVar12 + uVar5))[1].klass + 2) = puVar10;
        return (System_String *)(piVar12 + uVar5);
      }
      goto LAB_006691b8;
    }
  }
  pSVar6 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(pSVar6,*(System_String **)PTR_DAT_0127f940,(void *)0x0);
  func_0x0066111c(pSVar6);
LAB_006691b8:
  func_0x00e89c8c();
  uVar17 = func_0x0066111c();
  iVar13 = (int)((ulonglong)uVar17 >> 0x20);
  uStackY_168 = 0x6691c1;
  uStackY_174 = 0;
  uStackY_178 = 0;
  pSStackY_170 = pSVar6;
  pppppppuStackY_16c = &pppppppuStackY_134;
  (*(code *)**(undefined4 **)(*(int *)(iVar13 + 0x18) + 4))(&uStackY_178,(int)uVar17);
  uStackY_180 = uStackY_178;
  uStackY_17c = uStackY_174;
  uVar2 = **(undefined4 **)(iVar13 + 0x18);
  func_0x00e87108(uVar2);
  pSVar4 = (System_String *)func_0x00e91990(uVar2,&uStackY_180);
  return pSVar4;
}



// System_Object_array* NGUITools__FindActive_object_ (Il2CppObject* __this, const MethodInfo_66A469* method);
// RVA 0x66a468

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindActive<object>, NGUITools::FindActive<Camera>,
   NGUITools::FindActive<UISprite>, NGUITools::FindActive<UILabel> */

void * NGUITools::FindActive<UILabel>(void *__this,void *method)

{
  int iVar1;
  System_Type *type;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 uVar4;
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
  type = System.Type::GetTypeFromHandle
                   ((void *)0x0,(void *)**(undefined4 **)((int)method + 0x18),(void *)0x0);
  puVar2 = UnityEngine.Object::FindObjectsOfType((void *)0x0,type,(void *)0x0);
  uVar4 = *(undefined4 *)(*(int *)((int)method + 0x18) + 4);
  func_0x00e87108(uVar4);
  if (puVar2 == (undefined4 *)0x0) {
    return (void *)0x0;
  }
  iVar1 = func_0x00e87760(uVar4,*puVar2,*puVar2,extraout_r3,unaff_r4,unaff_r7,unaff_lr);
  puVar3 = (undefined4 *)0x0;
  if (iVar1 != 0) {
    puVar3 = puVar2;
  }
  return puVar3;
}



// UnityEngine_Camera_array* NGUITools__FindActive_Camera_ (Il2CppObject* __this, const MethodInfo_66A469* method);
// RVA 0x66a468

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindActive<object>, NGUITools::FindActive<Camera>,
   NGUITools::FindActive<UISprite>, NGUITools::FindActive<UILabel> */

void * NGUITools::FindActive<UILabel>(void *__this,void *method)

{
  int iVar1;
  System_Type *type;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 uVar4;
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
  type = System.Type::GetTypeFromHandle
                   ((void *)0x0,(void *)**(undefined4 **)((int)method + 0x18),(void *)0x0);
  puVar2 = UnityEngine.Object::FindObjectsOfType((void *)0x0,type,(void *)0x0);
  uVar4 = *(undefined4 *)(*(int *)((int)method + 0x18) + 4);
  func_0x00e87108(uVar4);
  if (puVar2 == (undefined4 *)0x0) {
    return (void *)0x0;
  }
  iVar1 = func_0x00e87760(uVar4,*puVar2,*puVar2,extraout_r3,unaff_r4,unaff_r7,unaff_lr);
  puVar3 = (undefined4 *)0x0;
  if (iVar1 != 0) {
    puVar3 = puVar2;
  }
  return puVar3;
}



// UISprite_array* NGUITools__FindActive_UISprite_ (Il2CppObject* __this, const MethodInfo_66A469* method);
// RVA 0x66a468

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindActive<object>, NGUITools::FindActive<Camera>,
   NGUITools::FindActive<UISprite>, NGUITools::FindActive<UILabel> */

void * NGUITools::FindActive<UILabel>(void *__this,void *method)

{
  int iVar1;
  System_Type *type;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 uVar4;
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
  type = System.Type::GetTypeFromHandle
                   ((void *)0x0,(void *)**(undefined4 **)((int)method + 0x18),(void *)0x0);
  puVar2 = UnityEngine.Object::FindObjectsOfType((void *)0x0,type,(void *)0x0);
  uVar4 = *(undefined4 *)(*(int *)((int)method + 0x18) + 4);
  func_0x00e87108(uVar4);
  if (puVar2 == (undefined4 *)0x0) {
    return (void *)0x0;
  }
  iVar1 = func_0x00e87760(uVar4,*puVar2,*puVar2,extraout_r3,unaff_r4,unaff_r7,unaff_lr);
  puVar3 = (undefined4 *)0x0;
  if (iVar1 != 0) {
    puVar3 = puVar2;
  }
  return puVar3;
}



// UILabel_array* NGUITools__FindActive_UILabel_ (Il2CppObject* __this, const MethodInfo_66A469* method);
// RVA 0x66a468

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindActive<object>, NGUITools::FindActive<Camera>,
   NGUITools::FindActive<UISprite>, NGUITools::FindActive<UILabel> */

void * NGUITools::FindActive<UILabel>(void *__this,void *method)

{
  int iVar1;
  System_Type *type;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 uVar4;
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
  type = System.Type::GetTypeFromHandle
                   ((void *)0x0,(void *)**(undefined4 **)((int)method + 0x18),(void *)0x0);
  puVar2 = UnityEngine.Object::FindObjectsOfType((void *)0x0,type,(void *)0x0);
  uVar4 = *(undefined4 *)(*(int *)((int)method + 0x18) + 4);
  func_0x00e87108(uVar4);
  if (puVar2 == (undefined4 *)0x0) {
    return (void *)0x0;
  }
  iVar1 = func_0x00e87760(uVar4,*puVar2,*puVar2,extraout_r3,unaff_r4,unaff_r7,unaff_lr);
  puVar3 = (undefined4 *)0x0;
  if (iVar1 != 0) {
    puVar3 = puVar2;
  }
  return puVar3;
}



