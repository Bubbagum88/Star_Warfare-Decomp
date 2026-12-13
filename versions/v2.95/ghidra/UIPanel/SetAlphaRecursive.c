// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPanel__SetAlphaRecursive (UIPanel_o* __this, float val, bool rebuildList, const MethodInfo* method);
// RVA 0x516b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::SetAlphaRecursive(UIPanel *__this,float val,bool rebuildList,void *method)

{
  undefined4 uVar1;
  UIPanel *__this_00;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  
  if (cRam0141c2b4 == '\0') {
    uVar1 = func_0x00e8e864(0x800000eb);
    *(undefined4 *)PTR_DAT_0127ca94 = uVar1;
    cRam0141c2b4 = '\x01';
    val = extraout_s0;
  }
  if ((method != (void *)0x0) || (pvVar4 = __this->mChildPanels, pvVar4 == (void *)0x0)) {
    pvVar4 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                       ((UnityEngine_Component *)__this,true,*(void **)PTR_DAT_0127ca94);
    __this->mChildPanels = pvVar4;
    val = extraout_s0_00;
    if (pvVar4 == (void *)0x0) goto LAB_0005574a;
  }
  iVar2 = *(int *)((int)pvVar4 + 0xc);
  if (iVar2 < 1) {
    return;
  }
  uVar3 = 0;
  while (pvVar4 != (void *)0x0) {
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar3) {
      func_0x00e89b48();
      val = (float)func_0x00e89944();
    }
    __this_00 = *(UIPanel **)((int)pvVar4 + uVar3 * 4 + 0x10);
    if (__this_00 == (UIPanel *)0x0) break;
    set_alpha(__this_00,val,(void *)(uint)rebuildList);
    uVar3 = uVar3 + 1;
    if (iVar2 <= (int)uVar3) {
      return;
    }
    val = extraout_s0_01;
    pvVar4 = __this->mChildPanels;
  }
LAB_0005574a:
  func_0x00e899f0();
  return;
}
