// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Font_o* UIFont__get_dynamicFont (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bc4fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Font * UIFont::get_dynamicFont(UIFont *__this,void *method)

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
