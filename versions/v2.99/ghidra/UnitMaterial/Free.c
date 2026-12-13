// UnitMaterial - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UnitMaterial__Free (UnitMaterial_o* __this, const MethodInfo* method);
// RVA 0x2b1228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitMaterial::Free(UnitMaterial *__this,void *method)

{
  if (cRam00e72847 == '\0') {
    func_0x00b9583c(0x2f5e);
    cRam00e72847 = '\x01';
  }
  __this->material = (UnityEngine_Material *)0x0;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->strName = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  return;
}
