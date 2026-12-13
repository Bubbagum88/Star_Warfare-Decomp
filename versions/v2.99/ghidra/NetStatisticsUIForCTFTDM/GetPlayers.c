// NetStatisticsUIForCTFTDM - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_List_Player__o* NetStatisticsUIForCTFTDM__GetPlayers (NetStatisticsUIForCTFTDM_o* __this, bool blue, const MethodInfo* method);
// RVA 0x452438

/* WARNING: Removing unreachable block (ram,0x004625f0) */
/* WARNING: Removing unreachable block (ram,0x004625f8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NetStatisticsUIForCTFTDM::GetPlayers(NetStatisticsUIForCTFTDM *__this,bool blue,void *method)

{
  byte bVar1;
  void *__this_00;
  int iVar2;
  Player *__this_01;
  void *method_00;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72eb3 == '\0') {
    func_0x00b9583c(0x1cae);
    cRam00e72eb3 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e654a8);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68de8);
  method_00 = __this->players;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_38,method_00);
  while (iVar2 = func_0x0097fc68(&uStack_38,_DAT_00e68e1c), iVar2 != 0) {
    __this_01 = (Player *)func_0x0097fd2c(&uStack_38,_DAT_00e68e18);
    if (blue) {
      if (__this_01 == (Player *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = Player::GetSeatID(__this_01,(void *)0x0);
      if (bVar1 < 4) {
        if (__this_00 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<Renderer>::Add
                  (__this_00,(UnityEngine_Renderer *)__this_01,_DAT_00e68dec);
      }
    }
    else {
      if (__this_01 == (Player *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = Player::GetSeatID(__this_01,(void *)0x0);
      if (3 < bVar1) {
        if (__this_00 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<Renderer>::Add
                  (__this_00,(UnityEngine_Renderer *)__this_01,_DAT_00e68dec);
      }
    }
  }
  func_0x0097fc48(&uStack_38,_DAT_00e68e20);
  return __this_00;
}
