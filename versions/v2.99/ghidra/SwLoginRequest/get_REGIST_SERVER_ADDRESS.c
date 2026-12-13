// SwLoginRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* SwLoginRequest__get_REGIST_SERVER_ADDRESS (SwLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x17cdec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * SwLoginRequest::get_REGIST_SERVER_ADDRESS(SwLoginRequest *__this,void *method)

{
  System_String *pSVar1;
  System_String *pSVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  System_String *pSVar6;
  int unaff_r6;
  int unaff_r7;
  void *in_stack_ffffffe0;
  
  if (cRam00e722b5 == '\0') {
    func_0x00b9583c(0x28b9);
    cRam00e722b5 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar1 = _DAT_00e71cc8;
  pSVar6 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  if (cRam00e741b7 == '\0') {
    func_0x00b9583c(0x2812,pSVar6,_DAT_00e71cc8,0);
    cRam00e741b7 = '\x01';
  }
  if (pSVar6 != (System_String *)0x0) {
    unaff_r6 = pSVar6->length;
  }
  if (pSVar6 != (System_String *)0x0 && unaff_r6 != 0) {
    if (pSVar1 != (System_String *)0x0) {
      unaff_r7 = pSVar1->length;
    }
    if (pSVar1 != (System_String *)0x0 && unaff_r7 != 0) {
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar2 = (System_String *)func_0x00bcf2b8(unaff_r7 + unaff_r6);
      iVar3 = System.Runtime.CompilerServices.RuntimeHelpers::get_OffsetToStringData
                        ((void *)0x0,(void *)0x0);
      pvVar4 = (void *)System.Runtime.CompilerServices.RuntimeHelpers::get_OffsetToStringData
                                 ((void *)0x0,(void *)0x0);
      System.String::CharCopy
                (pvVar4,(ushort *)((int)&pSVar2->klass + iVar3),
                 (ushort *)((int)pvVar4 + (int)pSVar6),pSVar6->length,in_stack_ffffffe0);
      iVar3 = System.Runtime.CompilerServices.RuntimeHelpers::get_OffsetToStringData
                        ((void *)0x0,(void *)0x0);
      iVar5 = System.Runtime.CompilerServices.RuntimeHelpers::get_OffsetToStringData
                        ((void *)0x0,(void *)0x0);
      pvVar4 = (void *)((int)&pSVar2->klass + iVar3);
      System.String::CharCopy
                (pvVar4,(ushort *)((int)pvVar4 + pSVar6->length * 2),
                 (ushort *)((int)&pSVar1->klass + iVar5),pSVar1->length,in_stack_ffffffe0);
    }
    else {
      pSVar2 = pSVar6;
    }
  }
  else if ((pSVar1 == (System_String *)0x0) || (pSVar2 = pSVar1, pSVar1->length == 0)) {
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar2 = (System_String *)**(int **)(_DAT_00e6359c + 0x50);
  }
  return pSVar2;
}
