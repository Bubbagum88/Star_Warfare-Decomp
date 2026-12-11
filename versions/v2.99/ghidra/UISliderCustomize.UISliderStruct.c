// UISliderCustomize.UISliderStruct - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderCustomize_UISliderStruct___ctor (UISliderCustomize_UISliderStruct_o* __this, int32_t BGFrame, int32_t BGModule, int32_t FGFrame, int32_t FGModule, int32_t sliderFrame, int32_t sliderModule, const MethodInfo* method);
// RVA 0x4fb118

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize.UISliderStruct::_ctor
               (UISliderCustomize_UISliderStruct *__this,int BGFrame,int BGModule,int FGFrame,
               int FGModule,int sliderFrame,int sliderModule,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  void *objB;
  System_Xml_XmlNode *oldParent;
  System_ArgumentException *__this_00;
  uint uVar5;
  void *extraout_r3;
  void *extraout_r3_00;
  uint unaff_r4;
  void *pvVar6;
  uint *puVar7;
  ushort uVar8;
  int unaff_r6;
  uint unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 uStack_20;
  System_ArgumentException *pSStack_1c;
  int iStack_18;
  
  uVar5 = (uint)*(ushort *)(unaff_r6 + 6);
  if ((unaff_r7 < unaff_r4) || (*(int *)(*(int *)(BGFrame + 0x58) + unaff_r4 * 4 + -4) != BGModule))
  {
    func_0x00bec858(unaff_r11 + -0x20,*(undefined4 *)(BGFrame + 0x18));
    uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x20));
    uVar5 = 0;
    func_0x00bbf534(uVar2,0);
    func_0x00bf260c(unaff_r11 + -0x20);
  }
  do {
    if (unaff_r10 == 0) {
      func_0x00bbf674();
    }
    pvVar6 = *(void **)(unaff_r10 + 0x14);
    if (method == (void *)0x1) {
      func_0x00bbf674();
    }
    iVar3 = *unaff_r8;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      uVar8 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e64ad4) {
          puVar4 = (undefined4 *)
                   (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xb4);
          goto LAB_0050a920;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4();
LAB_0050a920:
    objB = (void *)(*(code *)*puVar4)();
    bVar1 = System.Object::ReferenceEquals((void *)0x0,pvVar6,objB,(void *)0x0);
    if (bVar1) break;
    if (unaff_r10 == 0) {
      func_0x00bbf674();
    }
    bVar1 = System.Object::ReferenceEquals
                      ((void *)0x0,*(void **)(unaff_r10 + 0x14),(void *)sliderModule,(void *)0x0);
    if (bVar1) break;
    unaff_r10 = *(int *)(unaff_r10 + 0x14);
  } while( true );
  if (unaff_r10 == 0) {
    func_0x00bbf674();
  }
  bVar1 = System.Object::ReferenceEquals
                    ((void *)0x0,*(void **)(unaff_r10 + 0x14),(void *)sliderModule,(void *)0x0);
  if (!bVar1) {
    __this_00 = (System_ArgumentException *)func_0x00bcd2dc(_DAT_00e63628);
    System.ArgumentException::_ctor(__this_00,(void *)0x0);
    puVar4 = (undefined4 *)func_0x00bbf534(__this_00,_DAT_00e67f38);
    pSStack_1c = __this_00;
    iStack_18 = unaff_r10;
    func_0x00111f0c(&uStack_20,0);
    *puVar4 = uStack_20;
    return;
  }
  if (sliderModule == 0) {
    func_0x00bbf674();
    puVar7 = (uint *)0x14;
    *(undefined4 *)(unaff_r10 + 0x14) = uRam00000014;
    func_0x00bbf674();
  }
  else {
    puVar7 = (uint *)(sliderModule + 0x14);
    *(uint *)(unaff_r10 + 0x14) = *puVar7;
  }
  if (*puVar7 == uVar5) {
    if (method == (void *)0x1) {
      func_0x00bbf674();
    }
    iVar3 = *unaff_r8;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      uVar8 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e64ad4) {
          puVar4 = (undefined4 *)
                   (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xbc);
          goto LAB_0050aa50;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4();
LAB_0050aa50:
    (*(code *)*puVar4)();
  }
  if (sliderModule == 0) {
    func_0x00bbf674();
  }
  *puVar7 = 0;
  if (FGModule == 1) {
    oldParent = (System_Xml_XmlNode *)
                (**(code **)(_ctor + 0x164))(0x50b11e,*(undefined4 *)(_ctor + 0x168));
    pvVar6 = extraout_r3;
    if (sliderFrame == 0) {
      func_0x00bbf674();
      pvVar6 = extraout_r3_00;
    }
    System.Xml.XmlDocument::onNodeRemoved
              ((System_Xml_XmlDocument *)sliderFrame,(System_Xml_XmlNode *)(_ctor + 6),oldParent,
               pvVar6);
  }
                    /* WARNING: Read-only address (ram,0x0050b12a) is written */
  _UNK_0050b12a = 0;
  return;
}



// uint8_t UISliderCustomize_UISliderStruct__get_BGFrame (UISliderCustomize_UISliderStruct_o* __this, const MethodInfo* method);
// RVA 0x4fb160
// (no function at this address)

// uint8_t UISliderCustomize_UISliderStruct__get_BGModule (UISliderCustomize_UISliderStruct_o* __this, const MethodInfo* method);
// RVA 0x4fb168

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UISliderCustomize.UISliderStruct::get_BGModule
               (UISliderCustomize_UISliderStruct *__this,void *method)

{
  bool bVar1;
  byte *pbVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  void *objB;
  System_Xml_XmlNode *oldParent;
  System_ArgumentException *__this_00;
  int iVar6;
  int iVar7;
  void *extraout_r3;
  void *extraout_r3_00;
  ushort uVar8;
  uint unaff_r4;
  void *pvVar9;
  ushort uVar10;
  int *unaff_r8;
  int *unaff_r9;
  System_Xml_XmlNode *unaff_r10;
  int unaff_r11;
  int *piStack00000004;
  int in_stack_0000000c;
  System_Xml_XmlDocument *in_stack_00000010;
  void *in_stack_00000014;
  int in_stack_00000018;
  undefined4 uStack_14;
  System_ArgumentException *pSStack_10;
  int iStack_c;
  
  uVar10 = *(ushort *)((int)&__this[0xc].klass + 2);
  if (uVar10 != 0) {
    iVar7 = *(int *)((int)&__this[5].monitor + 2);
    uVar8 = 0;
    do {
      if (*(int *)(iVar7 + (uint)uVar8 * 8) ==
          **(int **)((int)&unaff_r10[0x40861].parentNode + (unaff_r4 >> 3 | unaff_r4 << 0x1d))) {
        pbVar2 = &__this[0xc].m_sliderFrame + *(int *)(iVar7 + (uint)uVar8 * 8 + 4) * 8;
        goto LAB_0050a7fc;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar10);
  }
  pbVar2 = (byte *)func_0x00b8bcb4();
LAB_0050a7fc:
  iVar7 = (**(code **)pbVar2)();
  piVar3 = (int *)(**(code **)(*unaff_r9 + 0x104))();
  piStack00000004 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    iVar6 = *piVar3;
    if (((uint)*(byte *)(iVar6 + 0xac) < (uint)*(byte *)(_DAT_00e64af0 + 0xac)) ||
       (piStack00000004 = piVar3,
       *(int *)(*(int *)(iVar6 + 0x58) + (uint)*(byte *)(_DAT_00e64af0 + 0xac) * 4 + -4) !=
       _DAT_00e64af0)) {
      func_0x00bec858(unaff_r11 + -0x20,*(undefined4 *)(iVar6 + 0x18));
      uVar4 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x20));
      piStack00000004 = (int *)0x0;
      func_0x00bbf534(uVar4,0);
      func_0x00bf260c(unaff_r11 + -0x20);
    }
  }
  do {
    if (iVar7 == 0) {
      func_0x00bbf674();
    }
    pvVar9 = *(void **)(iVar7 + 0x14);
    if (in_stack_00000018 == 1) {
      func_0x00bbf674();
    }
    iVar6 = *unaff_r8;
    if (*(ushort *)(iVar6 + 0xaa) != 0) {
      uVar10 = 0;
      do {
        if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e64ad4) {
          puVar5 = (undefined4 *)
                   (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xb4);
          goto LAB_0050a920;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(iVar6 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4();
LAB_0050a920:
    objB = (void *)(*(code *)*puVar5)();
    bVar1 = System.Object::ReferenceEquals((void *)0x0,pvVar9,objB,(void *)0x0);
    if (bVar1) break;
    if (iVar7 == 0) {
      func_0x00bbf674();
    }
    bVar1 = System.Object::ReferenceEquals
                      ((void *)0x0,*(void **)(iVar7 + 0x14),in_stack_00000014,(void *)0x0);
    if (bVar1) break;
    iVar7 = *(int *)(iVar7 + 0x14);
  } while( true );
  if (iVar7 == 0) {
    func_0x00bbf674();
  }
  bVar1 = System.Object::ReferenceEquals
                    ((void *)0x0,*(void **)(iVar7 + 0x14),in_stack_00000014,(void *)0x0);
  if (!bVar1) {
    __this_00 = (System_ArgumentException *)func_0x00bcd2dc(_DAT_00e63628);
    System.ArgumentException::_ctor(__this_00,(void *)0x0);
    puVar5 = (undefined4 *)func_0x00bbf534(__this_00,_DAT_00e67f38);
    pSStack_10 = __this_00;
    iStack_c = iVar7;
    func_0x00111f0c(&uStack_14,0);
    *puVar5 = uStack_14;
    return (byte)puVar5;
  }
  if (in_stack_00000014 == (void *)0x0) {
    func_0x00bbf674();
    piVar3 = (int *)0x14;
    *(undefined4 *)(iVar7 + 0x14) = uRam00000014;
    func_0x00bbf674();
  }
  else {
    piVar3 = (int *)((int)in_stack_00000014 + 0x14);
    *(int *)(iVar7 + 0x14) = *piVar3;
  }
  if ((int *)*piVar3 == piStack00000004) {
    if (in_stack_00000018 == 1) {
      func_0x00bbf674();
    }
    iVar7 = *unaff_r8;
    if (*(ushort *)(iVar7 + 0xaa) != 0) {
      uVar10 = 0;
      do {
        if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e64ad4) {
          puVar5 = (undefined4 *)
                   (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xbc);
          goto LAB_0050aa50;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(iVar7 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4();
LAB_0050aa50:
    (*(code *)*puVar5)();
  }
  if (in_stack_00000014 == (void *)0x0) {
    func_0x00bbf674();
  }
  *piVar3 = 0;
  if (in_stack_0000000c == 1) {
    oldParent = (System_Xml_XmlNode *)
                (**(code **)((int)unaff_r10->klass + 0x164))
                          (unaff_r10,*(undefined4 *)((int)unaff_r10->klass + 0x168));
    pvVar9 = extraout_r3;
    if (in_stack_00000010 == (System_Xml_XmlDocument *)0x0) {
      func_0x00bbf674();
      pvVar9 = extraout_r3_00;
    }
    System.Xml.XmlDocument::onNodeRemoved(in_stack_00000010,unaff_r10,oldParent,pvVar9);
  }
  unaff_r10->parentNode = (System_Xml_XmlNode *)0x0;
  return (byte)unaff_r10;
}



// uint8_t UISliderCustomize_UISliderStruct__get_FGFrame (UISliderCustomize_UISliderStruct_o* __this, const MethodInfo* method);
// RVA 0x4fb170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UISliderCustomize.UISliderStruct::get_FGFrame
               (UISliderCustomize_UISliderStruct *__this,void *method)

{
  undefined4 *puVar1;
  undefined4 uStack_14;
  
  puVar1 = (undefined4 *)func_0x00bbf534();
  func_0x00111f0c(&uStack_14,0);
  *puVar1 = uStack_14;
  return (byte)puVar1;
}



// uint8_t UISliderCustomize_UISliderStruct__get_FGModule (UISliderCustomize_UISliderStruct_o* __this, const MethodInfo* method);
// RVA 0x4fb178

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UISliderCustomize.UISliderStruct::get_FGModule
               (UISliderCustomize_UISliderStruct *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t UISliderCustomize_UISliderStruct__get_SliderFrame (UISliderCustomize_UISliderStruct_o* __this, const MethodInfo* method);
// RVA 0x4fb180

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UISliderCustomize.UISliderStruct::get_SliderFrame
               (UISliderCustomize_UISliderStruct *__this,void *method)

{
  int in_r2;
  int unaff_r5;
  int unaff_r6;
  
  *(short *)((int)method + 0x32) = (short)(in_r2 >> 5);
  *(int *)(unaff_r5 + 0x28) = (int)method << 0x19;
  *(undefined2 *)(unaff_r6 + 0x20) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t UISliderCustomize_UISliderStruct__get_SliderModule (UISliderCustomize_UISliderStruct_o* __this, const MethodInfo* method);
// RVA 0x4fb188

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UISliderCustomize.UISliderStruct::get_SliderModule
               (UISliderCustomize_UISliderStruct *__this,void *method)

{
  int iVar1;
  int in_r2;
  int unaff_r4;
  uint uVar2;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(10,5,0,in_cr13,in_cr5);
  coprocessor_store(7,in_cr7,unaff_r4 + 0x3ec);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr4);
  *(int *)(iVar1 + 4) = iVar1;
  uVar2 = in_r2 << 2 & (uint)method >> 0x1d;
  *(undefined4 *)(uVar2 - 4) = 0x50b412;
  *(uint *)(uVar2 - 8) = uVar2;
  *(int *)(uVar2 - 0xc) = in_r2 << 2;
  *(undefined4 *)(uVar2 - 0x10) = 0xe1a00005;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



