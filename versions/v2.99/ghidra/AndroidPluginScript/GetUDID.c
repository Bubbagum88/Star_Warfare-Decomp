// AndroidPluginScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* AndroidPluginScript__GetUDID (Il2CppObject* __this, System_String_o* str, const MethodInfo* method);
// RVA 0x3e572c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AndroidPluginScript::GetUDID(void *__this,System_String *str,void *method)

{
  bool bVar1;
  code *__this_00;
  CurrentActivity *pCVar2;
  int *args;
  int iVar3;
  undefined4 uVar4;
  System_String *pSVar5;
  UnityEngine_AndroidJavaObject *__this_01;
  
  __this_00 = (code *)(uint)bRam00e72cd2;
  pSVar5 = str;
  if (__this_00 == (code *)0x0) {
    func_0x00b9583c(0xe3);
    __this_00 = System.Collections.ObjectModel.Collection<Vector2>::SetItem + 6;
    pSVar5 = (System_String *)0x1;
    bRam00e72cd2 = 1;
  }
  bVar1 = IsPC(__this_00,pSVar5);
  if (bVar1) {
    if (((*(ushort *)(_DAT_00e64360 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,_DAT_00e70b30,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = System.String::Concat((void *)0x0,_DAT_00e70b34,str,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar5,(void *)0x0);
    return (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  }
  if (((*(ushort *)(_DAT_00e64360 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,_DAT_00e70b30,(void *)0x0);
  if (((*(byte *)(_DAT_00e65028 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65028 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pCVar2 = CurrentActivity::getInstance((void *)0x0,(void *)0x0);
  if (pCVar2 == (CurrentActivity *)0x0) {
    func_0x00bbf674();
  }
  uVar4 = _DAT_00e63614;
  __this_01 = pCVar2->JavaObject;
  func_0x00b89484(_DAT_00e63614);
  args = (int *)func_0x00bd28a4(uVar4,1);
  if (args == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((str != (System_String *)0x0) &&
     (iVar3 = func_0x00bcd4d4(str,*(undefined4 *)(*args + 0x18)), iVar3 == 0)) {
    uVar4 = func_0x00bc061c();
    func_0x00bbf534(uVar4,0);
  }
  if (args[3] == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  args[4] = (int)str;
  if (__this_01 == (UnityEngine_AndroidJavaObject *)0x0) {
    func_0x00bbf674();
  }
  pSVar5 = UnityEngine.AndroidJavaObject::Call<string>(__this_01,_DAT_00e70b30,args,_DAT_00e67900);
  return pSVar5;
}
