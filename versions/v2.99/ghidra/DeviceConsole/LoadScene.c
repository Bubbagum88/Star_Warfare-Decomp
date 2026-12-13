// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole__LoadScene (Il2CppObject* __this, System_String_array* args, const MethodInfo* method);
// RVA 0x35863c

/* WARNING: Removing unreachable block (ram,0x00aecc6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::LoadScene(void *__this,void *args,void *method)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  ushort uVar5;
  void *unaff_r10;
  ulonglong uVar6;
  
  if (cRam00e72afb == '\0') {
    func_0x00b9583c(0xc9d);
    cRam00e72afb = '\x01';
  }
  if (args == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)args + 0xc) == 2) {
    UnityEngine.SceneManagement.SceneManager::LoadSceneAsyncNameIndexInternal
              ((void *)0x0,*(System_String **)((int)args + 0x14),-1,false,true,unaff_r10);
    return;
  }
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar1 = _DAT_00e710fc;
  if (cRam00e74d89 == '\0') {
    func_0x00b9583c(0xbb0,_DAT_00e710fc,0);
    cRam00e74d89 = '\x01';
  }
  uVar6 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
     (uVar6 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
     *(int *)(_DAT_00e64360 + 0x60) == 0)) {
    uVar6 = func_0x00ba83b8();
  }
  piVar2 = UnityEngine.Debug::get_unityLogger((void *)uVar6,(void *)(uVar6 >> 0x20));
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = *piVar2;
  if (*(ushort *)(iVar3 + 0xaa) != 0) {
    uVar5 = 0;
    do {
      if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar5 * 8) == _DAT_00e643d0) {
        puVar4 = (undefined4 *)
                 (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar5 * 8 + 4) * 8 + 0xb4);
        goto LAB_0091eb44;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(iVar3 + 0xaa));
  }
  puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e643d0,0);
LAB_0091eb44:
                    /* WARNING: Could not recover jumptable at 0x0091eb5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(piVar2,0,uVar1,puVar4[1]);
  return;
}
