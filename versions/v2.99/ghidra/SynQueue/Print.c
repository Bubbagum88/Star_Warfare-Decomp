// SynQueue - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SynQueue__Print (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x180fc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SynQueue::Print(SynQueue *__this,void *method)

{
  void *pvVar1;
  System_String *message;
  undefined4 uVar2;
  System_Type *pSVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iStack_24;
  
  if (cRam00e722c2 == '\0') {
    func_0x00b9583c(0x28fa);
    method = (void *)0x1;
    cRam00e722c2 = '\x01';
  }
  iStack_24 = getDelta(__this,method);
  pvVar1 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_24);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  message = System.String::Concat((void *)0x0,_DAT_00e71ce4,pvVar1,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  iVar5 = __this->head;
  if (iVar5 + 1 < __this->tail) {
    iVar5 = iVar5 + 5;
    do {
      pvVar1 = __this->elements;
      if (pvVar1 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar1 + 0xc) <= iVar5 - 4U) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      pvVar1 = *(void **)((int)pvVar1 + iVar5 * 4);
      if (pvVar1 == (void *)0x0) {
        func_0x00bbf674();
      }
      pSVar3 = System.Object::GetType(pvVar1,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
      iVar4 = iVar5 + -3;
      iVar5 = iVar5 + 1;
    } while (iVar4 < __this->tail);
  }
  else {
    pvVar1 = __this->elements;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (iVar5 < *(int *)((int)pvVar1 + 0xc) + -1) {
      iVar5 = __this->head + 5;
      while( true ) {
        pvVar1 = __this->elements;
        if (pvVar1 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar1 + 0xc) <= (int)(iVar5 - 4U)) break;
        pvVar1 = __this->elements;
        if (pvVar1 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar1 + 0xc) <= iVar5 - 4U) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
        pvVar1 = *(void **)((int)pvVar1 + iVar5 * 4);
        if (pvVar1 == (void *)0x0) {
          func_0x00bbf674();
        }
        pSVar3 = System.Object::GetType(pvVar1,(void *)0x0);
        if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
        iVar5 = iVar5 + 1;
      }
      if (0 < __this->tail) {
        uVar6 = 0;
        do {
          pvVar1 = __this->elements;
          if (pvVar1 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar1 + 0xc) <= uVar6) {
            uVar2 = func_0x00bc04b4();
            func_0x00bbf534(uVar2,0);
          }
          pvVar1 = *(void **)((int)pvVar1 + uVar6 * 4 + 0x10);
          if (pvVar1 == (void *)0x0) {
            func_0x00bbf674();
          }
          pSVar3 = System.Object::GetType(pvVar1,(void *)0x0);
          if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 < __this->tail);
      }
    }
  }
  return;
}
