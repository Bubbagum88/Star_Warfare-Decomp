// MakePackageUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MakePackageUI__SetStorageNum (MakePackageUI_o* __this, int32_t index, int32_t val, const MethodInfo* method);
// RVA 0x286de0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MakePackageUI::SetStorageNum(MakePackageUI *__this,int index,int val,void *method)

{
  undefined4 unaff_r9;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr15;
  
  *(int *)(val + ((int)__this >> 0x20)) = (int)__this >> 0x20;
  coprocessor_moveto(10,1,0,unaff_r9,in_cr1,in_cr0);
  coprocessor_function(0,3,0,in_cr5,in_cr1,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
