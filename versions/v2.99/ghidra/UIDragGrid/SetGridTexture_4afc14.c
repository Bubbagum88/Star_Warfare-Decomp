// UIDragGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragGrid__SetGridTexture (UIDragGrid_o* __this, int32_t gridID, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x4afc14

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::SetGridTexture
               (UIDragGrid *__this,int gridID,UnitUI *ui,int frame,int module,void *method)

{
  void *pvVar1;
  int iVar2;
  UIImage *pUVar3;
  void *pvVar4;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  void *pvStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  int iStack_34;
  void *apvStack_30 [4];
  
  if (cRam00e72f48 == '\0') {
    func_0x00b9583c(0x2c6a);
    cRam00e72f48 = '\x01';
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
  *(undefined1 *)(iVar2 + 0x20) = 1;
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
  UIImage::SetTexture(pUVar3,ui,frame,module,(void *)0x0);
  pvVar1 = __this->m_dragIcons;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar1,gridID,_DAT_00e68fb4);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = __this->m_dragIcons;
  pUVar3 = *(UIImage **)((int)pvVar1 + 0xc);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar4,gridID,_DAT_00e68fb4);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = *(void **)((int)pvVar1 + 0x14);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  value = UIImage::get_Rect((UIImage *)apvStack_30,pvVar1);
  if (pUVar3 == (UIImage *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  UIImage::set_Rect(pUVar3,value,apvStack_30[0]);
  pvVar1 = __this->m_dragIcons;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar1,gridID,_DAT_00e68fb4);
  pvVar4 = __this->m_dragIcons;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar4,gridID,_DAT_00e68fb4);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = *(void **)((int)pvVar4 + 0xc);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIImage::GetObjectRect((UIImage *)&pvStack_40,pvVar4);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(void **)((int)pvVar1 + 0x1c) = pvStack_40;
  *(void **)((int)pvVar1 + 0x20) = pvStack_3c;
  *(void **)((int)pvVar1 + 0x24) = pvStack_38;
  *(int *)((int)pvVar1 + 0x28) = iStack_34;
  return;
}
