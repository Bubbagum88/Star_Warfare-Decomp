// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPanel__set_alpha (UIPanel_o* __this, float value, const MethodInfo* method);
// RVA 0x51518

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::set_alpha(UIPanel *__this,float value,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  float extraout_r0;
  void *pvVar3;
  UIWidget *pUVar4;
  UnityEngine_Material *mat;
  void *method_00;
  int iVar5;
  float extraout_s0;
  
  if (cRam0141c2b0 == '\0') {
    uVar2 = func_0x00e8e864(0x800000e9);
    *(undefined4 *)PTR_DAT_0127ca10 = uVar2;
    uVar2 = func_0x00e8e864(0x800000ea);
    *(undefined4 *)PTR_DAT_0127ca14 = uVar2;
    cRam0141c2b0 = '\x01';
    value = extraout_s0;
  }
  UnityEngine.Mathf::Clamp01((void *)0x0,value,method);
  if (__this->mAlpha == extraout_r0) {
    return;
  }
  __this->mAlpha = extraout_r0;
  __this->mCheckVisibility = true;
  puVar1 = PTR_DAT_0127ca10;
  pvVar3 = __this->mDrawCalls;
  if (pvVar3 != (void *)0x0) {
    iVar5 = 0;
    do {
      if (*(int *)((int)pvVar3 + 0xc) <= iVar5) goto LAB_000555c8;
      pUVar4 = BetterList<UIWidget>::get_Item(pvVar3,iVar5,*(void **)puVar1);
      if (pUVar4 == (UIWidget *)0x0) goto LAB_000555f8;
      mat = UIDrawCall::get_material((UIDrawCall *)pUVar4,(void *)0x0);
      MarkMaterialAsChanged(__this,mat,false,method_00);
      pvVar3 = __this->mDrawCalls;
      iVar5 = iVar5 + 1;
    } while (pvVar3 != (void *)0x0);
  }
  func_0x00e899f0();
LAB_000555c8:
  puVar1 = PTR_DAT_0127ca14;
  pvVar3 = __this->mWidgets;
  if (pvVar3 != (void *)0x0) {
    iVar5 = 0;
    do {
      if (*(int *)((int)pvVar3 + 0xc) <= iVar5) {
        return;
      }
      pUVar4 = BetterList<UIWidget>::get_Item(pvVar3,iVar5,*(void **)puVar1);
      if (pUVar4 == (UIWidget *)0x0) break;
      UIWidget::MarkAsChangedLite(pUVar4,(void *)0x0);
      pvVar3 = __this->mWidgets;
      iVar5 = iVar5 + 1;
    } while (pvVar3 != (void *)0x0);
  }
LAB_000555f8:
  func_0x00e899f0();
  return;
}
