// UIDraggableListItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
