// PlayerUseItemRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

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



// System_Byte_array* PlayerUseItemRequest__GetBytes (PlayerUseItemRequest_o* __this, const MethodInfo* method);
// RVA 0x31a034

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerUseItemRequest::GetBytes(PlayerUseItemRequest *__this,void *method)

{
  int unaff_r6;
  
  *(PlayerUseItemRequest **)((int)__this * 2) = __this;
  *(uint *)(uint)*(byte *)(unaff_r6 + 0x1e) = (uint)*(byte *)(unaff_r6 + 0x1e);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



