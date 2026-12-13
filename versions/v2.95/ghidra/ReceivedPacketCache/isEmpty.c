// ReceivedPacketCache - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
