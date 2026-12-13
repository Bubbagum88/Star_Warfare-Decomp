// SwLoginRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* SwLoginRequest__get_REGIST_SERVER_ADDRESS (SwLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x1a4c70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * SwLoginRequest::get_REGIST_SERVER_ADDRESS(SwLoginRequest *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  void *__this_00;
  void *__this_01;
  void *method_00;
  void *method_01;
  void *method_02;
  System_String *pSVar4;
  System_String *pSVar5;
  int iVar6;
  System_String *__this_02;
  int unaff_r8;
  undefined8 uVar7;
  void *in_stack_ffffffe4;
  
  if (cRam0141de1c == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x43b);
    *(undefined4 *)PTR_DAT_0127ea5c = uVar2;
    uVar2 = func_0x00e8f1d0(0x43c);
    cRam0141de1c = '\x01';
    *(undefined4 *)PTR_DAT_0127ea60 = uVar2;
  }
  pSVar5 = *(System_String **)PTR_DAT_0127ea5c;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar4 = *(System_String **)PTR_DAT_0127ea60;
  iVar6 = 0x1425038;
  if (cRam01425038 == '\0') {
    unaff_r8 = 1;
    uVar2 = func_0x00e8e7f8(1,pSVar5,pSVar4,0);
    cRam01425038 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  if (pSVar5 != (System_String *)0x0) {
    iVar6 = pSVar5->length;
  }
  if (pSVar5 != (System_String *)0x0 && iVar6 != 0) {
    if (pSVar4 != (System_String *)0x0) {
      unaff_r8 = pSVar4->length;
    }
    if (pSVar4 != (System_String *)0x0 && unaff_r8 != 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar7 = func_0x00e6e6e4(unaff_r8 + iVar6);
      __this_02 = (System_String *)uVar7;
      pvVar3 = (void *)FUN_00e73f58(__this_02,(void *)((ulonglong)uVar7 >> 0x20));
      __this_00 = (void *)FUN_00e73f58(pvVar3,method_00);
      System.String::CharCopy
                (__this_00,(ushort *)((int)&__this_02->klass + (int)pvVar3),
                 (ushort *)((int)__this_00 + (int)pSVar5),pSVar5->length,in_stack_ffffffe4);
      pvVar3 = (void *)FUN_00e73f58(__this_01,method_01);
      iVar6 = FUN_00e73f58(pvVar3,method_02);
      System.String::CharCopy
                ((void *)((int)pvVar3 + (int)__this_02),
                 (ushort *)((int)pvVar3 + (int)__this_02 + pSVar5->length * 2),
                 (ushort *)((int)&pSVar4->klass + iVar6),pSVar4->length,in_stack_ffffffe4);
    }
    else {
      __this_02 = pSVar5;
    }
  }
  else if ((pSVar4 == (System_String *)0x0) || (__this_02 = pSVar4, pSVar4->length == 0)) {
    iVar6 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar1;
    }
    __this_02 = (System_String *)**(undefined4 **)(iVar6 + 0x50);
  }
  return __this_02;
}
