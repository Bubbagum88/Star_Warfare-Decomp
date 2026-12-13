// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
