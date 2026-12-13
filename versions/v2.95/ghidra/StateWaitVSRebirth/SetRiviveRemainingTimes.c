// StateWaitVSRebirth - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateWaitVSRebirth__SetRiviveRemainingTimes (StateWaitVSRebirth_o* __this, const MethodInfo* method);
// RVA 0x234490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWaitVSRebirth::SetRiviveRemainingTimes(StateWaitVSRebirth *__this,void *method)

{
  int *__this_00;
  undefined4 uVar1;
  void *pvVar2;
  UserStateUI *pUVar3;
  System_String *pSVar4;
  System_String *str2;
  void *method_00;
  void *method_01;
  int iVar5;
  int iStack_20;
  
  if (cRam0141e990 == '\0') {
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x8f);
    cRam0141e990 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar1;
  }
  iStack_20 = 0;
  if (__this->mUserState != (UserState *)0x0) {
    pvVar2 = (void *)UserState::GetMithril(__this->mUserState,(void *)0x0);
    if ((int)pvVar2 < 1) {
      return;
    }
    pUVar3 = UserStateUI::GetInstance(pvVar2,method_00);
    if (pUVar3 != (UserStateUI *)0x0) {
      __this_00 = &__this->mMaxRiviveTimes;
      if (*__this_00 <= pUVar3->mUsedRiviveTimes) {
        return;
      }
      if (__this->mUserState != (UserState *)0x0) {
        pvVar2 = (void *)UserState::GetMithril(__this->mUserState,(void *)0x0);
        iVar5 = *__this_00;
        pUVar3 = UserStateUI::GetInstance(pvVar2,method_01);
        if (pUVar3 != (UserStateUI *)0x0) {
          iStack_20 = UnityEngine.Mathf::Min
                                ((void *)0x0,(int)pvVar2,iVar5 - pUVar3->mUsedRiviveTimes,
                                 (void *)0x0);
          pSVar4 = System.Int32::ToString((int)&iStack_20,(void *)0x0);
          str2 = System.Int32::ToString((int)__this_00,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar4 = System.String::Concat
                             ((void *)0x0,pSVar4,*(System_String **)PTR_DAT_0127c93c,str2,
                              (void *)0x0);
          if (__this->mRemainingTimesNumeric != (UILabel *)0x0) {
            UILabel::set_text(__this->mRemainingTimesNumeric,pSVar4,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  *(undefined1 *)(iVar5 + 0x41) = 1;
  return;
}
