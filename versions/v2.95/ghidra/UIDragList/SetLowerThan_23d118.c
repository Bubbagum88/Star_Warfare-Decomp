// UIDragList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragList__SetLowerThan (UIDragList_o* __this, UIDraggableListItem_o* item, UIDraggableListItem_o* targetItem, bool immediately, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x23d118

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetLowerThan
               (UIDragList *__this,UIDraggableListItem *item,UIDraggableListItem *targetItem,
               bool immediately,UnityEngine_Vector2 step,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UIDragList *__this_00;
  int iVar3;
  undefined4 uVar4;
  UIDraggableListItem *item_00;
  int iVar5;
  UnityEngine_Component *__this_01;
  CalculatePositionState *pCVar6;
  UIDraggableListItem *item_01;
  bool immediately_00;
  int iVar7;
  CalculatePositionState *pCVar8;
  DragState *pDVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  UnityEngine_Vector3 UVar10;
  undefined8 extraout_var;
  undefined1 auVar11 [12];
  undefined8 extraout_var_00;
  undefined1 auVar12 [12];
  undefined8 extraout_var_01;
  UnityEngine_Vector3 targetVector;
  undefined8 extraout_var_02;
  float extraout_s3;
  float y;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  undefined8 uVar13;
  UnityEngine_Vector2 step_00;
  UnityEngine_Vector2 step_01;
  UnityEngine_Vector2 step_02;
  UnityEngine_Vector2 step_03;
  void *pvStack_104;
  UIDragList *pUStack_100;
  undefined4 uStack_f8;
  UIDragList *pUStack_f4;
  CalculatePositionState *pCStack_f0;
  undefined1 **ppuStack_ec;
  undefined4 uStack_e8;
  DragState *pDStack_e4;
  undefined4 uStack_dc;
  UpdatePositionState *pUStack_d8;
  DragState *pDStack_d4;
  int iStack_cc;
  uint uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  void *pvStack_bc;
  void *pvStack_b8;
  DragState *pDStack_b4;
  CalculatePositionState *pCStack_b0;
  void *pvStack_ac;
  DragState *pDStack_a8;
  CalculatePositionState *pCStack_a4;
  void *pvStack_a0;
  DragState *pDStack_9c;
  CalculatePositionState *pCStack_98;
  UnityEngine_Transform UStack_94;
  DragState *pDStack_84;
  CalculatePositionState *pCStack_80;
  UpdatePositionState *pUStack_7c;
  DragState *pDStack_78;
  UIDragListState *pUStack_74;
  UIDragListState *pUStack_70;
  undefined1 *puStack_54;
  float fStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  CalculatePositionState *pCStack_44;
  void *pvStack_40;
  undefined1 auStack_34 [12];
  void *pvStack_28;
  void *pvStack_24;
  undefined4 uStack_20;
  
  pCVar6 = (CalculatePositionState *)(uint)immediately;
  if ((targetItem != (UIDraggableListItem *)0x0) &&
     (pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)targetItem,(void *)0x0)
     , pUVar2 != (UnityEngine_Transform *)0x0)) {
    UVar10 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)&pvStack_28,pUVar2);
    pvStack_4c = pvStack_24;
    pvStack_48 = uStack_20;
    pvStack_40 = method;
    step_00.y = extraout_s4;
    step_00.x = extraout_s3;
    pCStack_44 = pCVar6;
    SetLowerThan((UIDragList *)auStack_34,(UIDraggableListItem *)__this,UVar10,SUB41(item,0),step_00
                 ,pvStack_28);
    return;
  }
  uVar13 = func_0x00e899f0();
  uStack_c0 = (undefined4)((ulonglong)uVar13 >> 0x20);
  __this_00 = (UIDragList *)uVar13;
  fStack_50 = 3.312326e-39;
  pDStack_78 = (DragState *)0x0;
  pUStack_7c = (UpdatePositionState *)0x0;
  puStack_54 = auStack_34 + 0x2c;
  if (__this_00->mItemList != (void *)0x0) {
    func_0x00e97d5c(&pUStack_74,0x14);
    uVar13 = (*pUStack_70->klass)(pUStack_74);
    if (((int)uVar13 == 0) || (__this_00->dir != 1)) {
      return;
    }
    iVar3 = GetIndex(__this_00,(void *)((ulonglong)uVar13 >> 0x20));
    __this = __this_00;
    uVar13 = CONCAT44(uStack_c0,iVar3);
    if (__this_00->mItemList != (void *)0x0) {
      func_0x00e97d5c(&pUStack_74,0x14);
      uVar4 = (*pUStack_70->klass)(pUStack_74);
      auVar11._4_8_ = extraout_var;
      auVar11._0_4_ = extraout_s0;
      UnityEngine.Vector2::_ctor
                (auVar11._0_8_,(float)((ulonglong)extraout_var >> 0x20),y,&pUStack_7c);
      UnityEngine.Vector3::get_zero(&UStack_94.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      uVar13 = CONCAT44(uStack_c0,iVar3);
      if (__this_00->mItemList != (void *)0x0) {
        pvStack_bc = UStack_94.m_UnityRuntimeReferenceData.cachedPtr;
        func_0x00e97d5c(&pUStack_74,0x1f);
        item_00 = (UIDraggableListItem *)(*pUStack_70->klass)(pUStack_74,iVar3);
        auVar12._4_8_ = extraout_var_00;
        auVar12._0_4_ = extraout_s0_00;
        pDStack_e4 = pDStack_78;
        SetZeroCenter(__this_00,item_00,SUB41(uStack_c0,0),auVar12._0_8_,pUStack_7c);
        iVar5 = ___modsi3(iVar3 + 1,uVar4);
        if (iVar5 == iVar3) {
          return;
        }
        iStack_cc = iVar3 + -1;
        uStack_c8 = 1;
        __this = (UIDragList *)&pUStack_74;
        pCVar8 = pCStack_80;
        pDVar9 = pDStack_84;
        iStack_c4 = iVar3;
        do {
          iVar7 = iVar3;
          iVar3 = iVar5;
          while( true ) {
            pCVar6 = pCVar8;
            uVar13 = CONCAT44(uStack_c0,iVar7);
            if (__this_00->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(__this,0x1f);
            __this_01 = (UnityEngine_Component *)(*pUStack_70->klass)(pUStack_74,iVar3);
            uVar13 = CONCAT44(uStack_c0,iVar7);
            if (__this_01 == (UnityEngine_Component *)0x0) goto LAB_002413e0;
            pUVar2 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
            uVar13 = CONCAT44(uStack_c0,iVar7);
            if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_002413e0;
            UnityEngine.Transform::get_localPosition(&UStack_94,pUVar2);
            uVar13 = CONCAT44(uStack_c0,iVar7);
            if ((float)UStack_94.monitor <= 0.0) break;
            uVar13 = CONCAT44(uStack_c0,iVar7);
            if (__this_00->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(__this,0x1f);
            bVar1 = (bool)(*pUStack_70->klass)(pUStack_74,iVar3);
            targetVector.y = (float)(int)extraout_var_01;
            targetVector.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            targetVector.x = extraout_s0_01;
            uStack_dc = uStack_c0;
            pUStack_d8 = pUStack_7c;
            pDStack_d4 = pDStack_78;
            step_01.y = extraout_s4_00;
            step_01.x = extraout_s3_00;
            pDStack_e4 = pDVar9;
            SetHigherThan((UIDragList *)&pvStack_a0,(UIDraggableListItem *)__this_00,targetVector,
                          bVar1,step_01,pvStack_bc);
            pCVar8 = pCStack_98;
            pDVar9 = pDStack_9c;
            uVar13 = CONCAT44(uStack_c0,__this);
            if (__this_00->mItemList == (void *)0x0) goto LAB_002413e0;
            pvStack_bc = pvStack_a0;
            func_0x00e97d5c(__this,0x14);
            uVar4 = (*pUStack_70->klass)(pUStack_74);
            iVar5 = ___modsi3(iVar3 + 1,uVar4);
            iVar7 = iVar3;
            iVar3 = iVar5;
            if (iVar5 == iStack_c4) {
              return;
            }
          }
          if ((uStack_c8 & 1) != 0) {
            if (__this_00->mItemList == (void *)0x0) break;
            func_0x00e97d5c(__this,0x14);
            pCVar6 = (CalculatePositionState *)(*pUStack_70->klass)(pUStack_74);
            uVar13 = CONCAT44(uStack_c0,iVar7);
            if (__this_00->mItemList == (void *)0x0) break;
            func_0x00e97d5c(__this,0x14);
            uVar4 = (*pUStack_70->klass)(pUStack_74);
            UnityEngine.Vector3::get_zero(&pvStack_ac,(void *)0x0);
            iVar3 = ___modsi3((int)&pCVar6->klass + iStack_cc,uVar4);
            pvStack_bc = pvStack_ac;
            pCVar6 = pCStack_a4;
            pDVar9 = pDStack_a8;
            iStack_c4 = iVar7;
          }
          uVar13 = CONCAT44(uStack_c0,__this_00);
          if (__this_00->mItemList == (void *)0x0) break;
          func_0x00e97d5c(__this,0x1f);
          bVar1 = (bool)(*pUStack_70->klass)(pUStack_74,iVar3);
          UVar10.y = (float)(int)extraout_var_02;
          UVar10.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
          UVar10.x = extraout_s0_02;
          uStack_dc = uStack_c0;
          pUStack_d8 = pUStack_7c;
          pDStack_d4 = pDStack_78;
          step_02.y = extraout_s4_01;
          step_02.x = extraout_s3_01;
          pDStack_e4 = pDVar9;
          SetLowerThan((UIDragList *)&pvStack_b8,(UIDraggableListItem *)__this_00,UVar10,bVar1,
                       step_02,pvStack_bc);
          pCVar8 = pCStack_b0;
          pDVar9 = pDStack_b4;
          uVar13 = CONCAT44(uStack_c0,__this_00);
          if (__this_00->mItemList == (void *)0x0) break;
          pvStack_bc = pvStack_b8;
          func_0x00e97d5c(__this,0x14);
          uStack_c8 = (*pUStack_70->klass)(pUStack_74);
          uVar13 = CONCAT44(uStack_c0,__this_00);
          pCVar6 = pCVar8;
          if (__this_00->mItemList == (void *)0x0) break;
          func_0x00e97d5c(__this,0x14);
          uVar4 = (*pUStack_70->klass)(pUStack_74);
          iVar5 = ___modsi3(iVar3 + (uStack_c8 - 1),uVar4);
          uStack_c8 = 0;
          if (iVar5 == iStack_c4) {
            return;
          }
        } while( true );
      }
    }
  }
LAB_002413e0:
  uStack_c0 = (undefined4)((ulonglong)uVar13 >> 0x20);
  func_0x00e899f0();
  uStack_e8 = 0x2413e5;
  uStack_f8 = (int)uVar13;
  pUStack_f4 = __this;
  pCStack_f0 = pCVar6;
  ppuStack_ec = &puStack_54;
  UVar10 = UnityEngine.Vector3::get_zero(&pvStack_104,(void *)0x0);
  step_03.y = extraout_s4_02;
  step_03.x = extraout_s3_02;
  SetPosition(pUStack_100,item_01,immediately_00,UVar10,step_03,pvStack_104);
  return;
}
