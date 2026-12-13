// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UIDragList__GetIndex (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b1fd8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIDragList::GetIndex(UIDragList *__this,void *method)

{
  int iVar1;
  UnityEngine_Component *__this_00;
  UnityEngine_Transform *method_00;
  int index;
  int iVar2;
  void *pvVar3;
  float fVar4;
  ulonglong uVar5;
  UnityEngine_Transform UStack_44;
  
  if (cRam00e72f5b == '\0') {
    func_0x00b9583c(0x2c73);
    method = (void *)0x1;
    cRam00e72f5b = '\x01';
  }
  iVar2 = 0;
  if (__this->dir == 1) {
    index = 0;
    fVar4 = 9999.0;
    iVar2 = 0;
    uVar5 = CONCAT44(method,&UNK_00972414);
    while( true ) {
      pvVar3 = __this->mItemList;
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674((int)uVar5,(int)(uVar5 >> 0x20));
      }
      iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e69570);
      if (iVar1 <= index) break;
      pvVar3 = __this->mItemList;
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar3,index,_DAT_00e69574);
      if (__this_00 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      method_00 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
      if (method_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localPosition(&UStack_44,method_00);
      pvVar3 = UStack_44.monitor;
      uVar5 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e643b4 + 0xb2),_DAT_00e643b4);
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) &&
         (uVar5 = CONCAT44(*(int *)(_DAT_00e643b4 + 0x60),_DAT_00e643b4),
         *(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        uVar5 = func_0x00ba83b8();
      }
      if (ABS((float)pvVar3) < fVar4) {
        iVar2 = index;
        fVar4 = ABS((float)pvVar3);
      }
      index = index + 1;
    }
  }
  return iVar2;
}
