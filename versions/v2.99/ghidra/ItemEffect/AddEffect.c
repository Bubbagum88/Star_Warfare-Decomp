// ItemEffect - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ItemEffect__AddEffect (ItemEffect_o* __this, Effect_o* effect, const MethodInfo* method);
// RVA 0x1fa158

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemEffect::AddEffect(ItemEffect *__this,Effect *effect,void *method)

{
  void *pvVar1;
  int index;
  float fVar2;
  
  if (cRam00e72542 == '\0') {
    func_0x00b9583c(0x1723);
    cRam00e72542 = '\x01';
  }
  pvVar1 = __this->effects;
  if (effect == (Effect *)0x0) {
    func_0x00bbf674();
  }
  index = effect->effectType;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar1,index,_DAT_00e68f74);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  fVar2 = *(float *)((int)pvVar1 + 0xc);
  if (effect == (Effect *)0x0) {
    func_0x00bbf674();
  }
  *(float *)((int)pvVar1 + 0xc) = fVar2 + effect->data;
  return;
}
