// IAP - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void IAP__provideContent (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x162274

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAP::provideContent(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (puRam0141dc60 == (undefined *)0x0) {
    puRam0141dc60 = PTR_FUN_0127e34c;
  }
  uVar1 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_012884dc)(uVar1,PTR_s_provideContent_01355930);
  return;
}



// void IAP___ctor (IAP_o* __this, const MethodInfo* method);
// RVA 0x189610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAP::_ctor(IAP *__this,void *method)

{
  return;
}



// void IAP__RegisterPurchase (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x189618

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAP::RegisterPurchase(void *__this,void *method)

{
  if (puRam0141dc50 == (undefined *)0x0) {
    puRam0141dc50 = PTR_FUN_0127e3b0;
  }
  return;
}



// void IAP__RegisterIAP (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x189640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAP::RegisterIAP(void *__this,void *method)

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
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAP::PurchaseProduct
               (void *__this,System_String *productId,System_String *productCount,void *method)

{
  int iVar1;
  undefined4 uVar2;
  
  if (puRam0141dc54 == (undefined *)0x0) {
    puRam0141dc54 = PTR_FUN_0127e350;
  }
  iVar1 = func_0x00e920e8(productId);
  uVar2 = func_0x00e920e8(productCount);
  FUN_002361e0(iVar1,uVar2);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x010a6fc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__free_01287b5c)();
  return;
}



// void IAP__NowPurchaseProduct (Il2CppObject* __this, System_String_o* productId, System_String_o* productCount, const MethodInfo* method);
// RVA 0x1896b4

/* WARNING: Possible PIC construction at 0x0018d6a4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0018d6a8) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAP::NowPurchaseProduct
               (void *__this,System_String *productId,System_String *productCount,void *method)

{
  int iVar1;
  undefined4 uVar2;
  
  if (puRam0141dc54 == (undefined *)0x0) {
    puRam0141dc54 = PTR_FUN_0127e350;
  }
  iVar1 = func_0x00e920e8(productId);
  uVar2 = func_0x00e920e8(productCount);
  FUN_002361e0(iVar1,uVar2);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x010a6fc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__free_01287b5c)();
  return;
}



// int32_t IAP__PurchaseStatus (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1896b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int IAP::PurchaseStatus(void *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  
  if (puRam0141dc58 == (undefined *)0x0) {
    puRam0141dc58 = PTR_FUN_0127e354;
  }
  uVar1 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*(code *)PTR__objc_msgSend_012884dc)(uVar1,PTR_s_purchaseStatus_0135592c);
  return iVar2;
}



// int32_t IAP__purchaseStatus (Il2CppObject* __this, Il2CppObject* stateInfo, const MethodInfo* method);
// RVA 0x1896e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int IAP::purchaseStatus(void *__this,void *stateInfo,void *method)

{
  undefined4 uVar1;
  int iVar2;
  
  if (puRam0141dc58 == (undefined *)0x0) {
    puRam0141dc58 = PTR_FUN_0127e354;
  }
  uVar1 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*(code *)PTR__objc_msgSend_012884dc)(uVar1,PTR_s_purchaseStatus_0135592c);
  return iVar2;
}



// int32_t IAP__RestoreProduct (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x189708

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int IAP::RestoreProduct(void *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  
  if (puRam0141dc5c == (undefined *)0x0) {
    puRam0141dc5c = PTR_FUN_0127e3b4;
  }
  uVar1 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*(code *)PTR__objc_msgSend_012884dc)(uVar1,PTR_s_restoreProduct_01355934);
  return iVar2;
}



// void IAP__NowRestoreProduct (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x189730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAP::NowRestoreProduct(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (puRam0141dc5c == (undefined *)0x0) {
    puRam0141dc5c = PTR_FUN_0127e3b4;
  }
  uVar1 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_012884dc)(uVar1,PTR_s_restoreProduct_01355934);
  return;
}



// int32_t IAP__ProvideContent (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x189758

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int IAP::ProvideContent(void *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  
  if (puRam0141dc60 == (undefined *)0x0) {
    puRam0141dc60 = PTR_FUN_0127e34c;
  }
  uVar1 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*(code *)PTR__objc_msgSend_012884dc)(uVar1,PTR_s_provideContent_01355930);
  return iVar2;
}



// int32_t IAP__UserCanceled (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x189780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int IAP::UserCanceled(void *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  
  if (puRam0141dc64 == (undefined *)0x0) {
    puRam0141dc64 = PTR_FUN_0127e3f0;
  }
  uVar1 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*(code *)PTR__objc_msgSend_012884dc)(uVar1,PTR_s_userCanceled_013558ec);
  return iVar2;
}



// void IAP__userCanceled (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1897a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAP::userCanceled(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (puRam0141dc64 == (undefined *)0x0) {
    puRam0141dc64 = PTR_FUN_0127e3f0;
  }
  uVar1 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_012884dc)(uVar1,PTR_s_userCanceled_013558ec);
  return;
}



