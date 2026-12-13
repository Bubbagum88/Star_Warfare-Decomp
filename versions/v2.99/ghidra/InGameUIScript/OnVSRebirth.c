// InGameUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InGameUIScript__OnVSRebirth (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1f0884

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::OnVSRebirth(InGameUIScript *__this,void *method)

{
  undefined4 extraout_r12;
  undefined4 in_cr0;
  undefined4 in_cr15;
  
  uRam00000000 = 0;
  func_0x00157f64(0);
  coprocessor_moveto(4,3,6,extraout_r12,in_cr15,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
