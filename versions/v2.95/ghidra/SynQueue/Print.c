// SynQueue - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SynQueue__Print (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x1a3224

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SynQueue::Print(SynQueue *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  System_String *message;
  System_Type *pSVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  int iStack_18;
  
  if (cRam0141dde0 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x432);
    method = PTR_DAT_0127ea38;
    cRam0141dde0 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea38 = uVar1;
  }
  iStack_18 = getDelta(__this,method);
  pvVar2 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_18);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127ea38,pvVar2,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  iVar5 = __this->head;
  if (iVar5 + 1 < __this->tail) {
    iVar5 = iVar5 + 5;
    do {
      pvVar2 = __this->elements;
      if (pvVar2 == (void *)0x0) goto LAB_001a73aa;
      if (*(uint *)((int)pvVar2 + 0xc) <= iVar5 - 4U) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar2 = *(void **)((int)pvVar2 + iVar5 * 4);
      if (pvVar2 == (void *)0x0) goto LAB_001a73aa;
      pSVar3 = System.Object::GetType(pvVar2,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
      iVar6 = iVar5 + -3;
      iVar5 = iVar5 + 1;
    } while (iVar6 < __this->tail);
  }
  else {
    pvVar2 = __this->elements;
    if (pvVar2 == (void *)0x0) {
LAB_001a73aa:
      iVar5 = func_0x00e899f0();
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
      *(Timer **)(iVar5 + 0x10) = (Timer *)uVar7;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar5);
      return;
    }
    uVar4 = *(uint *)((int)pvVar2 + 0xc);
    if (iVar5 < (int)(uVar4 - 1)) {
      for (iVar5 = iVar5 + 5; (int)(iVar5 - 4U) < (int)uVar4; iVar5 = iVar5 + 1) {
        if (uVar4 <= iVar5 - 4U) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar2 = *(void **)((int)pvVar2 + iVar5 * 4);
        if (pvVar2 == (void *)0x0) goto LAB_001a73aa;
        pSVar3 = System.Object::GetType(pvVar2,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
        pvVar2 = __this->elements;
        if (pvVar2 == (void *)0x0) goto LAB_001a73aa;
        uVar4 = *(uint *)((int)pvVar2 + 0xc);
      }
      if (0 < __this->tail) {
        uVar4 = 0;
        while (pvVar2 != (void *)0x0) {
          if (*(uint *)((int)pvVar2 + 0xc) <= uVar4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar2 = *(void **)((int)pvVar2 + uVar4 * 4 + 0x10);
          if (pvVar2 == (void *)0x0) break;
          pSVar3 = System.Object::GetType(pvVar2,(void *)0x0);
          UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
          uVar4 = uVar4 + 1;
          if (__this->tail <= (int)uVar4) {
            return;
          }
          pvVar2 = __this->elements;
        }
        goto LAB_001a73aa;
      }
    }
  }
  return;
}
