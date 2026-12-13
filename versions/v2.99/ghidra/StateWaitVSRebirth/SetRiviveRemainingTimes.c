// StateWaitVSRebirth - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateWaitVSRebirth__SetRiviveRemainingTimes (StateWaitVSRebirth_o* __this, const MethodInfo* method);
// RVA 0x1219b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWaitVSRebirth::SetRiviveRemainingTimes(StateWaitVSRebirth *__this,void *method)

{
  int iVar1;
  UserStateUI *pUVar2;
  int iVar3;
  System_String *pSVar4;
  System_String *str2;
  UILabel *__this_00;
  UserState *pUVar5;
  int *piVar6;
  int iVar7;
  int iStack_24;
  
  if (cRam00e62f7f == '\0') {
    func_0x00b9583c(0x2789);
    method = (void *)0x1;
    cRam00e62f7f = '\x01';
  }
  iStack_24 = 0;
  pUVar5 = __this->mUserState;
  if (pUVar5 == (UserState *)0x0) {
    func_0x00bbf674(0,method);
  }
  iVar1 = UserState::GetMithril(pUVar5,(void *)0x0);
  if (0 < iVar1) {
    pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar2 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = UserStateUI::GetUsedRiviveTimes(pUVar2,(void *)0x0);
    piVar6 = &__this->mMaxRiviveTimes;
    if (iVar1 < *piVar6) {
      pUVar5 = __this->mUserState;
      if (pUVar5 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      iVar1 = UserState::GetMithril(pUVar5,(void *)0x0);
      iVar7 = *piVar6;
      pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar2 == (UserStateUI *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = UserStateUI::GetUsedRiviveTimes(pUVar2,(void *)0x0);
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iStack_24 = UnityEngine.Mathf::Min((void *)0x0,iVar1,iVar7 - iVar3,(void *)0x0);
      pSVar4 = (System_String *)func_0x00891a7c(&iStack_24,0);
      str2 = (System_String *)func_0x00891a7c(piVar6,0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar4 = System.String::Concat((void *)0x0,pSVar4,_DAT_00e6c5c8,str2,(void *)0x0);
      __this_00 = __this->mRemainingTimesNumeric;
      if (__this_00 == (UILabel *)0x0) {
        func_0x00bbf674();
      }
      UILabel::set_text(__this_00,pSVar4,(void *)0x0);
    }
  }
  return;
}
