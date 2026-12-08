// UICenterOnChild - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UICenterOnChild___ctor (UICenterOnChild_o* __this, const MethodInfo* method);
// RVA 0x2cbfc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICenterOnChild::_ctor(UICenterOnChild *__this,void *method)

{
  __this->springStrength = 8.0;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// UnityEngine_GameObject_o* UICenterOnChild__get_centeredObject (UICenterOnChild_o* __this, const MethodInfo* method);
// RVA 0x2cc08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * UICenterOnChild::get_centeredObject(UICenterOnChild *__this,void *method)

{
  return __this->mCenteredObject;
}



// void UICenterOnChild__OnEnable (UICenterOnChild_o* __this, const MethodInfo* method);
// RVA 0x2cc0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICenterOnChild::OnEnable(UICenterOnChild *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  UIDraggablePanel *pUVar5;
  int *args;
  System_Type *pSVar6;
  int iVar7;
  UIScrollBar_OnDragFinished *pUVar8;
  UnityEngine_Transform *__this_00;
  UnityEngine_Transform *pUVar9;
  UnityEngine_Transform *method_00;
  float extraout_r0;
  SpringPanel *pSVar10;
  System_String *message;
  UIPanel *extraout_r1;
  UIPanel *pUVar11;
  UIDraggablePanel *pUVar12;
  UIScrollBar *pUVar13;
  UnityEngine_Transform *x;
  undefined4 *puVar14;
  int index;
  UnityEngine_Vector3 UVar15;
  undefined1 auVar16 [16];
  float d;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float strength;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar24;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  void *apvStack_ec [2];
  void *pvStack_e4;
  UnityEngine_Transform UStack_e0;
  undefined1 auStack_c8 [24];
  UnityEngine_Transform UStack_b0;
  UnityEngine_Transform UStack_98;
  float fStack_88;
  float fStack_84;
  undefined1 auStack_80 [12];
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  void *pvStack_50;
  void *pvStack_4c;
  
  if (cRam0141be38 == '\0') {
    uVar3 = func_0x00e8e844(0x42);
    *(undefined4 *)PTR_DAT_0127c814 = uVar3;
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x43);
    *(undefined4 *)PTR_DAT_0127c7dc = uVar3;
    uVar3 = func_0x00e8e7f8(0x44);
    *(undefined4 *)PTR_DAT_0127c7e0 = uVar3;
    uVar3 = func_0x00e8e864(0x80000064);
    *(undefined4 *)PTR_DAT_0127c7c4 = uVar3;
    uVar3 = func_0x00e8e864(0x65);
    *(undefined4 *)PTR_DAT_0127c800 = uVar3;
    uVar3 = func_0x00e8f1d0(0x6e);
    *(undefined4 *)PTR_DAT_0127c8b8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x6f);
    cRam0141be38 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8bc = uVar3;
  }
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mDrag,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) goto LAB_00030ef2;
  pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar5 = (UIDraggablePanel *)
           NGUITools::FindInParents<UIInput>((void *)0x0,pUVar4,*(void **)PTR_DAT_0127c7c4);
  __this->mDrag = pUVar5;
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  puVar1 = PTR_DAT_0127c800;
  if (bVar2) {
    uVar3 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar3);
    args = (int *)func_0x00e860a0(uVar3,4);
    pSVar6 = System.Object::GetType(__this,(void *)0x0);
    if (args == (int *)0x0) goto LAB_000312f6;
    if (args[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pSVar6 == (System_Type *)0x0) ||
       (iVar7 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar6->klass), iVar7 != 0)) {
      args[4] = (int)pSVar6;
      if ((uint)args[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127c8b8;
      if (*(undefined4 **)PTR_DAT_0127c8b8 == (undefined4 *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar7 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)PTR_DAT_0127c8b8);
        if (iVar7 != 1) goto LAB_000312ee;
        iVar7 = *(int *)puVar1;
      }
      args[5] = iVar7;
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar6 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c814,
                          (void *)0x0);
      if ((uint)args[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((pSVar6 == (System_Type *)0x0) ||
         (iVar7 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar6->klass), iVar7 != 0)) {
        args[6] = (int)pSVar6;
        if ((uint)args[3] < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar1 = PTR_DAT_0127c8bc;
        if (*(undefined4 **)PTR_DAT_0127c8bc == (undefined4 *)0x0) {
          iVar7 = 0;
LAB_0003128a:
          args[7] = iVar7;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          message = System.String::Concat((void *)0x0,args,(void *)0x0);
          UnityEngine.Debug::LogWarning
                    ((void *)0x0,message,(UnityEngine_Object *)__this,(void *)0x0);
          if (pcRam01424934 == (code *)0x0) {
            pcRam01424934 =
                 (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01424934)(__this,0);
          return;
        }
        iVar7 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)PTR_DAT_0127c8bc);
        if (iVar7 == 1) {
          iVar7 = *(int *)puVar1;
          goto LAB_0003128a;
        }
      }
    }
  }
  else {
    pUVar12 = __this->mDrag;
    puVar14 = *(undefined4 **)PTR_DAT_0127c800;
    pUVar5 = (UIDraggablePanel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7dc);
    (pUVar5->m_UnityRuntimeReferenceData).instanceID = (int)*puVar14;
    pUVar5->mRt = (float)__this;
    pUVar5->mTimeStart = (float)puVar14;
    if (pUVar12 != (UIDraggablePanel *)0x0) {
      pUVar12->onDragFinished = (UIDraggablePanel_OnDragFinished *)pUVar5;
      pUVar5 = __this->mDrag;
    }
    if (pUVar12 != (UIDraggablePanel *)0x0 && pUVar5 != (UIDraggablePanel *)0x0) {
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar5->horizontalScrollBar,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        if (__this->mDrag != (UIDraggablePanel *)0x0) {
          pUVar13 = __this->mDrag->horizontalScrollBar;
          puVar14 = *(undefined4 **)puVar1;
          pUVar8 = (UIScrollBar_OnDragFinished *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7e0);
          pUVar8->method_ptr = (void *)*puVar14;
          pUVar8->m_target = __this;
          pUVar8->method = puVar14;
          if (pUVar13 != (UIScrollBar *)0x0) {
            pUVar13->onDragFinished = pUVar8;
            goto LAB_00030ea0;
          }
        }
      }
      else {
LAB_00030ea0:
        if (__this->mDrag != (UIDraggablePanel *)0x0) {
          bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this->mDrag->verticalScrollBar,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar2) {
            if (__this->mDrag != (UIDraggablePanel *)0x0) {
              pUVar13 = __this->mDrag->verticalScrollBar;
              puVar14 = *(undefined4 **)puVar1;
              pUVar8 = (UIScrollBar_OnDragFinished *)
                       func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7e0);
              pUVar8->method_ptr = (void *)*puVar14;
              pUVar8->m_target = __this;
              pUVar8->method = puVar14;
              if (pUVar13 != (UIScrollBar *)0x0) {
                pUVar13->onDragFinished = pUVar8;
                goto LAB_00030ef2;
              }
            }
          }
          else {
LAB_00030ef2:
            if (__this->mDrag != (UIDraggablePanel *)0x0) {
              bVar2 = UnityEngine.Object::op_Equality
                                ((void *)0x0,(UnityEngine_Object *)__this->mDrag->mPanel,
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar2) {
                return;
              }
              pUVar5 = __this->mDrag;
              pUVar11 = extraout_r1;
              if (pUVar5 != (UIDraggablePanel *)0x0) {
                pUVar11 = pUVar5->mPanel;
              }
              if (pUVar5 != (UIDraggablePanel *)0x0 && pUVar11 != (UIPanel *)0x0) {
                UIPanel::get_clipRange((UIPanel *)&pvStack_50,pUVar11);
                pUVar5 = __this->mDrag;
                pUVar11 = (UIPanel *)0x0;
                if (pUVar5 != (UIDraggablePanel *)0x0) {
                  pUVar11 = pUVar5->mPanel;
                }
                if (pUVar5 != (UIDraggablePanel *)0x0 && pUVar11 != (UIPanel *)0x0) {
                  __this_00 = UIPanel::get_cachedTransform(pUVar11,(void *)0x0);
                  if (__this_00 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_localPosition
                              ((UnityEngine_Transform *)(auStack_68 + 0xc),__this_00);
                    pUVar9 = UnityEngine.Transform::get_parent(__this_00,(void *)0x0);
                    if (pUVar9 != (UnityEngine_Transform *)0x0) {
                      auVar16._0_8_ =
                           FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvStack_50),
                                          CONCAT44(auStack_68._12_4_,auStack_68._12_4_),2);
                      auVar16._8_8_ =
                           FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvStack_4c),
                                          CONCAT44(uStack_58,uStack_58),2);
                      auVar17._0_12_ =
                           UnityEngine.Transform::TransformPoint
                                     ((UnityEngine_Transform *)auStack_68,auVar16._0_12_,pUVar9);
                      auVar17._12_4_ = d;
                      if (__this->mDrag != (UIDraggablePanel *)0x0) {
                        auVar18._4_12_ = auVar17._4_12_;
                        auVar18._0_4_ = 0x3dcccccd;
                        auVar19._0_8_ = auVar18._0_8_;
                        auVar19._8_4_ = __this->mDrag->momentumAmount;
                        auVar19._12_4_ = d;
                        auVar20._8_8_ = auVar19._8_8_;
                        auVar20._0_8_ = FloatVectorMult(auVar20._8_8_,auVar19._0_8_,2,0x20);
                        UVar15 = UnityEngine.Vector3::op_Multiply
                                           (auStack_74,auVar20._0_12_,d,(void *)0x0);
                        b.y = (float)extraout_s4;
                        b.x = (float)extraout_s3;
                        b.z = extraout_s5;
                        UnityEngine.Vector3::op_Subtraction(auStack_80,UVar15,b,(void *)0x0);
                        pUVar5 = __this->mDrag;
                        UnityEngine.Vector3::get_zero
                                  (&UStack_98.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
                        if (pUVar5 != (UIDraggablePanel *)0x0) {
                          (pUVar5->mMomentum).x =
                               (float)UStack_98.m_UnityRuntimeReferenceData.cachedPtr;
                          (pUVar5->mMomentum).y = fStack_88;
                          (pUVar5->mMomentum).z = fStack_84;
                          pUVar5->mShouldMove = true;
                          pUVar9 = UnityEngine.Component::get_transform
                                             ((UnityEngine_Component *)__this,(void *)0x0);
                          if (pUVar9 != (UnityEngine_Transform *)0x0) {
                            iVar7 = UnityEngine.Transform::get_childCount(pUVar9,(void *)0x0);
                            x = (UnityEngine_Transform *)0x0;
                            if (0 < iVar7) {
                              fVar24 = 3.4028235e+38;
                              x = (UnityEngine_Transform *)0x0;
                              index = 0;
                              do {
                                method_00 = UnityEngine.Transform::GetChild
                                                      (pUVar9,index,(void *)0x0);
                                if (method_00 == (UnityEngine_Transform *)0x0) goto LAB_000312ea;
                                UVar15 = UnityEngine.Transform::get_position(&UStack_98,method_00);
                                b_00.y = (float)extraout_s4_00;
                                b_00.x = (float)extraout_s3_00;
                                b_00.z = extraout_s5_00;
                                UVar15 = UnityEngine.Vector3::op_Subtraction
                                                   (&UStack_b0.m_UnityRuntimeReferenceData.cachedPtr
                                                    ,UVar15,b_00,(void *)0x0);
                                UnityEngine.Vector3::SqrMagnitude
                                          ((void *)0x0,UVar15,
                                           UStack_b0.m_UnityRuntimeReferenceData.cachedPtr);
                                index = index + 1;
                                if (extraout_r0 < fVar24) {
                                  x = method_00;
                                  fVar24 = extraout_r0;
                                }
                              } while (index < iVar7);
                            }
                            bVar2 = UnityEngine.Object::op_Inequality
                                              ((void *)0x0,(UnityEngine_Object *)x,
                                               (UnityEngine_Object *)0x0,(void *)0x0);
                            if (!bVar2) {
                              __this->mCenteredObject = (UnityEngine_GameObject *)0x0;
                              return;
                            }
                            if (x != (UnityEngine_Transform *)0x0) {
                              pUVar4 = UnityEngine.Component::get_gameObject
                                                 ((UnityEngine_Component *)x,(void *)0x0);
                              __this->mCenteredObject = pUVar4;
                              UVar15 = UnityEngine.Transform::get_position(&UStack_b0,x);
                              UVar15 = UnityEngine.Transform::InverseTransformPoint
                                                 ((UnityEngine_Transform *)(auStack_c8 + 0xc),UVar15
                                                  ,__this_00);
                              UVar15 = UnityEngine.Transform::InverseTransformPoint
                                                 ((UnityEngine_Transform *)auStack_c8,UVar15,
                                                  __this_00);
                              b_01.y = (float)extraout_s4_01;
                              b_01.x = (float)extraout_s3_01;
                              b_01.z = extraout_s5_01;
                              UnityEngine.Vector3::op_Subtraction
                                        (&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,UVar15,
                                         b_01,(void *)0x0);
                              if (__this->mDrag != (UIDraggablePanel *)0x0) {
                                pUVar4 = UnityEngine.Component::get_gameObject
                                                   ((UnityEngine_Component *)__this->mDrag,
                                                    (void *)0x0);
                                UVar15 = UnityEngine.Transform::get_localPosition
                                                   (&UStack_e0,__this_00);
                                b_02.y = (float)extraout_s4_02;
                                b_02.x = (float)extraout_s3_02;
                                b_02.z = extraout_s5_02;
                                auVar21._0_12_ =
                                     UnityEngine.Vector3::op_Subtraction
                                               (apvStack_ec,UVar15,b_02,(void *)0x0);
                                auVar21._12_4_ = strength;
                                auVar22._4_12_ = auVar21._4_12_;
                                auVar22._0_4_ = __this->springStrength;
                                auVar23._0_8_ = auVar22._0_8_;
                                auVar23._8_8_ = auVar21._8_8_;
                                pSVar10 = SpringPanel::Begin(pvStack_e4,pUVar4,auVar23._0_12_,
                                                             strength,apvStack_ec[0]);
                                if (pSVar10 != (SpringPanel *)0x0) {
                                  pSVar10->onFinished = __this->onFinished;
                                  return;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_000312ea:
    func_0x00e899f0();
  }
LAB_000312ee:
  func_0x00e89c8c();
  func_0x00039ff0();
LAB_000312f6:
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICenterOnChild__Recenter (UICenterOnChild_o* __this, const MethodInfo* method);
// RVA 0x2cc10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICenterOnChild::Recenter(UICenterOnChild *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  UIDraggablePanel *pUVar5;
  int *args;
  System_Type *pSVar6;
  int iVar7;
  UIScrollBar_OnDragFinished *pUVar8;
  UnityEngine_Transform *__this_00;
  UnityEngine_Transform *pUVar9;
  UnityEngine_Transform *method_00;
  float extraout_r0;
  SpringPanel *pSVar10;
  System_String *message;
  UIPanel *extraout_r1;
  UIPanel *pUVar11;
  UIDraggablePanel *pUVar12;
  UIScrollBar *pUVar13;
  UnityEngine_Transform *x;
  undefined4 *puVar14;
  int index;
  UnityEngine_Vector3 UVar15;
  undefined1 auVar16 [16];
  float d;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float strength;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar24;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  void *apvStack_ec [2];
  void *pvStack_e4;
  UnityEngine_Transform UStack_e0;
  undefined1 auStack_c8 [24];
  UnityEngine_Transform UStack_b0;
  UnityEngine_Transform UStack_98;
  float fStack_88;
  float fStack_84;
  undefined1 auStack_80 [12];
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  void *pvStack_50;
  void *pvStack_4c;
  
  if (cRam0141be38 == '\0') {
    uVar3 = func_0x00e8e844(0x42);
    *(undefined4 *)PTR_DAT_0127c814 = uVar3;
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x43);
    *(undefined4 *)PTR_DAT_0127c7dc = uVar3;
    uVar3 = func_0x00e8e7f8(0x44);
    *(undefined4 *)PTR_DAT_0127c7e0 = uVar3;
    uVar3 = func_0x00e8e864(0x80000064);
    *(undefined4 *)PTR_DAT_0127c7c4 = uVar3;
    uVar3 = func_0x00e8e864(0x65);
    *(undefined4 *)PTR_DAT_0127c800 = uVar3;
    uVar3 = func_0x00e8f1d0(0x6e);
    *(undefined4 *)PTR_DAT_0127c8b8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x6f);
    cRam0141be38 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8bc = uVar3;
  }
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mDrag,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) goto LAB_00030ef2;
  pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar5 = (UIDraggablePanel *)
           NGUITools::FindInParents<UIInput>((void *)0x0,pUVar4,*(void **)PTR_DAT_0127c7c4);
  __this->mDrag = pUVar5;
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  puVar1 = PTR_DAT_0127c800;
  if (bVar2) {
    uVar3 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar3);
    args = (int *)func_0x00e860a0(uVar3,4);
    pSVar6 = System.Object::GetType(__this,(void *)0x0);
    if (args == (int *)0x0) goto LAB_000312f6;
    if (args[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pSVar6 == (System_Type *)0x0) ||
       (iVar7 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar6->klass), iVar7 != 0)) {
      args[4] = (int)pSVar6;
      if ((uint)args[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127c8b8;
      if (*(undefined4 **)PTR_DAT_0127c8b8 == (undefined4 *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar7 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)PTR_DAT_0127c8b8);
        if (iVar7 != 1) goto LAB_000312ee;
        iVar7 = *(int *)puVar1;
      }
      args[5] = iVar7;
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar6 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c814,
                          (void *)0x0);
      if ((uint)args[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((pSVar6 == (System_Type *)0x0) ||
         (iVar7 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar6->klass), iVar7 != 0)) {
        args[6] = (int)pSVar6;
        if ((uint)args[3] < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar1 = PTR_DAT_0127c8bc;
        if (*(undefined4 **)PTR_DAT_0127c8bc == (undefined4 *)0x0) {
          iVar7 = 0;
LAB_0003128a:
          args[7] = iVar7;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          message = System.String::Concat((void *)0x0,args,(void *)0x0);
          UnityEngine.Debug::LogWarning
                    ((void *)0x0,message,(UnityEngine_Object *)__this,(void *)0x0);
          if (pcRam01424934 == (code *)0x0) {
            pcRam01424934 =
                 (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01424934)(__this,0);
          return;
        }
        iVar7 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)PTR_DAT_0127c8bc);
        if (iVar7 == 1) {
          iVar7 = *(int *)puVar1;
          goto LAB_0003128a;
        }
      }
    }
  }
  else {
    pUVar12 = __this->mDrag;
    puVar14 = *(undefined4 **)PTR_DAT_0127c800;
    pUVar5 = (UIDraggablePanel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7dc);
    (pUVar5->m_UnityRuntimeReferenceData).instanceID = (int)*puVar14;
    pUVar5->mRt = (float)__this;
    pUVar5->mTimeStart = (float)puVar14;
    if (pUVar12 != (UIDraggablePanel *)0x0) {
      pUVar12->onDragFinished = (UIDraggablePanel_OnDragFinished *)pUVar5;
      pUVar5 = __this->mDrag;
    }
    if (pUVar12 != (UIDraggablePanel *)0x0 && pUVar5 != (UIDraggablePanel *)0x0) {
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar5->horizontalScrollBar,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        if (__this->mDrag != (UIDraggablePanel *)0x0) {
          pUVar13 = __this->mDrag->horizontalScrollBar;
          puVar14 = *(undefined4 **)puVar1;
          pUVar8 = (UIScrollBar_OnDragFinished *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7e0);
          pUVar8->method_ptr = (void *)*puVar14;
          pUVar8->m_target = __this;
          pUVar8->method = puVar14;
          if (pUVar13 != (UIScrollBar *)0x0) {
            pUVar13->onDragFinished = pUVar8;
            goto LAB_00030ea0;
          }
        }
      }
      else {
LAB_00030ea0:
        if (__this->mDrag != (UIDraggablePanel *)0x0) {
          bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this->mDrag->verticalScrollBar,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar2) {
            if (__this->mDrag != (UIDraggablePanel *)0x0) {
              pUVar13 = __this->mDrag->verticalScrollBar;
              puVar14 = *(undefined4 **)puVar1;
              pUVar8 = (UIScrollBar_OnDragFinished *)
                       func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7e0);
              pUVar8->method_ptr = (void *)*puVar14;
              pUVar8->m_target = __this;
              pUVar8->method = puVar14;
              if (pUVar13 != (UIScrollBar *)0x0) {
                pUVar13->onDragFinished = pUVar8;
                goto LAB_00030ef2;
              }
            }
          }
          else {
LAB_00030ef2:
            if (__this->mDrag != (UIDraggablePanel *)0x0) {
              bVar2 = UnityEngine.Object::op_Equality
                                ((void *)0x0,(UnityEngine_Object *)__this->mDrag->mPanel,
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar2) {
                return;
              }
              pUVar5 = __this->mDrag;
              pUVar11 = extraout_r1;
              if (pUVar5 != (UIDraggablePanel *)0x0) {
                pUVar11 = pUVar5->mPanel;
              }
              if (pUVar5 != (UIDraggablePanel *)0x0 && pUVar11 != (UIPanel *)0x0) {
                UIPanel::get_clipRange((UIPanel *)&pvStack_50,pUVar11);
                pUVar5 = __this->mDrag;
                pUVar11 = (UIPanel *)0x0;
                if (pUVar5 != (UIDraggablePanel *)0x0) {
                  pUVar11 = pUVar5->mPanel;
                }
                if (pUVar5 != (UIDraggablePanel *)0x0 && pUVar11 != (UIPanel *)0x0) {
                  __this_00 = UIPanel::get_cachedTransform(pUVar11,(void *)0x0);
                  if (__this_00 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_localPosition
                              ((UnityEngine_Transform *)(auStack_68 + 0xc),__this_00);
                    pUVar9 = UnityEngine.Transform::get_parent(__this_00,(void *)0x0);
                    if (pUVar9 != (UnityEngine_Transform *)0x0) {
                      auVar16._0_8_ =
                           FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvStack_50),
                                          CONCAT44(auStack_68._12_4_,auStack_68._12_4_),2);
                      auVar16._8_8_ =
                           FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvStack_4c),
                                          CONCAT44(uStack_58,uStack_58),2);
                      auVar17._0_12_ =
                           UnityEngine.Transform::TransformPoint
                                     ((UnityEngine_Transform *)auStack_68,auVar16._0_12_,pUVar9);
                      auVar17._12_4_ = d;
                      if (__this->mDrag != (UIDraggablePanel *)0x0) {
                        auVar18._4_12_ = auVar17._4_12_;
                        auVar18._0_4_ = 0x3dcccccd;
                        auVar19._0_8_ = auVar18._0_8_;
                        auVar19._8_4_ = __this->mDrag->momentumAmount;
                        auVar19._12_4_ = d;
                        auVar20._8_8_ = auVar19._8_8_;
                        auVar20._0_8_ = FloatVectorMult(auVar20._8_8_,auVar19._0_8_,2,0x20);
                        UVar15 = UnityEngine.Vector3::op_Multiply
                                           (auStack_74,auVar20._0_12_,d,(void *)0x0);
                        b.y = (float)extraout_s4;
                        b.x = (float)extraout_s3;
                        b.z = extraout_s5;
                        UnityEngine.Vector3::op_Subtraction(auStack_80,UVar15,b,(void *)0x0);
                        pUVar5 = __this->mDrag;
                        UnityEngine.Vector3::get_zero
                                  (&UStack_98.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
                        if (pUVar5 != (UIDraggablePanel *)0x0) {
                          (pUVar5->mMomentum).x =
                               (float)UStack_98.m_UnityRuntimeReferenceData.cachedPtr;
                          (pUVar5->mMomentum).y = fStack_88;
                          (pUVar5->mMomentum).z = fStack_84;
                          pUVar5->mShouldMove = true;
                          pUVar9 = UnityEngine.Component::get_transform
                                             ((UnityEngine_Component *)__this,(void *)0x0);
                          if (pUVar9 != (UnityEngine_Transform *)0x0) {
                            iVar7 = UnityEngine.Transform::get_childCount(pUVar9,(void *)0x0);
                            x = (UnityEngine_Transform *)0x0;
                            if (0 < iVar7) {
                              fVar24 = 3.4028235e+38;
                              x = (UnityEngine_Transform *)0x0;
                              index = 0;
                              do {
                                method_00 = UnityEngine.Transform::GetChild
                                                      (pUVar9,index,(void *)0x0);
                                if (method_00 == (UnityEngine_Transform *)0x0) goto LAB_000312ea;
                                UVar15 = UnityEngine.Transform::get_position(&UStack_98,method_00);
                                b_00.y = (float)extraout_s4_00;
                                b_00.x = (float)extraout_s3_00;
                                b_00.z = extraout_s5_00;
                                UVar15 = UnityEngine.Vector3::op_Subtraction
                                                   (&UStack_b0.m_UnityRuntimeReferenceData.cachedPtr
                                                    ,UVar15,b_00,(void *)0x0);
                                UnityEngine.Vector3::SqrMagnitude
                                          ((void *)0x0,UVar15,
                                           UStack_b0.m_UnityRuntimeReferenceData.cachedPtr);
                                index = index + 1;
                                if (extraout_r0 < fVar24) {
                                  x = method_00;
                                  fVar24 = extraout_r0;
                                }
                              } while (index < iVar7);
                            }
                            bVar2 = UnityEngine.Object::op_Inequality
                                              ((void *)0x0,(UnityEngine_Object *)x,
                                               (UnityEngine_Object *)0x0,(void *)0x0);
                            if (!bVar2) {
                              __this->mCenteredObject = (UnityEngine_GameObject *)0x0;
                              return;
                            }
                            if (x != (UnityEngine_Transform *)0x0) {
                              pUVar4 = UnityEngine.Component::get_gameObject
                                                 ((UnityEngine_Component *)x,(void *)0x0);
                              __this->mCenteredObject = pUVar4;
                              UVar15 = UnityEngine.Transform::get_position(&UStack_b0,x);
                              UVar15 = UnityEngine.Transform::InverseTransformPoint
                                                 ((UnityEngine_Transform *)(auStack_c8 + 0xc),UVar15
                                                  ,__this_00);
                              UVar15 = UnityEngine.Transform::InverseTransformPoint
                                                 ((UnityEngine_Transform *)auStack_c8,UVar15,
                                                  __this_00);
                              b_01.y = (float)extraout_s4_01;
                              b_01.x = (float)extraout_s3_01;
                              b_01.z = extraout_s5_01;
                              UnityEngine.Vector3::op_Subtraction
                                        (&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,UVar15,
                                         b_01,(void *)0x0);
                              if (__this->mDrag != (UIDraggablePanel *)0x0) {
                                pUVar4 = UnityEngine.Component::get_gameObject
                                                   ((UnityEngine_Component *)__this->mDrag,
                                                    (void *)0x0);
                                UVar15 = UnityEngine.Transform::get_localPosition
                                                   (&UStack_e0,__this_00);
                                b_02.y = (float)extraout_s4_02;
                                b_02.x = (float)extraout_s3_02;
                                b_02.z = extraout_s5_02;
                                auVar21._0_12_ =
                                     UnityEngine.Vector3::op_Subtraction
                                               (apvStack_ec,UVar15,b_02,(void *)0x0);
                                auVar21._12_4_ = strength;
                                auVar22._4_12_ = auVar21._4_12_;
                                auVar22._0_4_ = __this->springStrength;
                                auVar23._0_8_ = auVar22._0_8_;
                                auVar23._8_8_ = auVar21._8_8_;
                                pSVar10 = SpringPanel::Begin(pvStack_e4,pUVar4,auVar23._0_12_,
                                                             strength,apvStack_ec[0]);
                                if (pSVar10 != (SpringPanel *)0x0) {
                                  pSVar10->onFinished = __this->onFinished;
                                  return;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_000312ea:
    func_0x00e899f0();
  }
LAB_000312ee:
  func_0x00e89c8c();
  func_0x00039ff0();
LAB_000312f6:
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICenterOnChild__OnDragFinished (UICenterOnChild_o* __this, const MethodInfo* method);
// RVA 0x2d304

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICenterOnChild::OnDragFinished(UICenterOnChild *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  UIDraggablePanel *pUVar5;
  int *args;
  System_Type *pSVar6;
  int iVar7;
  UIScrollBar_OnDragFinished *pUVar8;
  UnityEngine_Transform *__this_00;
  UnityEngine_Transform *pUVar9;
  UnityEngine_Transform *method_00;
  float extraout_r0;
  SpringPanel *pSVar10;
  System_String *message;
  UIPanel *extraout_r1;
  UIPanel *pUVar11;
  UIDraggablePanel *pUVar12;
  UIScrollBar *pUVar13;
  UnityEngine_Transform *x;
  undefined4 *puVar14;
  int index;
  UnityEngine_Vector3 UVar15;
  undefined1 auVar16 [16];
  float d;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float strength;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar24;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  void *apvStack_ec [2];
  void *pvStack_e4;
  UnityEngine_Transform UStack_e0;
  undefined1 auStack_c8 [24];
  UnityEngine_Transform UStack_b0;
  UnityEngine_Transform UStack_98;
  float fStack_88;
  float fStack_84;
  undefined1 auStack_80 [12];
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  void *pvStack_50;
  void *pvStack_4c;
  
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar2) {
    return;
  }
  if (cRam0141be38 == '\0') {
    uVar3 = func_0x00e8e844(0x42);
    *(undefined4 *)PTR_DAT_0127c814 = uVar3;
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x43);
    *(undefined4 *)PTR_DAT_0127c7dc = uVar3;
    uVar3 = func_0x00e8e7f8(0x44);
    *(undefined4 *)PTR_DAT_0127c7e0 = uVar3;
    uVar3 = func_0x00e8e864(0x80000064);
    *(undefined4 *)PTR_DAT_0127c7c4 = uVar3;
    uVar3 = func_0x00e8e864(0x65);
    *(undefined4 *)PTR_DAT_0127c800 = uVar3;
    uVar3 = func_0x00e8f1d0(0x6e);
    *(undefined4 *)PTR_DAT_0127c8b8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x6f);
    cRam0141be38 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8bc = uVar3;
  }
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mDrag,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) goto LAB_00030ef2;
  pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar5 = (UIDraggablePanel *)
           NGUITools::FindInParents<UIInput>((void *)0x0,pUVar4,*(void **)PTR_DAT_0127c7c4);
  __this->mDrag = pUVar5;
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  puVar1 = PTR_DAT_0127c800;
  if (bVar2) {
    uVar3 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar3);
    args = (int *)func_0x00e860a0(uVar3,4);
    pSVar6 = System.Object::GetType(__this,(void *)0x0);
    if (args == (int *)0x0) goto LAB_000312f6;
    if (args[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pSVar6 == (System_Type *)0x0) ||
       (iVar7 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar6->klass), iVar7 != 0)) {
      args[4] = (int)pSVar6;
      if ((uint)args[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127c8b8;
      if (*(undefined4 **)PTR_DAT_0127c8b8 == (undefined4 *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar7 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)PTR_DAT_0127c8b8);
        if (iVar7 != 1) goto LAB_000312ee;
        iVar7 = *(int *)puVar1;
      }
      args[5] = iVar7;
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar6 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c814,
                          (void *)0x0);
      if ((uint)args[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((pSVar6 == (System_Type *)0x0) ||
         (iVar7 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar6->klass), iVar7 != 0)) {
        args[6] = (int)pSVar6;
        if ((uint)args[3] < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar1 = PTR_DAT_0127c8bc;
        if (*(undefined4 **)PTR_DAT_0127c8bc == (undefined4 *)0x0) {
          iVar7 = 0;
LAB_0003128a:
          args[7] = iVar7;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          message = System.String::Concat((void *)0x0,args,(void *)0x0);
          UnityEngine.Debug::LogWarning
                    ((void *)0x0,message,(UnityEngine_Object *)__this,(void *)0x0);
          if (pcRam01424934 == (code *)0x0) {
            pcRam01424934 =
                 (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01424934)(__this,0);
          return;
        }
        iVar7 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)PTR_DAT_0127c8bc);
        if (iVar7 == 1) {
          iVar7 = *(int *)puVar1;
          goto LAB_0003128a;
        }
      }
    }
  }
  else {
    pUVar12 = __this->mDrag;
    puVar14 = *(undefined4 **)PTR_DAT_0127c800;
    pUVar5 = (UIDraggablePanel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7dc);
    (pUVar5->m_UnityRuntimeReferenceData).instanceID = (int)*puVar14;
    pUVar5->mRt = (float)__this;
    pUVar5->mTimeStart = (float)puVar14;
    if (pUVar12 != (UIDraggablePanel *)0x0) {
      pUVar12->onDragFinished = (UIDraggablePanel_OnDragFinished *)pUVar5;
      pUVar5 = __this->mDrag;
    }
    if (pUVar12 != (UIDraggablePanel *)0x0 && pUVar5 != (UIDraggablePanel *)0x0) {
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar5->horizontalScrollBar,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        if (__this->mDrag != (UIDraggablePanel *)0x0) {
          pUVar13 = __this->mDrag->horizontalScrollBar;
          puVar14 = *(undefined4 **)puVar1;
          pUVar8 = (UIScrollBar_OnDragFinished *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7e0);
          pUVar8->method_ptr = (void *)*puVar14;
          pUVar8->m_target = __this;
          pUVar8->method = puVar14;
          if (pUVar13 != (UIScrollBar *)0x0) {
            pUVar13->onDragFinished = pUVar8;
            goto LAB_00030ea0;
          }
        }
      }
      else {
LAB_00030ea0:
        if (__this->mDrag != (UIDraggablePanel *)0x0) {
          bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this->mDrag->verticalScrollBar,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar2) {
            if (__this->mDrag != (UIDraggablePanel *)0x0) {
              pUVar13 = __this->mDrag->verticalScrollBar;
              puVar14 = *(undefined4 **)puVar1;
              pUVar8 = (UIScrollBar_OnDragFinished *)
                       func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7e0);
              pUVar8->method_ptr = (void *)*puVar14;
              pUVar8->m_target = __this;
              pUVar8->method = puVar14;
              if (pUVar13 != (UIScrollBar *)0x0) {
                pUVar13->onDragFinished = pUVar8;
                goto LAB_00030ef2;
              }
            }
          }
          else {
LAB_00030ef2:
            if (__this->mDrag != (UIDraggablePanel *)0x0) {
              bVar2 = UnityEngine.Object::op_Equality
                                ((void *)0x0,(UnityEngine_Object *)__this->mDrag->mPanel,
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar2) {
                return;
              }
              pUVar5 = __this->mDrag;
              pUVar11 = extraout_r1;
              if (pUVar5 != (UIDraggablePanel *)0x0) {
                pUVar11 = pUVar5->mPanel;
              }
              if (pUVar5 != (UIDraggablePanel *)0x0 && pUVar11 != (UIPanel *)0x0) {
                UIPanel::get_clipRange((UIPanel *)&pvStack_50,pUVar11);
                pUVar5 = __this->mDrag;
                pUVar11 = (UIPanel *)0x0;
                if (pUVar5 != (UIDraggablePanel *)0x0) {
                  pUVar11 = pUVar5->mPanel;
                }
                if (pUVar5 != (UIDraggablePanel *)0x0 && pUVar11 != (UIPanel *)0x0) {
                  __this_00 = UIPanel::get_cachedTransform(pUVar11,(void *)0x0);
                  if (__this_00 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_localPosition
                              ((UnityEngine_Transform *)(auStack_68 + 0xc),__this_00);
                    pUVar9 = UnityEngine.Transform::get_parent(__this_00,(void *)0x0);
                    if (pUVar9 != (UnityEngine_Transform *)0x0) {
                      auVar16._0_8_ =
                           FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvStack_50),
                                          CONCAT44(auStack_68._12_4_,auStack_68._12_4_),2);
                      auVar16._8_8_ =
                           FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvStack_4c),
                                          CONCAT44(uStack_58,uStack_58),2);
                      auVar17._0_12_ =
                           UnityEngine.Transform::TransformPoint
                                     ((UnityEngine_Transform *)auStack_68,auVar16._0_12_,pUVar9);
                      auVar17._12_4_ = d;
                      if (__this->mDrag != (UIDraggablePanel *)0x0) {
                        auVar18._4_12_ = auVar17._4_12_;
                        auVar18._0_4_ = 0x3dcccccd;
                        auVar19._0_8_ = auVar18._0_8_;
                        auVar19._8_4_ = __this->mDrag->momentumAmount;
                        auVar19._12_4_ = d;
                        auVar20._8_8_ = auVar19._8_8_;
                        auVar20._0_8_ = FloatVectorMult(auVar20._8_8_,auVar19._0_8_,2,0x20);
                        UVar15 = UnityEngine.Vector3::op_Multiply
                                           (auStack_74,auVar20._0_12_,d,(void *)0x0);
                        b.y = (float)extraout_s4;
                        b.x = (float)extraout_s3;
                        b.z = extraout_s5;
                        UnityEngine.Vector3::op_Subtraction(auStack_80,UVar15,b,(void *)0x0);
                        pUVar5 = __this->mDrag;
                        UnityEngine.Vector3::get_zero
                                  (&UStack_98.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
                        if (pUVar5 != (UIDraggablePanel *)0x0) {
                          (pUVar5->mMomentum).x =
                               (float)UStack_98.m_UnityRuntimeReferenceData.cachedPtr;
                          (pUVar5->mMomentum).y = fStack_88;
                          (pUVar5->mMomentum).z = fStack_84;
                          pUVar5->mShouldMove = true;
                          pUVar9 = UnityEngine.Component::get_transform
                                             ((UnityEngine_Component *)__this,(void *)0x0);
                          if (pUVar9 != (UnityEngine_Transform *)0x0) {
                            iVar7 = UnityEngine.Transform::get_childCount(pUVar9,(void *)0x0);
                            x = (UnityEngine_Transform *)0x0;
                            if (0 < iVar7) {
                              fVar24 = 3.4028235e+38;
                              x = (UnityEngine_Transform *)0x0;
                              index = 0;
                              do {
                                method_00 = UnityEngine.Transform::GetChild
                                                      (pUVar9,index,(void *)0x0);
                                if (method_00 == (UnityEngine_Transform *)0x0) goto LAB_000312ea;
                                UVar15 = UnityEngine.Transform::get_position(&UStack_98,method_00);
                                b_00.y = (float)extraout_s4_00;
                                b_00.x = (float)extraout_s3_00;
                                b_00.z = extraout_s5_00;
                                UVar15 = UnityEngine.Vector3::op_Subtraction
                                                   (&UStack_b0.m_UnityRuntimeReferenceData.cachedPtr
                                                    ,UVar15,b_00,(void *)0x0);
                                UnityEngine.Vector3::SqrMagnitude
                                          ((void *)0x0,UVar15,
                                           UStack_b0.m_UnityRuntimeReferenceData.cachedPtr);
                                index = index + 1;
                                if (extraout_r0 < fVar24) {
                                  x = method_00;
                                  fVar24 = extraout_r0;
                                }
                              } while (index < iVar7);
                            }
                            bVar2 = UnityEngine.Object::op_Inequality
                                              ((void *)0x0,(UnityEngine_Object *)x,
                                               (UnityEngine_Object *)0x0,(void *)0x0);
                            if (!bVar2) {
                              __this->mCenteredObject = (UnityEngine_GameObject *)0x0;
                              return;
                            }
                            if (x != (UnityEngine_Transform *)0x0) {
                              pUVar4 = UnityEngine.Component::get_gameObject
                                                 ((UnityEngine_Component *)x,(void *)0x0);
                              __this->mCenteredObject = pUVar4;
                              UVar15 = UnityEngine.Transform::get_position(&UStack_b0,x);
                              UVar15 = UnityEngine.Transform::InverseTransformPoint
                                                 ((UnityEngine_Transform *)(auStack_c8 + 0xc),UVar15
                                                  ,__this_00);
                              UVar15 = UnityEngine.Transform::InverseTransformPoint
                                                 ((UnityEngine_Transform *)auStack_c8,UVar15,
                                                  __this_00);
                              b_01.y = (float)extraout_s4_01;
                              b_01.x = (float)extraout_s3_01;
                              b_01.z = extraout_s5_01;
                              UnityEngine.Vector3::op_Subtraction
                                        (&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,UVar15,
                                         b_01,(void *)0x0);
                              if (__this->mDrag != (UIDraggablePanel *)0x0) {
                                pUVar4 = UnityEngine.Component::get_gameObject
                                                   ((UnityEngine_Component *)__this->mDrag,
                                                    (void *)0x0);
                                UVar15 = UnityEngine.Transform::get_localPosition
                                                   (&UStack_e0,__this_00);
                                b_02.y = (float)extraout_s4_02;
                                b_02.x = (float)extraout_s3_02;
                                b_02.z = extraout_s5_02;
                                auVar21._0_12_ =
                                     UnityEngine.Vector3::op_Subtraction
                                               (apvStack_ec,UVar15,b_02,(void *)0x0);
                                auVar21._12_4_ = strength;
                                auVar22._4_12_ = auVar21._4_12_;
                                auVar22._0_4_ = __this->springStrength;
                                auVar23._0_8_ = auVar22._0_8_;
                                auVar23._8_8_ = auVar21._8_8_;
                                pSVar10 = SpringPanel::Begin(pvStack_e4,pUVar4,auVar23._0_12_,
                                                             strength,apvStack_ec[0]);
                                if (pSVar10 != (SpringPanel *)0x0) {
                                  pSVar10->onFinished = __this->onFinished;
                                  return;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_000312ea:
    func_0x00e899f0();
  }
LAB_000312ee:
  func_0x00e89c8c();
  func_0x00039ff0();
LAB_000312f6:
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



