// Item - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Item__AddEffect (Item_o* __this, int32_t type, float val, const MethodInfo* method);
// RVA 0x18a1d0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Item::AddEffect(Item *__this,int type,float val,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  ItemEffect *extraout_r0;
  ItemEffect *pIVar3;
  int extraout_r2;
  int iVar4;
  int extraout_r2_00;
  int iVar5;
  int extraout_r2_01;
  int unaff_r4;
  char *unaff_r5;
  int **unaff_r7;
  undefined4 *puVar6;
  undefined4 unaff_lr;
  bool bVar7;
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s2;
  undefined4 uVar9;
  undefined4 extraout_s3;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int *piStack_24;
  int iStack_20;
  
  if (cRam0141dad0 == '\0') {
    uVar1 = func_0x00e8e7f8(699);
    *(undefined4 *)PTR_DAT_0127e1f4 = uVar1;
    cRam0141dad0 = '\x01';
    val = extraout_s0_00;
  }
  if ((float)method == 0.0) {
    return;
  }
  pvVar2 = (void *)func_0x00e919f4(val,*(undefined4 *)PTR_DAT_0127e1f4);
  System.Object::_ctor(pvVar2,(void *)0x0);
  pIVar3 = extraout_r0;
  if (pvVar2 != (void *)0x0) {
    *(int *)((int)pvVar2 + 8) = type;
    *(void **)((int)pvVar2 + 0xc) = method;
    pIVar3 = __this->itemEffect;
  }
  uVar8 = CONCAT44(pvVar2,pIVar3);
  if (pvVar2 == (void *)0x0 || pIVar3 == (ItemEffect *)0x0) {
    iVar5 = func_0x00e899f0();
    iStack_20 = 0x18e255;
    unaff_r4 = *(int *)(iVar5 + 8);
    piStack_24 = (int *)((int)register0x00000054 + -8);
    if (unaff_r4 == 0) {
      unaff_r4 = func_0x00e899f0();
    }
    unaff_r7 = &piStack_24;
    puVar6 = &uStack_44;
    unaff_r5 = &cRam0141dab8;
    if (cRam0141dab8 == '\0') {
      uVar1 = func_0x00e8e7f8(699);
      *(undefined4 *)PTR_DAT_0127e1f4 = uVar1;
      cRam0141dab8 = '\x01';
    }
    if (*(int *)(unaff_r4 + 8) != 0) {
      func_0x00e97d5c(&uStack_44,0x17);
      (*(code *)*puStack_40)(uStack_44);
      unaff_r5 = PTR_DAT_0127e1f4;
      iVar5 = 0;
      while( true ) {
        pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)unaff_r5);
        System.Object::_ctor(pvVar2,(void *)0x0);
        iVar4 = extraout_r2;
        if (pvVar2 != (void *)0x0) {
          *(int *)((int)pvVar2 + 8) = iVar5;
          *(undefined4 *)((int)pvVar2 + 0xc) = 0;
          iVar4 = *(int *)(unaff_r4 + 8);
        }
        if (pvVar2 == (void *)0x0 || iVar4 == 0) break;
        func_0x00e97d5c(&uStack_44,0x16);
        (*(code *)*puStack_40)(uStack_44,pvVar2);
        iVar5 = iVar5 + 1;
        if (9 < iVar5) {
          return;
        }
      }
    }
    unaff_lr = 0x18dbeb;
    uVar8 = func_0x00e899f0();
    iVar5 = extraout_r2_00;
  }
  else {
    iVar5 = extraout_r2_01;
    puVar6 = (undefined4 *)register0x00000054;
  }
  iVar4 = (int)((ulonglong)uVar8 >> 0x20);
  *(undefined4 *)((int)puVar6 + -4) = unaff_lr;
  *(int ***)((int)puVar6 + -8) = unaff_r7;
  *(char **)((int)puVar6 + -0xc) = unaff_r5;
  *(int *)((int)puVar6 + -0x10) = unaff_r4;
  if (iVar4 != 0) {
    iVar5 = *(int *)((int)uVar8 + 8);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    uVar1 = *(undefined4 *)(iVar4 + 8);
    func_0x00e97d5c((undefined1 *)((int)puVar6 + -0x18),0x1f);
    iVar5 = (*(code *)**(undefined4 **)((int)puVar6 + -0x14))
                      (*(undefined4 *)((int)puVar6 + -0x18),uVar1);
    bVar7 = iVar5 != 0;
    uVar1 = extraout_s0;
    if (bVar7) {
      uVar1 = *(undefined4 *)(iVar4 + 0xc);
    }
    uVar9 = extraout_s2;
    if (bVar7) {
      uVar9 = *(undefined4 *)(iVar5 + 0xc);
    }
    uVar8 = FloatVectorAdd(CONCAT44(extraout_s3,uVar9),CONCAT44(extraout_s1,uVar1),2);
    *(int *)(iVar5 + 0xc) = (int)uVar8;
    if (bVar7) {
      return;
    }
  }
  func_0x00e899f0();
  return;
}
