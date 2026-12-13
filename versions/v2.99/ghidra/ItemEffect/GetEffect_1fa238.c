// ItemEffect - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float ItemEffect__GetEffect (ItemEffect_o* __this, int32_t sType, const MethodInfo* method);
// RVA 0x1fa238

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ItemEffect::GetEffect(ItemEffect *__this,int sType,void *method)

{
  void *pvVar1;
  float extraout_s0;
  float fVar2;
  
  if (cRam00e72543 == '\0') {
    func_0x00b9583c(0x1725);
    cRam00e72543 = '\x01';
  }
  pvVar1 = __this->effects;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar1,sType,_DAT_00e68f74);
  fVar2 = extraout_s0;
  if (pvVar1 == (void *)0x0) {
    fVar2 = (float)func_0x00bbf674();
  }
  return fVar2;
}
