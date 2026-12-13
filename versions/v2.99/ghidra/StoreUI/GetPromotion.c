// StoreUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float StoreUI__GetPromotion (StoreUI_o* __this, int32_t gunId, const MethodInfo* method);
// RVA 0x1440cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float StoreUI::GetPromotion(StoreUI *__this,int gunId,void *method)

{
  int iVar1;
  UserState *pUVar2;
  Promotion *pPVar3;
  void *method_00;
  float fVar4;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam00e62fc3 == '\0') {
    func_0x00b9583c(0x27c8);
    cRam00e62fc3 = '\x01';
  }
  uStack_34 = 0;
  uStack_38 = 0;
  func_0x00112de0(&uStack_50,0x14);
  pUVar2 = __this->userState;
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pPVar3 = pUVar2->m_promotion;
  if (pPVar3 == (Promotion *)0x0) {
    func_0x00bbf674();
  }
  method_00 = pPVar3->m_salesOff;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<int,_float>::GetEnumerator(&uStack_68,method_00);
  uStack_50 = uStack_68;
  uStack_4c = uStack_64;
  uStack_48 = uStack_60;
  uStack_44 = uStack_5c;
  uStack_40 = uStack_58;
  do {
    iVar1 = func_0x008695a8(&uStack_50,_DAT_00e693e4);
    if (iVar1 == 0) {
      fVar4 = (float)func_0x00869890(&uStack_50,_DAT_00e693e8);
      return fVar4;
    }
    func_0x00869820(&uStack_70,&uStack_50,_DAT_00e693dc);
    uStack_34 = uStack_6c;
    uStack_38 = uStack_70;
    iVar1 = func_0x0097c218(&uStack_38,_DAT_00e693e0);
  } while (iVar1 != gunId);
  func_0x0097c230(&uStack_38,_DAT_00e693ec);
  fVar4 = (float)func_0x00869890(&uStack_50,_DAT_00e693e8);
  return fVar4;
}
