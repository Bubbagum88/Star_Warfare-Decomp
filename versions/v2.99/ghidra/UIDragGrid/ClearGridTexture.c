// UIDragGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragGrid__ClearGridTexture (UIDragGrid_o* __this, int32_t gridID, const MethodInfo* method);
// RVA 0x4b0028

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::ClearGridTexture(UIDragGrid *__this,int gridID,void *method)

{
  void *pvVar1;
  int iVar2;
  UIImage *pUVar3;
  void *__this_00;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  void *apvStack_28 [4];
  
  if (cRam00e72f4a == '\0') {
    func_0x00b9583c(0x2c65);
    cRam00e72f4a = '\x01';
  }
  pvVar1 = __this->m_dragIcons;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar1,gridID,_DAT_00e68fb4);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = *(int *)((int)pvVar1 + 0xc);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  *(undefined1 *)(iVar2 + 0x20) = 0;
  pvVar1 = __this->m_dragIcons;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar1,gridID,_DAT_00e68fb4);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = *(UIImage **)((int)pvVar1 + 0xc);
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::Free(pUVar3,(void *)0x0);
  pvVar1 = __this->m_dragIcons;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar1,gridID,_DAT_00e68fb4);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = __this->m_dragIcons;
  pUVar3 = *(UIImage **)((int)pvVar1 + 0xc);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (__this_00,gridID,_DAT_00e68fb4);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = *(void **)((int)pvVar1 + 0x14);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  value = UIImage::get_Rect((UIImage *)apvStack_28,pvVar1);
  if (pUVar3 == (UIImage *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  UIImage::set_Rect(pUVar3,value,apvStack_28[0]);
  return;
}
