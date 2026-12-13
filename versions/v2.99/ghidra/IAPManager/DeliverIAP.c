// IAPManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IAPManager__DeliverIAP (IAPManager_o* __this, const MethodInfo* method);
// RVA 0x172420

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPManager::DeliverIAP(IAPManager *__this,void *method)

{
  int iVar1;
  System_String *message;
  GameApp *pGVar2;
  void *pvVar3;
  UserState *__this_00;
  ulonglong uVar4;
  int iStack_1c;
  
  if (cRam00e6309a == '\0') {
    func_0x00b9583c(0x1534);
    cRam00e6309a = '\x01';
  }
  while( true ) {
    pvVar3 = __this->m_iaps;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.Collections.Generic.Stack<IAPName>::get_Count(pvVar3,_DAT_00e68e70);
    if (iVar1 < 1) break;
    pvVar3 = __this->m_iaps;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.Collections.Generic.Stack<IAPName>::Pop(pvVar3,_DAT_00e68e6c);
    iStack_1c = iVar1;
    pvVar3 = (void *)func_0x00bcd24c(_DAT_00e65524,&iStack_1c);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    message = System.String::Concat((void *)0x0,_DAT_00e714f8,pvVar3,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
    uVar4 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
       (uVar4 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
       *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      uVar4 = func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)uVar4,(void *)(uVar4 >> 0x20));
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = pGVar2->userState;
    if (__this_00 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::DeliverIAPItem(__this_00,iVar1,(void *)0x0);
  }
  return;
}
