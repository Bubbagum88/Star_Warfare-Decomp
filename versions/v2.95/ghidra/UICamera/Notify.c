// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UICamera__Notify (Il2CppObject* __this, UnityEngine_GameObject_o* go, System_String_o* funcName, Il2CppObject* obj, const MethodInfo* method);
// RVA 0x46a28

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::Notify(void *__this,UnityEngine_GameObject *go,System_String *funcName,void *obj,
                     void *method)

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
  UnityEngine_GameObject *pUVar16;
  int iVar17;
  UICamera *pUVar18;
  UnityEngine_Camera *pUVar19;
  UnityEngine_RaycastHit *extraout_r0;
  float extraout_r0_00;
  UnityEngine_RaycastHit *extraout_r0_01;
  UICamera *__this_03;
  UnityEngine_Camera *pUVar20;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *pvVar21;
  void *__this_04;
  undefined4 uVar22;
  UnityEngine_Collider *__this_05;
  UIPanel *pUVar23;
  UICamera *x;
  undefined1 *puVar24;
  int iVar25;
  UICamera *__this_06;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  UnityEngine_Camera *pUVar26;
  uint extraout_r1;
  UnityEngine_Camera *extraout_r2;
  UICamera *__this_07;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar27;
  uint extraout_r3_01;
  uint extraout_r3_02;
  void *pvVar28;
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
  undefined1 auStackY_230 [128];
  float in_stack_fffffe58;
  float in_stack_fffffe5c;
  undefined4 in_stack_fffffe60;
  uint uVar39;
  void *in_stack_fffffe80;
  void *in_stack_fffffe84;
  undefined8 in_stack_fffffe88;
  int ******ppppppiVar40;
  code *method_05;
  undefined1 auStack_146 [58];
  UnityEngine_Ray UStack_10c;
  undefined1 auStack_f4 [16];
  undefined4 *puStack_e4;
  int ******ppppppiStack_b8;
  undefined4 uStack_b4;
  undefined8 *puVar41;
  int *****pppppiStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int ****ppppiStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  int iStack_80;
  int ***pppiStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  UICamera *pUStack_68;
  void *pvStack_64;
  System_String *pSStack_60;
  undefined *puStack_5c;
  int **ppiStack_58;
  undefined4 uStack_54;
  void *in_stack_ffffffb0;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 *puStack_40;
  void *pvStack_3c;
  int *piStack_24;
  int iStack_20;
  
  if (cRam0141c1dc == '\0') {
    uVar14 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar14;
    cRam0141c1dc = '\x01';
  }
  bVar13 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar13) {
    return;
  }
  if (go != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SendMessage(go,funcName,obj,1,(void *)0x0);
    puVar1 = PTR_DAT_0127c7fc;
    iVar15 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar1;
    }
    bVar13 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar15 + 0x50) + 0x50),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar13) {
      return;
    }
    iVar15 = *(int *)puVar1;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar1;
    }
    bVar13 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar15 + 0x50) + 0x50),
                        (UnityEngine_Object *)go,(void *)0x0);
    if (!bVar13) {
      return;
    }
    iVar15 = *(int *)puVar1;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar1;
    }
    pUVar16 = *(UnityEngine_GameObject **)(*(int *)(iVar15 + 0x50) + 0x50);
    if (pUVar16 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SendMessage(pUVar16,funcName,obj,1,(void *)0x0);
      return;
    }
  }
  func_0x00e899f0();
  iStack_20 = 0x4ab15;
  pvVar28 = (void *)0x141c1d8;
  pvStack_3c = obj;
  piStack_24 = (int *)(auStack_48 + 0x40);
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
                     ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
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
    func_0x00e97d5c(&uStack_44,0x14);
    funcName = (System_String *)(*(code *)*puStack_40)(uStack_44);
    if (0 < (int)funcName) {
      do {
        iVar15 = *(int *)hit;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)hit;
        }
        if (*(int *)(*(int *)(iVar15 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
        funcName = (System_String *)((int)&funcName[-1].start_char + 1);
        func_0x00e97d5c(&uStack_44,0x1f);
        pvVar28 = (void *)(*(code *)*puStack_40)(uStack_44,funcName);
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
          func_0x00e97d5c(&uStack_44,0x1e);
          (*(code *)*puStack_40)(uStack_44,funcName);
        }
        else {
          bVar13 = UnityEngine.Object::op_Equality
                             ((void *)0x0,*(UnityEngine_Object **)((int)pvVar28 + 8),
                              (UnityEngine_Object *)x,(void *)0x0);
          if (bVar13) {
            if (extraout_r2 == (UnityEngine_Camera *)0x1) {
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
            func_0x00e97d5c(&uStack_44,0x1a);
            (*(code *)*puStack_40)(uStack_44,pvVar28);
            auStack_48[0] = 0;
            puVar24 = auStack_48;
            uVar14 = *(undefined4 *)PTR_DAT_0127c1e8;
            goto LAB_0004acde;
          }
        }
      } while (0 < (int)funcName);
    }
    if (extraout_r2 != (UnityEngine_Camera *)0x1) {
      return;
    }
    pvVar28 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb54);
    System.Object::_ctor(pvVar28,(void *)0x0);
    if (pvVar28 != (void *)0x0) {
      *(UICamera **)((int)pvVar28 + 8) = x;
      *(undefined4 *)((int)pvVar28 + 0xc) = 1;
      iVar15 = *(int *)hit;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)hit;
      }
      if (*(int *)(*(int *)(iVar15 + 0x50) + 0x5c) != 0) {
        func_0x00e97d5c(&uStack_44,0x16);
        (*(code *)*puStack_40)(uStack_44,pvVar28);
        auStack_4c[0] = 1;
        puVar24 = auStack_4c;
        uVar14 = *(undefined4 *)PTR_DAT_0127c1e8;
LAB_0004acde:
        pvVar28 = (void *)func_0x00e91990(uVar14,puVar24);
        Notify(pvVar28,(UnityEngine_GameObject *)x,*(System_String **)PTR_DAT_0127c8c8,pvVar28,
               in_stack_ffffffb0);
        return;
      }
    }
  }
LAB_0004ad5c:
  func_0x00e899f0();
  uStack_54 = 0x4ad61;
  puStack_5c = (undefined *)hit;
  iVar15 = 0x141c1ac;
  pUStack_68 = x;
  pvStack_64 = pvVar28;
  pSStack_60 = funcName;
  ppiStack_58 = &piStack_24;
  if (cRam0141c1ac == '\x01') {
    iVar17 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar17 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar17;
    cRam0141c1ac = '\x01';
  }
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)PTR_DAT_0127c7fc;
  }
  pUVar31 = extraout_r2;
  __this_03 = x;
  if (*(int *)(*(int *)(iVar17 + 0x50) + 0x74) != 0) {
    func_0x00e97d5c(&uStack_74,10);
    iVar15 = (*(code *)*puStack_70)(uStack_74);
    __this_03 = (UICamera *)PTR_DAT_0127c7fc;
    hit = (UnityEngine_RaycastHit *)0x0;
    pUVar31 = (UnityEngine_Camera *)&UNK_0000ffff;
    while( true ) {
      iVar17 = *(int *)__this_03;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)__this_03;
      }
      iVar25 = *(int *)(iVar17 + 0x50);
      iVar29 = *(int *)(iVar25 + 100);
      if (iVar29 == 0) goto LAB_0004ae9e;
      if (*(int *)(iVar29 + 0xc) <= (int)hit) break;
      if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar29 = *(int *)(*(int *)(*(int *)__this_03 + 0x50) + 100);
      }
      if (iVar29 == 0) goto LAB_0004ae9e;
      if (*(UnityEngine_RaycastHit **)(iVar29 + 0xc) <= hit) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar17 = *(int *)(iVar29 + (int)hit * 4 + 0x10);
      if (iVar17 == 0) goto LAB_0004ae9e;
      bVar13 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(iVar17 + 0x28),
                          (UnityEngine_Object *)0x0,(void *)0x0);
      hit = (UnityEngine_RaycastHit *)((int)&(hit->m_Point).x + 1);
      if (bVar13) {
        iVar15 = iVar15 + 1;
      }
    }
    if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar25 = *(int *)(*(int *)__this_03 + 0x50);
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
  uStack_78 = 0x4aea3;
  iStack_80 = iVar15;
  pppiStack_7c = &ppiStack_58;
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
    func_0x00e97d5c(&uStack_88,0x17);
    (*(code *)*puStack_84)(uStack_88);
    return;
  }
  func_0x00e899f0();
  uStack_8c = 0x4af21;
  uStack_94 = 0x141c1b0;
  ppppiStack_90 = &pppiStack_7c;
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
  pUVar18 = get_eventHandler((void *)uVar38,(void *)(uVar38 >> 0x20));
  bVar13 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar18,(UnityEngine_Object *)0x0,
                      (void *)0x0);
  if (!bVar13) {
    return;
  }
  if (pUVar18 != (UICamera *)0x0) {
    bVar13 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)pUVar18->mCam,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar13) {
      pUVar31 = UnityEngine.Component::get_camera((UnityEngine_Component *)pUVar18,(void *)0x0);
      pUVar18->mCam = pUVar31;
      return;
    }
    return;
  }
  func_0x00e899f0();
  uStack_98 = 0x4af9d;
  pppppiStack_9c = &ppppiStack_90;
  if ((((__this_06 != (UICamera *)0x0) &&
       (pUVar19 = get_cachedCamera(__this_06,__this_06), pUVar19 != (UnityEngine_Camera *)0x0)) &&
      (UnityEngine.Camera::get_depth(pUVar19,(void *)0x0), hit = extraout_r0,
      __this_07 != (UICamera *)0x0)) &&
     (pUVar19 = get_cachedCamera(__this_07,method_00), pUVar19 != (UnityEngine_Camera *)0x0)) {
    UnityEngine.Camera::get_depth(pUVar19,(void *)0x0);
    if ((float)extraout_r0 < extraout_r0_00) {
      return;
    }
    pUVar19 = get_cachedCamera(__this_06,method_01);
    if (pUVar19 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::get_depth(pUVar19,(void *)0x0);
      pUVar19 = get_cachedCamera(__this_07,method_02);
      hit = extraout_r0_01;
      if (pUVar19 != (UnityEngine_Camera *)0x0) {
        UnityEngine.Camera::get_depth(pUVar19,(void *)0x0);
        return;
      }
    }
  }
  func_0x00e899f0();
  uStack_b4 = 0x4b027;
  ppppppiVar40 = (int ******)&ppppppiStack_b8;
  ppppppiStack_b8 = &pppppiStack_9c;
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
  pUVar19 = (UnityEngine_Camera *)(auStack_f4 + 0xc);
  iVar15 = 0;
  while( true ) {
    iVar17 = *(int *)puVar2;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = *(int *)puVar2;
    }
    pUVar20 = pUVar19;
    if (*(int *)(*(int *)(iVar17 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(pUVar19,0x14);
    iVar17 = (*(code *)*puStack_e4)(auStack_f4._12_4_);
    if (iVar17 <= iVar15) {
      return;
    }
    iVar17 = *(int *)puVar2;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = *(int *)puVar2;
    }
    if (*(int *)(*(int *)(iVar17 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(pUVar19,0x1f);
    __this_03 = (UICamera *)(*(code *)*puStack_e4)(auStack_f4._12_4_,iVar15);
    UVar33.y = (float)(int)extraout_var;
    UVar33.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    UVar33.x = extraout_s0;
    pUVar31 = pUVar19;
    if (__this_03 == (UICamera *)0x0) break;
    bVar13 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_03,(void *)0x0);
    if (bVar13) {
      pUVar16 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_03,(void *)0x0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        UVar33.x = (float)func_0x00e97f1c();
        UVar33.y = (float)(int)extraout_var_00;
        UVar33.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      bVar13 = NGUITools::GetActive((void *)0x0,pUVar16,(void *)0x0);
      if (bVar13) {
        pUVar20 = get_cachedCamera(__this_03,method_04);
        iVar17 = *(int *)puVar2;
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          UVar33.x = (float)func_0x00e97f1c();
          UVar33.y = (float)(int)extraout_var_01;
          UVar33.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          iVar17 = *(int *)puVar2;
        }
        *(UnityEngine_Camera **)(*(int *)(iVar17 + 0x50) + 0x40) = pUVar20;
        pvVar28 = *(void **)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
        if (pvVar28 == (void *)0x0) break;
        UVar33 = UnityEngine.Camera::ScreenToViewportPoint
                           ((UnityEngine_Camera *)auStack_f4,UVar33,pvVar28);
        position._4_8_ = UVar33._4_8_;
        if ((((0.0 <= (float)auStack_f4._0_4_) && ((float)auStack_f4._0_4_ <= 1.0)) &&
            (position.x = (float)auStack_f4._4_4_, 0.0 <= (float)auStack_f4._4_4_)) &&
           ((float)auStack_f4._4_4_ <= 1.0)) {
          iVar17 = *(int *)puVar2;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            position.x = (float)func_0x00e97f1c();
            position.y = (float)(int)extraout_var_02;
            position.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
            iVar17 = *(int *)puVar2;
          }
          pUVar26 = *(UnityEngine_Camera **)(*(int *)(iVar17 + 0x50) + 0x40);
          if (pUVar26 == (UnityEngine_Camera *)0x0) break;
          UnityEngine.Camera::ScreenPointToRay(&UStack_10c,pUVar26,position,method_03);
          fVar12 = UStack_10c.m_Direction.z;
          fVar11 = UStack_10c.m_Direction.y;
          fVar10 = UStack_10c.m_Direction.x;
          fVar9 = UStack_10c.m_Origin.z;
          fVar8 = UStack_10c.m_Origin.y;
          fVar7 = UStack_10c.m_Origin.x;
          pUVar26 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
          if (pUVar26 == (UnityEngine_Camera *)0x0) break;
          hit = (UnityEngine_RaycastHit *)UnityEngine.Camera::get_cullingMask(pUVar26,(void *)0x0);
          pUVar20 = (UnityEngine_Camera *)
                    UnityEngine.LayerMask::op_Implicit
                              ((void *)0x0,
                               (UnityEngine_LayerMask)(__this_03->eventReceiverMask).m_Mask,
                               (void *)0x0);
          distance = __this_03->rangeDistance;
          if (distance <= 0.0) {
            iVar17 = *(int *)puVar2;
            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar17 = *(int *)puVar2;
            }
            pUVar26 = *(UnityEngine_Camera **)(*(int *)(iVar17 + 0x50) + 0x40);
            if (pUVar26 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_farClipPlane(pUVar26,(void *)0x0);
            pUVar26 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
            if (pUVar26 == (UnityEngine_Camera *)0x0) break;
            UnityEngine.Camera::get_nearClipPlane(pUVar26,(void *)0x0);
            uVar32 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                                    CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
            distance = (float)uVar32;
          }
          if (__this_03->clipRaycasts == false) {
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
            pUVar18 = UnityEngine.Physics::RaycastAll
                                ((void *)0x0,ray_00,distance,(int)distance,
                                 (void *)((uint)pUVar20 & (uint)hit));
            pUVar20 = (UnityEngine_Camera *)0x0;
            if (pUVar18 == (UICamera *)0x0) break;
            pvVar28 = (pUVar18->m_UnityRuntimeReferenceData).cachedPtr;
            if ((int)pvVar28 < 2) {
              if (pvVar28 == (void *)0x1) {
                pvVar21 = *(void **)puVar2;
                pvVar28 = extraout_r2_00;
                if (((*(byte *)((int)pvVar21 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar21 + 0x60) == 0)) {
                  pvVar21 = (void *)func_0x00e97f1c();
                  pvVar28 = extraout_r2_01;
                }
                hit = (UnityEngine_RaycastHit *)&pUVar18->debug;
                bVar13 = IsVisible(pvVar21,hit,pvVar28);
                puVar41 = (undefined8 *)unaff_d8;
                if (bVar13) {
                  if ((pUVar18->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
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
              iVar17 = *(int *)puVar2;
              if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar17 = *(int *)puVar2;
              }
              if (*(int *)(*(int *)(iVar17 + 0x50) + 0x80) == 0) {
                hit = *(UnityEngine_RaycastHit **)puVar6;
                pvVar28 = (void *)func_0x00e919f4(*(undefined4 *)puVar5);
                System.Comparison<RaycastHit>::_ctor(pvVar28,(void *)0x0,hit,*(void **)puVar4);
                iVar17 = *(int *)puVar2;
                if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar17 = *(int *)puVar2;
                }
                *(void **)(*(int *)(iVar17 + 0x50) + 0x80) = pvVar28;
                iVar17 = *(int *)puVar2;
              }
              if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar17 = *(int *)puVar2;
              }
              System.Array::Sort<RaycastHit>
                        ((void *)0x0,pUVar18,*(void **)(*(int *)(iVar17 + 0x50) + 0x80),
                         *(void **)puVar3);
              pvVar28 = (pUVar18->m_UnityRuntimeReferenceData).cachedPtr;
              __this_03 = pUVar18;
              if (0 < (int)pvVar28) {
                hit = (UnityEngine_RaycastHit *)&pUVar18->debug;
                pvVar30 = (void *)0x0;
                pvVar21 = extraout_r2_02;
                do {
                  if ((pUVar18->m_UnityRuntimeReferenceData).cachedPtr <= pvVar30) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar21 = extraout_r2_03;
                  }
                  __this_04 = *(void **)puVar2;
                  if (((*(byte *)((int)__this_04 + 0xad) & 1) != 0) &&
                     (*(int *)((int)__this_04 + 0x60) == 0)) {
                    __this_04 = (void *)func_0x00e97f1c();
                    pvVar21 = extraout_r2_04;
                  }
                  bVar13 = IsVisible(__this_04,hit,pvVar21);
                  puVar41 = (undefined8 *)unaff_d8;
                  if (bVar13) {
                    if (pvVar30 < (pUVar18->m_UnityRuntimeReferenceData).cachedPtr)
                    goto LAB_0004b4ce;
                    goto LAB_0004b4c6;
                  }
                  pvVar30 = (void *)((int)pvVar30 + 1);
                  hit = hit + 1;
                  pvVar21 = extraout_r2_05;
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
  puVar24 = auStack_146 + -0x22;
  uVar14 = 0x141c1c0;
  uVar22 = extraout_r2_06;
  uVar27 = extraout_r3;
  if (cRam0141c1c0 == '\0') {
    uVar22 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar22;
    uVar22 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar22;
    cRam0141c1c0 = '\x01';
    uVar22 = extraout_r2_07;
    uVar27 = extraout_r3_00;
  }
  __this_00.m_Normal.z = (float)in_stack_fffffe84;
  __this_00.m_Normal.y = (float)in_stack_fffffe80;
  __this_00.m_FaceID = (int)in_stack_fffffe88;
  __this_00.m_Distance = (float)(int)((ulonglong)in_stack_fffffe88 >> 0x20);
  __this_00.m_UV.x = (float)iVar15;
  __this_00.m_UV.y = (float)pUVar20;
  __this_00.m_Collider = (UnityEngine_Collider *)ppppppiVar40;
  __this_00.m_Point.y = 0.0;
  __this_00.m_Point.x = (float)extraout_r1;
  __this_00.m_Normal.x = (float)uVar27;
  __this_00.m_Point.z = (float)uVar22;
  __this_05 = UnityEngine.RaycastHit::get_collider(__this_00,method_05);
  if (__this_05 != (UnityEngine_Collider *)0x0) {
    pUVar16 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_05,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar23 = (UIPanel *)
              NGUITools::FindInParents<UIInput>((void *)0x0,pUVar16,*(void **)PTR_DAT_0127c7c8);
    bVar13 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)pUVar23,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar13) {
      return;
    }
    __this_01.m_Normal.z = (float)in_stack_fffffe84;
    __this_01.m_Normal.y = (float)in_stack_fffffe80;
    __this_01.m_FaceID = (int)in_stack_fffffe88;
    __this_01.m_Distance = (float)(int)((ulonglong)in_stack_fffffe88 >> 0x20);
    __this_01.m_UV.x = (float)iVar15;
    __this_01.m_UV.y = (float)pUVar20;
    __this_01.m_Collider = (UnityEngine_Collider *)ppppppiVar40;
    __this_01.m_Point.y = (float)extraout_r1;
    __this_01.m_Point.x = (float)(auStackY_230 + 0xb4);
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
    UVar33 = UnityEngine.RaycastHit::get_point(__this_01,method_05);
    uVar14 = 0;
    if (pUVar23 != (UIPanel *)0x0) {
      UIPanel::IsVisible(pUVar23,UVar33,in_stack_fffffe84);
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
    __this_02.m21 = in_stack_fffffe58;
    __this_02.m31 = in_stack_fffffe5c;
    __this_02.m02 = (float)in_stack_fffffe60;
    __this_02.m12 = (float)pUVar31;
    __this_02.m22 = (float)__this_03;
    __this_02.m32 = (float)uVar39;
    __this_02.m03 = (float)uVar14;
    __this_02.m13 = (float)hit;
    __this_02.m23 = (float)puVar24;
    __this_02.m33 = (float)uVar22;
    __this_02.m10 = (float)&pUVar23->mWorldToLocal;
    __this_02.m00 = (float)(auStackY_230 + 0x88);
    __this_02.m30 = (float)extraout_r2_08;
    __this_02.m20 = (float)pvVar28;
    UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_02,v,in_stack_fffffe80);
  }
  return;
}
