// ReceivedPacketCache - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ReceivedPacketCache___ctor (ReceivedPacketCache_o* __this, const MethodInfo* method);
// RVA 0x19e0dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReceivedPacketCache::_ctor(ReceivedPacketCache *__this,void *method)

{
  undefined4 uVar1;
  SynQueue *__this_00;
  void *method_00;
  
  if (cRam0141dd3c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e888;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x301);
    *(undefined4 *)PTR_DAT_0127e888 = uVar1;
    method = (void *)0x1;
    cRam0141dd3c = '\x01';
  }
  __this_00 = (SynQueue *)func_0x00e919f4(uVar1,method);
  SynQueue::_ctor(__this_00,10000,method_00);
  __this->synQueue = __this_00;
  return;
}



// Il2CppObject* ReceivedPacketCache__RetrivePacket (ReceivedPacketCache_o* __this, const MethodInfo* method);
// RVA 0x19f4dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ReceivedPacketCache::RetrivePacket(ReceivedPacketCache *__this,void *method)

{
  int iVar1;
  SynQueue *pSVar2;
  uint uVar3;
  SynQueue *pSVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar9;
  void *pvVar10;
  int unaff_r5;
  int *piVar11;
  uint unaff_r6;
  uint uVar12;
  uint unaff_r10;
  undefined8 uVar13;
  
  pSVar2 = __this->synQueue;
  if (pSVar2 == (SynQueue *)0x0) {
    uVar13 = func_0x00e899f0();
    method = (void *)((ulonglong)uVar13 >> 0x20);
    pSVar2 = (SynQueue *)uVar13;
  }
  pvVar10 = pSVar2->elements;
  pSVar4 = pSVar2;
  if (pvVar10 != (void *)0x0) {
    unaff_r6 = *(uint *)((int)pvVar10 + 0xc);
    unaff_r10 = pSVar2->tail;
    unaff_r5 = pSVar2->head + 1;
    uVar3 = ___modsi3(unaff_r5,unaff_r6);
    if (uVar3 == unaff_r10) {
      return (void *)0x0;
    }
    if (unaff_r6 <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(uint *)((int)pvVar10 + 0xc);
    }
    uVar13 = ___modsi3(unaff_r5,unaff_r6);
    method = (void *)((ulonglong)uVar13 >> 0x20);
    pSVar4 = *(SynQueue **)((int)pvVar10 + (int)uVar13 * 4 + 0x10);
    if (pSVar4 == (SynQueue *)0x0) {
      return (void *)0x0;
    }
    pvVar10 = pSVar2->elements;
    if (pvVar10 != (void *)0x0) {
      uVar12 = *(uint *)((int)pvVar10 + 0xc);
      uVar3 = ___modsi3(pSVar2->head + 1,uVar12);
      pSVar2->head = uVar3;
      if (uVar12 <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return *(void **)((int)pvVar10 + uVar3 * 4 + 0x10);
    }
  }
  uVar7 = 0;
  uVar13 = func_0x00e899f0(pSVar4,method);
  iVar5 = *(int *)((int)uVar13 + 8);
  uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),iVar5);
  if (iVar5 == 0) {
    uVar13 = func_0x00e899f0();
  }
  puVar8 = (undefined4 *)((ulonglong)uVar13 >> 0x20);
  iVar5 = (int)uVar13;
  piVar11 = *(int **)(iVar5 + 0x10);
  if (piVar11 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar12 = *(uint *)(iVar5 + 8);
    uVar3 = piVar11[3];
    iVar6 = ___modsi3(uVar12 + 1,uVar3);
    if (iVar6 == *(int *)(iVar5 + 0xc)) {
      return (void *)0x0;
    }
    uVar9 = extraout_r3;
    if (uVar3 <= uVar12) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar9 = extraout_r3_00;
    }
    if ((puVar8 != (undefined4 *)0x0) &&
       (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),*puVar8), uVar9 = extraout_r3_01,
       iVar6 == 0)) goto LAB_001a3bfe;
    piVar11[uVar12 + 4] = (int)puVar8;
    if (*(int *)(iVar5 + 0x10) != 0) {
      uVar7 = ___modsi3(*(int *)(iVar5 + 8) + 1,*(undefined4 *)(*(int *)(iVar5 + 0x10) + 0xc),
                        *(int *)(iVar5 + 8),uVar9,pSVar2,unaff_r10,uVar7,unaff_r5,unaff_r6);
      *(undefined4 *)(iVar5 + 8) = uVar7;
      return (void *)0x1;
    }
  }
  func_0x00e899f0();
LAB_001a3bfe:
  func_0x00e89c8c();
  iVar5 = func_0x00199dc4();
  iVar6 = *(int *)(iVar5 + 0x10);
  if (iVar6 != 0) {
    uVar3 = 0;
    do {
      if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar3) goto LAB_001a3c40;
      if (*(uint *)(iVar6 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      *(undefined4 *)(iVar6 + iVar1 + 0x10) = 0;
      iVar6 = *(int *)(iVar5 + 0x10);
    } while (iVar6 != 0);
  }
  func_0x00e899f0();
LAB_001a3c40:
  *(undefined4 *)(iVar5 + 8) = 1;
  *(undefined4 *)(iVar5 + 0xc) = 0;
  return (void *)0x1;
}



// bool ReceivedPacketCache__isEmpty (ReceivedPacketCache_o* __this, const MethodInfo* method);
// RVA 0x19f4f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ReceivedPacketCache::isEmpty(ReceivedPacketCache *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined1 uVar5;
  SynQueue *pSVar6;
  int iVar7;
  undefined4 uVar8;
  ReceivedPacketCache *__this_00;
  void *pvVar9;
  System_String *a;
  undefined **method_00;
  void *method_01;
  undefined **extraout_r1;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  pSVar6 = __this->synQueue;
  if (pSVar6 != (SynQueue *)0x0) {
    method = pSVar6->elements;
  }
  if (pSVar6 != (SynQueue *)0x0 && method != (void *)0x0) {
    iVar10 = pSVar6->tail;
    iVar7 = ___modsi3(pSVar6->head + 1,*(undefined4 *)((int)method + 0xc));
    return iVar7 == iVar10;
  }
  uVar11 = func_0x00e899f0();
  iVar7 = (int)uVar11;
  if (cRam0141dd38 == '\0') {
    uVar8 = func_0x00e8e7f8(0x300);
    *(undefined4 *)PTR_DAT_0127e820 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8f1d0(0x429);
    cRam0141dd38 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea14 = uVar8;
  }
  puVar3 = PTR_DAT_0127ea14;
  puVar2 = PTR_DAT_0127e820;
  puVar1 = PTR_DAT_0127c380;
  __this_00 = *(ReceivedPacketCache **)(iVar7 + 0x34);
  if (__this_00 != (ReceivedPacketCache *)0x0) {
    method_00 = &PTR_DAT_0127ea14;
    do {
      bVar4 = isEmpty(__this_00,method_00);
      if (bVar4) {
        return true;
      }
      if (*(ReceivedPacketCache **)(iVar7 + 0x34) == (ReceivedPacketCache *)0x0) break;
      pvVar9 = RetrivePacket(*(ReceivedPacketCache **)(iVar7 + 0x34),method_01);
      uVar12 = func_0x001a2a3c(pvVar9,*(undefined4 *)puVar2);
      method_00 = (undefined **)((ulonglong)uVar12 >> 0x20);
      iVar10 = (int)uVar12;
      if (iVar10 != 0) {
        a = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar4 = System.String::op_Equality((void *)0x0,a,*(System_String **)puVar3,(void *)0x0);
        if ((bVar4) && (99 < *(byte *)(iVar10 + 8))) {
          return (bool)*(byte *)(iVar10 + 8);
        }
        func_0x00e97d5c(&uStack_38,6,iVar10);
        (*(code *)*puStack_34)(uStack_38,(int)((ulonglong)uVar11 >> 0x20));
        method_00 = extraout_r1;
      }
      __this_00 = *(ReceivedPacketCache **)(iVar7 + 0x34);
    } while (__this_00 != (ReceivedPacketCache *)0x0);
  }
  uVar5 = func_0x00e899f0();
  return (bool)uVar5;
}



// void ReceivedPacketCache__Clear (ReceivedPacketCache_o* __this, const MethodInfo* method);
// RVA 0x19f94c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReceivedPacketCache::Clear(ReceivedPacketCache *__this,void *method)

{
  int iVar1;
  SynQueue *pSVar2;
  uint uVar3;
  void *extraout_r1;
  void *pvVar4;
  uint uVar5;
  
  pSVar2 = __this->synQueue;
  if (pSVar2 == (SynQueue *)0x0) {
    return;
  }
  pvVar4 = pSVar2->elements;
  if (pvVar4 != (void *)0x0) {
    uVar5 = 0;
    do {
      uVar3 = *(uint *)((int)pvVar4 + 0xc);
      if ((int)uVar3 <= (int)uVar5) goto LAB_001a3c40;
      if (uVar3 <= uVar5) {
        func_0x00e89b48(uVar3,method);
        func_0x00e89944();
        method = extraout_r1;
      }
      iVar1 = uVar5 * 4;
      uVar5 = uVar5 + 1;
      *(undefined4 *)((int)pvVar4 + iVar1 + 0x10) = 0;
      pvVar4 = pSVar2->elements;
    } while (pvVar4 != (void *)0x0);
  }
  func_0x00e899f0();
LAB_001a3c40:
  pSVar2->tail = 1;
  pSVar2->head = 0;
  return;
}



// void ReceivedPacketCache__AddPacket (ReceivedPacketCache_o* __this, Il2CppObject* p, const MethodInfo* method);
// RVA 0x19fb74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReceivedPacketCache::AddPacket(ReceivedPacketCache *__this,void *p,void *method)

{
  int iVar1;
  SynQueue *pSVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  
  pSVar2 = __this->synQueue;
  if (pSVar2 == (SynQueue *)0x0) {
    uVar8 = func_0x00e899f0();
    p = (void *)((ulonglong)uVar8 >> 0x20);
    pSVar2 = (SynQueue *)uVar8;
  }
  piVar4 = pSVar2->elements;
  if (piVar4 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar7 = pSVar2->tail;
    uVar6 = piVar4[3];
    iVar3 = ___modsi3(uVar7 + 1,uVar6);
    if (iVar3 == pSVar2->head) {
      return;
    }
    if (uVar6 <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((p != (undefined4 *)0x0) &&
       (iVar3 = func_0x00e87760(*(undefined4 *)(*piVar4 + 0x18),*(undefined4 *)p), iVar3 == 0))
    goto LAB_001a3bfe;
    piVar4[uVar7 + 4] = (int)p;
    if (pSVar2->elements != (void *)0x0) {
      iVar3 = ___modsi3(pSVar2->tail + 1,*(undefined4 *)((int)pSVar2->elements + 0xc));
      pSVar2->tail = iVar3;
      return;
    }
  }
  func_0x00e899f0();
LAB_001a3bfe:
  func_0x00e89c8c();
  iVar3 = func_0x00199dc4();
  iVar5 = *(int *)(iVar3 + 0x10);
  if (iVar5 != 0) {
    uVar6 = 0;
    do {
      if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar6) goto LAB_001a3c40;
      if (*(uint *)(iVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = uVar6 * 4;
      uVar6 = uVar6 + 1;
      *(undefined4 *)(iVar5 + iVar1 + 0x10) = 0;
      iVar5 = *(int *)(iVar3 + 0x10);
    } while (iVar5 != 0);
  }
  func_0x00e899f0();
LAB_001a3c40:
  *(undefined4 *)(iVar3 + 8) = 1;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  return;
}



