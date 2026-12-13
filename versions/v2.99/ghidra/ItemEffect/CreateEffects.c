// ItemEffect - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ItemEffect__CreateEffects (ItemEffect_o* __this, const MethodInfo* method);
// RVA 0x1f9f64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemEffect::CreateEffects(ItemEffect *__this,void *method)

{
  undefined *puVar1;
  Effect *__this_00;
  void *pvVar2;
  int iVar3;
  
  puVar1 = (undefined *)(uint)bRam00e72541;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x1724);
    puVar1 = &UNK_00c68599;
    method = (void *)0x1;
    bRam00e72541 = 1;
  }
  pvVar2 = __this->effects;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674(puVar1,method);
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
    pvVar2 = __this->effects;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (pvVar2,(UnityEngine_Renderer *)__this_00,_DAT_00e68f70);
    iVar3 = iVar3 + 1;
  } while (iVar3 != 10);
  return;
}
