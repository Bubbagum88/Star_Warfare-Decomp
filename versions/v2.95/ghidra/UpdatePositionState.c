// UpdatePositionState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UpdatePositionState___ctor (UpdatePositionState_o* __this, UIDragList_o* list, const MethodInfo* method);
// RVA 0x23b3e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdatePositionState::_ctor(UpdatePositionState *__this,UIDragList *list,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->mUIDragList = list;
  return;
}



// void UpdatePositionState__Update (UpdatePositionState_o* __this, const MethodInfo* method);
// RVA 0x23d5e4

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdatePositionState::Update(UpdatePositionState *__this,void *method)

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
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *__this_02;
  int iVar5;
  UnityEngine_Transform *pUVar6;
  UIDragList *__this_03;
  UIDragList *pUVar7;
  UIDragList *pUVar8;
  UIDraggableListItem *pUVar9;
  int iVar10;
  UnityEngine_Component *__this_04;
  CalculatePositionState *pCVar11;
  UIDragList *pUVar12;
  UIDraggableListItem *item;
  bool immediately;
  UnityEngine_Component *__this_05;
  UnityEngine_Component *__this_06;
  CalculatePositionState *extraout_r3;
  int iVar13;
  UIDragList *pUVar14;
  UIDragList *pUVar15;
  CalculatePositionState *pCVar16;
  DragState *pDVar17;
  undefined4 unaff_r8;
  UIDragList *pUVar18;
  UIDragList *unaff_r10;
  float *unaff_r11;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined4 extraout_s0_04;
  void *extraout_s0_05;
  void *pvVar19;
  undefined4 extraout_s0_06;
  float fVar20;
  undefined4 extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined4 extraout_s1_05;
  float extraout_s1_06;
  undefined4 extraout_s1_07;
  float fVar21;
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
  UnityEngine_Vector3 b;
  undefined8 uVar22;
  undefined8 uVar23;
  UnityEngine_Vector2 step_02;
  UnityEngine_Vector2 step_03;
  UnityEngine_Vector2 step_04;
  UnityEngine_Vector2 step_05;
  UnityEngine_Vector2 step_06;
  UIDragList aUStackY_7fffffe0 [23342204];
  void *pvStackY_31c;
  UIDragList *pUStackY_318;
  undefined4 uStackY_310;
  undefined4 uStackY_30c;
  CalculatePositionState *pCStackY_308;
  int ******ppppppiStackY_304;
  undefined4 uStackY_300;
  DragState *pDStackY_2fc;
  undefined4 uStackY_2f4;
  UpdatePositionState *pUStackY_2f0;
  DragState *pDStackY_2ec;
  int iStackY_2e4;
  uint uStackY_2e0;
  int iStackY_2dc;
  undefined4 uStackY_2d8;
  void *pvStackY_2d4;
  undefined1 auStackY_2d0 [28];
  DragState *pDStackY_2b4;
  CalculatePositionState *pCStackY_2b0;
  UnityEngine_Transform UStackY_2ac;
  DragState *pDStackY_29c;
  CalculatePositionState *pCStackY_298;
  UpdatePositionState *pUStackY_294;
  DragState *pDStackY_290;
  UIDragListState *pUStackY_28c;
  UIDragListState *pUStackY_288;
  UIDragList *pUStackY_284;
  UIDragList *pUStackY_280;
  float *pfStackY_27c;
  float fStackY_278;
  UIDraggableListItem *pUStackY_274;
  undefined1 ******ppppppuStackY_26c;
  undefined4 uStackY_268;
  int iStackY_264;
  float fStackY_260;
  void *pvStackY_258;
  CalculatePositionState *pCStackY_254;
  undefined1 auStackY_24c [16];
  int iStackY_23c;
  float fStackY_238;
  UIDragList *pUStackY_234;
  UIDragList *pUStackY_230;
  float fStackY_22c;
  float fStackY_228;
  void *pvStackY_224;
  undefined1 *****pppppuStackY_220;
  code *pcStackY_21c;
  UnityEngine_Transform UStackY_218;
  UIDragListState *pUStackY_204;
  UIDraggableListItem *pUStackY_200;
  undefined1 ****ppppuStackY_1f8;
  float fStackY_1f4;
  void *pvStackY_1f0;
  float fStackY_1ec;
  void *pvStackY_1e4;
  CalculatePositionState *pCStackY_1e0;
  undefined1 auStackY_1d8 [12];
  UnityEngine_Transform UStackY_1cc;
  UIDragList *pUStackY_1bc;
  UIDragList *pUStackY_1b8;
  UIDragList *pUStackY_1b4;
  UIDragList *pUStackY_1b0;
  undefined1 ***pppuStackY_1ac;
  code *pcStackY_1a8;
  void *in_stack_fffffe5c;
  CalculatePositionState *pCStack_1a0;
  void *pvStack_188;
  CalculatePositionState *pCStack_184;
  float fStack_180;
  undefined4 *puStack_17c;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined1 **ppuStack_158;
  undefined4 uStack_154;
  int iStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  void *apvStack_130 [3];
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  UnityEngine_Transform UStack_118;
  float fStack_108;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  UIDragList *pUStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  pUVar12 = __this->mUIDragList;
  if (pUVar12 == (UIDragList *)0x0) {
    pUVar12 = (UIDragList *)func_0x00e899f0();
  }
  puStack_6c = auStack_d0;
  pUVar15 = (UIDragList *)(uint)bRam0141ea80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b900;
  puStack_70 = &UNK_00240c6f;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (pUVar15 == (UIDragList *)0x0) {
    pUVar15 = (UIDragList *)0xffffffff;
    pUStack_90 = (UIDragList *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x410);
    *(undefined4 *)PTR_DAT_0127f350 = uVar4;
    pUStack_90 = (UIDragList *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pUStack_90 = (UIDragList *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000213);
    *(undefined4 *)PTR_DAT_0127f3dc = uVar4;
    pUStack_90 = (UIDragList *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000214);
    *(undefined4 *)PTR_DAT_0127f300 = uVar4;
    pUStack_90 = (UIDragList *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000215);
    *(undefined4 *)PTR_DAT_0127f2b0 = uVar4;
    bRam0141ea80 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (pUVar12->mItemList == (void *)0x0) {
    pUStack_90 = (UIDragList *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pUStack_90 = (UIDragList *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,pUVar12->mItemList);
    puStack_c0 = (undefined4 *)PTR_DAT_0127f2b0;
    puStack_c4 = (undefined4 *)PTR_DAT_0127f300;
    while( true ) {
      pUStack_90 = (UIDragList *)0x3;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,(void *)*puStack_c0);
      if (!bVar2) break;
      pUStack_90 = (UIDragList *)0x4;
      __this_02 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_ac,(void *)*puStack_c4);
      if (__this_02 == (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_90 = (UIDragList *)0x1;
        __this_02 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      pUStack_90 = (UIDragList *)0x2;
      UIDraggableListItem::UpdatePosition((UIDraggableListItem *)__this_02,(void *)0x2);
    }
    unaff_r8 = 0;
    pUVar15 = (UIDragList *)0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    pUStack_90 = (UIDragList *)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f350);
    if (iVar5 != 0) {
      pUStack_90 = (UIDragList *)0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_90 = (UIDragList *)0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  pUStack_90 = pUVar15;
  func_0x00e899f0();
  pUStack_90 = (UIDragList *)0xffffffff;
  func_0x00237844(unaff_r8);
  pUStack_90 = (UIDragList *)0xffffffff;
  pUVar12 = (UIDragList *)__Unwind_SjLj_Resume();
  uStack_d4 = 0x240d41;
  puStack_d8 = auStack_68 + 0x60;
  pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar12,(void *)0x0);
  if (pUVar6 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_localPosition
                      ((UnityEngine_Transform *)&UStack_118.m_UnityRuntimeReferenceData.cachedPtr,
                       pUVar6);
    fVar20 = UVar1.y;
    fVar21 = (float)pUVar12->dir;
    uVar22 = CONCAT44(extraout_s5,UStack_118.m_UnityRuntimeReferenceData.cachedPtr);
    unaff_d8._0_4_ = (DragState *)pUVar12->itemWidth;
    uVar4 = extraout_s3;
    if ((float)UStack_118.m_UnityRuntimeReferenceData.cachedPtr <= fVar21) {
      if (fVar21 <= (float)UStack_118.m_UnityRuntimeReferenceData.cachedPtr) {
        unaff_d8._0_4_ = (DragState *)0x0;
        unaff_d8._4_4_ = (UIDragListState *)0x0;
      }
      else {
        uVar22 = FloatVectorSub(CONCAT44(extraout_s3,fVar21),uVar22,2,0x20);
        uVar4 = (undefined4)((ulonglong)uVar22 >> 0x20);
        if ((float)(DragState *)uVar22 < (float)(DragState *)unaff_d8) {
          unaff_d8._0_4_ = (DragState *)uVar22;
        }
      }
    }
    else {
      FloatVectorSub(uVar22,CONCAT44(extraout_s3,fVar21),2,0x20);
      FloatVectorNeg(unaff_d8,2,2);
      unaff_d8 = FloatVectorSub(CONCAT44(extraout_s3,fVar21),uVar22,2,0x20);
    }
    fVar21 = pUVar12->width;
    if (fStack_108 <= fVar21) {
      if (fStack_108 < fVar21) {
        FloatVectorSub(CONCAT44(uVar4,fVar21),CONCAT44(fVar20,fStack_108),2,0x20);
      }
    }
    else {
      FloatVectorSub(CONCAT44(fVar20,fStack_108),CONCAT44(uVar4,fVar21),2,0x20);
      FloatVectorNeg(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pUVar12->itemHeight),2,2);
      FloatVectorSub(CONCAT44(uVar4,fVar21),CONCAT44(fVar20,fStack_108),2,0x20);
    }
    unaff_r8 = 0;
    pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar12,(void *)0x0);
    pUVar12 = (UIDragList *)0x0;
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_localPosition(&UStack_118,pUVar6);
      uStack_120 = 0;
      uStack_124 = 0;
      uStack_11c = 0;
      iStack_150 = 0;
      UnityEngine.Vector3::_ctor
                (UVar1,x_01,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),&uStack_124);
      iStack_150 = UStack_118.m_UnityRuntimeReferenceData.instanceID;
      uStack_14c = uStack_124;
      uStack_148 = uStack_120;
      uStack_144 = uStack_11c;
      uStack_140 = 0;
      b.y = (undefined4)extraout_d2_00;
      b.x = (float)extraout_s3_00;
      b.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
      UVar1.y = (float)extraout_s1;
      UVar1.x = (float)extraout_s0;
      UVar1.z = extraout_s2;
      UVar1 = UnityEngine.Vector3::op_Addition(apvStack_130,UVar1,b,(void *)0x0);
      iStack_150 = 0;
      UnityEngine.Transform::set_localPosition(pUVar6,UVar1,apvStack_130[0]);
      return;
    }
  }
  __this_03 = (UIDragList *)func_0x00e899f0();
  uStack_154 = 0x240e8d;
  pCStack_184 = (CalculatePositionState *)0x0;
  pvStack_188 = (void *)0x0;
  pUVar14 = (UIDragList *)((int)register0x00000054 + 0x220);
  pUVar8 = __this_03;
  uStack_178 = unaff_d8;
  uStack_170 = unaff_r8;
  ppuStack_158 = &puStack_d8;
  if (__this_03->mItemList != (void *)0x0) {
    func_0x00e97d5c(&fStack_180,0x14);
    uVar22 = (*(code *)*puStack_17c)(fStack_180);
    if (((int)uVar22 == 0) || (__this_03->dir != 1)) {
      return;
    }
    pUVar7 = (UIDragList *)UIDragList::GetIndex(__this_03,(void *)((ulonglong)uVar22 >> 0x20));
    pUVar14 = pUVar7;
    if (__this_03->mItemList != (void *)0x0) {
      func_0x00e97d5c(&fStack_180,0x14);
      pUVar12 = (UIDragList *)(*(code *)*puStack_17c)(fStack_180);
      __this_00.y = extraout_s1_00;
      __this_00.x = extraout_s0_00;
      UnityEngine.Vector2::_ctor(__this_00,x,y,&pvStack_188);
      pUVar8 = (UIDragList *)___modsi3((undefined1 *)((int)&pUVar7->klass + 1),pUVar12);
      if (pUVar8 == pUVar7) {
        return;
      }
      unaff_d8._0_4_ = (DragState *)0x3f000000;
      unaff_d8._4_4_ = (UIDragListState *)0x3f000000;
      unaff_r11 = &fStack_180;
      bVar2 = true;
      pUVar18 = pUVar7;
LAB_00240f20:
      pUVar15 = pUVar7;
      do {
        pUVar14 = pUVar8;
        pUVar8 = __this_03;
        unaff_r10 = pUVar18;
        if (__this_03->mItemList == (void *)0x0) break;
        func_0x00e97d5c(unaff_r11,0x1f);
        pUVar12 = (UIDragList *)(*(code *)*puStack_17c)(fStack_180,pUVar14);
        if (__this_03->mItemList == (void *)0x0) break;
        func_0x00e97d5c(unaff_r11,0x1f);
        pUVar9 = (UIDraggableListItem *)(*(code *)*puStack_17c)(fStack_180,pUVar15);
        pCStack_1a0 = pCStack_184;
        in_stack_fffffe5c = pvStack_188;
        if (bVar2) {
          step_00.y = extraout_s1_01;
          step_00.x = extraout_s0_01;
          UIDragList::SetHigherThan
                    (__this_03,(UIDraggableListItem *)pUVar12,pUVar9,true,step_00,pvStack_188);
          if (__this_03->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r11,0x1f);
          pUVar9 = (UIDraggableListItem *)(*(code *)*puStack_17c)(fStack_180,pUVar14);
          if (pUVar9 == (UIDraggableListItem *)0x0) break;
          uVar22 = FloatVectorMult(CONCAT44(extraout_s1_02,__this_03->height),0x3f0000003f000000,2,
                                   0x20);
          bVar3 = UIDraggableListItem::IsHigherThan(pUVar9,(float)uVar22,(void *)(float)uVar22);
          pUVar8 = (UIDragList *)(uint)bVar3;
          pUVar12 = __this_03;
          unaff_r10 = __this_03;
          if (__this_03->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          pUVar12 = (UIDragList *)(*(code *)*puStack_17c)(fStack_180);
          if (pUVar8 == (UIDragList *)0x1) goto LAB_00241032;
          pUVar8 = (UIDragList *)___modsi3((undefined1 *)((int)&pUVar14->klass + 1),pUVar12);
        }
        else {
          step.y = extraout_s1_01;
          step.x = extraout_s0_01;
          UIDragList::SetLowerThan
                    (__this_03,(UIDraggableListItem *)pUVar12,pUVar9,true,step,pvStack_188);
          if (__this_03->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          pUVar12 = (UIDragList *)(*(code *)*puStack_17c)(fStack_180);
          if (__this_03->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          uVar4 = (*(code *)*puStack_17c)(fStack_180);
          pUVar8 = (UIDragList *)
                   ___modsi3((undefined1 *)((int)&pUVar14[-1].mLastPos.x + 3) +
                             (int)&(pUVar12->m_UnityRuntimeReferenceData).instanceID,uVar4);
        }
        pUVar15 = pUVar14;
        if (pUVar8 == pUVar18) {
          return;
        }
      } while( true );
    }
  }
LAB_0024106c:
  uVar22 = func_0x00e899f0();
  pcStackY_1a8 = UIDragList::SetHigherThan + 1;
  UStackY_1cc.m_UnityRuntimeReferenceData.cachedPtr = pUVar8;
  pUStackY_1bc = unaff_r10;
  pUStackY_1b8 = pUVar12;
  pUStackY_1b4 = pUVar14;
  pUStackY_1b0 = pUVar15;
  pppuStackY_1ac = &ppuStack_158;
  if ((__this_05 != (UnityEngine_Component *)0x0) &&
     (pvStackY_1e4 = in_stack_fffffe5c,
     pUVar6 = UnityEngine.Component::get_transform(__this_05,(void *)0x0),
     pUVar6 != (UnityEngine_Transform *)0x0)) {
    UVar1 = UnityEngine.Transform::get_localPosition(&UStackY_1cc,pUVar6);
    pvStackY_1f0 = UStackY_1cc.monitor;
    fStackY_1ec = (float)UStackY_1cc.m_UnityRuntimeReferenceData.instanceID;
    pCStackY_1e0 = pCStack_1a0;
    step_02.y = (float)extraout_d2_01;
    step_02.x = extraout_s3_01;
    UIDragList::SetHigherThan
              ((UIDragList *)auStackY_1d8,(UIDraggableListItem *)uVar22,UVar1,
               SUB81((ulonglong)uVar22 >> 0x20,0),step_02,UStackY_1cc.klass);
    return;
  }
  uVar23 = func_0x00e899f0();
  fStackY_1f4 = 3.312091e-39;
  unique0x10000d3b = unaff_d8;
  pUStackY_204 = (UIDragListState *)((ulonglong)uVar22 >> 0x20);
  pUStackY_200 = (UIDraggableListItem *)uVar22;
  ppppuStackY_1f8 = &pppuStackY_1ac;
  pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar23,(void *)0x0);
  if (pUVar6 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_localPosition(&UStackY_218,pUVar6);
    uVar22 = FloatVectorMult(CONCAT44(UVar1.y,((UnityEngine_Component *)uVar23)[2].
                                              m_UnityRuntimeReferenceData.instanceID),
                             0xbf000000bf000000,2,0x20);
    FloatVectorAdd(CONCAT44(extraout_s3_02,UStackY_218.monitor),uVar22,2);
    return;
  }
  uVar22 = func_0x00e899f0();
  pUVar9 = (UIDraggableListItem *)uVar22;
  pcStackY_21c = UIDragList::SetLowerThan + 1;
  fStackY_22c = 0.0;
  pUStackY_234 = pUVar8;
  pUStackY_230 = unaff_r10;
  pppppuStackY_220 = &ppppuStackY_1f8;
  _fStackY_228 = uVar23;
  if (__this_06 != (UnityEngine_Component *)0x0) {
    pUVar6 = UnityEngine.Component::get_transform(__this_06,(void *)0x0);
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_localPosition
                        ((UnityEngine_Transform *)(auStackY_24c + 0xc),pUVar6);
      iStackY_264 = iStackY_23c;
      fStackY_260 = fStackY_238;
      pvStackY_258 = UStackY_218.klass;
      pCStackY_254 = UStackY_218.monitor;
      step_03.y = (float)extraout_d2_02;
      step_03.x = extraout_s3_03;
      UIDragList::SetLowerThan
                ((UIDragList *)auStackY_24c,pUVar9,UVar1,SUB81((ulonglong)uVar22 >> 0x20,0),step_03,
                 (void *)auStackY_24c._12_4_);
      return;
    }
  }
  uVar23 = func_0x00e899f0();
  uStackY_2d8 = (undefined4)((ulonglong)uVar23 >> 0x20);
  pUVar12 = (UIDragList *)uVar23;
  uStackY_268 = 0x24116b;
  pDStackY_290 = (DragState *)0x0;
  pUStackY_294 = (UpdatePositionState *)0x0;
  pCVar11 = extraout_r3;
  pUStackY_284 = pUVar8;
  pUStackY_280 = unaff_r10;
  pfStackY_27c = unaff_r11;
  pUStackY_274 = pUVar9;
  ppppppuStackY_26c = &pppppuStackY_220;
  if (pUVar12->mItemList != (void *)0x0) {
    fStackY_278 = (float)((ulonglong)uVar22 >> 0x20);
    func_0x00e97d5c(&pUStackY_28c,0x14);
    uVar22 = (*pUStackY_288->klass)(pUStackY_28c);
    if (((int)uVar22 == 0) || (pUVar12->dir != 1)) {
      return;
    }
    iVar5 = UIDragList::GetIndex(pUVar12,(void *)((ulonglong)uVar22 >> 0x20));
    pCVar11 = extraout_r3;
    uVar22 = CONCAT44(fStackY_278,pUVar12);
    uVar23 = CONCAT44(uStackY_2d8,iVar5);
    if (pUVar12->mItemList != (void *)0x0) {
      func_0x00e97d5c(&pUStackY_28c,0x14);
      uVar4 = (*pUStackY_288->klass)(pUStackY_28c);
      __this_01.y = extraout_s1_03;
      __this_01.x = extraout_s0_02;
      UnityEngine.Vector2::_ctor(__this_01,x_00,y_00,&pUStackY_294);
      UVar1 = UnityEngine.Vector3::get_zero
                        (&UStackY_2ac.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pCVar11 = extraout_r3;
      uVar22 = CONCAT44(fStackY_278,pUVar12);
      uVar23 = CONCAT44(uStackY_2d8,iVar5);
      if (pUVar12->mItemList != (void *)0x0) {
        pvStackY_2d4 = UStackY_2ac.m_UnityRuntimeReferenceData.cachedPtr;
        func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&pUStackY_28c,0x1f);
        pUVar9 = (UIDraggableListItem *)(*pUStackY_288->klass)(pUStackY_28c,iVar5);
        pDStackY_2fc = pDStackY_290;
        step_01.y = extraout_s1_04;
        step_01.x = extraout_s0_03;
        UIDragList::SetZeroCenter(pUVar12,pUVar9,SUB41(uStackY_2d8,0),step_01,pUStackY_294);
        iVar10 = ___modsi3(iVar5 + 1,uVar4);
        if (iVar10 == iVar5) {
          return;
        }
        iStackY_2e4 = iVar5 + -1;
        uStackY_2e0 = 1;
        pCVar16 = pCStackY_298;
        pDVar17 = pDStackY_29c;
        iStackY_2dc = iVar5;
        do {
          iVar13 = iVar5;
          iVar5 = iVar10;
          while( true ) {
            pCVar11 = pCVar16;
            uVar22 = CONCAT44(fStackY_278,&pUStackY_28c);
            uVar23 = CONCAT44(uStackY_2d8,iVar13);
            if (pUVar12->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(&pUStackY_28c,0x1f);
            __this_04 = (UnityEngine_Component *)(*pUStackY_288->klass)(pUStackY_28c,iVar5);
            uVar22 = CONCAT44(fStackY_278,&pUStackY_28c);
            uVar23 = CONCAT44(uStackY_2d8,iVar13);
            if (__this_04 == (UnityEngine_Component *)0x0) goto LAB_002413e0;
            pUVar6 = UnityEngine.Component::get_transform(__this_04,(void *)0x0);
            uVar22 = CONCAT44(fStackY_278,&pUStackY_28c);
            uVar23 = CONCAT44(uStackY_2d8,iVar13);
            if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_002413e0;
            UVar1 = UnityEngine.Transform::get_localPosition(&UStackY_2ac,pUVar6);
            uVar23 = CONCAT44(uStackY_2d8,iVar13);
            uVar22 = CONCAT44(fStackY_278,&pUStackY_28c);
            fVar20 = UVar1.y;
            fVar21 = UVar1.z;
            if ((float)UStackY_2ac.monitor <= 0.0) break;
            uVar22 = CONCAT44(fStackY_278,&pUStackY_28c);
            uVar23 = CONCAT44(uStackY_2d8,iVar13);
            if (pUVar12->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(UStackY_2ac.monitor,fVar20,fVar21,&pUStackY_28c,0x1f);
            bVar2 = (bool)(*pUStackY_288->klass)(pUStackY_28c,iVar5);
            uStackY_2f4 = uStackY_2d8;
            pUStackY_2f0 = pUStackY_294;
            pDStackY_2ec = pDStackY_290;
            step_04.y = extraout_s4;
            step_04.x = extraout_s3_04;
            targetVector_00.y = (float)extraout_s1_05;
            targetVector_00.x = (float)extraout_s0_04;
            targetVector_00.z = extraout_s2_00;
            pDStackY_2fc = pDVar17;
            UVar1 = UIDragList::SetHigherThan
                              ((UIDragList *)(auStackY_2d0 + 0x18),(UIDraggableListItem *)pUVar12,
                               targetVector_00,bVar2,step_04,pvStackY_2d4);
            pCVar16 = pCStackY_2b0;
            pDVar17 = pDStackY_2b4;
            uVar23 = CONCAT44(uStackY_2d8,&pUStackY_28c);
            uVar22 = CONCAT44(fStackY_278,&pUStackY_28c);
            if (pUVar12->mItemList == (void *)0x0) goto LAB_002413e0;
            pvStackY_2d4 = (void *)auStackY_2d0._24_4_;
            func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&pUStackY_28c,0x14);
            uVar4 = (*pUStackY_288->klass)(pUStackY_28c);
            iVar10 = ___modsi3(iVar5 + 1,uVar4);
            iVar13 = iVar5;
            iVar5 = iVar10;
            if (iVar10 == iStackY_2dc) {
              return;
            }
          }
          pvVar19 = UStackY_2ac.monitor;
          if ((uStackY_2e0 & 1) != 0) {
            if (pUVar12->mItemList == (void *)0x0) break;
            func_0x00e97d5c(UStackY_2ac.monitor,fVar20,fVar21,&pUStackY_28c,0x14);
            pCVar11 = (CalculatePositionState *)(*pUStackY_288->klass)(pUStackY_28c);
            uVar23 = CONCAT44(uStackY_2d8,iVar13);
            uVar22 = CONCAT44(fStackY_278,&pUStackY_28c);
            if (pUVar12->mItemList == (void *)0x0) break;
            func_0x00e97d5c(&pUStackY_28c,0x14);
            uVar4 = (*pUStackY_288->klass)(pUStackY_28c);
            UVar1 = UnityEngine.Vector3::get_zero(auStackY_2d0 + 0xc,(void *)0x0);
            iVar5 = ___modsi3(UVar1.x,UVar1.y,UVar1.z,(int)&pCVar11->klass + iStackY_2e4,uVar4);
            pvStackY_2d4 = (void *)auStackY_2d0._12_4_;
            pCVar11 = (CalculatePositionState *)auStackY_2d0._20_4_;
            pDVar17 = (DragState *)auStackY_2d0._16_4_;
            pvVar19 = extraout_s0_05;
            fVar20 = extraout_s1_06;
            fVar21 = extraout_s2_01;
            iStackY_2dc = iVar13;
          }
          uVar23 = CONCAT44(uStackY_2d8,pUVar12);
          uVar22 = CONCAT44(fStackY_278,&pUStackY_28c);
          if (pUVar12->mItemList == (void *)0x0) break;
          func_0x00e97d5c(pvVar19,fVar20,fVar21,&pUStackY_28c,0x1f);
          bVar2 = (bool)(*pUStackY_288->klass)(pUStackY_28c,iVar5);
          uStackY_2f4 = uStackY_2d8;
          pUStackY_2f0 = pUStackY_294;
          pDStackY_2ec = pDStackY_290;
          step_05.y = extraout_s4_00;
          step_05.x = extraout_s3_05;
          targetVector.y = (float)extraout_s1_07;
          targetVector.x = (float)extraout_s0_06;
          targetVector.z = extraout_s2_02;
          pDStackY_2fc = pDVar17;
          UVar1 = UIDragList::SetLowerThan
                            ((UIDragList *)auStackY_2d0,(UIDraggableListItem *)pUVar12,targetVector,
                             bVar2,step_05,pvStackY_2d4);
          pCVar16 = (CalculatePositionState *)auStackY_2d0._8_4_;
          pDVar17 = (DragState *)auStackY_2d0._4_4_;
          uVar23 = CONCAT44(uStackY_2d8,pUVar12);
          uVar22 = CONCAT44(fStackY_278,&pUStackY_28c);
          if (pUVar12->mItemList == (void *)0x0) break;
          pvStackY_2d4 = (void *)auStackY_2d0._0_4_;
          func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&pUStackY_28c,0x14);
          uStackY_2e0 = (*pUStackY_288->klass)(pUStackY_28c);
          uVar23 = CONCAT44(uStackY_2d8,pUVar12);
          uVar22 = CONCAT44(fStackY_278,&pUStackY_28c);
          pCVar11 = pCVar16;
          if (pUVar12->mItemList == (void *)0x0) break;
          func_0x00e97d5c(&pUStackY_28c,0x14);
          uVar4 = (*pUStackY_288->klass)(pUStackY_28c);
          iVar10 = ___modsi3(iVar5 + (uStackY_2e0 - 1),uVar4);
          uStackY_2e0 = 0;
          if (iVar10 == iStackY_2dc) {
            return;
          }
        } while( true );
      }
    }
  }
LAB_002413e0:
  uStackY_2d8 = (undefined4)((ulonglong)uVar23 >> 0x20);
  fStackY_278 = (float)((ulonglong)uVar22 >> 0x20);
  func_0x00e899f0();
  uStackY_300 = 0x2413e5;
  uStackY_310 = (int)uVar23;
  uStackY_30c = (int)uVar22;
  pCStackY_308 = pCVar11;
  ppppppiStackY_304 = (int ******)&ppppppuStackY_26c;
  UVar1 = UnityEngine.Vector3::get_zero(&pvStackY_31c,(void *)0x0);
  step_06.y = (float)extraout_d2_03;
  step_06.x = extraout_s3_06;
  UIDragList::SetPosition(pUStackY_318,item,immediately,UVar1,step_06,pvStackY_31c);
  return;
LAB_00241032:
  if (__this_03->mItemList == (void *)0x0) goto LAB_0024106c;
  func_0x00e97d5c(unaff_r11,0x14);
  uVar4 = (*(code *)*puStack_17c)(fStack_180);
  pUVar8 = (UIDragList *)
           ___modsi3((undefined1 *)((int)&pUVar7[-1].mLastPos.z + 3) + (int)pUVar12,uVar4);
  bVar2 = false;
  pUVar18 = pUVar15;
  if (pUVar8 == pUVar15) {
    return;
  }
  goto LAB_00240f20;
}



