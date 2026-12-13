// MLine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MLine___ctor (MLine_o* __this, const MethodInfo* method);
// RVA 0x2a2d84

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MLine::_ctor(MLine *__this,void *method)

{
  int in_r2;
  undefined4 *in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  
  *in_r3 = unaff_r5;
  in_r3[1] = unaff_r7;
  *(char *)(in_r2 + 0x1d) = (char)((int)__this >> 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
