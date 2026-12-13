// SniperFirelineScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SniperFirelineScript___ctor (SniperFirelineScript_o* __this, const MethodInfo* method);
// RVA 0x1da35c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SniperFirelineScript::_ctor(SniperFirelineScript *__this,void *method)

{
  int unaff_r4;
  int unaff_r5;
  int *in_stack_00000008;
  
  *(short *)(unaff_r5 + 6) = (short)unaff_r4;
  *in_stack_00000008 = (uint)*(ushort *)(unaff_r4 + 0x10) << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
