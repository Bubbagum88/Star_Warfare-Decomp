// Item - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Item__CreateEmptyItem (Item_o* __this, const MethodInfo* method);
// RVA 0x18a254

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Item::CreateEmptyItem(Item *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  int iVar2;
  ItemEffect *pIVar3;
  int extraout_r1;
  void *extraout_r2;
  void *pvVar4;
  int extraout_r2_00;
  undefined *puVar5;
  int iVar6;
  bool bVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 uVar8;
  undefined4 extraout_s3;
  undefined8 uVar9;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  ItemEffect *pIStack_38;
  undefined *puStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pIVar3 = __this->itemEffect;
  if (pIVar3 == (ItemEffect *)0x0) {
    uVar9 = func_0x00e899f0();
    method = (void *)((ulonglong)uVar9 >> 0x20);
    pIVar3 = (ItemEffect *)uVar9;
  }
  puVar5 = (undefined *)0x141dab8;
  if (cRam0141dab8 == '\0') {
    uVar1 = func_0x00e8e7f8(699,method);
    *(undefined4 *)PTR_DAT_0127e1f4 = uVar1;
    cRam0141dab8 = '\x01';
  }
  if (pIVar3->effects != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*uStack_24)(uStack_28);
    puVar5 = PTR_DAT_0127e1f4;
    iVar6 = 0;
    while( true ) {
      __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar5);
      System.Object::_ctor(__this_00,(void *)0x0);
      pvVar4 = extraout_r2;
      if (__this_00 != (void *)0x0) {
        *(int *)((int)__this_00 + 8) = iVar6;
        *(undefined4 *)((int)__this_00 + 0xc) = 0;
        pvVar4 = pIVar3->effects;
      }
      if (__this_00 == (void *)0x0 || pvVar4 == (void *)0x0) break;
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*uStack_24)(uStack_28,__this_00);
      iVar6 = iVar6 + 1;
      if (9 < iVar6) {
        return;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_2c = 0x18dbeb;
  iVar6 = extraout_r2_00;
  if (extraout_r1 != 0) {
    iVar6 = *(int *)(iVar2 + 8);
  }
  uVar1 = extraout_s0;
  pIStack_38 = pIVar3;
  puStack_34 = puVar5;
  iStack_30 = (int)register0x00000054 + -8;
  if (extraout_r1 != 0 && iVar6 != 0) {
    uVar1 = *(undefined4 *)(extraout_r1 + 8);
    func_0x00e97d5c(&uStack_40,0x1f);
    iVar6 = (*(code *)*puStack_3c)(uStack_40,uVar1);
    bVar7 = iVar6 != 0;
    uVar1 = extraout_s0_00;
    if (bVar7) {
      uVar1 = *(undefined4 *)(extraout_r1 + 0xc);
    }
    uVar8 = extraout_s2;
    if (bVar7) {
      uVar8 = *(undefined4 *)(iVar6 + 0xc);
    }
    uVar9 = FloatVectorAdd(CONCAT44(extraout_s3,uVar8),CONCAT44(extraout_s1,uVar1),2);
    uVar1 = (undefined4)uVar9;
    *(undefined4 *)(iVar6 + 0xc) = uVar1;
    if (bVar7) {
      return;
    }
  }
  func_0x00e899f0(uVar1);
  return;
}
