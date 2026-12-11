// SpringPosition.OnFinished - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SpringPosition_OnFinished__Invoke (SpringPosition_OnFinished_o* __this, SpringPosition_o* spring, const MethodInfo* method);
// RVA 0x10b648

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpringPosition.OnFinished::Invoke
               (SpringPosition_OnFinished *__this,SpringPosition *spring,void *method)

{
  int iVar1;
  int iVar2;
  int *unaff_r6;
  char in_OV;
  
  if ((int)method << 3 == 0 || (int)method << 3 < 0 != (bool)in_OV) {
    iVar1 = (int)__this >> 0x20;
    iVar2 = (int)method << 3;
    goto LAB_0011bdc2;
  }
  *(char *)((int)unaff_r6 + 0x13) = (char)method;
  *(short *)((int)&__this->klass + (int)unaff_r6) = (short)__this;
  *(SpringPosition_OnFinished **)((int)method * 8 + 0x14) = __this;
  iVar2 = (int)method << 9;
  do {
    unaff_r6 = (int *)(iVar2 >> 0x16);
    iVar1 = iVar2 >> 0x17;
LAB_0011bdc2:
    *(short *)(iVar1 + 2) = (short)(iVar2 << 3);
    *unaff_r6 = iVar2 << 3;
  } while( true );
}



// void SpringPosition_OnFinished___ctor (SpringPosition_OnFinished_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x10bb84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpringPosition.OnFinished::_ctor
               (SpringPosition_OnFinished *__this,void *object,void *method,void *method_3)

{
  do {
    *(short *)(((int)method >> 0x17) + 2) = (short)((int)method << 3);
    *(int *)((int)method >> 0x16) = (int)method << 3;
  } while( true );
}



// System_IAsyncResult_o* SpringPosition_OnFinished__BeginInvoke (SpringPosition_OnFinished_o* __this, SpringPosition_o* spring, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x10bb98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SpringPosition.OnFinished::BeginInvoke
                 (SpringPosition_OnFinished *__this,SpringPosition *spring,
                 System_AsyncCallback *callback,void *object,void *method)

{
  int unaff_r8;
  undefined4 in_cr4;
  
  *(int *)(BeginInvoke * 2) = BeginInvoke;
  coprocessor_load(2,in_cr4,unaff_r8 + 0x80);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SpringPosition_OnFinished__EndInvoke (SpringPosition_OnFinished_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x10bbc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpringPosition.OnFinished::EndInvoke
               (SpringPosition_OnFinished *__this,void *result,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



