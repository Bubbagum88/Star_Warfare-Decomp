// UIFontInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
