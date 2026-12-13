// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UISpriteSet__GetSpritesRect (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0x5192c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UISpriteSet::GetSpritesRect(UISpriteSet *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  float fVar7;
  int *piVar8;
  float fVar9;
  undefined1 uVar10;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar11;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rct1;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect UVar12;
  undefined1 extraout_var_02 [12];
  float extraout_s4;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect rct2;
  float fVar13;
  UISpriteSet UStack_88;
  void *pvStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  System_Collections_ArrayList *pSStack_60;
  void *pvStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (cRam00e73172 == '\0') {
    func_0x00b9583c(0x2ec7);
    cRam00e73172 = '\x01';
  }
  pvStack_5c = (void *)0x0;
  pSStack_60 = (System_Collections_ArrayList *)0x0;
  pvStack_64 = (void *)0x0;
  uStack_6c = 0;
  uStack_70 = 0;
  uStack_74 = 0;
  pvStack_68 = (void *)0x0;
  uStack_78 = 0;
  func_0x00ae90c0(&pvStack_68,0,0,0,0,0);
  piVar6 = *(int **)((int)method + 8);
  if (piVar6 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = (**(code **)(*piVar6 + 0x16c))(piVar6,*(undefined4 *)(*piVar6 + 0x170));
  UVar11.m_YMin = (float)extraout_var._0_4_;
  UVar11.m_Width = (float)extraout_var._4_4_;
  UVar11.m_Height = (float)extraout_var._8_4_;
  UVar11.m_XMin = extraout_s0;
  if (iVar1 < 1) {
    __this->klass = pvStack_68;
    __this->monitor = pvStack_64;
    __this->m_Sprite = pSStack_60;
    __this[1].klass = pvStack_5c;
    return UVar11;
  }
  piVar6 = *(int **)((int)method + 8);
  if (piVar6 == (int *)0x0) {
    func_0x00bbf674();
  }
  piVar6 = (int *)(**(code **)(*piVar6 + 0x15c))(piVar6,0,*(undefined4 *)(*piVar6 + 0x160));
  if (piVar6 == (int *)0x0) {
LAB_0052940c:
    func_0x00bbf674();
  }
  else {
    iVar1 = *piVar6;
    if (((uint)*(byte *)(iVar1 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (*(uint *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc)) {
      func_0x00bec858(&uStack_58,*(undefined4 *)(iVar1 + 0x18));
      uVar2 = func_0x00bc0478(uStack_58);
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(&uStack_58);
      goto LAB_0052940c;
    }
  }
  iVar1 = *piVar6;
  uVar10 = (uint)*(byte *)(_DAT_00e653fc + 0xac) <= (uint)*(byte *)(iVar1 + 0xac);
  if (!(bool)uVar10) goto LAB_005298c4;
  uVar5 = *(uint *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4);
  uVar10 = _DAT_00e653fc <= uVar5;
  if (uVar5 != _DAT_00e653fc) goto LAB_005298c4;
  piVar8 = *(int **)((int)method + 8);
  fVar7 = (float)piVar6[5];
  fVar9 = (float)piVar6[6];
  if (piVar8 == (int *)0x0) {
    func_0x00bbf674();
  }
  piVar6 = (int *)(**(code **)(*piVar8 + 0x15c))(piVar8,0,*(undefined4 *)(*piVar8 + 0x160));
  if (piVar6 != (int *)0x0) {
    iVar1 = *piVar6;
    if (((uint)*(byte *)(_DAT_00e653fc + 0xac) <= (uint)*(byte *)(iVar1 + 0xac)) &&
       (*(uint *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) ==
        _DAT_00e653fc)) goto LAB_005294e0;
    func_0x00bec858(&uStack_50,*(undefined4 *)(iVar1 + 0x18));
    uVar2 = func_0x00bc0478(uStack_50);
    func_0x00bbf534(uVar2,0);
    func_0x00bf260c(&uStack_50);
  }
  func_0x00bbf674();
LAB_005294e0:
  iVar1 = *piVar6;
  uVar10 = (uint)*(byte *)(_DAT_00e653fc + 0xac) <= (uint)*(byte *)(iVar1 + 0xac);
  if (!(bool)uVar10) goto LAB_005298e8;
  uVar5 = *(uint *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4);
  uVar10 = _DAT_00e653fc <= uVar5;
  if (uVar5 != _DAT_00e653fc) goto LAB_005298e8;
  fVar13 = (float)piVar6[8];
  func_0x00ae9128(&pvStack_68,(float)piVar6[7] - fVar7 * 0.5,0);
  func_0x00ae9148(&pvStack_68,fVar13 - fVar9 * 0.5,0);
  func_0x00ae92a8(&pvStack_68,fVar7,0);
  func_0x00ae92c8(&pvStack_68,fVar9,0);
  iVar1 = 1;
  uStack_6c = 0;
  uStack_70 = 0;
  uStack_74 = 0;
  uStack_78 = 0;
  do {
    piVar6 = *(int **)((int)method + 8);
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)(*piVar6 + 0x16c))(piVar6,*(undefined4 *)(*piVar6 + 0x170));
    UVar12.m_YMin = (float)extraout_var_01._0_4_;
    UVar12.m_Width = (float)extraout_var_01._4_4_;
    UVar12.m_Height = (float)extraout_var_01._8_4_;
    UVar12.m_XMin = extraout_s0_00;
    if (iVar3 <= iVar1) goto LAB_00529854;
    piVar6 = *(int **)((int)method + 8);
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar6 = (int *)(**(code **)(*piVar6 + 0x15c))(piVar6,iVar1,*(undefined4 *)(*piVar6 + 0x160));
    if (piVar6 == (int *)0x0) {
LAB_00529738:
      func_0x00bbf674();
    }
    else {
      iVar3 = *piVar6;
      if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(uint *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_48,*(undefined4 *)(iVar3 + 0x18));
        uVar2 = func_0x00bc0478(uStack_48);
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(&uStack_48);
        goto LAB_00529738;
      }
    }
    iVar3 = *piVar6;
    uVar10 = (uint)*(byte *)(_DAT_00e653fc + 0xac) <= (uint)*(byte *)(iVar3 + 0xac);
    if ((!(bool)uVar10) ||
       (uVar5 = *(uint *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4),
       uVar10 = _DAT_00e653fc <= uVar5, uVar5 != _DAT_00e653fc)) {
      func_0x00bec858(&uStack_44,*(undefined4 *)(iVar3 + 0x18));
      uVar2 = func_0x00bc0478(uStack_44);
      func_0x00bbf534(uVar2,0);
      uVar2 = func_0x00bf260c(&uStack_44);
      puVar4 = &uStack_48;
      do {
        func_0x00bf260c(puVar4);
        iVar1 = func_0x00112bc8(uVar2);
LAB_005298c4:
        func_0x00bec858(&uStack_54,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(uStack_54);
        func_0x00bbf534(uVar2,0);
        iVar1 = func_0x00bf260c(&uStack_54);
LAB_005298e8:
        func_0x00bec858(&uStack_4c,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(uStack_4c);
        func_0x00bbf534(uVar2,0);
        uVar2 = func_0x00bf260c(&uStack_4c);
        if (!(bool)uVar10) {
          software_interrupt(0);
        }
        puVar4 = &uStack_58;
      } while( true );
    }
    fVar9 = (float)piVar6[5];
    fVar7 = (float)piVar6[6];
    piVar6 = *(int **)((int)method + 8);
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar6 = (int *)(**(code **)(*piVar6 + 0x15c))(piVar6,iVar1,*(undefined4 *)(*piVar6 + 0x160));
    if (piVar6 == (int *)0x0) {
LAB_005297fc:
      func_0x00bbf674();
    }
    else {
      iVar3 = *piVar6;
      if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(uint *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_40,*(undefined4 *)(iVar3 + 0x18));
        uVar2 = func_0x00bc0478(uStack_40);
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(&uStack_40);
        goto LAB_005297fc;
      }
    }
    iVar3 = *piVar6;
    if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (*(uint *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc)) {
      func_0x00bec858(&uStack_3c,*(undefined4 *)(iVar3 + 0x18));
      uVar2 = func_0x00bc0478(uStack_3c);
      func_0x00bbf534(uVar2,0);
      UVar12.m_XMin = (float)func_0x00bf260c(&uStack_3c);
      UVar12.m_YMin = (float)extraout_var_02._0_4_;
      UVar12.m_Width = (float)extraout_var_02._4_4_;
      UVar12.m_Height = (float)extraout_var_02._8_4_;
LAB_00529854:
      __this->klass = pvStack_68;
      __this->monitor = pvStack_64;
      __this->m_Sprite = pSStack_60;
      __this[1].klass = pvStack_5c;
      return UVar12;
    }
    fVar13 = (float)piVar6[8];
    func_0x00ae9128(&uStack_78,(float)piVar6[7] - fVar9 * 0.5,0);
    func_0x00ae9148(&uStack_78,fVar13 - fVar7 * 0.5,0);
    func_0x00ae92a8(&uStack_78,fVar9,0);
    rct1.m_XMin = (float)func_0x00ae92c8(&uStack_78,fVar7,0);
    rct2.m_YMin = (float)extraout_var_03._0_4_;
    rct2.m_Width = (float)extraout_var_03._4_4_;
    rct2.m_Height = (float)extraout_var_03._8_4_;
    rct2.m_XMin = extraout_s4;
    rct1.m_YMin = (float)extraout_var_00._0_4_;
    rct1.m_Width = (float)extraout_var_00._4_4_;
    rct1.m_Height = (float)extraout_var_00._8_4_;
    UnionRect(&UStack_88,rct1,rct2,pvStack_5c);
    iVar1 = iVar1 + 1;
    pvStack_68 = UStack_88.klass;
    pvStack_64 = UStack_88.monitor;
    pSStack_60 = UStack_88.m_Sprite;
    pvStack_5c = pvStack_7c;
  } while( true );
}
