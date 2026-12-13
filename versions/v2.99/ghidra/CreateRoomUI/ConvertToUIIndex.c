// CreateRoomUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t CreateRoomUI__ConvertToUIIndex (CreateRoomUI_o* __this, uint8_t curId, const MethodInfo* method);
// RVA 0x272638

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte CreateRoomUI::ConvertToUIIndex(CreateRoomUI *__this,byte curId,void *method)

{
  undefined4 in_cr14;
  undefined8 in_d4;
  undefined8 in_d20;
  undefined8 uVar1;
  
  coprocessor_store(0xb,in_cr14,(int)method + 0x90);
  uRam00000000 = 0;
  uVar1 = VectorDoubleMultiplyHighHalf(in_d4,in_d20,4,0);
  SatQ(uVar1,4,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
