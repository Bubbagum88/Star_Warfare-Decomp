// LagRotation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LagRotation__CoroutineUpdate (LagRotation_o* __this, float delta, const MethodInfo* method);
// RVA 0x1fcb48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LagRotation::CoroutineUpdate(LagRotation *__this,float delta,void *method)

{
  *(LagRotation **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
