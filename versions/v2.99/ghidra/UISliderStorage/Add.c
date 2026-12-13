// UISliderStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStorage__Add (UISliderStorage_o* __this, UISliderStorage_UIDragPanel_o* grid, const MethodInfo* method);
// RVA 0x50ab50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::Add(UISliderStorage *__this,UISliderStorage_UIDragPanel *grid,void *method)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  if (cRam00e73133 == '\0') {
    func_0x00b9583c(0x2e81);
    cRam00e73133 = '\x01';
  }
  if (grid == (UISliderStorage_UIDragPanel *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)grid,__this,(void *)0x0);
  pvVar4 = __this->m_PropsPanels;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = _DAT_00e698b0;
  iVar5 = *(int *)((int)pvVar4 + 8);
  iVar7 = *(int *)((int)pvVar4 + 0xc);
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  if (iVar7 == *(int *)(iVar5 + 0xc)) {
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    puVar2 = *(undefined4 **)(*(int *)(*(int *)(iVar6 + 0xc) + 0x54) + 0x44);
    pcVar3 = (code *)*puVar2;
    (*pcVar3)(pvVar4,1,puVar2,pcVar3,unaff_r4,unaff_r5);
  }
  iVar6 = *(int *)((int)pvVar4 + 8);
  uVar8 = *(uint *)((int)pvVar4 + 0xc);
  *(uint *)((int)pvVar4 + 0xc) = uVar8 + 1;
  if (iVar6 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar6 + 0xc) <= uVar8) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(UISliderStorage_UIDragPanel **)(iVar6 + uVar8 * 4 + 0x10) = grid;
  *(int *)((int)pvVar4 + 0x10) = *(int *)((int)pvVar4 + 0x10) + 1;
  return;
}
