// Spring - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spring__GunOff (Spring_o* __this, const MethodInfo* method);
// RVA 0x108d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spring::GunOff(Spring *__this,void *method)

{
  Weapon::GunOff((Weapon *)__this,(void *)0x0);
                    /* WARNING: Could not recover jumptable at 0x00118d88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0xdc))(__this,*(undefined4 *)((int)__this->klass + 0xe0));
  return;
}
