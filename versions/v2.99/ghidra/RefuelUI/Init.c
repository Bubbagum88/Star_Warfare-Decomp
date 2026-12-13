// RefuelUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RefuelUI__Init (RefuelUI_o* __this, const MethodInfo* method);
// RVA 0x394450

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefuelUI::Init(RefuelUI *__this,void *method)

{
  void *pvVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  System_String *pSVar4;
  GameApp *pGVar5;
  UserState *pUVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  
  pvVar1 = (void *)(uint)bRam00e72ba9;
  if (pvVar1 == (void *)0x0) {
    func_0x00b9583c(0x2237);
    pvVar1 = (void *)0xace715;
    method = (void *)0x1;
    bRam00e72ba9 = 1;
  }
  pRVar2 = Res2DManager::GetInstance(pvVar1,method);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = pRVar2->vUI;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar1 + 0xc) < 0x13) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  __this->energy = 0;
  __this->cash = 0;
  if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar4 = System.Convert::ToString((void *)0x0,0,(void *)0x0);
  __this->strEnergy = pSVar4;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0);
  if (pUVar6 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = UserState::GetCash(pUVar6,(void *)0x0);
  fVar8 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  __this->energyFactor = fVar8 / 400.0;
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0);
  if (pUVar6 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = UserState::GetCash(pUVar6,(void *)0x0);
  VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
