// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis__SetTargetPoint (CoopMantis_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x262c44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::SetTargetPoint(CoopMantis *__this,int type,void *method)

{
  undefined4 unaff_r4;
  
  *(undefined4 *)(type + 0x20) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
