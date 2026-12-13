// UpdateManager.OnUpdate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UpdateManager_OnUpdate__Invoke (UpdateManager_OnUpdate_o* __this, float delta, const MethodInfo* method);
// RVA 0x2b33cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager.OnUpdate::Invoke(UpdateManager_OnUpdate *__this,float delta,void *method)

{
  undefined4 in_r2;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  coprocessor_moveto(10,0,5,in_r2,in_cr0,in_cr4);
  coprocessor_load(0,in_cr4,unaff_pc + 4);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
