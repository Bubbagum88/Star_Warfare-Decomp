// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* NGUITools__EncodeColor (Il2CppObject* __this, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x2e65fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUITools::EncodeColor(void *__this,UnityEngine_Color c,void *method)

{
  System_String *pSVar1;
  uint uVar2;
  void *in_stack_00000000;
  uint uStack_14;
  
  uVar2 = NGUIMath::ColorToInt(in_stack_00000000,c,method);
  if (cRam00e7294a == '\0') {
    uStack_14 = uVar2 >> 8;
    func_0x00b9583c(0x1d1a);
    cRam00e7294a = '\x01';
  }
  uStack_14 = uVar2 >> 8;
  pSVar1 = (System_String *)func_0x00886a40(&uStack_14,_DAT_00e717e4,0);
  return pSVar1;
}
