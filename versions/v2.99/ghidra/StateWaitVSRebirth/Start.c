// StateWaitVSRebirth - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateWaitVSRebirth__Start (StateWaitVSRebirth_o* __this, const MethodInfo* method);
// RVA 0x120f30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWaitVSRebirth::Start(StateWaitVSRebirth *__this,void *method)

{
  byte bVar1;
  GameApp *__this_00;
  UserState *pUVar2;
  Lobby *pLVar3;
  System_String *value;
  uint uVar4;
  undefined4 uVar5;
  void *method_00;
  void *array;
  int iVar6;
  short sStack_1c;
  short sStack_1a;
  
  if (cRam00e62f7d == '\0') {
    func_0x00b9583c(0x278a);
    cRam00e62f7d = '\x01';
  }
  sStack_1a = 0;
  sStack_1c = 0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = GameApp::GetUserState(__this_00,(void *)0x0);
  __this->mMaxRiviveTimes = 0;
  __this->mUserState = pUVar2;
  __this->mUseMithril = false;
  __this->mIsAutoBalanced = false;
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pLVar3 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar3 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Lobby::get_WinCondition(pLVar3,(void *)0x0);
  if (bVar1 == 0) {
    if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    array = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x9c);
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pLVar3 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar3 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    sStack_1a = Lobby::get_WinValue(pLVar3,(void *)0x0);
    value = (System_String *)func_0x00899b50(&sStack_1a,0);
  }
  else {
    if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    array = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x98);
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pLVar3 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar3 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    sStack_1c = Lobby::get_WinValue(pLVar3,(void *)0x0);
    value = (System_String *)func_0x00899b50(&sStack_1c,0);
  }
  uVar4 = System.Array::IndexOf<string>((void *)0x0,array,value,_DAT_00e6742c);
  if (-1 < (int)uVar4) {
    if (((*(byte *)(_DAT_00e65b70 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65b70 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar6 = **(int **)(_DAT_00e65b70 + 0x50);
    if (iVar6 == 0) {
      func_0x00bbf674();
    }
    if ((int)uVar4 < *(int *)(iVar6 + 0xc)) {
      if (((*(byte *)(_DAT_00e65b70 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65b70 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar6 = **(int **)(_DAT_00e65b70 + 0x50);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar6 + 0xc) <= uVar4) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      __this->mMaxRiviveTimes = *(int *)(iVar6 + uVar4 * 4 + 0x10);
    }
  }
  ComponentUI::AddButtonListener((ComponentUI *)__this,__this->mReviveButton,(void *)0x0);
  Hide(__this,method_00);
  return;
}
