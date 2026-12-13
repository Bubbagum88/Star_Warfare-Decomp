// NetStatisticsUIForVIP - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_List_Player__o* NetStatisticsUIForVIP__GetPlayers (NetStatisticsUIForVIP_o* __this, bool blue, const MethodInfo* method);
// RVA 0x2dcfbc

/* WARNING: Removing unreachable block (ram,0x002ed164) */
/* WARNING: Removing unreachable block (ram,0x002ed16c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NetStatisticsUIForVIP::GetPlayers(NetStatisticsUIForVIP *__this,bool blue,void *method)

{
  void *__this_00;
  int iVar1;
  UnityEngine_Renderer *item;
  void *method_00;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e7292d == '\0') {
    func_0x00b9583c(0x1ce7);
    cRam00e7292d = '\x01';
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
  while (iVar1 = func_0x0097fc68(&uStack_38,_DAT_00e68e1c), iVar1 != 0) {
    item = (UnityEngine_Renderer *)func_0x0097fd2c(&uStack_38,_DAT_00e68e18);
    if (blue) {
      if (item == (UnityEngine_Renderer *)0x0) {
        func_0x00bbf674();
      }
      if (*(byte *)&item[2].monitor < 4) {
        if (__this_00 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<Renderer>::Add(__this_00,item,_DAT_00e68dec);
      }
    }
    else {
      if (item == (UnityEngine_Renderer *)0x0) {
        func_0x00bbf674();
      }
      if (3 < *(byte *)&item[2].monitor) {
        if (__this_00 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<Renderer>::Add(__this_00,item,_DAT_00e68dec);
      }
    }
  }
  func_0x0097fc48(&uStack_38,_DAT_00e68e20);
  return __this_00;
}
