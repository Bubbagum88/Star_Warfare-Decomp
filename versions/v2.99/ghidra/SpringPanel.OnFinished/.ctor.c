// SpringPanel.OnFinished - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpringPanel_OnFinished___ctor (SpringPanel_OnFinished_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x10aeac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpringPanel.OnFinished::_ctor
               (SpringPanel_OnFinished *__this,void *object,void *method,void *method_3)

{
  int iVar1;
  int *unaff_r6;
  
  iVar1 = (int)__this >> 0x20;
  *(char *)((int)method_3 + 0xc) = (char)method_3;
  do {
    *(short *)(iVar1 + 2) = (short)((int)method << 3);
    *unaff_r6 = (int)method << 3;
    unaff_r6 = (int *)((int)method >> 0x16);
    iVar1 = (int)method >> 0x17;
  } while( true );
}
