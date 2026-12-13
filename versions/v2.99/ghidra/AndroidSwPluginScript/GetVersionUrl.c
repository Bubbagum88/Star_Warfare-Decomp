// AndroidSwPluginScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* AndroidSwPluginScript__GetVersionUrl (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e622c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AndroidSwPluginScript::GetVersionUrl(void *__this,void *method)

{
  undefined4 uVar1;
  bool bVar2;
  void *pvVar3;
  CurrentActivity *pCVar4;
  System_String *pSVar5;
  UnityEngine_AndroidJavaObject *__this_00;
  
  pvVar3 = (void *)(uint)bRam00e72cdb;
  if (pvVar3 == (void *)0x0) {
    func_0x00b9583c(0xef);
    pvVar3 = (void *)0xa7ca73;
    method = (void *)0x1;
    bRam00e72cdb = 1;
  }
  bVar2 = IsPC(pvVar3,method);
  if (bVar2) {
    if (((*(ushort *)(_DAT_00e64360 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,_DAT_00e70b58,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    return (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  }
  if (((*(ushort *)(_DAT_00e64360 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,_DAT_00e70b58,(void *)0x0);
  if (((*(byte *)(_DAT_00e65028 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65028 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pCVar4 = CurrentActivity::getInstance((void *)0x0,(void *)0x0);
  if (pCVar4 == (CurrentActivity *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = pCVar4->JavaObject;
  if (__this_00 == (UnityEngine_AndroidJavaObject *)0x0) {
    func_0x00bbf674();
  }
  pSVar5 = _DAT_00e70b58;
  uVar1 = _DAT_00e63614;
  func_0x00b89484(_DAT_00e63614);
  pvVar3 = (void *)func_0x00bd28a4(uVar1,0);
  pSVar5 = UnityEngine.AndroidJavaObject::Call<string>(__this_00,pSVar5,pvVar3,_DAT_00e67900);
  return pSVar5;
}
