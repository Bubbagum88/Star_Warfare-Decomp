// AndroidPluginScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* AndroidPluginScript__GetCountry (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e5988

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AndroidPluginScript::GetCountry(void *__this,void *method)

{
  undefined4 uVar1;
  bool bVar2;
  int *piVar3;
  System_String *pSVar4;
  CurrentActivity *pCVar5;
  void *args;
  UnityEngine_AndroidJavaObject *__this_00;
  int iStack_1c;
  
  if (cRam00e72cd3 == '\0') {
    func_0x00b9583c(0xde);
    method = (void *)0x1;
    cRam00e72cd3 = '\x01';
  }
  iStack_1c = 0;
  bVar2 = IsPC((void *)0x0,method);
  if (bVar2) {
    if (((*(ushort *)(_DAT_00e64360 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,_DAT_00e70b38,(void *)0x0);
    iStack_1c = UnityEngine.Application::get_systemLanguage((void *)0x0,(void *)0x0);
    piVar3 = (int *)func_0x00bcd24c(_DAT_00e6502c,&iStack_1c);
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    pSVar4 = (System_String *)(**(code **)(*piVar3 + 0xcc))(piVar3,*(undefined4 *)(*piVar3 + 0xd0));
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    func_0x00bcd704(piVar3);
  }
  else {
    if (((*(ushort *)(_DAT_00e64360 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,_DAT_00e70b38,(void *)0x0);
    if (((*(byte *)(_DAT_00e65028 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65028 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pCVar5 = CurrentActivity::getInstance((void *)0x0,(void *)0x0);
    if (pCVar5 == (CurrentActivity *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = pCVar5->JavaObject;
    if (__this_00 == (UnityEngine_AndroidJavaObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar4 = _DAT_00e70b38;
    uVar1 = _DAT_00e63614;
    func_0x00b89484(_DAT_00e63614);
    args = (void *)func_0x00bd28a4(uVar1,0);
    pSVar4 = UnityEngine.AndroidJavaObject::Call<string>(__this_00,pSVar4,args,_DAT_00e67900);
  }
  return pSVar4;
}
