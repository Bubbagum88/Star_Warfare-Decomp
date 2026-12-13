// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* NGUITools__EncodeColor (Il2CppObject* __this, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x2e65fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUITools::EncodeColor(void *__this,UnityEngine_Color c,void *method)

{
  int in_r2;
  int in_r3;
  uint unaff_r5;
  int *unaff_pc;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *unaff_pc = in_r3;
    *(ushort *)(in_r3 + in_r2) = (ushort)((unaff_r5 & 0xff) << 8) | (ushort)(unaff_r5 >> 8) & 0xff;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
