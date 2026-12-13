// SynQueue - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SynQueue__clearHead (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x1a31fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SynQueue::clearHead(SynQueue *__this,void *method)

{
  SynQueue *__this_00;
  undefined4 uVar1;
  System_String *message;
  System_Type *pSVar2;
  undefined *method_00;
  int iVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  undefined8 uVar7;
  int iStack_28;
  void *pvStack_24;
  
  pvVar5 = __this->elements;
  if (pvVar5 != (void *)0x0) {
    uVar6 = __this->head;
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)((int)pvVar5 + uVar6 * 4 + 0x10) = 0;
    return;
  }
  uVar7 = func_0x00e899f0();
  method_00 = (undefined *)((ulonglong)uVar7 >> 0x20);
  __this_00 = (SynQueue *)uVar7;
  pvStack_24 = pvVar5;
  if (cRam0141dde0 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x432);
    method_00 = PTR_DAT_0127ea38;
    cRam0141dde0 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea38 = uVar1;
  }
  iStack_28 = getDelta(__this_00,method_00);
  pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_28);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127ea38,pvVar5,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  iVar3 = __this_00->head;
  if (iVar3 + 1 < __this_00->tail) {
    iVar3 = iVar3 + 5;
    do {
      pvVar5 = __this_00->elements;
      if (pvVar5 == (void *)0x0) goto LAB_001a73aa;
      if (*(uint *)((int)pvVar5 + 0xc) <= iVar3 - 4U) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar5 = *(void **)((int)pvVar5 + iVar3 * 4);
      if (pvVar5 == (void *)0x0) goto LAB_001a73aa;
      pSVar2 = System.Object::GetType(pvVar5,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar2,(void *)0x0);
      iVar4 = iVar3 + -3;
      iVar3 = iVar3 + 1;
    } while (iVar4 < __this_00->tail);
  }
  else {
    pvVar5 = __this_00->elements;
    if (pvVar5 == (void *)0x0) {
LAB_001a73aa:
      iVar3 = func_0x00e899f0();
      if (cRam0141dde4 == '\x01') {
        uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
      }
      else {
        uVar1 = func_0x00e8e7f8(0xda);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
        cRam0141dde4 = '\x01';
      }
      uVar7 = func_0x00e919f4(uVar1);
      Timer::_ctor((Timer *)uVar7,(void *)((ulonglong)uVar7 >> 0x20));
      *(Timer **)(iVar3 + 0x10) = (Timer *)uVar7;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar3);
      return;
    }
    uVar6 = *(uint *)((int)pvVar5 + 0xc);
    if (iVar3 < (int)(uVar6 - 1)) {
      for (iVar3 = iVar3 + 5; (int)(iVar3 - 4U) < (int)uVar6; iVar3 = iVar3 + 1) {
        if (uVar6 <= iVar3 - 4U) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar5 = *(void **)((int)pvVar5 + iVar3 * 4);
        if (pvVar5 == (void *)0x0) goto LAB_001a73aa;
        pSVar2 = System.Object::GetType(pvVar5,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,pSVar2,(void *)0x0);
        pvVar5 = __this_00->elements;
        if (pvVar5 == (void *)0x0) goto LAB_001a73aa;
        uVar6 = *(uint *)((int)pvVar5 + 0xc);
      }
      if (0 < __this_00->tail) {
        uVar6 = 0;
        while (pvVar5 != (void *)0x0) {
          if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar5 = *(void **)((int)pvVar5 + uVar6 * 4 + 0x10);
          if (pvVar5 == (void *)0x0) break;
          pSVar2 = System.Object::GetType(pvVar5,(void *)0x0);
          UnityEngine.Debug::Log((void *)0x0,pSVar2,(void *)0x0);
          uVar6 = uVar6 + 1;
          if (__this_00->tail <= (int)uVar6) {
            return;
          }
          pvVar5 = __this_00->elements;
        }
        goto LAB_001a73aa;
      }
    }
  }
  return;
}
