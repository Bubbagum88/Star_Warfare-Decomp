// PlayerUseItemRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
