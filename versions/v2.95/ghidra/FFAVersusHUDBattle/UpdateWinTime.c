// FFAVersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FFAVersusHUDBattle__UpdateWinTime (FFAVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusHUDBattle::UpdateWinTime(FFAVersusHUDBattle *__this,void *method)

{
  undefined *puVar1;
  short sVar2;
  int iVar3;
  Lobby *pLVar4;
  VSClock *__this_00;
  UserStateUI *pUVar5;
  PlayerVSStatistics *__this_01;
  undefined4 uVar6;
  Timer *__this_02;
  int iVar7;
  void *pvVar8;
  UserStateUI_TimeInfoUI *pUVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_s0;
  
  if (cRam0141e8a0 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar3;
    cRam0141e8a0 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar4 != (Lobby *)0x0) {
    sVar2 = Lobby::get_WinValue(pLVar4,(void *)0x0);
    pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if ((pLVar4 != (Lobby *)0x0) &&
       (__this_00 = Lobby::GetVSClock(pLVar4,(void *)0x0), __this_00 != (VSClock *)0x0)) {
      iVar3 = VSClock::GetCurrentTimeSeconds(__this_00,(void *)0x0);
      pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar5 != (UserStateUI *)0x0) {
        pUVar9 = pUVar5->mTimeInfoUI;
        if (pUVar9 != (UserStateUI_TimeInfoUI *)0x0) {
          pUVar9-><Team>k__BackingField = -1;
          pUVar9-><Time1>k__BackingField = sVar2 * 0x3c - iVar3;
          pUVar9-><IconFillAmount>k__BackingField = 0.0;
          return;
        }
        iVar3 = func_0x00e899f0();
        iVar3 = *(int *)(iVar3 + 0x74);
        if (iVar3 == 0) {
          func_0x00e899f0(extraout_s0);
          return;
        }
        *(undefined4 *)(iVar3 + 0x14) = extraout_r1;
        *(undefined4 *)(iVar3 + 0xc) = extraout_r2;
        *(undefined4 *)(iVar3 + 0x18) = extraout_r3;
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (((*(Player **)(iVar3 + 0x10) != (Player *)0x0) &&
      (__this_01 = Player::get_VSStatistics(*(Player **)(iVar3 + 0x10),(void *)0x0),
      __this_01 != (PlayerVSStatistics *)0x0)) &&
     (iVar3 = PlayerVSStatistics::get_Score(__this_01,(void *)0x0), pUVar5 != (UserStateUI *)0x0)) {
    pUVar5->mPlayerScore = iVar3;
    return;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141e8a4 == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar6 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
    cRam0141e8a4 = '\x01';
  }
  __this_02 = (Timer *)func_0x00e919f4(uVar6);
  Timer::_ctor(__this_02,(void *)0x0);
  *(Timer **)(iVar3 + 0xb0) = __this_02;
  if (cRam0141ea00 == '\0') {
    uVar6 = func_0x00e8e7f8(0x415,0);
    *(undefined4 *)PTR_DAT_0127f29c = uVar6;
    uVar6 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x417);
    *(undefined4 *)PTR_DAT_0127f480 = uVar6;
    uVar6 = func_0x00e8e7f8(0x418);
    *(undefined4 *)PTR_DAT_0127f484 = uVar6;
    uVar6 = func_0x00e8e864(0x80000218);
    *(undefined4 *)PTR_DAT_0127f428 = uVar6;
    uVar6 = func_0x00e8e864(0x80000219);
    *(undefined4 *)PTR_DAT_0127f42c = uVar6;
    cRam0141ea00 = '\x01';
  }
  puVar1 = PTR_DAT_0127f29c;
  iVar7 = *(int *)PTR_DAT_0127f29c;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127f2a0;
  *(undefined4 *)(iVar3 + 0x18) = **(undefined4 **)(iVar7 + 0x50);
  iVar7 = *(int *)puVar1;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127f480;
  *(undefined4 *)(iVar3 + 0x24) = **(undefined4 **)(iVar7 + 0x50);
  pvVar8 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar8,*(void **)PTR_DAT_0127f428);
  *(void **)(iVar3 + 0x28) = pvVar8;
  pvVar8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar8,*(void **)PTR_DAT_0127f42c);
  *(void **)(iVar3 + 0x2c) = pvVar8;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}
