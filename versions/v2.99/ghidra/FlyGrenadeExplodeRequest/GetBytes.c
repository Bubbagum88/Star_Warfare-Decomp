// FlyGrenadeExplodeRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* FlyGrenadeExplodeRequest__GetBytes (FlyGrenadeExplodeRequest_o* __this, const MethodInfo* method);
// RVA 0x23b900

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * FlyGrenadeExplodeRequest::GetBytes(FlyGrenadeExplodeRequest *__this,void *method)

{
  int iVar1;
  int in_r3;
  
  iVar1 = iRame350001c * 8;
  *(undefined4 *)(in_r3 + 0x60) = 0xe3500000;
  *(undefined1 *)(iVar1 + 6) = 0;
  pvRame3500000 = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
