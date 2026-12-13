// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UISpriteSet__GetSpriteInitialRect (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0x519d28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UISpriteSet::GetSpriteInitialRect(UISpriteSet *__this,void *method)

{
  Sprite *pSVar1;
  void *pvVar2;
  undefined4 uVar3;
  UnitUI *pUVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  void *pvVar8;
  System_Collections_ArrayList *pSVar9;
  float extraout_s0;
  UnityEngine_Rect UVar10;
  undefined1 extraout_var [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rct2;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  Frame *pFStack_78;
  UISpriteSet UStack_74;
  Frame *pFStack_68;
  UnitUI UStack_64;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e73173 == '\0') {
    func_0x00b9583c(0x2ec4);
    cRam00e73173 = '\x01';
  }
  piVar7 = *(int **)((int)method + 8);
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  pSVar1 = (Sprite *)(**(code **)(*piVar7 + 0x15c))(piVar7,0,*(undefined4 *)(*piVar7 + 0x160));
  if (pSVar1 == (Sprite *)0x0) {
    func_0x00bbf674();
    pSVar1 = (Sprite *)0x0;
  }
  else {
    pvVar2 = pSVar1->klass;
    if (((uint)*(byte *)((int)pvVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc)) {
      func_0x00bec858(&UStack_64.vModule,*(undefined4 *)((int)pvVar2 + 0x18));
      uVar3 = func_0x00bc0478(UStack_64.vModule);
      func_0x00bbf534(uVar3,0);
      func_0x00bf260c(&UStack_64.vModule);
      func_0x00bbf674();
    }
    pvVar2 = pSVar1->klass;
    if (((uint)*(byte *)((int)pvVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc)) {
      func_0x00bec858(&UStack_64.sDibInfo,*(undefined4 *)((int)pvVar2 + 0x18));
      uVar3 = func_0x00bc0478(UStack_64.sDibInfo);
      pSVar1 = (Sprite *)0x0;
      func_0x00bbf534(uVar3,0);
      func_0x00bf260c(&UStack_64.sDibInfo);
    }
  }
  pUVar4 = Sprite::get_UI(pSVar1,(void *)0x0);
  piVar7 = *(int **)((int)method + 8);
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  pSVar1 = (Sprite *)(**(code **)(*piVar7 + 0x15c))(piVar7,0,*(undefined4 *)(*piVar7 + 0x160));
  if (pSVar1 == (Sprite *)0x0) {
    func_0x00bbf674();
    pSVar1 = (Sprite *)0x0;
  }
  else {
    pvVar2 = pSVar1->klass;
    if (((uint)*(byte *)((int)pvVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc)) {
      func_0x00bec858(&uStack_4c,*(undefined4 *)((int)pvVar2 + 0x18));
      uVar3 = func_0x00bc0478(uStack_4c);
      func_0x00bbf534(uVar3,0);
      func_0x00bf260c(&uStack_4c);
      func_0x00bbf674();
    }
    pvVar2 = pSVar1->klass;
    if (((uint)*(byte *)((int)pvVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc)) {
      func_0x00bec858(&uStack_48,*(undefined4 *)((int)pvVar2 + 0x18));
      uVar3 = func_0x00bc0478(uStack_48);
      pSVar1 = (Sprite *)0x0;
      func_0x00bbf534(uVar3,0);
      func_0x00bf260c(&uStack_48);
    }
  }
  iVar5 = Sprite::get_FrameIdx(pSVar1,(void *)0x0);
  piVar7 = *(int **)((int)method + 8);
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  pSVar1 = (Sprite *)(**(code **)(*piVar7 + 0x15c))(piVar7,0,*(undefined4 *)(*piVar7 + 0x160));
  if (pSVar1 == (Sprite *)0x0) {
    func_0x00bbf674();
    pSVar1 = (Sprite *)0x0;
  }
  else {
    pvVar2 = pSVar1->klass;
    if (((uint)*(byte *)((int)pvVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc)) {
      func_0x00bec858(&uStack_44,*(undefined4 *)((int)pvVar2 + 0x18));
      uVar3 = func_0x00bc0478(uStack_44);
      func_0x00bbf534(uVar3,0);
      func_0x00bf260c(&uStack_44);
      func_0x00bbf674();
    }
    pvVar2 = pSVar1->klass;
    if (((uint)*(byte *)((int)pvVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc)) {
      func_0x00bec858(&uStack_40,*(undefined4 *)((int)pvVar2 + 0x18));
      uVar3 = func_0x00bc0478(uStack_40);
      pSVar1 = (Sprite *)0x0;
      func_0x00bbf534(uVar3,0);
      func_0x00bf260c(&uStack_40);
    }
  }
  pvVar2 = (void *)Sprite::get_ModuleIdx(pSVar1,(void *)0x0);
  if (pUVar4 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect(&UStack_64,(int)pUVar4,0,iVar5,pvVar2);
  iVar5 = 1;
  pFStack_78 = UStack_64.vFrame;
  pvVar2 = UStack_64.klass;
  pvVar8 = UStack_64.monitor;
  pSVar9 = (System_Collections_ArrayList *)UStack_64.vAnim;
  do {
    piVar7 = *(int **)((int)method + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = (**(code **)(*piVar7 + 0x16c))(piVar7,*(undefined4 *)(*piVar7 + 0x170));
    UVar10.m_YMin = (float)extraout_var._0_4_;
    UVar10.m_Width = (float)extraout_var._4_4_;
    UVar10.m_Height = (float)extraout_var._8_4_;
    UVar10.m_XMin = extraout_s0;
    if (iVar6 <= iVar5) {
      __this->klass = pvVar2;
      __this->monitor = pvVar8;
      __this->m_Sprite = pSVar9;
      __this[1].klass = pFStack_78;
      return UVar10;
    }
    piVar7 = *(int **)((int)method + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    pSVar1 = (Sprite *)(**(code **)(*piVar7 + 0x15c))(piVar7,iVar5,*(undefined4 *)(*piVar7 + 0x160))
    ;
    if (pSVar1 == (Sprite *)0x0) {
      func_0x00bbf674();
LAB_0052a298:
      pSVar1 = (Sprite *)0x0;
    }
    else {
      pvVar2 = pSVar1->klass;
      if (((uint)*(byte *)((int)pvVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_3c,*(undefined4 *)((int)pvVar2 + 0x18));
        uVar3 = func_0x00bc0478(uStack_3c);
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(&uStack_3c);
        func_0x00bbf674();
      }
      pvVar2 = pSVar1->klass;
      if (((uint)*(byte *)((int)pvVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_38,*(undefined4 *)((int)pvVar2 + 0x18));
        uVar3 = func_0x00bc0478(uStack_38);
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(&uStack_38);
        goto LAB_0052a298;
      }
    }
    pUVar4 = Sprite::get_UI(pSVar1,(void *)0x0);
    piVar7 = *(int **)((int)method + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    pSVar1 = (Sprite *)(**(code **)(*piVar7 + 0x15c))(piVar7,iVar5,*(undefined4 *)(*piVar7 + 0x160))
    ;
    if (pSVar1 == (Sprite *)0x0) {
      func_0x00bbf674();
LAB_0052a39c:
      pSVar1 = (Sprite *)0x0;
    }
    else {
      pvVar2 = pSVar1->klass;
      if (((uint)*(byte *)((int)pvVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_34,*(undefined4 *)((int)pvVar2 + 0x18));
        uVar3 = func_0x00bc0478(uStack_34);
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(&uStack_34);
        func_0x00bbf674();
      }
      pvVar2 = pSVar1->klass;
      if (((uint)*(byte *)((int)pvVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_30,*(undefined4 *)((int)pvVar2 + 0x18));
        uVar3 = func_0x00bc0478(uStack_30);
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(&uStack_30);
        goto LAB_0052a39c;
      }
    }
    iVar6 = Sprite::get_FrameIdx(pSVar1,(void *)0x0);
    piVar7 = *(int **)((int)method + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    pSVar1 = (Sprite *)(**(code **)(*piVar7 + 0x15c))(piVar7,iVar5,*(undefined4 *)(*piVar7 + 0x160))
    ;
    rct2.m_YMin = (float)extraout_var_00._0_4_;
    rct2.m_Width = (float)extraout_var_00._4_4_;
    rct2.m_Height = (float)extraout_var_00._8_4_;
    rct2.m_XMin = extraout_s4;
    if (pSVar1 == (Sprite *)0x0) {
      func_0x00bbf674();
      rct2.m_YMin = (float)extraout_var_03._0_4_;
      rct2.m_Width = (float)extraout_var_03._4_4_;
      rct2.m_Height = (float)extraout_var_03._8_4_;
      rct2.m_XMin = extraout_s4_02;
LAB_0052a498:
      pSVar1 = (Sprite *)0x0;
    }
    else {
      pvVar2 = pSVar1->klass;
      if (((uint)*(byte *)((int)pvVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pvVar2 + 0x18));
        uVar3 = func_0x00bc0478(uStack_2c);
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(&uStack_2c);
        func_0x00bbf674();
        rct2.m_YMin = (float)extraout_var_01._0_4_;
        rct2.m_Width = (float)extraout_var_01._4_4_;
        rct2.m_Height = (float)extraout_var_01._8_4_;
        rct2.m_XMin = extraout_s4_00;
      }
      pvVar2 = pSVar1->klass;
      if (((uint)*(byte *)((int)pvVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar2 + 0x18));
        uVar3 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(&uStack_28);
        rct2.m_YMin = (float)extraout_var_02._0_4_;
        rct2.m_Width = (float)extraout_var_02._4_4_;
        rct2.m_Height = (float)extraout_var_02._8_4_;
        rct2.m_XMin = extraout_s4_01;
        goto LAB_0052a498;
      }
    }
    pvVar2 = (void *)Sprite::get_ModuleIdx(pSVar1,(void *)0x0);
    if (pUVar4 == (UnitUI *)0x0) {
      func_0x00bbf674();
      rct2.m_YMin = (float)extraout_var_04._0_4_;
      rct2.m_Width = (float)extraout_var_04._4_4_;
      rct2.m_Height = (float)extraout_var_04._8_4_;
      rct2.m_XMin = extraout_s4_03;
    }
    UVar10 = UnitUI::GetModulePositionRect(&UStack_64,(int)pUVar4,0,iVar6,pvVar2);
    UnionRect(&UStack_74,UVar10,rct2,UStack_64.monitor);
    iVar5 = iVar5 + 1;
    pFStack_78 = pFStack_68;
    pvVar2 = UStack_74.klass;
    pvVar8 = UStack_74.monitor;
    pSVar9 = UStack_74.m_Sprite;
  } while( true );
}
