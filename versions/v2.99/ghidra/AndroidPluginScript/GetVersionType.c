// AndroidPluginScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t AndroidPluginScript__GetVersionType (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e3f84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AndroidPluginScript::GetVersionType(void *__this,void *method)

{
  bool bVar1;
  void *pvVar2;
  CurrentActivity *pCVar3;
  undefined4 uVar4;
  int iVar5;
  UnityEngine_AndroidJavaObject *pUVar6;
  
  pvVar2 = (void *)(uint)bRam00e72cd9;
  if (pvVar2 == (void *)0x0) {
    func_0x00b9583c(0xe4);
    pvVar2 = (void *)0xa7ed19;
    method = (void *)0x1;
    bRam00e72cd9 = 1;
  }
  bVar1 = IsPC(pvVar2,method);
  if (bVar1) {
    if (((*(ushort *)(_DAT_00e64360 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,_DAT_00e70b50,(void *)0x0);
    return 0;
  }
  if (((*(ushort *)(_DAT_00e64360 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,_DAT_00e70b50,(void *)0x0);
  if (((*(byte *)(_DAT_00e65028 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65028 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pCVar3 = CurrentActivity::getInstance((void *)0x0,(void *)0x0);
  if (pCVar3 == (CurrentActivity *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = pCVar3->JavaObject;
  if (pUVar6 == (UnityEngine_AndroidJavaObject *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = _DAT_00e70b50;
  uVar4 = _DAT_00e63614;
  func_0x00b89484(_DAT_00e63614);
  uVar4 = func_0x00bd28a4(uVar4,0);
  iVar5 = _DAT_00e67904;
  if (pUVar6 == (UnityEngine_AndroidJavaObject *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x006d01e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar5 = (**(code **)**(undefined4 **)(iVar5 + 0x18))(pUVar6,pvVar2,uVar4);
  return iVar5;
}
