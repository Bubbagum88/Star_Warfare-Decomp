// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragList__Format (UIDragList_o* __this, bool immediately, const MethodInfo* method);
// RVA 0x4b3324

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::Format(UIDragList *__this,bool immediately,void *method)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  UIDraggableListItem *item;
  int iVar4;
  UnityEngine_Component *__this_00;
  UnityEngine_Transform *method_00;
  int iVar5;
  int iVar6;
  void *method_01;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  void *pvVar7;
  UnityEngine_Vector3 UVar8;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 targetVector;
  undefined8 extraout_var_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s4;
  float extraout_s4_00;
  UnityEngine_Vector2 step;
  UnityEngine_Vector2 step_00;
  void *pvStack_40;
  UnityEngine_Transform UStack_3c;
  void *pvStack_30;
  float fStack_2c;
  
  if (cRam00e72f5a == '\0') {
    func_0x00b9583c(0x2c72);
    cRam00e72f5a = '\x01';
  }
  fStack_2c = 0.0;
  pvStack_30 = (void *)0x0;
  pvVar7 = __this->mItemList;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar7,_DAT_00e69570);
  if ((iVar2 != 0) && (__this->dir == 1)) {
    iVar2 = GetIndex(__this,method_01);
    pvVar7 = __this->mItemList;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar7,_DAT_00e69570);
    func_0x00ae916c(&pvStack_30,0,__this->moveStep,0);
    func_0x00112ae4(iVar2 + 1,iVar3);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar8 = UnityEngine.Vector3::get_zero(&UStack_3c,(void *)0x0);
    pvVar7 = __this->mItemList;
    pvStack_40 = UStack_3c.klass;
    if (pvVar7 == (void *)0x0) {
      UVar8.x = (float)func_0x00bbf674();
      UVar8.y = (float)(int)extraout_var;
      UVar8.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    }
    item = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar7,iVar2,_DAT_00e69574);
    SetZeroCenter(__this,item,immediately,UVar8._0_8_,pvStack_30);
    if (extraout_r1 != iVar2) {
      iVar4 = iVar2 + -1;
      bVar1 = true;
      iVar3 = iVar2;
      iVar5 = extraout_r1;
      do {
        iVar6 = iVar3;
        while( true ) {
          iVar3 = iVar5;
          pvVar7 = __this->mItemList;
          if (pvVar7 == (void *)0x0) {
            func_0x00bbf674();
          }
          __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                (pvVar7,iVar3,_DAT_00e69574);
          if (__this_00 == (UnityEngine_Component *)0x0) {
            func_0x00bbf674();
          }
          method_00 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
          if (method_00 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UVar8 = UnityEngine.Transform::get_localPosition(&UStack_3c,method_00);
          targetVector._4_8_ = UVar8._4_8_;
          targetVector.x = (float)UStack_3c.monitor;
          if ((float)UStack_3c.monitor <= 0.0) break;
          pvVar7 = __this->mItemList;
          if (pvVar7 == (void *)0x0) {
            targetVector.x = (float)func_0x00bbf674();
            targetVector.y = (float)(int)extraout_var_00;
            targetVector.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
          }
          pvVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                             (pvVar7,iVar3,_DAT_00e69574);
          step.y = extraout_s4;
          step.x = extraout_s3;
          SetHigherThan((UIDragList *)&UStack_3c,(UIDraggableListItem *)__this,targetVector,
                        SUB41(pvVar7,0),step,pvStack_40);
          pvVar7 = __this->mItemList;
          pvStack_40 = UStack_3c.klass;
          if (pvVar7 == (void *)0x0) {
            func_0x00bbf674();
          }
          iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                            (pvVar7,_DAT_00e69570);
          func_0x00112ae4(iVar3 + 1,iVar5);
          iVar5 = extraout_r1_00;
          iVar6 = iVar3;
          if (extraout_r1_00 == iVar2) {
            return;
          }
        }
        if (bVar1) {
          pvVar7 = __this->mItemList;
          if (pvVar7 == (void *)0x0) {
            func_0x00bbf674();
          }
          iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                            (pvVar7,_DAT_00e69570);
          pvVar7 = __this->mItemList;
          if (pvVar7 == (void *)0x0) {
            func_0x00bbf674();
          }
          iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                            (pvVar7,_DAT_00e69570);
          func_0x00112ae4(iVar4 + iVar2,iVar3);
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          targetVector = UnityEngine.Vector3::get_zero(&UStack_3c,(void *)0x0);
          pvStack_40 = UStack_3c.klass;
          iVar2 = iVar6;
          iVar3 = extraout_r1_01;
        }
        pvVar7 = __this->mItemList;
        if (pvVar7 == (void *)0x0) {
          targetVector.x = (float)func_0x00bbf674();
          targetVector.y = (float)(int)extraout_var_01;
          targetVector.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        }
        pvVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar7,iVar3,_DAT_00e69574);
        step_00.y = extraout_s4_00;
        step_00.x = extraout_s3_00;
        SetLowerThan((UIDragList *)&UStack_3c,(UIDraggableListItem *)__this,targetVector,
                     SUB41(pvVar7,0),step_00,pvStack_40);
        pvVar7 = __this->mItemList;
        pvStack_40 = UStack_3c.klass;
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar7,_DAT_00e69570);
        pvVar7 = __this->mItemList;
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar7,_DAT_00e69570);
        func_0x00112ae4(iVar3 + iVar5 + -1,iVar6);
        bVar1 = false;
        iVar5 = extraout_r1_02;
      } while (extraout_r1_02 != iVar2);
    }
  }
  return;
}
