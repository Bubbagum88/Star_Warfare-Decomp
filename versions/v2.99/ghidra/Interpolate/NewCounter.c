// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_IEnumerable_float__o* Interpolate__NewCounter (Il2CppObject* __this, int32_t start, int32_t end, int32_t step, const MethodInfo* method);
// RVA 0x1f3214

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewCounter(void *__this,int start,int end,int step,void *method)

{
  uint uVar1;
  int unaff_r8;
  char in_OV;
  undefined8 uVar2;
  
  uVar2 = func_0x0034a7a0();
  uVar1 = (int)uVar2 >> 0x20 & unaff_r8 << 0x10;
  if ((int)uVar1 < 0 != (bool)in_OV) {
    *(uint *)((int)((ulonglong)uVar2 >> 0x20) + uVar1) = uVar1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
