// Item - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Item__AddEffect (Item_o* __this, int32_t type, float val, const MethodInfo* method);
// RVA 0x1fa064

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Item::AddEffect(Item *__this,int type,float val,void *method)

{
  Effect *__this_00;
  ItemEffect *pIVar1;
  void *pvVar2;
  int index;
  float fVar3;
  
  if (cRam00e7253f == '\0') {
    val = (float)func_0x00b9583c(0x1720);
    cRam00e7253f = '\x01';
  }
  if ((float)method == 0.0) {
    return;
  }
  __this_00 = (Effect *)func_0x00bcd2dc(val,_DAT_00e65600);
  Effect::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (Effect *)0x0) {
    func_0x00bbf674();
    iRam00000008 = type;
    func_0x00bbf674();
  }
  else {
    __this_00->effectType = type;
  }
  __this_00->data = (float)method;
  pIVar1 = __this->itemEffect;
  if (pIVar1 == (ItemEffect *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72542 == '\0') {
    func_0x00b9583c(0x1723);
    cRam00e72542 = '\x01';
  }
  pvVar2 = pIVar1->effects;
  if (__this_00 == (Effect *)0x0) {
    func_0x00bbf674();
  }
  index = __this_00->effectType;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar2,index,_DAT_00e68f74);
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  fVar3 = *(float *)((int)pvVar2 + 0xc);
  if (__this_00 == (Effect *)0x0) {
    func_0x00bbf674();
  }
  *(float *)((int)pvVar2 + 0xc) = fVar3 + __this_00->data;
  return;
}
