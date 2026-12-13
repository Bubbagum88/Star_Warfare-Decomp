// UITexture - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UITexture__get_hasDynamicMaterial (UITexture_o* __this, const MethodInfo* method);
// RVA 0x5244c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UITexture::get_hasDynamicMaterial(UITexture *__this,void *method)

{
  int iVar1;
  undefined1 in_r3;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr6;
  
  iVar1 = (int)__this >> 0x1f;
  coprocessor_moveto(0,0,2,iVar1,in_cr0,in_cr0);
  *(int *)(iVar1 * 2) = iVar1;
  coprocessor_load(0,in_cr0,unaff_pc);
  coprocessor_movefromRt(0xb,3,0,in_cr4,in_cr6);
  software_bkpt(0x5a);
  return (bool)in_r3;
}
