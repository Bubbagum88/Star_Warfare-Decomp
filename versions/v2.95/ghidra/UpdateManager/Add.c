// UpdateManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UpdateManager__Add (UpdateManager_o* __this, UnityEngine_MonoBehaviour_o* mb, int32_t updateOrder, UpdateManager_OnUpdate_o* func, System_Collections_Generic_List_UpdateManager_UpdateEntry__o* list, const MethodInfo* method);
// RVA 0x41fc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::Add(UpdateManager *__this,UnityEngine_MonoBehaviour *mb,int updateOrder,
                       UpdateManager_OnUpdate *func,void *list,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  UpdateManager *pUVar6;
  UnityEngine_MonoBehaviour *mb_00;
  UnityEngine_MonoBehaviour *mb_01;
  UnityEngine_MonoBehaviour *mb_02;
  UnityEngine_MonoBehaviour *pUVar7;
  int updateOrder_00;
  int updateOrder_01;
  int updateOrder_02;
  UpdateManager_OnUpdate *func_00;
  UpdateManager_OnUpdate *func_01;
  UpdateManager_OnUpdate *func_02;
  int iVar8;
  void *method_00;
  void *in_stack_ffffff78;
  void *in_stack_ffffff98;
  void *in_stack_ffffffb8;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c110 == '\0') {
    uVar2 = func_0x00e8e7f8(0x8a);
    *(undefined4 *)PTR_DAT_0127c880 = uVar2;
    uVar2 = func_0x00e8e7f8(0x90);
    *(undefined4 *)PTR_DAT_0127c658 = uVar2;
    uVar2 = func_0x00e8e864(0xbc);
    *(undefined4 *)PTR_DAT_0127c884 = uVar2;
    uVar2 = func_0x00e8e864(0x800000bd);
    *(undefined4 *)PTR_DAT_0127c650 = uVar2;
    uVar2 = func_0x00e8e864(0x800000be);
    *(undefined4 *)PTR_DAT_0127c768 = uVar2;
    cRam0141c110 = '\x01';
  }
  if (list != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,0x14,list);
    iVar3 = (*(code *)*puStack_24)(uStack_28);
    if (0 < iVar3) {
      iVar8 = 0;
      do {
        func_0x00e97d5c(&uStack_28,0x1f,list);
        iVar4 = (*(code *)*puStack_24)(uStack_28,iVar8);
        if (iVar4 == 0) goto LAB_00046150;
        bVar1 = System.MulticastDelegate::op_Equality
                          ((void *)0x0,*(System_MulticastDelegate **)(iVar4 + 0xc),
                           (System_MulticastDelegate *)func,(void *)0x0);
        if (bVar1) {
          return;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar3);
    }
    pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c880);
    System.Object::_ctor(pvVar5,(void *)0x0);
    if (pvVar5 != (void *)0x0) {
      *(int *)((int)pvVar5 + 8) = updateOrder;
      *(UpdateManager_OnUpdate **)((int)pvVar5 + 0xc) = func;
      *(UnityEngine_MonoBehaviour **)((int)pvVar5 + 0x10) = mb;
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)mb,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      *(bool *)((int)pvVar5 + 0x14) = bVar1;
      func_0x00e97d5c(&uStack_28,0x16,list);
      (*(code *)*puStack_24)(uStack_28,pvVar5);
      if (updateOrder != 0) {
        method_00 = *(void **)PTR_DAT_0127c884;
        pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c658);
        System.Comparison<Graphic>::_ctor(pvVar5,(void *)0x0,method_00,*(void **)PTR_DAT_0127c650);
        System.Collections.Generic.List<Graphic>::Sort(list,pvVar5,*(void **)PTR_DAT_0127c768);
      }
      return;
    }
  }
LAB_00046150:
  func_0x00e899f0();
  pvVar5 = (void *)(uint)bRam0141c114;
  pUVar7 = mb_00;
  if (pvVar5 == (void *)0x0) {
    uVar2 = func_0x00e8e7f8(0x8e);
    pUVar7 = (UnityEngine_MonoBehaviour *)PTR_DAT_0127c88c;
    *(undefined4 *)PTR_DAT_0127c88c = uVar2;
    pvVar5 = (void *)0x1;
    bRam0141c114 = 1;
  }
  CreateInstance(pvVar5,pUVar7);
  if (**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) != 0) {
    pUVar6 = *(UpdateManager **)(**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) + 0x10);
    Add(pUVar6,mb_00,updateOrder_00,func_00,pUVar6,in_stack_ffffffb8);
    return;
  }
  func_0x00e899f0();
  pvVar5 = (void *)(uint)bRam0141c118;
  pUVar7 = mb_01;
  if (pvVar5 == (void *)0x0) {
    uVar2 = func_0x00e8e7f8(0x8e);
    pUVar7 = (UnityEngine_MonoBehaviour *)PTR_DAT_0127c88c;
    *(undefined4 *)PTR_DAT_0127c88c = uVar2;
    pvVar5 = (void *)0x1;
    bRam0141c118 = 1;
  }
  CreateInstance(pvVar5,pUVar7);
  if (**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) != 0) {
    pUVar6 = *(UpdateManager **)(**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) + 0x14);
    Add(pUVar6,mb_01,updateOrder_01,func_01,pUVar6,in_stack_ffffff98);
    return;
  }
  func_0x00e899f0();
  pvVar5 = (void *)(uint)bRam0141c11c;
  pUVar7 = mb_02;
  if (pvVar5 == (void *)0x0) {
    uVar2 = func_0x00e8e7f8(0x8e);
    pUVar7 = (UnityEngine_MonoBehaviour *)PTR_DAT_0127c88c;
    *(undefined4 *)PTR_DAT_0127c88c = uVar2;
    pvVar5 = (void *)0x1;
    bRam0141c11c = 1;
  }
  CreateInstance(pvVar5,pUVar7);
  if (**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) != 0) {
    pUVar6 = *(UpdateManager **)(**(int **)(*(int *)PTR_DAT_0127c88c + 0x50) + 0x18);
    Add(pUVar6,mb_02,updateOrder_02,func_02,pUVar6,in_stack_ffffff78);
    return;
  }
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(iVar3 + 0x10) = 0x3f800000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}
