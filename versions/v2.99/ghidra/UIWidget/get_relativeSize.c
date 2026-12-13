// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UIWidget__get_relativeSize (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x2afb38

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIWidget::get_relativeSize(UIWidget *__this,void *method)

{
  UnityEngine_Vector2 UVar1;
  
  if (cRam00e7283e == '\0') {
    func_0x00b9583c(0x2f26);
    cRam00e7283e = '\x01';
  }
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar1 = UnityEngine.Vector2::get_one(__this,(void *)0x0);
  return UVar1;
}
