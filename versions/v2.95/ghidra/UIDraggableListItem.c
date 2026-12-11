// UIDraggableListItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIDraggableListItem__SetSize (UIDraggableListItem_o* __this, float width, float heigth, const MethodInfo* method);
// RVA 0x23cb00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableListItem::SetSize(UIDraggableListItem *__this,float width,float heigth,void *method)

{
  float in_r2;
  
  __this->mWidth = (float)method;
  __this->mHeight = in_r2;
  return;
}



// void UIDraggableListItem__UpdatePosition (UIDraggableListItem_o* __this, const MethodInfo* method);
// RVA 0x23cd48

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableListItem::UpdatePosition(UIDraggableListItem *__this,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 step;
  UnityEngine_Vector2 step_00;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 step_01;
  UnityEngine_Vector3 targetVector;
  UnityEngine_Vector3 targetVector_00;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  bool bVar3;
  UnityEngine_Transform *pUVar4;
  UIDragList *pUVar5;
  UIDragList *pUVar6;
  UIDragList *pUVar7;
  UIDraggableListItem *pUVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  UnityEngine_Component *__this_02;
  CalculatePositionState *pCVar12;
  UIDraggableListItem *item;
  bool immediately;
  UnityEngine_Component *__this_03;
  UnityEngine_Component *__this_04;
  CalculatePositionState *extraout_r3;
  int iVar13;
  UIDragList *unaff_r5;
  UIDragList *unaff_r6;
  CalculatePositionState *pCVar14;
  undefined4 unaff_r8;
  DragState *pDVar15;
  UIDragList *unaff_r10;
  UIDragList *pUVar16;
  float *unaff_r11;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined4 extraout_s0_04;
  void *extraout_s0_05;
  void *pvVar17;
  undefined4 extraout_s0_06;
  float fVar18;
  undefined4 extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined4 extraout_s1_05;
  float extraout_s1_06;
  undefined4 extraout_s1_07;
  float fVar19;
  float extraout_s2;
  float x;
  float x_00;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s3;
  float x_01;
  undefined4 extraout_s3_00;
  float y;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  float extraout_s3_03;
  float y_00;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s4;
  float extraout_s4_00;
  undefined4 extraout_s5;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  UnityEngine_Vector2 step_02;
  UnityEngine_Vector2 step_03;
  UnityEngine_Vector2 step_04;
  UnityEngine_Vector2 step_05;
  UnityEngine_Vector2 step_06;
  undefined8 uVar20;
  undefined8 uVar21;
  UnityEngine_Vector3 b;
  void *pvStackY_24c;
  UIDragList *pUStackY_248;
  undefined4 uStackY_240;
  undefined4 uStackY_23c;
  CalculatePositionState *pCStackY_238;
  undefined1 ******ppppppuStackY_234;
  undefined4 uStackY_230;
  DragState *pDStackY_22c;
  undefined4 uStackY_224;
  UpdatePositionState *pUStackY_220;
  DragState *pDStackY_21c;
  int iStackY_214;
  uint uStackY_210;
  int iStackY_20c;
  undefined4 uStackY_208;
  void *pvStackY_204;
  undefined1 auStackY_200 [28];
  DragState *pDStackY_1e4;
  CalculatePositionState *pCStackY_1e0;
  UnityEngine_Transform UStackY_1dc;
  DragState *pDStackY_1cc;
  CalculatePositionState *pCStackY_1c8;
  UpdatePositionState *pUStackY_1c4;
  DragState *pDStackY_1c0;
  UIDragListState *pUStackY_1bc;
  UIDragListState *pUStackY_1b8;
  UIDragList *pUStackY_1b4;
  UIDragList *pUStackY_1b0;
  float *pfStackY_1ac;
  float fStackY_1a8;
  UIDraggableListItem *pUStackY_1a4;
  undefined1 *****pppppuStackY_19c;
  undefined4 uStackY_198;
  int iStackY_194;
  float fStackY_190;
  void *pvStackY_188;
  CalculatePositionState *pCStackY_184;
  undefined1 auStackY_17c [16];
  int iStackY_16c;
  float fStackY_168;
  UIDragList *pUStackY_164;
  UIDragList *pUStackY_160;
  float fStackY_15c;
  float fStackY_158;
  void *pvStackY_154;
  undefined1 ****ppppuStackY_150;
  code *pcStackY_14c;
  UnityEngine_Transform UStackY_148;
  UIDragListState *pUStackY_134;
  UIDraggableListItem *pUStackY_130;
  undefined1 ***pppuStackY_128;
  float fStackY_124;
  void *pvStackY_120;
  float fStackY_11c;
  void *pvStackY_114;
  CalculatePositionState *pCStackY_110;
  undefined1 auStackY_108 [12];
  UnityEngine_Transform UStackY_fc;
  UIDragList *pUStackY_ec;
  UIDragList *pUStackY_e8;
  UIDragList *pUStackY_e4;
  UIDragList *pUStackY_e0;
  undefined1 **ppuStackY_dc;
  code *pcStackY_d8;
  void *in_stack_ffffff2c;
  CalculatePositionState *pCStack_d0;
  void *pvStack_b8;
  CalculatePositionState *pCStack_b4;
  float fStack_b0;
  undefined4 *puStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  void *apvStack_60 [3];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  UnityEngine_Transform UStack_48;
  float fStack_38;
  undefined1 auStack_34 [4];
  
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_localPosition
                      ((UnityEngine_Transform *)&UStack_48.m_UnityRuntimeReferenceData.cachedPtr,
                       pUVar4);
    fVar18 = UVar1.y;
    fVar19 = (__this->mTargetPosition).x;
    uVar20 = CONCAT44(extraout_s5,UStack_48.m_UnityRuntimeReferenceData.cachedPtr);
    unaff_d8._0_4_ = (DragState *)(__this->mMoveSpeed).x;
    uVar9 = extraout_s3;
    if ((float)UStack_48.m_UnityRuntimeReferenceData.cachedPtr <= fVar19) {
      if (fVar19 <= (float)UStack_48.m_UnityRuntimeReferenceData.cachedPtr) {
        unaff_d8._0_4_ = (DragState *)0x0;
        unaff_d8._4_4_ = (UIDragListState *)0x0;
      }
      else {
        uVar20 = FloatVectorSub(CONCAT44(extraout_s3,fVar19),uVar20,2,0x20);
        uVar9 = (undefined4)((ulonglong)uVar20 >> 0x20);
        if ((float)(DragState *)uVar20 < (float)(DragState *)unaff_d8) {
          unaff_d8._0_4_ = (DragState *)uVar20;
        }
      }
    }
    else {
      FloatVectorSub(uVar20,CONCAT44(extraout_s3,fVar19),2,0x20);
      FloatVectorNeg(unaff_d8,2,2);
      unaff_d8 = FloatVectorSub(CONCAT44(extraout_s3,fVar19),uVar20,2,0x20);
    }
    fVar19 = (__this->mTargetPosition).y;
    if (fStack_38 <= fVar19) {
      if (fStack_38 < fVar19) {
        FloatVectorSub(CONCAT44(uVar9,fVar19),CONCAT44(fVar18,fStack_38),2,0x20);
      }
    }
    else {
      FloatVectorSub(CONCAT44(fVar18,fStack_38),CONCAT44(uVar9,fVar19),2,0x20);
      FloatVectorNeg(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),(__this->mMoveSpeed).y),2,2);
      FloatVectorSub(CONCAT44(uVar9,fVar19),CONCAT44(fVar18,fStack_38),2,0x20);
    }
    unaff_r8 = 0;
    pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    __this = (UIDraggableListItem *)0x0;
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_localPosition(&UStack_48,pUVar4);
      uStack_50 = 0;
      uStack_54 = 0;
      uStack_4c = 0;
      iStack_80 = 0;
      UnityEngine.Vector3::_ctor
                (UVar1,x_01,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),&uStack_54);
      iStack_80 = UStack_48.m_UnityRuntimeReferenceData.instanceID;
      uStack_7c = uStack_54;
      uStack_78 = uStack_50;
      uStack_74 = uStack_4c;
      uStack_70 = 0;
      b.y = (undefined4)extraout_d2_00;
      b.x = (float)extraout_s3_00;
      b.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
      UVar1.y = (float)extraout_s1;
      UVar1.x = (float)extraout_s0;
      UVar1.z = extraout_s2;
      UVar1 = UnityEngine.Vector3::op_Addition(apvStack_60,UVar1,b,(void *)0x0);
      iStack_80 = 0;
      UnityEngine.Transform::set_localPosition(pUVar4,UVar1,apvStack_60[0]);
      return;
    }
  }
  pUVar5 = (UIDragList *)func_0x00e899f0();
  uStack_84 = 0x240e8d;
  pCStack_b4 = (CalculatePositionState *)0x0;
  pvStack_b8 = (void *)0x0;
  pUVar7 = pUVar5;
  uStack_a8 = unaff_d8;
  uStack_a0 = unaff_r8;
  puStack_88 = auStack_34 + 0x2c;
  if (pUVar5->mItemList != (void *)0x0) {
    func_0x00e97d5c(&fStack_b0,0x14);
    uVar20 = (*(code *)*puStack_ac)(fStack_b0);
    if (((int)uVar20 == 0) || (pUVar5->dir != 1)) {
      return;
    }
    pUVar6 = (UIDragList *)UIDragList::GetIndex(pUVar5,(void *)((ulonglong)uVar20 >> 0x20));
    unaff_r5 = pUVar6;
    if (pUVar5->mItemList != (void *)0x0) {
      func_0x00e97d5c(&fStack_b0,0x14);
      __this = (UIDraggableListItem *)(*(code *)*puStack_ac)(fStack_b0);
      __this_00.y = extraout_s1_00;
      __this_00.x = extraout_s0_00;
      UnityEngine.Vector2::_ctor(__this_00,x,y,&pvStack_b8);
      pUVar7 = (UIDragList *)___modsi3((undefined1 *)((int)&pUVar6->klass + 1),__this);
      if (pUVar7 == pUVar6) {
        return;
      }
      unaff_d8._0_4_ = (DragState *)0x3f000000;
      unaff_d8._4_4_ = (UIDragListState *)0x3f000000;
      unaff_r11 = &fStack_b0;
      bVar3 = true;
      pUVar16 = pUVar6;
LAB_00240f20:
      unaff_r6 = pUVar6;
      do {
        unaff_r5 = pUVar7;
        pUVar7 = pUVar5;
        unaff_r10 = pUVar16;
        if (pUVar5->mItemList == (void *)0x0) break;
        func_0x00e97d5c(unaff_r11,0x1f);
        __this = (UIDraggableListItem *)(*(code *)*puStack_ac)(fStack_b0,unaff_r5);
        if (pUVar5->mItemList == (void *)0x0) break;
        func_0x00e97d5c(unaff_r11,0x1f);
        pUVar8 = (UIDraggableListItem *)(*(code *)*puStack_ac)(fStack_b0,unaff_r6);
        pCStack_d0 = pCStack_b4;
        in_stack_ffffff2c = pvStack_b8;
        if (bVar3) {
          step_00.y = extraout_s1_01;
          step_00.x = extraout_s0_01;
          UIDragList::SetHigherThan(pUVar5,__this,pUVar8,true,step_00,pvStack_b8);
          if (pUVar5->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r11,0x1f);
          pUVar8 = (UIDraggableListItem *)(*(code *)*puStack_ac)(fStack_b0,unaff_r5);
          if (pUVar8 == (UIDraggableListItem *)0x0) break;
          uVar20 = FloatVectorMult(CONCAT44(extraout_s1_02,pUVar5->height),0x3f0000003f000000,2,0x20
                                  );
          bVar2 = IsHigherThan(pUVar8,(float)uVar20,(void *)(float)uVar20);
          pUVar7 = (UIDragList *)(uint)bVar2;
          __this = (UIDraggableListItem *)pUVar5;
          unaff_r10 = pUVar5;
          if (pUVar5->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          __this = (UIDraggableListItem *)(*(code *)*puStack_ac)(fStack_b0);
          if (pUVar7 == (UIDragList *)0x1) goto LAB_00241032;
          pUVar7 = (UIDragList *)___modsi3((undefined1 *)((int)&unaff_r5->klass + 1),__this);
        }
        else {
          step.y = extraout_s1_01;
          step.x = extraout_s0_01;
          UIDragList::SetLowerThan(pUVar5,__this,pUVar8,true,step,pvStack_b8);
          if (pUVar5->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          __this = (UIDraggableListItem *)(*(code *)*puStack_ac)(fStack_b0);
          if (pUVar5->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          uVar9 = (*(code *)*puStack_ac)(fStack_b0);
          pUVar7 = (UIDragList *)
                   ___modsi3((undefined1 *)((int)&unaff_r5[-1].mLastPos.x + 3) +
                             (int)&(((UIDragList *)__this)->m_UnityRuntimeReferenceData).instanceID,
                             uVar9);
        }
        unaff_r6 = unaff_r5;
        if (pUVar7 == pUVar16) {
          return;
        }
      } while( true );
    }
  }
LAB_0024106c:
  uVar20 = func_0x00e899f0();
  pcStackY_d8 = UIDragList::SetHigherThan + 1;
  UStackY_fc.m_UnityRuntimeReferenceData.cachedPtr = pUVar7;
  pUStackY_ec = unaff_r10;
  pUStackY_e8 = (UIDragList *)__this;
  pUStackY_e4 = unaff_r5;
  pUStackY_e0 = unaff_r6;
  ppuStackY_dc = &puStack_88;
  if ((__this_03 != (UnityEngine_Component *)0x0) &&
     (pvStackY_114 = in_stack_ffffff2c,
     pUVar4 = UnityEngine.Component::get_transform(__this_03,(void *)0x0),
     pUVar4 != (UnityEngine_Transform *)0x0)) {
    UVar1 = UnityEngine.Transform::get_localPosition(&UStackY_fc,pUVar4);
    pvStackY_120 = UStackY_fc.monitor;
    fStackY_11c = (float)UStackY_fc.m_UnityRuntimeReferenceData.instanceID;
    pCStackY_110 = pCStack_d0;
    step_02.y = (float)extraout_d2_01;
    step_02.x = extraout_s3_01;
    UIDragList::SetHigherThan
              ((UIDragList *)auStackY_108,(UIDraggableListItem *)uVar20,UVar1,
               SUB81((ulonglong)uVar20 >> 0x20,0),step_02,UStackY_fc.klass);
    return;
  }
  uVar21 = func_0x00e899f0();
  fStackY_124 = 3.312091e-39;
  unique0x10000b34 = unaff_d8;
  pUStackY_134 = (UIDragListState *)((ulonglong)uVar20 >> 0x20);
  pUStackY_130 = (UIDraggableListItem *)uVar20;
  pppuStackY_128 = &ppuStackY_dc;
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar21,(void *)0x0);
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_localPosition(&UStackY_148,pUVar4);
    uVar20 = FloatVectorMult(CONCAT44(UVar1.y,((UnityEngine_Component *)uVar21)[2].
                                              m_UnityRuntimeReferenceData.instanceID),
                             0xbf000000bf000000,2,0x20);
    FloatVectorAdd(CONCAT44(extraout_s3_02,UStackY_148.monitor),uVar20,2);
    return;
  }
  uVar20 = func_0x00e899f0();
  pUVar8 = (UIDraggableListItem *)uVar20;
  pcStackY_14c = UIDragList::SetLowerThan + 1;
  fStackY_15c = 0.0;
  pUStackY_164 = pUVar7;
  pUStackY_160 = unaff_r10;
  ppppuStackY_150 = &pppuStackY_128;
  _fStackY_158 = uVar21;
  if (__this_04 != (UnityEngine_Component *)0x0) {
    pUVar4 = UnityEngine.Component::get_transform(__this_04,(void *)0x0);
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_localPosition
                        ((UnityEngine_Transform *)(auStackY_17c + 0xc),pUVar4);
      iStackY_194 = iStackY_16c;
      fStackY_190 = fStackY_168;
      pvStackY_188 = UStackY_148.klass;
      pCStackY_184 = UStackY_148.monitor;
      step_03.y = (float)extraout_d2_02;
      step_03.x = extraout_s3_03;
      UIDragList::SetLowerThan
                ((UIDragList *)auStackY_17c,pUVar8,UVar1,SUB81((ulonglong)uVar20 >> 0x20,0),step_03,
                 (void *)auStackY_17c._12_4_);
      return;
    }
  }
  uVar21 = func_0x00e899f0();
  uStackY_208 = (undefined4)((ulonglong)uVar21 >> 0x20);
  pUVar5 = (UIDragList *)uVar21;
  uStackY_198 = 0x24116b;
  pDStackY_1c0 = (DragState *)0x0;
  pUStackY_1c4 = (UpdatePositionState *)0x0;
  pCVar12 = extraout_r3;
  pUStackY_1b4 = pUVar7;
  pUStackY_1b0 = unaff_r10;
  pfStackY_1ac = unaff_r11;
  pUStackY_1a4 = pUVar8;
  pppppuStackY_19c = &ppppuStackY_150;
  if (pUVar5->mItemList != (void *)0x0) {
    fStackY_1a8 = (float)((ulonglong)uVar20 >> 0x20);
    func_0x00e97d5c(&pUStackY_1bc,0x14);
    uVar20 = (*pUStackY_1b8->klass)(pUStackY_1bc);
    if (((int)uVar20 == 0) || (pUVar5->dir != 1)) {
      return;
    }
    iVar10 = UIDragList::GetIndex(pUVar5,(void *)((ulonglong)uVar20 >> 0x20));
    pCVar12 = extraout_r3;
    uVar20 = CONCAT44(fStackY_1a8,pUVar5);
    uVar21 = CONCAT44(uStackY_208,iVar10);
    if (pUVar5->mItemList != (void *)0x0) {
      func_0x00e97d5c(&pUStackY_1bc,0x14);
      uVar9 = (*pUStackY_1b8->klass)(pUStackY_1bc);
      __this_01.y = extraout_s1_03;
      __this_01.x = extraout_s0_02;
      UnityEngine.Vector2::_ctor(__this_01,x_00,y_00,&pUStackY_1c4);
      UVar1 = UnityEngine.Vector3::get_zero
                        (&UStackY_1dc.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pCVar12 = extraout_r3;
      uVar20 = CONCAT44(fStackY_1a8,pUVar5);
      uVar21 = CONCAT44(uStackY_208,iVar10);
      if (pUVar5->mItemList != (void *)0x0) {
        pvStackY_204 = UStackY_1dc.m_UnityRuntimeReferenceData.cachedPtr;
        func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&pUStackY_1bc,0x1f);
        pUVar8 = (UIDraggableListItem *)(*pUStackY_1b8->klass)(pUStackY_1bc,iVar10);
        pDStackY_22c = pDStackY_1c0;
        step_01.y = extraout_s1_04;
        step_01.x = extraout_s0_03;
        UIDragList::SetZeroCenter(pUVar5,pUVar8,SUB41(uStackY_208,0),step_01,pUStackY_1c4);
        iVar11 = ___modsi3(iVar10 + 1,uVar9);
        if (iVar11 == iVar10) {
          return;
        }
        iStackY_214 = iVar10 + -1;
        uStackY_210 = 1;
        pCVar14 = pCStackY_1c8;
        pDVar15 = pDStackY_1cc;
        iStackY_20c = iVar10;
        do {
          iVar13 = iVar10;
          iVar10 = iVar11;
          while( true ) {
            pCVar12 = pCVar14;
            uVar20 = CONCAT44(fStackY_1a8,&pUStackY_1bc);
            uVar21 = CONCAT44(uStackY_208,iVar13);
            if (pUVar5->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(&pUStackY_1bc,0x1f);
            __this_02 = (UnityEngine_Component *)(*pUStackY_1b8->klass)(pUStackY_1bc,iVar10);
            uVar20 = CONCAT44(fStackY_1a8,&pUStackY_1bc);
            uVar21 = CONCAT44(uStackY_208,iVar13);
            if (__this_02 == (UnityEngine_Component *)0x0) goto LAB_002413e0;
            pUVar4 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
            uVar20 = CONCAT44(fStackY_1a8,&pUStackY_1bc);
            uVar21 = CONCAT44(uStackY_208,iVar13);
            if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_002413e0;
            UVar1 = UnityEngine.Transform::get_localPosition(&UStackY_1dc,pUVar4);
            uVar21 = CONCAT44(uStackY_208,iVar13);
            uVar20 = CONCAT44(fStackY_1a8,&pUStackY_1bc);
            fVar18 = UVar1.y;
            fVar19 = UVar1.z;
            if ((float)UStackY_1dc.monitor <= 0.0) break;
            uVar20 = CONCAT44(fStackY_1a8,&pUStackY_1bc);
            uVar21 = CONCAT44(uStackY_208,iVar13);
            if (pUVar5->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(UStackY_1dc.monitor,fVar18,fVar19,&pUStackY_1bc,0x1f);
            bVar3 = (bool)(*pUStackY_1b8->klass)(pUStackY_1bc,iVar10);
            uStackY_224 = uStackY_208;
            pUStackY_220 = pUStackY_1c4;
            pDStackY_21c = pDStackY_1c0;
            step_04.y = extraout_s4;
            step_04.x = extraout_s3_04;
            targetVector_00.y = (float)extraout_s1_05;
            targetVector_00.x = (float)extraout_s0_04;
            targetVector_00.z = extraout_s2_00;
            pDStackY_22c = pDVar15;
            UVar1 = UIDragList::SetHigherThan
                              ((UIDragList *)(auStackY_200 + 0x18),(UIDraggableListItem *)pUVar5,
                               targetVector_00,bVar3,step_04,pvStackY_204);
            pCVar14 = pCStackY_1e0;
            pDVar15 = pDStackY_1e4;
            uVar21 = CONCAT44(uStackY_208,&pUStackY_1bc);
            uVar20 = CONCAT44(fStackY_1a8,&pUStackY_1bc);
            if (pUVar5->mItemList == (void *)0x0) goto LAB_002413e0;
            pvStackY_204 = (void *)auStackY_200._24_4_;
            func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&pUStackY_1bc,0x14);
            uVar9 = (*pUStackY_1b8->klass)(pUStackY_1bc);
            iVar11 = ___modsi3(iVar10 + 1,uVar9);
            iVar13 = iVar10;
            iVar10 = iVar11;
            if (iVar11 == iStackY_20c) {
              return;
            }
          }
          pvVar17 = UStackY_1dc.monitor;
          if ((uStackY_210 & 1) != 0) {
            if (pUVar5->mItemList == (void *)0x0) break;
            func_0x00e97d5c(UStackY_1dc.monitor,fVar18,fVar19,&pUStackY_1bc,0x14);
            pCVar12 = (CalculatePositionState *)(*pUStackY_1b8->klass)(pUStackY_1bc);
            uVar21 = CONCAT44(uStackY_208,iVar13);
            uVar20 = CONCAT44(fStackY_1a8,&pUStackY_1bc);
            if (pUVar5->mItemList == (void *)0x0) break;
            func_0x00e97d5c(&pUStackY_1bc,0x14);
            uVar9 = (*pUStackY_1b8->klass)(pUStackY_1bc);
            UVar1 = UnityEngine.Vector3::get_zero(auStackY_200 + 0xc,(void *)0x0);
            iVar10 = ___modsi3(UVar1.x,UVar1.y,UVar1.z,(int)&pCVar12->klass + iStackY_214,uVar9);
            pvStackY_204 = (void *)auStackY_200._12_4_;
            pCVar12 = (CalculatePositionState *)auStackY_200._20_4_;
            pDVar15 = (DragState *)auStackY_200._16_4_;
            pvVar17 = extraout_s0_05;
            fVar18 = extraout_s1_06;
            fVar19 = extraout_s2_01;
            iStackY_20c = iVar13;
          }
          uVar21 = CONCAT44(uStackY_208,pUVar5);
          uVar20 = CONCAT44(fStackY_1a8,&pUStackY_1bc);
          if (pUVar5->mItemList == (void *)0x0) break;
          func_0x00e97d5c(pvVar17,fVar18,fVar19,&pUStackY_1bc,0x1f);
          bVar3 = (bool)(*pUStackY_1b8->klass)(pUStackY_1bc,iVar10);
          uStackY_224 = uStackY_208;
          pUStackY_220 = pUStackY_1c4;
          pDStackY_21c = pDStackY_1c0;
          step_05.y = extraout_s4_00;
          step_05.x = extraout_s3_05;
          targetVector.y = (float)extraout_s1_07;
          targetVector.x = (float)extraout_s0_06;
          targetVector.z = extraout_s2_02;
          pDStackY_22c = pDVar15;
          UVar1 = UIDragList::SetLowerThan
                            ((UIDragList *)auStackY_200,(UIDraggableListItem *)pUVar5,targetVector,
                             bVar3,step_05,pvStackY_204);
          pCVar14 = (CalculatePositionState *)auStackY_200._8_4_;
          pDVar15 = (DragState *)auStackY_200._4_4_;
          uVar21 = CONCAT44(uStackY_208,pUVar5);
          uVar20 = CONCAT44(fStackY_1a8,&pUStackY_1bc);
          if (pUVar5->mItemList == (void *)0x0) break;
          pvStackY_204 = (void *)auStackY_200._0_4_;
          func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&pUStackY_1bc,0x14);
          uStackY_210 = (*pUStackY_1b8->klass)(pUStackY_1bc);
          uVar21 = CONCAT44(uStackY_208,pUVar5);
          uVar20 = CONCAT44(fStackY_1a8,&pUStackY_1bc);
          pCVar12 = pCVar14;
          if (pUVar5->mItemList == (void *)0x0) break;
          func_0x00e97d5c(&pUStackY_1bc,0x14);
          uVar9 = (*pUStackY_1b8->klass)(pUStackY_1bc);
          iVar11 = ___modsi3(iVar10 + (uStackY_210 - 1),uVar9);
          uStackY_210 = 0;
          if (iVar11 == iStackY_20c) {
            return;
          }
        } while( true );
      }
    }
  }
LAB_002413e0:
  uStackY_208 = (undefined4)((ulonglong)uVar21 >> 0x20);
  fStackY_1a8 = (float)((ulonglong)uVar20 >> 0x20);
  func_0x00e899f0();
  uStackY_230 = 0x2413e5;
  uStackY_240 = (int)uVar21;
  uStackY_23c = (int)uVar20;
  pCStackY_238 = pCVar12;
  ppppppuStackY_234 = &pppppuStackY_19c;
  UVar1 = UnityEngine.Vector3::get_zero(&pvStackY_24c,(void *)0x0);
  step_06.y = (float)extraout_d2_03;
  step_06.x = extraout_s3_06;
  UIDragList::SetPosition(pUStackY_248,item,immediately,UVar1,step_06,pvStackY_24c);
  return;
LAB_00241032:
  if (pUVar5->mItemList == (void *)0x0) goto LAB_0024106c;
  func_0x00e97d5c(unaff_r11,0x14);
  uVar9 = (*(code *)*puStack_ac)(fStack_b0);
  pUVar7 = (UIDragList *)
           ___modsi3((undefined1 *)((int)&pUVar6[-1].mLastPos.z + 3) + (int)__this,uVar9);
  bVar3 = false;
  pUVar16 = unaff_r6;
  if (pUVar7 == unaff_r6) {
    return;
  }
  goto LAB_00240f20;
}



// bool UIDraggableListItem__IsHigherThan (UIDraggableListItem_o* __this, float top, const MethodInfo* method);
// RVA 0x23d0c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDraggableListItem::IsHigherThan(UIDraggableListItem *__this,float top,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 step;
  UnityEngine_Vector3 targetVector;
  UnityEngine_Vector3 UVar1;
  undefined1 extraout_r0;
  bool bVar2;
  undefined1 extraout_r0_00;
  UnityEngine_Transform *pUVar3;
  UIDragList *item;
  UIDragList *__this_01;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  UIDraggableListItem *item_00;
  UnityEngine_Component *__this_02;
  CalculatePositionState *pCVar7;
  bool immediately;
  UIDraggableListItem *item_01;
  bool immediately_00;
  UnityEngine_Component *__this_03;
  CalculatePositionState *extraout_r3;
  int iVar8;
  CalculatePositionState *pCVar9;
  DragState *pDVar10;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  void *extraout_s0_02;
  void *pvVar11;
  undefined4 extraout_s0_03;
  float extraout_s1;
  float extraout_s1_00;
  float fVar12;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  undefined4 extraout_s1_03;
  float x;
  float fVar13;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float y;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  undefined8 uVar14;
  UnityEngine_Vector2 step_00;
  UnityEngine_Vector2 step_01;
  UnityEngine_Vector2 step_02;
  UnityEngine_Vector2 step_03;
  void *pvStack_12c;
  UIDragList *pUStack_128;
  undefined4 uStack_120;
  UIDragList *pUStack_11c;
  CalculatePositionState *pCStack_118;
  undefined1 ***pppuStack_114;
  undefined4 uStack_110;
  DragState *pDStack_10c;
  undefined4 uStack_104;
  UpdatePositionState *pUStack_100;
  DragState *pDStack_fc;
  int iStack_f4;
  uint uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  void *pvStack_e4;
  void *pvStack_e0;
  DragState *pDStack_dc;
  CalculatePositionState *pCStack_d8;
  void *pvStack_d4;
  DragState *pDStack_d0;
  CalculatePositionState *pCStack_cc;
  void *pvStack_c8;
  DragState *pDStack_c4;
  CalculatePositionState *pCStack_c0;
  UnityEngine_Transform UStack_bc;
  DragState *pDStack_ac;
  CalculatePositionState *pCStack_a8;
  UpdatePositionState *pUStack_a4;
  DragState *pDStack_a0;
  UIDragListState *pUStack_9c;
  UIDragListState *pUStack_98;
  undefined1 **ppuStack_7c;
  float fStack_78;
  void *pvStack_74;
  void *pvStack_70;
  void *pvStack_68;
  CalculatePositionState *pCStack_64;
  undefined1 auStack_5c [12];
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  undefined1 *puStack_30;
  code *pcStack_2c;
  void *pvStack_28;
  CalculatePositionState *pCStack_24;
  undefined1 auStack_20 [4];
  
  pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar3 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)&pvStack_28,pUVar3);
    uVar14 = FloatVectorMult(CONCAT44(UVar1.y,__this->mHeight),0xbf000000bf000000,2,0x20);
    uVar14 = FloatVectorAdd(CONCAT44(extraout_s3,pCStack_24),uVar14,2);
    return (float)method < (float)uVar14;
  }
  item = (UIDragList *)func_0x00e899f0();
  pcStack_2c = UIDragList::SetLowerThan + 1;
  puStack_30 = auStack_20 + 0x18;
  if ((__this_03 != (UnityEngine_Component *)0x0) &&
     (pUVar3 = UnityEngine.Component::get_transform(__this_03,(void *)0x0),
     pUVar3 != (UnityEngine_Transform *)0x0)) {
    UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)&pvStack_50,pUVar3);
    pvStack_74 = pvStack_4c;
    pvStack_70 = pvStack_48;
    pvStack_68 = pvStack_28;
    pCStack_64 = pCStack_24;
    step_00.y = extraout_s4;
    step_00.x = extraout_s3_00;
    UIDragList::SetLowerThan
              ((UIDragList *)auStack_5c,(UIDraggableListItem *)item,UVar1,immediately,step_00,
               pvStack_50);
    return (bool)extraout_r0;
  }
  uVar14 = func_0x00e899f0();
  uStack_e8 = (undefined4)((ulonglong)uVar14 >> 0x20);
  __this_01 = (UIDragList *)uVar14;
  fStack_78 = 3.312326e-39;
  pDStack_a0 = (DragState *)0x0;
  pUStack_a4 = (UpdatePositionState *)0x0;
  pCVar7 = extraout_r3;
  ppuStack_7c = &puStack_30;
  if (__this_01->mItemList != (void *)0x0) {
    func_0x00e97d5c(&pUStack_9c,0x14);
    uVar14 = (*pUStack_98->klass)(pUStack_9c);
    iVar4 = 0;
    if (((int)uVar14 == 0) || (iVar4 = __this_01->dir, iVar4 != 1)) {
LAB_002413d8:
      return SUB41(iVar4,0);
    }
    iVar5 = UIDragList::GetIndex(__this_01,(void *)((ulonglong)uVar14 >> 0x20));
    item = __this_01;
    pCVar7 = extraout_r3;
    uVar14 = CONCAT44(uStack_e8,iVar5);
    if (__this_01->mItemList != (void *)0x0) {
      func_0x00e97d5c(&pUStack_9c,0x14);
      uVar6 = (*pUStack_98->klass)(pUStack_9c);
      __this_00.y = extraout_s1;
      __this_00.x = extraout_s0;
      UnityEngine.Vector2::_ctor(__this_00,x,y,&pUStack_a4);
      UVar1 = UnityEngine.Vector3::get_zero
                        (&UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pCVar7 = extraout_r3;
      uVar14 = CONCAT44(uStack_e8,iVar5);
      if (__this_01->mItemList != (void *)0x0) {
        pvStack_e4 = UStack_bc.m_UnityRuntimeReferenceData.cachedPtr;
        func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&pUStack_9c,0x1f);
        item_00 = (UIDraggableListItem *)(*pUStack_98->klass)(pUStack_9c,iVar5);
        pDStack_10c = pDStack_a0;
        step.y = extraout_s1_00;
        step.x = extraout_s0_00;
        UIDragList::SetZeroCenter(__this_01,item_00,SUB41(uStack_e8,0),step,pUStack_a4);
        iVar4 = ___modsi3(iVar5 + 1,uVar6);
        if (iVar4 != iVar5) {
          iStack_f4 = iVar5 + -1;
          uStack_f0 = 1;
          item = (UIDragList *)&pUStack_9c;
          pCVar9 = pCStack_a8;
          pDVar10 = pDStack_ac;
          iStack_ec = iVar5;
          do {
            iVar8 = iVar5;
            iVar5 = iVar4;
            while( true ) {
              pCVar7 = pCVar9;
              uVar14 = CONCAT44(uStack_e8,iVar8);
              if (__this_01->mItemList == (void *)0x0) goto LAB_002413e0;
              func_0x00e97d5c(item,0x1f);
              __this_02 = (UnityEngine_Component *)(*pUStack_98->klass)(pUStack_9c,iVar5);
              uVar14 = CONCAT44(uStack_e8,iVar8);
              if (__this_02 == (UnityEngine_Component *)0x0) goto LAB_002413e0;
              pUVar3 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
              uVar14 = CONCAT44(uStack_e8,iVar8);
              if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_002413e0;
              UVar1 = UnityEngine.Transform::get_localPosition(&UStack_bc,pUVar3);
              uVar14 = CONCAT44(uStack_e8,iVar8);
              fVar12 = UVar1.y;
              fVar13 = UVar1.z;
              if ((float)UStack_bc.monitor <= 0.0) break;
              uVar14 = CONCAT44(uStack_e8,iVar8);
              if (__this_01->mItemList == (void *)0x0) goto LAB_002413e0;
              func_0x00e97d5c(UStack_bc.monitor,fVar12,fVar13,item,0x1f);
              bVar2 = (bool)(*pUStack_98->klass)(pUStack_9c,iVar5);
              uStack_104 = uStack_e8;
              pUStack_100 = pUStack_a4;
              pDStack_fc = pDStack_a0;
              step_01.y = extraout_s4_00;
              step_01.x = extraout_s3_01;
              targetVector.y = (float)extraout_s1_01;
              targetVector.x = (float)extraout_s0_01;
              targetVector.z = extraout_s2;
              pDStack_10c = pDVar10;
              UVar1 = UIDragList::SetHigherThan
                                ((UIDragList *)&pvStack_c8,(UIDraggableListItem *)__this_01,
                                 targetVector,bVar2,step_01,pvStack_e4);
              pCVar9 = pCStack_c0;
              pDVar10 = pDStack_c4;
              uVar14 = CONCAT44(uStack_e8,item);
              if (__this_01->mItemList == (void *)0x0) goto LAB_002413e0;
              pvStack_e4 = pvStack_c8;
              func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,item,0x14);
              uVar6 = (*pUStack_98->klass)(pUStack_9c);
              iVar4 = ___modsi3(iVar5 + 1,uVar6);
              iVar8 = iVar5;
              iVar5 = iVar4;
              if (iVar4 == iStack_ec) goto LAB_002413d8;
            }
            pvVar11 = UStack_bc.monitor;
            if ((uStack_f0 & 1) != 0) {
              if (__this_01->mItemList == (void *)0x0) goto LAB_002413e0;
              func_0x00e97d5c(UStack_bc.monitor,fVar12,fVar13,item,0x14);
              pCVar7 = (CalculatePositionState *)(*pUStack_98->klass)(pUStack_9c);
              uVar14 = CONCAT44(uStack_e8,iVar8);
              if (__this_01->mItemList == (void *)0x0) goto LAB_002413e0;
              func_0x00e97d5c(item,0x14);
              uVar6 = (*pUStack_98->klass)(pUStack_9c);
              UVar1 = UnityEngine.Vector3::get_zero(&pvStack_d4,(void *)0x0);
              iVar5 = ___modsi3(UVar1.x,UVar1.y,UVar1.z,(int)&pCVar7->klass + iStack_f4,uVar6);
              pvStack_e4 = pvStack_d4;
              pCVar7 = pCStack_cc;
              pDVar10 = pDStack_d0;
              pvVar11 = extraout_s0_02;
              fVar12 = extraout_s1_02;
              fVar13 = extraout_s2_00;
              iStack_ec = iVar8;
            }
            uVar14 = CONCAT44(uStack_e8,__this_01);
            if (__this_01->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(pvVar11,fVar12,fVar13,item,0x1f);
            bVar2 = (bool)(*pUStack_98->klass)(pUStack_9c,iVar5);
            uStack_104 = uStack_e8;
            pUStack_100 = pUStack_a4;
            pDStack_fc = pDStack_a0;
            step_02.y = extraout_s4_01;
            step_02.x = extraout_s3_02;
            UVar1.y = (float)extraout_s1_03;
            UVar1.x = (float)extraout_s0_03;
            UVar1.z = extraout_s2_01;
            pDStack_10c = pDVar10;
            UVar1 = UIDragList::SetLowerThan
                              ((UIDragList *)&pvStack_e0,(UIDraggableListItem *)__this_01,UVar1,
                               bVar2,step_02,pvStack_e4);
            pCVar9 = pCStack_d8;
            pDVar10 = pDStack_dc;
            uVar14 = CONCAT44(uStack_e8,__this_01);
            if (__this_01->mItemList == (void *)0x0) goto LAB_002413e0;
            pvStack_e4 = pvStack_e0;
            func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,item,0x14);
            uStack_f0 = (*pUStack_98->klass)(pUStack_9c);
            uVar14 = CONCAT44(uStack_e8,__this_01);
            pCVar7 = pCVar9;
            if (__this_01->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(item,0x14);
            uVar6 = (*pUStack_98->klass)(pUStack_9c);
            iVar4 = ___modsi3(iVar5 + (uStack_f0 - 1),uVar6);
            uStack_f0 = 0;
          } while (iVar4 != iStack_ec);
        }
        goto LAB_002413d8;
      }
    }
  }
LAB_002413e0:
  uStack_e8 = (undefined4)((ulonglong)uVar14 >> 0x20);
  func_0x00e899f0();
  uStack_110 = 0x2413e5;
  uStack_120 = (int)uVar14;
  pUStack_11c = item;
  pCStack_118 = pCVar7;
  pppuStack_114 = &ppuStack_7c;
  UVar1 = UnityEngine.Vector3::get_zero(&pvStack_12c,(void *)0x0);
  step_03.y = extraout_s4_02;
  step_03.x = extraout_s3_03;
  UIDragList::SetPosition(pUStack_128,item_01,immediately_00,UVar1,step_03,pvStack_12c);
  return (bool)extraout_r0_00;
}



// void UIDraggableListItem__SetTargetPosition (UIDraggableListItem_o* __this, UnityEngine_Vector3_o targetPos, UnityEngine_Vector2_o moveSpeed, const MethodInfo* method);
// RVA 0x23d53c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableListItem::SetTargetPosition
               (UIDraggableListItem *__this,UnityEngine_Vector3 targetPos,
               UnityEngine_Vector2 moveSpeed,void *method)

{
  float in_r2;
  float in_r3;
  float fStack_14;
  float fStack_10;
  
  (__this->mTargetPosition).x = (float)method;
  (__this->mTargetPosition).y = in_r2;
  (__this->mTargetPosition).z = in_r3;
  fStack_10 = 0.0;
  fStack_14 = 0.0;
  UnityEngine.Vector2::_ctor(targetPos._0_8_,targetPos.z,moveSpeed.x,&fStack_14);
  (__this->mMoveSpeed).x = fStack_14;
  (__this->mMoveSpeed).y = fStack_10;
  return;
}



// void UIDraggableListItem__MoveToTarget (UIDraggableListItem_o* __this, const MethodInfo* method);
// RVA 0x23d574

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableListItem::MoveToTarget(UIDraggableListItem *__this,void *method)

{
  UnityEngine_Transform *__this_00;
  UnityEngine_Vector3 in_q0;
  undefined8 uVar1;
  
  __this_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    uVar1 = func_0x00e899f0();
    System.Object::_ctor((void *)uVar1,(void *)0x0);
    *(int *)((int)(void *)uVar1 + 8) = (int)((ulonglong)uVar1 >> 0x20);
    return;
  }
  UnityEngine.Transform::set_localPosition(__this_00,in_q0,(void *)(__this->mTargetPosition).x);
  return;
}



// void UIDraggableListItem___ctor (UIDraggableListItem_o* __this, const MethodInfo* method);
// RVA 0x23d614

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableListItem::_ctor(UIDraggableListItem *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// float UIDraggableListItem__GetDeltaValue (UIDraggableListItem_o* __this, float localValue, float targetValue, float stepValue, const MethodInfo* method);
// RVA 0x23d61c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIDraggableListItem::GetDeltaValue
                (UIDraggableListItem *__this,float localValue,float targetValue,float stepValue,
                void *method)

{
  float in_r2;
  float in_r3;
  float fVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  uVar3 = CONCAT44(in_r2,in_r2);
  uVar5 = CONCAT44(method,method);
  uVar2 = CONCAT44(in_r3,in_r3);
  if ((float)method <= in_r2) {
    if (in_r2 <= (float)method) {
      fVar1 = 0.0;
    }
    else {
      uVar4 = FloatVectorSub(uVar3,uVar5,2,0x20);
      if ((float)uVar4 < in_r3) {
        uVar2 = uVar4 & 0xffffffff;
      }
      fVar1 = (float)uVar2;
    }
  }
  else {
    FloatVectorSub(uVar5,uVar3,2,0x20);
    FloatVectorNeg(uVar2,2,2);
    uVar3 = FloatVectorSub(uVar3,uVar5,2,0x20);
    fVar1 = (float)uVar3;
  }
  return fVar1;
}



// bool UIDraggableListItem__IsLowerThan (UIDraggableListItem_o* __this, float bottom, const MethodInfo* method);
// RVA 0x23d674

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDraggableListItem::IsLowerThan(UIDraggableListItem *__this,float bottom,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined1 uVar2;
  UnityEngine_Transform *method_00;
  undefined4 uVar3;
  undefined4 extraout_s3;
  undefined8 uVar4;
  undefined1 auStack_28 [4];
  void *pvStack_24;
  
  method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (method_00 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_28,method_00);
    uVar4 = FloatVectorMult(CONCAT44(UVar1.y,__this->mHeight),0x3f0000003f000000,2,0x20);
    uVar4 = FloatVectorAdd(CONCAT44(extraout_s3,pvStack_24),uVar4,2);
    return (float)uVar4 < (float)method;
  }
  uVar3 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*pcRam014249f4)(uVar3);
  return (bool)uVar2;
}



