// HttpRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
