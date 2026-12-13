// UpdateManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UpdateManager__AddUpdate (Il2CppObject* __this, UnityEngine_MonoBehaviour_o* mb, int32_t updateOrder, UpdateManager_OnUpdate_o* func, const MethodInfo* method);
// RVA 0x42154

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::AddUpdate
               (void *__this,UnityEngine_MonoBehaviour *mb,int updateOrder,
               UpdateManager_OnUpdate *func,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  UpdateManager *pUVar3;
  int iVar4;
  UnityEngine_MonoBehaviour *mb_00;
  UnityEngine_MonoBehaviour *mb_01;
  UnityEngine_MonoBehaviour *pUVar5;
  int updateOrder_00;
  int updateOrder_01;
  UpdateManager_OnUpdate *func_00;
  UpdateManager_OnUpdate *func_01;
  void *in_stack_ffffffa4;
  void *in_stack_ffffffc4;
  void *in_stack_ffffffe4;
  
  pvVar1 = (void *)(uint)bRam0141c114;
  pUVar5 = mb;
  if (pvVar1 == (void *)0x0) {
    uVar2 = func_0x00e8e7f8(0x8e);
    pUVar5 = (UnityEngine_MonoBehaviour *)PTR_DAT_0127c88c;
    *(undefined4 *)PTR_DAT_0127c88c = uVar2;
    pvVar1 = (void *)0x1;
    bRam0141c114 = 1;
  }
  CreateInstance(pvVar1,pUVar5);
  if (**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) != 0) {
    pUVar3 = *(UpdateManager **)(**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) + 0x10);
    Add(pUVar3,mb,updateOrder,func,pUVar3,in_stack_ffffffe4);
    return;
  }
  func_0x00e899f0();
  pvVar1 = (void *)(uint)bRam0141c118;
  pUVar5 = mb_00;
  if (pvVar1 == (void *)0x0) {
    uVar2 = func_0x00e8e7f8(0x8e);
    pUVar5 = (UnityEngine_MonoBehaviour *)PTR_DAT_0127c88c;
    *(undefined4 *)PTR_DAT_0127c88c = uVar2;
    pvVar1 = (void *)0x1;
    bRam0141c118 = 1;
  }
  CreateInstance(pvVar1,pUVar5);
  if (**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) != 0) {
    pUVar3 = *(UpdateManager **)(**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) + 0x14);
    Add(pUVar3,mb_00,updateOrder_00,func_00,pUVar3,in_stack_ffffffc4);
    return;
  }
  func_0x00e899f0();
  pvVar1 = (void *)(uint)bRam0141c11c;
  pUVar5 = mb_01;
  if (pvVar1 == (void *)0x0) {
    uVar2 = func_0x00e8e7f8(0x8e);
    pUVar5 = (UnityEngine_MonoBehaviour *)PTR_DAT_0127c88c;
    *(undefined4 *)PTR_DAT_0127c88c = uVar2;
    pvVar1 = (void *)0x1;
    bRam0141c11c = 1;
  }
  CreateInstance(pvVar1,pUVar5);
  if (**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) != 0) {
    pUVar3 = *(UpdateManager **)(**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) + 0x18);
    Add(pUVar3,mb_01,updateOrder_01,func_01,pUVar3,in_stack_ffffffa4);
    return;
  }
  iVar4 = func_0x00e899f0();
  *(undefined4 *)(iVar4 + 0x10) = 0x3f800000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar4);
  return;
}
