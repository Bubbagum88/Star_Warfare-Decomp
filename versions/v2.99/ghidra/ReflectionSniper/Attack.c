// ReflectionSniper - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReflectionSniper__Attack (ReflectionSniper_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3917c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::Attack(ReflectionSniper *__this,float deltaTime,void *method)

{
  int in_r3;
  
  *(ReflectionSniper **)((int)&__this->klass + in_r3) = __this;
  *(uint *)(((uint)__this >> 1) + 0xe3a00000) = (uint)__this >> 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
