// UISpriteX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteX__UpdateClipUV (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0x51d844

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::UpdateClipUV(UISpriteX *__this,void *method)

{
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr12;
  
  *(char *)&__this->klass = (char)__this;
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr1,in_cr6);
  coprocessor_function(0,1,0,in_cr4,in_cr12,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x0052e7d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(unaff_r6 + 0xc))(*(undefined2 *)(((uint)method >> 8) + 0x10),(int)method + 0x58);
  return;
}
