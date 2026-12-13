// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool LocalPlayer__StartWaitRebirth (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x2123e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LocalPlayer::StartWaitRebirth(LocalPlayer *__this,void *method)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  Timer *__this_00;
  UserState *__this_01;
  uint uVar4;
  float extraout_s0;
  float interval;
  
  __this_01 = __this->userState;
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  uVar4 = 0;
  pvVar2 = UserState::GetBagPosition(__this_01,(void *)0x0);
  interval = extraout_s0;
  do {
    if (pvVar2 == (void *)0x0) {
      interval = (float)func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar4) {
      return false;
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar4) {
      uVar3 = func_0x00bc04b4();
      interval = (float)func_0x00bbf534(uVar3,0);
    }
    iVar1 = uVar4 * 4;
    uVar4 = uVar4 + 1;
  } while (1 < *(int *)((int)pvVar2 + iVar1 + 0x10) - 0x57U);
  __this_00 = __this->rebirthTimer;
  if (__this_00 == (Timer *)0x0) {
    interval = (float)func_0x00bbf674();
  }
  Timer::SetTimer(__this_00,interval,false,(void *)0x0);
  return true;
}
