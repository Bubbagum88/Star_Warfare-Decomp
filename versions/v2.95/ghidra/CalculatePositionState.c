// CalculatePositionState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CalculatePositionState___ctor (CalculatePositionState_o* __this, UIDragList_o* list, float moveSpeed, const MethodInfo* method);
// RVA 0x23b3c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatePositionState::_ctor
               (CalculatePositionState *__this,UIDragList *list,float moveSpeed,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->mUIDragList = list;
  __this->moveSpeed = (float)method;
  return;
}



// void CalculatePositionState__Active (CalculatePositionState_o* __this, const MethodInfo* method);
// RVA 0x23d5bc

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatePositionState::Active(CalculatePositionState *__this,void *method)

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
  UIDragList *item;
  UnityEngine_Transform *pUVar5;
  UIDragList *__this_03;
  UIDragList *pUVar6;
  UIDragList *pUVar7;
  UIDraggableListItem *pUVar8;
  int iVar9;
  UnityEngine_Component *__this_04;
  CalculatePositionState *pCVar10;
  UIDragList *pUVar11;
  int iVar12;
  UIDraggableListItem *item_00;
  bool immediately;
  UnityEngine_Component *__this_05;
  UnityEngine_Component *__this_06;
  void *method_00;
  CalculatePositionState *extraout_r3;
  int iVar13;
  UIDragList *pUVar14;
  CalculatePositionState *pCVar15;
  DragState *pDVar16;
  undefined4 unaff_r8;
  UIDragList *pUVar17;
  UIDragList *unaff_r10;
  float *unaff_r11;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined4 extraout_s0_04;
  void *extraout_s0_05;
  void *pvVar18;
  undefined4 extraout_s0_06;
  float fVar19;
  undefined4 extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined4 extraout_s1_05;
  float extraout_s1_06;
  undefined4 extraout_s1_07;
  float fVar20;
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
  undefined8 uVar21;
  undefined8 uVar22;
  UnityEngine_Vector2 step_02;
  UnityEngine_Vector2 step_03;
  UnityEngine_Vector2 step_04;
  UnityEngine_Vector2 step_05;
  UnityEngine_Vector2 step_06;
  UnityEngine_Vector3 b;
  UIDragList aUStackY_7ffffff0 [23342204];
  void *pvStackY_32c;
  UIDragList *pUStackY_328;
  undefined4 uStackY_320;
  undefined4 uStackY_31c;
  CalculatePositionState *pCStackY_318;
  undefined4 *******pppppppuStackY_314;
  undefined4 uStackY_310;
  DragState *pDStackY_30c;
  undefined4 uStackY_304;
  UpdatePositionState *pUStackY_300;
  DragState *pDStackY_2fc;
  int iStackY_2f4;
  uint uStackY_2f0;
  int iStackY_2ec;
  undefined4 uStackY_2e8;
  void *pvStackY_2e4;
  undefined1 auStackY_2e0 [28];
  DragState *pDStackY_2c4;
  CalculatePositionState *pCStackY_2c0;
  UnityEngine_Transform UStackY_2bc;
  DragState *pDStackY_2ac;
  CalculatePositionState *pCStackY_2a8;
  UpdatePositionState *pUStackY_2a4;
  DragState *pDStackY_2a0;
  UIDragListState *pUStackY_29c;
  UIDragListState *pUStackY_298;
  UIDragList *pUStackY_294;
  UIDragList *pUStackY_290;
  float *pfStackY_28c;
  float fStackY_288;
  UIDraggableListItem *pUStackY_284;
  int ******ppppppiStackY_27c;
  undefined4 uStackY_278;
  int iStackY_274;
  float fStackY_270;
  void *pvStackY_268;
  CalculatePositionState *pCStackY_264;
  undefined1 auStackY_25c [16];
  int iStackY_24c;
  float fStackY_248;
  UIDragList *pUStackY_244;
  UIDragList *pUStackY_240;
  float fStackY_23c;
  float fStackY_238;
  void *pvStackY_234;
  int ******ppppppiStackY_230;
  code *pcStackY_22c;
  UnityEngine_Transform UStackY_228;
  UIDragListState *pUStackY_214;
  UIDraggableListItem *pUStackY_210;
  int *****pppppiStackY_208;
  float fStackY_204;
  void *pvStackY_200;
  float fStackY_1fc;
  void *pvStackY_1f4;
  CalculatePositionState *pCStackY_1f0;
  undefined1 auStackY_1e8 [12];
  UnityEngine_Transform UStackY_1dc;
  UIDragList *pUStackY_1cc;
  UIDragList *pUStackY_1c8;
  UIDragList *pUStackY_1c4;
  UIDragList *pUStackY_1c0;
  int ****ppppiStackY_1bc;
  code *pcStackY_1b8;
  void *in_stack_fffffe4c;
  CalculatePositionState *pCStack_1b0;
  void *pvStack_198;
  CalculatePositionState *pCStack_194;
  float fStack_190;
  undefined4 *puStack_18c;
  undefined8 uStack_188;
  undefined4 uStack_180;
  int ***pppiStack_168;
  undefined4 uStack_164;
  int iStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  void *apvStack_140 [3];
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  UnityEngine_Transform UStack_128;
  float fStack_118;
  int **ppiStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [12];
  undefined4 *puStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined1 auStack_a4 [4];
  UIDragList *pUStack_a0;
  undefined *puStack_8c;
  undefined *puStack_88;
  int **ppiStack_84;
  undefined *puStack_80;
  undefined1 *puStack_7c;
  int *piStack_14;
  int iStack_10;
  
  if (__this->mUIDragList != (UIDragList *)0x0) {
    UIDragList::Reposition(__this->mUIDragList,method);
    if (__this->mUIDragList != (UIDragList *)0x0) {
      UIDragList::Format(__this->mUIDragList,false,method_00);
      pUVar11 = __this->mUIDragList;
      if (pUVar11 != (UIDragList *)0x0) {
        pUVar11->mNextState = (UIDragListState *)pUVar11->mUpdatePositionState;
        return;
      }
    }
  }
  iVar12 = func_0x00e899f0();
  iStack_10 = 0x2415e5;
  iVar12 = *(int *)(iVar12 + 8);
  piStack_14 = (int *)((int)register0x00000054 + -8);
  if (iVar12 == 0) {
    iVar12 = func_0x00e899f0();
  }
  puStack_7c = auStack_e0;
  pUVar11 = (UIDragList *)(uint)bRam0141ea80;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_0125b900;
  puStack_80 = &UNK_00240c6f;
  ppiStack_84 = &piStack_14;
  __Unwind_SjLj_Register(auStack_a4);
  if (pUVar11 == (UIDragList *)0x0) {
    pUVar11 = (UIDragList *)0xffffffff;
    pUStack_a0 = (UIDragList *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x410);
    *(undefined4 *)PTR_DAT_0127f350 = uVar4;
    pUStack_a0 = (UIDragList *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pUStack_a0 = (UIDragList *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000213);
    *(undefined4 *)PTR_DAT_0127f3dc = uVar4;
    pUStack_a0 = (UIDragList *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000214);
    *(undefined4 *)PTR_DAT_0127f300 = uVar4;
    pUStack_a0 = (UIDragList *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000215);
    *(undefined4 *)PTR_DAT_0127f2b0 = uVar4;
    bRam0141ea80 = 1;
  }
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_bc = 0;
  if (*(void **)(iVar12 + 0x30) == (void *)0x0) {
    pUStack_a0 = (UIDragList *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pUStack_a0 = (UIDragList *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_bc,*(void **)(iVar12 + 0x30));
    puStack_d0 = (undefined4 *)PTR_DAT_0127f2b0;
    puStack_d4 = (undefined4 *)PTR_DAT_0127f300;
    while( true ) {
      pUStack_a0 = (UIDragList *)0x3;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_bc,(void *)*puStack_d0);
      if (!bVar2) break;
      pUStack_a0 = (UIDragList *)0x4;
      __this_02 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_bc,(void *)*puStack_d4);
      if (__this_02 == (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_a0 = (UIDragList *)0x1;
        __this_02 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      pUStack_a0 = (UIDragList *)0x2;
      UIDraggableListItem::UpdatePosition((UIDraggableListItem *)__this_02,(void *)0x2);
    }
    unaff_r8 = 0;
    pUVar11 = (UIDragList *)0xffffffff;
    uStack_cc = uStack_bc;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    pUStack_a0 = (UIDragList *)0xffffffff;
    iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f350);
    if (iVar12 != 0) {
      pUStack_a0 = (UIDragList *)0xffffffff;
      func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_a0 = (UIDragList *)0xffffffff;
      (*(code *)*puStack_a8)(uStack_ac);
      __Unwind_SjLj_Unregister(auStack_a4);
      return;
    }
  }
  pUStack_a0 = pUVar11;
  func_0x00e899f0();
  pUStack_a0 = (UIDragList *)0xffffffff;
  func_0x00237844(unaff_r8);
  pUStack_a0 = (UIDragList *)0xffffffff;
  item = (UIDragList *)__Unwind_SjLj_Resume();
  uStack_e4 = 0x240d41;
  ppiStack_e8 = &piStack_14;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)item,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_localPosition
                      ((UnityEngine_Transform *)&UStack_128.m_UnityRuntimeReferenceData.cachedPtr,
                       pUVar5);
    fVar19 = UVar1.y;
    fVar20 = (float)item->dir;
    uVar21 = CONCAT44(extraout_s5,UStack_128.m_UnityRuntimeReferenceData.cachedPtr);
    unaff_d8._0_4_ = (DragState *)item->itemWidth;
    uVar4 = extraout_s3;
    if ((float)UStack_128.m_UnityRuntimeReferenceData.cachedPtr <= fVar20) {
      if (fVar20 <= (float)UStack_128.m_UnityRuntimeReferenceData.cachedPtr) {
        unaff_d8._0_4_ = (DragState *)0x0;
        unaff_d8._4_4_ = (UIDragListState *)0x0;
      }
      else {
        uVar21 = FloatVectorSub(CONCAT44(extraout_s3,fVar20),uVar21,2,0x20);
        uVar4 = (undefined4)((ulonglong)uVar21 >> 0x20);
        if ((float)(DragState *)uVar21 < (float)(DragState *)unaff_d8) {
          unaff_d8._0_4_ = (DragState *)uVar21;
        }
      }
    }
    else {
      FloatVectorSub(uVar21,CONCAT44(extraout_s3,fVar20),2,0x20);
      FloatVectorNeg(unaff_d8,2,2);
      unaff_d8 = FloatVectorSub(CONCAT44(extraout_s3,fVar20),uVar21,2,0x20);
    }
    fVar20 = item->width;
    if (fStack_118 <= fVar20) {
      if (fStack_118 < fVar20) {
        FloatVectorSub(CONCAT44(uVar4,fVar20),CONCAT44(fVar19,fStack_118),2,0x20);
      }
    }
    else {
      FloatVectorSub(CONCAT44(fVar19,fStack_118),CONCAT44(uVar4,fVar20),2,0x20);
      FloatVectorNeg(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),item->itemHeight),2,2);
      FloatVectorSub(CONCAT44(uVar4,fVar20),CONCAT44(fVar19,fStack_118),2,0x20);
    }
    unaff_r8 = 0;
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)item,(void *)0x0);
    item = (UIDragList *)0x0;
    if (pUVar5 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_localPosition(&UStack_128,pUVar5);
      uStack_130 = 0;
      uStack_134 = 0;
      uStack_12c = 0;
      iStack_160 = 0;
      UnityEngine.Vector3::_ctor
                (UVar1,x_01,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),&uStack_134);
      iStack_160 = UStack_128.m_UnityRuntimeReferenceData.instanceID;
      uStack_15c = uStack_134;
      uStack_158 = uStack_130;
      uStack_154 = uStack_12c;
      uStack_150 = 0;
      b.y = (undefined4)extraout_d2_00;
      b.x = (float)extraout_s3_00;
      b.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
      UVar1.y = (float)extraout_s1;
      UVar1.x = (float)extraout_s0;
      UVar1.z = extraout_s2;
      UVar1 = UnityEngine.Vector3::op_Addition(apvStack_140,UVar1,b,(void *)0x0);
      iStack_160 = 0;
      UnityEngine.Transform::set_localPosition(pUVar5,UVar1,apvStack_140[0]);
      return;
    }
  }
  __this_03 = (UIDragList *)func_0x00e899f0();
  uStack_164 = 0x240e8d;
  pCStack_194 = (CalculatePositionState *)0x0;
  pvStack_198 = (void *)0x0;
  pUVar14 = (UIDragList *)((int)register0x00000054 + 0x210);
  pUVar7 = __this_03;
  uStack_188 = unaff_d8;
  uStack_180 = unaff_r8;
  pppiStack_168 = &ppiStack_e8;
  if (__this_03->mItemList != (void *)0x0) {
    func_0x00e97d5c(&fStack_190,0x14);
    uVar21 = (*(code *)*puStack_18c)(fStack_190);
    if (((int)uVar21 == 0) || (__this_03->dir != 1)) {
      return;
    }
    pUVar6 = (UIDragList *)UIDragList::GetIndex(__this_03,(void *)((ulonglong)uVar21 >> 0x20));
    pUVar14 = pUVar6;
    if (__this_03->mItemList != (void *)0x0) {
      func_0x00e97d5c(&fStack_190,0x14);
      item = (UIDragList *)(*(code *)*puStack_18c)(fStack_190);
      __this_00.y = extraout_s1_00;
      __this_00.x = extraout_s0_00;
      UnityEngine.Vector2::_ctor(__this_00,x,y,&pvStack_198);
      pUVar7 = (UIDragList *)___modsi3((undefined1 *)((int)&pUVar6->klass + 1),item);
      if (pUVar7 == pUVar6) {
        return;
      }
      unaff_d8._0_4_ = (DragState *)0x3f000000;
      unaff_d8._4_4_ = (UIDragListState *)0x3f000000;
      unaff_r11 = &fStack_190;
      bVar2 = true;
      pUVar17 = pUVar6;
LAB_00240f20:
      pUVar11 = pUVar6;
      do {
        pUVar14 = pUVar7;
        pUVar7 = __this_03;
        unaff_r10 = pUVar17;
        if (__this_03->mItemList == (void *)0x0) break;
        func_0x00e97d5c(unaff_r11,0x1f);
        item = (UIDragList *)(*(code *)*puStack_18c)(fStack_190,pUVar14);
        if (__this_03->mItemList == (void *)0x0) break;
        func_0x00e97d5c(unaff_r11,0x1f);
        pUVar8 = (UIDraggableListItem *)(*(code *)*puStack_18c)(fStack_190,pUVar11);
        pCStack_1b0 = pCStack_194;
        in_stack_fffffe4c = pvStack_198;
        if (bVar2) {
          step_00.y = extraout_s1_01;
          step_00.x = extraout_s0_01;
          UIDragList::SetHigherThan
                    (__this_03,(UIDraggableListItem *)item,pUVar8,true,step_00,pvStack_198);
          if (__this_03->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r11,0x1f);
          pUVar8 = (UIDraggableListItem *)(*(code *)*puStack_18c)(fStack_190,pUVar14);
          if (pUVar8 == (UIDraggableListItem *)0x0) break;
          uVar21 = FloatVectorMult(CONCAT44(extraout_s1_02,__this_03->height),0x3f0000003f000000,2,
                                   0x20);
          bVar3 = UIDraggableListItem::IsHigherThan(pUVar8,(float)uVar21,(void *)(float)uVar21);
          pUVar7 = (UIDragList *)(uint)bVar3;
          item = __this_03;
          unaff_r10 = __this_03;
          if (__this_03->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          item = (UIDragList *)(*(code *)*puStack_18c)(fStack_190);
          if (pUVar7 == (UIDragList *)0x1) goto LAB_00241032;
          pUVar7 = (UIDragList *)___modsi3((undefined1 *)((int)&pUVar14->klass + 1),item);
        }
        else {
          step.y = extraout_s1_01;
          step.x = extraout_s0_01;
          UIDragList::SetLowerThan
                    (__this_03,(UIDraggableListItem *)item,pUVar8,true,step,pvStack_198);
          if (__this_03->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          item = (UIDragList *)(*(code *)*puStack_18c)(fStack_190);
          if (__this_03->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          uVar4 = (*(code *)*puStack_18c)(fStack_190);
          pUVar7 = (UIDragList *)
                   ___modsi3((undefined1 *)((int)&pUVar14[-1].mLastPos.x + 3) +
                             (int)&(item->m_UnityRuntimeReferenceData).instanceID,uVar4);
        }
        pUVar11 = pUVar14;
        if (pUVar7 == pUVar17) {
          return;
        }
      } while( true );
    }
  }
LAB_0024106c:
  uVar21 = func_0x00e899f0();
  pcStackY_1b8 = UIDragList::SetHigherThan + 1;
  UStackY_1dc.m_UnityRuntimeReferenceData.cachedPtr = pUVar7;
  pUStackY_1cc = unaff_r10;
  pUStackY_1c8 = item;
  pUStackY_1c4 = pUVar14;
  pUStackY_1c0 = pUVar11;
  ppppiStackY_1bc = &pppiStack_168;
  if ((__this_05 != (UnityEngine_Component *)0x0) &&
     (pvStackY_1f4 = in_stack_fffffe4c,
     pUVar5 = UnityEngine.Component::get_transform(__this_05,(void *)0x0),
     pUVar5 != (UnityEngine_Transform *)0x0)) {
    UVar1 = UnityEngine.Transform::get_localPosition(&UStackY_1dc,pUVar5);
    pvStackY_200 = UStackY_1dc.monitor;
    fStackY_1fc = (float)UStackY_1dc.m_UnityRuntimeReferenceData.instanceID;
    pCStackY_1f0 = pCStack_1b0;
    step_02.y = (float)extraout_d2_01;
    step_02.x = extraout_s3_01;
    UIDragList::SetHigherThan
              ((UIDragList *)auStackY_1e8,(UIDraggableListItem *)uVar21,UVar1,
               SUB81((ulonglong)uVar21 >> 0x20,0),step_02,UStackY_1dc.klass);
    return;
  }
  uVar22 = func_0x00e899f0();
  fStackY_204 = 3.312091e-39;
  unique0x10000d6a = unaff_d8;
  pUStackY_214 = (UIDragListState *)((ulonglong)uVar21 >> 0x20);
  pUStackY_210 = (UIDraggableListItem *)uVar21;
  pppppiStackY_208 = &ppppiStackY_1bc;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar22,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_localPosition(&UStackY_228,pUVar5);
    uVar21 = FloatVectorMult(CONCAT44(UVar1.y,((UnityEngine_Component *)uVar22)[2].
                                              m_UnityRuntimeReferenceData.instanceID),
                             0xbf000000bf000000,2,0x20);
    FloatVectorAdd(CONCAT44(extraout_s3_02,UStackY_228.monitor),uVar21,2);
    return;
  }
  uVar21 = func_0x00e899f0();
  pUVar8 = (UIDraggableListItem *)uVar21;
  pcStackY_22c = UIDragList::SetLowerThan + 1;
  fStackY_23c = 0.0;
  pUStackY_244 = pUVar7;
  pUStackY_240 = unaff_r10;
  ppppppiStackY_230 = &pppppiStackY_208;
  _fStackY_238 = uVar22;
  if (__this_06 != (UnityEngine_Component *)0x0) {
    pUVar5 = UnityEngine.Component::get_transform(__this_06,(void *)0x0);
    if (pUVar5 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_localPosition
                        ((UnityEngine_Transform *)(auStackY_25c + 0xc),pUVar5);
      iStackY_274 = iStackY_24c;
      fStackY_270 = fStackY_248;
      pvStackY_268 = UStackY_228.klass;
      pCStackY_264 = UStackY_228.monitor;
      step_03.y = (float)extraout_d2_02;
      step_03.x = extraout_s3_03;
      UIDragList::SetLowerThan
                ((UIDragList *)auStackY_25c,pUVar8,UVar1,SUB81((ulonglong)uVar21 >> 0x20,0),step_03,
                 (void *)auStackY_25c._12_4_);
      return;
    }
  }
  uVar22 = func_0x00e899f0();
  uStackY_2e8 = (undefined4)((ulonglong)uVar22 >> 0x20);
  pUVar11 = (UIDragList *)uVar22;
  uStackY_278 = 0x24116b;
  pDStackY_2a0 = (DragState *)0x0;
  pUStackY_2a4 = (UpdatePositionState *)0x0;
  pCVar10 = extraout_r3;
  pUStackY_294 = pUVar7;
  pUStackY_290 = unaff_r10;
  pfStackY_28c = unaff_r11;
  pUStackY_284 = pUVar8;
  ppppppiStackY_27c = (int ******)&ppppppiStackY_230;
  if (pUVar11->mItemList != (void *)0x0) {
    fStackY_288 = (float)((ulonglong)uVar21 >> 0x20);
    func_0x00e97d5c(&pUStackY_29c,0x14);
    uVar21 = (*pUStackY_298->klass)(pUStackY_29c);
    if (((int)uVar21 == 0) || (pUVar11->dir != 1)) {
      return;
    }
    iVar12 = UIDragList::GetIndex(pUVar11,(void *)((ulonglong)uVar21 >> 0x20));
    pCVar10 = extraout_r3;
    uVar21 = CONCAT44(fStackY_288,pUVar11);
    uVar22 = CONCAT44(uStackY_2e8,iVar12);
    if (pUVar11->mItemList != (void *)0x0) {
      func_0x00e97d5c(&pUStackY_29c,0x14);
      uVar4 = (*pUStackY_298->klass)(pUStackY_29c);
      __this_01.y = extraout_s1_03;
      __this_01.x = extraout_s0_02;
      UnityEngine.Vector2::_ctor(__this_01,x_00,y_00,&pUStackY_2a4);
      UVar1 = UnityEngine.Vector3::get_zero
                        (&UStackY_2bc.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pCVar10 = extraout_r3;
      uVar21 = CONCAT44(fStackY_288,pUVar11);
      uVar22 = CONCAT44(uStackY_2e8,iVar12);
      if (pUVar11->mItemList != (void *)0x0) {
        pvStackY_2e4 = UStackY_2bc.m_UnityRuntimeReferenceData.cachedPtr;
        func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&pUStackY_29c,0x1f);
        pUVar8 = (UIDraggableListItem *)(*pUStackY_298->klass)(pUStackY_29c,iVar12);
        pDStackY_30c = pDStackY_2a0;
        step_01.y = extraout_s1_04;
        step_01.x = extraout_s0_03;
        UIDragList::SetZeroCenter(pUVar11,pUVar8,SUB41(uStackY_2e8,0),step_01,pUStackY_2a4);
        iVar9 = ___modsi3(iVar12 + 1,uVar4);
        if (iVar9 == iVar12) {
          return;
        }
        iStackY_2f4 = iVar12 + -1;
        uStackY_2f0 = 1;
        pCVar15 = pCStackY_2a8;
        pDVar16 = pDStackY_2ac;
        iStackY_2ec = iVar12;
        do {
          iVar13 = iVar12;
          iVar12 = iVar9;
          while( true ) {
            pCVar10 = pCVar15;
            uVar21 = CONCAT44(fStackY_288,&pUStackY_29c);
            uVar22 = CONCAT44(uStackY_2e8,iVar13);
            if (pUVar11->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(&pUStackY_29c,0x1f);
            __this_04 = (UnityEngine_Component *)(*pUStackY_298->klass)(pUStackY_29c,iVar12);
            uVar21 = CONCAT44(fStackY_288,&pUStackY_29c);
            uVar22 = CONCAT44(uStackY_2e8,iVar13);
            if (__this_04 == (UnityEngine_Component *)0x0) goto LAB_002413e0;
            pUVar5 = UnityEngine.Component::get_transform(__this_04,(void *)0x0);
            uVar21 = CONCAT44(fStackY_288,&pUStackY_29c);
            uVar22 = CONCAT44(uStackY_2e8,iVar13);
            if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_002413e0;
            UVar1 = UnityEngine.Transform::get_localPosition(&UStackY_2bc,pUVar5);
            uVar22 = CONCAT44(uStackY_2e8,iVar13);
            uVar21 = CONCAT44(fStackY_288,&pUStackY_29c);
            fVar19 = UVar1.y;
            fVar20 = UVar1.z;
            if ((float)UStackY_2bc.monitor <= 0.0) break;
            uVar21 = CONCAT44(fStackY_288,&pUStackY_29c);
            uVar22 = CONCAT44(uStackY_2e8,iVar13);
            if (pUVar11->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(UStackY_2bc.monitor,fVar19,fVar20,&pUStackY_29c,0x1f);
            bVar2 = (bool)(*pUStackY_298->klass)(pUStackY_29c,iVar12);
            uStackY_304 = uStackY_2e8;
            pUStackY_300 = pUStackY_2a4;
            pDStackY_2fc = pDStackY_2a0;
            step_04.y = extraout_s4;
            step_04.x = extraout_s3_04;
            targetVector_00.y = (float)extraout_s1_05;
            targetVector_00.x = (float)extraout_s0_04;
            targetVector_00.z = extraout_s2_00;
            pDStackY_30c = pDVar16;
            UVar1 = UIDragList::SetHigherThan
                              ((UIDragList *)(auStackY_2e0 + 0x18),(UIDraggableListItem *)pUVar11,
                               targetVector_00,bVar2,step_04,pvStackY_2e4);
            pCVar15 = pCStackY_2c0;
            pDVar16 = pDStackY_2c4;
            uVar22 = CONCAT44(uStackY_2e8,&pUStackY_29c);
            uVar21 = CONCAT44(fStackY_288,&pUStackY_29c);
            if (pUVar11->mItemList == (void *)0x0) goto LAB_002413e0;
            pvStackY_2e4 = (void *)auStackY_2e0._24_4_;
            func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&pUStackY_29c,0x14);
            uVar4 = (*pUStackY_298->klass)(pUStackY_29c);
            iVar9 = ___modsi3(iVar12 + 1,uVar4);
            iVar13 = iVar12;
            iVar12 = iVar9;
            if (iVar9 == iStackY_2ec) {
              return;
            }
          }
          pvVar18 = UStackY_2bc.monitor;
          if ((uStackY_2f0 & 1) != 0) {
            if (pUVar11->mItemList == (void *)0x0) break;
            func_0x00e97d5c(UStackY_2bc.monitor,fVar19,fVar20,&pUStackY_29c,0x14);
            pCVar10 = (CalculatePositionState *)(*pUStackY_298->klass)(pUStackY_29c);
            uVar22 = CONCAT44(uStackY_2e8,iVar13);
            uVar21 = CONCAT44(fStackY_288,&pUStackY_29c);
            if (pUVar11->mItemList == (void *)0x0) break;
            func_0x00e97d5c(&pUStackY_29c,0x14);
            uVar4 = (*pUStackY_298->klass)(pUStackY_29c);
            UVar1 = UnityEngine.Vector3::get_zero(auStackY_2e0 + 0xc,(void *)0x0);
            iVar12 = ___modsi3(UVar1.x,UVar1.y,UVar1.z,(int)&pCVar10->klass + iStackY_2f4,uVar4);
            pvStackY_2e4 = (void *)auStackY_2e0._12_4_;
            pCVar10 = (CalculatePositionState *)auStackY_2e0._20_4_;
            pDVar16 = (DragState *)auStackY_2e0._16_4_;
            pvVar18 = extraout_s0_05;
            fVar19 = extraout_s1_06;
            fVar20 = extraout_s2_01;
            iStackY_2ec = iVar13;
          }
          uVar22 = CONCAT44(uStackY_2e8,pUVar11);
          uVar21 = CONCAT44(fStackY_288,&pUStackY_29c);
          if (pUVar11->mItemList == (void *)0x0) break;
          func_0x00e97d5c(pvVar18,fVar19,fVar20,&pUStackY_29c,0x1f);
          bVar2 = (bool)(*pUStackY_298->klass)(pUStackY_29c,iVar12);
          uStackY_304 = uStackY_2e8;
          pUStackY_300 = pUStackY_2a4;
          pDStackY_2fc = pDStackY_2a0;
          step_05.y = extraout_s4_00;
          step_05.x = extraout_s3_05;
          targetVector.y = (float)extraout_s1_07;
          targetVector.x = (float)extraout_s0_06;
          targetVector.z = extraout_s2_02;
          pDStackY_30c = pDVar16;
          UVar1 = UIDragList::SetLowerThan
                            ((UIDragList *)auStackY_2e0,(UIDraggableListItem *)pUVar11,targetVector,
                             bVar2,step_05,pvStackY_2e4);
          pCVar15 = (CalculatePositionState *)auStackY_2e0._8_4_;
          pDVar16 = (DragState *)auStackY_2e0._4_4_;
          uVar22 = CONCAT44(uStackY_2e8,pUVar11);
          uVar21 = CONCAT44(fStackY_288,&pUStackY_29c);
          if (pUVar11->mItemList == (void *)0x0) break;
          pvStackY_2e4 = (void *)auStackY_2e0._0_4_;
          func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&pUStackY_29c,0x14);
          uStackY_2f0 = (*pUStackY_298->klass)(pUStackY_29c);
          uVar22 = CONCAT44(uStackY_2e8,pUVar11);
          uVar21 = CONCAT44(fStackY_288,&pUStackY_29c);
          pCVar10 = pCVar15;
          if (pUVar11->mItemList == (void *)0x0) break;
          func_0x00e97d5c(&pUStackY_29c,0x14);
          uVar4 = (*pUStackY_298->klass)(pUStackY_29c);
          iVar9 = ___modsi3(iVar12 + (uStackY_2f0 - 1),uVar4);
          uStackY_2f0 = 0;
          if (iVar9 == iStackY_2ec) {
            return;
          }
        } while( true );
      }
    }
  }
LAB_002413e0:
  uStackY_2e8 = (undefined4)((ulonglong)uVar22 >> 0x20);
  fStackY_288 = (float)((ulonglong)uVar21 >> 0x20);
  func_0x00e899f0();
  uStackY_310 = 0x2413e5;
  uStackY_320 = (int)uVar22;
  uStackY_31c = (int)uVar21;
  pCStackY_318 = pCVar10;
  pppppppuStackY_314 = &ppppppiStackY_27c;
  UVar1 = UnityEngine.Vector3::get_zero(&pvStackY_32c,(void *)0x0);
  step_06.y = (float)extraout_d2_03;
  step_06.x = extraout_s3_06;
  UIDragList::SetPosition(pUStackY_328,item_00,immediately,UVar1,step_06,pvStackY_32c);
  return;
LAB_00241032:
  if (__this_03->mItemList == (void *)0x0) goto LAB_0024106c;
  func_0x00e97d5c(unaff_r11,0x14);
  uVar4 = (*(code *)*puStack_18c)(fStack_190);
  pUVar7 = (UIDragList *)
           ___modsi3((undefined1 *)((int)&pUVar6[-1].mLastPos.z + 3) + (int)item,uVar4);
  bVar2 = false;
  pUVar17 = pUVar11;
  if (pUVar7 == pUVar11) {
    return;
  }
  goto LAB_00240f20;
}



