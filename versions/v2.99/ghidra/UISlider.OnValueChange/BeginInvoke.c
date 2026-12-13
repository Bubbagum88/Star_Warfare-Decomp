// UISlider.OnValueChange - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_IAsyncResult_o* UISlider_OnValueChange__BeginInvoke (UISlider_OnValueChange_o* __this, float val, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x42a374

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UISlider.OnValueChange::BeginInvoke
                 (UISlider_OnValueChange *__this,float val,System_AsyncCallback *callback,
                 void *object,void *method)

{
  int unaff_r6;
  char unaff_r8;
  char unaff_lr;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr0);
  coprocessor_load(0,in_cr2,unaff_pc + 0xa0);
  *(char *)(unaff_r6 + 1) = (unaff_lr + unaff_r8) * '\x04';
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
