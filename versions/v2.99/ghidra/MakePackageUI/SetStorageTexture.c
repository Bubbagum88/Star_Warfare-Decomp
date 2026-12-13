// MakePackageUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MakePackageUI__SetStorageTexture (MakePackageUI_o* __this, int32_t index, int32_t val, const MethodInfo* method);
// RVA 0x28715c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MakePackageUI::SetStorageTexture(MakePackageUI *__this,int index,int val,void *method)

{
  bool bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  int index_00;
  int iVar4;
  void *pvVar5;
  UISliderStorage *pUVar6;
  int iVar7;
  UIImage *pUVar8;
  void *__this_00;
  UIDragGrid *__this_01;
  UnitUI *ui;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UIImage aUStackY_1e28 [128];
  void *in_stack_ffffffd8;
  
  if (cRam00e72784 == '\0') {
    func_0x00b9583c(0x1a17);
    cRam00e72784 = '\x01';
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = pRVar2->vUI;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar5 + 0xc) < 0x15) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  iVar4 = val + -1;
  if (-1 < iVar4) {
    ui = *(UnitUI **)((int)pvVar5 + 0x60);
    pUVar6 = __this->swapStorage;
    if (pUVar6 == (UISliderStorage *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = pUVar6->m_PropsPanels;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar5,index / 9,_DAT_00e68fb0);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = *(UIDragGrid **)((int)pvVar5 + 0x3c);
    if (__this_01 == (UIDragGrid *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = 0x50 < iVar4;
    if (bVar1) {
      iVar4 = val + -0x52;
    }
    UIDragGrid::SetGridTexture(__this_01,index % 9,ui,(uint)bVar1,iVar4,(void *)0x0);
    return;
  }
  pUVar6 = __this->swapStorage;
  if (pUVar6 == (UISliderStorage *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = pUVar6->m_PropsPanels;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar5,index / 9,_DAT_00e68fb0);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = *(int *)((int)pvVar5 + 0x3c);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  index_00 = index % 9;
  if (cRam00e72f4a == '\0') {
    func_0x00b9583c(0x2c65,index_00,0);
    cRam00e72f4a = '\x01';
  }
  pvVar5 = *(void **)(iVar4 + 0x3c);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar5,index_00,_DAT_00e68fb4);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = *(int *)((int)pvVar5 + 0xc);
  if (iVar7 == 0) {
    func_0x00bbf674();
  }
  *(undefined1 *)(iVar7 + 0x20) = 0;
  pvVar5 = *(void **)(iVar4 + 0x3c);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar5,index_00,_DAT_00e68fb4);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = *(UIImage **)((int)pvVar5 + 0xc);
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::Free(pUVar8,(void *)0x0);
  pvVar5 = *(void **)(iVar4 + 0x3c);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar5,index_00,_DAT_00e68fb4);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = *(void **)(iVar4 + 0x3c);
  pUVar8 = *(UIImage **)((int)pvVar5 + 0xc);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (__this_00,index_00,_DAT_00e68fb4);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = *(void **)((int)pvVar5 + 0x14);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  value = UIImage::get_Rect(aUStackY_1e28 + 0x80,pvVar5);
  if (pUVar8 == (UIImage *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  UIImage::set_Rect(pUVar8,value,in_stack_ffffffd8);
  return;
}
