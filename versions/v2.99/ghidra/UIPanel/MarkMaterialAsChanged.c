// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__MarkMaterialAsChanged (UIPanel_o* __this, UnityEngine_Material_o* mat, bool sort, const MethodInfo* method);
// RVA 0x417990

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::MarkMaterialAsChanged
               (UIPanel *__this,UnityEngine_Material *mat,bool sort,void *method)

{
  bool bVar1;
  void *pvVar2;
  
  if (cRam00e72dc9 == '\0') {
    func_0x00b9583c(0x2db3);
    cRam00e72dc9 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)mat,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (sort) {
      __this->mDepthChanged = true;
    }
    pvVar2 = __this->mChanged;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = BetterList<UIWidget>::Contains(pvVar2,(UIWidget *)mat,_DAT_00e696b8);
    if (bVar1) {
      return;
    }
    pvVar2 = __this->mChanged;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    BetterList<UpdateManager.DestroyEntry>::Add
              (pvVar2,(UpdateManager_DestroyEntry *)mat,_DAT_00e696bc);
    __this->mChangedLastFrame = true;
  }
  return;
}
