// ItemEffect - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ItemEffect___ctor (ItemEffect_o* __this, const MethodInfo* method);
// RVA 0x1f9b28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemEffect::_ctor(ItemEffect *__this,void *method)

{
  uRame08f002e = (short)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ItemEffect__CreateEffects (ItemEffect_o* __this, const MethodInfo* method);
// RVA 0x1f9f64
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x0020a51a

// void ItemEffect__AddEffect (ItemEffect_o* __this, Effect_o* effect, const MethodInfo* method);
// RVA 0x1fa158

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemEffect::AddEffect(ItemEffect *__this,Effect *effect,void *method)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x10,0x20a690);
  (*pcVar1)();
}



// float ItemEffect__GetEffect (ItemEffect_o* __this, int32_t sType, const MethodInfo* method);
// RVA 0x1fa238

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00209e78) */
/* WARNING: Removing unreachable block (ram,0x00209e82) */
/* WARNING: Removing unreachable block (ram,0x00209be0) */
/* WARNING: Removing unreachable block (ram,0x00209be2) */
/* WARNING: Removing unreachable block (ram,0x0020a082) */
/* WARNING: Removing unreachable block (ram,0x00209d3e) */
/* WARNING: Removing unreachable block (ram,0x00209bf4) */
/* WARNING: Removing unreachable block (ram,0x0020a1aa) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ItemEffect::GetEffect(ItemEffect *__this,int sType,void *method)

{
  if ((int)method >> 1 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_List_Effect__o* ItemEffect__GetEffect (ItemEffect_o* __this, const MethodInfo* method);
// RVA 0x1fa2c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0020a500) */
/* WARNING: Removing unreachable block (ram,0x0020a502) */
/* WARNING: Removing unreachable block (ram,0x0020a51a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ItemEffect::GetEffect(ItemEffect *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr12;
  
  coprocessor_function(0,2,0,in_cr0,in_cr2,in_cr12);
  coprocessor_load(0,in_cr0,0xe3500000);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* ItemEffect__ToString (ItemEffect_o* __this, const MethodInfo* method);
// RVA 0x1fa2d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * ItemEffect::ToString(ItemEffect *__this,void *method)

{
  if ((int)__this < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool ItemEffect__HasSign (ItemEffect_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x1fa6a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ItemEffect::HasSign(ItemEffect *__this,int type,void *method)

{
  *(short *)&__this->klass = (short)__this;
  __this->klass = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool ItemEffect__IsPercetage (ItemEffect_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x1fa6c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0020a1aa) */
/* WARNING: Removing unreachable block (ram,0x0020a1ba) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ItemEffect::IsPercetage(ItemEffect *__this,int type,void *method)

{
  if ((int)method << 2 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    *(undefined2 *)&__this[2].monitor = 0;
  } while( true );
}



