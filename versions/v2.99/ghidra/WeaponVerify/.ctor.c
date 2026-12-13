// WeaponVerify - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WeaponVerify___ctor (WeaponVerify_o* __this, int32_t gunID, const MethodInfo* method);
// RVA 0x2d8834

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponVerify::_ctor(WeaponVerify *__this,int gunID,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
                    /* WARNING: Could not recover jumptable at 0x002e8864. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0xd4))(__this,gunID,*(undefined4 *)((int)__this->klass + 0xd8));
  return;
}
