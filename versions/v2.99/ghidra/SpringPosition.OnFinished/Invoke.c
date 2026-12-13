// SpringPosition.OnFinished - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
