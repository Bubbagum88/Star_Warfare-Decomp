// SynQueue - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t SynQueue__getSize (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x1a31c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SynQueue::getSize(SynQueue *__this,void *method)

{
  int iVar1;
  SynQueue *__this_00;
  undefined4 uVar2;
  void *pvVar3;
  System_String *message;
  System_Type *pSVar4;
  undefined *method_00;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  int iStack_40;
  int iStack_3c;
  
  if (__this->elements != (void *)0x0) {
    return *(int *)((int)__this->elements + 0xc);
  }
  iVar1 = func_0x00e899f0();
  iVar5 = *(int *)(iVar1 + 0x10);
  if (iVar5 != 0) {
    uVar6 = *(uint *)(iVar1 + 0xc);
    if (*(uint *)(iVar5 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar5 + uVar6 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar5 = *(int *)(iVar1 + 0x10);
  if (iVar5 != 0) {
    uVar6 = *(uint *)(iVar1 + 0xc);
    if (*(uint *)(iVar5 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = iVar5 + uVar6 * 4;
    *(undefined4 *)(iVar5 + 0x10) = 0;
    return iVar5;
  }
  uVar7 = func_0x00e899f0();
  method_00 = (undefined *)((ulonglong)uVar7 >> 0x20);
  __this_00 = (SynQueue *)uVar7;
  iStack_3c = iVar5;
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
  iStack_40 = getDelta(__this_00,method_00);
  pvVar3 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_40);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127ea38,pvVar3,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  iVar1 = __this_00->head;
  if (iVar1 + 1 < __this_00->tail) {
    iVar1 = iVar1 + 5;
    do {
      pvVar3 = __this_00->elements;
      if (pvVar3 == (void *)0x0) goto LAB_001a73aa;
      if (*(uint *)((int)pvVar3 + 0xc) <= iVar1 - 4U) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar3 = *(void **)((int)pvVar3 + iVar1 * 4);
      if (pvVar3 == (void *)0x0) goto LAB_001a73aa;
      pSVar4 = System.Object::GetType(pvVar3,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
      uVar6 = __this_00->tail;
      iVar5 = iVar1 + -3;
      iVar1 = iVar1 + 1;
    } while (iVar5 < (int)uVar6);
  }
  else {
    pvVar3 = __this_00->elements;
    if (pvVar3 == (void *)0x0) {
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
      uVar7 = func_0x00e919f4(uVar2);
      Timer::_ctor((Timer *)uVar7,(void *)((ulonglong)uVar7 >> 0x20));
      *(Timer **)(iVar1 + 0x10) = (Timer *)uVar7;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*pcRam014249f4)(iVar1);
      return iVar1;
    }
    uVar6 = *(uint *)((int)pvVar3 + 0xc);
    if (iVar1 < (int)(uVar6 - 1)) {
      for (iVar1 = iVar1 + 5; (int)(iVar1 - 4U) < (int)uVar6; iVar1 = iVar1 + 1) {
        if (uVar6 <= iVar1 - 4U) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar3 = *(void **)((int)pvVar3 + iVar1 * 4);
        if (pvVar3 == (void *)0x0) goto LAB_001a73aa;
        pSVar4 = System.Object::GetType(pvVar3,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
        pvVar3 = __this_00->elements;
        if (pvVar3 == (void *)0x0) goto LAB_001a73aa;
        uVar6 = *(uint *)((int)pvVar3 + 0xc);
      }
      uVar6 = __this_00->tail;
      if (0 < (int)uVar6) {
        uVar6 = 0;
        while (pvVar3 != (void *)0x0) {
          if (*(uint *)((int)pvVar3 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar3 = *(void **)((int)pvVar3 + uVar6 * 4 + 0x10);
          if (pvVar3 == (void *)0x0) break;
          pSVar4 = System.Object::GetType(pvVar3,(void *)0x0);
          UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
          uVar6 = uVar6 + 1;
          if (__this_00->tail <= (int)uVar6) {
            return __this_00->tail;
          }
          pvVar3 = __this_00->elements;
        }
        goto LAB_001a73aa;
      }
    }
  }
  return uVar6;
}
