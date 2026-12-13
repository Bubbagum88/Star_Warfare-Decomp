// ReflectionSniper - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReflectionSniper__StopFire (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0x390f90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::StopFire(ReflectionSniper *__this,void *method)

{
  undefined4 *in_r2;
  undefined4 in_r3;
  undefined4 unaff_r7;
  char in_CY;
  
  __this[-0x177c2a].gunfire = (UnityEngine_Transform *)0xe59450e4;
  if (in_CY == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *in_r2 = __this;
  in_r2[1] = method;
  in_r2[2] = in_r3;
  in_r2[3] = unaff_r7;
  *(undefined1 *)((int)method + 0x1f) = 0xe4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
