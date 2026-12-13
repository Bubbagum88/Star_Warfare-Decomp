// UISliderProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderProps__Create (UISliderProps_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x50506c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::Create(UISliderProps *__this,UnitUI *ui,void *method)

{
  int unaff_r4;
  int unaff_r6;
  int unaff_r10;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  
  coprocessor_function(0,0,0,in_cr5,in_cr8,in_cr0);
  coprocessor_load(0,in_cr9,unaff_pc);
  *(uint *)(unaff_r6 + (int)method) = (uint)*(byte *)((int)method + 8);
  *(UnitUI **)((unaff_r10 + ((uint)(unaff_r10 + (unaff_r4 >> 1)) >> 1)) * 2) = ui;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
