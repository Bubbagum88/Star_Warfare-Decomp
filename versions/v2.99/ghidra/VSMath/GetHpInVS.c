// VSMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t VSMath__GetHpInVS (Il2CppObject* __this, int32_t hp, const MethodInfo* method);
// RVA 0x2cd130

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int VSMath::GetHpInVS(void *__this,int hp,void *method)

{
  float fVar1;
  uint in_fpscr;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (cRam00e728ed == '\0') {
    func_0x00b9583c(0x3143);
    cRam00e728ed = '\x01';
  }
  if (((*(byte *)(_DAT_00e65020 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65020 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar3 = **(undefined4 **)(_DAT_00e65020 + 0x50);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar2 = VectorSignedToFloat(hp,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = (float)func_0x00111e24(uVar2,uVar3);
  return (int)(fVar1 * 0.5 + 300.0);
}
