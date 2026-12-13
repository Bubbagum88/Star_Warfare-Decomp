// LookAtTarget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LookAtTarget___ctor (LookAtTarget_o* __this, const MethodInfo* method);
// RVA 0x213800

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LookAtTarget::_ctor(LookAtTarget *__this,void *method)

{
  int unaff_r6;
  undefined4 in_cr5;
  undefined4 in_cr13;
  undefined1 uStack00000000;
  
  coprocessor_load(0,in_cr13,&uStack00000000);
  coprocessor_load(0,in_cr5,unaff_r6 + 0x18);
  iRam00000048 = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
