// UISavedOption - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* UISavedOption__get_key (UISavedOption_o* __this, const MethodInfo* method);
// RVA 0x35950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UISavedOption::get_key(UISavedOption *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  void *pvVar4;
  void *__this_00;
  void *__this_01;
  System_String *pSVar5;
  void *method_00;
  void *method_01;
  void *method_02;
  System_String *pSVar6;
  int iVar7;
  System_String *__this_02;
  int unaff_r8;
  undefined8 uVar8;
  void *in_stack_ffffffe4;
  
  if (cRam0141bf30 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x7e);
    cRam0141bf30 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8f8 = uVar3;
  }
  puVar1 = PTR_DAT_0127c380;
  pSVar6 = __this->keyName;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar6,(void *)0x0);
  if (bVar2) {
    pSVar6 = UnityEngine.Object::get_name((UnityEngine_Object *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar5 = *(System_String **)PTR_DAT_0127c8f8;
    iVar7 = 0x1425038;
    if (cRam01425038 == '\0') {
      unaff_r8 = 1;
      uVar3 = func_0x00e8e7f8(1,pSVar5,pSVar6,0);
      cRam01425038 = '\x01';
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    }
    puVar1 = PTR_DAT_0127c380;
    if (pSVar5 != (System_String *)0x0) {
      iVar7 = pSVar5->length;
    }
    if (pSVar5 != (System_String *)0x0 && iVar7 != 0) {
      if (pSVar6 != (System_String *)0x0) {
        unaff_r8 = pSVar6->length;
      }
      if (pSVar6 != (System_String *)0x0 && unaff_r8 != 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar8 = func_0x00e6e6e4(unaff_r8 + iVar7);
        __this_02 = (System_String *)uVar8;
        pvVar4 = (void *)FUN_00e73f58(__this_02,(void *)((ulonglong)uVar8 >> 0x20));
        __this_00 = (void *)FUN_00e73f58(pvVar4,method_00);
        System.String::CharCopy
                  (__this_00,(ushort *)((int)&__this_02->klass + (int)pvVar4),
                   (ushort *)((int)__this_00 + (int)pSVar5),pSVar5->length,in_stack_ffffffe4);
        pvVar4 = (void *)FUN_00e73f58(__this_01,method_01);
        iVar7 = FUN_00e73f58(pvVar4,method_02);
        System.String::CharCopy
                  ((void *)((int)pvVar4 + (int)__this_02),
                   (ushort *)((int)pvVar4 + (int)__this_02 + pSVar5->length * 2),
                   (ushort *)((int)&pSVar6->klass + iVar7),pSVar6->length,in_stack_ffffffe4);
      }
      else {
        __this_02 = pSVar5;
      }
    }
    else if ((pSVar6 == (System_String *)0x0) || (__this_02 = pSVar6, pSVar6->length == 0)) {
      iVar7 = *(int *)PTR_DAT_0127c380;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      __this_02 = (System_String *)**(undefined4 **)(iVar7 + 0x50);
    }
    return __this_02;
  }
  return __this->keyName;
}
