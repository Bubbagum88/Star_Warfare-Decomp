// UIButtonKeys - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonKeys__OnClick (UIButtonKeys_o* __this, const MethodInfo* method);
// RVA 0x2a85c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonKeys::OnClick(UIButtonKeys *__this,void *method)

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
  UnityEngine_GameObject *pUVar14;
  int iVar15;
  UnityEngine_GameObject *__this_03;
  void *pvVar16;
  UICamera *pUVar17;
  int iVar18;
  UnityEngine_Camera *pUVar19;
  uint uVar20;
  System_String *pSVar21;
  UICamera *pUVar22;
  UnityEngine_Camera *pUVar23;
  UnityEngine_RaycastHit *extraout_r0;
  float extraout_r0_00;
  UnityEngine_RaycastHit *extraout_r0_01;
  UnityEngine_Camera *pUVar24;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *pvVar25;
  void *__this_04;
  undefined4 uVar26;
  UnityEngine_Collider *__this_05;
  UIPanel *pUVar27;
  uint extraout_r1;
  UnityEngine_Object *x;
  UICamera *x_00;
  undefined1 *puVar28;
  int iVar29;
  UICamera *__this_06;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  UnityEngine_Camera *pUVar30;
  uint extraout_r1_00;
  void *method_05;
  void *method_06;
  System_String *methodName;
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
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *value;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 uVar31;
  uint extraout_r3_06;
  uint extraout_r3_07;
  undefined *puVar32;
  int iVar33;
  void *pvVar34;
  UnityEngine_RaycastHit *hit;
  UnityEngine_GameObject *unaff_r8;
  uint uVar35;
  float extraout_s0;
  float distance;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar36;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 v;
  undefined8 unaff_d8;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  ulonglong uVar42;
  undefined1 auStackY_27c [128];
  float in_stack_fffffe0c;
  float in_stack_fffffe10;
  undefined4 in_stack_fffffe14;
  void *in_stack_fffffe34;
  void *in_stack_fffffe38;
  undefined8 in_stack_fffffe3c;
  undefined4 *******pppppppuVar43;
  code *method_07;
  undefined1 auStack_192 [58];
  UnityEngine_Ray UStack_158;
  undefined1 auStack_140 [16];
  undefined4 *puStack_130;
  undefined4 *******pppppppuStack_104;
  undefined4 uStack_100;
  undefined8 *puVar44;
  int ******ppppppiStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int ******ppppppiStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  int iStack_cc;
  int *****pppppiStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  UICamera *pUStack_b4;
  void *pvStack_b0;
  System_String *pSStack_ac;
  undefined *puStack_a8;
  int ****ppppiStack_a4;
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
  int ***pppiStack_70;
  undefined4 uStack_6c;
  int **ppiStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  UnityEngine_GameObject *pUStack_44;
  int *piStack_2c;
  undefined4 uStack_28;
  void *in_stack_ffffffdc;
  UIButtonKeys *pUStack_20;
  uint uStack_1c;
  
  if (cRam0141bde8 == '\0') {
    uVar13 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar13;
    cRam0141bde8 = '\x01';
  }
  bVar12 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar12) {
    return;
  }
  bVar12 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)__this->selectOnClick,
                      (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar12) {
    return;
  }
  if (__this->selectOnClick == (UIButtonKeys *)0x0) {
    uVar13 = func_0x00e899f0();
    uStack_1c = 0x141bde8;
    pUStack_20 = __this;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(uVar13);
    return;
  }
  pUVar14 = UnityEngine.Component::get_gameObject
                      ((UnityEngine_Component *)__this->selectOnClick,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141c1a8 == '\0') {
    uVar13 = func_0x00e8e7f8(0x38,pUVar14,0);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar13;
    uVar13 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar13;
    uVar13 = func_0x00e8f1d0(0x74);
    *(undefined4 *)PTR_DAT_0127c8d0 = uVar13;
    cRam0141c1a8 = '\x01';
  }
  puVar1 = PTR_DAT_0127c7fc;
  iVar15 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar15 = *(int *)puVar1;
  }
  bVar12 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar15 + 0x50) + 0x60),
                      (UnityEngine_Object *)pUVar14,(void *)0x0);
  if (bVar12) {
    iVar15 = *(int *)puVar1;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar1;
    }
    bVar12 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar15 + 0x50) + 0x60),
                        (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar12) {
      iVar15 = *(int *)puVar1;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)puVar1;
      }
      __this_03 = *(UnityEngine_GameObject **)(*(int *)(iVar15 + 0x50) + 0x60);
      if (__this_03 == (UnityEngine_GameObject *)0x0) goto LAB_0004a92c;
      pvVar16 = (void *)UnityEngine.GameObject::get_layer(__this_03,(void *)0x0);
      pUVar17 = UICamera::FindCameraForLayer(pvVar16,(int)pvVar16,method_05);
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (bVar12) {
        iVar15 = *(int *)puVar1;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar1;
        }
        *(UICamera **)(*(int *)(iVar15 + 0x50) + 0x3c) = pUVar17;
        if (pUVar17 == (UICamera *)0x0) goto LAB_0004a92c;
        *(UnityEngine_Camera **)(*(int *)(*(int *)puVar1 + 0x50) + 0x40) = pUVar17->mCam;
        unaff_r8 = *(UnityEngine_GameObject **)(*(int *)(*(int *)puVar1 + 0x50) + 0x60);
        uStack_1c = uStack_1c & 0xffffff00;
        pvVar16 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&uStack_1c);
        UICamera::Notify(pvVar16,unaff_r8,*(System_String **)PTR_DAT_0127c8d0,pvVar16,
                         in_stack_ffffffdc);
        if ((pUVar17->useController != false) || (pUVar17->useKeyboard != false)) {
          iVar15 = *(int *)puVar1;
          pvVar16 = extraout_r3;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar1;
            pvVar16 = extraout_r3_00;
          }
          UICamera::Highlight(*(void **)(iVar15 + 0x50),
                              *(UnityEngine_GameObject **)((int)*(void **)(iVar15 + 0x50) + 0x60),
                              false,pvVar16);
        }
        iVar15 = *(int *)puVar1;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar1;
        }
        *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x3c) = 0;
      }
    }
    iVar15 = *(int *)puVar1;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar1;
    }
    *(UnityEngine_GameObject **)(*(int *)(iVar15 + 0x50) + 0x60) = pUVar14;
    bVar12 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,*(UnityEngine_Object **)(*(int *)(*(int *)puVar1 + 0x50) + 0x60)
                        ,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar12) {
      iVar15 = *(int *)puVar1;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)puVar1;
      }
      pUVar14 = *(UnityEngine_GameObject **)(*(int *)(iVar15 + 0x50) + 0x60);
      if (pUVar14 == (UnityEngine_GameObject *)0x0) {
LAB_0004a92c:
        func_0x00e899f0();
        uStack_28 = 0x4a931;
        pUStack_44 = unaff_r8;
        piStack_2c = (int *)((int)register0x00000054 + -8);
        if (cRam0141c1c4 == '\0') {
          uVar13 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar13;
          cRam0141c1c4 = '\x01';
        }
        puVar1 = PTR_DAT_0127c7fc;
        iVar15 = 0;
        uVar35 = 1 << (extraout_r1 & 0x1f);
        while( true ) {
          iVar18 = *(int *)puVar1;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)puVar1;
          }
          if (*(int *)(*(int *)(iVar18 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(&uStack_4c,0x14);
          iVar18 = (*(code *)*puStack_48)(uStack_4c);
          if (iVar18 <= iVar15) {
            return;
          }
          iVar18 = *(int *)puVar1;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)puVar1;
          }
          if (*(int *)(*(int *)(iVar18 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(&uStack_4c,0x1f);
          uVar41 = (*(code *)*puStack_48)(uStack_4c,iVar15);
          if ((UICamera *)uVar41 == (UICamera *)0x0) break;
          pUVar19 = UICamera::get_cachedCamera
                              ((UICamera *)uVar41,(void *)((ulonglong)uVar41 >> 0x20));
          bVar12 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pUVar19,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (bVar12) {
            if (pUVar19 == (UnityEngine_Camera *)0x0) break;
            uVar20 = UnityEngine.Camera::get_cullingMask(pUVar19,(void *)0x0);
            if ((uVar20 & uVar35) != 0) {
              return;
            }
          }
          iVar15 = iVar15 + 1;
        }
        func_0x00e899f0();
        uStack_50 = 0x4aa29;
        puVar32 = (undefined *)0x141c1dc;
        ppiStack_54 = &piStack_2c;
        if (cRam0141c1dc == '\0') {
          uVar13 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar13;
          cRam0141c1dc = '\x01';
        }
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar12) {
          return;
        }
        if (x != (UnityEngine_Object *)0x0) {
          UnityEngine.GameObject::SendMessage
                    ((UnityEngine_GameObject *)x,methodName,value,1,(void *)0x0);
          puVar32 = PTR_DAT_0127c7fc;
          iVar15 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar32;
          }
          bVar12 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar15 + 0x50) + 0x50),
                              (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar12) {
            return;
          }
          iVar15 = *(int *)puVar32;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar32;
          }
          bVar12 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar15 + 0x50) + 0x50),x
                              ,(void *)0x0);
          if (!bVar12) {
            return;
          }
          iVar15 = *(int *)puVar32;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar32;
          }
          pUVar14 = *(UnityEngine_GameObject **)(*(int *)(iVar15 + 0x50) + 0x50);
          if (pUVar14 != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::SendMessage(pUVar14,methodName,value,1,(void *)0x0);
            return;
          }
        }
        func_0x00e899f0();
        uStack_6c = 0x4ab15;
        puStack_80 = puVar1;
        pvVar16 = (void *)0x141c1d8;
        uStack_84 = uVar35;
        puStack_7c = puVar32;
        pUStack_74 = x;
        pppiStack_70 = &ppiStack_54;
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
                           ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        hit = (UnityEngine_RaycastHit *)PTR_DAT_0127c7fc;
        if (!bVar12) {
          return;
        }
        iVar15 = *(int *)PTR_DAT_0127c7fc;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)hit;
        }
        pSVar21 = methodName;
        if (*(int *)(*(int *)(iVar15 + 0x50) + 0x5c) != 0) {
          func_0x00e97d5c(&uStack_90,0x14);
          pSVar21 = (System_String *)(*(code *)*puStack_8c)(uStack_90);
          if (0 < (int)pSVar21) {
            do {
              iVar15 = *(int *)hit;
              if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar15 = *(int *)hit;
              }
              if (*(int *)(*(int *)(iVar15 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
              pSVar21 = (System_String *)((int)&pSVar21[-1].start_char + 1);
              func_0x00e97d5c(&uStack_90,0x1f);
              pvVar16 = (void *)(*(code *)*puStack_8c)(uStack_90,pSVar21);
              if ((pvVar16 == (void *)0x0) ||
                 (bVar12 = UnityEngine.Object::op_Equality
                                     ((void *)0x0,*(UnityEngine_Object **)((int)pvVar16 + 8),
                                      (UnityEngine_Object *)0x0,(void *)0x0), bVar12)) {
                iVar15 = *(int *)hit;
                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar15 = *(int *)hit;
                }
                if (*(int *)(*(int *)(iVar15 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
                func_0x00e97d5c(&uStack_90,0x1e);
                (*(code *)*puStack_8c)(uStack_90,pSVar21);
              }
              else {
                bVar12 = UnityEngine.Object::op_Equality
                                   ((void *)0x0,*(UnityEngine_Object **)((int)pvVar16 + 8),
                                    (UnityEngine_Object *)x_00,(void *)0x0);
                if (bVar12) {
                  if (extraout_r2 == (UnityEngine_Camera *)0x1) {
                    *(int *)((int)pvVar16 + 0xc) = *(int *)((int)pvVar16 + 0xc) + 1;
                    return;
                  }
                  iVar15 = *(int *)((int)pvVar16 + 0xc) + -1;
                  *(int *)((int)pvVar16 + 0xc) = iVar15;
                  if (0 < iVar15) {
                    return;
                  }
                  iVar15 = *(int *)hit;
                  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar15 = *(int *)hit;
                  }
                  if (*(int *)(*(int *)(iVar15 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
                  func_0x00e97d5c(&uStack_90,0x1a);
                  (*(code *)*puStack_8c)(uStack_90,pvVar16);
                  auStack_94[0] = 0;
                  puVar28 = auStack_94;
                  uVar13 = *(undefined4 *)PTR_DAT_0127c1e8;
                  goto LAB_0004acde;
                }
              }
            } while (0 < (int)pSVar21);
          }
          if (extraout_r2 != (UnityEngine_Camera *)0x1) {
            return;
          }
          pvVar16 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb54);
          System.Object::_ctor(pvVar16,(void *)0x0);
          if (pvVar16 != (void *)0x0) {
            *(UICamera **)((int)pvVar16 + 8) = x_00;
            *(undefined4 *)((int)pvVar16 + 0xc) = 1;
            iVar15 = *(int *)hit;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)hit;
            }
            if (*(int *)(*(int *)(iVar15 + 0x50) + 0x5c) != 0) {
              func_0x00e97d5c(&uStack_90,0x16);
              (*(code *)*puStack_8c)(uStack_90,pvVar16);
              auStack_98[0] = 1;
              puVar28 = auStack_98;
              uVar13 = *(undefined4 *)PTR_DAT_0127c1e8;
LAB_0004acde:
              pvVar16 = (void *)func_0x00e91990(uVar13,puVar28);
              UICamera::Notify(pvVar16,(UnityEngine_GameObject *)x_00,
                               *(System_String **)PTR_DAT_0127c8c8,pvVar16,in_stack_ffffff64);
              return;
            }
          }
        }
LAB_0004ad5c:
        func_0x00e899f0();
        uStack_a0 = 0x4ad61;
        puStack_a8 = (undefined *)hit;
        iVar15 = 0x141c1ac;
        pUStack_b4 = x_00;
        pvStack_b0 = pvVar16;
        pSStack_ac = pSVar21;
        ppppiStack_a4 = &pppiStack_70;
        if (cRam0141c1ac == '\x01') {
          iVar18 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar18 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar18;
          cRam0141c1ac = '\x01';
        }
        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar18 = *(int *)PTR_DAT_0127c7fc;
        }
        pUVar19 = extraout_r2;
        pUVar17 = x_00;
        if (*(int *)(*(int *)(iVar18 + 0x50) + 0x74) != 0) {
          func_0x00e97d5c(&uStack_c0,10);
          iVar15 = (*(code *)*puStack_bc)(uStack_c0);
          pUVar17 = (UICamera *)PTR_DAT_0127c7fc;
          hit = (UnityEngine_RaycastHit *)0x0;
          pUVar19 = (UnityEngine_Camera *)&UNK_0000ffff;
          while( true ) {
            iVar18 = *(int *)pUVar17;
            if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar18 = *(int *)pUVar17;
            }
            iVar29 = *(int *)(iVar18 + 0x50);
            iVar33 = *(int *)(iVar29 + 100);
            if (iVar33 == 0) goto LAB_0004ae9e;
            if (*(int *)(iVar33 + 0xc) <= (int)hit) break;
            if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar33 = *(int *)(*(int *)(*(int *)pUVar17 + 0x50) + 100);
            }
            if (iVar33 == 0) goto LAB_0004ae9e;
            if (*(UnityEngine_RaycastHit **)(iVar33 + 0xc) <= hit) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar18 = *(int *)(iVar33 + (int)hit * 4 + 0x10);
            if (iVar18 == 0) goto LAB_0004ae9e;
            bVar12 = UnityEngine.Object::op_Inequality
                               ((void *)0x0,*(UnityEngine_Object **)(iVar18 + 0x28),
                                (UnityEngine_Object *)0x0,(void *)0x0);
            hit = (UnityEngine_RaycastHit *)((int)&(hit->m_Point).x + 1);
            if (bVar12) {
              iVar15 = iVar15 + 1;
            }
          }
          if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar29 = *(int *)(*(int *)pUVar17 + 0x50);
          }
          if (*(int *)(iVar29 + 0x6c) != 0) {
            UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar29 + 0x6c) + 0x28),
                       (UnityEngine_Object *)0x0,(void *)0x0);
            return;
          }
        }
LAB_0004ae9e:
        func_0x00e899f0();
        uStack_c4 = 0x4aea3;
        iStack_cc = iVar15;
        pppppiStack_c8 = &ppppiStack_a4;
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
          func_0x00e97d5c(&uStack_d4,0x17);
          (*(code *)*puStack_d0)(uStack_d4);
          return;
        }
        func_0x00e899f0();
        uStack_d8 = 0x4af21;
        uStack_e0 = 0x141c1b0;
        ppppppiStack_dc = &pppppiStack_c8;
        if (cRam0141c1b4 == '\x01') {
          iVar15 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar15 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar15;
          cRam0141c1b4 = '\x01';
        }
        uVar42 = (ulonglong)CONCAT14(*(byte *)(iVar15 + 0xad),iVar15);
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
           (uVar42 = CONCAT44(*(int *)(iVar15 + 0x60),iVar15), *(int *)(iVar15 + 0x60) == 0)) {
          uVar42 = func_0x00e97f1c();
        }
        pUVar22 = UICamera::get_eventHandler((void *)uVar42,(void *)(uVar42 >> 0x20));
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar22,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar12) {
          return;
        }
        if (pUVar22 != (UICamera *)0x0) {
          bVar12 = UnityEngine.Object::op_Equality
                             ((void *)0x0,(UnityEngine_Object *)pUVar22->mCam,
                              (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar12) {
            pUVar19 = UnityEngine.Component::get_camera
                                ((UnityEngine_Component *)pUVar22,(void *)0x0);
            pUVar22->mCam = pUVar19;
            return;
          }
          return;
        }
        func_0x00e899f0();
        uStack_e4 = 0x4af9d;
        ppppppiStack_e8 = (int ******)&ppppppiStack_dc;
        if ((((__this_06 != (UICamera *)0x0) &&
             (pUVar23 = UICamera::get_cachedCamera(__this_06,__this_06),
             pUVar23 != (UnityEngine_Camera *)0x0)) &&
            (UnityEngine.Camera::get_depth(pUVar23,(void *)0x0), hit = extraout_r0,
            __this_07 != (UICamera *)0x0)) &&
           (pUVar23 = UICamera::get_cachedCamera(__this_07,method_00),
           pUVar23 != (UnityEngine_Camera *)0x0)) {
          UnityEngine.Camera::get_depth(pUVar23,(void *)0x0);
          if ((float)extraout_r0 < extraout_r0_00) {
            return;
          }
          pUVar23 = UICamera::get_cachedCamera(__this_06,method_01);
          if (pUVar23 != (UnityEngine_Camera *)0x0) {
            UnityEngine.Camera::get_depth(pUVar23,(void *)0x0);
            pUVar23 = UICamera::get_cachedCamera(__this_07,method_02);
            hit = extraout_r0_01;
            if (pUVar23 != (UnityEngine_Camera *)0x0) {
              UnityEngine.Camera::get_depth(pUVar23,(void *)0x0);
              return;
            }
          }
        }
        func_0x00e899f0();
        uStack_100 = 0x4b027;
        pppppppuVar43 = &pppppppuStack_104;
        pppppppuStack_104 = &ppppppiStack_e8;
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
        puVar32 = PTR_DAT_0127c7fc;
        puVar1 = PTR_DAT_0127c7d4;
        pUVar23 = (UnityEngine_Camera *)(auStack_140 + 0xc);
        iVar15 = 0;
        while( true ) {
          iVar18 = *(int *)puVar32;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)puVar32;
          }
          pUVar24 = pUVar23;
          if (*(int *)(*(int *)(iVar18 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(pUVar23,0x14);
          iVar18 = (*(code *)*puStack_130)(auStack_140._12_4_);
          if (iVar18 <= iVar15) {
            return;
          }
          iVar18 = *(int *)puVar32;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)puVar32;
          }
          if (*(int *)(*(int *)(iVar18 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(pUVar23,0x1f);
          pUVar17 = (UICamera *)(*(code *)*puStack_130)(auStack_140._12_4_,iVar15);
          UVar36.y = (float)(int)extraout_var;
          UVar36.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          UVar36.x = extraout_s0;
          pUVar19 = pUVar23;
          if (pUVar17 == (UICamera *)0x0) break;
          bVar12 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar17,(void *)0x0);
          if (bVar12) {
            pUVar14 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar17,(void *)0x0);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              UVar36.x = (float)func_0x00e97f1c();
              UVar36.y = (float)(int)extraout_var_00;
              UVar36.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            }
            bVar12 = NGUITools::GetActive((void *)0x0,pUVar14,(void *)0x0);
            if (bVar12) {
              pUVar24 = UICamera::get_cachedCamera(pUVar17,method_04);
              iVar18 = *(int *)puVar32;
              if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                UVar36.x = (float)func_0x00e97f1c();
                UVar36.y = (float)(int)extraout_var_01;
                UVar36.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
                iVar18 = *(int *)puVar32;
              }
              *(UnityEngine_Camera **)(*(int *)(iVar18 + 0x50) + 0x40) = pUVar24;
              pvVar16 = *(void **)(*(int *)(*(int *)puVar32 + 0x50) + 0x40);
              if (pvVar16 == (void *)0x0) break;
              UVar36 = UnityEngine.Camera::ScreenToViewportPoint
                                 ((UnityEngine_Camera *)auStack_140,UVar36,pvVar16);
              position._4_8_ = UVar36._4_8_;
              if ((((0.0 <= (float)auStack_140._0_4_) && ((float)auStack_140._0_4_ <= 1.0)) &&
                  (position.x = (float)auStack_140._4_4_, 0.0 <= (float)auStack_140._4_4_)) &&
                 ((float)auStack_140._4_4_ <= 1.0)) {
                iVar18 = *(int *)puVar32;
                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                  position.x = (float)func_0x00e97f1c();
                  position.y = (float)(int)extraout_var_02;
                  position.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
                  iVar18 = *(int *)puVar32;
                }
                pUVar30 = *(UnityEngine_Camera **)(*(int *)(iVar18 + 0x50) + 0x40);
                if (pUVar30 == (UnityEngine_Camera *)0x0) break;
                UnityEngine.Camera::ScreenPointToRay(&UStack_158,pUVar30,position,method_03);
                fVar11 = UStack_158.m_Direction.z;
                fVar10 = UStack_158.m_Direction.y;
                fVar9 = UStack_158.m_Direction.x;
                fVar8 = UStack_158.m_Origin.z;
                fVar7 = UStack_158.m_Origin.y;
                fVar6 = UStack_158.m_Origin.x;
                pUVar30 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar32 + 0x50) + 0x40);
                if (pUVar30 == (UnityEngine_Camera *)0x0) break;
                hit = (UnityEngine_RaycastHit *)
                      UnityEngine.Camera::get_cullingMask(pUVar30,(void *)0x0);
                pUVar24 = (UnityEngine_Camera *)
                          UnityEngine.LayerMask::op_Implicit
                                    ((void *)0x0,
                                     (UnityEngine_LayerMask)(pUVar17->eventReceiverMask).m_Mask,
                                     (void *)0x0);
                distance = pUVar17->rangeDistance;
                if (distance <= 0.0) {
                  iVar18 = *(int *)puVar32;
                  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar18 = *(int *)puVar32;
                  }
                  pUVar30 = *(UnityEngine_Camera **)(*(int *)(iVar18 + 0x50) + 0x40);
                  if (pUVar30 == (UnityEngine_Camera *)0x0) break;
                  UnityEngine.Camera::get_farClipPlane(pUVar30,(void *)0x0);
                  pUVar30 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar32 + 0x50) + 0x40);
                  if (pUVar30 == (UnityEngine_Camera *)0x0) break;
                  UnityEngine.Camera::get_nearClipPlane(pUVar30,(void *)0x0);
                  uVar41 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                                          CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
                  distance = (float)uVar41;
                }
                if (pUVar17->clipRaycasts == false) {
                  ray.m_Direction.y = fVar10;
                  ray.m_Direction.x = fVar9;
                  ray.m_Direction.z = fVar11;
                  ray.m_Origin.y = fVar7;
                  ray.m_Origin.x = fVar6;
                  ray.m_Origin.z = fVar8;
                  bVar12 = UnityEngine.Physics::Raycast
                                     ((void *)0x0,ray,(UnityEngine_RaycastHit *)unaff_d8,distance,
                                      (int)distance,(void *)((uint)pUVar24 & (uint)hit));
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
                  pUVar22 = UnityEngine.Physics::RaycastAll
                                      ((void *)0x0,ray_00,distance,(int)distance,
                                       (void *)((uint)pUVar24 & (uint)hit));
                  pUVar24 = (UnityEngine_Camera *)0x0;
                  if (pUVar22 == (UICamera *)0x0) break;
                  pvVar16 = (pUVar22->m_UnityRuntimeReferenceData).cachedPtr;
                  if ((int)pvVar16 < 2) {
                    if (pvVar16 == (void *)0x1) {
                      pvVar25 = *(void **)puVar32;
                      pvVar16 = extraout_r2_00;
                      if (((*(byte *)((int)pvVar25 + 0xad) & 1) != 0) &&
                         (*(int *)((int)pvVar25 + 0x60) == 0)) {
                        pvVar25 = (void *)func_0x00e97f1c();
                        pvVar16 = extraout_r2_01;
                      }
                      hit = (UnityEngine_RaycastHit *)&pUVar22->debug;
                      bVar12 = UICamera::IsVisible(pvVar25,hit,pvVar16);
                      puVar44 = (undefined8 *)unaff_d8;
                      if (bVar12) {
                        if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
LAB_0004b4c6:
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
LAB_0004b4ce:
                        uVar41 = *(undefined8 *)&(hit->m_Point).z;
                        uVar37 = *(undefined8 *)&hit->m_Distance;
                        uVar38 = *(undefined8 *)&(hit->m_UV).y;
                        uVar39 = *(undefined8 *)&(hit->m_Normal).y;
                        uVar40 = *(undefined8 *)&hit->m_FaceID;
                        *puVar44 = *(undefined8 *)&hit->m_Point;
                        puVar44[1] = uVar41;
                        *(undefined8 *)((int)puVar44 + 0x1c) = uVar37;
                        *(undefined8 *)((int)puVar44 + 0x24) = uVar38;
                        puVar44[2] = uVar39;
                        puVar44[3] = uVar40;
                        return;
                      }
                    }
                  }
                  else {
                    iVar18 = *(int *)puVar32;
                    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar18 = *(int *)puVar32;
                    }
                    if (*(int *)(*(int *)(iVar18 + 0x50) + 0x80) == 0) {
                      hit = *(UnityEngine_RaycastHit **)puVar5;
                      pvVar16 = (void *)func_0x00e919f4(*(undefined4 *)puVar4);
                      System.Comparison<RaycastHit>::_ctor(pvVar16,(void *)0x0,hit,*(void **)puVar3)
                      ;
                      iVar18 = *(int *)puVar32;
                      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar18 = *(int *)puVar32;
                      }
                      *(void **)(*(int *)(iVar18 + 0x50) + 0x80) = pvVar16;
                      iVar18 = *(int *)puVar32;
                    }
                    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar18 = *(int *)puVar32;
                    }
                    System.Array::Sort<RaycastHit>
                              ((void *)0x0,pUVar22,*(void **)(*(int *)(iVar18 + 0x50) + 0x80),
                               *(void **)puVar2);
                    pvVar16 = (pUVar22->m_UnityRuntimeReferenceData).cachedPtr;
                    pUVar17 = pUVar22;
                    if (0 < (int)pvVar16) {
                      hit = (UnityEngine_RaycastHit *)&pUVar22->debug;
                      pvVar34 = (void *)0x0;
                      pvVar25 = extraout_r2_02;
                      do {
                        if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr <= pvVar34) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          pvVar25 = extraout_r2_03;
                        }
                        __this_04 = *(void **)puVar32;
                        if (((*(byte *)((int)__this_04 + 0xad) & 1) != 0) &&
                           (*(int *)((int)__this_04 + 0x60) == 0)) {
                          __this_04 = (void *)func_0x00e97f1c();
                          pvVar25 = extraout_r2_04;
                        }
                        bVar12 = UICamera::IsVisible(__this_04,hit,pvVar25);
                        puVar44 = (undefined8 *)unaff_d8;
                        if (bVar12) {
                          if (pvVar34 < (pUVar22->m_UnityRuntimeReferenceData).cachedPtr)
                          goto LAB_0004b4ce;
                          goto LAB_0004b4c6;
                        }
                        pvVar34 = (void *)((int)pvVar34 + 1);
                        hit = hit + 1;
                        pvVar25 = extraout_r2_05;
                      } while ((int)pvVar34 < (int)pvVar16);
                    }
                  }
                }
              }
            }
          }
          iVar15 = iVar15 + 1;
        }
        func_0x00e899f0();
        method_07 = UICamera::IsVisible + 1;
        puVar28 = auStack_192 + -0x22;
        uVar13 = 0x141c1c0;
        uVar26 = extraout_r2_06;
        uVar31 = extraout_r3_04;
        if (cRam0141c1c0 == '\0') {
          uVar26 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar26;
          uVar26 = func_0x00e8e864(0x80000069);
          *(undefined4 *)PTR_DAT_0127c7c8 = uVar26;
          cRam0141c1c0 = '\x01';
          uVar26 = extraout_r2_07;
          uVar31 = extraout_r3_05;
        }
        __this_00.m_Normal.z = (float)in_stack_fffffe38;
        __this_00.m_Normal.y = (float)in_stack_fffffe34;
        __this_00.m_FaceID = (int)in_stack_fffffe3c;
        __this_00.m_Distance = (float)(int)((ulonglong)in_stack_fffffe3c >> 0x20);
        __this_00.m_UV.x = (float)iVar15;
        __this_00.m_UV.y = (float)pUVar24;
        __this_00.m_Collider = (UnityEngine_Collider *)pppppppuVar43;
        __this_00.m_Point.y = 0.0;
        __this_00.m_Point.x = (float)extraout_r1_00;
        __this_00.m_Normal.x = (float)uVar31;
        __this_00.m_Point.z = (float)uVar26;
        __this_05 = UnityEngine.RaycastHit::get_collider(__this_00,method_07);
        if (__this_05 != (UnityEngine_Collider *)0x0) {
          pUVar14 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_05,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar27 = (UIPanel *)
                    NGUITools::FindInParents<UIInput>
                              ((void *)0x0,pUVar14,*(void **)PTR_DAT_0127c7c8);
          bVar12 = UnityEngine.Object::op_Equality
                             ((void *)0x0,(UnityEngine_Object *)pUVar27,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (bVar12) {
            return;
          }
          __this_01.m_Normal.z = (float)in_stack_fffffe38;
          __this_01.m_Normal.y = (float)in_stack_fffffe34;
          __this_01.m_FaceID = (int)in_stack_fffffe3c;
          __this_01.m_Distance = (float)(int)((ulonglong)in_stack_fffffe3c >> 0x20);
          __this_01.m_UV.x = (float)iVar15;
          __this_01.m_UV.y = (float)pUVar24;
          __this_01.m_Collider = (UnityEngine_Collider *)pppppppuVar43;
          __this_01.m_Point.y = (float)extraout_r1_00;
          __this_01.m_Point.x = (float)(auStackY_27c + 0xb4);
          __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_06 << 0x20);
          __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_06 << 0x20) >> 0x20);
          UVar36 = UnityEngine.RaycastHit::get_point(__this_01,method_07);
          uVar13 = 0;
          if (pUVar27 != (UIPanel *)0x0) {
            UIPanel::IsVisible(pUVar27,UVar36,in_stack_fffffe38);
            return;
          }
        }
        uVar41 = func_0x00e899f0();
        pvVar16 = (void *)((ulonglong)uVar41 >> 0x20);
        pUVar27 = (UIPanel *)uVar41;
        uVar26 = 0x4b5d7;
        v.y = (float)(int)extraout_var_03;
        v.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        v.x = 0.001;
        if ((0.001 <= pUVar27->mAlpha) && (pUVar27->mClipping != 0)) {
          uVar35 = extraout_r1_00;
          UIPanel::UpdateTransformMatrix(pUVar27,pvVar16);
          __this_02.m11 = 0.0;
          __this_02.m01 = (float)extraout_r3_07;
          __this_02.m21 = in_stack_fffffe0c;
          __this_02.m31 = in_stack_fffffe10;
          __this_02.m02 = (float)in_stack_fffffe14;
          __this_02.m12 = (float)pUVar19;
          __this_02.m22 = (float)pUVar17;
          __this_02.m32 = (float)uVar35;
          __this_02.m03 = (float)uVar13;
          __this_02.m13 = (float)hit;
          __this_02.m23 = (float)puVar28;
          __this_02.m33 = (float)uVar26;
          __this_02.m10 = (float)&pUVar27->mWorldToLocal;
          __this_02.m00 = (float)(auStackY_27c + 0x88);
          __this_02.m30 = (float)extraout_r2_08;
          __this_02.m20 = (float)pvVar16;
          UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_02,v,in_stack_fffffe34);
        }
        return;
      }
      pvVar16 = (void *)UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
      pUVar17 = UICamera::FindCameraForLayer(pvVar16,(int)pvVar16,method_06);
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (bVar12) {
        iVar15 = *(int *)puVar1;
        pvVar16 = extraout_r3_01;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar1;
          pvVar16 = extraout_r3_02;
        }
        *(UICamera **)(*(int *)(iVar15 + 0x50) + 0x3c) = pUVar17;
        if (pUVar17 == (UICamera *)0x0) goto LAB_0004a92c;
        *(UnityEngine_Camera **)(*(int *)(*(int *)puVar1 + 0x50) + 0x40) = pUVar17->mCam;
        if ((pUVar17->useController != false) || (pUVar17->useKeyboard != false)) {
          iVar15 = *(int *)puVar1;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar1;
            pvVar16 = extraout_r3_03;
          }
          UICamera::Highlight(*(void **)(iVar15 + 0x50),
                              *(UnityEngine_GameObject **)((int)*(void **)(iVar15 + 0x50) + 0x60),
                              true,pvVar16);
        }
        iVar15 = *(int *)puVar1;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar1;
        }
        pUVar14 = *(UnityEngine_GameObject **)(*(int *)(iVar15 + 0x50) + 0x60);
        pUStack_20 = (UIButtonKeys *)CONCAT31(pUStack_20._1_3_,1);
        pvVar16 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&pUStack_20);
        UICamera::Notify(pvVar16,pUVar14,*(System_String **)PTR_DAT_0127c8d0,pvVar16,
                         in_stack_ffffffdc);
        *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x3c) = 0;
      }
    }
  }
  return;
}
