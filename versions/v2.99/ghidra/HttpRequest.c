// HttpRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void HttpRequest___ctor (HttpRequest_o* __this, const MethodInfo* method);
// RVA 0x16cccc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HttpRequest::_ctor(HttpRequest *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* HttpRequest__GetWebRequest (Il2CppObject* __this, System_String_o* url, System_String_o* msg, int32_t trytimes, const MethodInfo* method);
// RVA 0x16ccd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
HttpRequest::GetWebRequest
          (void *__this,System_String *url,System_String *msg,int trytimes,void *method)

{
  return GetWebRequest;
}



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



// System_String_o* HttpRequest__Get (Il2CppObject* __this, System_Uri_o* uri, const MethodInfo* method);
// RVA 0x16cd7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * HttpRequest::Get(void *__this,System_Uri *uri,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* HttpRequest__Request (Il2CppObject* __this, System_Uri_o* uri, System_String_o* msg, int32_t tryTimes, const MethodInfo* method);
// RVA 0x16cd9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
HttpRequest::Request(void *__this,System_Uri *uri,System_String *msg,int tryTimes,void *method)

{
  System_String *pSVar1;
  undefined4 unaff_r4;
  undefined4 in_r12;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x17cda2;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x14) = tryTimes;
    *(System_String **)((int)register0x00000054 + -0x18) = msg;
    pSVar1 = (System_String *)((int)__this >> 0x20);
    if (pSVar1 != (System_String *)0x0) break;
    __this = (void *)(uint)uRam00000000;
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x18);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0xc);
  }
  *(short *)&pSVar1->klass = (short)((int)__this >> 0x1f);
  return pSVar1;
}



// System_String_o* HttpRequest__Get (Il2CppObject* __this, System_String_o* url, const MethodInfo* method);
// RVA 0x16da6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * HttpRequest::Get(void *__this,System_String *url,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* HttpRequest__Post (Il2CppObject* __this, System_Uri_o* uri, System_String_o* msg, const MethodInfo* method);
// RVA 0x16da8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * HttpRequest::Post(void *__this,System_Uri *uri,System_String *msg,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* HttpRequest__Post (Il2CppObject* __this, System_String_o* url, System_String_o* msg, const MethodInfo* method);
// RVA 0x16daa8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * HttpRequest::Post(void *__this,System_String *url,System_String *msg,void *method)

{
  undefined4 *puVar1;
  int unaff_r4;
  undefined4 unaff_r6;
  
  puVar1 = (undefined4 *)(unaff_r4 >> 1);
  *puVar1 = msg;
  puVar1[1] = unaff_r6;
  software_bkpt(0xb8);
  software_bkpt(0x34);
  return (System_String *)(puVar1 + 2);
}



// int32_t HttpRequest__GetStateCode (Il2CppObject* __this, System_Net_Sockets_NetworkStream_o* stream, const MethodInfo* method);
// RVA 0x16dac4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int HttpRequest::GetStateCode(void *__this,System_Net_Sockets_NetworkStream *stream,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Net_WebHeaderCollection_o* HttpRequest__ParseHttpHeader (Il2CppObject* __this, System_Net_Sockets_NetworkStream_o* stream, const MethodInfo* method);
// RVA 0x16dc44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Net_WebHeaderCollection *
HttpRequest::ParseHttpHeader(void *__this,System_Net_Sockets_NetworkStream *stream,void *method)

{
                    /* WARNING: Read-only address (ram,0x00cbe610) is written */
  UNK_00cbe610 = 0x10;
  *(short *)(&UNK_00cbe610 + (int)stream * 8) = (short)((int)stream << 3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* HttpRequest__GetNextHeaderLine (Il2CppObject* __this, System_Net_Sockets_NetworkStream_o* stream, const MethodInfo* method);
// RVA 0x16dd88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
HttpRequest::GetNextHeaderLine(void *__this,System_Net_Sockets_NetworkStream *stream,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool HttpRequest__CanConnect (Il2CppObject* __this, System_String_o* host, const MethodInfo* method);
// RVA 0x16e018

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HttpRequest::CanConnect(void *__this,System_String *host,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool HttpRequest__CanConnect (Il2CppObject* __this, System_String_o* host, int32_t port, const MethodInfo* method);
// RVA 0x16e020

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HttpRequest::CanConnect(void *__this,System_String *host,int port,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



