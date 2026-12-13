// VSMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float VSMath__GetDamageInVS (Il2CppObject* __this, float damage, const MethodInfo* method);
// RVA 0x2cd04c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float VSMath::GetDamageInVS(void *__this,float damage,void *method)

{
  float fVar1;
  undefined4 uVar2;
  
  if (cRam00e728ec == '\0') {
    damage = (float)func_0x00b9583c(0x3142);
    cRam00e728ec = '\x01';
  }
  if (((*(byte *)(_DAT_00e65020 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65020 + 0x60) == 0)) {
    damage = (float)func_0x00ba83b8(damage);
  }
  uVar2 = *(undefined4 *)(*(int *)(_DAT_00e65020 + 0x50) + 4);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8(damage);
  }
  fVar1 = (float)func_0x00111e24(method,uVar2);
  return fVar1 * 10.0;
}
