// UIDragList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragList__SetHigherThan (UIDragList_o* __this, UIDraggableListItem_o* item, UIDraggableListItem_o* targetItem, bool immediately, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x23d070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetHigherThan
               (UIDragList *__this,UIDraggableListItem *item,UIDraggableListItem *targetItem,
               bool immediately,UnityEngine_Vector2 step,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 step_00;
  UnityEngine_Vector3 targetVector;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Component *pUVar4;
  UIDragList *item_00;
  UIDragList *__this_01;
  int iVar5;
  undefined4 uVar6;
  UIDraggableListItem *item_01;
  int iVar7;
  CalculatePositionState *pCVar8;
  bool immediately_00;
  UIDraggableListItem *item_02;
  bool immediately_01;
  UnityEngine_Component *__this_02;
  CalculatePositionState *extraout_r3;
  int iVar9;
  CalculatePositionState *pCVar10;
  DragState *pDVar11;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  void *extraout_s0_02;
  void *pvVar12;
  undefined4 extraout_s0_03;
  float extraout_s1;
  float extraout_s1_00;
  float fVar13;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  undefined4 extraout_s1_03;
  float x;
  float fVar14;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float y;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  undefined8 uVar15;
  UnityEngine_Vector2 step_01;
  UnityEngine_Vector2 step_02;
  UnityEngine_Vector2 step_03;
  UnityEngine_Vector2 step_04;
  UnityEngine_Vector2 step_05;
  void *pvStack_178;
  UIDragList *pUStack_174;
  undefined4 uStack_16c;
  UIDragList *pUStack_168;
  CalculatePositionState *pCStack_164;
  undefined1 ****ppppuStack_160;
  undefined4 uStack_15c;
  DragState *pDStack_158;
  undefined4 uStack_150;
  UpdatePositionState *pUStack_14c;
  DragState *pDStack_148;
  int iStack_140;
  uint uStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  void *pvStack_130;
  void *pvStack_12c;
  DragState *pDStack_128;
  CalculatePositionState *pCStack_124;
  void *pvStack_120;
  DragState *pDStack_11c;
  CalculatePositionState *pCStack_118;
  void *pvStack_114;
  DragState *pDStack_110;
  CalculatePositionState *pCStack_10c;
  UnityEngine_Transform UStack_108;
  DragState *pDStack_f8;
  CalculatePositionState *pCStack_f4;
  UpdatePositionState *pUStack_f0;
  DragState *pDStack_ec;
  UIDragListState *pUStack_e8;
  UIDragListState *pUStack_e4;
  undefined1 ***pppuStack_c8;
  float fStack_c4;
  void *pvStack_c0;
  void *pvStack_bc;
  void *pvStack_b4;
  CalculatePositionState *pCStack_b0;
  undefined1 auStack_a8 [12];
  void *pvStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  undefined1 **ppuStack_7c;
  code *pcStack_78;
  void *pvStack_74;
  CalculatePositionState *pCStack_70;
  undefined1 *puStack_54;
  float fStack_50;
  void *pvStack_4c;
  float fStack_48;
  uint uStack_44;
  void *pvStack_40;
  undefined1 auStack_34 [12];
  void *pvStack_28;
  void *pvStack_24;
  undefined4 uStack_20;
  
  if ((targetItem != (UIDraggableListItem *)0x0) &&
     (pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)targetItem,(void *)0x0)
     , pUVar3 != (UnityEngine_Transform *)0x0)) {
    UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)&pvStack_28,pUVar3);
    pvStack_4c = pvStack_24;
    fStack_48 = uStack_20;
    pvStack_40 = method;
    step_01.y = extraout_s4;
    step_01.x = extraout_s3;
    uStack_44 = (uint)immediately;
    SetHigherThan((UIDragList *)auStack_34,(UIDraggableListItem *)__this,UVar1,SUB41(item,0),step_01
                  ,pvStack_28);
    return;
  }
  pUVar4 = (UnityEngine_Component *)func_0x00e899f0();
  fStack_50 = 3.312091e-39;
  puStack_54 = auStack_34 + 0x2c;
  pUVar3 = UnityEngine.Component::get_transform(pUVar4,(void *)0x0);
  if (pUVar3 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)&pvStack_74,pUVar3);
    uVar15 = FloatVectorMult(CONCAT44(UVar1.y,pUVar4[2].m_UnityRuntimeReferenceData.instanceID),
                             0xbf000000bf000000,2,0x20);
    FloatVectorAdd(CONCAT44(extraout_s3_00,pCStack_70),uVar15,2);
    return;
  }
  item_00 = (UIDragList *)func_0x00e899f0();
  pcStack_78 = SetLowerThan + 1;
  ppuStack_7c = &puStack_54;
  if ((__this_02 != (UnityEngine_Component *)0x0) &&
     (pUVar3 = UnityEngine.Component::get_transform(__this_02,(void *)0x0),
     pUVar3 != (UnityEngine_Transform *)0x0)) {
    UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)&pvStack_9c,pUVar3);
    pvStack_c0 = pvStack_98;
    pvStack_bc = pvStack_94;
    pvStack_b4 = pvStack_74;
    pCStack_b0 = pCStack_70;
    step_02.y = extraout_s4_00;
    step_02.x = extraout_s3_01;
    SetLowerThan((UIDragList *)auStack_a8,(UIDraggableListItem *)item_00,UVar1,immediately_00,
                 step_02,pvStack_9c);
    return;
  }
  uVar15 = func_0x00e899f0();
  uStack_134 = (undefined4)((ulonglong)uVar15 >> 0x20);
  __this_01 = (UIDragList *)uVar15;
  fStack_c4 = 3.312326e-39;
  pDStack_ec = (DragState *)0x0;
  pUStack_f0 = (UpdatePositionState *)0x0;
  pCVar8 = extraout_r3;
  pppuStack_c8 = &ppuStack_7c;
  if (__this_01->mItemList != (void *)0x0) {
    func_0x00e97d5c(&pUStack_e8,0x14);
    uVar15 = (*pUStack_e4->klass)(pUStack_e8);
    if (((int)uVar15 == 0) || (__this_01->dir != 1)) {
      return;
    }
    iVar5 = GetIndex(__this_01,(void *)((ulonglong)uVar15 >> 0x20));
    item_00 = __this_01;
    pCVar8 = extraout_r3;
    uVar15 = CONCAT44(uStack_134,iVar5);
    if (__this_01->mItemList != (void *)0x0) {
      func_0x00e97d5c(&pUStack_e8,0x14);
      uVar6 = (*pUStack_e4->klass)(pUStack_e8);
      __this_00.y = extraout_s1;
      __this_00.x = extraout_s0;
      UnityEngine.Vector2::_ctor(__this_00,x,y,&pUStack_f0);
      UVar1 = UnityEngine.Vector3::get_zero
                        (&UStack_108.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pCVar8 = extraout_r3;
      uVar15 = CONCAT44(uStack_134,iVar5);
      if (__this_01->mItemList != (void *)0x0) {
        pvStack_130 = UStack_108.m_UnityRuntimeReferenceData.cachedPtr;
        func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&pUStack_e8,0x1f);
        item_01 = (UIDraggableListItem *)(*pUStack_e4->klass)(pUStack_e8,iVar5);
        pDStack_158 = pDStack_ec;
        step_00.y = extraout_s1_00;
        step_00.x = extraout_s0_00;
        SetZeroCenter(__this_01,item_01,SUB41(uStack_134,0),step_00,pUStack_f0);
        iVar7 = ___modsi3(iVar5 + 1,uVar6);
        if (iVar7 == iVar5) {
          return;
        }
        iStack_140 = iVar5 + -1;
        uStack_13c = 1;
        item_00 = (UIDragList *)&pUStack_e8;
        pCVar10 = pCStack_f4;
        pDVar11 = pDStack_f8;
        iStack_138 = iVar5;
        do {
          iVar9 = iVar5;
          iVar5 = iVar7;
          while( true ) {
            pCVar8 = pCVar10;
            uVar15 = CONCAT44(uStack_134,iVar9);
            if (__this_01->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(item_00,0x1f);
            pUVar4 = (UnityEngine_Component *)(*pUStack_e4->klass)(pUStack_e8,iVar5);
            uVar15 = CONCAT44(uStack_134,iVar9);
            if (pUVar4 == (UnityEngine_Component *)0x0) goto LAB_002413e0;
            pUVar3 = UnityEngine.Component::get_transform(pUVar4,(void *)0x0);
            uVar15 = CONCAT44(uStack_134,iVar9);
            if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_002413e0;
            UVar1 = UnityEngine.Transform::get_localPosition(&UStack_108,pUVar3);
            uVar15 = CONCAT44(uStack_134,iVar9);
            fVar13 = UVar1.y;
            fVar14 = UVar1.z;
            if ((float)UStack_108.monitor <= 0.0) break;
            uVar15 = CONCAT44(uStack_134,iVar9);
            if (__this_01->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(UStack_108.monitor,fVar13,fVar14,item_00,0x1f);
            bVar2 = (bool)(*pUStack_e4->klass)(pUStack_e8,iVar5);
            uStack_150 = uStack_134;
            pUStack_14c = pUStack_f0;
            pDStack_148 = pDStack_ec;
            step_03.y = extraout_s4_01;
            step_03.x = extraout_s3_02;
            targetVector.y = (float)extraout_s1_01;
            targetVector.x = (float)extraout_s0_01;
            targetVector.z = extraout_s2;
            pDStack_158 = pDVar11;
            UVar1 = SetHigherThan((UIDragList *)&pvStack_114,(UIDraggableListItem *)__this_01,
                                  targetVector,bVar2,step_03,pvStack_130);
            pCVar10 = pCStack_10c;
            pDVar11 = pDStack_110;
            uVar15 = CONCAT44(uStack_134,item_00);
            if (__this_01->mItemList == (void *)0x0) goto LAB_002413e0;
            pvStack_130 = pvStack_114;
            func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,item_00,0x14);
            uVar6 = (*pUStack_e4->klass)(pUStack_e8);
            iVar7 = ___modsi3(iVar5 + 1,uVar6);
            iVar9 = iVar5;
            iVar5 = iVar7;
            if (iVar7 == iStack_138) {
              return;
            }
          }
          pvVar12 = UStack_108.monitor;
          if ((uStack_13c & 1) != 0) {
            if (__this_01->mItemList == (void *)0x0) break;
            func_0x00e97d5c(UStack_108.monitor,fVar13,fVar14,item_00,0x14);
            pCVar8 = (CalculatePositionState *)(*pUStack_e4->klass)(pUStack_e8);
            uVar15 = CONCAT44(uStack_134,iVar9);
            if (__this_01->mItemList == (void *)0x0) break;
            func_0x00e97d5c(item_00,0x14);
            uVar6 = (*pUStack_e4->klass)(pUStack_e8);
            UVar1 = UnityEngine.Vector3::get_zero(&pvStack_120,(void *)0x0);
            iVar5 = ___modsi3(UVar1.x,UVar1.y,UVar1.z,(int)&pCVar8->klass + iStack_140,uVar6);
            pvStack_130 = pvStack_120;
            pCVar8 = pCStack_118;
            pDVar11 = pDStack_11c;
            pvVar12 = extraout_s0_02;
            fVar13 = extraout_s1_02;
            fVar14 = extraout_s2_00;
            iStack_138 = iVar9;
          }
          uVar15 = CONCAT44(uStack_134,__this_01);
          if (__this_01->mItemList == (void *)0x0) break;
          func_0x00e97d5c(pvVar12,fVar13,fVar14,item_00,0x1f);
          bVar2 = (bool)(*pUStack_e4->klass)(pUStack_e8,iVar5);
          uStack_150 = uStack_134;
          pUStack_14c = pUStack_f0;
          pDStack_148 = pDStack_ec;
          step_04.y = extraout_s4_02;
          step_04.x = extraout_s3_03;
          UVar1.y = (float)extraout_s1_03;
          UVar1.x = (float)extraout_s0_03;
          UVar1.z = extraout_s2_01;
          pDStack_158 = pDVar11;
          UVar1 = SetLowerThan((UIDragList *)&pvStack_12c,(UIDraggableListItem *)__this_01,UVar1,
                               bVar2,step_04,pvStack_130);
          pCVar10 = pCStack_124;
          pDVar11 = pDStack_128;
          uVar15 = CONCAT44(uStack_134,__this_01);
          if (__this_01->mItemList == (void *)0x0) break;
          pvStack_130 = pvStack_12c;
          func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,item_00,0x14);
          uStack_13c = (*pUStack_e4->klass)(pUStack_e8);
          uVar15 = CONCAT44(uStack_134,__this_01);
          pCVar8 = pCVar10;
          if (__this_01->mItemList == (void *)0x0) break;
          func_0x00e97d5c(item_00,0x14);
          uVar6 = (*pUStack_e4->klass)(pUStack_e8);
          iVar7 = ___modsi3(iVar5 + (uStack_13c - 1),uVar6);
          uStack_13c = 0;
          if (iVar7 == iStack_138) {
            return;
          }
        } while( true );
      }
    }
  }
LAB_002413e0:
  uStack_134 = (undefined4)((ulonglong)uVar15 >> 0x20);
  func_0x00e899f0();
  uStack_15c = 0x2413e5;
  uStack_16c = (int)uVar15;
  pUStack_168 = item_00;
  pCStack_164 = pCVar8;
  ppppuStack_160 = &pppuStack_c8;
  UVar1 = UnityEngine.Vector3::get_zero(&pvStack_178,(void *)0x0);
  step_05.y = extraout_s4_03;
  step_05.x = extraout_s3_04;
  SetPosition(pUStack_174,item_02,immediately_01,UVar1,step_05,pvStack_178);
  return;
}
