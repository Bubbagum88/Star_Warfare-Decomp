// WhoKillsWhoHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WhoKillsWhoHUD___ctor (WhoKillsWhoHUD_o* __this, int32_t maxLineNumber, float fadeOutSpeed, int32_t frameIndex, int32_t vsFrameIndex, const MethodInfo* method);
// RVA 0x2d8a0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WhoKillsWhoHUD::_ctor
               (WhoKillsWhoHUD *__this,int maxLineNumber,float fadeOutSpeed,int frameIndex,
               int vsFrameIndex,void *method)

{
  bool bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 *puVar5;
  GameApp *__this_00;
  GameMode *__this_01;
  int iVar6;
  void *pvVar7;
  int aIndex;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  UnitUI UStack_88;
  Anim *pAStack_70;
  Frame *pFStack_6c;
  
  if (cRam00e72925 == '\0') {
    func_0x00b9583c(fadeOutSpeed,0x31ee);
    cRam00e72925 = '\x01';
  }
  pFStack_6c = (Frame *)0x0;
  pAStack_70 = (Anim *)0x0;
  UStack_88.sDibInfo = (void *)0x0;
  UStack_88.vModule = (void *)0x0;
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->mMaxLineNumber = maxLineNumber;
  __this->mFadeOutSpeed = (float)frameIndex;
  __this->mVsFrameIndex = (int)method;
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar7 = pRVar2->vUI;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar7 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  aIndex = *(int *)((int)pvVar7 + 0x10);
  iVar6 = __this->mVsFrameIndex;
  if (aIndex == 0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect(&UStack_88,aIndex,0,iVar6,(void *)0x5);
  UStack_88.vModule = UStack_88.klass;
  UStack_88.sDibInfo = UStack_88.monitor;
  pAStack_70 = UStack_88.vAnim;
  pFStack_6c = UStack_88.vFrame;
  fVar4 = (float)func_0x00ae9cbc(&UStack_88.vModule,0);
  uVar3 = _DAT_00e65e50;
  iVar6 = __this->mMaxLineNumber;
  func_0x00b89484(_DAT_00e65e50);
  pvVar7 = (void *)func_0x00bd28a4(uVar3,iVar6);
  __this->mKillInfoArray = pvVar7;
  uVar3 = _DAT_00e65720;
  iVar6 = __this->mMaxLineNumber;
  func_0x00b89484(_DAT_00e65720);
  pvVar7 = (void *)func_0x00bd28a4(uVar3,iVar6);
  __this->mKillerImageRectArray = pvVar7;
  uVar3 = _DAT_00e65720;
  iVar6 = __this->mMaxLineNumber;
  func_0x00b89484(_DAT_00e65720);
  pvVar7 = (void *)func_0x00bd28a4(uVar3,iVar6);
  __this->mWeaponImageRectArray = pvVar7;
  uVar3 = _DAT_00e65720;
  iVar6 = __this->mMaxLineNumber;
  func_0x00b89484(_DAT_00e65720);
  pvVar7 = (void *)func_0x00bd28a4(uVar3,iVar6);
  __this->mKilledImageRectArray = pvVar7;
  if (0 < __this->mMaxLineNumber) {
    fVar10 = 40.0;
    iVar6 = 0x10;
    uVar8 = 0;
    fVar11 = fVar10;
    fVar12 = fVar10;
    do {
      pvVar7 = __this->mKillInfoArray;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar8) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      *(undefined4 *)((int)pvVar7 + uVar8 * 4 + 0x10) = 0;
      pvVar7 = __this->mKillerImageRectArray;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      UStack_88.vFrame = (Frame *)0x0;
      UStack_88.vAnim = (Anim *)0x0;
      UStack_88.monitor = (void *)0x0;
      UStack_88.klass = (void *)0x0;
      func_0x00ae90c0(&UStack_88,0x40a00000,fVar4,fVar10,fVar12,0);
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar8) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      puVar5 = (undefined4 *)((int)pvVar7 + iVar6);
      *puVar5 = UStack_88.klass;
      puVar5[1] = UStack_88.monitor;
      puVar5[2] = UStack_88.vAnim;
      puVar5[3] = UStack_88.vFrame;
      pvVar7 = __this->mWeaponImageRectArray;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      uStack_8c = 0;
      uStack_90 = 0;
      uStack_94 = 0;
      uStack_98 = 0;
      fVar9 = fVar10 + 5.0 + 0.0;
      func_0x00ae90c0(&uStack_98,fVar9,fVar4,fVar11,fVar12,0);
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar8) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      puVar5 = (undefined4 *)((int)pvVar7 + iVar6);
      *puVar5 = uStack_98;
      puVar5[1] = uStack_94;
      puVar5[2] = uStack_90;
      puVar5[3] = uStack_8c;
      pvVar7 = __this->mKilledImageRectArray;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      uStack_9c = 0;
      uStack_a0 = 0;
      uStack_a4 = 0;
      uStack_a8 = 0;
      func_0x00ae90c0(&uStack_a8,fVar11 + fVar9 + 0.0,fVar4,fVar10,fVar12,0);
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar8) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      fVar9 = fVar12 + 4.0;
      fVar12 = fVar12 * 0.8;
      puVar5 = (undefined4 *)((int)pvVar7 + iVar6);
      fVar11 = fVar11 * 0.8;
      fVar10 = fVar10 * 0.8;
      *puVar5 = uStack_a8;
      puVar5[1] = uStack_a4;
      puVar5[2] = uStack_a0;
      puVar5[3] = uStack_9c;
      iVar6 = iVar6 + 0x10;
      uVar8 = uVar8 + 1;
      fVar4 = fVar9 + fVar4;
    } while ((int)uVar8 < __this->mMaxLineNumber);
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameMode(__this_00,(void *)0x0);
  if (__this_01 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsTeamMode(__this_01,(void *)0x0);
  __this->mIsTeamMode = bVar1;
  UIPanelX::Show((UIPanelX *)__this,(void *)0x0);
  return;
}
