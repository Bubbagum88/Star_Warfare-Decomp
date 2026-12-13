// UIRatio - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIRatio__CalculateRatio (UIRatio_o* __this, const MethodInfo* method);
// RVA 0x4225b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRatio::CalculateRatio(UIRatio *__this,void *method)

{
  undefined4 uVar1;
  bool bVar2;
  UISprite *x;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  ushort uVar8;
  UIRoot *pUVar9;
  int iVar10;
  int iVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  ulonglong uVar16;
  
  if (cRam00e72e03 == '\0') {
    func_0x00b9583c(0x2df1);
    cRam00e72e03 = '\x01';
  }
  x = UnityEngine.Component::GetComponent<UISprite>((UnityEngine_Component *)__this,_DAT_00e6934c);
  __this->root = (UIRoot *)x;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar1 = _DAT_00e72110;
    if (cRam00e74d88 == '\0') {
      func_0x00b9583c(0xbae,_DAT_00e72110,0);
      cRam00e74d88 = '\x01';
    }
    uVar16 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
       (uVar16 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
       *(int *)(_DAT_00e64360 + 0x60) == 0)) {
      uVar16 = func_0x00ba83b8();
    }
    piVar4 = UnityEngine.Debug::get_unityLogger((void *)uVar16,(void *)(uVar16 >> 0x20));
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = *piVar4;
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar8 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e643d0) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xb4);
          goto LAB_0090e5b8;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e643d0,0);
LAB_0090e5b8:
                    /* WARNING: Could not recover jumptable at 0x0090e5d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar6)(piVar4,3,uVar1,puVar6[1]);
    return;
  }
  pUVar9 = __this->root;
  if (pUVar9 == (UIRoot *)0x0) {
    func_0x00bbf674();
  }
  pUVar9->automatic = false;
  iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar14 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  fVar15 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  if (((*(byte *)(_DAT_00e65cf8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65cf8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar10 = (*(int **)(_DAT_00e65cf8 + 0x50))[1];
  iVar11 = **(int **)(_DAT_00e65cf8 + 0x50);
  fVar12 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
  fVar13 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
  uVar7 = __this->fixedType;
  if (3 < uVar7) {
    uVar7 = 0xfffffff5;
  }
  if (3 < uVar7) {
    return;
  }
  switch(uVar7) {
  case 0:
    pUVar9 = __this->root;
    if (((*(byte *)(_DAT_00e65cf8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65cf8 + 0x60) == 0)) {
      func_0x00ba83b8();
      iVar10 = *(int *)(*(int *)(_DAT_00e65cf8 + 0x50) + 4);
    }
    if (pUVar9 == (UIRoot *)0x0) {
      func_0x00bbf674();
    }
    pUVar9->manualHeight = iVar10;
    return;
  case 1:
    pUVar9 = __this->root;
    if (fVar14 / fVar15 <= fVar13 / fVar12) {
      if (((*(ushort *)(_DAT_00e65cf8 + 0xb1) & 0x100) == 0) ||
         (*(int *)(_DAT_00e65cf8 + 0x60) != 0)) goto code_r0x00432904;
      func_0x00ba83b8();
code_r0x004328f8:
      iVar10 = *(int *)(*(int *)(_DAT_00e65cf8 + 0x50) + 4);
code_r0x00432904:
      if (pUVar9 == (UIRoot *)0x0) {
        func_0x00bbf674();
      }
      pUVar9->manualHeight = iVar10;
      return;
    }
    if (((*(ushort *)(_DAT_00e65cf8 + 0xb1) & 0x100) == 0) || (*(int *)(_DAT_00e65cf8 + 0x60) != 0))
    goto code_r0x00432840;
    func_0x00ba83b8();
    break;
  case 2:
    pUVar9 = __this->root;
    if (fVar13 / fVar12 <= fVar14 / fVar15) {
      if (((*(ushort *)(_DAT_00e65cf8 + 0xb1) & 0x100) == 0) ||
         (*(int *)(_DAT_00e65cf8 + 0x60) != 0)) goto code_r0x00432904;
      func_0x00ba83b8();
      goto code_r0x004328f8;
    }
    if (((*(ushort *)(_DAT_00e65cf8 + 0xb1) & 0x100) == 0) || (*(int *)(_DAT_00e65cf8 + 0x60) != 0))
    goto code_r0x00432840;
    func_0x00ba83b8();
    break;
  case 3:
    pUVar9 = __this->root;
    if (((*(byte *)(_DAT_00e65cf8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65cf8 + 0x60) == 0)) {
      func_0x00ba83b8();
      iVar11 = **(int **)(_DAT_00e65cf8 + 0x50);
    }
    if (pUVar9 == (UIRoot *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = func_0x00112e1c(iVar11 * iVar3,iVar5);
    pUVar9->manualHeight = iVar5;
    return;
  }
  iVar11 = **(int **)(_DAT_00e65cf8 + 0x50);
code_r0x00432840:
  if (pUVar9 == (UIRoot *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = func_0x00112e1c(iVar11 * iVar3,iVar5);
  pUVar9->manualHeight = iVar5;
  return;
}
