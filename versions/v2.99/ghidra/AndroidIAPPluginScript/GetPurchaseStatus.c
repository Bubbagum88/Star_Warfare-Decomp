// AndroidIAPPluginScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t AndroidIAPPluginScript__GetPurchaseStatus (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e4354

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AndroidIAPPluginScript::GetPurchaseStatus(void *__this,void *method)

{
  undefined4 uVar1;
  bool bVar2;
  void *__this_00;
  CurrentActivity *pCVar3;
  undefined4 uVar4;
  int iVar5;
  UnityEngine_AndroidJavaObject *pUVar6;
  
  __this_00 = (void *)(uint)bRam00e72cc4;
  if (__this_00 == (void *)0x0) {
    func_0x00b9583c(0xa8);
    __this_00 = (void *)0xa7e934;
    method = (void *)0x1;
    bRam00e72cc4 = 1;
  }
  bVar2 = IsPC(__this_00,method);
  if (bVar2) {
    return 0;
  }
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
  uVar1 = _DAT_00e70ae4;
  uVar4 = _DAT_00e63614;
  func_0x00b89484(_DAT_00e63614);
  uVar4 = func_0x00bd28a4(uVar4,0);
  iVar5 = _DAT_00e67904;
  if (pUVar6 == (UnityEngine_AndroidJavaObject *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x006d01e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar5 = (**(code **)**(undefined4 **)(iVar5 + 0x18))(pUVar6,uVar1,uVar4);
  return iVar5;
}
