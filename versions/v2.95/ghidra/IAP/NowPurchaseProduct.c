// IAP - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
