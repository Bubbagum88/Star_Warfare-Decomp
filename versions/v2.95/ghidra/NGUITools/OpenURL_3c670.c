// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_WWW_o* NGUITools__OpenURL (Il2CppObject* __this, System_String_o* url, UnityEngine_WWWForm_o* form, const MethodInfo* method);
// RVA 0x3c670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_WWW *
NGUITools::OpenURL(void *__this,System_String *url,UnityEngine_WWWForm *form,void *method)

{
  char cVar1;
  undefined4 uVar2;
  System_String *__this_00;
  System_String *pSVar3;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  undefined1 auStack_b0 [12];
  UnityEngine_WWWForm *pUStack_a4;
  System_String *pSStack_a0;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c030;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257b70;
  puStack_70 = &UNK_000407ff;
  pSStack_a0 = url;
  func_0x00e0bfbc(auStack_94);
  method_00 = extraout_r2;
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x78);
    *(undefined4 *)PTR_DAT_0127c8a0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x8e);
    *(undefined4 *)PTR_DAT_0127c938 = uVar2;
    cRam0141c030 = '\x01';
    method_00 = extraout_r2_00;
  }
  if (form == (UnityEngine_WWWForm *)0x0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
      method_00 = extraout_r2_01;
    }
    uStack_90 = 0xffffffff;
    pSVar3 = (System_String *)OpenURL((void *)0xffffffff,pSStack_a0,method_00);
  }
  else {
    uStack_90 = 1;
    pUStack_a4 = form;
    __this_00 = (System_String *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c8a0);
    pSVar3 = pSStack_a0;
    uStack_90 = 2;
    pSStack_a0 = __this_00;
    UnityEngine.WWW::_ctor((UnityEngine_WWW *)__this_00,pSVar3,pUStack_a4,(void *)0x0);
    pSVar3 = pSStack_a0;
  }
  func_0x00e0bfa4(auStack_94);
  return (UnityEngine_WWW *)pSVar3;
}
