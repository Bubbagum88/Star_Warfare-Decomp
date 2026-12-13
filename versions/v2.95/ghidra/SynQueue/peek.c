// SynQueue - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Il2CppObject* SynQueue__peek (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x1a31d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SynQueue::peek(SynQueue *__this,void *method)

{
  int iVar1;
  SynQueue *__this_00;
  undefined4 uVar2;
  System_String *message;
  System_Type *pSVar3;
  void *pvVar4;
  undefined *method_00;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  int iStack_38;
  int iStack_34;
  
  pvVar5 = __this->elements;
  if (pvVar5 != (void *)0x0) {
    uVar7 = __this->head;
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(void **)((int)pvVar5 + uVar7 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar6 = *(int *)(iVar1 + 0x10);
  if (iVar6 != 0) {
    uVar7 = *(uint *)(iVar1 + 0xc);
    if (*(uint *)(iVar6 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar5 = (void *)(iVar6 + uVar7 * 4);
    *(undefined4 *)((int)pvVar5 + 0x10) = 0;
    return pvVar5;
  }
  uVar8 = func_0x00e899f0();
  method_00 = (undefined *)((ulonglong)uVar8 >> 0x20);
  __this_00 = (SynQueue *)uVar8;
  iStack_34 = iVar6;
  if (cRam0141dde0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x432);
    method_00 = PTR_DAT_0127ea38;
    cRam0141dde0 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea38 = uVar2;
  }
  iStack_38 = getDelta(__this_00,method_00);
  pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_38);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127ea38,pvVar5,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  iVar1 = __this_00->head;
  if (iVar1 + 1 < __this_00->tail) {
    iVar1 = iVar1 + 5;
    do {
      pvVar5 = __this_00->elements;
      if (pvVar5 == (void *)0x0) goto LAB_001a73aa;
      if (*(uint *)((int)pvVar5 + 0xc) <= iVar1 - 4U) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar5 = *(void **)((int)pvVar5 + iVar1 * 4);
      if (pvVar5 == (void *)0x0) goto LAB_001a73aa;
      pSVar3 = System.Object::GetType(pvVar5,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
      pvVar4 = (void *)__this_00->tail;
      iVar6 = iVar1 + -3;
      iVar1 = iVar1 + 1;
    } while (iVar6 < (int)pvVar4);
  }
  else {
    pvVar5 = __this_00->elements;
    if (pvVar5 == (void *)0x0) {
LAB_001a73aa:
      iVar1 = func_0x00e899f0();
      if (cRam0141dde4 == '\x01') {
        uVar2 = *(undefined4 *)PTR_DAT_0127ccb4;
      }
      else {
        uVar2 = func_0x00e8e7f8(0xda);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
        cRam0141dde4 = '\x01';
      }
      uVar8 = func_0x00e919f4(uVar2);
      Timer::_ctor((Timer *)uVar8,(void *)((ulonglong)uVar8 >> 0x20));
      *(Timer **)(iVar1 + 0x10) = (Timer *)uVar8;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pvVar5 = (void *)(*pcRam014249f4)(iVar1);
      return pvVar5;
    }
    pvVar4 = *(void **)((int)pvVar5 + 0xc);
    if (iVar1 < (int)((int)pvVar4 - 1U)) {
      for (iVar1 = iVar1 + 5; iVar1 + -4 < (int)pvVar4; iVar1 = iVar1 + 1) {
        if (pvVar4 <= (void *)(iVar1 + -4)) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar5 = *(void **)((int)pvVar5 + iVar1 * 4);
        if (pvVar5 == (void *)0x0) goto LAB_001a73aa;
        pSVar3 = System.Object::GetType(pvVar5,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
        pvVar5 = __this_00->elements;
        if (pvVar5 == (void *)0x0) goto LAB_001a73aa;
        pvVar4 = *(void **)((int)pvVar5 + 0xc);
      }
      pvVar4 = (void *)__this_00->tail;
      if (0 < (int)pvVar4) {
        uVar7 = 0;
        while (pvVar5 != (void *)0x0) {
          if (*(uint *)((int)pvVar5 + 0xc) <= uVar7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar5 = *(void **)((int)pvVar5 + uVar7 * 4 + 0x10);
          if (pvVar5 == (void *)0x0) break;
          pSVar3 = System.Object::GetType(pvVar5,(void *)0x0);
          UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
          uVar7 = uVar7 + 1;
          if (__this_00->tail <= (int)uVar7) {
            return (void *)__this_00->tail;
          }
          pvVar5 = __this_00->elements;
        }
        goto LAB_001a73aa;
      }
    }
  }
  return pvVar4;
}
