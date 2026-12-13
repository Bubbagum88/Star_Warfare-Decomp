// UIDraggablePanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDraggablePanel__OnVerticalBar (UIDraggablePanel_o* __this, UIScrollBar_o* sb, const MethodInfo* method);
// RVA 0x321c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::OnVerticalBar(UIDraggablePanel *__this,UIScrollBar *sb,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  UIDraggablePanel *pUVar3;
  undefined4 extraout_r0;
  int iVar4;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  void *method_00;
  float value;
  undefined4 extraout_r0_02;
  void *method_01;
  float value_00;
  void *__this_01;
  float extraout_r0_03;
  undefined4 uVar5;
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
  UnityEngine_Vector3 *pUVar6;
  UnityEngine_Vector3 *velocity;
  UnityEngine_Vector3 *extraout_r1_03;
  void *method_08;
  void *method_09;
  UnityEngine_Object *y;
  UnityEngine_Transform *method_10;
  char cVar7;
  float fVar8;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar9;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float to;
  float deltaTime;
  float extraout_s2;
  float extraout_s2_00;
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
  undefined8 unaff_d8;
  undefined8 uVar10;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined1 auStack_ec [12];
  undefined8 uStack_e0;
  float fStack_d8;
  void *apvStack_d4 [3];
  undefined8 uStack_c8;
  float fStack_c0;
  undefined1 auStack_bc [12];
  undefined8 uStack_b0;
  void *apvStack_68 [3];
  UnityEngine_Transform UStack_5c;
  undefined1 auStack_44 [12];
  
  if (__this->mIgnoreCallbacks != false) {
    return;
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->horizontalScrollBar,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (__this->horizontalScrollBar != (UIScrollBar *)0x0) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->horizontalScrollBar->mScroll);
      goto LAB_000361f0;
    }
  }
  else {
    unaff_d8 = 0;
LAB_000361f0:
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->verticalScrollBar,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
      fVar8 = 0.0;
      fVar9 = 0.0;
LAB_0003620e:
      SetDragAmount(__this,fVar8,fVar9,SUB81(unaff_d8,0),(void *)fVar8);
      return;
    }
    if (__this->verticalScrollBar != (UIScrollBar *)0x0) {
      fVar8 = __this->verticalScrollBar->mScroll;
      fVar9 = extraout_s1;
      goto LAB_0003620e;
    }
  }
  pUVar3 = (UIDraggablePanel *)func_0x00e899f0();
  if (pUVar3->mTrans != (UnityEngine_Transform *)0x0) {
    UVar1.y = (float)extraout_s1_00;
    UVar1.x = (float)extraout_s0;
    UVar1.z = extraout_s2;
    UnityEngine.Transform::InverseTransformPoint
              ((UnityEngine_Transform *)auStack_44,UVar1,pUVar3->mTrans);
    method_10 = pUVar3->mTrans;
    UVar1 = UnityEngine.Vector3::get_zero
                      (&UStack_5c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    if (method_10 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::InverseTransformPoint(&UStack_5c,UVar1,method_10);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar1 = UnityEngine.Vector3::op_Subtraction(apvStack_68,UVar1,b,(void *)0x0);
      MoveRelative(pUVar3,UVar1,apvStack_68[0]);
      return;
    }
  }
  pUVar3 = (UIDraggablePanel *)func_0x00e899f0();
  uStack_b0 = unaff_d8;
  if (pUVar3->mPanel == (UIPanel *)0x0) goto LAB_00036564;
  bVar2 = UIPanel::get_changedLastFrame(pUVar3->mPanel,(void *)0x0);
  fVar9 = extraout_s0_00;
  fVar8 = extraout_s1_01;
  if (bVar2) {
    UpdateScrollbars(pUVar3,true,method_08);
    fVar9 = extraout_s0_01;
    fVar8 = extraout_s1_02;
  }
  if (pUVar3->repositionClipping != false) {
    pUVar3->repositionClipping = false;
    pUVar3->mCalculatedBounds = false;
    SetDragAmount(pUVar3,fVar9,fVar8,SUB41((pUVar3->relativePositionOnReset).x,0),
                  (void *)(pUVar3->relativePositionOnReset).y);
  }
  bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar2) {
    return;
  }
  fVar9 = IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)pUVar3,method_02);
  iVar4 = pUVar3->showScrollBars;
  pUVar6 = extraout_r1;
  fVar8 = extraout_s1_03;
  d = extraout_s3_00;
  if (iVar4 != 0) {
    bVar2 = iVar4 != 2;
    if (!bVar2) {
      iVar4 = pUVar3->mDragID;
    }
    if ((bVar2 || iVar4 != -10) ||
       (__this_00.y = extraout_s1_03, __this_00.x = fVar9, __this_00.z = extraout_s2_00,
       UnityEngine.Vector3::get_magnitude(__this_00,&pUVar3->mMomentum), pUVar6 = extraout_r1_00,
       0.01 < extraout_r0_00)) {
      get_shouldMoveVertically(pUVar3,pUVar6);
      get_shouldMoveHorizontally(pUVar3,method_03);
    }
    bVar2 = UnityEngine.Object::op_Implicit
                      ((void *)0x0,(UnityEngine_Object *)pUVar3->verticalScrollBar,(void *)0x0);
    if (bVar2) {
      if (pUVar3->verticalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
      UIScrollBar::get_alpha(pUVar3->verticalScrollBar,method_04);
      uVar10 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0xc0400000c0400000,2,0x20);
      uVar10 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar10,2);
      UnityEngine.Mathf::Clamp01((void *)0x0,(float)uVar10,(void *)(float)uVar10);
      if (pUVar3->verticalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
      UIScrollBar::get_alpha(pUVar3->verticalScrollBar,method_05);
      if (value != (float)method_00) {
        if (pUVar3->verticalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
        UIScrollBar::set_alpha(pUVar3->verticalScrollBar,value,method_00);
      }
    }
    bVar2 = UnityEngine.Object::op_Implicit
                      ((void *)0x0,(UnityEngine_Object *)pUVar3->horizontalScrollBar,(void *)0x0);
    pUVar6 = method_06;
    fVar9 = extraout_s0_02;
    fVar8 = extraout_s1_04;
    d = extraout_s3_01;
    if (bVar2) {
      if (pUVar3->horizontalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
      UIScrollBar::get_alpha(pUVar3->horizontalScrollBar,method_06);
      uVar10 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0xc0400000c0400000,2,0x20);
      uVar10 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),uVar10,2);
      UnityEngine.Mathf::Clamp01((void *)0x0,(float)uVar10,(void *)(float)uVar10);
      if (pUVar3->horizontalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
      UIScrollBar::get_alpha(pUVar3->horizontalScrollBar,method_07);
      pUVar6 = extraout_r1_01;
      fVar9 = value_00;
      fVar8 = value_00;
      d = extraout_s3_02;
      if (value_00 != (float)method_01) {
        if (pUVar3->horizontalScrollBar == (UIScrollBar *)0x0) goto LAB_00036564;
        UIScrollBar::set_alpha(pUVar3->horizontalScrollBar,value_00,method_01);
        pUVar6 = extraout_r1_02;
        fVar9 = extraout_s0_03;
        fVar8 = extraout_s1_05;
        d = extraout_s3_03;
      }
    }
  }
  if ((pUVar3->mShouldMove == false) || (pUVar3->mPressed != false)) {
    pUVar3->mScroll = 0.0;
  }
  else {
    pUVar6 = &pUVar3->mMomentum;
    uVar10 = FloatVectorMult(CONCAT44(d,pUVar3->mScroll),CONCAT44(fVar8,0x3d4ccccd),2,0x20);
    a.z = pUVar3->mScroll;
    a.x = (float)(int)uVar10;
    a.y = (float)(int)((ulonglong)uVar10 >> 0x20);
    UVar1 = UnityEngine.Vector3::op_Multiply(auStack_bc,a,d,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_04;
    b_00.z = extraout_s5_00;
    UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_c8,UVar1,b_00,(void *)0x0);
    (pUVar3->mMomentum).z = fStack_c0;
    pUVar6->x = (float)(undefined4)uStack_c8;
    pUVar6->y = (float)uStack_c8._4_4_;
    UnityEngine.Vector3::get_magnitude(UVar1,pUVar6);
    if (0.0001 < (float)__this_01) {
      fVar9 = NGUIMath::SpringLerp
                        (__this_01,0.0001,to,(float)__this_01,(float)__this_01,
                         (void *)pUVar3->mScroll);
      pUVar3->mScroll = extraout_r0_03;
      UVar1 = NGUIMath::SpringDampen(apvStack_d4,velocity,fVar9,deltaTime,pUVar6);
      MoveAbsolute(pUVar3,UVar1,apvStack_d4[0]);
      if (pUVar3->restrictWithinPanel == false) {
        return;
      }
      if (pUVar3->mPanel != (UIPanel *)0x0) {
        iVar4 = UIPanel::get_clipping(pUVar3->mPanel,(void *)0x0);
        if (iVar4 == 0) {
          return;
        }
        RestrictWithinBounds(pUVar3,false,method_09);
        return;
      }
LAB_00036564:
      cVar7 = '\0';
      uVar10 = func_0x00e899f0();
      if (cVar7 != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)uVar10,(UnityEngine_Object *)((ulonglong)uVar10 >> 0x20),y,
                         (void *)0x0);
      if (bVar2) {
        if (pUVar3->mTimeStart != 0.0) {
          return;
        }
        func_0x00e899f0();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar3->mRt,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if ((bVar2) && (pUVar3->mRt == 0.0)) {
        uVar5 = func_0x00e899f0();
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(uVar5);
        return;
      }
      return;
    }
    pUVar3->mScroll = 0.0;
    UVar1 = UnityEngine.Vector3::get_zero(&uStack_e0,(void *)0x0);
    fVar9 = UVar1.x;
    fVar8 = UVar1.y;
    (pUVar3->mMomentum).z = fStack_d8;
    pUVar6->x = (float)(undefined4)uStack_e0;
    pUVar6->y = (float)uStack_e0._4_4_;
    pUVar6 = extraout_r1_03;
  }
  NGUIMath::SpringDampen(auStack_ec,pUVar6,fVar9,fVar8,&pUVar3->mMomentum);
  return;
}
