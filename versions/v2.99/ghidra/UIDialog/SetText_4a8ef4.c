// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__SetText (UIDialog_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, int32_t alignment, const MethodInfo* method);
// RVA 0x4a8ef4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetText(UIDialog *__this,System_String *font,System_String *text,
                      UnityEngine_Color color,int alignment,void *method)

{
  undefined1 unaff_r4;
  int unaff_r6;
  undefined4 in_r12;
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined1 auStack_90 [128];
  
  puVar1 = (undefined4 *)(auStack_90 + 0x80);
  *(undefined1 *)(unaff_r6 + 1) = unaff_r4;
  do {
    coprocessor_function(0,1,0,in_cr0,in_cr9,in_cr4);
    coprocessor_function(1,3,3,in_cr12,in_cr0,in_cr6);
    coprocessor_function(0,1,0,in_cr3,in_cr9,in_cr0);
    puVar1[8] = 0x4b8692;
    puVar1[7] = puVar1 + 9;
    puVar1[6] = in_r12;
    puVar1[5] = *puVar1;
    puVar1[4] = alignment;
    puVar1[3] = text;
    puVar1 = puVar1 + 3;
  } while( true );
}
