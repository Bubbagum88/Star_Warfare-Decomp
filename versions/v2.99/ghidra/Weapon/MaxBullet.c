// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Weapon__MaxBullet (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d3d28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::MaxBullet(Weapon *__this,void *method)

{
                    /* WARNING: Could not recover jumptable at 0x002e3d38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0x1a4))
            (__this,__this->maxGunLoad,*(undefined4 *)((int)__this->klass + 0x1a8));
  return;
}
