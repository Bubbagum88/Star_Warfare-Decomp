// MiniJsonExtensions - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_ArrayList_o* MiniJsonExtensions__arrayListFromJson (Il2CppObject* __this, System_String_o* json, const MethodInfo* method);
// RVA 0xb13180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_ArrayList *
MiniJsonExtensions::arrayListFromJson(void *__this,System_String *json,void *method)

{
  void *message;
  System_Collections_ArrayList *extraout_r0;
  int *unaff_r10;
  
  func_0x00bbf674();
  message = (void *)(**(code **)(*unaff_r10 + 0xcc))();
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  return extraout_r0;
}
