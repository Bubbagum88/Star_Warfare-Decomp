// StateRemotePlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateRemotePlayer__Update (StateRemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x231fec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateRemotePlayer::Update(StateRemotePlayer *__this,void *method)

{
  UserStateUI *__this_00;
  void *pvVar1;
  UserStateUI_RemotePlayerUI *pUVar2;
  void *method_00;
  void *method_01;
  int iVar3;
  UISprite *__this_01;
  float value;
  undefined8 uVar4;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 != (UserStateUI *)0x0) &&
     (pvVar1 = UserStateUI::GetRemotePlayerList(__this_00,(void *)0x0), pvVar1 != (void *)0x0)) {
    func_0x00e97d5c(&uStack_1c,0x14,pvVar1);
    uVar4 = (*(code *)*puStack_18)(uStack_1c);
    iVar3 = __this->playerIndex;
    if ((int)uVar4 <= iVar3) {
      InactiveSprite(__this,(void *)((ulonglong)uVar4 >> 0x20));
      return;
    }
    func_0x00e97d5c(&uStack_1c,0x1f,pvVar1);
    pUVar2 = (UserStateUI_RemotePlayerUI *)(*(code *)*puStack_18)(uStack_1c,iVar3);
    if (pUVar2 != (UserStateUI_RemotePlayerUI *)0x0) {
      iVar3 = UserStateUI.RemotePlayerUI::get_SeatID(pUVar2,(void *)0x0);
      ActiveSprite(__this,iVar3,method_01);
      __this_01 = __this->hpSprite;
      iVar3 = __this->playerIndex;
      func_0x00e97d5c(&uStack_1c,0x1f,pvVar1);
      pUVar2 = (UserStateUI_RemotePlayerUI *)(*(code *)*puStack_18)(uStack_1c,iVar3);
      if ((pUVar2 != (UserStateUI_RemotePlayerUI *)0x0) &&
         (value = UserStateUI.RemotePlayerUI::get_PercentOfHp(pUVar2,(void *)0x0),
         __this_01 != (UISprite *)0x0)) {
        UISprite::set_fillAmount(__this_01,value,method_00);
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(iVar3 + 0x14) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}
