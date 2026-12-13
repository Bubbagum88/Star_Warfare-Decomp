// AndroidAWSPluginScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool AndroidAWSPluginScript__IsLoginKindle (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e38b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AndroidAWSPluginScript::IsLoginKindle(void *__this,void *method)

{
  undefined4 uVar1;
  System_String *methodName;
  bool bVar2;
  void *pvVar3;
  CurrentActivity *pCVar4;
  UnityEngine_AndroidJavaObject *__this_00;
  
  pvVar3 = (void *)(uint)bRam00e72cbf;
  if (pvVar3 == (void *)0x0) {
    func_0x00b9583c(0xa1);
    pvVar3 = (void *)0xa7f3cf;
    method = (void *)0x1;
    bRam00e72cbf = 1;
  }
  bVar2 = IsPC(pvVar3,method);
  if (bVar2) {
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = false;
    UnityEngine.Debug::Log((void *)0x0,_DAT_00e70aa4,(void *)0x0);
  }
  else {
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
    methodName = _DAT_00e70aa0;
    uVar1 = _DAT_00e63614;
    func_0x00b89484(_DAT_00e63614);
    pvVar3 = (void *)func_0x00bd28a4(uVar1,0);
    bVar2 = UnityEngine.AndroidJavaObject::Call<bool>(__this_00,methodName,pvVar3,_DAT_00e67908);
  }
  return bVar2;
}
