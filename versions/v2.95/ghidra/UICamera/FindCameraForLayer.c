// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UICamera_o* UICamera__FindCameraForLayer (Il2CppObject* __this, int32_t layer, const MethodInfo* method);
// RVA 0x46930

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UICamera * UICamera::FindCameraForLayer(void *__this,int layer,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Matrix4x4 __this_02;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  bool bVar12;
  undefined4 uVar13;
  int iVar14;
  UnityEngine_Camera *pUVar15;
  uint uVar16;
  UnityEngine_GameObject *pUVar17;
  UICamera *extraout_r0;
  UICamera *pUVar18;
  UICamera *extraout_r0_00;
  UICamera *pUVar19;
  UnityEngine_Camera *pUVar20;
  UnityEngine_RaycastHit *extraout_r0_01;
  float extraout_r0_02;
  UnityEngine_RaycastHit *extraout_r0_03;
  float extraout_r0_04;
  UnityEngine_Camera *pUVar21;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  void *pvVar22;
  void *__this_03;
  undefined4 uVar23;
  UnityEngine_Collider *__this_04;
  UIPanel *pUVar24;
  UnityEngine_Object *x;
  UICamera *x_00;
  undefined1 *puVar25;
  UICamera *__this_05;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  UnityEngine_Camera *pUVar26;
  uint extraout_r1;
  UICamera *methodName;
  UnityEngine_Camera *extraout_r2;
  UICamera *__this_06;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  void *value;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar27;
  uint extraout_r3_01;
  uint extraout_r3_02;
  int iVar28;
  undefined *puVar29;
  void *pvVar30;
  int iVar31;
  void *pvVar32;
  UnityEngine_RaycastHit *hit;
  uint uVar33;
  float extraout_s0;
  float distance;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar34;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 v;
  undefined8 unaff_d8;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  ulonglong uVar40;
  undefined1 auStackY_258 [128];
  float in_stack_fffffe30;
  float in_stack_fffffe34;
  undefined4 in_stack_fffffe38;
  void *in_stack_fffffe58;
  void *in_stack_fffffe5c;
  undefined8 in_stack_fffffe60;
  undefined4 *******pppppppuVar41;
  code *method_05;
  undefined1 auStack_16e [58];
  UnityEngine_Ray UStack_134;
  undefined1 auStack_11c [16];
  undefined4 *puStack_10c;
  int ******ppppppiStack_e0;
  undefined4 uStack_dc;
  undefined8 *puVar42;
  int ******ppppppiStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int *****pppppiStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  UICamera *pUStack_a8;
  int ****ppppiStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  UICamera *pUStack_90;
  void *pvStack_8c;
  UICamera *pUStack_88;
  undefined *puStack_84;
  int ***pppiStack_80;
  undefined4 uStack_7c;
  void *in_stack_ffffff88;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  uint uStack_60;
  undefined *puStack_5c;
  undefined *puStack_58;
  UnityEngine_Object *pUStack_50;
  int **ppiStack_4c;
  undefined4 uStack_48;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c1c4 == '\0') {
    uVar13 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar13;
    cRam0141c1c4 = '\x01';
  }
  puVar1 = PTR_DAT_0127c7fc;
  iVar28 = 0;
  uVar33 = 1 << (layer & 0x1fU);
  while( true ) {
    iVar14 = *(int *)puVar1;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar14 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&iStack_28,0x14);
    iVar14 = (*(code *)*puStack_24)(iStack_28);
    if (iVar14 <= iVar28) {
      return (UICamera *)0x0;
    }
    iVar14 = *(int *)puVar1;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar14 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&iStack_28,0x1f);
    uVar39 = (*(code *)*puStack_24)(iStack_28,iVar28);
    pUVar19 = (UICamera *)uVar39;
    if (pUVar19 == (UICamera *)0x0) break;
    pUVar15 = get_cachedCamera(pUVar19,(void *)((ulonglong)uVar39 >> 0x20));
    bVar12 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar12) {
      if (pUVar15 == (UnityEngine_Camera *)0x0) break;
      uVar16 = UnityEngine.Camera::get_cullingMask(pUVar15,(void *)0x0);
      if ((uVar16 & uVar33) != 0) {
        return pUVar19;
      }
    }
    iVar28 = iVar28 + 1;
  }
  func_0x00e899f0();
  uStack_2c = 0x4aa29;
  puVar29 = (undefined *)0x141c1dc;
  piStack_30 = (int *)(auStack_70 + 0x68);
  if (cRam0141c1dc == '\0') {
    uVar13 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar13;
    cRam0141c1dc = '\x01';
  }
  bVar12 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if ((UICamera *)(uint)bVar12 != (UICamera *)0x1) {
    return (UICamera *)(uint)bVar12;
  }
  if (x != (UnityEngine_Object *)0x0) {
    UnityEngine.GameObject::SendMessage
              ((UnityEngine_GameObject *)x,(System_String *)methodName,value,1,(void *)0x0);
    puVar29 = PTR_DAT_0127c7fc;
    iVar28 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar28 = *(int *)puVar29;
    }
    bVar12 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar28 + 0x50) + 0x50),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if ((UICamera *)(uint)bVar12 != (UICamera *)0x1) {
      return (UICamera *)(uint)bVar12;
    }
    iVar28 = *(int *)puVar29;
    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar28 = *(int *)puVar29;
    }
    bVar12 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar28 + 0x50) + 0x50),x,
                        (void *)0x0);
    if ((UICamera *)(uint)bVar12 != (UICamera *)0x1) {
      return (UICamera *)(uint)bVar12;
    }
    iVar28 = *(int *)puVar29;
    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar28 = *(int *)puVar29;
    }
    pUVar17 = *(UnityEngine_GameObject **)(*(int *)(iVar28 + 0x50) + 0x50);
    if (pUVar17 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SendMessage(pUVar17,(System_String *)methodName,value,1,(void *)0x0);
      return extraout_r0;
    }
  }
  func_0x00e899f0();
  uStack_48 = 0x4ab15;
  puStack_5c = puVar1;
  pvVar30 = (void *)0x141c1d8;
  uStack_60 = uVar33;
  puStack_58 = puVar29;
  pUStack_50 = x;
  ppiStack_4c = &piStack_30;
  if (cRam0141c1d8 == '\0') {
    uVar13 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar13;
    uVar13 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar13;
    uVar13 = func_0x00e8e7f8(0xa0);
    *(undefined4 *)PTR_DAT_0127cb54 = uVar13;
    uVar13 = func_0x00e8f1d0(0x72);
    *(undefined4 *)PTR_DAT_0127c8c8 = uVar13;
    cRam0141c1d8 = '\x01';
  }
  bVar12 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  hit = (UnityEngine_RaycastHit *)PTR_DAT_0127c7fc;
  if ((UICamera *)(uint)bVar12 != (UICamera *)0x1) {
    return (UICamera *)(uint)bVar12;
  }
  iVar28 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar28 = *(int *)hit;
  }
  pUVar19 = methodName;
  if (*(int *)(*(int *)(iVar28 + 0x50) + 0x5c) != 0) {
    func_0x00e97d5c(&uStack_6c,0x14);
    pUVar18 = (UICamera *)(*(code *)*puStack_68)(uStack_6c);
    pUVar19 = pUVar18;
    if (0 < (int)pUVar18) {
      do {
        iVar28 = *(int *)hit;
        if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar28 = *(int *)hit;
        }
        if (*(int *)(*(int *)(iVar28 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
        pUVar19 = (UICamera *)&pUVar19[-1].mIsEditor;
        func_0x00e97d5c(&uStack_6c,0x1f);
        pvVar30 = (void *)(*(code *)*puStack_68)(uStack_6c,pUVar19);
        if ((pvVar30 == (void *)0x0) ||
           (bVar12 = UnityEngine.Object::op_Equality
                               ((void *)0x0,*(UnityEngine_Object **)((int)pvVar30 + 8),
                                (UnityEngine_Object *)0x0,(void *)0x0), bVar12)) {
          iVar28 = *(int *)hit;
          if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar28 = *(int *)hit;
          }
          if (*(int *)(*(int *)(iVar28 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
          func_0x00e97d5c(&uStack_6c,0x1e);
          pUVar18 = (UICamera *)(*(code *)*puStack_68)(uStack_6c,pUVar19);
        }
        else {
          bVar12 = UnityEngine.Object::op_Equality
                             ((void *)0x0,*(UnityEngine_Object **)((int)pvVar30 + 8),
                              (UnityEngine_Object *)x_00,(void *)0x0);
          pUVar18 = (UICamera *)(uint)bVar12;
          if (pUVar18 == (UICamera *)0x1) {
            if (extraout_r2 == (UnityEngine_Camera *)0x1) {
              pUVar19 = (UICamera *)(*(int *)((int)pvVar30 + 0xc) + 1);
              *(UICamera **)((int)pvVar30 + 0xc) = pUVar19;
              return pUVar19;
            }
            pUVar18 = (UICamera *)(*(int *)((int)pvVar30 + 0xc) + -1);
            *(UICamera **)((int)pvVar30 + 0xc) = pUVar18;
            if (0 < (int)pUVar18) {
              return pUVar18;
            }
            iVar28 = *(int *)hit;
            if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar28 = *(int *)hit;
            }
            if (*(int *)(*(int *)(iVar28 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
            func_0x00e97d5c(&uStack_6c,0x1a);
            (*(code *)*puStack_68)(uStack_6c,pvVar30);
            auStack_70[0] = 0;
            puVar25 = auStack_70;
            uVar13 = *(undefined4 *)PTR_DAT_0127c1e8;
            goto LAB_0004acde;
          }
        }
      } while (0 < (int)pUVar19);
    }
    if (extraout_r2 != (UnityEngine_Camera *)0x1) {
      return pUVar18;
    }
    pvVar30 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb54);
    System.Object::_ctor(pvVar30,(void *)0x0);
    if (pvVar30 != (void *)0x0) {
      *(UICamera **)((int)pvVar30 + 8) = x_00;
      *(undefined4 *)((int)pvVar30 + 0xc) = 1;
      iVar28 = *(int *)hit;
      if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar28 = *(int *)hit;
      }
      if (*(int *)(*(int *)(iVar28 + 0x50) + 0x5c) != 0) {
        func_0x00e97d5c(&uStack_6c,0x16);
        (*(code *)*puStack_68)(uStack_6c,pvVar30);
        auStack_74[0] = 1;
        puVar25 = auStack_74;
        uVar13 = *(undefined4 *)PTR_DAT_0127c1e8;
LAB_0004acde:
        pvVar30 = (void *)func_0x00e91990(uVar13,puVar25);
        Notify(pvVar30,(UnityEngine_GameObject *)x_00,*(System_String **)PTR_DAT_0127c8c8,pvVar30,
               in_stack_ffffff88);
        return extraout_r0_00;
      }
    }
  }
LAB_0004ad5c:
  func_0x00e899f0();
  uStack_7c = 0x4ad61;
  puStack_84 = (undefined *)hit;
  pUVar18 = (UICamera *)0x141c1ac;
  pUStack_90 = x_00;
  pvStack_8c = pvVar30;
  pUStack_88 = pUVar19;
  pppiStack_80 = &ppiStack_4c;
  if (cRam0141c1ac == '\x01') {
    iVar28 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar28 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar28;
    cRam0141c1ac = '\x01';
  }
  if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar28 = *(int *)PTR_DAT_0127c7fc;
  }
  pUVar15 = extraout_r2;
  pUVar19 = x_00;
  if (*(int *)(*(int *)(iVar28 + 0x50) + 0x74) != 0) {
    func_0x00e97d5c(&uStack_9c,10);
    pUVar18 = (UICamera *)(*(code *)*puStack_98)(uStack_9c);
    pUVar19 = (UICamera *)PTR_DAT_0127c7fc;
    hit = (UnityEngine_RaycastHit *)0x0;
    pUVar15 = (UnityEngine_Camera *)&UNK_0000ffff;
    while( true ) {
      iVar28 = *(int *)pUVar19;
      if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar28 = *(int *)pUVar19;
      }
      iVar14 = *(int *)(iVar28 + 0x50);
      iVar31 = *(int *)(iVar14 + 100);
      if (iVar31 == 0) goto LAB_0004ae9e;
      if (*(int *)(iVar31 + 0xc) <= (int)hit) break;
      if (((*(ushort *)(iVar28 + 0xac) & 0x100) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar31 = *(int *)(*(int *)(*(int *)pUVar19 + 0x50) + 100);
      }
      if (iVar31 == 0) goto LAB_0004ae9e;
      if (*(UnityEngine_RaycastHit **)(iVar31 + 0xc) <= hit) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar28 = *(int *)(iVar31 + (int)hit * 4 + 0x10);
      if (iVar28 == 0) goto LAB_0004ae9e;
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(iVar28 + 0x28),
                          (UnityEngine_Object *)0x0,(void *)0x0);
      hit = (UnityEngine_RaycastHit *)((int)&(hit->m_Point).x + 1);
      if (bVar12) {
        pUVar18 = (UICamera *)((int)&pUVar18->klass + 1);
      }
    }
    if (((*(ushort *)(iVar28 + 0xac) & 0x100) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)(*(int *)pUVar19 + 0x50);
    }
    if (*(int *)(iVar14 + 0x6c) != 0) {
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar14 + 0x6c) + 0x28),
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar12) {
        pUVar18 = (UICamera *)((int)&pUVar18->klass + 1);
      }
      return pUVar18;
    }
  }
LAB_0004ae9e:
  func_0x00e899f0();
  uStack_a0 = 0x4aea3;
  pUStack_a8 = pUVar18;
  ppppiStack_a4 = &pppiStack_80;
  if (cRam0141c1b0 == '\x01') {
    iVar28 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar28 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar28;
    cRam0141c1b0 = '\x01';
  }
  if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar28 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar28 + 0x50) + 0x5c) != 0) {
    func_0x00e97d5c(&uStack_b0,0x17);
    pUVar19 = (UICamera *)(*(code *)*puStack_ac)(uStack_b0);
    return pUVar19;
  }
  func_0x00e899f0();
  uStack_b4 = 0x4af21;
  uStack_bc = 0x141c1b0;
  pppppiStack_b8 = &ppppiStack_a4;
  if (cRam0141c1b4 == '\x01') {
    iVar28 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar28 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar28;
    cRam0141c1b4 = '\x01';
  }
  uVar40 = (ulonglong)CONCAT14(*(byte *)(iVar28 + 0xad),iVar28);
  if (((*(byte *)(iVar28 + 0xad) & 1) != 0) &&
     (uVar40 = CONCAT44(*(int *)(iVar28 + 0x60),iVar28), *(int *)(iVar28 + 0x60) == 0)) {
    uVar40 = func_0x00e97f1c();
  }
  pUVar18 = get_eventHandler((void *)uVar40,(void *)(uVar40 >> 0x20));
  bVar12 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar18,(UnityEngine_Object *)0x0,
                      (void *)0x0);
  if (!bVar12) {
    return (UICamera *)0x0;
  }
  if (pUVar18 != (UICamera *)0x0) {
    bVar12 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)pUVar18->mCam,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar12) {
      pUVar19 = (UICamera *)
                UnityEngine.Component::get_camera((UnityEngine_Component *)pUVar18,(void *)0x0);
      pUVar18->mCam = (UnityEngine_Camera *)pUVar19;
      return pUVar19;
    }
    return (UICamera *)pUVar18->mCam;
  }
  func_0x00e899f0();
  uStack_c0 = 0x4af9d;
  ppppppiStack_c4 = &pppppiStack_b8;
  if ((((__this_05 != (UICamera *)0x0) &&
       (pUVar20 = get_cachedCamera(__this_05,__this_05), pUVar20 != (UnityEngine_Camera *)0x0)) &&
      (UnityEngine.Camera::get_depth(pUVar20,(void *)0x0), hit = extraout_r0_01,
      __this_06 != (UICamera *)0x0)) &&
     (pUVar20 = get_cachedCamera(__this_06,method_00), pUVar20 != (UnityEngine_Camera *)0x0)) {
    UnityEngine.Camera::get_depth(pUVar20,(void *)0x0);
    if ((float)extraout_r0_01 < extraout_r0_02) {
      return (UICamera *)0x1;
    }
    pUVar20 = get_cachedCamera(__this_05,method_01);
    if (pUVar20 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::get_depth(pUVar20,(void *)0x0);
      pUVar20 = get_cachedCamera(__this_06,method_02);
      hit = extraout_r0_03;
      if (pUVar20 != (UnityEngine_Camera *)0x0) {
        UnityEngine.Camera::get_depth(pUVar20,(void *)0x0);
        if (extraout_r0_04 < (float)extraout_r0_03) {
          return (UICamera *)0xffffffff;
        }
        return (UICamera *)0x0;
      }
    }
  }
  func_0x00e899f0();
  uStack_dc = 0x4b027;
  pppppppuVar41 = &ppppppiStack_e0;
  ppppppiStack_e0 = (int ******)&ppppppiStack_c4;
  if (cRam0141c1bc == '\0') {
    uVar13 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar13;
    uVar13 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar13;
    uVar13 = func_0x00e8e7f8(0xa7);
    *(undefined4 *)PTR_DAT_0127ca60 = uVar13;
    uVar13 = func_0x00e8e864(0xd7);
    *(undefined4 *)PTR_DAT_0127ccd4 = uVar13;
    uVar13 = func_0x00e8e864(0x800000d8);
    *(undefined4 *)PTR_DAT_0127ca4c = uVar13;
    uVar13 = func_0x00e8e864(0x800000d9);
    *(undefined4 *)PTR_DAT_0127c990 = uVar13;
    cRam0141c1bc = '\x01';
  }
  puVar5 = PTR_DAT_0127ccd4;
  puVar4 = PTR_DAT_0127ca60;
  puVar3 = PTR_DAT_0127ca4c;
  puVar2 = PTR_DAT_0127c990;
  puVar29 = PTR_DAT_0127c7fc;
  puVar1 = PTR_DAT_0127c7d4;
  pUVar20 = (UnityEngine_Camera *)(auStack_11c + 0xc);
  iVar28 = 0;
  while( true ) {
    iVar14 = *(int *)puVar29;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar29;
    }
    pUVar21 = pUVar20;
    if (*(int *)(*(int *)(iVar14 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(pUVar20,0x14);
    iVar14 = (*(code *)*puStack_10c)(auStack_11c._12_4_);
    if (iVar14 <= iVar28) {
      return (UICamera *)0x0;
    }
    iVar14 = *(int *)puVar29;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar29;
    }
    if (*(int *)(*(int *)(iVar14 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(pUVar20,0x1f);
    pUVar19 = (UICamera *)(*(code *)*puStack_10c)(auStack_11c._12_4_,iVar28);
    UVar34.y = (float)(int)extraout_var;
    UVar34.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    UVar34.x = extraout_s0;
    pUVar15 = pUVar20;
    if (pUVar19 == (UICamera *)0x0) break;
    bVar12 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar19,(void *)0x0);
    if (bVar12) {
      pUVar17 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar19,(void *)0x0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        UVar34.x = (float)func_0x00e97f1c();
        UVar34.y = (float)(int)extraout_var_00;
        UVar34.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      bVar12 = NGUITools::GetActive((void *)0x0,pUVar17,(void *)0x0);
      if (bVar12) {
        pUVar21 = get_cachedCamera(pUVar19,method_04);
        iVar14 = *(int *)puVar29;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          UVar34.x = (float)func_0x00e97f1c();
          UVar34.y = (float)(int)extraout_var_01;
          UVar34.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          iVar14 = *(int *)puVar29;
        }
        *(UnityEngine_Camera **)(*(int *)(iVar14 + 0x50) + 0x40) = pUVar21;
        pvVar30 = *(void **)(*(int *)(*(int *)puVar29 + 0x50) + 0x40);
        if (pvVar30 == (void *)0x0) break;
        UVar34 = UnityEngine.Camera::ScreenToViewportPoint
                           ((UnityEngine_Camera *)auStack_11c,UVar34,pvVar30);
        position._4_8_ = UVar34._4_8_;
        if ((((0.0 <= (float)auStack_11c._0_4_) && ((float)auStack_11c._0_4_ <= 1.0)) &&
            (position.x = (float)auStack_11c._4_4_, 0.0 <= (float)auStack_11c._4_4_)) &&
           ((float)auStack_11c._4_4_ <= 1.0)) {
          iVar14 = *(int *)puVar29;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            position.x = (float)func_0x00e97f1c();
            position.y = (float)(int)extraout_var_02;
            position.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
            iVar14 = *(int *)puVar29;
          }
          pUVar26 = *(UnityEngine_Camera **)(*(int *)(iVar14 + 0x50) + 0x40);
          if (pUVar26 == (UnityEngine_Camera *)0x0) break;
          UnityEngine.Camera::ScreenPointToRay(&UStack_134,pUVar26,position,method_03);
          fVar11 = UStack_134.m_Direction.z;
          fVar10 = UStack_134.m_Direction.y;
          fVar9 = UStack_134.m_Direction.x;
          fVar8 = UStack_134.m_Origin.z;
          fVar7 = UStack_134.m_Origin.y;
          fVar6 = UStack_134.m_Origin.x;
          pUVar26 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar29 + 0x50) + 0x40);
          if (pUVar26 == (UnityEngine_Camera *)0x0) break;
          hit = (UnityEngine_RaycastHit *)UnityEngine.Camera::get_cullingMask(pUVar26,(void *)0x0);
          pUVar21 = (UnityEngine_Camera *)
                    UnityEngine.LayerMask::op_Implicit
                              ((void *)0x0,
                               (UnityEngine_LayerMask)(pUVar19->eventReceiverMask).m_Mask,
                               (void *)0x0);
          distance = pUVar19->rangeDistance;
          if (distance <= 0.0) {
            iVar14 = *(int *)puVar29;
            if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar14 = *(int *)puVar29;
            }
            pUVar26 = *(UnityEngine_Camera **)(*(int *)(iVar14 + 0x50) + 0x40);
            if (pUVar26 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_farClipPlane(pUVar26,(void *)0x0);
            pUVar26 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar29 + 0x50) + 0x40);
            if (pUVar26 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_nearClipPlane(pUVar26,(void *)0x0);
            uVar39 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                    CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
            distance = (float)uVar39;
          }
          if (pUVar19->clipRaycasts == false) {
            ray.m_Direction.y = fVar10;
            ray.m_Direction.x = fVar9;
            ray.m_Direction.z = fVar11;
            ray.m_Origin.y = fVar7;
            ray.m_Origin.x = fVar6;
            ray.m_Origin.z = fVar8;
            bVar12 = UnityEngine.Physics::Raycast
                               ((void *)0x0,ray,(UnityEngine_RaycastHit *)unaff_d8,distance,
                                (int)distance,(void *)((uint)pUVar21 & (uint)hit));
            if (bVar12) {
              return (UICamera *)0x1;
            }
          }
          else {
            ray_00.m_Direction.y = fVar10;
            ray_00.m_Direction.x = fVar9;
            ray_00.m_Direction.z = fVar11;
            ray_00.m_Origin.y = fVar7;
            ray_00.m_Origin.x = fVar6;
            ray_00.m_Origin.z = fVar8;
            pUVar18 = UnityEngine.Physics::RaycastAll
                                ((void *)0x0,ray_00,distance,(int)distance,
                                 (void *)((uint)pUVar21 & (uint)hit));
            pUVar21 = (UnityEngine_Camera *)0x0;
            if (pUVar18 == (UICamera *)0x0) break;
            pvVar30 = (pUVar18->m_UnityRuntimeReferenceData).cachedPtr;
            if ((int)pvVar30 < 2) {
              if (pvVar30 == (void *)0x1) {
                pvVar22 = *(void **)puVar29;
                pvVar30 = extraout_r2_00;
                if (((*(byte *)((int)pvVar22 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar22 + 0x60) == 0)) {
                  pvVar22 = (void *)func_0x00e97f1c();
                  pvVar30 = extraout_r2_01;
                }
                hit = (UnityEngine_RaycastHit *)&pUVar18->debug;
                bVar12 = IsVisible(pvVar22,hit,pvVar30);
                puVar42 = (undefined8 *)unaff_d8;
                if (bVar12) {
                  if ((pUVar18->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
LAB_0004b4c6:
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
LAB_0004b4ce:
                  uVar39 = *(undefined8 *)&(hit->m_Point).z;
                  uVar35 = *(undefined8 *)&hit->m_Distance;
                  uVar36 = *(undefined8 *)&(hit->m_UV).y;
                  uVar37 = *(undefined8 *)&(hit->m_Normal).y;
                  uVar38 = *(undefined8 *)&hit->m_FaceID;
                  *puVar42 = *(undefined8 *)&hit->m_Point;
                  puVar42[1] = uVar39;
                  *(undefined8 *)((int)puVar42 + 0x1c) = uVar35;
                  *(undefined8 *)((int)puVar42 + 0x24) = uVar36;
                  puVar42[2] = uVar37;
                  puVar42[3] = uVar38;
                  return (UICamera *)0x1;
                }
              }
            }
            else {
              iVar14 = *(int *)puVar29;
              if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar14 = *(int *)puVar29;
              }
              if (*(int *)(*(int *)(iVar14 + 0x50) + 0x80) == 0) {
                hit = *(UnityEngine_RaycastHit **)puVar5;
                pvVar30 = (void *)func_0x00e919f4(*(undefined4 *)puVar4);
                System.Comparison<RaycastHit>::_ctor(pvVar30,(void *)0x0,hit,*(void **)puVar3);
                iVar14 = *(int *)puVar29;
                if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar14 = *(int *)puVar29;
                }
                *(void **)(*(int *)(iVar14 + 0x50) + 0x80) = pvVar30;
                iVar14 = *(int *)puVar29;
              }
              if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar14 = *(int *)puVar29;
              }
              System.Array::Sort<RaycastHit>
                        ((void *)0x0,pUVar18,*(void **)(*(int *)(iVar14 + 0x50) + 0x80),
                         *(void **)puVar2);
              pvVar30 = (pUVar18->m_UnityRuntimeReferenceData).cachedPtr;
              pUVar19 = pUVar18;
              if (0 < (int)pvVar30) {
                hit = (UnityEngine_RaycastHit *)&pUVar18->debug;
                pvVar32 = (void *)0x0;
                pvVar22 = extraout_r2_02;
                do {
                  if ((pUVar18->m_UnityRuntimeReferenceData).cachedPtr <= pvVar32) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar22 = extraout_r2_03;
                  }
                  __this_03 = *(void **)puVar29;
                  if (((*(byte *)((int)__this_03 + 0xad) & 1) != 0) &&
                     (*(int *)((int)__this_03 + 0x60) == 0)) {
                    __this_03 = (void *)func_0x00e97f1c();
                    pvVar22 = extraout_r2_04;
                  }
                  bVar12 = IsVisible(__this_03,hit,pvVar22);
                  puVar42 = (undefined8 *)unaff_d8;
                  if (bVar12) {
                    if ((pUVar18->m_UnityRuntimeReferenceData).cachedPtr <= pvVar32)
                    goto LAB_0004b4c6;
                    goto LAB_0004b4ce;
                  }
                  pvVar32 = (void *)((int)pvVar32 + 1);
                  hit = hit + 1;
                  pvVar22 = extraout_r2_05;
                } while ((int)pvVar32 < (int)pvVar30);
              }
            }
          }
        }
      }
    }
    iVar28 = iVar28 + 1;
  }
  func_0x00e899f0();
  method_05 = IsVisible + 1;
  puVar25 = auStack_16e + -0x22;
  uVar13 = 0x141c1c0;
  uVar23 = extraout_r2_06;
  uVar27 = extraout_r3;
  if (cRam0141c1c0 == '\0') {
    uVar23 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar23;
    uVar23 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar23;
    cRam0141c1c0 = '\x01';
    uVar23 = extraout_r2_07;
    uVar27 = extraout_r3_00;
  }
  __this_00.m_Normal.z = (float)in_stack_fffffe5c;
  __this_00.m_Normal.y = (float)in_stack_fffffe58;
  __this_00.m_FaceID = (int)in_stack_fffffe60;
  __this_00.m_Distance = (float)(int)((ulonglong)in_stack_fffffe60 >> 0x20);
  __this_00.m_UV.x = (float)iVar28;
  __this_00.m_UV.y = (float)pUVar21;
  __this_00.m_Collider = (UnityEngine_Collider *)pppppppuVar41;
  __this_00.m_Point.y = 0.0;
  __this_00.m_Point.x = (float)extraout_r1;
  __this_00.m_Normal.x = (float)uVar27;
  __this_00.m_Point.z = (float)uVar23;
  __this_04 = UnityEngine.RaycastHit::get_collider(__this_00,method_05);
  if (__this_04 != (UnityEngine_Collider *)0x0) {
    pUVar17 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_04,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar24 = (UIPanel *)
              NGUITools::FindInParents<UIInput>((void *)0x0,pUVar17,*(void **)PTR_DAT_0127c7c8);
    bVar12 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)pUVar24,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar12) {
      return (UICamera *)0x1;
    }
    __this_01.m_Normal.z = (float)in_stack_fffffe5c;
    __this_01.m_Normal.y = (float)in_stack_fffffe58;
    __this_01.m_FaceID = (int)in_stack_fffffe60;
    __this_01.m_Distance = (float)(int)((ulonglong)in_stack_fffffe60 >> 0x20);
    __this_01.m_UV.x = (float)iVar28;
    __this_01.m_UV.y = (float)pUVar21;
    __this_01.m_Collider = (UnityEngine_Collider *)pppppppuVar41;
    __this_01.m_Point.y = (float)extraout_r1;
    __this_01.m_Point.x = (float)(auStackY_258 + 0xb4);
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
    UVar34 = UnityEngine.RaycastHit::get_point(__this_01,method_05);
    uVar13 = 0;
    if (pUVar24 != (UIPanel *)0x0) {
      bVar12 = UIPanel::IsVisible(pUVar24,UVar34,in_stack_fffffe5c);
      return (UICamera *)(uint)bVar12;
    }
  }
  uVar39 = func_0x00e899f0();
  pvVar30 = (void *)((ulonglong)uVar39 >> 0x20);
  pUVar24 = (UIPanel *)uVar39;
  uVar23 = 0x4b5d7;
  v.y = (float)(int)extraout_var_03;
  v.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  v.x = 0.001;
  if (0.001 <= pUVar24->mAlpha) {
    if (pUVar24->mClipping == 0) {
      return (UICamera *)0x1;
    }
    uVar33 = extraout_r1;
    UIPanel::UpdateTransformMatrix(pUVar24,pvVar30);
    __this_02.m11 = 0.0;
    __this_02.m01 = (float)extraout_r3_02;
    __this_02.m21 = in_stack_fffffe30;
    __this_02.m31 = in_stack_fffffe34;
    __this_02.m02 = (float)in_stack_fffffe38;
    __this_02.m12 = (float)pUVar15;
    __this_02.m22 = (float)pUVar19;
    __this_02.m32 = (float)uVar33;
    __this_02.m03 = (float)uVar13;
    __this_02.m13 = (float)hit;
    __this_02.m23 = (float)puVar25;
    __this_02.m33 = (float)uVar23;
    __this_02.m10 = (float)&pUVar24->mWorldToLocal;
    __this_02.m00 = (float)(auStackY_258 + 0x88);
    __this_02.m30 = (float)extraout_r2_08;
    __this_02.m20 = (float)pvVar30;
    UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_02,v,in_stack_fffffe58);
    if (in_stack_fffffe30 < (pUVar24->mMin).x) {
      return (UICamera *)0x0;
    }
    if ((pUVar24->mMin).y <= in_stack_fffffe34) {
      if ((pUVar24->mMax).x < in_stack_fffffe30) {
        return (UICamera *)0x0;
      }
      if (in_stack_fffffe34 <= (pUVar24->mMax).y) {
        return (UICamera *)0x1;
      }
      return (UICamera *)0x0;
    }
  }
  return (UICamera *)0x0;
}
