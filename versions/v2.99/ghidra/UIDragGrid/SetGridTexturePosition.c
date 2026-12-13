// UIDragGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragGrid__SetGridTexturePosition (UIDragGrid_o* __this, int32_t fromID, int32_t toID, const MethodInfo* method);
// RVA 0x4afa50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::SetGridTexturePosition(UIDragGrid *__this,int fromID,int toID,void *method)

{
  undefined4 *unaff_r6;
  undefined4 in_cr2;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr14;
  
  coprocessor_storelong(0xb,in_cr14,0xe1a00f98);
  coprocessor_movefromRt(0xb,3,0,in_cr2,in_cr11);
  coprocessor_movefromRt(0xb,1,0,in_cr5,in_cr11);
  *unaff_r6 = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
