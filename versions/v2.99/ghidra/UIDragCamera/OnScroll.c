// UIDragCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragCamera__OnScroll (UIDragCamera_o* __this, float delta, const MethodInfo* method);
// RVA 0x4aa2d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragCamera::OnScroll(UIDragCamera *__this,float delta,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  
  uRame1a0a001 = 0xe3500001;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
