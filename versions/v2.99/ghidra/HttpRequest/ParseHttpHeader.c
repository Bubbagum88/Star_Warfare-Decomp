// HttpRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Net_WebHeaderCollection_o* HttpRequest__ParseHttpHeader (Il2CppObject* __this, System_Net_Sockets_NetworkStream_o* stream, const MethodInfo* method);
// RVA 0x16dc44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Net_WebHeaderCollection *
HttpRequest::ParseHttpHeader(void *__this,System_Net_Sockets_NetworkStream *stream,void *method)

{
  System_Net_WebHeaderCollection *__this_00;
  undefined *__this_01;
  System_String *__this_02;
  int iVar1;
  undefined *extraout_r0;
  void *extraout_r2;
  void *method_00;
  void *extraout_r2_00;
  
  if (cRam00e63084 == '\0') {
    func_0x00b9583c(0x14ec);
    cRam00e63084 = '\x01';
  }
  __this_00 = (System_Net_WebHeaderCollection *)func_0x00bcd2dc(_DAT_00e64110);
  System.Net.WebHeaderCollection::_ctor(__this_00,(void *)0x0);
  __this_01 = &UNK_00cb46d0;
  method_00 = extraout_r2;
  while( true ) {
    __this_02 = GetNextHeaderLine(__this_01,stream,method_00);
    if (__this_02 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.String::get_Length(__this_02,(void *)0x0);
    if (iVar1 == 0) break;
    if (__this_00 == (System_Net_WebHeaderCollection *)0x0) {
      func_0x00bbf674();
    }
    System.Net.WebHeaderCollection::Add(__this_00,__this_02,(void *)0x0);
    __this_01 = extraout_r0;
    method_00 = extraout_r2_00;
  }
  return __this_00;
}
