// AssistItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float AssistItem__GetAttackBoothWhenSecureFlag (AssistItem_o* __this, const MethodInfo* method);
// RVA 0x3f1a24

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AssistItem::GetAttackBoothWhenSecureFlag(AssistItem *__this,void *method)

{
  undefined4 in_r3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  ItemEffect *pIVar1;
  void *pvVar2;
  float extraout_s0;
  float fVar3;
  
  pIVar1 = __this->itemEffect;
  if (pIVar1 == (ItemEffect *)0x0) {
    func_0x00bbf674();
    in_r3 = extraout_r3;
  }
  if (cRam00e72543 == '\0') {
    func_0x00b9583c(0x1725,9,0,in_r3,unaff_r4);
    cRam00e72543 = '\x01';
  }
  pvVar2 = pIVar1->effects;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar2,9,_DAT_00e68f74);
  fVar3 = extraout_s0;
  if (pvVar2 == (void *)0x0) {
    fVar3 = (float)func_0x00bbf674();
  }
  return fVar3;
}
