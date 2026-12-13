// VSMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float VSMath__GetFlyGrenadeRadiusInVS (Il2CppObject* __this, float radius, const MethodInfo* method);
// RVA 0x2cd28c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float VSMath::GetFlyGrenadeRadiusInVS(void *__this,float radius,void *method)

{
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr14;
  
  coprocessor_moveto(10,1,0,__this,in_cr1,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  *(char *)(unaff_r6 * 4 + 9) = (char)method;
  *(undefined1 *)(unaff_r6 * 4 + (int)method) = 0x88;
  *(undefined1 *)((int)method * 2) = 0x88;
  *(char *)((int)method + ((uint)__this >> 8)) = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
