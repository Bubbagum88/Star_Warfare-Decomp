// UIDragList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragList__Format (UIDragList_o* __this, bool immediately, const MethodInfo* method);
// RVA 0x23d16c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::Format(UIDragList *__this,bool immediately,void *method)

{
  bool bVar1;
  UIDragList *pUVar2;
  undefined4 uVar3;
  UIDraggableListItem *item;
  UIDragList *pUVar4;
  UnityEngine_Component *__this_00;
  UnityEngine_Transform *method_00;
  UIDraggableListItem *item_00;
  bool immediately_00;
  UIDragList *pUVar5;
  UIDragList *unaff_r5;
  CalculatePositionState *unaff_r6;
  CalculatePositionState *pCVar6;
  DragState *pDVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined8 extraout_var;
  undefined1 auVar8 [12];
  undefined8 extraout_var_00;
  undefined1 auVar9 [12];
  undefined8 extraout_var_01;
  UnityEngine_Vector3 targetVector;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 UVar10;
  float y;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  undefined8 uVar11;
  UnityEngine_Vector2 step;
  UnityEngine_Vector2 step_00;
  UnityEngine_Vector2 step_01;
  void *pvStack_b8;
  UIDragList *pUStack_b4;
  UIDragList *pUStack_ac;
  UIDragList *pUStack_a8;
  CalculatePositionState *pCStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  DragState *pDStack_98;
  uint uStack_90;
  UpdatePositionState *pUStack_8c;
  DragState *pDStack_88;
  undefined1 *puStack_80;
  uint uStack_7c;
  UIDragList *pUStack_78;
  uint uStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  DragState *pDStack_68;
  CalculatePositionState *pCStack_64;
  void *pvStack_60;
  DragState *pDStack_5c;
  CalculatePositionState *pCStack_58;
  void *pvStack_54;
  DragState *pDStack_50;
  CalculatePositionState *pCStack_4c;
  UnityEngine_Transform UStack_48;
  DragState *pDStack_38;
  CalculatePositionState *pCStack_34;
  UpdatePositionState *pUStack_30;
  DragState *pDStack_2c;
  UIDragListState *pUStack_28;
  undefined4 uStack_24;
  
  uStack_74 = (uint)immediately;
  pDStack_2c = (DragState *)0x0;
  pUStack_30 = (UpdatePositionState *)0x0;
  pUVar5 = __this;
  if (__this->mItemList != (void *)0x0) {
    func_0x00e97d5c(&pUStack_28,0x14);
    uVar11 = (*uStack_24->klass)(pUStack_28);
    if (((int)uVar11 == 0) || (__this->dir != 1)) {
      return;
    }
    pUVar2 = (UIDragList *)GetIndex(__this,(void *)((ulonglong)uVar11 >> 0x20));
    pUVar5 = pUVar2;
    unaff_r5 = __this;
    if (__this->mItemList != (void *)0x0) {
      func_0x00e97d5c(&pUStack_28,0x14);
      uVar3 = (*uStack_24->klass)(pUStack_28);
      auVar8._4_8_ = extraout_var;
      auVar8._0_4_ = extraout_s0;
      UnityEngine.Vector2::_ctor
                (auVar8._0_8_,(float)((ulonglong)extraout_var >> 0x20),y,&pUStack_30);
      UnityEngine.Vector3::get_zero(&UStack_48.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      if (__this->mItemList != (void *)0x0) {
        pvStack_70 = UStack_48.m_UnityRuntimeReferenceData.cachedPtr;
        func_0x00e97d5c(&pUStack_28,0x1f);
        item = (UIDraggableListItem *)(*uStack_24->klass)(pUStack_28,pUVar2);
        auVar9._4_8_ = extraout_var_00;
        auVar9._0_4_ = extraout_s0_00;
        pDStack_98 = pDStack_2c;
        SetZeroCenter(__this,item,SUB41(uStack_74,0),auVar9._0_8_,pUStack_30);
        pUVar4 = (UIDragList *)___modsi3((undefined1 *)((int)&pUVar2->klass + 1),uVar3);
        if (pUVar4 == pUVar2) {
          return;
        }
        puStack_80 = (undefined1 *)((int)&pUVar2[-1].mLastPos.z + 3);
        uStack_7c = 1;
        unaff_r5 = (UIDragList *)&pUStack_28;
        pCVar6 = pCStack_34;
        pDVar7 = pDStack_38;
        pUStack_78 = pUVar2;
        do {
          pUVar5 = pUVar2;
          pUVar2 = pUVar4;
          while( true ) {
            unaff_r6 = pCVar6;
            if (__this->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(unaff_r5,0x1f);
            __this_00 = (UnityEngine_Component *)(*uStack_24->klass)(pUStack_28,pUVar2);
            if ((__this_00 == (UnityEngine_Component *)0x0) ||
               (method_00 = UnityEngine.Component::get_transform(__this_00,(void *)0x0),
               method_00 == (UnityEngine_Transform *)0x0)) goto LAB_002413e0;
            UnityEngine.Transform::get_localPosition(&UStack_48,method_00);
            if ((float)UStack_48.monitor <= 0.0) break;
            if (__this->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(unaff_r5,0x1f);
            bVar1 = (bool)(*uStack_24->klass)(pUStack_28,pUVar2);
            targetVector.y = (float)(int)extraout_var_01;
            targetVector.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            targetVector.x = extraout_s0_01;
            uStack_90 = uStack_74;
            pUStack_8c = pUStack_30;
            pDStack_88 = pDStack_2c;
            step.y = extraout_s4;
            step.x = extraout_s3;
            pDStack_98 = pDVar7;
            SetHigherThan((UIDragList *)&pvStack_54,(UIDraggableListItem *)__this,targetVector,bVar1
                          ,step,pvStack_70);
            pCVar6 = pCStack_4c;
            pDVar7 = pDStack_50;
            pUVar5 = unaff_r5;
            if (__this->mItemList == (void *)0x0) goto LAB_002413e0;
            pvStack_70 = pvStack_54;
            func_0x00e97d5c(unaff_r5,0x14);
            uVar3 = (*uStack_24->klass)(pUStack_28);
            pUVar4 = (UIDragList *)___modsi3((undefined1 *)((int)&pUVar2->klass + 1),uVar3);
            pUVar5 = pUVar2;
            pUVar2 = pUVar4;
            if (pUVar4 == pUStack_78) {
              return;
            }
          }
          if ((uStack_7c & 1) != 0) {
            if (__this->mItemList == (void *)0x0) break;
            func_0x00e97d5c(unaff_r5,0x14);
            unaff_r6 = (CalculatePositionState *)(*uStack_24->klass)(pUStack_28);
            if (__this->mItemList == (void *)0x0) break;
            func_0x00e97d5c(unaff_r5,0x14);
            uVar3 = (*uStack_24->klass)(pUStack_28);
            UnityEngine.Vector3::get_zero(&pvStack_60,(void *)0x0);
            pUVar2 = (UIDragList *)___modsi3(puStack_80 + (int)unaff_r6,uVar3);
            pvStack_70 = pvStack_60;
            unaff_r6 = pCStack_58;
            pDVar7 = pDStack_5c;
            pUStack_78 = pUVar5;
          }
          pUVar5 = __this;
          if (__this->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r5,0x1f);
          bVar1 = (bool)(*uStack_24->klass)(pUStack_28,pUVar2);
          UVar10.y = (float)(int)extraout_var_02;
          UVar10.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
          UVar10.x = extraout_s0_02;
          uStack_90 = uStack_74;
          pUStack_8c = pUStack_30;
          pDStack_88 = pDStack_2c;
          step_00.y = extraout_s4_00;
          step_00.x = extraout_s3_00;
          pDStack_98 = pDVar7;
          SetLowerThan((UIDragList *)&pvStack_6c,(UIDraggableListItem *)__this,UVar10,bVar1,step_00,
                       pvStack_70);
          pCVar6 = pCStack_64;
          pDVar7 = pDStack_68;
          if (__this->mItemList == (void *)0x0) break;
          pvStack_70 = pvStack_6c;
          func_0x00e97d5c(unaff_r5,0x14);
          uStack_7c = (*uStack_24->klass)(pUStack_28);
          unaff_r6 = pCVar6;
          if (__this->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r5,0x14);
          uVar3 = (*uStack_24->klass)(pUStack_28);
          pUVar4 = (UIDragList *)___modsi3((int)pUVar2 + (uStack_7c - 1),uVar3);
          uStack_7c = 0;
          if (pUVar4 == pUStack_78) {
            return;
          }
        } while( true );
      }
    }
  }
LAB_002413e0:
  func_0x00e899f0();
  uStack_9c = 0x2413e5;
  pUStack_ac = pUVar5;
  pUStack_a8 = unaff_r5;
  pCStack_a4 = unaff_r6;
  iStack_a0 = (int)register0x00000054 + -8;
  UVar10 = UnityEngine.Vector3::get_zero(&pvStack_b8,(void *)0x0);
  step_01.y = extraout_s4_01;
  step_01.x = extraout_s3_01;
  SetPosition(pUStack_b4,item_00,immediately_00,UVar10,step_01,pvStack_b8);
  return;
}
