// ActiveAnimation.OnFinished - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_IAsyncResult_o* ActiveAnimation_OnFinished__BeginInvoke (ActiveAnimation_OnFinished_o* __this, ActiveAnimation_o* anim, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x3cf9b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ActiveAnimation.OnFinished::BeginInvoke
                 (ActiveAnimation_OnFinished *__this,ActiveAnimation *anim,
                 System_AsyncCallback *callback,void *object,void *method)

{
  undefined1 unaff_r5;
  char unaff_r7;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uRam00000000 = unaff_r5;
  *(char *)&callback->method_ptr = unaff_r7 + -0x80;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
