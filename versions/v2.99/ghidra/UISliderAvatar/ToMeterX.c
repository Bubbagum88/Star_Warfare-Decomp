// UISliderAvatar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UISliderAvatar__ToMeterX (UISliderAvatar_o* __this, float val, const MethodInfo* method);
// RVA 0x42b9f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UISliderAvatar::ToMeterX(UISliderAvatar *__this,float val,void *method)

{
  if (cRam00e72e40 == '\0') {
    val = (float)func_0x00b9583c(0x2e37);
    cRam00e72e40 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8(val);
  }
  return (6.0 / *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8)) * (float)method;
}
