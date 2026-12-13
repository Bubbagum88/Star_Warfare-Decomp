// HpItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void HpItem__TakeEffect (HpItem_o* __this, Player_o* player, float hpRate, const MethodInfo* method);
// RVA 0x18a084

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HpItem::TakeEffect(HpItem *__this,Player *player,float hpRate,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 extraout_r0;
  GameApp *__this_00;
  GameMode *__this_01;
  int iVar3;
  int max;
  void *extraout_r2;
  void *method_00;
  undefined8 uVar4;
  
  method_00 = method;
  if (cRam0141dac4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar2;
    cRam0141dac4 = '\x01';
    method_00 = extraout_r2;
  }
  if (__this->itemEffect != (ItemEffect *)0x0) {
    ItemEffect::GetEffect(__this->itemEffect,0,method_00);
    uVar4 = FloatVectorAdd(CONCAT44(method,method),0x3f8000003f800000,2);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((__this_00 != (GameApp *)0x0) &&
       (__this_01 = GameApp::GetGameMode(__this_00,(void *)0x0), __this_01 != (GameMode *)0x0)) {
      uVar4 = FloatVectorMult(uVar4,CONCAT44(extraout_r0,extraout_r0),2,0x20);
      bVar1 = GameMode::IsVSMode(__this_01,(void *)0x0);
      if (bVar1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),(float)uVar4 / 12.0);
      }
      if (player != (Player *)0x0) {
        iVar3 = Player::get_Hp(player,(void *)0x0);
        uVar4 = FPToFixed(uVar4,0,0,3,0x20);
        Player::set_Hp(player,(int)uVar4 + iVar3,(void *)0x0);
        iVar3 = Player::get_Hp(player,(void *)0x0);
        max = Player::get_MaxHp(player,(void *)0x0);
        iVar3 = UnityEngine.Mathf::Clamp((void *)0x0,iVar3,0,max,(void *)0x0);
        player-><Hp>k__BackingField = iVar3;
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}
