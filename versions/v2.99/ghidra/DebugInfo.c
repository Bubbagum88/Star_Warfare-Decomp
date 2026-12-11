// DebugInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void DebugInfo___ctor (DebugInfo_o* __this, const MethodInfo* method);
// RVA 0x354878

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugInfo::_ctor(DebugInfo *__this,void *method)

{
  int unaff_r5;
  
  *(int *)(unaff_r5 + 0x6c) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DebugInfo__OnGUI (DebugInfo_o* __this, const MethodInfo* method);
// RVA 0x354880

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugInfo::OnGUI(DebugInfo *__this,void *method)

{
  char unaff_r6;
  int unaff_r7;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  software_interrupt(0x9d);
  *(char *)(unaff_r7 + 2) = unaff_r6 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DebugInfo___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x354884

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugInfo::_cctor(void *__this,void *method)

{
  char unaff_r6;
  int unaff_r7;
  
  software_interrupt(0x9d);
  *(char *)(unaff_r7 + 2) = unaff_r6 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



