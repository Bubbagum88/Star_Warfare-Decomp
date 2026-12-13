// PlayerUseItemRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerUseItemRequest___ctor (PlayerUseItemRequest_o* __this, uint8_t bagIndex, uint8_t itemID, uint8_t buffValue, const MethodInfo* method);
// RVA 0x31a004

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerUseItemRequest::_ctor
               (PlayerUseItemRequest *__this,byte bagIndex,byte itemID,byte buffValue,void *method)

{
  undefined4 extraout_r1;
  undefined4 *extraout_r2;
  undefined4 extraout_r3;
  
  func_0x002cbb70(0,bagIndex,itemID,buffValue);
  *extraout_r2 = extraout_r1;
  extraout_r2[1] = extraout_r2;
  extraout_r2[2] = extraout_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
