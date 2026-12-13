// UINumeric - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UINumeric__GetCharWidth (UINumeric_o* __this, uint16_t ch, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x416334

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UINumeric::GetCharWidth(UINumeric *__this,ushort ch,UnitUI *ui,int frame,void *method)

{
  int unaff_r11;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  coprocessor_function(0,1,0,in_cr0,in_cr8,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(8,7,7,in_cr1,in_cr0);
  coprocessor_movefromRt(10,1,4,in_cr1,in_cr6);
  *(undefined4 *)(unaff_r11 + -0x2c) = 0xe594000c;
  coprocessor_store(0,in_cr0,unaff_r11 + -0x14);
  coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
