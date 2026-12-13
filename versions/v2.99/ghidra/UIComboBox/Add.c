// UIComboBox - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIComboBox__Add (UIComboBox_o* __this, UIComboBox_UIItemIcon_o* control, const MethodInfo* method);
// RVA 0x499e64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::Add(UIComboBox *__this,UIComboBox_UIItemIcon *control,void *method)

{
  undefined4 uVar1;
  void *extraout_r2;
  void *extraout_r2_00;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  if (cRam00e72ef9 == '\0') {
    func_0x00b9583c(0x2c14);
    cRam00e72ef9 = '\x01';
    method = extraout_r2;
  }
  if (control == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
    method = extraout_r2_00;
  }
  UIComboBox.UIItemIcon::SetParentEx(control,__this,method);
  pvVar4 = __this->m_itemList;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = _DAT_00e6950c;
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
  *(UIComboBox_UIItemIcon **)(iVar6 + uVar8 * 4 + 0x10) = control;
  *(int *)((int)pvVar4 + 0x10) = *(int *)((int)pvVar4 + 0x10) + 1;
  return;
}
