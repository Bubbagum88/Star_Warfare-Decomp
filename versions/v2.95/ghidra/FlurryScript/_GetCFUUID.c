// FlurryScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* FlurryScript___GetCFUUID (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x196294

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * FlurryScript::_GetCFUUID(void *__this,void *method)

{
  undefined4 uVar1;
  System_String *pSVar2;
  
  if (puRam0141dfd0 == (undefined *)0x0) {
    puRam0141dfd0 = PTR_FUN_0127e8d4;
  }
  uVar1 = FUN_002368e4();
  pSVar2 = (System_String *)func_0x00e92224();
  func_0x00e920dc(uVar1);
  return pSVar2;
}
