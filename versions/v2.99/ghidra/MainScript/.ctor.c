// MainScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainScript___ctor (MainScript_o* __this, const MethodInfo* method);
// RVA 0x2841b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainScript::_ctor(MainScript *__this,void *method)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_lr;
  undefined4 in_cr6;
  undefined4 in_cr11;
  
  iVar1 = (int)method * 2;
  *(int *)(unaff_r4 + iVar1) = unaff_r4;
  coprocessor_moveto(0xb,2,0,unaff_lr,in_cr6,in_cr11);
  *(int *)iVar1 = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
