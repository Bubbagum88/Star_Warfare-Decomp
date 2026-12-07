// IAP - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void IAP__provideContent (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x162274

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void IAP::provideContent(void)

{
  undefined4 uVar1;
  
  if (puRam0141dc60 == (undefined *)0x0) {
    puRam0141dc60 = PTR_FUN_0127e34c;
  }
  uVar1 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
                    /* WARNING: Could not recover jumptable at 0x010a5fda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_010a5fdc + _DAT_010a5fdc))(uVar1,PTR_s_provideContent_01355930);
  return;
}



// void IAP___ctor (IAP_o* __this, const MethodInfo* method);
// RVA 0x189610

void IAP::_ctor(void)

{
  return;
}



// void IAP__RegisterPurchase (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x189618

void IAP::RegisterPurchase(void)

{
  if (puRam0141dc50 == (undefined *)0x0) {
    puRam0141dc50 = PTR_FUN_0127e3b0;
  }
  return;
}



// void IAP__RegisterIAP (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x189640

void IAP::RegisterIAP(void)

{
  if (puRam0141dc50 == (undefined *)0x0) {
    puRam0141dc50 = PTR_FUN_0127e3b0;
  }
  return;
}



// void IAP__PurchaseProduct (Il2CppObject* __this, System_String_o* productId, System_String_o* productCount, const MethodInfo* method);
// RVA 0x189668

/* WARNING: Possible PIC construction at 0x0018d6a4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0018d6a8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void IAP::PurchaseProduct(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (puRam0141dc54 == (undefined *)0x0) {
    puRam0141dc54 = PTR_FUN_0127e350;
  }
  iVar1 = func_0x00e920e8(param_2);
  uVar2 = func_0x00e920e8(param_3);
  FUN_002361e0(iVar1,uVar2);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x010a6232. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_010a6234 + _DAT_010a6234))();
  return;
}



// void IAP__NowPurchaseProduct (Il2CppObject* __this, System_String_o* productId, System_String_o* productCount, const MethodInfo* method);
// RVA 0x1896b4

/* WARNING: Possible PIC construction at 0x0018d6a4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0018d6a8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void IAP::NowPurchaseProduct(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (puRam0141dc54 == (undefined *)0x0) {
    puRam0141dc54 = PTR_FUN_0127e350;
  }
  iVar1 = func_0x00e920e8(param_2);
  uVar2 = func_0x00e920e8(param_3);
  FUN_002361e0(iVar1,uVar2);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x010a6232. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_010a6234 + _DAT_010a6234))();
  return;
}



// int32_t IAP__PurchaseStatus (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1896b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void IAP::PurchaseStatus(void)

{
  undefined4 uVar1;
  
  if (puRam0141dc58 == (undefined *)0x0) {
    puRam0141dc58 = PTR_FUN_0127e354;
  }
  uVar1 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
                    /* WARNING: Could not recover jumptable at 0x010a5fda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_010a5fdc + _DAT_010a5fdc))(uVar1,PTR_s_purchaseStatus_0135592c);
  return;
}



// int32_t IAP__purchaseStatus (Il2CppObject* __this, Il2CppObject* stateInfo, const MethodInfo* method);
// RVA 0x1896e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void IAP::purchaseStatus(void)

{
  undefined4 uVar1;
  
  if (puRam0141dc58 == (undefined *)0x0) {
    puRam0141dc58 = PTR_FUN_0127e354;
  }
  uVar1 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
                    /* WARNING: Could not recover jumptable at 0x010a5fda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_010a5fdc + _DAT_010a5fdc))(uVar1,PTR_s_purchaseStatus_0135592c);
  return;
}



// int32_t IAP__RestoreProduct (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x189708

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void IAP::RestoreProduct(void)

{
  undefined4 uVar1;
  
  if (puRam0141dc5c == (undefined *)0x0) {
    puRam0141dc5c = PTR_FUN_0127e3b4;
  }
  uVar1 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
                    /* WARNING: Could not recover jumptable at 0x010a5fda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_010a5fdc + _DAT_010a5fdc))(uVar1,PTR_s_restoreProduct_01355934);
  return;
}



// void IAP__NowRestoreProduct (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x189730

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void IAP::NowRestoreProduct(void)

{
  undefined4 uVar1;
  
  if (puRam0141dc5c == (undefined *)0x0) {
    puRam0141dc5c = PTR_FUN_0127e3b4;
  }
  uVar1 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
                    /* WARNING: Could not recover jumptable at 0x010a5fda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_010a5fdc + _DAT_010a5fdc))(uVar1,PTR_s_restoreProduct_01355934);
  return;
}



// int32_t IAP__ProvideContent (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x189758

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void IAP::ProvideContent(void)

{
  undefined4 uVar1;
  
  if (puRam0141dc60 == (undefined *)0x0) {
    puRam0141dc60 = PTR_FUN_0127e34c;
  }
  uVar1 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
                    /* WARNING: Could not recover jumptable at 0x010a5fda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_010a5fdc + _DAT_010a5fdc))(uVar1,PTR_s_provideContent_01355930);
  return;
}



// int32_t IAP__UserCanceled (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x189780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void IAP::UserCanceled(void)

{
  undefined4 uVar1;
  
  if (puRam0141dc64 == (undefined *)0x0) {
    puRam0141dc64 = PTR_FUN_0127e3f0;
  }
  uVar1 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
                    /* WARNING: Could not recover jumptable at 0x010a5fda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_010a5fdc + _DAT_010a5fdc))(uVar1,PTR_s_userCanceled_013558ec);
  return;
}



// void IAP__userCanceled (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1897a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void IAP::userCanceled(void)

{
  undefined4 uVar1;
  
  if (puRam0141dc64 == (undefined *)0x0) {
    puRam0141dc64 = PTR_FUN_0127e3f0;
  }
  uVar1 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
                    /* WARNING: Could not recover jumptable at 0x010a5fda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_010a5fdc + _DAT_010a5fdc))(uVar1,PTR_s_userCanceled_013558ec);
  return;
}



