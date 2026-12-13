// StateSeatId - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateSeatId__Update (StateSeatId_o* __this, const MethodInfo* method);
// RVA 0x11f93c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateSeatId::Update(StateSeatId *__this,void *method)

{
  bool bVar1;
  UserStateUI *pUVar2;
  uint seatID;
  System_String *value;
  undefined4 uVar3;
  UISprite *pUVar4;
  int iVar5;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  
  if (cRam00e62f76 == '\0') {
    in_q0.r = (float)func_0x00b9583c(0x277f);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    cRam00e62f76 = '\x01';
  }
  pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar2 == (UserStateUI *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_00._0_4_;
    in_q0.b = (float)extraout_var_00._4_4_;
    in_q0.a = (float)extraout_var_00._8_4_;
  }
  seatID = UserStateUI::GetPlayerSeatID(pUVar2,(void *)0x0);
  if (__this->lastSeatId == seatID) {
    return;
  }
  __this->lastSeatId = seatID;
  pUVar4 = __this->seatIcon;
  pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar2 == (UserStateUI *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_01._0_4_;
    in_q0.b = (float)extraout_var_01._4_4_;
    in_q0.a = (float)extraout_var_01._8_4_;
  }
  value = UserStateUI::GetSeatSpriteName(pUVar2,seatID,(void *)0x0);
  if (pUVar4 == (UISprite *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_02._0_4_;
    in_q0.b = (float)extraout_var_02._4_4_;
    in_q0.a = (float)extraout_var_02._8_4_;
  }
  UISprite::set_spriteName(pUVar4,value,(void *)0x0);
  pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar2 == (UserStateUI *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_03._0_4_;
    in_q0.b = (float)extraout_var_03._4_4_;
    in_q0.a = (float)extraout_var_03._8_4_;
  }
  bVar1 = UserStateUI::IsTeamMode(pUVar2,(void *)0x0);
  pUVar4 = __this->seatIcon;
  if (bVar1) {
    if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
    {
      in_q0.r = (float)func_0x00ba83b8();
      in_q0.g = (float)extraout_var_04._0_4_;
      in_q0.b = (float)extraout_var_04._4_4_;
      in_q0.a = (float)extraout_var_04._8_4_;
    }
    iVar5 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
    if (iVar5 == 0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_05._0_4_;
      in_q0.b = (float)extraout_var_05._4_4_;
      in_q0.a = (float)extraout_var_05._8_4_;
    }
    if (pUVar4 == (UISprite *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_06._0_4_;
      in_q0.b = (float)extraout_var_06._4_4_;
      in_q0.a = (float)extraout_var_06._8_4_;
    }
    seatID = (int)(seatID + ((uint)((int)seatID >> 0x1f) >> 0x1e)) >> 2;
    if (seatID < *(uint *)(iVar5 + 0xc)) goto LAB_0012fb1c;
  }
  else {
    if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
    {
      in_q0.r = (float)func_0x00ba83b8();
      in_q0.g = (float)extraout_var_07._0_4_;
      in_q0.b = (float)extraout_var_07._4_4_;
      in_q0.a = (float)extraout_var_07._8_4_;
    }
    iVar5 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
    if (iVar5 == 0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_08._0_4_;
      in_q0.b = (float)extraout_var_08._4_4_;
      in_q0.a = (float)extraout_var_08._8_4_;
    }
    if (pUVar4 == (UISprite *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_09._0_4_;
      in_q0.b = (float)extraout_var_09._4_4_;
      in_q0.a = (float)extraout_var_09._8_4_;
    }
    if (seatID < *(uint *)(iVar5 + 0xc)) goto LAB_0012fb1c;
  }
  uVar3 = func_0x00bc04b4();
  in_q0.r = (float)func_0x00bbf534(uVar3,0);
  in_q0.g = (float)extraout_var_10._0_4_;
  in_q0.b = (float)extraout_var_10._4_4_;
  in_q0.a = (float)extraout_var_10._8_4_;
LAB_0012fb1c:
  UIWidget::set_color((UIWidget *)pUVar4,in_q0,*(void **)(iVar5 + seatID * 0x10 + 0x10));
  pUVar4 = __this->seatIcon;
  if (pUVar4 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x0012fb68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar4->klass + 0x10c))(pUVar4,*(undefined4 *)((int)pUVar4->klass + 0x110));
  return;
}
