// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float NGUIMath__RotateTowards (Il2CppObject* __this, float from, float to, float maxAngle, const MethodInfo* method);
// RVA 0x2e5208

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUIMath::RotateTowards(void *__this,float from,float to,float maxAngle,void *method)

{
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_s4;
  
  *(void **)__this = __this;
  VectorSignedToFloat(maxAngle,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(in_s4,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,0xb,0,in_cr4,in_cr8,in_cr0);
  *(char *)__this = (char)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
