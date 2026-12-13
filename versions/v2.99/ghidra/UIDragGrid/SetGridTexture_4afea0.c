// UIDragGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragGrid__SetGridTexture (UIDragGrid_o* __this, int32_t gridID, float factory, const MethodInfo* method);
// RVA 0x4afea0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::SetGridTexture(UIDragGrid *__this,int gridID,float factory,void *method)

{
  float fVar1;
  float fVar2;
  void *pvVar3;
  UIImage *__this_00;
  void *__this_01;
  UnityEngine_Vector2 size;
  void *pvStack_38;
  undefined4 uStack_34;
  
  if (cRam00e72f49 == '\0') {
    factory = (float)func_0x00b9583c(0x2c6b);
    cRam00e72f49 = '\x01';
  }
  pvVar3 = __this->m_dragIcons;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674(factory);
  }
  pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar3,gridID,_DAT_00e68fb4);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = __this->m_dragIcons;
  __this_00 = *(UIImage **)((int)pvVar3 + 0xc);
  if (__this_01 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (__this_01,gridID,_DAT_00e68fb4);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  fVar1 = (float)func_0x00ae9298((int)pvVar3 + 0x1c,0);
  pvVar3 = __this->m_dragIcons;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar3,gridID,_DAT_00e68fb4);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  fVar2 = (float)func_0x00ae92b8((int)pvVar3 + 0x1c,0);
  uStack_34 = 0;
  pvStack_38 = (void *)0x0;
  size = (UnityEngine_Vector2)
         func_0x00ae916c(&pvStack_38,fVar1 * (float)method,fVar2 * (float)method,0);
  if (__this_00 == (UIImage *)0x0) {
    size = (UnityEngine_Vector2)func_0x00bbf674();
  }
  UIImage::SetSize(__this_00,size,pvStack_38);
  return;
}
