// GetMithrilPriceResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GetMithrilPriceResponse__ProcessLogic (GetMithrilPriceResponse_o* __this, const MethodInfo* method);
// RVA 0x162b70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetMithrilPriceResponse::ProcessLogic(GetMithrilPriceResponse *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  System_String *pSVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  void *pvVar9;
  int *piVar10;
  float fVar11;
  float fStack_34;
  
  if (cRam00e6304d == '\0') {
    func_0x00b9583c(0x1345);
    cRam00e6304d = '\x01';
  }
  if (__this->m_bOver != false) {
    iVar5 = 4;
    while( true ) {
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      uVar7 = iVar5 - 4;
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x14);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      if (*(int *)(iVar6 + 0xc) <= (int)uVar7) break;
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar9 = __this->iapPrice;
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x14);
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar9 + 0xc) <= uVar7) {
        uVar1 = func_0x00bc04b4();
        func_0x00bbf534(uVar1,0);
      }
      uVar1 = *(undefined4 *)((int)pvVar9 + iVar5 * 4);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar6 + 0xc) <= uVar7) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      *(undefined4 *)(iVar6 + iVar5 * 4) = uVar1;
      iVar5 = iVar5 + 1;
    }
    iVar5 = 0x10;
    uVar7 = 0;
    while( true ) {
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x1c);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      if (*(int *)(iVar6 + 0xc) <= (int)uVar7) break;
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar9 = __this->iapOrigionalPrice;
      piVar10 = *(int **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x1c);
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar9 + 0xc) <= uVar7) {
        uVar1 = func_0x00bc04b4();
        func_0x00bbf534(uVar1,0);
      }
      iVar6 = func_0x00784a94((int)pvVar9 + iVar5,0);
      if (piVar10 == (int *)0x0) {
        func_0x00bbf674();
      }
      if ((iVar6 != 0) &&
         (iVar3 = func_0x00bcd4d4(iVar6,*(undefined4 *)(*piVar10 + 0x18)), iVar3 == 0)) {
        uVar1 = func_0x00bc061c();
        func_0x00bbf534(uVar1,0);
      }
      if ((uint)piVar10[3] <= uVar7) {
        uVar1 = func_0x00bc04b4();
        func_0x00bbf534(uVar1,0);
      }
      iVar5 = iVar5 + 4;
      piVar10[uVar7 + 4] = iVar6;
      uVar7 = uVar7 + 1;
    }
    iVar5 = 0x10;
    uVar7 = 0;
    while( true ) {
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x20);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      if (*(int *)(iVar6 + 0xc) <= (int)uVar7) break;
      if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar9 = __this->iapOrigionalPrice;
      piVar10 = *(int **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x20);
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar9 + 0xc) <= uVar7) {
        uVar1 = func_0x00bc04b4();
        func_0x00bbf534(uVar1,0);
      }
      pvVar8 = __this->iapPrice;
      fVar11 = *(float *)((int)pvVar9 + iVar5);
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar8 + 0xc) <= uVar7) {
        uVar1 = func_0x00bc04b4();
        func_0x00bbf534(uVar1,0);
      }
      fStack_34 = fVar11 - *(float *)((int)pvVar8 + iVar5);
      pvVar9 = (void *)func_0x00bcd24c(_DAT_00e637f0,&fStack_34);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar4 = System.String::Format((void *)0x0,_DAT_00e71048,pvVar9,(void *)0x0);
      if (piVar10 == (int *)0x0) {
        func_0x00bbf674();
      }
      if ((pSVar4 != (System_String *)0x0) &&
         (iVar6 = func_0x00bcd4d4(pSVar4,*(undefined4 *)(*piVar10 + 0x18)), iVar6 == 0)) {
        uVar1 = func_0x00bc061c();
        func_0x00bbf534(uVar1,0);
      }
      if ((uint)piVar10[3] <= uVar7) {
        uVar1 = func_0x00bc04b4();
        func_0x00bbf534(uVar1,0);
      }
      iVar5 = iVar5 + 4;
      piVar10[uVar7 + 4] = (int)pSVar4;
      uVar7 = uVar7 + 1;
    }
    if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    piVar10 = *(int **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x20);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar5 = **(int **)(_DAT_00e6359c + 0x50);
    if (piVar10 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((iVar5 != 0) &&
       (iVar6 = func_0x00bcd4d4(iVar5,*(undefined4 *)(*piVar10 + 0x18)), iVar6 == 0)) {
      uVar1 = func_0x00bc061c();
      func_0x00bbf534(uVar1,0);
    }
    if (piVar10[3] == 0) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    piVar10[4] = iVar5;
    iVar5 = **(int **)(_DAT_00e6359c + 0x50);
    piVar10 = *(int **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x20);
    if (piVar10 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((iVar5 != 0) &&
       (iVar6 = func_0x00bcd4d4(iVar5,*(undefined4 *)(*piVar10 + 0x18)), iVar6 == 0)) {
      uVar1 = func_0x00bc061c();
      func_0x00bbf534(uVar1,0);
    }
    if ((uint)piVar10[3] < 2) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    piVar10[5] = iVar5;
    iVar5 = **(int **)(_DAT_00e6359c + 0x50);
    piVar10 = *(int **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x20);
    if (piVar10 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((iVar5 != 0) &&
       (iVar6 = func_0x00bcd4d4(iVar5,*(undefined4 *)(*piVar10 + 0x18)), iVar6 == 0)) {
      uVar1 = func_0x00bc061c();
      func_0x00bbf534(uVar1,0);
    }
    if ((uint)piVar10[3] < 3) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    piVar10[6] = iVar5;
    if (((*(byte *)(_DAT_00e651fc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651fc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    *(undefined1 *)(*(int *)(_DAT_00e651fc + 0x50) + 0x1c) = 1;
  }
  return;
}
