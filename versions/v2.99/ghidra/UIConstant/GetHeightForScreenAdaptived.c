// UIConstant - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UIConstant__GetHeightForScreenAdaptived (Il2CppObject* __this, int32_t v, const MethodInfo* method);
// RVA 0x49daac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIConstant::GetHeightForScreenAdaptived(void *__this,int v,void *method)

{
  uint in_fpscr;
  float fVar1;
  
  if (cRam00e72f0d == '\0') {
    func_0x00b9583c(0x2c23);
    cRam00e72f0d = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar1 = (float)VectorSignedToFloat(v,(byte)(in_fpscr >> 0x16) & 3);
  return (int)(fVar1 * *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 4));
}
