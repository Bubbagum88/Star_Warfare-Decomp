// UpdateManager.<CoroutineFunction>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UpdateManager__CoroutineFunction_c__Iterator0__MoveNext (UpdateManager__CoroutineFunction_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x2b4294

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UpdateManager.<CoroutineFunction>c__Iterator0::MoveNext(void *__this,void *method)

{
  bool bVar1;
  uint uVar2;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  UpdateManager *__this_00;
  
  uVar2 = *(uint *)((int)__this + 0x14);
  *(undefined4 *)((int)__this + 0x14) = 0xffffffff;
  if ((uVar2 | 1) == 1) {
    bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
    if (bVar1) {
      __this_00 = *(UpdateManager **)((int)__this + 8);
      method_00 = extraout_r1;
      if (__this_00 == (UpdateManager *)0x0) {
        func_0x00bbf674();
        method_00 = extraout_r1_00;
      }
      bVar1 = UpdateManager::CoroutineUpdate(__this_00,method_00);
      if (bVar1) {
        *(undefined4 *)((int)__this + 0xc) = 0;
        if (*(char *)((int)__this + 0x10) == '\0') {
          *(undefined4 *)((int)__this + 0x14) = 1;
          return true;
        }
        return true;
      }
    }
    *(undefined4 *)((int)__this + 0x14) = 0xffffffff;
  }
  return false;
}
