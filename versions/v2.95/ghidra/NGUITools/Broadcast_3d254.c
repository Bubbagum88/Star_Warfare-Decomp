// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
