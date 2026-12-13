// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFont__set_verticalSpacing (UIFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4bbfd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_verticalSpacing(UIFont *__this,int value,void *method)

{
  int iVar1;
  int iVar2;
  int *in_r3;
  int unaff_r8;
  undefined4 in_cr0;
  
  __this->klass = __this;
  iVar2 = *in_r3;
  do {
    coprocessor_moveto(10,1,0,iVar2,in_cr0,in_cr0);
    iVar1 = iVar2 + (unaff_r8 >> 0x18);
    *(int *)(iVar2 + iVar1) = iVar1;
  } while( true );
}
