// NavigationMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* NavigationMenuUI__UpdateRoleName (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x43588c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NavigationMenuUI::UpdateRoleName(NavigationMenuUI *__this,void *method)

{
  System_String *pSVar1;
  GameApp *__this_00;
  UserState *__this_01;
  System_String *pSVar2;
  System_String *pSVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  int unaff_r6;
  int unaff_r7;
  void *in_stack_ffffffe0;
  
  if (cRam00e72e61 == '\0') {
    func_0x00b9583c(0x1c62);
    cRam00e72e61 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetUserState(__this_00,(void *)0x0);
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar2 = UserState::GetRoleName(__this_01,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar1 = _DAT_00e717b0;
  if (cRam00e741b7 == '\0') {
    func_0x00b9583c(0x2812,_DAT_00e717b0,pSVar2,0);
    cRam00e741b7 = '\x01';
  }
  if (pSVar1 != (System_String *)0x0) {
    unaff_r6 = pSVar1->length;
  }
  if (pSVar1 != (System_String *)0x0 && unaff_r6 != 0) {
    if (pSVar2 != (System_String *)0x0) {
      unaff_r7 = pSVar2->length;
    }
    if (pSVar2 != (System_String *)0x0 && unaff_r7 != 0) {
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
                 (ushort *)((int)&pSVar2->klass + iVar6),pSVar2->length,in_stack_ffffffe0);
    }
    else {
      pSVar3 = pSVar1;
    }
  }
  else if ((pSVar2 == (System_String *)0x0) || (pSVar3 = pSVar2, pSVar2->length == 0)) {
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar3 = (System_String *)**(int **)(_DAT_00e6359c + 0x50);
  }
  return pSVar3;
}
