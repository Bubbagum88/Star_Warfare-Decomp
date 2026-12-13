// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_WWW_o* NGUITools__OpenURL (Il2CppObject* __this, System_String_o* url, const MethodInfo* method);
// RVA 0x3c4d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_WWW * NGUITools::OpenURL(void *__this,System_String *url,void *method)

{
  char cVar1;
  System_String *pSVar2;
  undefined4 uVar3;
  UnityEngine_WWW *__this_00;
  undefined1 auStack_b0 [16];
  System_String *pSStack_a0;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c02c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257b54;
  puStack_70 = &UNK_000405f7;
  pSStack_a0 = url;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x78);
    *(undefined4 *)PTR_DAT_0127c8a0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar3;
    cRam0141c02c = '\x01';
  }
  uStack_90 = 1;
  __this_00 = (UnityEngine_WWW *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c8a0);
  pSVar2 = pSStack_a0;
  uStack_90 = 2;
  pSStack_a0 = (System_String *)__this_00;
  UnityEngine.WWW::_ctor(__this_00,pSVar2,(void *)0x0);
  pSVar2 = pSStack_a0;
  func_0x00e0bfa4(auStack_94);
  return (UnityEngine_WWW *)pSVar2;
}
