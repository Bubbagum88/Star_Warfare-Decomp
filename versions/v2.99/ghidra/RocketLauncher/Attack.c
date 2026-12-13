// RocketLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RocketLauncher__Attack (RocketLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1b67c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketLauncher::Attack(RocketLauncher *__this,float deltaTime,void *method)

{
  *(RocketLauncher **)((int)method + 4) = __this;
  *(RocketLauncher **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
