// Response - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Response__ReadData (Response_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x39a924

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Response::ReadData(Response *__this,void *data,void *method)

{
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  undefined1 uStack00000000;
  
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  func_0x0075eb24((int)__this >> 0x20,data,&uStack00000000);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
