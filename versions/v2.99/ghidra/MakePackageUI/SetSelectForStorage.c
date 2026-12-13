// MakePackageUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MakePackageUI__SetSelectForStorage (MakePackageUI_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x289678

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MakePackageUI::SetSelectForStorage(MakePackageUI *__this,int id,void *method)

{
  void *pvVar1;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  UISliderStorage *__this_00;
  undefined4 unaff_r6;
  UIDragGrid *pUVar3;
  UIImage *pUVar4;
  int iVar5;
  UIControl *__this_01;
  
  pUVar3 = __this->gridPackage;
  if (pUVar3 == (UIDragGrid *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = pUVar3->m_Selected;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar4,false,(void *)0x0);
  pUVar3 = __this->gridPackage;
  if (pUVar3 == (UIDragGrid *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = pUVar3->m_Selected;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Id((UIControl *)pUVar4,-1,(void *)0x0);
  __this_00 = __this->swapStorage;
  uVar2 = extraout_r3;
  if (__this_00 == (UISliderStorage *)0x0) {
    func_0x00bbf674();
    uVar2 = extraout_r3_00;
  }
  pvVar1 = (void *)id;
  if (cRam00e7313e == '\0') {
    func_0x00b9583c(0x2e8b,id,0,uVar2,unaff_r4,unaff_r5,unaff_r6);
    pvVar1 = (void *)0x1;
    cRam00e7313e = '\x01';
  }
  UISliderStorage::ClearSelected(__this_00,pvVar1);
  pvVar1 = __this_00->m_PropsPanels;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar1,id / 9,_DAT_00e68fb0);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = *(int *)((int)pvVar1 + 0x3c);
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  __this_01 = *(UIControl **)(iVar5 + 0x54);
  if (__this_01 == (UIControl *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible(__this_01,true,(void *)0x0);
  pvVar1 = __this_00->m_PropsPanels;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar1,id / 9,_DAT_00e68fb0);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = *(int *)((int)pvVar1 + 0x3c);
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  iVar5 = *(int *)(iVar5 + 0x54);
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  *(int *)(iVar5 + 0xc) = id % 9;
  return;
}
