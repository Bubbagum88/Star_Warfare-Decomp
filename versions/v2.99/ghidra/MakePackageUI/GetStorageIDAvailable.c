// MakePackageUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t MakePackageUI__GetStorageIDAvailable (MakePackageUI_o* __this, int32_t startID, const MethodInfo* method);
// RVA 0x289304

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MakePackageUI::GetStorageIDAvailable(MakePackageUI *__this,int startID,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr9;
  
  coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
  coprocessor_function(0xc,1,5,in_cr3,in_cr0,in_cr9);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
