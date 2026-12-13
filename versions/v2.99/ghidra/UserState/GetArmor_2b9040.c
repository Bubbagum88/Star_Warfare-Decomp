// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Armor_o* UserState__GetArmor (UserState_o* __this, int32_t part, int32_t id, const MethodInfo* method);
// RVA 0x2b9040

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Armor * UserState::GetArmor(UserState *__this,int part,int id,void *method)

{
  undefined4 uVar1;
  System_ArgumentOutOfRangeException *__this_00;
  Armor *pAVar2;
  int iVar3;
  void *pvVar4;
  void *pvStack_24;
  System_ArgumentOutOfRangeException *pSStack_20;
  
  if (cRam00e72887 == '\0') {
    func_0x00b9583c(0x3013);
    cRam00e72887 = '\x01';
  }
  pvVar4 = __this->armorList;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar4,part,_DAT_00e68a98)
  ;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e75269 == '\0') {
    func_0x00b9583c(0x18c2,id,_DAT_00e68a9c);
    cRam00e75269 = '\x01';
  }
  if (*(uint *)((int)pvVar4 + 0xc) <= (uint)id) {
    __this_00 = (System_ArgumentOutOfRangeException *)func_0x00bcd2dc(_DAT_00e63638);
    System.ArgumentOutOfRangeException::_ctor(__this_00,_DAT_00e6c054,(void *)0x0);
    pAVar2 = (Armor *)func_0x00bbf534(__this_00,_DAT_00e6b1fc);
    pSStack_20 = __this_00;
    func_0x00111f0c(&pvStack_24,0);
    pAVar2->klass = pvStack_24;
    return pAVar2;
  }
  iVar3 = *(int *)((int)pvVar4 + 8);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar3 + 0xc) <= (uint)id) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  return *(Armor **)(iVar3 + id * 4 + 0x10);
}
