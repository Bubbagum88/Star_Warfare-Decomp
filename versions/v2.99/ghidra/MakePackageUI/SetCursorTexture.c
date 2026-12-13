// MakePackageUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MakePackageUI__SetCursorTexture (MakePackageUI_o* __this, int32_t val, const MethodInfo* method);
// RVA 0x287350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MakePackageUI::SetCursorTexture(MakePackageUI *__this,int val,void *method)

{
  bool bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  int *piVar4;
  UIImage *pUVar5;
  void *pvVar6;
  UnitUI *ui;
  int iVar7;
  
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = pRVar2->vUI;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar6 + 0xc) < 0x15) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui = *(UnitUI **)((int)pvVar6 + 0x60);
  iVar7 = val + -1;
  __this->setectedIndex = iVar7;
  __this->mNeedUpdateDescrition = true;
  if (-1 < iVar7) {
    pUVar5 = __this->cursorImg;
    if (pUVar5 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = 0x50 < iVar7;
    if (bVar1) {
      iVar7 = val + -0x52;
    }
    UIImage::SetTexture(pUVar5,ui,(uint)bVar1,iVar7,(void *)0x0);
    return;
  }
  pUVar5 = __this->cursorImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = pUVar5->m_SpriteSet;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674(pUVar5,0,0);
  }
  if (*(int *)((int)pvVar6 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  iVar7 = *(int *)((int)pvVar6 + 0x10);
  if (iVar7 == 0) {
    func_0x00bbf674();
  }
  piVar4 = *(int **)(iVar7 + 8);
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674(iVar7,0);
  }
                    /* WARNING: Could not recover jumptable at 0x005291b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar4 + 0x1ac))(piVar4,*(undefined4 *)(*piVar4 + 0x1b0));
  return;
}
