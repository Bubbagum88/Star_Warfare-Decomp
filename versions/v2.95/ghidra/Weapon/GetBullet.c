// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Weapon__GetBullet (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf478

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::GetBullet(Weapon *__this,void *method)

{
  int iVar1;
  
  iVar1 = __this->capacity + __this->maxGunLoad;
  __this->capacity = iVar1;
  iVar1 = UnityEngine.Mathf::Clamp((void *)0x0,iVar1,0,__this->maxCapacity,(void *)0x0);
  __this->capacity = iVar1;
  return;
}
