// UIAtlas - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UIAtlas__CompareString (Il2CppObject* __this, System_String_o* a, System_String_o* b, const MethodInfo* method);
// RVA 0x45744

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIAtlas::CompareString(void *__this,System_String *a,System_String *b,void *method)

{
  int iVar1;
  System_Globalization_CultureInfo *pSVar2;
  int iVar3;
  System_ArgumentOutOfRangeException *__this_00;
  System_ArgumentNullException *pSVar4;
  void *pvVar5;
  int *args;
  System_String *message;
  System_ArgumentException *__this_01;
  void *val1;
  void *__this_02;
  void *__this_03;
  ushort *puVar6;
  undefined4 uVar7;
  System_String *extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r1_02;
  System_String *strA;
  int extraout_r1_03;
  void *method_00;
  void *method_01;
  ushort *puVar8;
  System_String *extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  System_ArgumentNullException *extraout_r2_02;
  System_String *strB;
  int extraout_r2_03;
  ushort *puVar9;
  bool ignoreCase;
  int extraout_r3;
  undefined4 extraout_r3_00;
  int extraout_r3_01;
  undefined4 extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  int val1_00;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *unaff_r8;
  int iVar12;
  int in_stack_ffffff18;
  void *in_stack_ffffff1c;
  int in_stack_ffffff20;
  void *in_stack_ffffff24;
  undefined1 auStack_d8 [4];
  int iStack_d4;
  System_ArgumentNullException *pSStack_cc;
  int iStack_c8;
  uint uStack_c4;
  int ****ppppiStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  uint uStack_b4;
  int iStack_b0;
  undefined4 *puStack_ac;
  undefined4 *puStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  System_ArgumentNullException *pSStack_98;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  int ***pppiStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  int iStack_68;
  undefined4 *puStack_64;
  int iStack_60;
  int **ppiStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  System_String *pSStack_34;
  System_String *pSStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_1c;
  
  if (a == (System_String *)0x0) {
    func_0x00e899f0(__this);
    a = extraout_r1;
    b = extraout_r2;
  }
  if (cRam01424f94 == '\0') {
    uVar7 = func_0x00e8e7f8(1,b,0);
    cRam01424f94 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
  }
  if (b == (System_String *)0x0) {
    return 1;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam01424f78 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127fa6c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x59c);
    *(int *)PTR_DAT_0127fa6c = iVar1;
    cRam01424f78 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar2 = System.Globalization.CultureInfo::get_CurrentCulture((void *)0x0,(void *)0x0);
  if (pSVar2 != (System_Globalization_CultureInfo *)0x0) {
    func_0x00e97d5c(&iStack_1c,0xb);
    iVar1 = (*(code *)*unaff_r8)(iStack_1c);
    if (iVar1 != 0) {
      func_0x00e97d5c(&iStack_1c,6);
      iVar1 = (*(code *)*unaff_r8)(iStack_1c,a,b,0);
      return iVar1;
    }
  }
  func_0x00e899f0();
  uStack_24 = 0x52c8fd;
  uStack_2c = 0x1424f78;
  pSStack_34 = b;
  pSStack_30 = a;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  if (cRam01424f7c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127fa6c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x59c);
    *(int *)PTR_DAT_0127fa6c = iVar1;
    cRam01424f7c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar2 = System.Globalization.CultureInfo::get_CurrentCulture((void *)0x0,(void *)0x0);
  if (pSVar2 != (System_Globalization_CultureInfo *)0x0) {
    func_0x00e97d5c(&uStack_40,0xb);
    iVar1 = (*(code *)*puStack_3c)(uStack_40);
    if (iVar1 != 0) {
      func_0x00e97d5c(&uStack_40,6);
      puStack_44 = puStack_3c;
      iVar1 = (*(code *)*puStack_3c)(uStack_40,extraout_r1_00,extraout_r2_00,extraout_r3);
      return iVar1;
    }
  }
  func_0x00e899f0();
  uStack_48 = 0x52c99f;
  iStack_60 = extraout_r3;
  ppiStack_4c = &piStack_28;
  if (cRam01424f80 == '\0') {
    uVar7 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x11b6);
    *(undefined4 *)PTR_DAT_01284220 = uVar7;
    cRam01424f80 = '\x01';
  }
  if (puStack_44 == (undefined4 *)0x0) {
    pSVar4 = (System_ArgumentNullException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(pSVar4,*(System_String **)PTR_DAT_01284220,(void *)0x0);
    func_0x0051eca8(pSVar4);
  }
  else {
    func_0x00e97d5c(&iStack_68,0xb,puStack_44);
    iVar1 = (*(code *)*puStack_64)(iStack_68);
    if (iVar1 != 0) {
      func_0x00e97d5c(&iStack_68,6);
      puStack_6c = puStack_64;
      iVar1 = (*(code *)*puStack_64)(iStack_68,extraout_r1_01,extraout_r2_01,extraout_r3_00);
      return iVar1;
    }
  }
  func_0x00e899f0();
  uStack_70 = 0x52ca5d;
  puVar10 = (undefined4 *)0x1424f84;
  iVar1 = 0x1424f80;
  pppiStack_74 = &ppiStack_4c;
  if (cRam01424f84 == '\0') {
    uVar7 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar7;
    uVar7 = func_0x00e8f1d0(0x11b6);
    *(undefined4 *)PTR_DAT_01284220 = uVar7;
    cRam01424f84 = '\x01';
    iVar1 = iStack_60;
  }
  puVar11 = puStack_6c;
  if (iStack_60 == 0) {
LAB_0052cba6:
    puVar11 = puVar10;
    pSVar4 = (System_ArgumentNullException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(pSVar4,*(System_String **)PTR_DAT_01284220,(void *)0x0);
    func_0x0051eca8(pSVar4);
  }
  else {
    if (extraout_r1_02 == 0) {
LAB_0052cb82:
      func_0x00e899f0();
LAB_0052cb86:
      __this_00 = (System_ArgumentOutOfRangeException *)
                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
      System.ArgumentOutOfRangeException::_ctor(__this_00,(void *)0x0);
      func_0x0051eca8(__this_00);
      goto LAB_0052cba6;
    }
    if (*(int *)(extraout_r1_02 + 8) < (int)extraout_r2_02) goto LAB_0052cb86;
    if (extraout_r3_01 == 0) goto LAB_0052cb82;
    iVar12 = *(int *)(extraout_r3_01 + 8);
    iVar1 = iStack_68;
    puVar10 = puStack_6c;
    if ((iStack_68 < 0) ||
       (0x7fffffff < puStack_6c ||
        (iVar12 < (int)puStack_6c || (System_ArgumentNullException *)0x7fffffff < extraout_r2_02)))
    goto LAB_0052cb86;
    if (iStack_68 == 0) {
      return 0;
    }
    iStack_a4 = extraout_r3_01;
    iStack_a0 = extraout_r1_02;
    iStack_9c = *(int *)(extraout_r1_02 + 8);
    pSStack_98 = extraout_r2_02;
    func_0x00e97d5c(&uStack_94,0xb);
    iVar3 = (*(code *)*puStack_90)(uStack_94);
    pSVar4 = extraout_r2_02;
    if (iVar3 != 0) {
      iVar12 = iVar12 - (int)puStack_6c;
      iVar1 = iStack_9c - (int)pSStack_98;
      func_0x00e97d5c(&uStack_94,7);
      iStack_b0 = iVar12;
      if (iStack_68 <= iVar12) {
        iStack_b0 = iStack_68;
      }
      iStack_b8 = iStack_a4;
      uStack_b4 = (uint)puStack_6c;
      puStack_ac = puStack_64;
      puStack_a8 = puStack_90;
      if (iVar1 < iStack_68) {
        iStack_68 = iVar1;
      }
      iVar1 = (*(code *)*puStack_90)(uStack_94,iStack_a0,pSStack_98,iStack_68);
      return iVar1;
    }
  }
  func_0x00e899f0();
  uStack_bc = 0x52cbdb;
  iStack_d4 = extraout_r1_02;
  pSStack_cc = pSVar4;
  iStack_c8 = iVar1;
  uStack_c4 = (uint)puVar11;
  ppppiStack_c0 = &pppiStack_74;
  if (cRam01424f88 == '\0') {
    uVar7 = func_0x00e8e7f8(0x59c);
    *(undefined4 *)PTR_DAT_0127fa6c = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar7;
    uVar7 = func_0x00e8e7f8(0x92e);
    *(undefined4 *)PTR_DAT_0128412c = uVar7;
    uVar7 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x11c4);
    *(undefined4 *)PTR_DAT_01284258 = uVar7;
    uVar7 = func_0x00e8f1d0(0x11c5);
    cRam01424f88 = '\x01';
    *(undefined4 *)PTR_DAT_0128425c = uVar7;
  }
  switch(extraout_r3_02) {
  case 0:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar2 = System.Globalization.CultureInfo::get_CurrentCulture((void *)0x0,(void *)0x0);
    break;
  case 1:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar2 = System.Globalization.CultureInfo::get_CurrentCulture((void *)0x0,(void *)0x0);
    goto code_r0x0052cd80;
  case 2:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar2 = System.Globalization.CultureInfo::get_InvariantCulture((void *)0x0,(void *)0x0);
    break;
  case 3:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar2 = System.Globalization.CultureInfo::get_InvariantCulture((void *)0x0,(void *)0x0);
code_r0x0052cd80:
    pvVar5 = *(void **)PTR_DAT_0127c380;
    if (((*(byte *)((int)pvVar5 + 0xad) & 1) != 0) && (*(int *)((int)pvVar5 + 0x60) == 0)) {
      pvVar5 = (void *)func_0x00e97f1c();
    }
    ignoreCase = true;
    goto code_r0x0052cdac;
  case 4:
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar1 = System.String::CompareOrdinalUnchecked
                      ((void *)0x7fffffff,strA,0,0x7fffffff,strB,0,0x7fffffff,in_stack_ffffff24);
    return iVar1;
  case 5:
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar1 = System.String::CompareOrdinalCaseInsensitiveUnchecked
                      ((void *)0x7fffffff,strA,0,0x7fffffff,strB,0,0x7fffffff,in_stack_ffffff24);
    return iVar1;
  default:
    uVar7 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar7);
    args = (int *)func_0x00e860a0(uVar7,1);
    puVar10 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0128412c,auStack_d8);
    pvVar5 = extraout_r3_03;
    if (args == (int *)0x0) {
      func_0x00e899f0();
      pvVar5 = extraout_r3_04;
    }
    if (args[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar5 = extraout_r3_05;
    }
    if (puVar10 != (undefined4 *)0x0) {
      iVar1 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar10);
      pvVar5 = extraout_r3_06;
      if (iVar1 == 0) goto LAB_0052ced6;
    }
    args[4] = (int)puVar10;
    message = Locale::GetText(PTR_DAT_01284258,*(System_String **)PTR_DAT_01284258,args,pvVar5);
    __this_01 = (System_ArgumentException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor
              (__this_01,message,*(System_String **)PTR_DAT_0128425c,(void *)0x0);
    func_0x0051eca8(__this_01);
LAB_0052ced6:
    func_0x00e89c8c();
    func_0x0051eca8();
    if (extraout_r1_03 == 0) {
      iVar1 = 0;
      if (in_stack_ffffff18 != 0) {
        iVar1 = -1;
      }
    }
    else if (in_stack_ffffff18 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = 0;
      pvVar5 = in_stack_ffffff1c;
      val1 = (void *)System.Math::Min((void *)0x0,val1_00,
                                      *(int *)(extraout_r1_03 + 8) - extraout_r2_03,(void *)0x0);
      __this_02 = (void *)System.Math::Min((void *)0x0,in_stack_ffffff20,
                                           *(int *)(in_stack_ffffff18 + 8) - (int)in_stack_ffffff1c,
                                           (void *)0x0);
      if (val1 != __this_02 || extraout_r1_03 != in_stack_ffffff18) {
        __this_03 = (void *)FUN_00e73f58(__this_02,method_00);
        iVar1 = FUN_00e73f58(__this_03,method_01);
        iVar12 = System.Math::Min((void *)0x0,(int)val1,(int)__this_02,(void *)0x0);
        puVar8 = (ushort *)(extraout_r1_03 + extraout_r2_03 * 2 + (int)__this_03);
        puVar6 = puVar8 + iVar12;
        if (puVar8 < puVar6) {
          puVar9 = (ushort *)(in_stack_ffffff18 + (int)pvVar5 * 2 + iVar1);
          do {
            if ((uint)*puVar8 != (uint)*puVar9) {
              return (uint)*puVar8 - (uint)*puVar9;
            }
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          } while (puVar8 < puVar6);
        }
        iVar1 = (int)val1 - (int)__this_02;
      }
    }
    return iVar1;
  }
  pvVar5 = *(void **)PTR_DAT_0127c380;
  if (((*(byte *)((int)pvVar5 + 0xad) & 1) != 0) && (*(int *)((int)pvVar5 + 0x60) == 0)) {
    pvVar5 = (void *)func_0x00e97f1c();
  }
  ignoreCase = false;
code_r0x0052cdac:
  iVar1 = System.String::Compare(pvVar5,strA,strB,ignoreCase,pSVar2,in_stack_ffffff1c);
  return iVar1;
}
