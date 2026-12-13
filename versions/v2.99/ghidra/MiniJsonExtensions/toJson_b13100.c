// MiniJsonExtensions - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* MiniJsonExtensions__toJson (Il2CppObject* __this, System_Collections_Generic_Dictionary_string__string__o* obj, const MethodInfo* method);
// RVA 0xb13100

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * MiniJsonExtensions::toJson(void *__this,void *obj,void *method)

{
  undefined4 *puVar1;
  void *message;
  System_String *extraout_r0;
  uint uVar2;
  int unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  
  if (method != (void *)0x0) {
    uVar2 = 0;
    do {
      if (*(void **)(*(int *)((int)__this + 0x4c) + (uVar2 & 0xffff) * 8) == obj) {
        puVar1 = (undefined4 *)
                 ((int)__this +
                 *(int *)(*(int *)((int)__this + 0x4c) + (uVar2 & 0xffff) * 8 + 4) * 8 + 0xb4);
        goto LAB_00b23674;
      }
      uVar2 = uVar2 + 1;
    } while ((void *)(uVar2 & 0xffff) < method);
  }
  puVar1 = (undefined4 *)func_0x00b8bcb4();
LAB_00b23674:
  (*(code *)*puVar1)();
  if (unaff_r9 != 0x55 && unaff_r8 != 0) {
    func_0x00bbf534();
  }
  if (unaff_r10 == (int *)0x0) {
    func_0x00bbf674();
  }
  message = (void *)(**(code **)(*unaff_r10 + 0xcc))();
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  return extraout_r0;
}
