// WWWRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WWWRequest__OnVerifyFail (WWWRequest_o* __this, int32_t errorCode, const MethodInfo* method);
// RVA 0xb32a94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWRequest::OnVerifyFail(WWWRequest *__this,int errorCode,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
