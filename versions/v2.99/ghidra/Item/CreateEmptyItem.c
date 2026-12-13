// Item - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Item__CreateEmptyItem (Item_o* __this, const MethodInfo* method);
// RVA 0x1fa134

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Item::CreateEmptyItem(Item *__this,void *method)

{
  Effect *__this_00;
  void *extraout_r1;
  ItemEffect *pIVar1;
  void *pvVar2;
  int iVar3;
  
  pIVar1 = __this->itemEffect;
  if (pIVar1 == (ItemEffect *)0x0) {
    func_0x00bbf674();
    method = extraout_r1;
  }
  if (cRam00e72541 == '\0') {
    func_0x00b9583c(0x1724,method);
    cRam00e72541 = '\x01';
  }
  pvVar2 = pIVar1->effects;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar2,_DAT_00e68f6c);
  iVar3 = 0;
  do {
    __this_00 = (Effect *)func_0x00bcd2dc(_DAT_00e65600);
    Effect::_ctor(__this_00,(void *)0x0);
    if (__this_00 == (Effect *)0x0) {
      func_0x00bbf674();
      iRam00000008 = iVar3;
      func_0x00bbf674();
    }
    else {
      __this_00->effectType = iVar3;
    }
    __this_00->data = 0.0;
    pvVar2 = pIVar1->effects;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (pvVar2,(UnityEngine_Renderer *)__this_00,_DAT_00e68f70);
    iVar3 = iVar3 + 1;
  } while (iVar3 != 10);
  return;
}
