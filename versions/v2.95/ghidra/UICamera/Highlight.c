// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UICamera__Highlight (Il2CppObject* __this, UnityEngine_GameObject_o* go, bool highlighted, const MethodInfo* method);
// RVA 0x46b14

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::Highlight(void *__this,UnityEngine_GameObject *go,bool highlighted,void *method)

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
  undefined *puVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  bool bVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  UICamera *pUVar17;
  UnityEngine_Camera *pUVar18;
  UnityEngine_RaycastHit *extraout_r0;
  float extraout_r0_00;
  UnityEngine_RaycastHit *extraout_r0_01;
  UnityEngine_GameObject *pUVar19;
  UnityEngine_Camera *pUVar20;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *pvVar21;
  void *__this_03;
  undefined4 uVar22;
  UnityEngine_Collider *__this_04;
  UIPanel *pUVar23;
  undefined1 *puVar24;
  int iVar25;
  UICamera *__this_05;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  UnityEngine_Camera *pUVar26;
  uint extraout_r1;
  UICamera *__this_06;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar27;
  uint extraout_r3_01;
  uint extraout_r3_02;
  void *pvVar28;
  int unaff_r5;
  int iVar29;
  void *pvVar30;
  UnityEngine_RaycastHit *hit;
  UnityEngine_Camera *pUVar31;
  float extraout_s0;
  float distance;
  undefined8 uVar32;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar33;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 v;
  undefined8 unaff_d8;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  ulonglong uVar38;
  undefined1 auStackY_214 [128];
  float in_stack_fffffe74;
  float in_stack_fffffe78;
  undefined4 in_stack_fffffe7c;
  uint uVar39;
  void *in_stack_fffffe9c;
  void *in_stack_fffffea0;
  undefined8 in_stack_fffffea4;
  undefined1 ******ppppppuVar40;
  code *method_05;
  undefined1 auStack_12a [58];
  UnityEngine_Ray UStack_f0;
  undefined1 auStack_d8 [16];
  undefined4 *puStack_c8;
  undefined1 *****pppppuStack_9c;
  undefined4 uStack_98;
  undefined8 *puVar41;
  undefined1 ****ppppuStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 ***pppuStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  int iStack_64;
  undefined1 **ppuStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  UnityEngine_Camera *pUStack_50;
  UnityEngine_GameObject *pUStack_4c;
  void *pvStack_48;
  int iStack_44;
  undefined *puStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  void *in_stack_ffffffcc;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pUVar31 = (UnityEngine_Camera *)(uint)highlighted;
  pvVar28 = (void *)0x141c1d8;
  if (cRam0141c1d8 == '\0') {
    uVar14 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar14;
    uVar14 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar14;
    uVar14 = func_0x00e8e7f8(0xa0);
    *(undefined4 *)PTR_DAT_0127cb54 = uVar14;
    uVar14 = func_0x00e8f1d0(0x72);
    *(undefined4 *)PTR_DAT_0127c8c8 = uVar14;
    cRam0141c1d8 = '\x01';
  }
  bVar13 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,(void *)0x0);
  hit = (UnityEngine_RaycastHit *)PTR_DAT_0127c7fc;
  if (!bVar13) {
    return;
  }
  iVar15 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar15 = *(int *)hit;
  }
  if (*(int *)(*(int *)(iVar15 + 0x50) + 0x5c) != 0) {
    func_0x00e97d5c(&uStack_28,0x14);
    unaff_r5 = (*(code *)*uStack_24)(uStack_28);
    if (0 < unaff_r5) {
      do {
        iVar15 = *(int *)hit;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)hit;
        }
        if (*(int *)(*(int *)(iVar15 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
        unaff_r5 = unaff_r5 + -1;
        func_0x00e97d5c(&uStack_28,0x1f);
        pvVar28 = (void *)(*(code *)*uStack_24)(uStack_28,unaff_r5);
        if ((pvVar28 == (void *)0x0) ||
           (bVar13 = UnityEngine.Object::op_Equality
                               ((void *)0x0,*(UnityEngine_Object **)((int)pvVar28 + 8),
                                (UnityEngine_Object *)0x0,(void *)0x0), bVar13)) {
          iVar15 = *(int *)hit;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)hit;
          }
          if (*(int *)(*(int *)(iVar15 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
          func_0x00e97d5c(&uStack_28,0x1e);
          (*(code *)*uStack_24)(uStack_28,unaff_r5);
        }
        else {
          bVar13 = UnityEngine.Object::op_Equality
                             ((void *)0x0,*(UnityEngine_Object **)((int)pvVar28 + 8),
                              (UnityEngine_Object *)go,(void *)0x0);
          if (bVar13) {
            if (pUVar31 == (UnityEngine_Camera *)0x1) {
              *(int *)((int)pvVar28 + 0xc) = *(int *)((int)pvVar28 + 0xc) + 1;
              return;
            }
            iVar15 = *(int *)((int)pvVar28 + 0xc) + -1;
            *(int *)((int)pvVar28 + 0xc) = iVar15;
            if (0 < iVar15) {
              return;
            }
            iVar15 = *(int *)hit;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)hit;
            }
            if (*(int *)(*(int *)(iVar15 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
            func_0x00e97d5c(&uStack_28,0x1a);
            (*(code *)*uStack_24)(uStack_28,pvVar28);
            auStack_2c[0] = 0;
            puVar24 = auStack_2c;
            uVar14 = *(undefined4 *)PTR_DAT_0127c1e8;
            goto LAB_0004acde;
          }
        }
      } while (0 < unaff_r5);
    }
    if (pUVar31 != (UnityEngine_Camera *)0x1) {
      return;
    }
    pvVar28 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb54);
    System.Object::_ctor(pvVar28,(void *)0x0);
    if (pvVar28 != (void *)0x0) {
      *(UnityEngine_GameObject **)((int)pvVar28 + 8) = go;
      *(undefined4 *)((int)pvVar28 + 0xc) = 1;
      iVar15 = *(int *)hit;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)hit;
      }
      if (*(int *)(*(int *)(iVar15 + 0x50) + 0x5c) != 0) {
        func_0x00e97d5c(&uStack_28,0x16);
        (*(code *)*uStack_24)(uStack_28,pvVar28);
        auStack_30[0] = 1;
        puVar24 = auStack_30;
        uVar14 = *(undefined4 *)PTR_DAT_0127c1e8;
LAB_0004acde:
        pvVar28 = (void *)func_0x00e91990(uVar14,puVar24);
        Notify(pvVar28,go,*(System_String **)PTR_DAT_0127c8c8,pvVar28,in_stack_ffffffcc);
        return;
      }
    }
  }
LAB_0004ad5c:
  func_0x00e899f0();
  uStack_38 = 0x4ad61;
  puStack_40 = (undefined *)hit;
  iVar15 = 0x141c1ac;
  pUStack_50 = pUVar31;
  pUStack_4c = go;
  pvStack_48 = pvVar28;
  iStack_44 = unaff_r5;
  puStack_3c = auStack_2c + 0x24;
  if (cRam0141c1ac == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar16 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar16;
    cRam0141c1ac = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar16 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar16 + 0x50) + 0x74) != 0) {
    func_0x00e97d5c(&uStack_58,10);
    iVar15 = (*(code *)*puStack_54)(uStack_58);
    go = (UnityEngine_GameObject *)PTR_DAT_0127c7fc;
    hit = (UnityEngine_RaycastHit *)0x0;
    pUVar31 = (UnityEngine_Camera *)&UNK_0000ffff;
    while( true ) {
      iVar16 = *(int *)go;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)go;
      }
      iVar25 = *(int *)(iVar16 + 0x50);
      iVar29 = *(int *)(iVar25 + 100);
      if (iVar29 == 0) goto LAB_0004ae9e;
      if (*(int *)(iVar29 + 0xc) <= (int)hit) break;
      if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar29 = *(int *)(*(int *)(*(int *)go + 0x50) + 100);
      }
      if (iVar29 == 0) goto LAB_0004ae9e;
      if (*(UnityEngine_RaycastHit **)(iVar29 + 0xc) <= hit) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar16 = *(int *)(iVar29 + (int)hit * 4 + 0x10);
      if (iVar16 == 0) goto LAB_0004ae9e;
      bVar13 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(iVar16 + 0x28),
                          (UnityEngine_Object *)0x0,(void *)0x0);
      hit = (UnityEngine_RaycastHit *)((int)&(hit->m_Point).x + 1);
      if (bVar13) {
        iVar15 = iVar15 + 1;
      }
    }
    if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar25 = *(int *)(*(int *)go + 0x50);
    }
    if (*(int *)(iVar25 + 0x6c) != 0) {
      UnityEngine.Object::op_Inequality
                ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar25 + 0x6c) + 0x28),
                 (UnityEngine_Object *)0x0,(void *)0x0);
      return;
    }
  }
LAB_0004ae9e:
  func_0x00e899f0();
  uStack_5c = 0x4aea3;
  iStack_64 = iVar15;
  ppuStack_60 = &puStack_3c;
  if (cRam0141c1b0 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar15 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar15;
    cRam0141c1b0 = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar15 = *(int *)PTR_DAT_0127c7fc;
  }
  if (*(int *)(*(int *)(iVar15 + 0x50) + 0x5c) != 0) {
    func_0x00e97d5c(&uStack_6c,0x17);
    (*(code *)*puStack_68)(uStack_6c);
    return;
  }
  func_0x00e899f0();
  uStack_70 = 0x4af21;
  uStack_78 = 0x141c1b0;
  pppuStack_74 = &ppuStack_60;
  if (cRam0141c1b4 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar15 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar15;
    cRam0141c1b4 = '\x01';
  }
  uVar38 = (ulonglong)CONCAT14(*(byte *)(iVar15 + 0xad),iVar15);
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
     (uVar38 = CONCAT44(*(int *)(iVar15 + 0x60),iVar15), *(int *)(iVar15 + 0x60) == 0)) {
    uVar38 = func_0x00e97f1c();
  }
  pUVar17 = get_eventHandler((void *)uVar38,(void *)(uVar38 >> 0x20));
  bVar13 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,
                      (void *)0x0);
  if (!bVar13) {
    return;
  }
  if (pUVar17 != (UICamera *)0x0) {
    bVar13 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)pUVar17->mCam,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar13) {
      pUVar31 = UnityEngine.Component::get_camera((UnityEngine_Component *)pUVar17,(void *)0x0);
      pUVar17->mCam = pUVar31;
      return;
    }
    return;
  }
  func_0x00e899f0();
  uStack_7c = 0x4af9d;
  ppppuStack_80 = &pppuStack_74;
  if ((((__this_05 != (UICamera *)0x0) &&
       (pUVar18 = get_cachedCamera(__this_05,__this_05), pUVar18 != (UnityEngine_Camera *)0x0)) &&
      (UnityEngine.Camera::get_depth(pUVar18,(void *)0x0), hit = extraout_r0,
      __this_06 != (UICamera *)0x0)) &&
     (pUVar18 = get_cachedCamera(__this_06,method_00), pUVar18 != (UnityEngine_Camera *)0x0)) {
    UnityEngine.Camera::get_depth(pUVar18,(void *)0x0);
    if ((float)extraout_r0 < extraout_r0_00) {
      return;
    }
    pUVar18 = get_cachedCamera(__this_05,method_01);
    if (pUVar18 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::get_depth(pUVar18,(void *)0x0);
      pUVar18 = get_cachedCamera(__this_06,method_02);
      hit = extraout_r0_01;
      if (pUVar18 != (UnityEngine_Camera *)0x0) {
        UnityEngine.Camera::get_depth(pUVar18,(void *)0x0);
        return;
      }
    }
  }
  func_0x00e899f0();
  uStack_98 = 0x4b027;
  ppppppuVar40 = &pppppuStack_9c;
  pppppuStack_9c = &ppppuStack_80;
  if (cRam0141c1bc == '\0') {
    uVar14 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar14;
    uVar14 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar14;
    uVar14 = func_0x00e8e7f8(0xa7);
    *(undefined4 *)PTR_DAT_0127ca60 = uVar14;
    uVar14 = func_0x00e8e864(0xd7);
    *(undefined4 *)PTR_DAT_0127ccd4 = uVar14;
    uVar14 = func_0x00e8e864(0x800000d8);
    *(undefined4 *)PTR_DAT_0127ca4c = uVar14;
    uVar14 = func_0x00e8e864(0x800000d9);
    *(undefined4 *)PTR_DAT_0127c990 = uVar14;
    cRam0141c1bc = '\x01';
  }
  puVar6 = PTR_DAT_0127ccd4;
  puVar5 = PTR_DAT_0127ca60;
  puVar4 = PTR_DAT_0127ca4c;
  puVar3 = PTR_DAT_0127c990;
  puVar2 = PTR_DAT_0127c7fc;
  puVar1 = PTR_DAT_0127c7d4;
  pUVar18 = (UnityEngine_Camera *)(auStack_d8 + 0xc);
  iVar15 = 0;
  while( true ) {
    iVar16 = *(int *)puVar2;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)puVar2;
    }
    pUVar20 = pUVar18;
    if (*(int *)(*(int *)(iVar16 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(pUVar18,0x14);
    iVar16 = (*(code *)*puStack_c8)(auStack_d8._12_4_);
    if (iVar16 <= iVar15) {
      return;
    }
    iVar16 = *(int *)puVar2;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)puVar2;
    }
    if (*(int *)(*(int *)(iVar16 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(pUVar18,0x1f);
    go = (UnityEngine_GameObject *)(*(code *)*puStack_c8)(auStack_d8._12_4_,iVar15);
    UVar33.y = (float)(int)extraout_var;
    UVar33.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    UVar33.x = extraout_s0;
    pUVar31 = pUVar18;
    if ((UICamera *)go == (UICamera *)0x0) break;
    bVar13 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)go,(void *)0x0);
    if (bVar13) {
      pUVar19 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)go,(void *)0x0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        UVar33.x = (float)func_0x00e97f1c();
        UVar33.y = (float)(int)extraout_var_00;
        UVar33.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      bVar13 = NGUITools::GetActive((void *)0x0,pUVar19,(void *)0x0);
      if (bVar13) {
        pUVar20 = get_cachedCamera((UICamera *)go,method_04);
        iVar16 = *(int *)puVar2;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          UVar33.x = (float)func_0x00e97f1c();
          UVar33.y = (float)(int)extraout_var_01;
          UVar33.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          iVar16 = *(int *)puVar2;
        }
        *(UnityEngine_Camera **)(*(int *)(iVar16 + 0x50) + 0x40) = pUVar20;
        pvVar28 = *(void **)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
        if (pvVar28 == (void *)0x0) break;
        UVar33 = UnityEngine.Camera::ScreenToViewportPoint
                           ((UnityEngine_Camera *)auStack_d8,UVar33,pvVar28);
        position._4_8_ = UVar33._4_8_;
        if ((((0.0 <= (float)auStack_d8._0_4_) && ((float)auStack_d8._0_4_ <= 1.0)) &&
            (position.x = (float)auStack_d8._4_4_, 0.0 <= (float)auStack_d8._4_4_)) &&
           ((float)auStack_d8._4_4_ <= 1.0)) {
          iVar16 = *(int *)puVar2;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            position.x = (float)func_0x00e97f1c();
            position.y = (float)(int)extraout_var_02;
            position.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
            iVar16 = *(int *)puVar2;
          }
          pUVar26 = *(UnityEngine_Camera **)(*(int *)(iVar16 + 0x50) + 0x40);
          if (pUVar26 == (UnityEngine_Camera *)0x0) break;
          UnityEngine.Camera::ScreenPointToRay(&UStack_f0,pUVar26,position,method_03);
          fVar12 = UStack_f0.m_Direction.z;
          fVar11 = UStack_f0.m_Direction.y;
          fVar10 = UStack_f0.m_Direction.x;
          fVar9 = UStack_f0.m_Origin.z;
          fVar8 = UStack_f0.m_Origin.y;
          fVar7 = UStack_f0.m_Origin.x;
          pUVar26 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
          if (pUVar26 == (UnityEngine_Camera *)0x0) break;
          hit = (UnityEngine_RaycastHit *)UnityEngine.Camera::get_cullingMask(pUVar26,(void *)0x0);
          pUVar20 = (UnityEngine_Camera *)
                    UnityEngine.LayerMask::op_Implicit
                              ((void *)0x0,
                               (UnityEngine_LayerMask)(((UICamera *)go)->eventReceiverMask).m_Mask,
                               (void *)0x0);
          distance = ((UICamera *)go)->rangeDistance;
          if (distance <= 0.0) {
            iVar16 = *(int *)puVar2;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar2;
            }
            pUVar26 = *(UnityEngine_Camera **)(*(int *)(iVar16 + 0x50) + 0x40);
            if (pUVar26 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_farClipPlane(pUVar26,(void *)0x0);
            pUVar26 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
            if (pUVar26 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_nearClipPlane(pUVar26,(void *)0x0);
            uVar32 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                                    CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
            distance = (float)uVar32;
          }
          if (((UICamera *)go)->clipRaycasts == false) {
            ray.m_Direction.y = fVar11;
            ray.m_Direction.x = fVar10;
            ray.m_Direction.z = fVar12;
            ray.m_Origin.y = fVar8;
            ray.m_Origin.x = fVar7;
            ray.m_Origin.z = fVar9;
            bVar13 = UnityEngine.Physics::Raycast
                               ((void *)0x0,ray,(UnityEngine_RaycastHit *)unaff_d8,distance,
                                (int)distance,(void *)((uint)pUVar20 & (uint)hit));
            if (bVar13) {
              return;
            }
          }
          else {
            ray_00.m_Direction.y = fVar11;
            ray_00.m_Direction.x = fVar10;
            ray_00.m_Direction.z = fVar12;
            ray_00.m_Origin.y = fVar8;
            ray_00.m_Origin.x = fVar7;
            ray_00.m_Origin.z = fVar9;
            pUVar17 = UnityEngine.Physics::RaycastAll
                                ((void *)0x0,ray_00,distance,(int)distance,
                                 (void *)((uint)pUVar20 & (uint)hit));
            pUVar20 = (UnityEngine_Camera *)0x0;
            if (pUVar17 == (UICamera *)0x0) break;
            pvVar28 = (pUVar17->m_UnityRuntimeReferenceData).cachedPtr;
            if ((int)pvVar28 < 2) {
              if (pvVar28 == (void *)0x1) {
                pvVar21 = *(void **)puVar2;
                pvVar28 = extraout_r2;
                if (((*(byte *)((int)pvVar21 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar21 + 0x60) == 0)) {
                  pvVar21 = (void *)func_0x00e97f1c();
                  pvVar28 = extraout_r2_00;
                }
                hit = (UnityEngine_RaycastHit *)&pUVar17->debug;
                bVar13 = IsVisible(pvVar21,hit,pvVar28);
                puVar41 = (undefined8 *)unaff_d8;
                if (bVar13) {
                  if ((pUVar17->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
LAB_0004b4c6:
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
LAB_0004b4ce:
                  uVar32 = *(undefined8 *)&(hit->m_Point).z;
                  uVar34 = *(undefined8 *)&hit->m_Distance;
                  uVar35 = *(undefined8 *)&(hit->m_UV).y;
                  uVar36 = *(undefined8 *)&(hit->m_Normal).y;
                  uVar37 = *(undefined8 *)&hit->m_FaceID;
                  *puVar41 = *(undefined8 *)&hit->m_Point;
                  puVar41[1] = uVar32;
                  *(undefined8 *)((int)puVar41 + 0x1c) = uVar34;
                  *(undefined8 *)((int)puVar41 + 0x24) = uVar35;
                  puVar41[2] = uVar36;
                  puVar41[3] = uVar37;
                  return;
                }
              }
            }
            else {
              iVar16 = *(int *)puVar2;
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar16 = *(int *)puVar2;
              }
              if (*(int *)(*(int *)(iVar16 + 0x50) + 0x80) == 0) {
                hit = *(UnityEngine_RaycastHit **)puVar6;
                pvVar28 = (void *)func_0x00e919f4(*(undefined4 *)puVar5);
                System.Comparison<RaycastHit>::_ctor(pvVar28,(void *)0x0,hit,*(void **)puVar4);
                iVar16 = *(int *)puVar2;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar16 = *(int *)puVar2;
                }
                *(void **)(*(int *)(iVar16 + 0x50) + 0x80) = pvVar28;
                iVar16 = *(int *)puVar2;
              }
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar16 = *(int *)puVar2;
              }
              System.Array::Sort<RaycastHit>
                        ((void *)0x0,pUVar17,*(void **)(*(int *)(iVar16 + 0x50) + 0x80),
                         *(void **)puVar3);
              pvVar28 = (pUVar17->m_UnityRuntimeReferenceData).cachedPtr;
              go = (UnityEngine_GameObject *)pUVar17;
              if (0 < (int)pvVar28) {
                hit = (UnityEngine_RaycastHit *)&pUVar17->debug;
                pvVar30 = (void *)0x0;
                pvVar21 = extraout_r2_01;
                do {
                  if ((pUVar17->m_UnityRuntimeReferenceData).cachedPtr <= pvVar30) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar21 = extraout_r2_02;
                  }
                  __this_03 = *(void **)puVar2;
                  if (((*(byte *)((int)__this_03 + 0xad) & 1) != 0) &&
                     (*(int *)((int)__this_03 + 0x60) == 0)) {
                    __this_03 = (void *)func_0x00e97f1c();
                    pvVar21 = extraout_r2_03;
                  }
                  bVar13 = IsVisible(__this_03,hit,pvVar21);
                  puVar41 = (undefined8 *)unaff_d8;
                  if (bVar13) {
                    if (pvVar30 < (pUVar17->m_UnityRuntimeReferenceData).cachedPtr)
                    goto LAB_0004b4ce;
                    goto LAB_0004b4c6;
                  }
                  pvVar30 = (void *)((int)pvVar30 + 1);
                  hit = hit + 1;
                  pvVar21 = extraout_r2_04;
                } while ((int)pvVar30 < (int)pvVar28);
              }
            }
          }
        }
      }
    }
    iVar15 = iVar15 + 1;
  }
  func_0x00e899f0();
  method_05 = IsVisible + 1;
  puVar24 = auStack_12a + -0x22;
  uVar14 = 0x141c1c0;
  uVar22 = extraout_r2_05;
  uVar27 = extraout_r3;
  if (cRam0141c1c0 == '\0') {
    uVar22 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar22;
    uVar22 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar22;
    cRam0141c1c0 = '\x01';
    uVar22 = extraout_r2_06;
    uVar27 = extraout_r3_00;
  }
  __this_00.m_Normal.z = (float)in_stack_fffffea0;
  __this_00.m_Normal.y = (float)in_stack_fffffe9c;
  __this_00.m_FaceID = (int)in_stack_fffffea4;
  __this_00.m_Distance = (float)(int)((ulonglong)in_stack_fffffea4 >> 0x20);
  __this_00.m_UV.x = (float)iVar15;
  __this_00.m_UV.y = (float)pUVar20;
  __this_00.m_Collider = (UnityEngine_Collider *)ppppppuVar40;
  __this_00.m_Point.y = 0.0;
  __this_00.m_Point.x = (float)extraout_r1;
  __this_00.m_Normal.x = (float)uVar27;
  __this_00.m_Point.z = (float)uVar22;
  __this_04 = UnityEngine.RaycastHit::get_collider(__this_00,method_05);
  if (__this_04 != (UnityEngine_Collider *)0x0) {
    pUVar19 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_04,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar23 = (UIPanel *)
              NGUITools::FindInParents<UIInput>((void *)0x0,pUVar19,*(void **)PTR_DAT_0127c7c8);
    bVar13 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)pUVar23,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar13) {
      return;
    }
    __this_01.m_Normal.z = (float)in_stack_fffffea0;
    __this_01.m_Normal.y = (float)in_stack_fffffe9c;
    __this_01.m_FaceID = (int)in_stack_fffffea4;
    __this_01.m_Distance = (float)(int)((ulonglong)in_stack_fffffea4 >> 0x20);
    __this_01.m_UV.x = (float)iVar15;
    __this_01.m_UV.y = (float)pUVar20;
    __this_01.m_Collider = (UnityEngine_Collider *)ppppppuVar40;
    __this_01.m_Point.y = (float)extraout_r1;
    __this_01.m_Point.x = (float)(auStackY_214 + 0xb4);
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
    UVar33 = UnityEngine.RaycastHit::get_point(__this_01,method_05);
    uVar14 = 0;
    if (pUVar23 != (UIPanel *)0x0) {
      UIPanel::IsVisible(pUVar23,UVar33,in_stack_fffffea0);
      return;
    }
  }
  uVar32 = func_0x00e899f0();
  pvVar28 = (void *)((ulonglong)uVar32 >> 0x20);
  pUVar23 = (UIPanel *)uVar32;
  uVar22 = 0x4b5d7;
  v.y = (float)(int)extraout_var_03;
  v.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  v.x = 0.001;
  if ((0.001 <= pUVar23->mAlpha) && (pUVar23->mClipping != 0)) {
    uVar39 = extraout_r1;
    UIPanel::UpdateTransformMatrix(pUVar23,pvVar28);
    __this_02.m11 = 0.0;
    __this_02.m01 = (float)extraout_r3_02;
    __this_02.m21 = in_stack_fffffe74;
    __this_02.m31 = in_stack_fffffe78;
    __this_02.m02 = (float)in_stack_fffffe7c;
    __this_02.m12 = (float)pUVar31;
    __this_02.m22 = (float)go;
    __this_02.m32 = (float)uVar39;
    __this_02.m03 = (float)uVar14;
    __this_02.m13 = (float)hit;
    __this_02.m23 = (float)puVar24;
    __this_02.m33 = (float)uVar22;
    __this_02.m10 = (float)&pUVar23->mWorldToLocal;
    __this_02.m00 = (float)(auStackY_214 + 0x88);
    __this_02.m30 = (float)extraout_r2_07;
    __this_02.m20 = (float)pvVar28;
    UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_02,v,in_stack_fffffe9c);
  }
  return;
}
