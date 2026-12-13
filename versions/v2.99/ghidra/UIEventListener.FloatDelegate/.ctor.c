// UIEventListener.FloatDelegate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIEventListener_FloatDelegate___ctor (UIEventListener_FloatDelegate_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x4b94f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.FloatDelegate::_ctor
               (UIEventListener_FloatDelegate *__this,void *object,void *method,void *method_3)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r8;
  int in_r12;
  
  iVar1 = in_r12 + unaff_r4;
  *(short *)(unaff_r5 + iVar1) = (short)iVar1;
  *(int *)(iVar1 + 0x50) = (int)method_3 << 2;
  iVar2 = *(int *)((int)method_3 + 0x44);
  *(void **)(iVar1 + 8) = method_3;
  *(int *)(iVar2 + 0x50) = unaff_r8 + (iVar1 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
