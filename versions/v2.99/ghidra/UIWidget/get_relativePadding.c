// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector4_o UIWidget__get_relativePadding (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x2afbc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector4 UIWidget::get_relativePadding(UIWidget *__this,void *method)

{
  UnityEngine_Vector4 UVar1;
  
  if (cRam00e7283f == '\0') {
    func_0x00b9583c(0x2f25);
    cRam00e7283f = '\x01';
  }
  if (((*(byte *)(_DAT_00e643b0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar1 = UnityEngine.Vector4::get_zero(__this,(void *)0x0);
  return UVar1;
}
