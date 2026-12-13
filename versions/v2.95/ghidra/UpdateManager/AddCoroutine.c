// UpdateManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UpdateManager__AddCoroutine (Il2CppObject* __this, UnityEngine_MonoBehaviour_o* mb, int32_t updateOrder, UpdateManager_OnUpdate_o* func, const MethodInfo* method);
// RVA 0x4222c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::AddCoroutine
               (void *__this,UnityEngine_MonoBehaviour *mb,int updateOrder,
               UpdateManager_OnUpdate *func,void *method)

{
  void *__this_00;
  undefined4 uVar1;
  UpdateManager *__this_01;
  int iVar2;
  UnityEngine_MonoBehaviour *method_00;
  void *in_stack_ffffffe4;
  
  __this_00 = (void *)(uint)bRam0141c11c;
  method_00 = mb;
  if (__this_00 == (void *)0x0) {
    uVar1 = func_0x00e8e7f8(0x8e);
    method_00 = (UnityEngine_MonoBehaviour *)PTR_DAT_0127c88c;
    *(undefined4 *)PTR_DAT_0127c88c = uVar1;
    __this_00 = (void *)0x1;
    bRam0141c11c = 1;
  }
  CreateInstance(__this_00,method_00);
  if (**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) != 0) {
    __this_01 = *(UpdateManager **)(**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) + 0x18);
    Add(__this_01,mb,updateOrder,func,__this_01,in_stack_ffffffe4);
    return;
  }
  iVar2 = func_0x00e899f0();
  *(undefined4 *)(iVar2 + 0x10) = 0x3f800000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}
