// UICamera.OnCustomInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_IAsyncResult_o* UICamera_OnCustomInput__BeginInvoke (UICamera_OnCustomInput_o* __this, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x49618c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UICamera.OnCustomInput::BeginInvoke
                 (UICamera_OnCustomInput *__this,System_AsyncCallback *callback,void *object,
                 void *method)

{
  ushort uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  *(char *)((int)method * 4 + 0xc) = (char)unaff_r4;
  uVar1 = *(ushort *)(unaff_r4 + 0x16);
  *(short *)((int)method + 0x3e) = (short)unaff_r4;
  *(ushort *)(unaff_r6 + 0x38) = uVar1;
  *(undefined2 *)(uVar1 + 0x34) = *(undefined2 *)((int)method + 0x3c);
  *(int *)unaff_r5 = unaff_r5;
  *(undefined **)(unaff_r5 + 4) = &UNK_004a6de4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
