// UITexture - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITexture__set_mainTexture (UITexture_o* __this, UnityEngine_Texture_o* value, const MethodInfo* method);
// RVA 0x524b28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::set_mainTexture(UITexture *__this,UnityEngine_Texture *value,void *method)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 in_r3;
  int unaff_r10;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr10;
  
  piVar1 = (int *)(unaff_r10 + -0x11ff75f0);
  puVar2 = (undefined4 *)((int)method + (in_r12 >> 0x11));
  *puVar2 = method;
  puVar2[1] = in_r3;
  puVar2[2] = piVar1;
  piVar3 = (int *)*piVar1;
  *piVar3 = (int)piVar3 << 2;
  piVar3[1] = unaff_r10 + -0x11ff75e8;
  piVar3[2] = (int)piVar1;
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  return;
}
