// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Weapon__AddBullets (Weapon_o* __this, int32_t num, const MethodInfo* method);
// RVA 0x2d3c2c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::AddBullets(Weapon *__this,int num,void *method)

{
  int iVar1;
  
  if (cRam00e7290b == '\0') {
    func_0x00b9583c(0x315a);
    cRam00e7290b = '\x01';
  }
  iVar1 = (**(code **)((int)__this->klass + 0x19c))
                    (__this,*(undefined4 *)((int)__this->klass + 0x1a0));
  (**(code **)((int)__this->klass + 0x1a4))
            (__this,iVar1 + num,*(undefined4 *)((int)__this->klass + 0x1a8));
  iVar1 = (**(code **)((int)__this->klass + 0x19c))
                    (__this,*(undefined4 *)((int)__this->klass + 0x1a0));
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar1 = UnityEngine.Mathf::Clamp((void *)0x0,iVar1,0,9999,(void *)0x0);
                    /* WARNING: Could not recover jumptable at 0x002e3d14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0x1a4))
            (__this,iVar1,*(undefined4 *)((int)__this->klass + 0x1a8));
  return;
}
