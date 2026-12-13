// UIDragGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragGrid__AddNum (UIDragGrid_o* __this, int32_t gridID, UnitUI_o* ui, int32_t frame, int32_t num, const MethodInfo* method);
// RVA 0x4af5f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::AddNum(UIDragGrid *__this,int gridID,UnitUI *ui,int frame,int num,void *method)

{
  UINumeric *pUVar1;
  System_String *numeric;
  void *pvVar2;
  int iVar3;
  void *__this_00;
  float extraout_s0;
  float value;
  UnityEngine_Rect value_00;
  undefined1 extraout_var [12];
  void *apvStack_34 [4];
  float fStack_24;
  
  if (cRam00e72f44 == '\0') {
    func_0x00b9583c(0x2c62);
    cRam00e72f44 = '\x01';
  }
  pvVar2 = __this->m_dragIcons;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar2,gridID,_DAT_00e68fb4);
  pUVar1 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  value = extraout_s0;
  UINumeric::_ctor(pUVar1,(void *)0x0);
  if (pvVar2 == (void *)0x0) {
    value = (float)func_0x00bbf674();
  }
  *(UINumeric **)((int)pvVar2 + 0x2c) = pUVar1;
  pvVar2 = __this->m_dragIcons;
  if (pvVar2 == (void *)0x0) {
    value = (float)func_0x00bbf674();
  }
  pvVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar2,gridID,_DAT_00e68fb4);
  if (pvVar2 == (void *)0x0) {
    value = (float)func_0x00bbf674();
  }
  pUVar1 = *(UINumeric **)((int)pvVar2 + 0x2c);
  if (pUVar1 == (UINumeric *)0x0) {
    value = (float)func_0x00bbf674();
  }
  UINumeric::set_SpacingOffsetX(pUVar1,value,(void *)0xc0c00000);
  pvVar2 = __this->m_dragIcons;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar2,gridID,_DAT_00e68fb4);
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = *(UINumeric **)((int)pvVar2 + 0x2c);
  if (pUVar1 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UINumeric::set_AlignStyle(pUVar1,2,(void *)0x0);
  pvVar2 = __this->m_dragIcons;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar2,gridID,_DAT_00e68fb4);
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = *(UINumeric **)((int)pvVar2 + 0x2c);
  fStack_24 = (float)num;
  pvVar2 = (void *)func_0x00bcd24c(_DAT_00e635dc,&fStack_24);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  numeric = System.String::Format((void *)0x0,_DAT_00e71038,pvVar2,(void *)0x0);
  if (pUVar1 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UINumeric::SetNumeric(pUVar1,ui,1,numeric,(void *)0x0);
  pvVar2 = __this->m_dragIcons;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar2,gridID,_DAT_00e68fb4);
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = *(int *)((int)pvVar2 + 0x2c);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  *(UIDragGrid **)(iVar3 + 8) = __this;
  pvVar2 = __this->m_dragIcons;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar2,gridID,_DAT_00e68fb4);
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = __this->m_dragIcons;
  pUVar1 = *(UINumeric **)((int)pvVar2 + 0x2c);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (__this_00,gridID,_DAT_00e68fb4);
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = *(void **)((int)pvVar2 + 0x14);
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_00 = UIImage::get_Rect((UIImage *)apvStack_34,pvVar2);
  if (pUVar1 == (UINumeric *)0x0) {
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var._0_4_;
    value_00.m_Width = (float)extraout_var._4_4_;
    value_00.m_Height = (float)extraout_var._8_4_;
  }
  UINumeric::set_Rect(pUVar1,value_00,apvStack_34[0]);
  return;
}
