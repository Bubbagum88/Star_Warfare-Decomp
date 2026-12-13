// Rank - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Rank__LoadConfig (Rank_o* __this, const MethodInfo* method);
// RVA 0x3264ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rank::LoadConfig(Rank *__this,void *method)

{
  byte bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  System_String *pSVar4;
  int iVar5;
  void *pvVar6;
  UnitDataTable *__this_00;
  
  if (cRam00e72a7e == '\0') {
    func_0x00b9583c(0x204e);
    cRam00e72a7e = '\x01';
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = pRVar2->vDataTable;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar6 + 0xc) < 0x12) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  __this_00 = *(UnitDataTable **)((int)pvVar6 + 0x54);
  if (__this_00 != (UnitDataTable *)0x0) {
    bVar1 = __this->rankID;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar4 = UnitDataTable::GetData
                       (__this_00,(uint)bVar1,0,
                        (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50),false,(void *)0x0);
    __this->name = pSVar4;
    iVar5 = UnitDataTable::GetData(__this_00,(uint)__this->rankID,1,0,false,(void *)0x0);
    __this->exp = iVar5;
  }
  return;
}
