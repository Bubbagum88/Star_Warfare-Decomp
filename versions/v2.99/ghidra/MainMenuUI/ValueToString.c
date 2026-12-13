// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* MainMenuUI__ValueToString (MainMenuUI_o* __this, int32_t value, int32_t length, const MethodInfo* method);
// RVA 0x28395c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * MainMenuUI::ValueToString(MainMenuUI *__this,int value,int length,void *method)

{
  int unaff_r4;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined4 in_cr13;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x293962;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(void **)((int)register0x00000054 + -0x14) = method;
    *(int *)((int)register0x00000054 + -0x18) = length;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    coprocessor_moveto(0,6,5,__this,in_cr0,in_cr13);
    coprocessor_moveto(0,1,5,__this,in_cr12,in_cr9);
    coprocessor_moveto(0,0,5,__this,in_cr4,in_cr9);
    unaff_r4 = value;
  } while( true );
}
