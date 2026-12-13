// MakePackageUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MakePackageUI__ResetUIPackage (MakePackageUI_o* __this, const MethodInfo* method);
// RVA 0x28644c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MakePackageUI::ResetUIPackage(MakePackageUI *__this,void *method)

{
  byte bVar1;
  uint uVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *pvVar5;
  int iVar6;
  UIDragGrid *pUVar7;
  UserState *__this_00;
  void *pvVar8;
  UnitUI *ui;
  
  uVar2 = (uint)bRam00e72781;
  if (uVar2 == 0) {
    func_0x00b9583c(0x1a13);
    uVar2 = 0xbdc2f1;
    method = (void *)0x1;
    bRam00e72781 = 1;
  }
  pUVar7 = __this->gridPackage;
  if (pUVar7 == (UIDragGrid *)0x0) {
    func_0x00bbf674(uVar2,method);
  }
  UIDragGrid::Clear(pUVar7,(void *)0x0);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = pRVar3->vUI;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar5 + 0xc) < 0xd) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  pUVar7 = __this->gridPackage;
  ui = *(UnitUI **)((int)pvVar5 + 0x40);
  if (pUVar7 == (UIDragGrid *)0x0) {
    func_0x00bbf674();
  }
  UIDragGrid::SetSelected(pUVar7,ui,0,0xf,(void *)0x0);
  iVar6 = 4;
  while( true ) {
    __this_00 = __this->userState;
    uVar2 = iVar6 - 4;
    if (__this_00 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = UserState::GetBagNum(__this_00,(void *)0x0);
    uVar4 = _DAT_00e635d8;
    if ((int)(uint)bVar1 <= (int)uVar2) break;
    func_0x00b89484(_DAT_00e635d8);
    pvVar5 = (void *)func_0x00bd28a4(uVar4,1);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar5 + 0xc) == 0) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    *(char *)((int)pvVar5 + 0x10) = (char)iVar6 + '\x03';
    pUVar7 = __this->gridPackage;
    if (pUVar7 == (UIDragGrid *)0x0) {
      func_0x00bbf674();
    }
    UIDragGrid::AddGrid(pUVar7,ui,0,pvVar5,(void *)0x0);
    pvVar8 = __this->m_bagPosition;
    pvVar5 = extraout_r3;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
      pvVar5 = extraout_r3_00;
    }
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar2) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
      pvVar5 = extraout_r3_01;
    }
    if (0 < *(int *)((int)pvVar8 + iVar6 * 4)) {
      pvVar8 = __this->m_bagPosition;
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
        pvVar5 = extraout_r3_02;
      }
      if (*(uint *)((int)pvVar8 + 0xc) <= uVar2) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
        pvVar5 = extraout_r3_03;
      }
      SetPackageTexture(__this,uVar2,*(int *)((int)pvVar8 + iVar6 * 4),pvVar5);
    }
    iVar6 = iVar6 + 1;
  }
  return;
}
