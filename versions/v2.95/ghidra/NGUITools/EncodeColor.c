// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* NGUITools__EncodeColor (Il2CppObject* __this, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x3cad4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUITools::EncodeColor(void *__this,UnityEngine_Color c,void *method)

{
  uint uVar1;
  System_String *pSVar2;
  void *in_stack_00000000;
  uint uStack_14;
  
  uVar1 = NGUIMath::ColorToInt(in_stack_00000000,c,method);
  if (cRam0141c000 == '\x01') {
    pSVar2 = *(System_String **)PTR_DAT_0127c92c;
  }
  else {
    uStack_14 = uVar1 >> 8;
    pSVar2 = (System_String *)func_0x00e8f1d0(0x8b);
    *(System_String **)PTR_DAT_0127c92c = pSVar2;
    cRam0141c000 = '\x01';
  }
  uStack_14 = uVar1 >> 8;
  pSVar2 = System.Int32::ToString((int)&uStack_14,pSVar2,(void *)0x0);
  return pSVar2;
}
