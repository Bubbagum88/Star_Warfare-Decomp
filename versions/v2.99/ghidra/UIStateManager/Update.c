// UIStateManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIStateManager__Update (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x51e90c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0052eb80) */
/* WARNING: Removing unreachable block (ram,0x00bbf550) */
/* WARNING: Removing unreachable block (ram,0x0052eaf4) */
/* WARNING: Removing unreachable block (ram,0x00bbf578) */
/* WARNING: Removing unreachable block (ram,0x00bbf580) */
/* WARNING: Removing unreachable block (ram,0x00bbf59c) */
/* WARNING: Removing unreachable block (ram,0x00bbf5a0) */
/* WARNING: Removing unreachable block (ram,0x00bbf5ec) */
/* WARNING: Removing unreachable block (ram,0x00bbf5c8) */
/* WARNING: Removing unreachable block (ram,0x00112410) */
/* WARNING: Removing unreachable block (ram,0x00befe30) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::Update(UIStateManager *__this,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  NetworkManager *pNVar3;
  
  if (cRam00e73186 == '\0') {
    func_0x00b9583c(0x2edc);
    cRam00e73186 = '\x01';
  }
  if (__this->bChangePhase == false) {
    bVar1 = false;
  }
  else {
    __this->bChangePhase = false;
    if (__this->bSkipClose == false) {
      (**(code **)((int)__this->klass + 0xdc))
                (__this,__this->nPhaseCurrent,*(undefined4 *)((int)__this->klass + 0xe0));
    }
    if (__this->bIgnorePrevious == false) {
      __this->nPhasePrevious = __this->nPhaseCurrent;
    }
    __this->nPhaseCurrent = __this->nPhaseNext;
    if (__this->bSkipInit == false) {
      (**(code **)((int)__this->klass + 0xd4))
                (__this,__this->nPhaseNext,*(undefined4 *)((int)__this->klass + 0xd8));
      __this->bPhaseInit = true;
      if (__this->nPhaseNext != __this->nPhaseCurrent) {
        __this->bSkipPhase = true;
      }
      goto LAB_0052e9e4;
    }
    bVar1 = true;
  }
  __this->bPhaseInit = bVar1;
LAB_0052e9e4:
  if (__this->bSkipPhase == false) {
    (**(code **)((int)__this->klass + 0xe4))
              (__this,__this->nPhaseCurrent,*(undefined4 *)((int)__this->klass + 0xe8));
  }
  else {
    __this->bSkipPhase = false;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pNVar3 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
  if ((pNVar3 != (NetworkManager *)0x0) &&
     (bVar1 = NetworkManager::get_IsDisconnected(pNVar3,(void *)0x0), bVar1)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar3 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
    if (pNVar3 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::CloseConnection(pNVar3,(void *)0x0);
  }
  return;
}
