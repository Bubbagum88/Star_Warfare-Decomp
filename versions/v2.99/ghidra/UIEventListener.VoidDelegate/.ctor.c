// UIEventListener.VoidDelegate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIEventListener_VoidDelegate___ctor (UIEventListener_VoidDelegate_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x4b980c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004cb57a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.VoidDelegate::_ctor
               (UIEventListener_VoidDelegate *__this,void *object,void *method,void *method_3)

{
  undefined4 unaff_r4;
  int unaff_r9;
  int in_r12;
  
  do {
    *(undefined4 *)method = unaff_r4;
    iRam00000000 = unaff_r9 + in_r12 * 0x100000;
  } while (iRam00000000 == 0);
  *(char *)((int)method * 4 + 0x12) = (char)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
