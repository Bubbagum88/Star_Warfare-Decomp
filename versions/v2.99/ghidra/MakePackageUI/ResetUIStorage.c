// MakePackageUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MakePackageUI__ResetUIStorage (MakePackageUI_o* __this, const MethodInfo* method);
// RVA 0x286654

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MakePackageUI::ResetUIStorage(MakePackageUI *__this,void *method)

{
  byte bVar1;
  uint uVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  UnitUI *ui;
  UISliderStorage_UIDragPanel *__this_00;
  UIDragGrid *pUVar5;
  UIDragGrid_UIDragIcon *pUVar6;
  uint *puVar7;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  UnitUI *ui_00;
  UISliderStorage *pUVar8;
  void *pvVar9;
  int iVar10;
  int iVar11;
  UIDragGrid **ppUVar12;
  UIMove *pUVar13;
  uint uVar14;
  uint index;
  float extraout_s0;
  float fVar15;
  float extraout_s0_00;
  int iStack_28;
  
  uVar2 = (uint)bRam00e72782;
  if (uVar2 == 0) {
    func_0x00b9583c(0x1a14);
    uVar2 = 0xbdc0ea;
    method = (void *)0x1;
    bRam00e72782 = 1;
  }
  pUVar8 = __this->swapStorage;
  if (pUVar8 == (UISliderStorage *)0x0) {
    func_0x00bbf674(uVar2,method);
  }
  UISliderStorage::Clear(pUVar8,(void *)0x0);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar9 = pRVar3->vUI;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar9 + 0xc) < 0xd) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui_00 = *(UnitUI **)((int)pvVar9 + 0x40);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar9 = pRVar3->vUI;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar9 + 0xc) < 0x12) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui = *(UnitUI **)((int)pvVar9 + 0x54);
  uVar2 = 0;
  iVar10 = 0;
  while( true ) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if ((int)(uint)*(byte *)(*(int *)(_DAT_00e6504c + 0x50) + 0x74) <= iVar10) break;
    __this_00 = (UISliderStorage_UIDragPanel *)func_0x00bcd2dc(_DAT_00e656c4);
    UISliderStorage.UIDragPanel::_ctor(__this_00,(void *)0x0);
    pUVar5 = (UIDragGrid *)func_0x00bcd2dc(_DAT_00e656bc);
    UIDragGrid::_ctor(pUVar5,(void *)0x0);
    if (__this_00 == (UISliderStorage_UIDragPanel *)0x0) {
      func_0x00bbf674();
      ppUVar12 = (UIDragGrid **)0x3c;
      pURam0000003c = pUVar5;
      func_0x00bbf674();
    }
    else {
      ppUVar12 = &__this_00->m_dragGrid;
      *ppUVar12 = pUVar5;
    }
    pUVar5 = *ppUVar12;
    if (pUVar5 == (UIDragGrid *)0x0) {
      func_0x00bbf674();
    }
    UIControl::SetParent((UIControl *)pUVar5,__this_00,(void *)0x0);
    if (__this_00 == (UISliderStorage_UIDragPanel *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = *ppUVar12;
    if (pUVar5 == (UIDragGrid *)0x0) {
      func_0x00bbf674();
    }
    UIDragGrid::SetSelected(pUVar5,ui_00,0,5,(void *)0x0);
    pUVar8 = __this->swapStorage;
    if (pUVar8 == (UISliderStorage *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar8->klass + 0x13c))
              (pUVar8,__this_00,*(undefined4 *)((int)pUVar8->klass + 0x140));
    iStack_28 = 0;
    index = uVar2;
    while( true ) {
      if (__this_00 == (UISliderStorage_UIDragPanel *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = *ppUVar12;
      if (pUVar5 == (UIDragGrid *)0x0) {
        func_0x00bbf674();
      }
      if (8 < iStack_28) break;
      pUVar6 = UIDragGrid::AddGrid(pUVar5,ui_00,0,6,(void *)0x0);
      fVar15 = extraout_s0;
      if (pUVar6 == (UIDragGrid_UIDragIcon *)0x0) {
        fVar15 = (float)func_0x00bbf674();
      }
      pUVar13 = pUVar6->m_UIMove;
      if (pUVar13 == (UIMove *)0x0) {
        fVar15 = (float)func_0x00bbf674();
      }
      UIMove::set_MinY(pUVar13,fVar15,(void *)0x41200000);
      pUVar13 = pUVar6->m_UIMove;
      fVar15 = extraout_s0_00;
      if (pUVar13 == (UIMove *)0x0) {
        fVar15 = (float)func_0x00bbf674();
      }
      UIMove::set_MinX(pUVar13,fVar15,(void *)0x461c4000);
      if (__this_00 == (UISliderStorage_UIDragPanel *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = *ppUVar12;
      if (pUVar5 == (UIDragGrid *)0x0) {
        func_0x00bbf674();
      }
      UIDragGrid::AddShadow(pUVar5,iStack_28,ui_00,0,4,(void *)0x0);
      if (__this_00 == (UISliderStorage_UIDragPanel *)0x0) {
        func_0x00bbf674();
      }
      iVar11 = __this->m_storagePosition;
      pUVar5 = *ppUVar12;
      if (iVar11 == 0) {
        func_0x00bbf674();
      }
      puVar7 = *(uint **)(iVar11 + 8);
      if (*puVar7 <= index) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
        puVar7 = *(uint **)(iVar11 + 8);
      }
      uVar14 = puVar7[2];
      if (uVar14 < 2) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      bVar1 = *(byte *)(uVar14 * index + iVar11 + 0x11);
      if (pUVar5 == (UIDragGrid *)0x0) {
        func_0x00bbf674();
      }
      UIDragGrid::AddNum(pUVar5,iStack_28,ui,1,(uint)bVar1,(void *)0x0);
      iVar11 = __this->m_storagePosition;
      pvVar9 = extraout_r3;
      if (iVar11 == 0) {
        func_0x00bbf674();
        pvVar9 = extraout_r3_00;
      }
      puVar7 = *(uint **)(iVar11 + 8);
      if (*puVar7 <= index) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
        puVar7 = *(uint **)(iVar11 + 8);
        pvVar9 = extraout_r3_01;
      }
      uVar14 = puVar7[2];
      if (uVar14 == 0) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
        pvVar9 = extraout_r3_02;
      }
      SetStorageNum(__this,index,(uint)*(byte *)(uVar14 * index + iVar11 + 0x10),pvVar9);
      iVar11 = __this->m_storagePosition;
      pvVar9 = extraout_r3_03;
      if (iVar11 == 0) {
        func_0x00bbf674();
        pvVar9 = extraout_r3_04;
      }
      puVar7 = *(uint **)(iVar11 + 8);
      if (*puVar7 <= index) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
        puVar7 = *(uint **)(iVar11 + 8);
        pvVar9 = extraout_r3_05;
      }
      uVar14 = puVar7[2];
      if (uVar14 == 0) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
        pvVar9 = extraout_r3_06;
      }
      SetStorageTexture(__this,index,(uint)*(byte *)(uVar14 * index + iVar11 + 0x10),pvVar9);
      index = index + 1;
      iStack_28 = iStack_28 + 1;
    }
    (**(code **)((int)pUVar5->klass + 0x124))(pUVar5,*(undefined4 *)((int)pUVar5->klass + 0x128));
    if (__this_00 == (UISliderStorage_UIDragPanel *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)__this_00->klass + 0x124))
              (__this_00,*(undefined4 *)((int)__this_00->klass + 0x128));
    uVar2 = uVar2 + 9;
    iVar10 = iVar10 + 1;
  }
  pUVar8 = __this->swapStorage;
  if (pUVar8 == (UISliderStorage *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x00296b60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar8->klass + 0xe4))(pUVar8,*(undefined4 *)((int)pUVar8->klass + 0xe8));
  return;
}
