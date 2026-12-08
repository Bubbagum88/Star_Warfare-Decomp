// DragState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void DragState___ctor (DragState_o* __this, UIDragList_o* list, const MethodInfo* method);
// RVA 0x23b3f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragState::_ctor(DragState *__this,UIDragList *list,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->mUIDragList = list;
  return;
}



// void DragState__Update (DragState_o* __this, const MethodInfo* method);
// RVA 0x23d5fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragState::Update(DragState *__this,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 step;
  UnityEngine_Vector2 step_00;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 step_01;
  UnityEngine_Vector3 targetVector;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  bool bVar3;
  UIDragList *pUVar4;
  UIDragList *pUVar5;
  UIDraggableListItem *pUVar6;
  undefined4 uVar7;
  UnityEngine_Transform *pUVar8;
  int iVar9;
  int iVar10;
  UnityEngine_Component *__this_02;
  CalculatePositionState *pCVar11;
  UIDragList *pUVar12;
  UIDraggableListItem *item;
  bool immediately;
  UnityEngine_Component *__this_03;
  UnityEngine_Component *__this_04;
  CalculatePositionState *extraout_r3;
  int iVar13;
  UIDragList *unaff_r4;
  UIDragList *unaff_r5;
  CalculatePositionState *pCVar14;
  UIDragList *unaff_r6;
  DragState *pDVar15;
  UIDragList *pUVar16;
  UIDragList *unaff_r10;
  float *unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  void *extraout_s0_04;
  void *pvVar17;
  undefined4 extraout_s0_05;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float fVar18;
  undefined4 extraout_s1_04;
  float extraout_s1_05;
  undefined4 extraout_s1_06;
  float x;
  float x_00;
  float fVar19;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float y;
  float extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float y_00;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  undefined8 unaff_d8;
  undefined8 uVar20;
  undefined8 uVar21;
  UnityEngine_Vector2 step_02;
  UnityEngine_Vector2 step_03;
  UnityEngine_Vector2 step_04;
  UnityEngine_Vector2 step_05;
  UnityEngine_Vector2 step_06;
  void *pvStackY_1cc;
  UIDragList *pUStackY_1c8;
  undefined4 uStackY_1c0;
  undefined4 uStackY_1bc;
  CalculatePositionState *pCStackY_1b8;
  undefined1 *****pppppuStackY_1b4;
  undefined4 uStackY_1b0;
  DragState *pDStackY_1ac;
  undefined4 uStackY_1a4;
  UpdatePositionState *pUStackY_1a0;
  DragState *pDStackY_19c;
  int iStackY_194;
  uint uStackY_190;
  int iStackY_18c;
  undefined4 uStackY_188;
  void *pvStackY_184;
  undefined1 auStackY_180 [28];
  DragState *pDStackY_164;
  CalculatePositionState *pCStackY_160;
  UnityEngine_Transform UStackY_15c;
  DragState *pDStackY_14c;
  CalculatePositionState *pCStackY_148;
  UpdatePositionState *pUStackY_144;
  DragState *pDStackY_140;
  UIDragListState *pUStackY_13c;
  UIDragListState *pUStackY_138;
  UIDragList *pUStackY_134;
  UIDragList *pUStackY_130;
  float *pfStackY_12c;
  float fStackY_128;
  UIDraggableListItem *pUStackY_124;
  undefined1 ****ppppuStackY_11c;
  undefined4 uStackY_118;
  int iStackY_114;
  float fStackY_110;
  void *pvStackY_108;
  CalculatePositionState *pCStackY_104;
  undefined1 auStackY_fc [16];
  int iStackY_ec;
  float fStackY_e8;
  UIDragList *pUStackY_e4;
  UIDragList *pUStackY_e0;
  float fStackY_dc;
  float fStackY_d8;
  void *pvStackY_d4;
  undefined1 ***pppuStackY_d0;
  code *pcStackY_cc;
  UnityEngine_Transform UStackY_c8;
  UIDragListState *pUStackY_b4;
  UIDraggableListItem *pUStackY_b0;
  undefined1 **ppuStackY_a8;
  float fStackY_a4;
  void *pvStackY_a0;
  float fStackY_9c;
  void *pvStackY_94;
  CalculatePositionState *pCStackY_90;
  undefined1 auStackY_88 [12];
  UnityEngine_Transform UStackY_7c;
  UIDragList *pUStackY_6c;
  UIDragList *pUStackY_68;
  UIDragList *pUStackY_64;
  UIDragList *pUStackY_60;
  undefined1 *puStackY_5c;
  code *pcStackY_58;
  void *in_stack_ffffffac;
  CalculatePositionState *pCStack_50;
  void *pvStack_38;
  CalculatePositionState *pCStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  
  pUVar12 = __this->mUIDragList;
  if (pUVar12 == (UIDragList *)0x0) {
    pUVar12 = (UIDragList *)func_0x00e899f0();
  }
  pCStack_34 = (CalculatePositionState *)0x0;
  pvStack_38 = (void *)0x0;
  pUVar5 = pUVar12;
  if (pUVar12->mItemList != (void *)0x0) {
    func_0x00e97d5c(&fStack_30,0x14);
    uVar20 = (*(code *)*uStack_2c)(fStack_30);
    if (((int)uVar20 == 0) || (pUVar12->dir != 1)) {
      return;
    }
    pUVar4 = (UIDragList *)UIDragList::GetIndex(pUVar12,(void *)((ulonglong)uVar20 >> 0x20));
    unaff_r5 = pUVar4;
    if (pUVar12->mItemList != (void *)0x0) {
      func_0x00e97d5c(&fStack_30,0x14);
      unaff_r4 = (UIDragList *)(*(code *)*uStack_2c)(fStack_30);
      __this_00.y = extraout_s1;
      __this_00.x = extraout_s0;
      UnityEngine.Vector2::_ctor(__this_00,x,y,&pvStack_38);
      pUVar5 = (UIDragList *)___modsi3((undefined1 *)((int)&pUVar4->klass + 1),unaff_r4);
      if (pUVar5 == pUVar4) {
        return;
      }
      unaff_d8._0_4_ = (DragState *)0x3f000000;
      unaff_d8._4_4_ = (UIDragListState *)0x3f000000;
      unaff_r11 = &fStack_30;
      bVar3 = true;
      pUVar16 = pUVar4;
LAB_00240f20:
      unaff_r6 = pUVar4;
      do {
        unaff_r5 = pUVar5;
        pUVar5 = pUVar12;
        unaff_r10 = pUVar16;
        if (pUVar12->mItemList == (void *)0x0) break;
        func_0x00e97d5c(unaff_r11,0x1f);
        unaff_r4 = (UIDragList *)(*(code *)*uStack_2c)(fStack_30,unaff_r5);
        if (pUVar12->mItemList == (void *)0x0) break;
        func_0x00e97d5c(unaff_r11,0x1f);
        pUVar6 = (UIDraggableListItem *)(*(code *)*uStack_2c)(fStack_30,unaff_r6);
        pCStack_50 = pCStack_34;
        in_stack_ffffffac = pvStack_38;
        if (bVar3) {
          step_00.y = extraout_s1_00;
          step_00.x = extraout_s0_00;
          UIDragList::SetHigherThan
                    (pUVar12,(UIDraggableListItem *)unaff_r4,pUVar6,true,step_00,pvStack_38);
          if (pUVar12->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r11,0x1f);
          pUVar6 = (UIDraggableListItem *)(*(code *)*uStack_2c)(fStack_30,unaff_r5);
          if (pUVar6 == (UIDraggableListItem *)0x0) break;
          uVar20 = FloatVectorMult(CONCAT44(extraout_s1_01,pUVar12->height),0x3f0000003f000000,2,
                                   0x20);
          bVar2 = UIDraggableListItem::IsHigherThan(pUVar6,(float)uVar20,(void *)(float)uVar20);
          pUVar5 = (UIDragList *)(uint)bVar2;
          unaff_r4 = pUVar12;
          unaff_r10 = pUVar12;
          if (pUVar12->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          unaff_r4 = (UIDragList *)(*(code *)*uStack_2c)(fStack_30);
          if (pUVar5 == (UIDragList *)0x1) goto LAB_00241032;
          pUVar5 = (UIDragList *)___modsi3((undefined1 *)((int)&unaff_r5->klass + 1),unaff_r4);
        }
        else {
          step.y = extraout_s1_00;
          step.x = extraout_s0_00;
          UIDragList::SetLowerThan
                    (pUVar12,(UIDraggableListItem *)unaff_r4,pUVar6,true,step,pvStack_38);
          if (pUVar12->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          unaff_r4 = (UIDragList *)(*(code *)*uStack_2c)(fStack_30);
          if (pUVar12->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          uVar7 = (*(code *)*uStack_2c)(fStack_30);
          pUVar5 = (UIDragList *)
                   ___modsi3((undefined1 *)((int)&unaff_r5[-1].mLastPos.x + 3) +
                             (int)&(unaff_r4->m_UnityRuntimeReferenceData).instanceID,uVar7);
        }
        unaff_r6 = unaff_r5;
        if (pUVar5 == pUVar16) {
          return;
        }
      } while( true );
    }
  }
LAB_0024106c:
  uVar20 = func_0x00e899f0();
  pcStackY_58 = UIDragList::SetHigherThan + 1;
  UStackY_7c.m_UnityRuntimeReferenceData.cachedPtr = pUVar5;
  pUStackY_6c = unaff_r10;
  pUStackY_68 = unaff_r4;
  pUStackY_64 = unaff_r5;
  pUStackY_60 = unaff_r6;
  puStackY_5c = auStackY_88 + 0x80;
  if ((__this_03 != (UnityEngine_Component *)0x0) &&
     (pvStackY_94 = in_stack_ffffffac,
     pUVar8 = UnityEngine.Component::get_transform(__this_03,(void *)0x0),
     pUVar8 != (UnityEngine_Transform *)0x0)) {
    UVar1 = UnityEngine.Transform::get_localPosition(&UStackY_7c,pUVar8);
    pvStackY_a0 = UStackY_7c.monitor;
    fStackY_9c = (float)UStackY_7c.m_UnityRuntimeReferenceData.instanceID;
    pCStackY_90 = pCStack_50;
    step_02.y = extraout_s4;
    step_02.x = extraout_s3;
    UIDragList::SetHigherThan
              ((UIDragList *)auStackY_88,(UIDraggableListItem *)uVar20,UVar1,
               SUB81((ulonglong)uVar20 >> 0x20,0),step_02,UStackY_7c.klass);
    return;
  }
  uVar21 = func_0x00e899f0();
  fStackY_a4 = 3.312091e-39;
  unique0x10000979 = unaff_d8;
  pUStackY_b4 = (UIDragListState *)((ulonglong)uVar20 >> 0x20);
  pUStackY_b0 = (UIDraggableListItem *)uVar20;
  ppuStackY_a8 = &puStackY_5c;
  pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar21,(void *)0x0);
  if (pUVar8 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_localPosition(&UStackY_c8,pUVar8);
    uVar20 = FloatVectorMult(CONCAT44(UVar1.y,((UnityEngine_Component *)uVar21)[2].
                                              m_UnityRuntimeReferenceData.instanceID),
                             0xbf000000bf000000,2,0x20);
    FloatVectorAdd(CONCAT44(extraout_s3_00,UStackY_c8.monitor),uVar20,2);
    return;
  }
  uVar20 = func_0x00e899f0();
  pUVar6 = (UIDraggableListItem *)uVar20;
  pcStackY_cc = UIDragList::SetLowerThan + 1;
  fStackY_dc = 0.0;
  pUStackY_e4 = pUVar5;
  pUStackY_e0 = unaff_r10;
  pppuStackY_d0 = &ppuStackY_a8;
  _fStackY_d8 = uVar21;
  if (__this_04 != (UnityEngine_Component *)0x0) {
    pUVar8 = UnityEngine.Component::get_transform(__this_04,(void *)0x0);
    if (pUVar8 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_localPosition
                        ((UnityEngine_Transform *)(auStackY_fc + 0xc),pUVar8);
      iStackY_114 = iStackY_ec;
      fStackY_110 = fStackY_e8;
      pvStackY_108 = UStackY_c8.klass;
      pCStackY_104 = UStackY_c8.monitor;
      step_03.y = extraout_s4_00;
      step_03.x = extraout_s3_01;
      UIDragList::SetLowerThan
                ((UIDragList *)auStackY_fc,pUVar6,UVar1,SUB81((ulonglong)uVar20 >> 0x20,0),step_03,
                 (void *)auStackY_fc._12_4_);
      return;
    }
  }
  uVar21 = func_0x00e899f0();
  uStackY_188 = (undefined4)((ulonglong)uVar21 >> 0x20);
  pUVar12 = (UIDragList *)uVar21;
  uStackY_118 = 0x24116b;
  pDStackY_140 = (DragState *)0x0;
  pUStackY_144 = (UpdatePositionState *)0x0;
  pCVar11 = extraout_r3;
  pUStackY_134 = pUVar5;
  pUStackY_130 = unaff_r10;
  pfStackY_12c = unaff_r11;
  pUStackY_124 = pUVar6;
  ppppuStackY_11c = &pppuStackY_d0;
  if (pUVar12->mItemList != (void *)0x0) {
    fStackY_128 = (float)((ulonglong)uVar20 >> 0x20);
    func_0x00e97d5c(&pUStackY_13c,0x14);
    uVar20 = (*pUStackY_138->klass)(pUStackY_13c);
    if (((int)uVar20 == 0) || (pUVar12->dir != 1)) {
      return;
    }
    iVar9 = UIDragList::GetIndex(pUVar12,(void *)((ulonglong)uVar20 >> 0x20));
    pCVar11 = extraout_r3;
    uVar20 = CONCAT44(fStackY_128,pUVar12);
    uVar21 = CONCAT44(uStackY_188,iVar9);
    if (pUVar12->mItemList != (void *)0x0) {
      func_0x00e97d5c(&pUStackY_13c,0x14);
      uVar7 = (*pUStackY_138->klass)(pUStackY_13c);
      __this_01.y = extraout_s1_02;
      __this_01.x = extraout_s0_01;
      UnityEngine.Vector2::_ctor(__this_01,x_00,y_00,&pUStackY_144);
      UVar1 = UnityEngine.Vector3::get_zero
                        (&UStackY_15c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pCVar11 = extraout_r3;
      uVar20 = CONCAT44(fStackY_128,pUVar12);
      uVar21 = CONCAT44(uStackY_188,iVar9);
      if (pUVar12->mItemList != (void *)0x0) {
        pvStackY_184 = UStackY_15c.m_UnityRuntimeReferenceData.cachedPtr;
        func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&pUStackY_13c,0x1f);
        pUVar6 = (UIDraggableListItem *)(*pUStackY_138->klass)(pUStackY_13c,iVar9);
        pDStackY_1ac = pDStackY_140;
        step_01.y = extraout_s1_03;
        step_01.x = extraout_s0_02;
        UIDragList::SetZeroCenter(pUVar12,pUVar6,SUB41(uStackY_188,0),step_01,pUStackY_144);
        iVar10 = ___modsi3(iVar9 + 1,uVar7);
        if (iVar10 == iVar9) {
          return;
        }
        iStackY_194 = iVar9 + -1;
        uStackY_190 = 1;
        pCVar14 = pCStackY_148;
        pDVar15 = pDStackY_14c;
        iStackY_18c = iVar9;
        do {
          iVar13 = iVar9;
          iVar9 = iVar10;
          while( true ) {
            pCVar11 = pCVar14;
            uVar20 = CONCAT44(fStackY_128,&pUStackY_13c);
            uVar21 = CONCAT44(uStackY_188,iVar13);
            if (pUVar12->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(&pUStackY_13c,0x1f);
            __this_02 = (UnityEngine_Component *)(*pUStackY_138->klass)(pUStackY_13c,iVar9);
            uVar20 = CONCAT44(fStackY_128,&pUStackY_13c);
            uVar21 = CONCAT44(uStackY_188,iVar13);
            if (__this_02 == (UnityEngine_Component *)0x0) goto LAB_002413e0;
            pUVar8 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
            uVar20 = CONCAT44(fStackY_128,&pUStackY_13c);
            uVar21 = CONCAT44(uStackY_188,iVar13);
            if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_002413e0;
            UVar1 = UnityEngine.Transform::get_localPosition(&UStackY_15c,pUVar8);
            uVar21 = CONCAT44(uStackY_188,iVar13);
            uVar20 = CONCAT44(fStackY_128,&pUStackY_13c);
            fVar18 = UVar1.y;
            fVar19 = UVar1.z;
            if ((float)UStackY_15c.monitor <= 0.0) break;
            uVar20 = CONCAT44(fStackY_128,&pUStackY_13c);
            uVar21 = CONCAT44(uStackY_188,iVar13);
            if (pUVar12->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(UStackY_15c.monitor,fVar18,fVar19,&pUStackY_13c,0x1f);
            bVar3 = (bool)(*pUStackY_138->klass)(pUStackY_13c,iVar9);
            uStackY_1a4 = uStackY_188;
            pUStackY_1a0 = pUStackY_144;
            pDStackY_19c = pDStackY_140;
            step_04.y = extraout_s4_01;
            step_04.x = extraout_s3_02;
            targetVector.y = (float)extraout_s1_04;
            targetVector.x = (float)extraout_s0_03;
            targetVector.z = extraout_s2;
            pDStackY_1ac = pDVar15;
            UVar1 = UIDragList::SetHigherThan
                              ((UIDragList *)(auStackY_180 + 0x18),(UIDraggableListItem *)pUVar12,
                               targetVector,bVar3,step_04,pvStackY_184);
            pCVar14 = pCStackY_160;
            pDVar15 = pDStackY_164;
            uVar21 = CONCAT44(uStackY_188,&pUStackY_13c);
            uVar20 = CONCAT44(fStackY_128,&pUStackY_13c);
            if (pUVar12->mItemList == (void *)0x0) goto LAB_002413e0;
            pvStackY_184 = (void *)auStackY_180._24_4_;
            func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&pUStackY_13c,0x14);
            uVar7 = (*pUStackY_138->klass)(pUStackY_13c);
            iVar10 = ___modsi3(iVar9 + 1,uVar7);
            iVar13 = iVar9;
            iVar9 = iVar10;
            if (iVar10 == iStackY_18c) {
              return;
            }
          }
          pvVar17 = UStackY_15c.monitor;
          if ((uStackY_190 & 1) != 0) {
            if (pUVar12->mItemList == (void *)0x0) break;
            func_0x00e97d5c(UStackY_15c.monitor,fVar18,fVar19,&pUStackY_13c,0x14);
            pCVar11 = (CalculatePositionState *)(*pUStackY_138->klass)(pUStackY_13c);
            uVar21 = CONCAT44(uStackY_188,iVar13);
            uVar20 = CONCAT44(fStackY_128,&pUStackY_13c);
            if (pUVar12->mItemList == (void *)0x0) break;
            func_0x00e97d5c(&pUStackY_13c,0x14);
            uVar7 = (*pUStackY_138->klass)(pUStackY_13c);
            UVar1 = UnityEngine.Vector3::get_zero(auStackY_180 + 0xc,(void *)0x0);
            iVar9 = ___modsi3(UVar1.x,UVar1.y,UVar1.z,(int)&pCVar11->klass + iStackY_194,uVar7);
            pvStackY_184 = (void *)auStackY_180._12_4_;
            pCVar11 = (CalculatePositionState *)auStackY_180._20_4_;
            pDVar15 = (DragState *)auStackY_180._16_4_;
            pvVar17 = extraout_s0_04;
            fVar18 = extraout_s1_05;
            fVar19 = extraout_s2_00;
            iStackY_18c = iVar13;
          }
          uVar21 = CONCAT44(uStackY_188,pUVar12);
          uVar20 = CONCAT44(fStackY_128,&pUStackY_13c);
          if (pUVar12->mItemList == (void *)0x0) break;
          func_0x00e97d5c(pvVar17,fVar18,fVar19,&pUStackY_13c,0x1f);
          bVar3 = (bool)(*pUStackY_138->klass)(pUStackY_13c,iVar9);
          uStackY_1a4 = uStackY_188;
          pUStackY_1a0 = pUStackY_144;
          pDStackY_19c = pDStackY_140;
          step_05.y = extraout_s4_02;
          step_05.x = extraout_s3_03;
          UVar1.y = (float)extraout_s1_06;
          UVar1.x = (float)extraout_s0_05;
          UVar1.z = extraout_s2_01;
          pDStackY_1ac = pDVar15;
          UVar1 = UIDragList::SetLowerThan
                            ((UIDragList *)auStackY_180,(UIDraggableListItem *)pUVar12,UVar1,bVar3,
                             step_05,pvStackY_184);
          pCVar14 = (CalculatePositionState *)auStackY_180._8_4_;
          pDVar15 = (DragState *)auStackY_180._4_4_;
          uVar21 = CONCAT44(uStackY_188,pUVar12);
          uVar20 = CONCAT44(fStackY_128,&pUStackY_13c);
          if (pUVar12->mItemList == (void *)0x0) break;
          pvStackY_184 = (void *)auStackY_180._0_4_;
          func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&pUStackY_13c,0x14);
          uStackY_190 = (*pUStackY_138->klass)(pUStackY_13c);
          uVar21 = CONCAT44(uStackY_188,pUVar12);
          uVar20 = CONCAT44(fStackY_128,&pUStackY_13c);
          pCVar11 = pCVar14;
          if (pUVar12->mItemList == (void *)0x0) break;
          func_0x00e97d5c(&pUStackY_13c,0x14);
          uVar7 = (*pUStackY_138->klass)(pUStackY_13c);
          iVar10 = ___modsi3(iVar9 + (uStackY_190 - 1),uVar7);
          uStackY_190 = 0;
          if (iVar10 == iStackY_18c) {
            return;
          }
        } while( true );
      }
    }
  }
LAB_002413e0:
  uStackY_188 = (undefined4)((ulonglong)uVar21 >> 0x20);
  fStackY_128 = (float)((ulonglong)uVar20 >> 0x20);
  func_0x00e899f0();
  uStackY_1b0 = 0x2413e5;
  uStackY_1c0 = (int)uVar21;
  uStackY_1bc = (int)uVar20;
  pCStackY_1b8 = pCVar11;
  pppppuStackY_1b4 = &ppppuStackY_11c;
  UVar1 = UnityEngine.Vector3::get_zero(&pvStackY_1cc,(void *)0x0);
  step_06.y = extraout_s4_03;
  step_06.x = extraout_s3_04;
  UIDragList::SetPosition(pUStackY_1c8,item,immediately,UVar1,step_06,pvStackY_1cc);
  return;
LAB_00241032:
  if (pUVar12->mItemList == (void *)0x0) goto LAB_0024106c;
  func_0x00e97d5c(unaff_r11,0x14);
  uVar7 = (*(code *)*uStack_2c)(fStack_30);
  pUVar5 = (UIDragList *)
           ___modsi3((undefined1 *)((int)&pUVar4[-1].mLastPos.z + 3) + (int)unaff_r4,uVar7);
  bVar3 = false;
  pUVar16 = unaff_r6;
  if (pUVar5 == unaff_r6) {
    return;
  }
  goto LAB_00240f20;
}



