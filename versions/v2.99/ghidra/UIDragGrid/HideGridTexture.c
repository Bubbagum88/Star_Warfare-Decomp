// UIDragGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragGrid__HideGridTexture (UIDragGrid_o* __this, int32_t gridID, const MethodInfo* method);
// RVA 0x4afb70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::HideGridTexture(UIDragGrid *__this,int gridID,void *method)

{
  int iVar1;
  void *pvVar2;
  
  if (cRam00e72f47 == '\0') {
    func_0x00b9583c(0x2c69);
    cRam00e72f47 = '\x01';
  }
  pvVar2 = __this->m_dragIcons;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar2,gridID,_DAT_00e68fb4);
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = *(int *)((int)pvVar2 + 0xc);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  *(undefined1 *)(iVar1 + 0x20) = 0;
  return;
}
