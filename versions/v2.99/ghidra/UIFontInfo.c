// UIFontInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIFontInfo___ctor (UIFontInfo_o* __this, System_String_o* name, UnityEngine_Material_o* material, UnityEngine_TextAsset_o* conf, const MethodInfo* method);
// RVA 0x4c06a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFontInfo::_ctor(UIFontInfo *__this,System_String *name,UnityEngine_Material *material,
                      UnityEngine_TextAsset *conf,void *method)

{
  void *unaff_r4;
  int unaff_r6;
  char unaff_r11;
  char in_r12;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  if (unaff_r4 == (void *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)&material->klass = unaff_r11 + in_r12;
  material[1].klass = unaff_r4;
  *(short *)(unaff_r6 * 0x40 + 8) = (short)(unaff_r6 * 0x40);
  coprocessor_function(0xd,1,6,in_cr5,in_cr0,in_cr4);
  name->klass = name;
  software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Material_o* UIFontInfo__GetMaterial (UIFontInfo_o* __this, const MethodInfo* method);
// RVA 0x4c0c9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UIFontInfo::GetMaterial(UIFontInfo *__this,void *method)

{
  code *pcVar1;
  undefined4 in_cr0;
  undefined4 in_cr4;
  
  coprocessor_function(4,0,5,in_cr0,in_cr0,in_cr4);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(8,0x4d1048);
  (*pcVar1)();
}



// UnityEngine_TextAsset_o* UIFontInfo__GetConf (UIFontInfo_o* __this, const MethodInfo* method);
// RVA 0x4c0ca4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_TextAsset * UIFontInfo::GetConf(UIFontInfo *__this,void *method)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(8,0x4d1048);
  (*pcVar1)();
}



// UnityEngine_Rect_o UIFontInfo__GetUVRect (UIFontInfo_o* __this, uint16_t ch, const MethodInfo* method);
// RVA 0x4c0cac
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x004d35b8

// float UIFontInfo__GetHeight (UIFontInfo_o* __this, const MethodInfo* method);
// RVA 0x4c0d34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIFontInfo::GetHeight(UIFontInfo *__this,void *method)

{
  undefined1 unaff_r6;
  
  *(undefined1 *)((int)method + 10) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float UIFontInfo__GetWidth (UIFontInfo_o* __this, uint16_t ch, const MethodInfo* method);
// RVA 0x4c0d3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIFontInfo::GetWidth(UIFontInfo *__this,ushort ch,void *method)

{
  *(uint *)((uint)__this >> 8) = (uint)__this >> 8;
  software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UIFontInfo__GetTextWidth (UIFontInfo_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x4c0db8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIFontInfo::GetTextWidth(UIFontInfo *__this,System_String *text,void *method)

{
  if (method == (void *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



