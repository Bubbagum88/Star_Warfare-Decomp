// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UIFont__get_verticalSpacing (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bbf0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIFont::get_verticalSpacing(UIFont *__this,void *method)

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
