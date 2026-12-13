// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* NGUITools__get_clipboard (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2e91c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUITools::get_clipboard(void *__this,void *method)

{
  System_Reflection_PropertyInfo *pSVar1;
  System_String *pSVar2;
  undefined4 uVar3;
  System_String *pSVar4;
  ulonglong uVar5;
  undefined4 uStack_14;
  
  if (cRam00e72980 == '\0') {
    func_0x00b9583c(0x1d38);
    cRam00e72980 = '\x01';
  }
  uVar5 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fd4 + 0xb2),_DAT_00e64fd4);
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
     (uVar5 = CONCAT44(*(int *)(_DAT_00e64fd4 + 0x60),_DAT_00e64fd4),
     *(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    uVar5 = func_0x00ba83b8();
  }
  pSVar1 = GetSystemCopyBufferProperty((void *)uVar5,(void *)(uVar5 >> 0x20));
  pSVar4 = (System_String *)0x0;
  if (pSVar1 != (System_Reflection_PropertyInfo *)0x0) {
    pSVar2 = (System_String *)
             (**(code **)((int)pSVar1->klass + 0x164))
                       (pSVar1,0,0,*(undefined4 *)((int)pSVar1->klass + 0x168));
    pSVar4 = (System_String *)0x0;
    if (pSVar2 != (System_String *)0x0) {
      pSVar4 = pSVar2;
      if (pSVar2->klass != _DAT_00e6359c) {
        func_0x00bec858(&uStack_14,*(undefined4 *)((int)pSVar2->klass + 0x18));
        uVar3 = func_0x00bc0478(uStack_14);
        pSVar4 = (System_String *)0x0;
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(&uStack_14);
      }
    }
  }
  return pSVar4;
}
