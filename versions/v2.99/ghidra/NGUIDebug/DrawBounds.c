// NGUIDebug - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NGUIDebug__DrawBounds (Il2CppObject* __this, UnityEngine_Bounds_o b, const MethodInfo* method);
// RVA 0x2e1970

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUIDebug::DrawBounds(void *__this,UnityEngine_Bounds b,void *method)

{
  int unaff_r6;
  uint unaff_r8;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined1 auStack_18 [8];
  
  if ((int)(unaff_pc + (unaff_r8 >> 0x18)) < 0) {
    *(uint *)(uint)*(ushort *)(unaff_r6 * 2) = (uint)*(ushort *)(unaff_r6 * 2);
    coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr0,auStack_18);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
