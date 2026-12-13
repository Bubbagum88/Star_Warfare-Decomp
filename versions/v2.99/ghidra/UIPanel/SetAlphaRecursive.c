// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__SetAlphaRecursive (UIPanel_o* __this, float val, bool rebuildList, const MethodInfo* method);
// RVA 0x417aa0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::SetAlphaRecursive(UIPanel *__this,float val,bool rebuildList,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  uint uVar3;
  UIPanel *__this_00;
  uint uVar4;
  float extraout_s0;
  float extraout_s0_00;
  
  if (cRam00e72dc1 == '\0') {
    val = (float)func_0x00b9583c(0x2dbc);
    cRam00e72dc1 = '\x01';
  }
  if ((method != (void *)0x0) || (pvVar1 = __this->mChildPanels, pvVar1 == (void *)0x0)) {
    pvVar1 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                       ((UnityEngine_Component *)__this,true,_DAT_00e696b0);
    __this->mChildPanels = pvVar1;
    val = extraout_s0;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  uVar4 = *(uint *)((int)pvVar1 + 0xc);
  if (0 < (int)uVar4) {
    uVar3 = 0;
    do {
      pvVar1 = __this->mChildPanels;
      if (pvVar1 == (void *)0x0) {
        val = (float)func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar1 + 0xc) <= uVar3) {
        uVar2 = func_0x00bc04b4();
        val = (float)func_0x00bbf534(uVar2,0);
      }
      __this_00 = *(UIPanel **)((int)pvVar1 + uVar3 * 4 + 0x10);
      if (__this_00 == (UIPanel *)0x0) {
        val = (float)func_0x00bbf674();
      }
      set_alpha(__this_00,val,(void *)(uint)rebuildList);
      uVar3 = uVar3 + 1;
      val = extraout_s0_00;
    } while (uVar4 != uVar3);
  }
  return;
}
