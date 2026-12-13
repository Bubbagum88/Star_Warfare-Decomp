// Record120 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Record120__LoadData (Record120_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x332a60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record120::LoadData(Record120 *__this,System_IO_BinaryReader *br,void *method)

{
  undefined8 unaff_d8;
  undefined8 in_d17;
  undefined8 uVar1;
  
  func_0x0008d5c8(__this);
  uVar1 = VectorDoubleMultiplyHighHalf(unaff_d8,in_d17,4,0);
  SatQ(uVar1,4,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
