// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UISpriteSet__GetCenter (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0x51a5ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UISpriteSet::GetCenter(UISpriteSet *__this,void *method)

{
  UnityEngine_Rect rct2;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector2 UVar10;
  undefined1 extraout_var [12];
  UnityEngine_Rect rct1;
  undefined1 extraout_var_00 [12];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  float extraout_s7;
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
  
  if (cRam00e73174 == '\0') {
    func_0x00b9583c(0x2ec3);
    cRam00e73174 = '\x01';
  }
  pvStack_5c = (void *)0x0;
  pSStack_60 = (System_Collections_ArrayList *)0x0;
  pvStack_64 = (void *)0x0;
  uStack_6c = 0;
  uStack_70 = 0;
  uStack_74 = 0;
  pvStack_68 = (void *)0x0;
  uStack_78 = 0;
  piVar7 = *(int **)((int)method + 8);
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = (**(code **)(*piVar7 + 0x16c))(piVar7,*(undefined4 *)(*piVar7 + 0x170));
  if (iVar1 < 1) {
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar10 = UnityEngine.Vector2::get_zero(__this,(void *)0x0);
    return UVar10;
  }
  piVar7 = *(int **)((int)method + 8);
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  piVar7 = (int *)(**(code **)(*piVar7 + 0x15c))(piVar7,0,*(undefined4 *)(*piVar7 + 0x160));
  if (piVar7 == (int *)0x0) {
LAB_0052a6d8:
    func_0x00bbf674();
  }
  else {
    iVar1 = *piVar7;
    if (((uint)*(byte *)(iVar1 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (*(int *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc)) {
      func_0x00bec858(&uStack_58,*(undefined4 *)(iVar1 + 0x18));
      uVar2 = func_0x00bc0478(uStack_58);
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(&uStack_58);
      goto LAB_0052a6d8;
    }
  }
  iVar1 = *piVar7;
  if ((uint)*(byte *)(iVar1 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) goto LAB_0052abf0;
  if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
      _DAT_00e653fc) goto LAB_0052abf0;
  fVar8 = (float)piVar7[5];
  fVar9 = (float)piVar7[6];
  piVar7 = *(int **)((int)method + 8);
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  piVar7 = (int *)(**(code **)(*piVar7 + 0x15c))(piVar7,0,*(undefined4 *)(*piVar7 + 0x160));
  if (piVar7 != (int *)0x0) {
    iVar1 = *piVar7;
    if (((uint)*(byte *)(_DAT_00e653fc + 0xac) <= (uint)*(byte *)(iVar1 + 0xac)) &&
       (*(int *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) ==
        _DAT_00e653fc)) goto LAB_0052a7a8;
    func_0x00bec858(&uStack_50,*(undefined4 *)(iVar1 + 0x18));
    uVar2 = func_0x00bc0478(uStack_50);
    func_0x00bbf534(uVar2,0);
    func_0x00bf260c(&uStack_50);
  }
  func_0x00bbf674();
LAB_0052a7a8:
  iVar1 = *piVar7;
  if ((uint)*(byte *)(iVar1 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) goto LAB_0052ac14;
  if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
      _DAT_00e653fc) goto LAB_0052ac14;
  func_0x00ae90c0(&pvStack_68,(float)piVar7[7] - fVar8 * 0.5,(float)piVar7[8] - fVar9 * 0.5,fVar8,
                  fVar9,0);
  iVar1 = 1;
  uStack_6c = 0;
  uStack_70 = 0;
  uStack_74 = 0;
  uStack_78 = 0;
  do {
    piVar7 = *(int **)((int)method + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)(*piVar7 + 0x16c))(piVar7,*(undefined4 *)(*piVar7 + 0x170));
    if (iVar3 <= iVar1) goto LAB_0052aaf4;
    piVar7 = *(int **)((int)method + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar7 = (int *)(**(code **)(*piVar7 + 0x15c))(piVar7,iVar1,*(undefined4 *)(*piVar7 + 0x160));
    if (piVar7 == (int *)0x0) {
LAB_0052a9d8:
      func_0x00bbf674();
    }
    else {
      iVar3 = *piVar7;
      if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_48,*(undefined4 *)(iVar3 + 0x18));
        uVar2 = func_0x00bc0478(uStack_48);
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(&uStack_48);
        goto LAB_0052a9d8;
      }
    }
    iVar3 = *piVar7;
    if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc)) {
      func_0x00bec858(&uStack_44,*(undefined4 *)(iVar3 + 0x18));
      uVar2 = func_0x00bc0478(uStack_44);
      func_0x00bbf534(uVar2,0);
      uVar2 = func_0x00bf260c(&uStack_44);
      puVar6 = &uStack_48;
      do {
        func_0x00bf260c(puVar6);
        iVar1 = func_0x00112bc8(uVar2);
LAB_0052abf0:
        func_0x00bec858(&uStack_54,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(uStack_54);
        func_0x00bbf534(uVar2,0);
        iVar1 = func_0x00bf260c(&uStack_54);
LAB_0052ac14:
        func_0x00bec858(&uStack_4c,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(uStack_4c);
        func_0x00bbf534(uVar2,0);
        uVar2 = func_0x00bf260c(&uStack_4c);
        puVar6 = &uStack_58;
      } while( true );
    }
    fVar9 = (float)piVar7[5];
    fVar8 = (float)piVar7[6];
    piVar7 = *(int **)((int)method + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar7 = (int *)(**(code **)(*piVar7 + 0x15c))(piVar7,iVar1,*(undefined4 *)(*piVar7 + 0x160));
    if (piVar7 == (int *)0x0) {
LAB_0052aa9c:
      func_0x00bbf674();
    }
    else {
      iVar3 = *piVar7;
      if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_40,*(undefined4 *)(iVar3 + 0x18));
        uVar2 = func_0x00bc0478(uStack_40);
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(&uStack_40);
        goto LAB_0052aa9c;
      }
    }
    iVar3 = *piVar7;
    if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc)) {
      func_0x00bec858(&uStack_3c,*(undefined4 *)(iVar3 + 0x18));
      uVar2 = func_0x00bc0478(uStack_3c);
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(&uStack_3c);
LAB_0052aaf4:
      fVar8 = (float)func_0x00ae9118(&pvStack_68,0);
      fVar9 = (float)func_0x00ae9298(&pvStack_68,0);
      fVar4 = (float)func_0x00ae9138(&pvStack_68,0);
      fVar5 = (float)func_0x00ae92b8(&pvStack_68,0);
      auVar11._4_12_ = extraout_var_00;
      auVar11._0_4_ = fVar5;
      auVar12._12_4_ = extraout_var_00._8_4_;
      auVar12._0_8_ = auVar11._0_8_;
      auVar12._8_4_ = fVar9 * 0.5;
      auVar13._4_12_ = auVar12._4_12_;
      auVar13._0_4_ = fVar5 * 0.5;
      auVar14._0_8_ = auVar13._0_8_;
      auVar14._8_4_ = (void *)(fVar8 + auVar12._8_4_);
      auVar14._12_4_ = auVar12._12_4_;
      auVar15._4_12_ = auVar14._4_12_;
      auVar15._0_4_ = (void *)(fVar4 + auVar13._0_4_);
      __this->klass = auVar14._8_4_;
      __this->monitor = auVar15._0_4_;
      return auVar15._0_8_;
    }
    fVar4 = (float)piVar7[8];
    func_0x00ae9128(&uStack_78,(float)piVar7[7] - fVar9 * 0.5,0);
    func_0x00ae9148(&uStack_78,fVar4 - fVar8 * 0.5,0);
    func_0x00ae92a8(&uStack_78,fVar9,0);
    rct1.m_XMin = (float)func_0x00ae92c8(&uStack_78,fVar8,0);
    rct1.m_YMin = (float)extraout_var._0_4_;
    rct1.m_Width = (float)extraout_var._4_4_;
    rct1.m_Height = (float)extraout_var._8_4_;
    rct2.m_YMin = (float)extraout_s5;
    rct2.m_XMin = (float)extraout_s4;
    rct2.m_Width = (float)extraout_s6;
    rct2.m_Height = extraout_s7;
    UnionRect(&UStack_88,rct1,rct2,pvStack_5c);
    iVar1 = iVar1 + 1;
    pvStack_68 = UStack_88.klass;
    pvStack_64 = UStack_88.monitor;
    pSStack_60 = UStack_88.m_Sprite;
    pvStack_5c = pvStack_7c;
  } while( true );
}
