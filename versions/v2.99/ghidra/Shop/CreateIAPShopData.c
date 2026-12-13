// Shop - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Shop__CreateIAPShopData (Shop_o* __this, const MethodInfo* method);
// RVA 0x1d0a28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Shop::CreateIAPShopData(Shop *__this,void *method)

{
  IAPItem *pIVar1;
  undefined4 uVar2;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  void *pvVar5;
  int iVar6;
  undefined4 unaff_r6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  if (cRam00e72486 == '\0') {
    func_0x00b9583c(0x24fc);
    method = (void *)0x1;
    cRam00e72486 = '\x01';
  }
  pIVar1 = (IAPItem *)func_0x00bcd2dc(_DAT_00e65ae8,method);
  IAPItem::_ctor(pIVar1,(void *)0x0);
  if (pIVar1 == (IAPItem *)0x0) {
    func_0x00bbf674();
    IAPItem::set_ID((IAPItem *)0x0,_DAT_00e71b20,(void *)0x0);
    func_0x00bbf674();
    uRam00000008 = 1;
    func_0x00bbf674();
    IAPItem::set_Name((IAPItem *)0x0,0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    IAPItem::set_ID(pIVar1,_DAT_00e71b20,(void *)0x0);
    pIVar1->iType = 1;
    IAPItem::set_Name(pIVar1,0,(void *)0x0);
  }
  IAPItem::set_Desc(pIVar1,_DAT_00e71b24,(void *)0x0);
  AddIAPItem(__this,pIVar1,method_00);
  pIVar1 = (IAPItem *)func_0x00bcd2dc(_DAT_00e65ae8);
  IAPItem::_ctor(pIVar1,(void *)0x0);
  if (pIVar1 == (IAPItem *)0x0) {
    func_0x00bbf674();
    IAPItem::set_ID((IAPItem *)0x0,_DAT_00e71b28,(void *)0x0);
    func_0x00bbf674();
    uRam00000008 = 2;
    func_0x00bbf674();
    IAPItem::set_Name((IAPItem *)0x0,1,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    IAPItem::set_ID(pIVar1,_DAT_00e71b28,(void *)0x0);
    pIVar1->iType = 2;
    IAPItem::set_Name(pIVar1,1,(void *)0x0);
  }
  IAPItem::set_Desc(pIVar1,_DAT_00e71b2c,(void *)0x0);
  AddIAPItem(__this,pIVar1,method_01);
  pIVar1 = (IAPItem *)func_0x00bcd2dc(_DAT_00e65ae8);
  IAPItem::_ctor(pIVar1,(void *)0x0);
  if (pIVar1 == (IAPItem *)0x0) {
    func_0x00bbf674();
    IAPItem::set_ID((IAPItem *)0x0,_DAT_00e71b30,(void *)0x0);
    func_0x00bbf674();
    uRam00000008 = 0;
    func_0x00bbf674();
    IAPItem::set_Name((IAPItem *)0x0,2,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    IAPItem::set_ID(pIVar1,_DAT_00e71b30,(void *)0x0);
    pIVar1->iType = 0;
    IAPItem::set_Name(pIVar1,2,(void *)0x0);
  }
  IAPItem::set_Desc(pIVar1,_DAT_00e71b34,(void *)0x0);
  AddIAPItem(__this,pIVar1,method_02);
  pIVar1 = (IAPItem *)func_0x00bcd2dc(_DAT_00e65ae8);
  IAPItem::_ctor(pIVar1,(void *)0x0);
  if (pIVar1 == (IAPItem *)0x0) {
    func_0x00bbf674();
    IAPItem::set_ID((IAPItem *)0x0,_DAT_00e71b38,(void *)0x0);
    func_0x00bbf674();
    uRam00000008 = 0;
    func_0x00bbf674();
    IAPItem::set_Name((IAPItem *)0x0,3,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    IAPItem::set_ID(pIVar1,_DAT_00e71b38,(void *)0x0);
    pIVar1->iType = 0;
    IAPItem::set_Name(pIVar1,3,(void *)0x0);
  }
  IAPItem::set_Desc(pIVar1,_DAT_00e71b3c,(void *)0x0);
  AddIAPItem(__this,pIVar1,method_03);
  pIVar1 = (IAPItem *)func_0x00bcd2dc(_DAT_00e65ae8);
  IAPItem::_ctor(pIVar1,(void *)0x0);
  if (pIVar1 == (IAPItem *)0x0) {
    func_0x00bbf674();
    IAPItem::set_ID((IAPItem *)0x0,_DAT_00e71b40,(void *)0x0);
    func_0x00bbf674();
    uRam00000008 = 0;
    func_0x00bbf674();
    IAPItem::set_Name((IAPItem *)0x0,4,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    IAPItem::set_ID(pIVar1,_DAT_00e71b40,(void *)0x0);
    pIVar1->iType = 0;
    IAPItem::set_Name(pIVar1,4,(void *)0x0);
  }
  IAPItem::set_Desc(pIVar1,_DAT_00e71b44,(void *)0x0);
  AddIAPItem(__this,pIVar1,method_04);
  pIVar1 = (IAPItem *)func_0x00bcd2dc(_DAT_00e65ae8);
  IAPItem::_ctor(pIVar1,(void *)0x0);
  if (pIVar1 == (IAPItem *)0x0) {
    func_0x00bbf674();
    IAPItem::set_ID((IAPItem *)0x0,_DAT_00e71b48,(void *)0x0);
    func_0x00bbf674();
    uRam00000008 = 0;
    func_0x00bbf674();
    IAPItem::set_Name((IAPItem *)0x0,5,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    IAPItem::set_ID(pIVar1,_DAT_00e71b48,(void *)0x0);
    pIVar1->iType = 0;
    IAPItem::set_Name(pIVar1,5,(void *)0x0);
  }
  IAPItem::set_Desc(pIVar1,_DAT_00e71b4c,(void *)0x0);
  AddIAPItem(__this,pIVar1,method_05);
  pIVar1 = (IAPItem *)func_0x00bcd2dc(_DAT_00e65ae8);
  IAPItem::_ctor(pIVar1,(void *)0x0);
  if (pIVar1 == (IAPItem *)0x0) {
    func_0x00bbf674();
    IAPItem::set_ID((IAPItem *)0x0,_DAT_00e71b50,(void *)0x0);
    func_0x00bbf674();
    uRam00000008 = 0;
    func_0x00bbf674();
    IAPItem::set_Name((IAPItem *)0x0,6,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    IAPItem::set_ID(pIVar1,_DAT_00e71b50,(void *)0x0);
    pIVar1->iType = 0;
    IAPItem::set_Name(pIVar1,6,(void *)0x0);
  }
  IAPItem::set_Desc(pIVar1,_DAT_00e71b54,(void *)0x0);
  AddIAPItem(__this,pIVar1,method_06);
  pIVar1 = (IAPItem *)func_0x00bcd2dc(_DAT_00e65ae8);
  IAPItem::_ctor(pIVar1,(void *)0x0);
  if (pIVar1 == (IAPItem *)0x0) {
    func_0x00bbf674();
    IAPItem::set_ID((IAPItem *)0x0,_DAT_00e71b58,(void *)0x0);
    func_0x00bbf674();
    uRam00000008 = 0;
    func_0x00bbf674();
    IAPItem::set_Name((IAPItem *)0x0,7,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    IAPItem::set_ID(pIVar1,_DAT_00e71b58,(void *)0x0);
    pIVar1->iType = 0;
    IAPItem::set_Name(pIVar1,7,(void *)0x0);
  }
  IAPItem::set_Desc(pIVar1,_DAT_00e71b5c,(void *)0x0);
  AddIAPItem(__this,pIVar1,method_07);
  pIVar1 = (IAPItem *)func_0x00bcd2dc(_DAT_00e65ae8);
  IAPItem::_ctor(pIVar1,(void *)0x0);
  if (pIVar1 == (IAPItem *)0x0) {
    func_0x00bbf674();
    IAPItem::set_ID((IAPItem *)0x0,_DAT_00e71b60,(void *)0x0);
    func_0x00bbf674();
    uRam00000008 = 0;
    func_0x00bbf674();
    IAPItem::set_Name((IAPItem *)0x0,8,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    IAPItem::set_ID(pIVar1,_DAT_00e71b60,(void *)0x0);
    pIVar1->iType = 0;
    IAPItem::set_Name(pIVar1,8,(void *)0x0);
  }
  IAPItem::set_Desc(pIVar1,_DAT_00e71b64,(void *)0x0);
  if (cRam00e72487 == '\0') {
    func_0x00b9583c(0x24fb);
    cRam00e72487 = '\x01';
  }
  pvVar5 = __this->itemList;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = _DAT_00e692f0;
  iVar6 = *(int *)((int)pvVar5 + 8);
  iVar8 = *(int *)((int)pvVar5 + 0xc);
  if (iVar6 == 0) {
    func_0x00bbf674();
  }
  if (iVar8 == *(int *)(iVar6 + 0xc)) {
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    puVar3 = *(undefined4 **)(*(int *)(*(int *)(iVar7 + 0xc) + 0x54) + 0x44);
    pcVar4 = (code *)*puVar3;
    (*pcVar4)(pvVar5,1,puVar3,pcVar4,unaff_r4,unaff_r5,unaff_r6);
  }
  iVar7 = *(int *)((int)pvVar5 + 8);
  uVar9 = *(uint *)((int)pvVar5 + 0xc);
  *(uint *)((int)pvVar5 + 0xc) = uVar9 + 1;
  if (iVar7 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar7 + 0xc) <= uVar9) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(IAPItem **)(iVar7 + uVar9 * 4 + 0x10) = pIVar1;
  *(int *)((int)pvVar5 + 0x10) = *(int *)((int)pvVar5 + 0x10) + 1;
  return;
}
