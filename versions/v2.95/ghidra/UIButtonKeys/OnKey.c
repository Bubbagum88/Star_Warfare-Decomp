// UIButtonKeys - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonKeys__OnKey (UIButtonKeys_o* __this, int32_t key, const MethodInfo* method);
// RVA 0x2a620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonKeys::OnKey(UIButtonKeys *__this,int key,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Matrix4x4 __this_02;
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  void *pvVar4;
  UIButtonKeys *__this_03;
  UnityEngine_Object *y;
  UnityEngine_Behaviour *__this_04;
  int iVar5;
  void *pvVar6;
  UICamera *x;
  int iVar7;
  uint uVar8;
  System_String *pSVar9;
  UICamera *pUVar10;
  UnityEngine_Camera *pUVar11;
  UnityEngine_RaycastHit *extraout_r0;
  float extraout_r0_00;
  UnityEngine_RaycastHit *extraout_r0_01;
  UnityEngine_Camera *pUVar12;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *__this_05;
  undefined8 *puVar13;
  undefined4 uVar14;
  UnityEngine_Collider *__this_06;
  UIPanel *pUVar15;
  uint extraout_r1;
  UnityEngine_Object *x_00;
  UICamera *x_01;
  undefined1 *puVar16;
  int iVar17;
  UICamera *__this_07;
  void *method_00;
  void *method_01;
  void *method_02;
  undefined4 extraout_r1_00;
  void *method_03;
  UnityEngine_Camera *pUVar18;
  uint extraout_r1_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_04;
  void *method_05;
  System_String *methodName;
  UnityEngine_Camera *extraout_r2_01;
  UICamera *__this_08;
  undefined4 extraout_r2_02;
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
  void *value;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 uVar19;
  uint extraout_r3_07;
  undefined4 extraout_r3_08;
  UIButtonKeys *unaff_r4;
  undefined *puVar20;
  undefined *unaff_r5;
  UICamera *pUVar21;
  UnityEngine_Camera *pUVar22;
  UnityEngine_GameObject *unaff_r6;
  UnityEngine_RaycastHit *hit;
  undefined1 *unaff_r7;
  UnityEngine_GameObject *unaff_r8;
  undefined4 unaff_r10;
  uint uVar23;
  undefined4 unaff_r11;
  undefined *puVar24;
  undefined4 unaff_lr;
  undefined4 *puVar25;
  float extraout_s0;
  float distance;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar26;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 v;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  ulonglong uVar32;
  undefined1 auStack_ac [120];
  undefined1 auStack_34 [28];
  undefined4 uStack_18;
  
  puVar16 = auStack_34 + 0x2c;
  if (cRam0141bde4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    uVar2 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar2;
    cRam0141bde4 = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  pvVar4 = *(void **)PTR_DAT_0127c7d4;
  pvVar6 = extraout_r2;
  if (((*(byte *)((int)pvVar4 + 0xad) & 1) != 0) && (*(int *)((int)pvVar4 + 0x60) == 0)) {
    pvVar4 = (void *)func_0x00e97f1c();
    pvVar6 = extraout_r2_00;
  }
  bVar1 = NGUITools::GetActive(pvVar4,pUVar3,pvVar6);
  puVar24 = PTR_DAT_0127c758;
  if (!bVar1) {
    return;
  }
  if (key < 0x111) {
    if (key != 9) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar1 = UnityEngine.Input::GetKey((void *)0x0,0x130,(void *)0x0);
    key = (int)puVar24;
    if (bVar1) {
LAB_0002e71e:
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->selectOnLeft,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
LAB_0002e818:
        __this_03 = __this->selectOnLeft;
        goto LAB_0002e81a;
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->selectOnUp,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) goto LAB_0002e804;
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->selectOnDown,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) goto LAB_0002e7f0;
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->selectOnRight,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) {
        return;
      }
    }
    else {
      if (((*(byte *)(*(int *)puVar24 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar24 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      bVar1 = UnityEngine.Input::GetKey((void *)0x0,0x12f,(void *)0x0);
      if (bVar1) goto LAB_0002e71e;
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->selectOnRight,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) goto LAB_0002e7e0;
    }
    __this_03 = __this->selectOnRight;
LAB_0002e81a:
    if (__this_03 != (UIButtonKeys *)0x0) goto code_r0x0002e81e;
    __this_04 = (UnityEngine_Behaviour *)func_0x00e899f0();
    uStack_18 = 0x2e85d;
    if (cRam0141bde8 == '\0') {
      uVar2 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
      cRam0141bde8 = '\x01';
    }
    bVar1 = UnityEngine.Behaviour::get_enabled(__this_04,(void *)0x0);
    if (!bVar1) {
      return;
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,__this_04[1].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (__this_04[1].monitor == (UnityEngine_Component *)0x0) {
      uVar2 = func_0x00e899f0();
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(uVar2);
      return;
    }
    y = (UnityEngine_Object *)
        UnityEngine.Component::get_gameObject(__this_04[1].monitor,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    register0x00000054 = (BADSPACEBASE *)(auStack_34 + 0x20);
    unaff_lr = uStack_18;
  }
  else {
    switch(key) {
    case 0x111:
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->selectOnUp,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) {
        return;
      }
      __this_03 = __this->selectOnUp;
      break;
    case 0x112:
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->selectOnDown,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) {
        return;
      }
      __this_03 = __this->selectOnDown;
      break;
    case 0x113:
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->selectOnRight,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) {
        return;
      }
      __this_03 = __this->selectOnRight;
      break;
    case 0x114:
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->selectOnLeft,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) {
        return;
      }
      __this_03 = __this->selectOnLeft;
      break;
    default:
      goto LAB_0002e856;
    }
    if (__this_03 == (UIButtonKeys *)0x0) {
      func_0x00e899f0();
LAB_0002e7e0:
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->selectOnDown,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
LAB_0002e7f0:
        __this_03 = __this->selectOnDown;
      }
      else {
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->selectOnUp,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar1) {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this->selectOnLeft,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) {
LAB_0002e856:
            return;
          }
          goto LAB_0002e818;
        }
LAB_0002e804:
        __this_03 = __this->selectOnUp;
      }
      goto LAB_0002e81a;
    }
code_r0x0002e81e:
    y = (UnityEngine_Object *)
        UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_03,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this = unaff_r4;
    key = (int)unaff_r5;
    pUVar3 = unaff_r6;
    puVar16 = unaff_r7;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = puVar16;
  *(UnityEngine_GameObject **)((int)register0x00000054 + -0xc) = pUVar3;
  *(int *)((int)register0x00000054 + -0x10) = key;
  *(UIButtonKeys **)((int)register0x00000054 + -0x14) = __this;
  *(UnityEngine_GameObject **)((int)register0x00000054 + -0x18) = unaff_r8;
  pUVar21 = (UICamera *)0x141c1a8;
  if (cRam0141c1a8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38,y,0);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    uVar2 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x74);
    *(undefined4 *)PTR_DAT_0127c8d0 = uVar2;
    cRam0141c1a8 = '\x01';
  }
  pUVar10 = (UICamera *)PTR_DAT_0127c7fc;
  iVar5 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)pUVar10;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar5 + 0x50) + 0x60),y,
                     (void *)0x0);
  if (bVar1) {
    iVar5 = *(int *)pUVar10;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)pUVar10;
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar5 + 0x50) + 0x60),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      iVar5 = *(int *)pUVar10;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)pUVar10;
      }
      pUVar3 = *(UnityEngine_GameObject **)(*(int *)(iVar5 + 0x50) + 0x60);
      if (pUVar3 == (UnityEngine_GameObject *)0x0) goto LAB_0004a92c;
      pvVar6 = (void *)UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
      pUVar21 = UICamera::FindCameraForLayer(pvVar6,(int)pvVar6,method_04);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar21,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        iVar5 = *(int *)pUVar10;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)pUVar10;
        }
        *(UICamera **)(*(int *)(iVar5 + 0x50) + 0x3c) = pUVar21;
        if (pUVar21 == (UICamera *)0x0) goto LAB_0004a92c;
        *(UnityEngine_Camera **)(*(int *)(*(int *)pUVar10 + 0x50) + 0x40) = pUVar21->mCam;
        unaff_r8 = *(UnityEngine_GameObject **)(*(int *)(*(int *)pUVar10 + 0x50) + 0x60);
        *(undefined1 *)((int)register0x00000054 + -0x1c) = 0;
        pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,
                                         (undefined1 *)((int)register0x00000054 + -0x1c));
        UICamera::Notify(pvVar6,unaff_r8,*(System_String **)PTR_DAT_0127c8d0,pvVar6,
                         *(void **)((int)register0x00000054 + -0x24));
        if ((pUVar21->useController != false) || (pUVar21->useKeyboard != false)) {
          iVar5 = *(int *)pUVar10;
          pvVar6 = extraout_r3;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)pUVar10;
            pvVar6 = extraout_r3_00;
          }
          UICamera::Highlight(*(void **)(iVar5 + 0x50),
                              *(UnityEngine_GameObject **)((int)*(void **)(iVar5 + 0x50) + 0x60),
                              false,pvVar6);
        }
        iVar5 = *(int *)pUVar10;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)pUVar10;
        }
        *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x3c) = 0;
      }
    }
    iVar5 = *(int *)pUVar10;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)pUVar10;
    }
    *(UnityEngine_Object **)(*(int *)(iVar5 + 0x50) + 0x60) = y;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(*(int *)pUVar10 + 0x50) + 0x60)
                       ,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      iVar5 = *(int *)pUVar10;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)pUVar10;
      }
      pUVar3 = *(UnityEngine_GameObject **)(*(int *)(iVar5 + 0x50) + 0x60);
      if (pUVar3 == (UnityEngine_GameObject *)0x0) {
LAB_0004a92c:
        func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0x4a931;
        *(undefined1 **)((int)register0x00000054 + -0x2c) =
             (undefined1 *)((int)register0x00000054 + -8);
        *(UICamera **)((int)register0x00000054 + -0x30) = pUVar10;
        *(UICamera **)((int)register0x00000054 + -0x34) = pUVar21;
        *(UnityEngine_Object **)((int)register0x00000054 + -0x38) = y;
        *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r11;
        *(undefined4 *)((int)register0x00000054 + -0x40) = unaff_r10;
        *(UnityEngine_GameObject **)((int)register0x00000054 + -0x44) = unaff_r8;
        pUVar22 = (UnityEngine_Camera *)0x141c1c4;
        if (cRam0141c1c4 == '\0') {
          uVar2 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
          cRam0141c1c4 = '\x01';
        }
        puVar24 = PTR_DAT_0127c7fc;
        iVar5 = 0;
        uVar23 = 1 << (extraout_r1 & 0x1f);
        while( true ) {
          iVar7 = *(int *)puVar24;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar24;
          }
          if (*(int *)(*(int *)(iVar7 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x4c),0x14);
          iVar7 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x48))
                            (*(undefined4 *)((int)register0x00000054 + -0x4c));
          if (iVar7 <= iVar5) {
            return;
          }
          iVar7 = *(int *)puVar24;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar24;
          }
          if (*(int *)(*(int *)(iVar7 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x4c),0x1f);
          uVar31 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x48))
                             (*(undefined4 *)((int)register0x00000054 + -0x4c),iVar5);
          pUVar10 = (UICamera *)uVar31;
          if (pUVar10 == (UICamera *)0x0) break;
          pUVar22 = UICamera::get_cachedCamera(pUVar10,(void *)((ulonglong)uVar31 >> 0x20));
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar22,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar1) {
            if (pUVar22 == (UnityEngine_Camera *)0x0) break;
            uVar8 = UnityEngine.Camera::get_cullingMask(pUVar22,(void *)0x0);
            if ((uVar8 & uVar23) != 0) {
              return;
            }
          }
          iVar5 = iVar5 + 1;
        }
        func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x50) = 0x4aa29;
        *(undefined1 **)((int)register0x00000054 + -0x54) =
             (undefined1 *)((int)register0x00000054 + -0x2c);
        *(UICamera **)((int)register0x00000054 + -0x58) = pUVar10;
        *(UnityEngine_Camera **)((int)register0x00000054 + -0x5c) = pUVar22;
        *(int *)((int)register0x00000054 + -0x60) = iVar5;
        *(undefined1 **)((int)register0x00000054 + -100) =
             (undefined1 *)((int)register0x00000054 + -0x4c);
        puVar20 = (undefined *)0x141c1dc;
        if (cRam0141c1dc == '\0') {
          uVar2 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
          cRam0141c1dc = '\x01';
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar1) {
          return;
        }
        if (x_00 != (UnityEngine_Object *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
          UnityEngine.GameObject::SendMessage
                    ((UnityEngine_GameObject *)x_00,methodName,value,1,
                     *(void **)((int)register0x00000054 + -0x68));
          puVar20 = PTR_DAT_0127c7fc;
          iVar5 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar20;
          }
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar5 + 0x50) + 0x50),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) {
            return;
          }
          iVar5 = *(int *)puVar20;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar20;
          }
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar5 + 0x50) + 0x50),
                             x_00,(void *)0x0);
          if (!bVar1) {
            return;
          }
          iVar5 = *(int *)puVar20;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar20;
          }
          pUVar3 = *(UnityEngine_GameObject **)(*(int *)(iVar5 + 0x50) + 0x50);
          if (pUVar3 != (UnityEngine_GameObject *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
            UnityEngine.GameObject::SendMessage
                      (pUVar3,methodName,value,1,*(void **)((int)register0x00000054 + -0x68));
            return;
          }
        }
        func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x6c) = 0x4ab15;
        *(undefined1 **)((int)register0x00000054 + -0x70) =
             (undefined1 *)((int)register0x00000054 + -0x54);
        *(UnityEngine_Object **)((int)register0x00000054 + -0x74) = x_00;
        *(System_String **)((int)register0x00000054 + -0x78) = methodName;
        *(undefined **)((int)register0x00000054 + -0x7c) = puVar20;
        *(undefined **)((int)register0x00000054 + -0x80) = puVar24;
        *(uint *)((int)register0x00000054 + -0x84) = uVar23;
        *(void **)((int)register0x00000054 + -0x88) = value;
        pvVar6 = (void *)0x141c1d8;
        if (cRam0141c1d8 == '\0') {
          uVar2 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
          uVar2 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar2;
          uVar2 = func_0x00e8e7f8(0xa0);
          *(undefined4 *)PTR_DAT_0127cb54 = uVar2;
          uVar2 = func_0x00e8f1d0(0x72);
          *(undefined4 *)PTR_DAT_0127c8c8 = uVar2;
          cRam0141c1d8 = '\x01';
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)x_01,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        hit = (UnityEngine_RaycastHit *)PTR_DAT_0127c7fc;
        if (!bVar1) {
          return;
        }
        iVar5 = *(int *)PTR_DAT_0127c7fc;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)hit;
        }
        pSVar9 = methodName;
        if (*(int *)(*(int *)(iVar5 + 0x50) + 0x5c) != 0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x90),0x14);
          pSVar9 = (System_String *)
                   (*(code *)**(undefined4 **)((int)register0x00000054 + -0x8c))
                             (*(undefined4 *)((int)register0x00000054 + -0x90));
          if (0 < (int)pSVar9) {
            puVar24 = (undefined *)((int)register0x00000054 + -0x90);
            do {
              iVar5 = *(int *)hit;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar5 = *(int *)hit;
              }
              if (*(int *)(*(int *)(iVar5 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
              pSVar9 = (System_String *)((int)&pSVar9[-1].start_char + 1);
              func_0x00e97d5c(puVar24,0x1f);
              pvVar6 = (void *)(*(code *)**(undefined4 **)((int)register0x00000054 + -0x8c))
                                         (*(undefined4 *)((int)register0x00000054 + -0x90),pSVar9);
              if ((pvVar6 == (void *)0x0) ||
                 (bVar1 = UnityEngine.Object::op_Equality
                                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar6 + 8),
                                     (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
                iVar5 = *(int *)hit;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar5 = *(int *)hit;
                }
                if (*(int *)(*(int *)(iVar5 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
                func_0x00e97d5c(puVar24,0x1e);
                (*(code *)**(undefined4 **)((int)register0x00000054 + -0x8c))
                          (*(undefined4 *)((int)register0x00000054 + -0x90),pSVar9);
              }
              else {
                bVar1 = UnityEngine.Object::op_Equality
                                  ((void *)0x0,*(UnityEngine_Object **)((int)pvVar6 + 8),
                                   (UnityEngine_Object *)x_01,(void *)0x0);
                if (bVar1) {
                  if (extraout_r2_01 == (UnityEngine_Camera *)0x1) {
                    *(int *)((int)pvVar6 + 0xc) = *(int *)((int)pvVar6 + 0xc) + 1;
                    return;
                  }
                  iVar5 = *(int *)((int)pvVar6 + 0xc) + -1;
                  *(int *)((int)pvVar6 + 0xc) = iVar5;
                  if (0 < iVar5) {
                    return;
                  }
                  iVar5 = *(int *)hit;
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar5 = *(int *)hit;
                  }
                  if (*(int *)(*(int *)(iVar5 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
                  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x90),0x1a);
                  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x8c))
                            (*(undefined4 *)((int)register0x00000054 + -0x90),pvVar6);
                  *(undefined1 *)((int)register0x00000054 + -0x94) = 0;
                  puVar16 = (undefined1 *)((int)register0x00000054 + -0x94);
                  uVar2 = *(undefined4 *)PTR_DAT_0127c1e8;
                  goto LAB_0004acde;
                }
              }
            } while (0 < (int)pSVar9);
          }
          if (extraout_r2_01 != (UnityEngine_Camera *)0x1) {
            return;
          }
          pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb54);
          System.Object::_ctor(pvVar6,(void *)0x0);
          if (pvVar6 != (void *)0x0) {
            puVar24 = (undefined *)0x1;
            *(UICamera **)((int)pvVar6 + 8) = x_01;
            *(undefined4 *)((int)pvVar6 + 0xc) = 1;
            iVar5 = *(int *)hit;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)hit;
            }
            if (*(int *)(*(int *)(iVar5 + 0x50) + 0x5c) != 0) {
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x90),0x16);
              (*(code *)**(undefined4 **)((int)register0x00000054 + -0x8c))
                        (*(undefined4 *)((int)register0x00000054 + -0x90),pvVar6);
              *(undefined1 *)((int)register0x00000054 + -0x98) = 1;
              puVar16 = (undefined1 *)((int)register0x00000054 + -0x98);
              uVar2 = *(undefined4 *)PTR_DAT_0127c1e8;
LAB_0004acde:
              pvVar6 = (void *)func_0x00e91990(uVar2,puVar16);
              UICamera::Notify(pvVar6,(UnityEngine_GameObject *)x_01,
                               *(System_String **)PTR_DAT_0127c8c8,pvVar6,
                               *(void **)((int)register0x00000054 + -0x9c));
              return;
            }
          }
        }
LAB_0004ad5c:
        func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0xa0) = 0x4ad61;
        *(undefined1 **)((int)register0x00000054 + -0xa4) =
             (undefined1 *)((int)register0x00000054 + -0x70);
        *(UnityEngine_RaycastHit **)((int)register0x00000054 + -0xa8) = hit;
        *(System_String **)((int)register0x00000054 + -0xac) = pSVar9;
        *(void **)((int)register0x00000054 + -0xb0) = pvVar6;
        *(UICamera **)((int)register0x00000054 + -0xb4) = x_01;
        *(UnityEngine_Camera **)((int)register0x00000054 + -0xb8) = extraout_r2_01;
        iVar5 = 0x141c1ac;
        if (cRam0141c1ac == '\x01') {
          iVar7 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar7 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar7;
          cRam0141c1ac = '\x01';
        }
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)PTR_DAT_0127c7fc;
        }
        pUVar22 = extraout_r2_01;
        pUVar21 = x_01;
        if (*(int *)(*(int *)(iVar7 + 0x50) + 0x74) != 0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xc0),10);
          iVar5 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0xbc))
                            (*(undefined4 *)((int)register0x00000054 + -0xc0));
          pUVar21 = (UICamera *)PTR_DAT_0127c7fc;
          hit = (UnityEngine_RaycastHit *)0x0;
          pUVar22 = (UnityEngine_Camera *)&UNK_0000ffff;
          while( true ) {
            iVar7 = *(int *)pUVar21;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)pUVar21;
            }
            iVar17 = *(int *)(iVar7 + 0x50);
            pSVar9 = *(System_String **)(iVar17 + 100);
            if (pSVar9 == (System_String *)0x0) goto LAB_0004ae9e;
            if (*(int *)&pSVar9->start_char <= (int)hit) break;
            if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              pSVar9 = *(System_String **)(*(int *)(*(int *)pUVar21 + 0x50) + 100);
            }
            if (pSVar9 == (System_String *)0x0) goto LAB_0004ae9e;
            if (*(UnityEngine_RaycastHit **)&pSVar9->start_char <= hit) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar7 = *(int *)((int)&pSVar9[1].klass + (int)hit * 4 + 2);
            if (iVar7 == 0) goto LAB_0004ae9e;
            bVar1 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)(iVar7 + 0x28),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            hit = (UnityEngine_RaycastHit *)((int)&(hit->m_Point).x + 1);
            if (bVar1) {
              iVar5 = iVar5 + 1;
            }
          }
          if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar17 = *(int *)(*(int *)pUVar21 + 0x50);
          }
          if (*(int *)(iVar17 + 0x6c) != 0) {
            UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar17 + 0x6c) + 0x28),
                       (UnityEngine_Object *)0x0,(void *)0x0);
            return;
          }
        }
LAB_0004ae9e:
        func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0xc4) = 0x4aea3;
        *(int *)((int)register0x00000054 + -200) = (int)((int)register0x00000054 + -0xa4);
        *(int *)((int)register0x00000054 + -0xcc) = iVar5;
        if (cRam0141c1b0 == '\x01') {
          iVar5 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar5 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar5;
          cRam0141c1b0 = '\x01';
        }
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)PTR_DAT_0127c7fc;
        }
        if (*(int *)(*(int *)(iVar5 + 0x50) + 0x5c) != 0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xd4),0x17);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0xd0))
                    (*(undefined4 *)((int)register0x00000054 + -0xd4));
          return;
        }
        func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0xd8) = 0x4af21;
        puVar25 = (undefined4 *)((int)register0x00000054 + -0xdc);
        *puVar25 = (int *)((int)register0x00000054 + -200);
        *(undefined4 *)((int)register0x00000054 + -0xe0) = 0x141c1b0;
        if (cRam0141c1b4 == '\x01') {
          iVar5 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar5 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar5;
          cRam0141c1b4 = '\x01';
        }
        uVar32 = (ulonglong)CONCAT14(*(byte *)(iVar5 + 0xad),iVar5);
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
           (uVar32 = CONCAT44(*(int *)(iVar5 + 0x60),iVar5), *(int *)(iVar5 + 0x60) == 0)) {
          uVar32 = func_0x00e97f1c();
        }
        pUVar10 = UICamera::get_eventHandler((void *)uVar32,(void *)(uVar32 >> 0x20));
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar1) {
          return;
        }
        if (pUVar10 != (UICamera *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0xd8) =
               *(undefined4 *)((int)register0x00000054 + -0xd8);
          *(undefined4 *)((int)register0x00000054 + -0xdc) = *puVar25;
          *(undefined4 *)((int)register0x00000054 + -0xe0) =
               *(undefined4 *)((int)register0x00000054 + -0xe0);
          bVar1 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)pUVar10->mCam,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar1) {
            pUVar22 = UnityEngine.Component::get_camera
                                ((UnityEngine_Component *)pUVar10,(void *)0x0);
            pUVar10->mCam = pUVar22;
            return;
          }
          return;
        }
        func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0xe4) = 0x4af9d;
        *(undefined4 **)((int)register0x00000054 + -0xe8) = puVar25;
        *(UnityEngine_RaycastHit **)((int)register0x00000054 + -0xec) = hit;
        *(System_String **)((int)register0x00000054 + -0xf0) = pSVar9;
        *(undefined4 *)((int)register0x00000054 + -0xf4) = 0;
        *(undefined8 *)((int)register0x00000054 + -0xfc) = unaff_d8;
        pUVar10 = __this_07;
        if ((((__this_07 != (UICamera *)0x0) &&
             (pUVar11 = UICamera::get_cachedCamera(__this_07,__this_07),
             pUVar11 != (UnityEngine_Camera *)0x0)) &&
            (UnityEngine.Camera::get_depth(pUVar11,(void *)0x0), hit = extraout_r0,
            __this_08 != (UICamera *)0x0)) &&
           (pUVar11 = UICamera::get_cachedCamera(__this_08,method_00),
           pUVar11 != (UnityEngine_Camera *)0x0)) {
          unaff_d8 = CONCAT44(extraout_r0,extraout_r0);
          UnityEngine.Camera::get_depth(pUVar11,(void *)0x0);
          if ((float)extraout_r0 < extraout_r0_00) {
            return;
          }
          pUVar11 = UICamera::get_cachedCamera(__this_07,method_01);
          if (pUVar11 != (UnityEngine_Camera *)0x0) {
            pUVar10 = (UICamera *)0x0;
            UnityEngine.Camera::get_depth(pUVar11,(void *)0x0);
            pUVar11 = UICamera::get_cachedCamera(__this_08,method_02);
            hit = extraout_r0_01;
            if (pUVar11 != (UnityEngine_Camera *)0x0) {
              UnityEngine.Camera::get_depth(pUVar11,(void *)0x0);
              return;
            }
          }
        }
        func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x100) = 0x4b027;
        *(undefined1 **)((int)register0x00000054 + -0x104) =
             (undefined1 *)((int)register0x00000054 + -0xe8);
        *(UnityEngine_RaycastHit **)((int)register0x00000054 + -0x108) = hit;
        *(UICamera **)((int)register0x00000054 + -0x10c) = pUVar10;
        *(UICamera **)((int)register0x00000054 + -0x110) = __this_08;
        *(undefined **)((int)register0x00000054 + -0x114) = puVar24;
        *(UICamera **)((int)register0x00000054 + -0x118) = pUVar21;
        *(UnityEngine_Camera **)((int)register0x00000054 + -0x11c) = pUVar22;
        *(undefined8 *)((int)register0x00000054 + -0x124) = unaff_d10;
        *(undefined8 *)((int)register0x00000054 + -300) = unaff_d8;
        *(undefined4 *)((int)register0x00000054 + -0x16c) = extraout_r1_00;
        *(undefined4 *)((int)register0x00000054 + -0x168) = extraout_r2_02;
        *(undefined4 *)((int)register0x00000054 + -0x164) = extraout_r3_04;
        if (cRam0141c1bc == '\0') {
          uVar2 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
          uVar2 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
          uVar2 = func_0x00e8e7f8(0xa7);
          *(undefined4 *)PTR_DAT_0127ca60 = uVar2;
          uVar2 = func_0x00e8e864(0xd7);
          *(undefined4 *)PTR_DAT_0127ccd4 = uVar2;
          uVar2 = func_0x00e8e864(0x800000d8);
          *(undefined4 *)PTR_DAT_0127ca4c = uVar2;
          uVar2 = func_0x00e8e864(0x800000d9);
          *(undefined4 *)PTR_DAT_0127c990 = uVar2;
          cRam0141c1bc = '\x01';
        }
        puVar24 = PTR_DAT_0127c7fc;
        pUVar11 = (UnityEngine_Camera *)((int)register0x00000054 + -0x134);
        iVar5 = 0;
        *(undefined **)((int)register0x00000054 + -0x15c) = PTR_DAT_0127c7d4;
        *(undefined **)((int)register0x00000054 + -0x188) = PTR_DAT_0127ccd4;
        *(undefined **)((int)register0x00000054 + -0x18c) = PTR_DAT_0127ca60;
        *(undefined **)((int)register0x00000054 + -400) = PTR_DAT_0127ca4c;
        *(undefined **)((int)register0x00000054 + -0x184) = PTR_DAT_0127c990;
        while( true ) {
          iVar7 = *(int *)puVar24;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar24;
          }
          pUVar12 = pUVar11;
          if (*(int *)(*(int *)(iVar7 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(pUVar11,0x14);
          iVar7 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x130))
                            (*(undefined4 *)((int)register0x00000054 + -0x134));
          if (iVar7 <= iVar5) {
            return;
          }
          iVar7 = *(int *)puVar24;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar24;
          }
          if (*(int *)(*(int *)(iVar7 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(pUVar11,0x1f);
          pUVar21 = (UICamera *)
                    (*(code *)**(undefined4 **)((int)register0x00000054 + -0x130))
                              (*(undefined4 *)((int)register0x00000054 + -0x134),iVar5);
          UVar26.y = (float)(int)extraout_var;
          UVar26.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          UVar26.x = extraout_s0;
          pUVar22 = pUVar11;
          if (pUVar21 == (UICamera *)0x0) break;
          bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar21,(void *)0x0);
          if (bVar1) {
            pUVar3 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar21,(void *)0x0);
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x15c) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x15c) + 0x60) == 0)) {
              UVar26.x = (float)func_0x00e97f1c();
              UVar26.y = (float)(int)extraout_var_00;
              UVar26.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            }
            bVar1 = NGUITools::GetActive((void *)0x0,pUVar3,(void *)0x0);
            if (bVar1) {
              pUVar12 = UICamera::get_cachedCamera(pUVar21,method_03);
              iVar7 = *(int *)puVar24;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                UVar26.x = (float)func_0x00e97f1c();
                UVar26.y = (float)(int)extraout_var_01;
                UVar26.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
                iVar7 = *(int *)puVar24;
              }
              *(UnityEngine_Camera **)(*(int *)(iVar7 + 0x50) + 0x40) = pUVar12;
              pvVar6 = *(void **)(*(int *)(*(int *)puVar24 + 0x50) + 0x40);
              if (pvVar6 == (void *)0x0) break;
              *(undefined4 *)((int)register0x00000054 + -0x1ac) =
                   *(undefined4 *)((int)register0x00000054 + -0x164);
              *(undefined4 *)((int)register0x00000054 + -0x1a8) = 0;
              UVar26 = UnityEngine.Camera::ScreenToViewportPoint
                                 ((UnityEngine_Camera *)((int)register0x00000054 + -0x140),UVar26,
                                  pvVar6);
              position._4_8_ = UVar26._4_8_;
              if ((0.0 <= *(float *)((int)register0x00000054 + -0x140)) &&
                 (*(float *)((int)register0x00000054 + -0x140) <= 1.0)) {
                position.x = *(float *)((int)register0x00000054 + -0x13c);
                if ((0.0 <= position.x) && (position.x <= 1.0)) {
                  iVar7 = *(int *)puVar24;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    position.x = (float)func_0x00e97f1c();
                    position.y = (float)(int)extraout_var_02;
                    position.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
                    iVar7 = *(int *)puVar24;
                  }
                  pUVar18 = *(UnityEngine_Camera **)(*(int *)(iVar7 + 0x50) + 0x40);
                  if (pUVar18 == (UnityEngine_Camera *)0x0) break;
                  *(undefined4 *)((int)register0x00000054 + -0x1ac) =
                       *(undefined4 *)((int)register0x00000054 + -0x164);
                  *(undefined4 *)((int)register0x00000054 + -0x1a8) = 0;
                  UnityEngine.Camera::ScreenPointToRay
                            ((UnityEngine_Ray *)((int)register0x00000054 + -0x158),pUVar18,position,
                             *(void **)((int)register0x00000054 + -0x16c));
                  pUVar18 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar24 + 0x50) + 0x40);
                  if (pUVar18 == (UnityEngine_Camera *)0x0) break;
                  *(undefined4 *)((int)register0x00000054 + -0x174) =
                       *(undefined4 *)((int)register0x00000054 + -0x158);
                  *(undefined4 *)((int)register0x00000054 + -0x170) =
                       *(undefined4 *)((int)register0x00000054 + -0x154);
                  *(undefined4 *)((int)register0x00000054 + -0x160) =
                       *(undefined4 *)((int)register0x00000054 + -0x150);
                  *(undefined4 *)((int)register0x00000054 + -0x17c) =
                       *(undefined4 *)((int)register0x00000054 + -0x14c);
                  *(undefined4 *)((int)register0x00000054 + -0x178) =
                       *(undefined4 *)((int)register0x00000054 + -0x144);
                  *(undefined4 *)((int)register0x00000054 + -0x180) =
                       *(undefined4 *)((int)register0x00000054 + -0x148);
                  hit = (UnityEngine_RaycastHit *)
                        UnityEngine.Camera::get_cullingMask(pUVar18,(void *)0x0);
                  pUVar12 = (UnityEngine_Camera *)
                            UnityEngine.LayerMask::op_Implicit
                                      ((void *)0x0,
                                       (UnityEngine_LayerMask)(pUVar21->eventReceiverMask).m_Mask,
                                       (void *)0x0);
                  distance = pUVar21->rangeDistance;
                  if (distance <= 0.0) {
                    iVar7 = *(int *)puVar24;
                    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar7 = *(int *)puVar24;
                    }
                    pUVar18 = *(UnityEngine_Camera **)(*(int *)(iVar7 + 0x50) + 0x40);
                    if (pUVar18 == (UnityEngine_Camera *)0x0) break;
                    UnityEngine.Camera::get_farClipPlane(pUVar18,(void *)0x0);
                    pUVar18 = *(UnityEngine_Camera **)(*(int *)(*(int *)puVar24 + 0x50) + 0x40);
                    if (pUVar18 == (UnityEngine_Camera *)0x0) break;
                    UnityEngine.Camera::get_nearClipPlane(pUVar18,(void *)0x0);
                    uVar31 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                                            CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
                    distance = (float)uVar31;
                  }
                  if (pUVar21->clipRaycasts == false) {
                    *(uint *)((int)register0x00000054 + -0x198) = (uint)pUVar12 & (uint)hit;
                    *(undefined4 *)((int)register0x00000054 + -0x194) = 0;
                    *(float *)((int)register0x00000054 + -0x19c) = distance;
                    *(undefined4 *)((int)register0x00000054 + -0x1a0) =
                         *(undefined4 *)((int)register0x00000054 + -0xfc);
                    *(undefined4 *)((int)register0x00000054 + -0x1ac) =
                         *(undefined4 *)((int)register0x00000054 + -0x17c);
                    *(undefined4 *)((int)register0x00000054 + -0x1a8) =
                         *(undefined4 *)((int)register0x00000054 + -0x180);
                    *(undefined4 *)((int)register0x00000054 + -0x1a4) =
                         *(undefined4 *)((int)register0x00000054 + -0x178);
                    ray.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0x170);
                    ray.m_Origin.x = (float)*(undefined4 *)((int)register0x00000054 + -0x174);
                    ray.m_Origin.z = *(float *)((int)register0x00000054 + -0x160);
                    ray.m_Direction = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x1ac);
                    bVar1 = UnityEngine.Physics::Raycast
                                      ((void *)0x0,ray,
                                       *(UnityEngine_RaycastHit **)
                                        ((int)register0x00000054 + -0x1a0),distance,
                                       *(int *)((int)register0x00000054 + -0x19c),
                                       *(void **)((int)register0x00000054 + -0x198));
                    if (bVar1) {
                      return;
                    }
                  }
                  else {
                    *(uint *)((int)register0x00000054 + -0x19c) = (uint)pUVar12 & (uint)hit;
                    *(undefined4 *)((int)register0x00000054 + -0x198) = 0;
                    *(float *)((int)register0x00000054 + -0x1a0) = distance;
                    *(undefined4 *)((int)register0x00000054 + -0x1ac) =
                         *(undefined4 *)((int)register0x00000054 + -0x17c);
                    *(undefined4 *)((int)register0x00000054 + -0x1a8) =
                         *(undefined4 *)((int)register0x00000054 + -0x180);
                    *(undefined4 *)((int)register0x00000054 + -0x1a4) =
                         *(undefined4 *)((int)register0x00000054 + -0x178);
                    ray_00.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0x170);
                    ray_00.m_Origin.x = (float)*(undefined4 *)((int)register0x00000054 + -0x174);
                    ray_00.m_Origin.z = *(float *)((int)register0x00000054 + -0x160);
                    ray_00.m_Direction = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x1ac);
                    pUVar10 = UnityEngine.Physics::RaycastAll
                                        ((void *)0x0,ray_00,distance,
                                         *(int *)((int)register0x00000054 + -0x1a0),
                                         *(void **)((int)register0x00000054 + -0x19c));
                    pUVar12 = (UnityEngine_Camera *)0x0;
                    if (pUVar10 == (UICamera *)0x0) break;
                    pvVar6 = (pUVar10->m_UnityRuntimeReferenceData).cachedPtr;
                    if ((int)pvVar6 < 2) {
                      if (pvVar6 == (void *)0x1) {
                        pvVar4 = *(void **)puVar24;
                        pvVar6 = extraout_r2_03;
                        if (((*(byte *)((int)pvVar4 + 0xad) & 1) != 0) &&
                           (*(int *)((int)pvVar4 + 0x60) == 0)) {
                          pvVar4 = (void *)func_0x00e97f1c();
                          pvVar6 = extraout_r2_04;
                        }
                        hit = (UnityEngine_RaycastHit *)&pUVar10->debug;
                        bVar1 = UICamera::IsVisible(pvVar4,hit,pvVar6);
                        if (bVar1) {
                          if ((pUVar10->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
LAB_0004b4c6:
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
LAB_0004b4ce:
                          uVar31 = *(undefined8 *)&(hit->m_Point).z;
                          uVar27 = *(undefined8 *)&hit->m_Distance;
                          uVar28 = *(undefined8 *)&(hit->m_UV).y;
                          uVar29 = *(undefined8 *)&(hit->m_Normal).y;
                          uVar30 = *(undefined8 *)&hit->m_FaceID;
                          puVar13 = *(undefined8 **)((int)register0x00000054 + -0xfc);
                          *puVar13 = *(undefined8 *)&hit->m_Point;
                          puVar13[1] = uVar31;
                          *(undefined8 *)((int)puVar13 + 0x1c) = uVar27;
                          *(undefined8 *)((int)puVar13 + 0x24) = uVar28;
                          puVar13[2] = uVar29;
                          puVar13[3] = uVar30;
                          return;
                        }
                      }
                    }
                    else {
                      iVar7 = *(int *)puVar24;
                      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar7 = *(int *)puVar24;
                      }
                      if (*(int *)(*(int *)(iVar7 + 0x50) + 0x80) == 0) {
                        hit = (UnityEngine_RaycastHit *)
                              **(undefined4 **)((int)register0x00000054 + -0x188);
                        pvVar6 = (void *)func_0x00e919f4(**(undefined4 **)
                                                           ((int)register0x00000054 + -0x18c));
                        System.Comparison<RaycastHit>::_ctor
                                  (pvVar6,(void *)0x0,hit,
                                   (void *)**(undefined4 **)((int)register0x00000054 + -400));
                        iVar7 = *(int *)puVar24;
                        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar7 = *(int *)puVar24;
                        }
                        *(void **)(*(int *)(iVar7 + 0x50) + 0x80) = pvVar6;
                        iVar7 = *(int *)puVar24;
                      }
                      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar7 = *(int *)puVar24;
                      }
                      System.Array::Sort<RaycastHit>
                                ((void *)0x0,pUVar10,*(void **)(*(int *)(iVar7 + 0x50) + 0x80),
                                 (void *)**(undefined4 **)((int)register0x00000054 + -0x184));
                      pvVar6 = (pUVar10->m_UnityRuntimeReferenceData).cachedPtr;
                      *(void **)((int)register0x00000054 + -0x160) = pvVar6;
                      pUVar21 = pUVar10;
                      if (0 < (int)pvVar6) {
                        hit = (UnityEngine_RaycastHit *)&pUVar10->debug;
                        pvVar4 = (void *)0x0;
                        pvVar6 = extraout_r2_05;
                        do {
                          if ((pUVar10->m_UnityRuntimeReferenceData).cachedPtr <= pvVar4) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            pvVar6 = extraout_r2_06;
                          }
                          __this_05 = *(void **)puVar24;
                          if (((*(byte *)((int)__this_05 + 0xad) & 1) != 0) &&
                             (*(int *)((int)__this_05 + 0x60) == 0)) {
                            __this_05 = (void *)func_0x00e97f1c();
                            pvVar6 = extraout_r2_07;
                          }
                          bVar1 = UICamera::IsVisible(__this_05,hit,pvVar6);
                          if (bVar1) {
                            if (pvVar4 < (pUVar10->m_UnityRuntimeReferenceData).cachedPtr)
                            goto LAB_0004b4ce;
                            goto LAB_0004b4c6;
                          }
                          pvVar4 = (void *)((int)pvVar4 + 1);
                          hit = hit + 1;
                          pvVar6 = extraout_r2_08;
                        } while ((int)pvVar4 < *(int *)((int)register0x00000054 + -0x160));
                      }
                    }
                  }
                }
              }
            }
          }
          iVar5 = iVar5 + 1;
        }
        func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x1b0) = 0x4b511;
        *(undefined1 **)((int)register0x00000054 + -0x1b4) =
             (undefined1 *)((int)register0x00000054 + -0x104);
        *(UnityEngine_Camera **)((int)register0x00000054 + -0x1b8) = pUVar12;
        *(int *)((int)register0x00000054 + -0x1bc) = iVar5;
        uVar2 = 0x141c1c0;
        uVar14 = extraout_r2_09;
        uVar19 = extraout_r3_05;
        if (cRam0141c1c0 == '\0') {
          uVar14 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar14;
          uVar14 = func_0x00e8e864(0x80000069);
          *(undefined4 *)PTR_DAT_0127c7c8 = uVar14;
          cRam0141c1c0 = '\x01';
          uVar14 = extraout_r2_10;
          uVar19 = extraout_r3_06;
        }
        __this_00.m_Point.y = 0.0;
        __this_00.m_Point.x = (float)extraout_r1_01;
        __this_00.m_Normal.x = (float)uVar19;
        __this_00.m_Point.z = (float)uVar14;
        __this_00._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x1cc);
        __this_06 = UnityEngine.RaycastHit::get_collider
                              (__this_00,*(void **)((int)register0x00000054 + -0x1b0));
        if (__this_06 != (UnityEngine_Collider *)0x0) {
          pUVar3 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)__this_06,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar15 = (UIPanel *)
                    NGUITools::FindInParents<UIInput>((void *)0x0,pUVar3,*(void **)PTR_DAT_0127c7c8)
          ;
          bVar1 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar1) {
            return;
          }
          __this_01.m_Point.y = (float)extraout_r1_01;
          __this_01.m_Point.x = (float)((int)register0x00000054 + -0x1c8);
          __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_07 << 0x20);
          __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_07 << 0x20) >> 0x20);
          __this_01._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x1cc);
          UVar26 = UnityEngine.RaycastHit::get_point
                             (__this_01,*(void **)((int)register0x00000054 + -0x1b0));
          uVar2 = 0;
          if (pUVar15 != (UIPanel *)0x0) {
            UIPanel::IsVisible(pUVar15,UVar26,*(void **)((int)register0x00000054 + -0x1c8));
            return;
          }
        }
        uVar31 = func_0x00e899f0();
        pvVar6 = (void *)((ulonglong)uVar31 >> 0x20);
        pUVar15 = (UIPanel *)uVar31;
        *(undefined4 *)((int)register0x00000054 + -0x1d0) = 0x4b5d7;
        *(undefined1 **)((int)register0x00000054 + -0x1d4) =
             (undefined1 *)((int)register0x00000054 + -0x1b4);
        *(UnityEngine_RaycastHit **)((int)register0x00000054 + -0x1d8) = hit;
        *(undefined4 *)((int)register0x00000054 + -0x1dc) = uVar2;
        *(uint *)((int)register0x00000054 + -0x1e0) = extraout_r1_01;
        *(UICamera **)((int)register0x00000054 + -0x1e4) = pUVar21;
        *(UnityEngine_Camera **)((int)register0x00000054 + -0x1e8) = pUVar22;
        v.y = (float)(int)extraout_var_03;
        v.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        v.x = 0.001;
        if ((0.001 <= pUVar15->mAlpha) && (pUVar15->mClipping != 0)) {
          UIPanel::UpdateTransformMatrix(pUVar15,pvVar6);
          *(undefined4 *)((int)register0x00000054 + -0x1fc) = extraout_r3_08;
          *(undefined4 *)((int)register0x00000054 + -0x1f8) = 0;
          __this_02.m10 = (float)&pUVar15->mWorldToLocal;
          __this_02.m00 = (float)((int)register0x00000054 + -500);
          __this_02.m30 = (float)extraout_r2_11;
          __this_02.m20 = (float)pvVar6;
          __this_02._16_48_ = *(undefined1 (*) [48])((int)register0x00000054 + -0x1fc);
          UnityEngine.Matrix4x4::MultiplyPoint3x4
                    (__this_02,v,*(void **)((int)register0x00000054 + -0x1cc));
        }
        return;
      }
      pvVar6 = (void *)UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
      x = UICamera::FindCameraForLayer(pvVar6,(int)pvVar6,method_05);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        iVar5 = *(int *)pUVar10;
        pvVar6 = extraout_r3_01;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)pUVar10;
          pvVar6 = extraout_r3_02;
        }
        *(UICamera **)(*(int *)(iVar5 + 0x50) + 0x3c) = x;
        y = (UnityEngine_Object *)0x0;
        if (x == (UICamera *)0x0) goto LAB_0004a92c;
        *(UnityEngine_Camera **)(*(int *)(*(int *)pUVar10 + 0x50) + 0x40) = x->mCam;
        if ((x->useController != false) || (x->useKeyboard != false)) {
          iVar5 = *(int *)pUVar10;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)pUVar10;
            pvVar6 = extraout_r3_03;
          }
          UICamera::Highlight(*(void **)(iVar5 + 0x50),
                              *(UnityEngine_GameObject **)((int)*(void **)(iVar5 + 0x50) + 0x60),
                              true,pvVar6);
        }
        iVar5 = *(int *)pUVar10;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)pUVar10;
        }
        pUVar3 = *(UnityEngine_GameObject **)(*(int *)(iVar5 + 0x50) + 0x60);
        *(undefined1 *)((int)register0x00000054 + -0x20) = 1;
        pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,
                                         (undefined1 *)((int)register0x00000054 + -0x20));
        UICamera::Notify(pvVar6,pUVar3,*(System_String **)PTR_DAT_0127c8d0,pvVar6,
                         *(void **)((int)register0x00000054 + -0x24));
        *(undefined4 *)(*(int *)(*(int *)pUVar10 + 0x50) + 0x3c) = 0;
      }
    }
  }
  return;
}
