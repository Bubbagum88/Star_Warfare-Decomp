// RocketLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RocketLauncher__set_BulletCount (RocketLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1b650c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketLauncher::set_BulletCount(RocketLauncher *__this,int value,void *method)

{
  void *unaff_r5;
  
  __this->klass = (void *)0xe5900000;
  __this->monitor = unaff_r5;
  *(int *)&__this->attacked = (int)__this >> 0x20;
  *(RocketLauncher **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
