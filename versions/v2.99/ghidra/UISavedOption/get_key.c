// UISavedOption - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* UISavedOption__get_key (UISavedOption_o* __this, const MethodInfo* method);
// RVA 0x423dbc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UISavedOption::get_key(UISavedOption *__this,void *method)

{
  System_String *pSVar1;
  bool bVar2;
  System_String *pSVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  System_String *pSVar7;
  int unaff_r6;
  int unaff_r7;
  void *in_stack_ffffffe0;
  
  if (cRam00e72e11 == '\0') {
    func_0x00b9583c(0x2e04);
    cRam00e72e11 = '\x01';
  }
  pSVar7 = __this->keyName;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar7,(void *)0x0);
  if (bVar2) {
    pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar1 = _DAT_00e7211c;
    if (cRam00e741b7 == '\0') {
      func_0x00b9583c(0x2812,_DAT_00e7211c,pSVar7,0);
      cRam00e741b7 = '\x01';
    }
    if (pSVar1 != (System_String *)0x0) {
      unaff_r6 = pSVar1->length;
    }
    if (pSVar1 != (System_String *)0x0 && unaff_r6 != 0) {
      if (pSVar7 != (System_String *)0x0) {
        unaff_r7 = pSVar7->length;
      }
      if (pSVar7 != (System_String *)0x0 && unaff_r7 != 0) {
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar3 = (System_String *)func_0x00bcf2b8(unaff_r7 + unaff_r6);
        iVar4 = System.Runtime.CompilerServices.RuntimeHelpers::get_OffsetToStringData
                          ((void *)0x0,(void *)0x0);
        pvVar5 = (void *)System.Runtime.CompilerServices.RuntimeHelpers::get_OffsetToStringData
                                   ((void *)0x0,(void *)0x0);
        System.String::CharCopy
                  (pvVar5,(ushort *)((int)&pSVar3->klass + iVar4),
                   (ushort *)((int)pvVar5 + (int)pSVar1),pSVar1->length,in_stack_ffffffe0);
        iVar4 = System.Runtime.CompilerServices.RuntimeHelpers::get_OffsetToStringData
                          ((void *)0x0,(void *)0x0);
        iVar6 = System.Runtime.CompilerServices.RuntimeHelpers::get_OffsetToStringData
                          ((void *)0x0,(void *)0x0);
        pvVar5 = (void *)((int)&pSVar3->klass + iVar4);
        System.String::CharCopy
                  (pvVar5,(ushort *)((int)pvVar5 + pSVar1->length * 2),
                   (ushort *)((int)&pSVar7->klass + iVar6),pSVar7->length,in_stack_ffffffe0);
      }
      else {
        pSVar3 = pSVar1;
      }
    }
    else if ((pSVar7 == (System_String *)0x0) || (pSVar3 = pSVar7, pSVar7->length == 0)) {
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar3 = (System_String *)**(int **)(_DAT_00e6359c + 0x50);
    }
    return pSVar3;
  }
  return __this->keyName;
}
