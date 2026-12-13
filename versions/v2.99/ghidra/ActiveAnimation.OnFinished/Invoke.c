// ActiveAnimation.OnFinished - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ActiveAnimation_OnFinished__Invoke (ActiveAnimation_OnFinished_o* __this, ActiveAnimation_o* anim, const MethodInfo* method);
// RVA 0x3cebec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ActiveAnimation.OnFinished::Invoke
               (ActiveAnimation_OnFinished *__this,ActiveAnimation *anim,void *method)

{
  undefined2 unaff_r6;
  
  *(undefined2 *)((int)method + 10) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
