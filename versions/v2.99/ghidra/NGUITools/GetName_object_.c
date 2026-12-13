// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* NGUITools__GetName_object_ (Il2CppObject* __this, const MethodInfo_9C3224* method);
// RVA 0x9c3224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUITools::GetName<object>(void *__this,void *method)

{
  bool bVar1;
  System_ArgumentOutOfRangeException *__this_00;
  System_String *pSVar2;
  int iVar3;
  void *__this_01;
  System_Type *pSVar4;
  System_String *pSVar5;
  int iVar6;
  int count;
  System_RuntimeTypeHandle handle;
  void *in_stack_ffffffd8;
  void *pvStack_24;
  System_ArgumentOutOfRangeException *pSStack_20;
  
  if (cRam00e753e2 == '\0') {
    func_0x00b9583c(0x1d3c);
    cRam00e753e2 = '\x01';
  }
  handle.value = (void *)**(undefined4 **)((int)method + 0x18);
  if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar4 = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
  if (pSVar4 == (System_Type *)0x0) {
    func_0x00bbf674();
  }
  pSVar5 = (System_String *)
           (**(code **)((int)pSVar4->klass + 0xcc))
                     (pSVar4,*(undefined4 *)((int)pSVar4->klass + 0xd0));
  if (pSVar5 == (System_String *)0x0) {
    func_0x00bbf674();
    bVar1 = System.String::StartsWith((System_String *)0x0,_DAT_00e7222c,(void *)0x0);
    func_0x00bbf674();
    if (bVar1) goto LAB_009d3320;
  }
  else {
    bVar1 = System.String::StartsWith(pSVar5,_DAT_00e7222c,(void *)0x0);
    if (bVar1) {
LAB_009d3320:
      iVar6 = 2;
      goto System_String_Substring;
    }
  }
  bVar1 = System.String::StartsWith(pSVar5,_DAT_00e6ea3c,(void *)0x0);
  if (!bVar1) {
    return pSVar5;
  }
  if (pSVar5 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = 0xc;
System_String_Substring:
  if (cRam00e74180 == '\0') {
    func_0x00b9583c(0x284e,iVar6,0);
    cRam00e74180 = '\x01';
  }
  if (iVar6 == 0) {
    return pSVar5;
  }
  if (pSVar5->length < iVar6) {
    __this_00 = (System_ArgumentOutOfRangeException *)func_0x00bcd2dc(_DAT_00e63638);
    System.ArgumentOutOfRangeException::_ctor(__this_00,_DAT_00e6c124,(void *)0x0);
    pSVar5 = (System_String *)func_0x00bbf534(__this_00,_DAT_00e66e18);
    pSStack_20 = __this_00;
    func_0x00111f0c(&pvStack_24,0);
    pSVar5->klass = pvStack_24;
    return pSVar5;
  }
  count = pSVar5->length - iVar6;
  if (cRam00e74182 == '\0') {
    func_0x00b9583c(0x284f);
    cRam00e74182 = '\x01';
  }
  if (count == 0) {
    if (((*(ushort *)(_DAT_00e6359c + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pSVar2 = (System_String *)**(int **)(_DAT_00e6359c + 0x50);
  }
  else {
    if (((*(ushort *)(_DAT_00e6359c + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pSVar2 = (System_String *)func_0x00bcf2b8(count);
    iVar3 = System.Runtime.CompilerServices.RuntimeHelpers::get_OffsetToStringData
                      ((void *)0x0,(void *)0x0);
    __this_01 = (void *)System.Runtime.CompilerServices.RuntimeHelpers::get_OffsetToStringData
                                  ((void *)0x0,(void *)0x0);
    System.String::CharCopy
              (__this_01,(ushort *)((int)&pSVar2->klass + iVar3),
               (ushort *)((int)&pSVar5->klass + iVar6 * 2 + (int)__this_01),count,in_stack_ffffffd8)
    ;
  }
  return pSVar2;
}
