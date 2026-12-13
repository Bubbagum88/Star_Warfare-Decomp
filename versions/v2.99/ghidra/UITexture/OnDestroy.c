// UITexture - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITexture__OnDestroy (UITexture_o* __this, const MethodInfo* method);
// RVA 0x524d28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::OnDestroy(UITexture *__this,void *method)

{
  int *piVar1;
  int in_r2;
  int in_r3;
  int unaff_r5;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr10;
  
  piVar1 = (int *)(in_r2 + (in_r12 >> 0x11));
  *piVar1 = in_r2;
  piVar1[1] = in_r3;
  piVar1[2] = unaff_r5;
  piVar1 = __this->klass;
  *piVar1 = (int)piVar1 << 2;
  piVar1[1] = (int)&__this->m_CachedPtr;
  piVar1[2] = unaff_r5;
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  return;
}
