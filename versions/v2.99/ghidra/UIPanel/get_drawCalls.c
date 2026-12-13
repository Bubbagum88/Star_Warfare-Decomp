// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// BetterList_UIDrawCall__o* UIPanel__get_drawCalls (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x417d04

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIPanel::get_drawCalls(UIPanel *__this,void *method)

{
  bool bVar1;
  uint uVar2;
  UIWidget *x;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  
  uVar2 = (uint)bRam00e72dc5;
  if (uVar2 == 0) {
    func_0x00b9583c(0x2dac);
    uVar2 = 0xa4b07d;
    method = (void *)0x1;
    bRam00e72dc5 = 1;
  }
  pvVar3 = __this->mDrawCalls;
  pvVar4 = pvVar3;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674(uVar2,method);
    pvVar4 = __this->mDrawCalls;
  }
  if (0 < *(int *)((int)pvVar3 + 0xc)) {
    iVar5 = *(int *)((int)pvVar3 + 0xc) + 1;
    do {
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      x = BetterList<UIWidget>::get_Item(pvVar4,iVar5 + -2,_DAT_00e696a8);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        pvVar4 = __this->mDrawCalls;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        BetterList<UpdateManager.DestroyEntry>::RemoveAt(pvVar4,iVar5 + -2,_DAT_00e696b4);
      }
      pvVar4 = __this->mDrawCalls;
      iVar5 = iVar5 + -1;
    } while (1 < iVar5);
  }
  return pvVar4;
}
