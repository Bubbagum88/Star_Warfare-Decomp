// UIDraggablePanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDraggablePanel__MoveAbsolute (UIDraggablePanel_o* __this, UnityEngine_Vector3_o absolute, const MethodInfo* method);
// RVA 0x3222c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::MoveAbsolute
               (UIDraggablePanel *__this,UnityEngine_Vector3 absolute,void *method)

{
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  UIDraggablePanel *__this_00;
  undefined4 extraout_r0;
  int iVar3;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  void *method_00;
  float value;
  undefined4 extraout_r0_02;
  void *method_01;
  float value_00;
  void *__this_01;
  float extraout_r0_03;
  undefined4 uVar4;
  void *method_02;
  UnityEngine_Vector3 *extraout_r1;
  UnityEngine_Vector3 *extraout_r1_00;
  void *method_03;
  void *method_04;
  void *method_05;
  UnityEngine_Vector3 *method_06;
  void *method_07;
  UnityEngine_Vector3 *extraout_r1_01;
  UnityEngine_Vector3 *extraout_r1_02;
  UnityEngine_Vector3 *pUVar5;
  UnityEngine_Vector3 *velocity;
  UnityEngine_Vector3 *extraout_r1_03;
  void *method_08;
  void *method_09;
  UnityEngine_Object *y;
  UnityEngine_Transform *method_10;
  char cVar6;
  float extraout_s0;
  float extraout_s0_00;
  float fVar7;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float to;
  float deltaTime;
  float fVar8;
  float extraout_s2;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float d;
  undefined4 extraout_s3_04;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  undefined8 uVar9;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined1 auStack_dc [12];
  undefined8 uStack_d0;
  float fStack_c8;
  void *apvStack_c4 [3];
  undefined8 uStack_b8;
  float fStack_b0;
  undefined1 auStack_ac [12];
  void *apvStack_50 [3];
  UnityEngine_Transform UStack_44;
  undefined1 auStack_2c [12];
  
  if (__this->mTrans != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::InverseTransformPoint
              ((UnityEngine_Transform *)auStack_2c,absolute,__this->mTrans);
    method_10 = __this->mTrans;
    UVar1 = UnityEngine.Vector3::get_zero
                      (&UStack_44.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    if (method_10 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::InverseTransformPoint(&UStack_44,UVar1,method_10);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar1 = UnityEngine.Vector3::op_Subtraction(apvStack_50,UVar1,b,(void *)0x0);
      MoveRelative(__this,UVar1,apvStack_50[0]);
      return;
    }
  }
  __this_00 = (UIDraggablePanel *)func_0x00e899f0();
  if (__this_00->mPanel == (UIPanel *)0x0) goto LAB_00036564;
  bVar2 = UIPanel::get_changedLastFrame(__this_00->mPanel,(void *)0x0);
  fVar7 = extraout_s0;
  fVar8 = extraout_s1;
  if (bVar2) {
    UpdateScrollbars(__this_00,true,method_08);
    fVar7 = extraout_s0_00;
    fVar8 = extraout_s1_00;
  }
  if (__this_00->repositionClipping != false) {
    __this_00->repositionClipping = false;
    __this_00->mCalculatedBounds = false;
    SetDragAmount(__this_00,fVar7,fVar8,SUB41((__this_00->relativePositionOnReset).x,0),
                  (void *)(__this_00->relativePositionOnReset).y);
  }
  bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar2) {
    return;
  }
  fVar7 = IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)__this_00,method_02);
  iVar3 = __this_00->showScrollBars;
  pUVar5 = extraout_r1;
  fVar8 = extraout_s1_01;
  d = extraout_s3_00;
  if (iVar3 != 0) {
    bVar2 = iVar3 != 2;
    if (!bVar2) {
      iVar3 = __this_00->mDragID;
    }
    if ((bVar2 || iVar3 != -10) ||
       (UVar1.y = extraout_s1_01, UVar1.x = fVar7, UVar1.z = extraout_s2,
       UnityEngine.Vector3::get_magnitude(UVar1,&__this_00->mMomentum), pUVar5 = extraout_r1_00,
       0.01 < extraout_r0_00)) {
      get_shouldMoveVertically(__this_00,pUVar5);
      get_shouldMoveHorizontally(__this_00,method_03);
    }
    bVar2 = UnityEngine.Object::op_Implicit
                      ((void *)0x0,(UnityEngine_Object *)__this_00->verticalScrollBar,(void *)0x0);
    if (bVar2) {
      if (__this_00->verticalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
      UIScrollBar::get_alpha(__this_00->verticalScrollBar,method_04);
      uVar9 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0xc0400000c0400000,2,0x20);
      uVar9 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar9,2);
      UnityEngine.Mathf::Clamp01((void *)0x0,(float)uVar9,(void *)(float)uVar9);
      if (__this_00->verticalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
      UIScrollBar::get_alpha(__this_00->verticalScrollBar,method_05);
      if (value != (float)method_00) {
        if (__this_00->verticalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
        UIScrollBar::set_alpha(__this_00->verticalScrollBar,value,method_00);
      }
    }
    bVar2 = UnityEngine.Object::op_Implicit
                      ((void *)0x0,(UnityEngine_Object *)__this_00->horizontalScrollBar,(void *)0x0)
    ;
    pUVar5 = method_06;
    fVar7 = extraout_s0_01;
    fVar8 = extraout_s1_02;
    d = extraout_s3_01;
    if (bVar2) {
      if (__this_00->horizontalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
      UIScrollBar::get_alpha(__this_00->horizontalScrollBar,method_06);
      uVar9 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0xc0400000c0400000,2,0x20);
      uVar9 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),uVar9,2);
      UnityEngine.Mathf::Clamp01((void *)0x0,(float)uVar9,(void *)(float)uVar9);
      if (__this_00->horizontalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
      UIScrollBar::get_alpha(__this_00->horizontalScrollBar,method_07);
      pUVar5 = extraout_r1_01;
      fVar7 = value_00;
      fVar8 = value_00;
      d = extraout_s3_02;
      if (value_00 != (float)method_01) {
        if (__this_00->horizontalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
        UIScrollBar::set_alpha(__this_00->horizontalScrollBar,value_00,method_01);
        pUVar5 = extraout_r1_02;
        fVar7 = extraout_s0_02;
        fVar8 = extraout_s1_03;
        d = extraout_s3_03;
      }
    }
  }
  if ((__this_00->mShouldMove == false) || (__this_00->mPressed != false)) {
    __this_00->mScroll = 0.0;
  }
  else {
    pUVar5 = &__this_00->mMomentum;
    uVar9 = FloatVectorMult(CONCAT44(d,__this_00->mScroll),CONCAT44(fVar8,0x3d4ccccd),2,0x20);
    a.z = __this_00->mScroll;
    a.x = (float)(int)uVar9;
    a.y = (float)(int)((ulonglong)uVar9 >> 0x20);
    UVar1 = UnityEngine.Vector3::op_Multiply(auStack_ac,a,d,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_04;
    b_00.z = extraout_s5_00;
    UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_b8,UVar1,b_00,(void *)0x0);
    (__this_00->mMomentum).z = fStack_b0;
    pUVar5->x = (float)(undefined4)uStack_b8;
    pUVar5->y = (float)uStack_b8._4_4_;
    UnityEngine.Vector3::get_magnitude(UVar1,pUVar5);
    if (0.0001 < (float)__this_01) {
      fVar7 = NGUIMath::SpringLerp
                        (__this_01,0.0001,to,(float)__this_01,(float)__this_01,
                         (void *)__this_00->mScroll);
      __this_00->mScroll = extraout_r0_03;
      UVar1 = NGUIMath::SpringDampen(apvStack_c4,velocity,fVar7,deltaTime,pUVar5);
      MoveAbsolute(__this_00,UVar1,apvStack_c4[0]);
      if (__this_00->restrictWithinPanel == false) {
        return;
      }
      if (__this_00->mPanel != (UIPanel *)0x0) {
        iVar3 = UIPanel::get_clipping(__this_00->mPanel,(void *)0x0);
        if (iVar3 == 0) {
          return;
        }
        RestrictWithinBounds(__this_00,false,method_09);
        return;
      }
LAB_00036564:
      cVar6 = '\0';
      uVar9 = func_0x00e899f0();
      if (cVar6 != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)uVar9,(UnityEngine_Object *)((ulonglong)uVar9 >> 0x20),y,
                         (void *)0x0);
      if (bVar2) {
        if (__this_00->mTimeStart != 0.0) {
          return;
        }
        func_0x00e899f0();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_00->mRt,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if ((bVar2) && (__this_00->mRt == 0.0)) {
        uVar4 = func_0x00e899f0();
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(uVar4);
        return;
      }
      return;
    }
    __this_00->mScroll = 0.0;
    UVar1 = UnityEngine.Vector3::get_zero(&uStack_d0,(void *)0x0);
    fVar7 = UVar1.x;
    fVar8 = UVar1.y;
    (__this_00->mMomentum).z = fStack_c8;
    pUVar5->x = (float)(undefined4)uStack_d0;
    pUVar5->y = (float)uStack_d0._4_4_;
    pUVar5 = extraout_r1_03;
  }
  NGUIMath::SpringDampen(auStack_dc,pUVar5,fVar7,fVar8,&__this_00->mMomentum);
  return;
}
