// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggablePanel__LateUpdate (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x4ae644

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::LateUpdate(UIDraggablePanel *__this,void *method)

{
  undefined1 auVar1 [12];
  bool bVar2;
  bool bVar3;
  uint uVar4;
  float extraout_r0;
  int iVar5;
  float extraout_r0_00;
  void *method_00;
  float extraout_r0_01;
  float extraout_r0_02;
  void *method_01;
  float extraout_r0_03;
  float fVar6;
  float extraout_r0_04;
  void *extraout_r1;
  void *method_02;
  void *method_03;
  void *method_04;
  UIPanel *pUVar7;
  UnityEngine_Vector3 *method_05;
  UIScrollBar *pUVar8;
  float fVar9;
  float fVar10;
  float to;
  float deltaTime;
  undefined1 in_q0 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined1 auVar11 [12];
  undefined8 extraout_var_02;
  undefined1 auVar12 [12];
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  ulonglong extraout_var_09;
  UnityEngine_Vector3 UVar13;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s3_04;
  float deltaTime_00;
  undefined4 extraout_s4;
  float extraout_s5;
  void *pvVar14;
  float fVar15;
  UnityEngine_Vector3 b;
  undefined8 uVar16;
  undefined4 uVar17;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  void *pvStack_4c;
  float fStack_48;
  float fStack_44;
  
  uVar4 = (uint)bRam00e72f3f;
  if (uVar4 == 0) {
    in_q0._0_4_ = func_0x00b9583c(0x2c53);
    in_q0._4_8_ = extraout_var;
    uVar4 = 0x9b48af;
    method = (void *)0x1;
    bRam00e72f3f = 1;
  }
  pUVar7 = __this->mPanel;
  if (pUVar7 == (UIPanel *)0x0) {
    in_q0._0_4_ = func_0x00bbf674(uVar4,method);
    in_q0._4_8_ = extraout_var_00;
  }
  bVar2 = UIPanel::get_changedLastFrame(pUVar7,(void *)0x0);
  uVar16 = in_q0._0_8_;
  if (bVar2) {
    UpdateScrollbars(__this,true,method_03);
    uVar16 = in_q0._0_8_;
  }
  if (__this->repositionClipping != false) {
    __this->repositionClipping = false;
    __this->mCalculatedBounds = false;
    SetDragAmount(__this,(float)uVar16,(float)((ulonglong)uVar16 >> 0x20),
                  SUB41((__this->relativePositionOnReset).x,0),
                  (void *)(__this->relativePositionOnReset).y);
  }
  bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar2) {
    return;
  }
  auVar11._0_4_ = IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)__this,(void *)0x0);
  auVar11._4_8_ = extraout_var_01;
  iVar5 = __this->showScrollBars;
  fVar6 = extraout_s3;
  if (iVar5 == 0) goto LAB_004be978;
  bVar2 = iVar5 != 2;
  if (!bVar2) {
    iVar5 = __this->mDragID;
  }
  pvVar14 = extraout_r1;
  if (bVar2 || iVar5 != -10) {
LAB_004be74c:
    bVar2 = get_shouldMoveVertically(__this,pvVar14);
    bVar3 = get_shouldMoveHorizontally(__this,method_02);
    auVar11._0_4_ = 6.0;
    fVar10 = -3.0;
    if (bVar3) {
      fVar10 = 6.0;
    }
  }
  else {
    bVar2 = false;
    uVar16 = func_0x00af8f10(&__this->mMomentum,0);
    pvVar14 = (void *)((ulonglong)uVar16 >> 0x20);
    auVar12._4_8_ = extraout_var_02;
    auVar12._0_4_ = 0x3c23d70a;
    auVar11._0_8_ = auVar12._0_8_;
    auVar11._8_4_ = (float)uVar16;
    if (0.01 < (float)uVar16) goto LAB_004be74c;
    fVar10 = -3.0;
  }
  pUVar8 = __this->verticalScrollBar;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    auVar11._0_4_ = (float)func_0x00ba83b8();
    auVar11._4_8_ = extraout_var_03;
  }
  bVar3 = UnityEngine.Object::op_Implicit((void *)0x0,(UnityEngine_Object *)pUVar8,(void *)0x0);
  if (bVar3) {
    pUVar8 = __this->verticalScrollBar;
    if (pUVar8 == (UIScrollBar *)0x0) {
      func_0x00bbf674();
    }
    fVar6 = -3.0;
    if (bVar2 != false) {
      fVar6 = 6.0;
    }
    UIScrollBar::get_alpha(pUVar8,(void *)0x0);
    fVar9 = extraout_r0_00;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      fVar9 = (float)func_0x00ba83b8();
    }
    UnityEngine.Mathf::Clamp01((void *)0x0,fVar9,(void *)(extraout_r0 * fVar6 + extraout_r0_00));
    pUVar8 = __this->verticalScrollBar;
    if (pUVar8 == (UIScrollBar *)0x0) {
      func_0x00bbf674();
    }
    UIScrollBar::get_alpha(pUVar8,(void *)0x0);
    auVar11._4_8_ = extraout_var_04;
    auVar11._0_4_ = extraout_r0_01;
    if (extraout_r0_01 != (float)method_00) {
      pUVar8 = __this->verticalScrollBar;
      if (pUVar8 == (UIScrollBar *)0x0) {
        auVar11._0_4_ = (float)func_0x00bbf674();
        auVar11._4_8_ = extraout_var_05;
      }
      UIScrollBar::set_alpha(pUVar8,auVar11._0_4_,method_00);
    }
  }
  pUVar8 = __this->horizontalScrollBar;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    auVar11._0_4_ = (float)func_0x00ba83b8();
    auVar11._4_8_ = extraout_var_06;
  }
  bVar2 = UnityEngine.Object::op_Implicit((void *)0x0,(UnityEngine_Object *)pUVar8,(void *)0x0);
  fVar6 = extraout_s3_00;
  if (bVar2) {
    pUVar8 = __this->horizontalScrollBar;
    if (pUVar8 == (UIScrollBar *)0x0) {
      func_0x00bbf674();
    }
    UIScrollBar::get_alpha(pUVar8,(void *)0x0);
    fVar10 = extraout_r0 * fVar10;
    pvVar14 = (void *)(fVar10 + extraout_r0_02);
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      fVar10 = (float)func_0x00ba83b8();
    }
    UnityEngine.Mathf::Clamp01((void *)0x0,fVar10,pvVar14);
    pUVar8 = __this->horizontalScrollBar;
    if (pUVar8 == (UIScrollBar *)0x0) {
      func_0x00bbf674();
    }
    UIScrollBar::get_alpha(pUVar8,(void *)0x0);
    auVar11._4_8_ = extraout_var_07;
    auVar11._0_4_ = extraout_r0_03;
    fVar6 = extraout_s3_01;
    if (extraout_r0_03 != (float)method_01) {
      pUVar8 = __this->horizontalScrollBar;
      if (pUVar8 == (UIScrollBar *)0x0) {
        auVar11._0_4_ = (float)func_0x00bbf674();
        auVar11._4_8_ = extraout_var_08;
      }
      UIScrollBar::set_alpha(pUVar8,auVar11._0_4_,method_01);
      fVar6 = extraout_s3_02;
    }
  }
LAB_004be978:
  uVar16 = auVar11._0_8_;
  if ((__this->mShouldMove == false) || (__this->mPressed != false)) {
    __this->mScroll = 0.0;
  }
  else {
    method_05 = &__this->mMomentum;
    fVar10 = method_05->x;
    fVar15 = __this->mScroll;
    fVar9 = (__this->mMomentum).z;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
      auVar1._8_4_ = 0;
      auVar1._0_8_ = extraout_var_09;
      auVar11 = auVar1 << 0x20;
      fVar6 = extraout_s3_03;
    }
    UVar13._4_8_ = auVar11._4_8_;
    UVar13.x = fVar15 * 0.05;
    UVar13 = UnityEngine.Vector3::op_Multiply(&pvStack_4c,UVar13,fVar6,(void *)0x0);
    uVar17 = 0;
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3_04;
    b.z = extraout_s5;
    pvVar14 = pvStack_4c;
    fVar6 = fStack_48;
    fVar15 = fStack_44;
    UnityEngine.Vector3::op_Subtraction(&fStack_58,UVar13,b,(void *)0x0);
    (__this->mMomentum).x = fStack_58;
    (__this->mMomentum).y = fStack_54;
    (__this->mMomentum).z = fStack_50;
    fVar6 = (float)func_0x00af8f10(method_05,0,fStack_50,&__this->mMomentum,fVar9,pvVar14,fVar6,
                                   fVar15,uVar17,fVar10);
    if (0.0001 < fVar6) {
      fVar6 = NGUIMath::SpringLerp((void *)0x0,0.0001,to,fVar6,deltaTime_00,(void *)__this->mScroll)
      ;
      __this->mScroll = extraout_r0_04;
      UVar13 = NGUIMath::SpringDampen
                         (&pvStack_4c,(UnityEngine_Vector3 *)0x0,fVar6,deltaTime,method_05);
      MoveAbsolute(__this,UVar13,pvStack_4c);
      if (__this->restrictWithinPanel == false) {
        return;
      }
      pUVar7 = __this->mPanel;
      if (pUVar7 == (UIPanel *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = UIPanel::get_clipping(pUVar7,(void *)0x0);
      if (iVar5 == 0) {
        return;
      }
      RestrictWithinBounds(__this,false,method_04);
      return;
    }
    __this->mScroll = 0.0;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar13 = UnityEngine.Vector3::get_zero(&pvStack_4c,(void *)0x0);
    uVar16 = UVar13._0_8_;
    (__this->mMomentum).x = (float)pvStack_4c;
    (__this->mMomentum).y = fStack_48;
    (__this->mMomentum).z = fStack_44;
  }
  NGUIMath::SpringDampen
            (&pvStack_4c,(UnityEngine_Vector3 *)0x0,(float)uVar16,(float)((ulonglong)uVar16 >> 0x20)
             ,&__this->mMomentum);
  return;
}
