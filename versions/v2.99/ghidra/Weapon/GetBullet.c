// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Weapon__GetBullet (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d3b78

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::GetBullet(Weapon *__this,void *method)

{
  int iVar1;
  int max;
  
  if (cRam00e7290a == '\0') {
    func_0x00b9583c(0x315f);
    cRam00e7290a = '\x01';
  }
  iVar1 = __this->maxGunLoad + __this->capacity;
  __this->capacity = iVar1;
  max = __this->maxCapacity;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar1 = UnityEngine.Mathf::Clamp((void *)0x0,iVar1,0,max,(void *)0x0);
  __this->capacity = iVar1;
  return;
}
