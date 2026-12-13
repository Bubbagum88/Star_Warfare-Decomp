// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__SetPurchaseRookie (UserState_o* __this, bool purchaseRookie, const MethodInfo* method);
// RVA 0x2bd220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetPurchaseRookie(UserState *__this,bool purchaseRookie,void *method)

{
  int in_r3;
  undefined4 unaff_r4;
  int unaff_r6;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(undefined4 *)(in_r3 + 8) = unaff_r4;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(bool *)((unaff_r6 >> 2) + 0x49) = purchaseRookie;
  return;
}
