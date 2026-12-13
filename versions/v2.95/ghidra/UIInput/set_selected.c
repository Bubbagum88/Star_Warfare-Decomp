// UIInput - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIInput__set_selected (UIInput_o* __this, bool value, const MethodInfo* method);
// RVA 0x4df6c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::set_selected(UIInput *__this,bool value,void *method)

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
  int iVar13;
  UnityEngine_GameObject *pUVar14;
  void *pvVar15;
  UICamera *pUVar16;
  int iVar17;
  UnityEngine_Camera *pUVar18;
  uint uVar19;
  System_String *pSVar20;
  UICamera *pUVar21;
  UnityEngine_Camera *pUVar22;
  UnityEngine_RaycastHit *extraout_r0;
  float extraout_r0_00;
  UnityEngine_RaycastHit *extraout_r0_01;
  UnityEngine_Camera *pUVar23;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *pvVar24;
  void *__this_03;
  undefined4 uVar25;
  UnityEngine_Collider *__this_04;
  UIPanel *pUVar26;
  undefined4 uVar27;
  UnityEngine_GameObject *pUVar28;
  uint extraout_r1;
  UnityEngine_Object *x;
  UICamera *x_00;
  undefined1 *puVar29;
  int iVar30;
  UICamera *__this_05;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  UnityEngine_Camera *pUVar31;
  uint extraout_r1_00;
  void *method_05;
  void *method_06;
  System_String *methodName;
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
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *value_00;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 uVar32;
  uint extraout_r3_06;
  uint extraout_r3_07;
  undefined *puVar33;
  int iVar34;
  void *pvVar35;
  UnityEngine_RaycastHit *hit;
  UnityEngine_GameObject *unaff_r8;
  uint uVar36;
  float extraout_s0;
  float distance;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar37;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 v;
  undefined8 unaff_d8;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  ulonglong uVar43;
  undefined1 auStackY_27c [128];
  float in_stack_fffffe0c;
  float in_stack_fffffe10;
  undefined4 in_stack_fffffe14;
  void *in_stack_fffffe34;
  void *in_stack_fffffe38;
  undefined8 in_stack_fffffe3c;
  undefined4 *******pppppppuVar44;
  code *method_07;
  undefined1 auStack_192 [58];
  UnityEngine_Ray UStack_158;
  undefined1 auStack_140 [16];
  undefined4 *puStack_130;
  undefined4 *******pppppppuStack_104;
  undefined4 uStack_100;
  undefined8 *puVar45;
  int ******ppppppiStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 ******ppppppuStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  int iStack_cc;
  undefined1 *****pppppuStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  UICamera *pUStack_b4;
  void *pvStack_b0;
  System_String *pSStack_ac;
  undefined *puStack_a8;
  undefined1 ****ppppuStack_a4;
  undefined4 uStack_a0;
  void *in_stack_ffffff64;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  uint uStack_84;
  undefined *puStack_80;
  undefined *puStack_7c;
  UnityEngine_Object *pUStack_74;
  undefined1 ***pppuStack_70;
  undefined4 uStack_6c;
  undefined1 **ppuStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  UnityEngine_GameObject *pUStack_44;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  void *in_stack_ffffffdc;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  
  if (cRam0141c250 == '\0') {
    uVar27 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar27;
    cRam0141c250 = '\x01';
  }
  puVar1 = PTR_DAT_0127c7fc;
  if (value) {
    pUVar28 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      func_0x00e97f1c();
    }
  }
  else {
    iVar13 = *(int *)PTR_DAT_0127c7fc;
    uVar43 = (ulonglong)CONCAT14(*(byte *)(iVar13 + 0xad),iVar13);
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
       (uVar43 = CONCAT44(*(int *)(iVar13 + 0x60),iVar13), *(int *)(iVar13 + 0x60) == 0)) {
      uVar43 = func_0x00e97f1c();
    }
    pUVar28 = UICamera::get_selectedObject((void *)uVar43,(void *)(uVar43 >> 0x20));
    pUVar14 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    bVar12 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)pUVar28,(UnityEngine_Object *)pUVar14,
                        (void *)0x0);
    if (!bVar12) {
      return;
    }
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar28 = (UnityEngine_GameObject *)0x0;
  }
  if (cRam0141c1a8 == '\0') {
    uVar27 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar27;
    uVar27 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar27;
    uVar27 = func_0x00e8f1d0(0x74);
    *(undefined4 *)PTR_DAT_0127c8d0 = uVar27;
    cRam0141c1a8 = '\x01';
  }
  puVar1 = PTR_DAT_0127c7fc;
  iVar13 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar13 = *(int *)puVar1;
  }
  bVar12 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar13 + 0x50) + 0x60),
                      (UnityEngine_Object *)pUVar28,(void *)0x0);
  if (bVar12) {
    iVar13 = *(int *)puVar1;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)puVar1;
    }
    bVar12 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar13 + 0x50) + 0x60),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar12) {
      iVar13 = *(int *)puVar1;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar1;
      }
      pUVar14 = *(UnityEngine_GameObject **)(*(int *)(iVar13 + 0x50) + 0x60);
      if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_0004a92c;
      pvVar15 = (void *)UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
      pUVar16 = UICamera::FindCameraForLayer(pvVar15,(int)pvVar15,method_05);
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (bVar12) {
        iVar13 = *(int *)puVar1;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)puVar1;
        }
        *(UICamera **)(*(int *)(iVar13 + 0x50) + 0x3c) = pUVar16;
        if (pUVar16 == (UICamera *)0x0) goto LAB_0004a92c;
        *(UnityEngine_Camera **)(*(int *)(*(int *)puVar1 + 0x50) + 0x40) = pUVar16->mCam;
        unaff_r8 = *(UnityEngine_GameObject **)(*(int *)(*(int *)puVar1 + 0x50) + 0x60);
        auStack_1c[0] = 0;
        pvVar15 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_1c);
        UICamera::Notify(pvVar15,unaff_r8,*(System_String **)PTR_DAT_0127c8d0,pvVar15,
                         in_stack_ffffffdc);
        if ((pUVar16->useController != false) || (pUVar16->useKeyboard != false)) {
          iVar13 = *(int *)puVar1;
          pvVar15 = extraout_r3;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar1;
            pvVar15 = extraout_r3_00;
          }
          UICamera::Highlight(*(void **)(iVar13 + 0x50),
                              *(UnityEngine_GameObject **)((int)*(void **)(iVar13 + 0x50) + 0x60),
                              false,pvVar15);
        }
        iVar13 = *(int *)puVar1;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)puVar1;
        }
        *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x3c) = 0;
      }
    }
    iVar13 = *(int *)puVar1;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)puVar1;
    }
    *(UnityEngine_GameObject **)(*(int *)(iVar13 + 0x50) + 0x60) = pUVar28;
    bVar12 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(*(int *)puVar1 + 0x50) + 0x60)
                        ,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar12) {
      iVar13 = *(int *)puVar1;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar1;
      }
      pUVar28 = *(UnityEngine_GameObject **)(*(int *)(iVar13 + 0x50) + 0x60);
      if (pUVar28 == (UnityEngine_GameObject *)0x0) {
LAB_0004a92c:
        func_0x00e899f0();
        uStack_28 = 0x4a931;
        pUStack_44 = unaff_r8;
        puStack_2c = auStack_1c + 0x14;
        if (cRam0141c1c4 == '\0') {
          uVar27 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar27;
          cRam0141c1c4 = '\x01';
        }
        puVar1 = PTR_DAT_0127c7fc;
        iVar13 = 0;
        uVar36 = 1 << (extraout_r1 & 0x1f);
        while( true ) {
          iVar17 = *(int *)puVar1;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar17 = *(int *)puVar1;
          }
          if (*(int *)(*(int *)(iVar17 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(&uStack_4c,0x14);
          iVar17 = (*(code *)*puStack_48)(uStack_4c);
          if (iVar17 <= iVar13) {
            return;
          }
          iVar17 = *(int *)puVar1;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar17 = *(int *)puVar1;
          }
          if (*(int *)(*(int *)(iVar17 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(&uStack_4c,0x1f);
          uVar42 = (*(code *)*puStack_48)(uStack_4c,iVar13);
          if ((UICamera *)uVar42 == (UICamera *)0x0) break;
          pUVar18 = UICamera::get_cachedCamera
                              ((UICamera *)uVar42,(void *)((ulonglong)uVar42 >> 0x20));
          bVar12 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pUVar18,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (bVar12) {
            if (pUVar18 == (UnityEngine_Camera *)0x0) break;
            uVar19 = UnityEngine.Camera::get_cullingMask(pUVar18,(void *)0x0);
            if ((uVar19 & uVar36) != 0) {
              return;
            }
          }
          iVar13 = iVar13 + 1;
        }
        func_0x00e899f0();
        uStack_50 = 0x4aa29;
        puVar33 = (undefined *)0x141c1dc;
        ppuStack_54 = &puStack_2c;
        if (cRam0141c1dc == '\0') {
          uVar27 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar27;
          cRam0141c1dc = '\x01';
        }
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar12) {
          return;
        }
        if (x != (UnityEngine_Object *)0x0) {
          UnityEngine.GameObject::SendMessage
                    ((UnityEngine_GameObject *)x,methodName,value_00,1,(void *)0x0);
          puVar33 = PTR_DAT_0127c7fc;
          iVar13 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar33;
          }
          bVar12 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar13 + 0x50) + 0x50),
                              (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar12) {
            return;
          }
          iVar13 = *(int *)puVar33;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar33;
          }
          bVar12 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar13 + 0x50) + 0x50),x
                              ,(void *)0x0);
          if (!bVar12) {
            return;
          }
          iVar13 = *(int *)puVar33;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar33;
          }
          pUVar28 = *(UnityEngine_GameObject **)(*(int *)(iVar13 + 0x50) + 0x50);
          if (pUVar28 != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::SendMessage(pUVar28,methodName,value_00,1,(void *)0x0);
            return;
          }
        }
        func_0x00e899f0();
        uStack_6c = 0x4ab15;
        puStack_80 = puVar1;
        pvVar15 = (void *)0x141c1d8;
        uStack_84 = uVar36;
        puStack_7c = puVar33;
        pUStack_74 = x;
        pppuStack_70 = &ppuStack_54;
        if (cRam0141c1d8 == '\0') {
          uVar27 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar27;
          uVar27 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar27;
          uVar27 = func_0x00e8e7f8(0xa0);
          *(undefined4 *)PTR_DAT_0127cb54 = uVar27;
          uVar27 = func_0x00e8f1d0(0x72);
          *(undefined4 *)PTR_DAT_0127c8c8 = uVar27;
          cRam0141c1d8 = '\x01';
        }
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        hit = (UnityEngine_RaycastHit *)PTR_DAT_0127c7fc;
        if (!bVar12) {
          return;
        }
        iVar13 = *(int *)PTR_DAT_0127c7fc;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)hit;
        }
        pSVar20 = methodName;
        if (*(int *)(*(int *)(iVar13 + 0x50) + 0x5c) != 0) {
          func_0x00e97d5c(&uStack_90,0x14);
          pSVar20 = (System_String *)(*(code *)*puStack_8c)(uStack_90);
          if (0 < (int)pSVar20) {
            do {
              iVar13 = *(int *)hit;
              if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar13 = *(int *)hit;
              }
              if (*(int *)(*(int *)(iVar13 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
              pSVar20 = (System_String *)((int)&pSVar20[-1].start_char + 1);
              func_0x00e97d5c(&uStack_90,0x1f);
              pvVar15 = (void *)(*(code *)*puStack_8c)(uStack_90,pSVar20);
              if ((pvVar15 == (void *)0x0) ||
                 (bVar12 = UnityEngine.Object::op_Equality
                                     ((void *)0x0,*(UnityEngine_Object **)((int)pvVar15 + 8),
                                      (UnityEngine_Object *)0x0,(void *)0x0), bVar12)) {
                iVar13 = *(int *)hit;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)hit;
                }
                if (*(int *)(*(int *)(iVar13 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
                func_0x00e97d5c(&uStack_90,0x1e);
                (*(code *)*puStack_8c)(uStack_90,pSVar20);
              }
              else {
                bVar12 = UnityEngine.Object::op_Equality
                                   ((void *)0x0,*(UnityEngine_Object **)((int)pvVar15 + 8),
                                    (UnityEngine_Object *)x_00,(void *)0x0);
                if (bVar12) {
                  if (extraout_r2 == (UnityEngine_Camera *)0x1) {
                    *(int *)((int)pvVar15 + 0xc) = *(int *)((int)pvVar15 + 0xc) + 1;
                    return;
                  }
                  iVar13 = *(int *)((int)pvVar15 + 0xc) + -1;
                  *(int *)((int)pvVar15 + 0xc) = iVar13;
                  if (0 < iVar13) {
                    return;
                  }
                  iVar13 = *(int *)hit;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)hit;
                  }
                  if (*(int *)(*(int *)(iVar13 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
                  func_0x00e97d5c(&uStack_90,0x1a);
                  (*(code *)*puStack_8c)(uStack_90,pvVar15);
                  auStack_94[0] = 0;
                  puVar29 = auStack_94;
                  uVar27 = *(undefined4 *)PTR_DAT_0127c1e8;
                  goto LAB_0004acde;
                }
              }
            } while (0 < (int)pSVar20);
          }
          if (extraout_r2 != (UnityEngine_Camera *)0x1) {
            return;
          }
          pvVar15 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb54);
          System.Object::_ctor(pvVar15,(void *)0x0);
          if (pvVar15 != (void *)0x0) {
            *(UICamera **)((int)pvVar15 + 8) = x_00;
            *(undefined4 *)((int)pvVar15 + 0xc) = 1;
            iVar13 = *(int *)hit;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar13 = *(int *)hit;
            }
            if (*(int *)(*(int *)(iVar13 + 0x50) + 0x5c) != 0) {
              func_0x00e97d5c(&uStack_90,0x16);
              (*(code *)*puStack_8c)(uStack_90,pvVar15);
              auStack_98[0] = 1;
              puVar29 = auStack_98;
              uVar27 = *(undefined4 *)PTR_DAT_0127c1e8;
LAB_0004acde:
              pvVar15 = (void *)func_0x00e91990(uVar27,puVar29);
              UICamera::Notify(pvVar15,(UnityEngine_GameObject *)x_00,
                               *(System_String **)PTR_DAT_0127c8c8,pvVar15,in_stack_ffffff64);
              return;
            }
          }
        }
LAB_0004ad5c:
        func_0x00e899f0();
        uStack_a0 = 0x4ad61;
        puStack_a8 = (undefined *)hit;
        iVar13 = 0x141c1ac;
        pUStack_b4 = x_00;
        pvStack_b0 = pvVar15;
        pSStack_ac = pSVar20;
        ppppuStack_a4 = &pppuStack_70;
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
        pUVar18 = extraout_r2;
        pUVar16 = x_00;
        if (*(int *)(*(int *)(iVar17 + 0x50) + 0x74) != 0) {
          func_0x00e97d5c(&uStack_c0,10);
          iVar13 = (*(code *)*puStack_bc)(uStack_c0);
          pUVar16 = (UICamera *)PTR_DAT_0127c7fc;
          hit = (UnityEngine_RaycastHit *)0x0;
          pUVar18 = (UnityEngine_Camera *)&UNK_0000ffff;
          while( true ) {
            iVar17 = *(int *)pUVar16;
            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar17 = *(int *)pUVar16;
            }
            iVar30 = *(int *)(iVar17 + 0x50);
            iVar34 = *(int *)(iVar30 + 100);
            if (iVar34 == 0) goto LAB_0004ae9e;
            if (*(int *)(iVar34 + 0xc) <= (int)hit) break;
            if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar34 = *(int *)(*(int *)(*(int *)pUVar16 + 0x50) + 100);
            }
            if (iVar34 == 0) goto LAB_0004ae9e;
            if (*(UnityEngine_RaycastHit **)(iVar34 + 0xc) <= hit) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar17 = *(int *)(iVar34 + (int)hit * 4 + 0x10);
            if (iVar17 == 0) goto LAB_0004ae9e;
            bVar12 = UnityEngine.Object::op_Inequality
                               ((void *)0x0,*(UnityEngine_Object **)(iVar17 + 0x28),
                                (UnityEngine_Object *)0x0,(void *)0x0);
            hit = (UnityEngine_RaycastHit *)((int)&(hit->m_Point).x + 1);
            if (bVar12) {
              iVar13 = iVar13 + 1;
            }
          }
          if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar30 = *(int *)(*(int *)pUVar16 + 0x50);
          }
          if (*(int *)(iVar30 + 0x6c) != 0) {
            UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar30 + 0x6c) + 0x28),
                       (UnityEngine_Object *)0x0,(void *)0x0);
            return;
          }
        }
LAB_0004ae9e:
        func_0x00e899f0();
        uStack_c4 = 0x4aea3;
        iStack_cc = iVar13;
        pppppuStack_c8 = &ppppuStack_a4;
        if (cRam0141c1b0 == '\x01') {
          iVar13 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar13 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar13;
          cRam0141c1b0 = '\x01';
        }
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)PTR_DAT_0127c7fc;
        }
        if (*(int *)(*(int *)(iVar13 + 0x50) + 0x5c) != 0) {
          func_0x00e97d5c(&uStack_d4,0x17);
          (*(code *)*puStack_d0)(uStack_d4);
          return;
        }
        func_0x00e899f0();
        uStack_d8 = 0x4af21;
        uStack_e0 = 0x141c1b0;
        ppppppuStack_dc = &pppppuStack_c8;
        if (cRam0141c1b4 == '\x01') {
          iVar13 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar13 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar13;
          cRam0141c1b4 = '\x01';
        }
        uVar43 = (ulonglong)CONCAT14(*(byte *)(iVar13 + 0xad),iVar13);
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
           (uVar43 = CONCAT44(*(int *)(iVar13 + 0x60),iVar13), *(int *)(iVar13 + 0x60) == 0)) {
          uVar43 = func_0x00e97f1c();
        }
        pUVar21 = UICamera::get_eventHandler((void *)uVar43,(void *)(uVar43 >> 0x20));
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar21,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar12) {
          return;
        }
        if (pUVar21 != (UICamera *)0x0) {
          bVar12 = UnityEngine.Object::op_Equality
                             ((void *)0x0,(UnityEngine_Object *)pUVar21->mCam,
                              (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar12) {
            return;
          }
          pUVar18 = UnityEngine.Component::get_camera((UnityEngine_Component *)pUVar21,(void *)0x0);
          pUVar21->mCam = pUVar18;
          return;
        }
        func_0x00e899f0();
        uStack_e4 = 0x4af9d;
        ppppppiStack_e8 = (int ******)&ppppppuStack_dc;
        if ((__this_05 != (UICamera *)0x0) &&
           (pUVar22 = UICamera::get_cachedCamera(__this_05,__this_05),
           pUVar22 != (UnityEngine_Camera *)0x0)) {
          UnityEngine.Camera::get_depth(pUVar22,(void *)0x0);
          hit = extraout_r0;
          if ((__this_06 != (UICamera *)0x0) &&
             (pUVar22 = UICamera::get_cachedCamera(__this_06,method_00),
             pUVar22 != (UnityEngine_Camera *)0x0)) {
            UnityEngine.Camera::get_depth(pUVar22,(void *)0x0);
            if ((float)extraout_r0 < extraout_r0_00) {
              return;
            }
            pUVar22 = UICamera::get_cachedCamera(__this_05,method_01);
            if (pUVar22 != (UnityEngine_Camera *)0x0) {
              UnityEngine.Camera::get_depth(pUVar22,(void *)0x0);
              pUVar22 = UICamera::get_cachedCamera(__this_06,method_02);
              hit = extraout_r0_01;
              if (pUVar22 != (UnityEngine_Camera *)0x0) {
                UnityEngine.Camera::get_depth(pUVar22,(void *)0x0);
                return;
              }
            }
          }
        }
        func_0x00e899f0();
        uStack_100 = 0x4b027;
        pppppppuVar44 = &pppppppuStack_104;
        pppppppuStack_104 = &ppppppiStack_e8;
        if (cRam0141c1bc == '\0') {
          uVar27 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar27;
          uVar27 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar27;
          uVar27 = func_0x00e8e7f8(0xa7);
          *(undefined4 *)PTR_DAT_0127ca60 = uVar27;
          uVar27 = func_0x00e8e864(0xd7);
          *(undefined4 *)PTR_DAT_0127ccd4 = uVar27;
          uVar27 = func_0x00e8e864(0x800000d8);
          *(undefined4 *)PTR_DAT_0127ca4c = uVar27;
          uVar27 = func_0x00e8e864(0x800000d9);
          *(undefined4 *)PTR_DAT_0127c990 = uVar27;
          cRam0141c1bc = '\x01';
        }
        puVar5 = PTR_DAT_0127ccd4;
        puVar4 = PTR_DAT_0127ca60;
        puVar3 = PTR_DAT_0127ca4c;
        puVar2 = PTR_DAT_0127c990;
        puVar33 = PTR_DAT_0127c7fc;
        puVar1 = PTR_DAT_0127c7d4;
        pUVar22 = (UnityEngine_Camera *)(auStack_140 + 0xc);
        iVar13 = 0;
        while( true ) {
          iVar17 = *(int *)puVar33;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar17 = *(int *)puVar33;
          }
          pUVar23 = pUVar22;
          if (*(int *)(*(int *)(iVar17 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(pUVar22,0x14);
          iVar17 = (*(code *)*puStack_130)(auStack_140._12_4_);
          if (iVar17 <= iVar13) {
            return;
          }
          iVar17 = *(int *)puVar33;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar17 = *(int *)puVar33;
          }
          if (*(int *)(*(int *)(iVar17 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(pUVar22,0x1f);
          pUVar16 = (UICamera *)(*(code *)*puStack_130)(auStack_140._12_4_,iVar13);
          UVar37.y = (float)(int)extraout_var;
          UVar37.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          UVar37.x = extraout_s0;
          pUVar18 = pUVar22;
          if (pUVar16 == (UICamera *)0x0) break;
          bVar12 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar16,(void *)0x0);
          if (bVar12) {
            pUVar28 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar16,(void *)0x0);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              UVar37.x = (float)func_0x00e97f1c();
              UVar37.y = (float)(int)extraout_var_00;
              UVar37.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            }
            bVar12 = NGUITools::GetActive((void *)0x0,pUVar28,(void *)0x0);
            if (bVar12) {
              pUVar23 = UICamera::get_cachedCamera(pUVar16,method_04);
              iVar17 = *(int *)puVar33;
              if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                UVar37.x = (float)func_0x00e97f1c();
                UVar37.y = (float)(int)extraout_var_01;
                UVar37.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
                iVar17 = *(int *)puVar33;
              }
              *(UnityEngine_Camera **)(*(int *)(iVar17 + 0x50) + 0x40) = pUVar23;
              pvVar15 = *(void **)(*(int *)(*(int *)puVar33 + 0x50) + 0x40);
              if (pvVar15 == (void *)0x0) break;
              UVar37 = UnityEngine.Camera::ScreenToViewportPoint
                                 ((UnityEngine_Camera *)auStack_140,UVar37,pvVar15);
              position._4_8_ = UVar37._4_8_;
              if ((0.0 <= (float)auStack_140._0_4_) && ((float)auStack_140._0_4_ <= 1.0)) {
                position.x = (float)auStack_140._4_4_;
                if ((0.0 <= (float)auStack_140._4_4_) && ((float)auStack_140._4_4_ <= 1.0)) {
                  iVar17 = *(int *)puVar33;
                  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                    position.x = (float)func_0x00e97f1c();
                    position.y = (float)(int)extraout_var_02;
                    position.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
                    iVar17 = *(int *)puVar33;
                  }
                  pUVar31 = *(UnityEngine_Camera **)(*(int *)(iVar17 + 0x50) + 0x40);
                  if (pUVar31 == (UnityEngine_Camera *)0x0) break;
                  UnityEngine.Camera::ScreenPointToRay(&UStack_158,pUVar31,position,method_03);
                  fVar11 = UStack_158.m_Direction.z;
                  fVar10 = UStack_158.m_Direction.y;
                  fVar9 = UStack_158.m_Direction.x;
                  fVar8 = UStack_158.m_Origin.z;
                  fVar7 = UStack_158.m_Origin.y;
                  fVar6 = UStack_158.m_Origin.x;
                  pUVar31 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar33 + 0x50) + 0x40);
                  if (pUVar31 == (UnityEngine_Camera *)0x0) break;
                  hit = (UnityEngine_RaycastHit *)
                        UnityEngine.Camera::get_cullingMask(pUVar31,(void *)0x0);
                  pUVar23 = (UnityEngine_Camera *)
                            UnityEngine.LayerMask::op_Implicit
                                      ((void *)0x0,
                                       (UnityEngine_LayerMask)(pUVar16->eventReceiverMask).m_Mask,
                                       (void *)0x0);
                  distance = pUVar16->rangeDistance;
                  if (distance <= 0.0) {
                    iVar17 = *(int *)puVar33;
                    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar17 = *(int *)puVar33;
                    }
                    pUVar31 = *(UnityEngine_Camera **)(*(int *)(iVar17 + 0x50) + 0x40);
                    if (pUVar31 == (UnityEngine_Camera *)0x0) break;
                    UnityEngine.Camera::get_farClipPlane(pUVar31,(void *)0x0);
                    pUVar31 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar33 + 0x50) + 0x40);
                    if (pUVar31 == (UnityEngine_Camera *)0x0) break;
                    UnityEngine.Camera::get_nearClipPlane(pUVar31,(void *)0x0);
                    uVar42 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                                            CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
                    distance = (float)uVar42;
                  }
                  if (pUVar16->clipRaycasts == false) {
                    ray.m_Direction.y = fVar10;
                    ray.m_Direction.x = fVar9;
                    ray.m_Direction.z = fVar11;
                    ray.m_Origin.y = fVar7;
                    ray.m_Origin.x = fVar6;
                    ray.m_Origin.z = fVar8;
                    bVar12 = UnityEngine.Physics::Raycast
                                       ((void *)0x0,ray,(UnityEngine_RaycastHit *)unaff_d8,distance,
                                        (int)distance,(void *)((uint)pUVar23 & (uint)hit));
                    if (bVar12) {
                      return;
                    }
                  }
                  else {
                    ray_00.m_Direction.y = fVar10;
                    ray_00.m_Direction.x = fVar9;
                    ray_00.m_Direction.z = fVar11;
                    ray_00.m_Origin.y = fVar7;
                    ray_00.m_Origin.x = fVar6;
                    ray_00.m_Origin.z = fVar8;
                    pUVar21 = UnityEngine.Physics::RaycastAll
                                        ((void *)0x0,ray_00,distance,(int)distance,
                                         (void *)((uint)pUVar23 & (uint)hit));
                    pUVar23 = (UnityEngine_Camera *)0x0;
                    if (pUVar21 == (UICamera *)0x0) break;
                    pvVar15 = (pUVar21->m_UnityRuntimeReferenceData).cachedPtr;
                    if ((int)pvVar15 < 2) {
                      if (pvVar15 == (void *)0x1) {
                        pvVar24 = *(void **)puVar33;
                        pvVar15 = extraout_r2_00;
                        if (((*(byte *)((int)pvVar24 + 0xad) & 1) != 0) &&
                           (*(int *)((int)pvVar24 + 0x60) == 0)) {
                          pvVar24 = (void *)func_0x00e97f1c();
                          pvVar15 = extraout_r2_01;
                        }
                        hit = (UnityEngine_RaycastHit *)&pUVar21->debug;
                        bVar12 = UICamera::IsVisible(pvVar24,hit,pvVar15);
                        puVar45 = (undefined8 *)unaff_d8;
                        if (bVar12) {
                          if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
LAB_0004b4c6:
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
LAB_0004b4ce:
                          uVar42 = *(undefined8 *)&(hit->m_Point).z;
                          uVar38 = *(undefined8 *)&hit->m_Distance;
                          uVar39 = *(undefined8 *)&(hit->m_UV).y;
                          uVar40 = *(undefined8 *)&(hit->m_Normal).y;
                          uVar41 = *(undefined8 *)&hit->m_FaceID;
                          *puVar45 = *(undefined8 *)&hit->m_Point;
                          puVar45[1] = uVar42;
                          *(undefined8 *)((int)puVar45 + 0x1c) = uVar38;
                          *(undefined8 *)((int)puVar45 + 0x24) = uVar39;
                          puVar45[2] = uVar40;
                          puVar45[3] = uVar41;
                          return;
                        }
                      }
                    }
                    else {
                      iVar17 = *(int *)puVar33;
                      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar17 = *(int *)puVar33;
                      }
                      if (*(int *)(*(int *)(iVar17 + 0x50) + 0x80) == 0) {
                        hit = *(UnityEngine_RaycastHit **)puVar5;
                        pvVar15 = (void *)func_0x00e919f4(*(undefined4 *)puVar4);
                        System.Comparison<RaycastHit>::_ctor
                                  (pvVar15,(void *)0x0,hit,*(void **)puVar3);
                        iVar17 = *(int *)puVar33;
                        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar17 = *(int *)puVar33;
                        }
                        *(void **)(*(int *)(iVar17 + 0x50) + 0x80) = pvVar15;
                        iVar17 = *(int *)puVar33;
                      }
                      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar17 = *(int *)puVar33;
                      }
                      System.Array::Sort<RaycastHit>
                                ((void *)0x0,pUVar21,*(void **)(*(int *)(iVar17 + 0x50) + 0x80),
                                 *(void **)puVar2);
                      pvVar15 = (pUVar21->m_UnityRuntimeReferenceData).cachedPtr;
                      pUVar16 = pUVar21;
                      if (0 < (int)pvVar15) {
                        hit = (UnityEngine_RaycastHit *)&pUVar21->debug;
                        pvVar35 = (void *)0x0;
                        pvVar24 = extraout_r2_02;
                        do {
                          if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr <= pvVar35) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            pvVar24 = extraout_r2_03;
                          }
                          __this_03 = *(void **)puVar33;
                          if (((*(byte *)((int)__this_03 + 0xad) & 1) != 0) &&
                             (*(int *)((int)__this_03 + 0x60) == 0)) {
                            __this_03 = (void *)func_0x00e97f1c();
                            pvVar24 = extraout_r2_04;
                          }
                          bVar12 = UICamera::IsVisible(__this_03,hit,pvVar24);
                          puVar45 = (undefined8 *)unaff_d8;
                          if (bVar12) {
                            if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr <= pvVar35)
                            goto LAB_0004b4c6;
                            goto LAB_0004b4ce;
                          }
                          pvVar35 = (void *)((int)pvVar35 + 1);
                          hit = hit + 1;
                          pvVar24 = extraout_r2_05;
                        } while ((int)pvVar35 < (int)pvVar15);
                      }
                    }
                  }
                }
              }
            }
          }
          iVar13 = iVar13 + 1;
        }
        func_0x00e899f0();
        method_07 = UICamera::IsVisible + 1;
        puVar29 = auStack_192 + -0x22;
        uVar27 = 0x141c1c0;
        uVar25 = extraout_r2_06;
        uVar32 = extraout_r3_04;
        if (cRam0141c1c0 == '\0') {
          uVar25 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar25;
          uVar25 = func_0x00e8e864(0x80000069);
          *(undefined4 *)PTR_DAT_0127c7c8 = uVar25;
          cRam0141c1c0 = '\x01';
          uVar25 = extraout_r2_07;
          uVar32 = extraout_r3_05;
        }
        __this_00.m_Normal.z = (float)in_stack_fffffe38;
        __this_00.m_Normal.y = (float)in_stack_fffffe34;
        __this_00.m_FaceID = (int)in_stack_fffffe3c;
        __this_00.m_Distance = (float)(int)((ulonglong)in_stack_fffffe3c >> 0x20);
        __this_00.m_UV.x = (float)iVar13;
        __this_00.m_UV.y = (float)pUVar23;
        __this_00.m_Collider = (UnityEngine_Collider *)pppppppuVar44;
        __this_00.m_Point.y = 0.0;
        __this_00.m_Point.x = (float)extraout_r1_00;
        __this_00.m_Normal.x = (float)uVar32;
        __this_00.m_Point.z = (float)uVar25;
        __this_04 = UnityEngine.RaycastHit::get_collider(__this_00,method_07);
        if (__this_04 != (UnityEngine_Collider *)0x0) {
          pUVar28 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_04,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar26 = (UIPanel *)
                    NGUITools::FindInParents<UIInput>
                              ((void *)0x0,pUVar28,*(void **)PTR_DAT_0127c7c8);
          bVar12 = UnityEngine.Object::op_Equality
                             ((void *)0x0,(UnityEngine_Object *)pUVar26,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (bVar12) {
            return;
          }
          __this_01.m_Normal.z = (float)in_stack_fffffe38;
          __this_01.m_Normal.y = (float)in_stack_fffffe34;
          __this_01.m_FaceID = (int)in_stack_fffffe3c;
          __this_01.m_Distance = (float)(int)((ulonglong)in_stack_fffffe3c >> 0x20);
          __this_01.m_UV.x = (float)iVar13;
          __this_01.m_UV.y = (float)pUVar23;
          __this_01.m_Collider = (UnityEngine_Collider *)pppppppuVar44;
          __this_01.m_Point.y = (float)extraout_r1_00;
          __this_01.m_Point.x = (float)(auStackY_27c + 0xb4);
          __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_06 << 0x20);
          __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_06 << 0x20) >> 0x20);
          UVar37 = UnityEngine.RaycastHit::get_point(__this_01,method_07);
          uVar27 = 0;
          if (pUVar26 != (UIPanel *)0x0) {
            UIPanel::IsVisible(pUVar26,UVar37,in_stack_fffffe38);
            return;
          }
        }
        uVar42 = func_0x00e899f0();
        pvVar15 = (void *)((ulonglong)uVar42 >> 0x20);
        pUVar26 = (UIPanel *)uVar42;
        uVar25 = 0x4b5d7;
        v.y = (float)(int)extraout_var_03;
        v.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        v.x = 0.001;
        if ((0.001 <= pUVar26->mAlpha) && (pUVar26->mClipping != 0)) {
          uVar36 = extraout_r1_00;
          UIPanel::UpdateTransformMatrix(pUVar26,pvVar15);
          __this_02.m11 = 0.0;
          __this_02.m01 = (float)extraout_r3_07;
          __this_02.m21 = in_stack_fffffe0c;
          __this_02.m31 = in_stack_fffffe10;
          __this_02.m02 = (float)in_stack_fffffe14;
          __this_02.m12 = (float)pUVar18;
          __this_02.m22 = (float)pUVar16;
          __this_02.m32 = (float)uVar36;
          __this_02.m03 = (float)uVar27;
          __this_02.m13 = (float)hit;
          __this_02.m23 = (float)puVar29;
          __this_02.m33 = (float)uVar25;
          __this_02.m10 = (float)&pUVar26->mWorldToLocal;
          __this_02.m00 = (float)(auStackY_27c + 0x88);
          __this_02.m30 = (float)extraout_r2_08;
          __this_02.m20 = (float)pvVar15;
          UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_02,v,in_stack_fffffe34);
        }
        return;
      }
      pvVar15 = (void *)UnityEngine.GameObject::get_layer(pUVar28,(void *)0x0);
      pUVar16 = UICamera::FindCameraForLayer(pvVar15,(int)pvVar15,method_06);
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (bVar12) {
        iVar13 = *(int *)puVar1;
        pvVar15 = extraout_r3_01;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)puVar1;
          pvVar15 = extraout_r3_02;
        }
        *(UICamera **)(*(int *)(iVar13 + 0x50) + 0x3c) = pUVar16;
        if (pUVar16 == (UICamera *)0x0) goto LAB_0004a92c;
        *(UnityEngine_Camera **)(*(int *)(*(int *)puVar1 + 0x50) + 0x40) = pUVar16->mCam;
        if ((pUVar16->useController != false) || (pUVar16->useKeyboard != false)) {
          iVar13 = *(int *)puVar1;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar1;
            pvVar15 = extraout_r3_03;
          }
          UICamera::Highlight(*(void **)(iVar13 + 0x50),
                              *(UnityEngine_GameObject **)((int)*(void **)(iVar13 + 0x50) + 0x60),
                              true,pvVar15);
        }
        iVar13 = *(int *)puVar1;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)puVar1;
        }
        pUVar28 = *(UnityEngine_GameObject **)(*(int *)(iVar13 + 0x50) + 0x60);
        auStack_20[0] = 1;
        pvVar15 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_20);
        UICamera::Notify(pvVar15,pUVar28,*(System_String **)PTR_DAT_0127c8d0,pvVar15,
                         in_stack_ffffffdc);
        *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x3c) = 0;
      }
    }
  }
  return;
}
