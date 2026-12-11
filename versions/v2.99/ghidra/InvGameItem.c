// InvGameItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// InvBaseItem_o* InvGameItem__get_baseItem (InvGameItem_o* __this, const MethodInfo* method);
// RVA 0x1f7c88
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x0020a050

// System_String_o* InvGameItem__get_name (InvGameItem_o* __this, const MethodInfo* method);
// RVA 0x1f7d1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * InvGameItem::get_name(InvGameItem *__this,void *method)

{
  int unaff_r6;
  undefined4 in_cr1;
  
  coprocessor_load(0,in_cr1,unaff_r6 * 2 + 0x2c8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t InvGameItem__get_baseItemID (InvGameItem_o* __this, const MethodInfo* method);
// RVA 0x1f7f98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int InvGameItem::get_baseItemID(InvGameItem *__this,void *method)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xeb,0x207ac0);
  (*pcVar1)();
}



// void InvGameItem___ctor (InvGameItem_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x1f8174

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InvGameItem::_ctor(InvGameItem *__this,int id,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void InvGameItem___ctor (InvGameItem_o* __this, int32_t id, InvBaseItem_o* bi, const MethodInfo* method);
// RVA 0x1f81a8
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x0020a050

// float InvGameItem__get_statMultiplier (InvGameItem_o* __this, const MethodInfo* method);
// RVA 0x1f81e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float InvGameItem::get_statMultiplier(InvGameItem *__this,void *method)

{
  undefined1 *puVar1;
  float in_s0;
  
  uRame594000c = 0xc;
  puVar1 = (undefined1 *)((int)&__this->klass + 1);
  if (!SBORROW4((int)puVar1,(int)puVar1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return in_s0;
}



// UnityEngine_Color_o InvGameItem__get_color (InvGameItem_o* __this, const MethodInfo* method);
// RVA 0x1f82ec
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x0020a1aa

// System_Collections_Generic_List_InvStat__o* InvGameItem__CalculateStats (InvGameItem_o* __this, const MethodInfo* method);
// RVA 0x1f84ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * InvGameItem::CalculateStats(InvGameItem *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



