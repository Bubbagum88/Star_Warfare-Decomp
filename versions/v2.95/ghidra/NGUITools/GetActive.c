// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
