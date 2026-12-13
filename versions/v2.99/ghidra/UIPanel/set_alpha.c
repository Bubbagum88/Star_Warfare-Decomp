// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__set_alpha (UIPanel_o* __this, float value, const MethodInfo* method);
// RVA 0x4177ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::set_alpha(UIPanel *__this,float value,void *method)

{
  float extraout_r0;
  UnityEngine_Material *mat;
  UIWidget *pUVar1;
  void *method_00;
  int iVar2;
  void *pvVar3;
  
  if (cRam00e72dc0 == '\0') {
    value = (float)func_0x00b9583c(0x2db8);
    cRam00e72dc0 = '\x01';
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    value = (float)func_0x00ba83b8();
  }
  iVar2 = 0;
  UnityEngine.Mathf::Clamp01((void *)0x0,value,method);
  if (__this->mAlpha == extraout_r0) {
    return;
  }
  __this->mAlpha = extraout_r0;
  __this->mCheckVisibility = true;
  while( true ) {
    pvVar3 = __this->mDrawCalls;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar3 + 0xc) <= iVar2) break;
    pvVar3 = __this->mDrawCalls;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = BetterList<UIWidget>::get_Item(pvVar3,iVar2,_DAT_00e696a8);
    if (pUVar1 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    mat = UIDrawCall::get_material((UIDrawCall *)pUVar1,(void *)0x0);
    MarkMaterialAsChanged(__this,mat,false,method_00);
    iVar2 = iVar2 + 1;
  }
  iVar2 = 0;
  while( true ) {
    pvVar3 = __this->mWidgets;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar3 + 0xc) <= iVar2) break;
    pvVar3 = __this->mWidgets;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = BetterList<UIWidget>::get_Item(pvVar3,iVar2,_DAT_00e696ac);
    if (pUVar1 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    UIWidget::MarkAsChangedLite(pUVar1,(void *)0x0);
    iVar2 = iVar2 + 1;
  }
  return;
}
