// HttpRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* HttpRequest__Request (Il2CppObject* __this, System_String_o* url, System_String_o* msg, int32_t tryTimes, const MethodInfo* method);
// RVA 0x16ccec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
HttpRequest::Request(void *__this,System_String *url,System_String *msg,int tryTimes,void *method)

{
  undefined4 *unaff_r7;
  undefined8 in_d2;
  undefined8 in_d31;
  
  if (((uint)url & 0x1fffffff) == 0) {
    VectorRoundHalvingAdd(in_d2,in_d31,2,1);
    *unaff_r7 = 0;
    unaff_r7[1] = (int)url << 3;
    unaff_r7[2] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
