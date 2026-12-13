// UISliderCustomize.UISliderStruct - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
