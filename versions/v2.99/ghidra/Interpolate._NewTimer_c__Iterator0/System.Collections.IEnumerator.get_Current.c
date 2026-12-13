// Interpolate.<NewTimer>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Il2CppObject* Interpolate__NewTimer_c__Iterator0__System_Collections_IEnumerator_get_Current (Interpolate__NewTimer_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x1f66a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate.<NewTimer>c__Iterator0::System_Collections_IEnumerator_get_Current
                 (void *__this,void *method)

{
  int in_r2;
  int in_r3;
  undefined4 in_r12;
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)register0x00000054;
  do {
    *(undefined4 *)(puVar1 + -4) = 0x2066aa;
    *(undefined1 **)(puVar1 + -8) = puVar1;
    *(undefined4 *)(puVar1 + -0xc) = in_r12;
    *(int *)(puVar1 + -0x10) = in_r3;
    *(void **)(in_r2 + (int)__this) = __this;
    __this = (void *)(in_r2 >> 0x20);
    in_r3 = (int)__this << 2;
    *(void **)(puVar1 + -0x10) = method;
    *(int *)(puVar1 + -0xc) = in_r2;
    puVar1 = puVar1 + -0x10;
  } while( true );
}
