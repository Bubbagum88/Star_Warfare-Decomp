// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIFont__get_isValid (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bc0b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::get_isValid(UIFont *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *in_r2;
  undefined4 in_cr0;
  undefined4 in_cr10;
  
  uVar4 = uRam00000014;
  uVar3 = uRam0000000c;
  uVar2 = uRam00000008;
  uVar1 = uRam00000004;
  uRame24dd004 = SUB42(method,0);
  *in_r2 = 0;
  in_r2[1] = uVar1;
  in_r2[2] = uVar2;
  in_r2[3] = uVar3;
  in_r2[4] = uVar4;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_function(3,1,3,in_cr0,in_cr0,in_cr10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
