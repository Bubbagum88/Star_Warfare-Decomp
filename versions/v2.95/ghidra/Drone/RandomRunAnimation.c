// Drone - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Drone__RandomRunAnimation (Drone_o* __this, const MethodInfo* method);
// RVA 0x1110f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Drone::RandomRunAnimation(Drone *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  
  if (cRam0141d060 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d060 = '\x01';
  }
  iVar3 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  puVar1 = PTR_DAT_0127c980;
  if ((iVar3 < 0x28) || (__this-><IsElite>k__BackingField != false)) {
    iVar3 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    pvVar4 = *(void **)(*(int *)(iVar3 + 0x50) + 0x5c);
  }
  else {
    iVar5 = *(int *)PTR_DAT_0127c980;
    if (iVar3 < 0x3c) {
      if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      pvVar4 = *(void **)(*(int *)(iVar5 + 0x50) + 0x60);
    }
    else {
      if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      pvVar4 = *(void **)(*(int *)(iVar5 + 0x50) + 100);
    }
  }
  __this->runAnimationName = pvVar4;
  return;
}
