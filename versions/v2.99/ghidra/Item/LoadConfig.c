// Item - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Item__LoadConfig (Item_o* __this, const MethodInfo* method);
// RVA 0x1f9bd4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Item::LoadConfig(Item *__this,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  System_String *pSVar3;
  int iVar4;
  Effect *__this_00;
  void *extraout_r1;
  ItemEffect *pIVar5;
  void *pvVar6;
  UnitDataTable *__this_01;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  
  if (cRam00e7253e == '\0') {
    func_0x00b9583c(0x1721);
    method = (void *)0x1;
    cRam00e7253e = '\x01';
  }
  pIVar5 = __this->itemEffect;
  if (pIVar5 == (ItemEffect *)0x0) {
    func_0x00bbf674();
    method = extraout_r1;
  }
  ItemEffect::CreateEffects(pIVar5,method);
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = pRVar1->vDataTable;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar6 + 0xc) < 0x11) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  __this_01 = *(UnitDataTable **)((int)pvVar6 + 0x50);
  if (__this_01 == (UnitDataTable *)0x0) {
    return;
  }
  iVar7 = __this-><ItemID>k__BackingField + -0x51;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = UnitDataTable::GetData
                     (__this_01,iVar7,0,(System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50),
                      false,(void *)0x0);
  __this->name = pSVar3;
  iVar4 = UnitDataTable::GetData(__this_01,iVar7,1,0,false,(void *)0x0);
  __this->type = (byte)iVar4;
  iVar4 = UnitDataTable::GetData(__this_01,iVar7,4,0,false,(void *)0x0);
  fVar8 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  AddEffect(__this,0,fVar8,(void *)fVar8);
  iVar4 = UnitDataTable::GetData(__this_01,iVar7,2,0,false,(void *)0x0);
  fVar8 = (float)VectorSignedToFloat((int)(char)iVar4,(byte)(in_fpscr >> 0x16) & 3);
  AddEffect(__this,1,fVar8 / 100.0,(void *)(fVar8 / 100.0));
  iVar4 = UnitDataTable::GetData(__this_01,iVar7,3,0,false,(void *)0x0);
  fVar8 = (float)VectorSignedToFloat((int)(char)iVar4,(byte)(in_fpscr >> 0x16) & 3);
  AddEffect(__this,2,fVar8,(void *)fVar8);
  iVar4 = UnitDataTable::GetData(__this_01,iVar7,5,0,false,(void *)0x0);
  fVar8 = (float)VectorSignedToFloat((int)(char)iVar4,(byte)(in_fpscr >> 0x16) & 3);
  AddEffect(__this,3,fVar8,(void *)fVar8);
  iVar4 = UnitDataTable::GetData(__this_01,iVar7,6,0,false,(void *)0x0);
  fVar8 = (float)VectorSignedToFloat((int)(char)iVar4,(byte)(in_fpscr >> 0x16) & 3);
  AddEffect(__this,4,fVar8,(void *)fVar8);
  iVar4 = UnitDataTable::GetData(__this_01,iVar7,0xb,0,false,(void *)0x0);
  __this->price = iVar4;
  iVar4 = UnitDataTable::GetData(__this_01,iVar7,0xc,0,false,(void *)0x0);
  __this->mithril = iVar4;
  iVar4 = UnitDataTable::GetData(__this_01,iVar7,7,0,false,(void *)0x0);
  fVar8 = (float)VectorSignedToFloat((int)(char)iVar4,(byte)(in_fpscr >> 0x16) & 3);
  AddEffect(__this,5,fVar8,(void *)fVar8);
  iVar4 = UnitDataTable::GetData(__this_01,iVar7,8,0,false,(void *)0x0);
  __this->time = (int)(char)iVar4;
  iVar4 = UnitDataTable::GetData(__this_01,iVar7,9,0,false,(void *)0x0);
  fVar8 = (float)VectorSignedToFloat((int)(char)iVar4,(byte)(in_fpscr >> 0x16) & 3);
  AddEffect(__this,7,fVar8 / 100.0,(void *)(fVar8 / 100.0));
  iVar7 = UnitDataTable::GetData(__this_01,iVar7,10,0,false,(void *)0x0);
  fVar8 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
  if (cRam00e7253f == '\0') {
    func_0x00b9583c(0x1720);
    cRam00e7253f = '\x01';
  }
  if (fVar8 / 100.0 == 0.0) {
    return;
  }
  __this_00 = (Effect *)func_0x00bcd2dc(_DAT_00e65600);
  Effect::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (Effect *)0x0) {
    func_0x00bbf674();
    uRam00000008 = 6;
    func_0x00bbf674();
  }
  else {
    __this_00->effectType = 6;
  }
  __this_00->data = fVar8 / 100.0;
  pIVar5 = __this->itemEffect;
  if (pIVar5 == (ItemEffect *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72542 == '\0') {
    func_0x00b9583c(0x1723);
    cRam00e72542 = '\x01';
  }
  pvVar6 = pIVar5->effects;
  if (__this_00 == (Effect *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = __this_00->effectType;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar6,iVar7,_DAT_00e68f74);
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  fVar8 = *(float *)((int)pvVar6 + 0xc);
  if (__this_00 == (Effect *)0x0) {
    func_0x00bbf674();
  }
  *(float *)((int)pvVar6 + 0xc) = fVar8 + __this_00->data;
  return;
}
