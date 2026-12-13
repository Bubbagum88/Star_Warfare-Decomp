// UIDragList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UIDragList__GetIndex (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23bc20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIDragList::GetIndex(UIDragList *__this,void *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_Component *__this_00;
  UnityEngine_Transform *method_00;
  int iVar3;
  int iVar4;
  void **ppvVar5;
  float fVar6;
  undefined8 uVar7;
  UnityEngine_Vector3 UVar8;
  undefined1 auVar9 [12];
  float fVar10;
  UnityEngine_Transform UStack_38;
  undefined4 *puStack_28;
  
  if (__this->dir == 1) {
    if (__this->mItemList != (void *)0x0) {
      fVar10 = 9999.0;
      ppvVar5 = &UStack_38.m_UnityRuntimeReferenceData.cachedPtr;
      iVar3 = 0;
      iVar4 = 0;
      while( true ) {
        func_0x00e97d5c(ppvVar5,0x14);
        iVar2 = (*(code *)*puStack_28)(UStack_38.m_UnityRuntimeReferenceData.cachedPtr);
        if (iVar2 <= iVar4) {
          return iVar3;
        }
        if (__this->mItemList == (void *)0x0) break;
        func_0x00e97d5c(ppvVar5,0x1f);
        __this_00 = (UnityEngine_Component *)
                    (*(code *)*puStack_28)(UStack_38.m_UnityRuntimeReferenceData.cachedPtr,iVar4);
        if ((__this_00 == (UnityEngine_Component *)0x0) ||
           (method_00 = UnityEngine.Component::get_transform(__this_00,(void *)0x0),
           method_00 == (UnityEngine_Transform *)0x0)) break;
        UVar8 = UnityEngine.Transform::get_localPosition(&UStack_38,method_00);
        auVar9._4_8_ = UVar8._4_8_;
        auVar9._0_4_ = UStack_38.monitor;
        uVar7 = FloatVectorAbsolute(auVar9._0_8_,4);
        fVar6 = (float)uVar7;
        bVar1 = fVar6 < fVar10;
        if (bVar1) {
          fVar10 = fVar6;
        }
        if (bVar1) {
          iVar3 = iVar4;
        }
        iVar4 = iVar4 + 1;
        if (__this->mItemList == (void *)0x0) break;
      }
    }
    func_0x00e899f0();
  }
  return 0;
}
