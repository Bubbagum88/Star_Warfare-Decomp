// Interpolate.<NewCounter>c__Iterator1 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Il2CppObject* Interpolate__NewCounter_c__Iterator1__System_Collections_IEnumerator_get_Current (Interpolate__NewCounter_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x1f5e38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate.<NewCounter>c__Iterator1::System_Collections_IEnumerator_get_Current
                 (void *__this,void *method)

{
  int in_r2;
  undefined4 in_r12;
  undefined4 *puVar1;
  int aiStack_30 [8];
  undefined1 auStack_10 [8];
  
  puVar1 = (undefined4 *)auStack_10;
  do {
    *puVar1 = method;
    puVar1[1] = in_r2;
    puVar1[-1] = 0x2066aa;
    puVar1[-2] = puVar1;
    puVar1[-3] = in_r12;
    puVar1[-4] = (int)__this << 2;
    puVar1 = puVar1 + -4;
    *(void **)(in_r2 + (int)__this) = __this;
    __this = (void *)(in_r2 >> 0x20);
  } while( true );
}
