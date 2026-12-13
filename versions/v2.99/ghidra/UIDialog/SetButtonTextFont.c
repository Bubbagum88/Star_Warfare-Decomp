// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__SetButtonTextFont (UIDialog_o* __this, int32_t buttonId, System_String_o* font, const MethodInfo* method);
// RVA 0x4a8808

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonTextFont(UIDialog *__this,int buttonId,System_String *font,void *method)

{
  int in_r12;
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined1 uStack0000000c;
  void *pvStack00000010;
  undefined1 *puStack0000001c;
  undefined4 uStack00000020;
  undefined1 uStack00000024;
  
  *(int *)((int)__this * 4) = (int)__this << 1;
  *(short *)&font->klass = (short)in_r12 + (short)(in_r12 << 0xc);
  uStack00000020 = 0x4b84a6;
  puStack0000001c = &uStack00000024;
  pvStack00000010 = method;
  _uStack0000000c = font;
  puVar1 = (undefined4 *)&uStack0000000c;
  do {
    coprocessor_function(0,1,0,in_cr0,in_cr9,in_cr4);
    coprocessor_function(1,3,3,in_cr12,in_cr0,in_cr6);
    coprocessor_function(0,1,0,in_cr3,in_cr9,in_cr0);
    puVar1[8] = 0x4b8692;
    puVar1[7] = puVar1 + 9;
    puVar1[6] = in_r12;
    puVar1[5] = *puVar1;
    puVar1[4] = method;
    puVar1[3] = font;
    puVar1 = puVar1 + 3;
  } while( true );
}
