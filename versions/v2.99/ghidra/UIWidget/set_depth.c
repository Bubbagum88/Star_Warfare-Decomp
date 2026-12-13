// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIWidget__set_depth (UIWidget_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2adb74

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::set_depth(UIWidget *__this,int value,void *method)

{
  bool bVar1;
  UIWidget *item;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  UIPanel *pUVar2;
  void *pvVar3;
  
  if (cRam00e7282e == '\0') {
    func_0x00b9583c(0x2f2d);
    cRam00e7282e = '\x01';
  }
  if (__this->mDepth == value) {
    return;
  }
  __this->mDepth = value;
  pUVar2 = __this->mPanel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return;
  }
  pUVar2 = __this->mPanel;
  item = (UIWidget *)
         (**(code **)((int)__this->klass + 0xd4))(__this,*(undefined4 *)((int)__this->klass + 0xd8))
  ;
  if (pUVar2 == (UIPanel *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72dc9 == '\0') {
    func_0x00b9583c(0x2db3,item,1,0,unaff_r4,unaff_r5);
    cRam00e72dc9 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)item,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar2->mDepthChanged = true;
    pvVar3 = pUVar2->mChanged;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = BetterList<UIWidget>::Contains(pvVar3,item,_DAT_00e696b8);
    if (bVar1) {
      return;
    }
    pvVar3 = pUVar2->mChanged;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    BetterList<UpdateManager.DestroyEntry>::Add
              (pvVar3,(UpdateManager_DestroyEntry *)item,_DAT_00e696bc);
    pUVar2->mChangedLastFrame = true;
  }
  return;
}
