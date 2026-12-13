// FFAVersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FFAVersusHUDBattle__UpdatePlayerScore (FFAVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a9f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusHUDBattle::UpdatePlayerScore(FFAVersusHUDBattle *__this,void *method)

{
  undefined *puVar1;
  UserStateUI *pUVar2;
  PlayerVSStatistics *__this_00;
  int iVar3;
  undefined4 uVar4;
  Timer *__this_01;
  int iVar5;
  void *pvVar6;
  
  pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (((__this->mPlayer != (Player *)0x0) &&
      (__this_00 = Player::get_VSStatistics(__this->mPlayer,(void *)0x0),
      __this_00 != (PlayerVSStatistics *)0x0)) &&
     (iVar3 = PlayerVSStatistics::get_Score(__this_00,(void *)0x0), pUVar2 != (UserStateUI *)0x0)) {
    pUVar2->mPlayerScore = iVar3;
    return;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141e8a4 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    cRam0141e8a4 = '\x01';
  }
  __this_01 = (Timer *)func_0x00e919f4(uVar4);
  Timer::_ctor(__this_01,(void *)0x0);
  *(Timer **)(iVar3 + 0xb0) = __this_01;
  if (cRam0141ea00 == '\0') {
    uVar4 = func_0x00e8e7f8(0x415,0);
    *(undefined4 *)PTR_DAT_0127f29c = uVar4;
    uVar4 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x417);
    *(undefined4 *)PTR_DAT_0127f480 = uVar4;
    uVar4 = func_0x00e8e7f8(0x418);
    *(undefined4 *)PTR_DAT_0127f484 = uVar4;
    uVar4 = func_0x00e8e864(0x80000218);
    *(undefined4 *)PTR_DAT_0127f428 = uVar4;
    uVar4 = func_0x00e8e864(0x80000219);
    *(undefined4 *)PTR_DAT_0127f42c = uVar4;
    cRam0141ea00 = '\x01';
  }
  puVar1 = PTR_DAT_0127f29c;
  iVar5 = *(int *)PTR_DAT_0127f29c;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127f2a0;
  *(undefined4 *)(iVar3 + 0x18) = **(undefined4 **)(iVar5 + 0x50);
  iVar5 = *(int *)puVar1;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127f480;
  *(undefined4 *)(iVar3 + 0x24) = **(undefined4 **)(iVar5 + 0x50);
  pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar6,*(void **)PTR_DAT_0127f428);
  *(void **)(iVar3 + 0x28) = pvVar6;
  pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar6,*(void **)PTR_DAT_0127f42c);
  *(void **)(iVar3 + 0x2c) = pvVar6;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}
