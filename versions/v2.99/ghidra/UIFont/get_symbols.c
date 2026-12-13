// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_List_BMSymbol__o* UIFont__get_symbols (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b9d20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004ca25c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIFont::get_symbols(UIFont *__this,void *method)

{
  uint unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined8 unaff_d12;
  undefined8 in_d31;
  
  __this->klass = __this;
  if (unaff_r11 == 0) {
    VectorRoundHalvingAdd(unaff_d12,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r11 < 0xffffffe8) {
    coprocessor_movefromRt(10,1,0,in_cr8,in_cr0);
    coprocessor_movefromRt(0xb,0,0,in_cr0,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
