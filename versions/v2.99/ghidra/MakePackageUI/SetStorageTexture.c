// MakePackageUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MakePackageUI__SetStorageTexture (MakePackageUI_o* __this, int32_t index, int32_t val, const MethodInfo* method);
// RVA 0x28715c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MakePackageUI::SetStorageTexture(MakePackageUI *__this,int index,int val,void *method)

{
  undefined2 unaff_r4;
  int unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr9;
  undefined4 in_cr14;
  
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr14);
  *(undefined1 *)(unaff_r5 + 8) = 0;
  *(undefined2 *)(unaff_r5 + 0x2c) = unaff_r4;
  *(ushort *)(uRamac8516ec + 0x2c) = uRamac8516ec;
  coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
  coprocessor_function(0xc,1,5,in_cr3,in_cr0,in_cr9);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
