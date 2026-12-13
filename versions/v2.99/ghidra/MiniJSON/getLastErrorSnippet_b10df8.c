// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* MiniJSON__getLastErrorSnippet (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xb10df8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * MiniJSON::getLastErrorSnippet(void *__this,void *method)

{
  System_ArgumentOutOfRangeException *__this_00;
  System_String *pSVar1;
  void *__this_01;
  int iVar2;
  int *piVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  System_String *pSVar7;
  void *pvStackY_2c;
  void *in_stack_ffffffd8;
  
  if (cRam00e760d7 == '\0') {
    func_0x00b9583c(0x1b40);
    cRam00e760d7 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64f9c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64f9c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  piVar3 = *(int **)(_DAT_00e64f9c + 0x50);
  iVar6 = *piVar3;
  if (iVar6 == -1) {
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    return (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  }
  uVar4 = *(ushort *)(_DAT_00e64f9c + 0xb1);
  if (((uVar4 & 0x100) != 0) && (*(int *)(_DAT_00e64f9c + 0x60) == 0)) {
    func_0x00ba83b8();
    piVar3 = *(int **)(_DAT_00e64f9c + 0x50);
    uVar4 = *(ushort *)(_DAT_00e64f9c + 0xb1);
    iVar6 = *piVar3;
  }
  iVar5 = iVar6 + -5;
  if (iVar5 < 0) {
    iVar5 = 0;
  }
  if (((uVar4 & 0x100) != 0) && (*(int *)(_DAT_00e64f9c + 0x60) == 0)) {
    func_0x00ba83b8();
    piVar3 = *(int **)(_DAT_00e64f9c + 0x50);
  }
  iVar6 = iVar6 + 0xf;
  pSVar7 = (System_String *)piVar3[1];
  if (pSVar7 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = System.String::get_Length(pSVar7,(void *)0x0);
  if (iVar2 <= iVar6) {
    if (((*(byte *)(_DAT_00e64f9c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64f9c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = *(System_String **)(*(int *)(_DAT_00e64f9c + 0x50) + 4);
    if (pSVar7 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = System.String::get_Length(pSVar7,(void *)0x0);
    iVar6 = iVar6 + -1;
  }
  if (((*(byte *)(_DAT_00e64f9c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64f9c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e64f9c + 0x50) + 4);
  if (pSVar7 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = (1 - iVar5) + iVar6;
  if (cRam00e74181 == '\0') {
    func_0x00b9583c(0x284d,iVar5,iVar6,0);
    cRam00e74181 = '\x01';
  }
  if (iVar6 < 0) {
    __this_00 = (System_ArgumentOutOfRangeException *)func_0x00bcd2dc(_DAT_00e63638);
    System.ArgumentOutOfRangeException::_ctor(__this_00,_DAT_00e6c0c0,_DAT_00e6d944,(void *)0x0);
  }
  else if (iVar5 < 0) {
    __this_00 = (System_ArgumentOutOfRangeException *)func_0x00bcd2dc(_DAT_00e63638);
    System.ArgumentOutOfRangeException::_ctor(__this_00,_DAT_00e6c124,_DAT_00e6d944,(void *)0x0);
  }
  else {
    iVar2 = pSVar7->length;
    if (iVar2 < iVar5) {
      __this_00 = (System_ArgumentOutOfRangeException *)func_0x00bcd2dc(_DAT_00e63638);
      System.ArgumentOutOfRangeException::_ctor(__this_00,_DAT_00e6c124,_DAT_00e6d95c,(void *)0x0);
    }
    else {
      if (iVar5 <= iVar2 - iVar6) {
        if (iVar5 == 0 && iVar2 == iVar6) {
          return pSVar7;
        }
        if (cRam00e74182 == '\0') {
          func_0x00b9583c(0x284f);
          cRam00e74182 = '\x01';
        }
        if (iVar6 == 0) {
          if (((*(ushort *)(_DAT_00e6359c + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          pSVar1 = (System_String *)**(int **)(_DAT_00e6359c + 0x50);
        }
        else {
          if (((*(ushort *)(_DAT_00e6359c + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          pSVar1 = (System_String *)func_0x00bcf2b8(iVar6);
          iVar2 = System.Runtime.CompilerServices.RuntimeHelpers::get_OffsetToStringData
                            ((void *)0x0,(void *)0x0);
          __this_01 = (void *)System.Runtime.CompilerServices.RuntimeHelpers::get_OffsetToStringData
                                        ((void *)0x0,(void *)0x0);
          System.String::CharCopy
                    (__this_01,(ushort *)((int)&pSVar1->klass + iVar2),
                     (ushort *)((int)&pSVar7->klass + iVar5 * 2 + (int)__this_01),iVar6,
                     in_stack_ffffffd8);
        }
        return pSVar1;
      }
      __this_00 = (System_ArgumentOutOfRangeException *)func_0x00bcd2dc(_DAT_00e63638);
      System.ArgumentOutOfRangeException::_ctor(__this_00,_DAT_00e6c0c0,_DAT_00e6d960,(void *)0x0);
    }
  }
  pSVar7 = (System_String *)func_0x00bbf534(__this_00,_DAT_00e66e1c);
  func_0x00111f0c(&pvStackY_2c,0);
  pSVar7->klass = pvStackY_2c;
  return pSVar7;
}
