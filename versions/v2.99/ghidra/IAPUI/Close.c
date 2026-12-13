// IAPUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IAPUI__Close (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x172a1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::Close(IAPUI *__this,void *method)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 in_d24;
  undefined8 uVar2;
  
  uVar1 = func_0xffede594(__this);
  uVar2 = VectorDoubleMultiplyHighHalf(CONCAT44(extraout_s1,uVar1),in_d24,4,0);
  SatQ(uVar2,4,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
