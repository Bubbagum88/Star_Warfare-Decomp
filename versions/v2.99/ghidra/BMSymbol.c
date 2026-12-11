// BMSymbol - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void BMSymbol___ctor (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x2511b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMSymbol::_ctor(BMSymbol *__this,void *method)

{
  undefined4 *in_r2;
  undefined4 unaff_r4;
  int unaff_r5;
  int in_r12;
  undefined4 unaff_lr;
  
  *in_r2 = unaff_r4;
  if (unaff_r5 >> 2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((unaff_r5 >> 1 & 1U) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)in_r12 = in_r12;
  *(undefined4 *)(in_r12 + 4) = unaff_lr;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t BMSymbol__get_length (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x2511c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMSymbol::get_length(BMSymbol *__this,void *method)

{
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,0xe59fc4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t BMSymbol__get_offsetX (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x2511fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMSymbol::get_offsetX(BMSymbol *__this,void *method)

{
  int *in_r2;
  BMSymbol *in_r3;
  int unaff_r5;
  int unaff_r7;
  int in_r12;
  undefined4 unaff_lr;
  char in_OV;
  
  do {
    __this = (BMSymbol *)((int)__this >> 0x20);
    if (in_r3 != (BMSymbol *)0x0 && (int)in_r3 < 0 == (bool)in_OV) goto LAB_00260f66;
    in_OV = SBORROW4((int)in_r2,0xe0);
    in_r3 = __this;
  } while (unaff_r7 << 2 < 0 != (bool)in_OV);
  *in_r2 = unaff_r7 << 2;
LAB_00260f66:
  if (unaff_r5 >> 2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((unaff_r5 >> 1 & 1U) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)in_r12 = in_r12;
  *(undefined4 *)(in_r12 + 4) = unaff_lr;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t BMSymbol__get_offsetY (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x251204

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMSymbol::get_offsetY(BMSymbol *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t BMSymbol__get_width (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x25120c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMSymbol::get_width(BMSymbol *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t BMSymbol__get_height (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x251214

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMSymbol::get_height(BMSymbol *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t BMSymbol__get_advance (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x25121c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMSymbol::get_advance(BMSymbol *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o BMSymbol__get_uvRect (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x251224

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect BMSymbol::get_uvRect(BMSymbol *__this,void *method)

{
  undefined1 unaff_r7;
  
  *(undefined1 *)((int)method + 0x1f) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void BMSymbol__MarkAsDirty (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x251238

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMSymbol::MarkAsDirty(BMSymbol *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool BMSymbol__Validate (BMSymbol_o* __this, UIAtlas_o* atlas, const MethodInfo* method);
// RVA 0x251244

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BMSymbol::Validate(BMSymbol *__this,UIAtlas *atlas,void *method)

{
  return false;
}



