// AssistMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AssistMantis__EnableWallDefent (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x1066d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::EnableWallDefent(AssistMantis *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r0;
  Timer *pTVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  UnityEngine_Vector3 UVar12;
  undefined8 extraout_var;
  undefined1 auVar13 [12];
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int iStack_44;
  uint uStack_40;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  AssistMantis *pAStack_28;
  uint uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar9 = 0x141cf78;
  if (cRam0141cf78 == '\x01') {
    pvVar3 = *(void **)PTR_DAT_0127d7e8;
  }
  else {
    pvVar3 = (void *)func_0x00e8e7f8(0x196);
    *(void **)PTR_DAT_0127d7e8 = pvVar3;
    method = (void *)0x1;
    cRam0141cf78 = '\x01';
  }
  if (__this->mCoopMantis != (CoopMantis *)0x0) {
    method = __this->mCoopMantis->klass;
    uVar9 = (uint)*(byte *)((int)method + 0xa8);
    if ((*(byte *)((int)pvVar3 + 0xa8) <= uVar9) &&
       (method = *(void **)(*(int *)((int)method + 0x58) + (uint)*(byte *)((int)pvVar3 + 0xa8) * 4 +
                           -4), method == pvVar3)) {
      func_0x00e97d5c(&uStack_18,0x3b);
      (*(code *)*uStack_14)(uStack_18);
      return;
    }
  }
  iVar4 = func_0x00e899f0(pvVar3,method);
  uStack_1c = 0x10a751;
  uVar10 = 0x141cf7c;
  pAStack_28 = __this;
  uStack_24 = uVar9;
  iStack_20 = (int)register0x00000054 + -8;
  if (cRam0141cf7c == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127d7e8;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x196);
    *(int *)PTR_DAT_0127d7e8 = iVar5;
    cRam0141cf7c = '\x01';
  }
  if (*(int **)(iVar4 + 0x360) != (int *)0x0) {
    iVar8 = **(int **)(iVar4 + 0x360);
    uVar10 = (uint)*(byte *)(iVar8 + 0xa8);
    if ((*(byte *)(iVar5 + 0xa8) <= uVar10) &&
       (*(int *)(*(int *)(iVar8 + 0x58) + (uint)*(byte *)(iVar5 + 0xa8) * 4 + -4) == iVar5)) {
      func_0x00e97d5c(&uStack_30,0x3c);
      (*(code *)*puStack_2c)(uStack_30);
      return;
    }
  }
  pvVar3 = (void *)func_0x00e899f0();
  uStack_40 = iVar4;
  if (cRam0141cf80 == '\0') {
    uVar6 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    cRam0141cf80 = '\x01';
  }
  uVar6 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar6);
  uVar6 = func_0x00e860a0(uVar6,4);
  *(undefined4 *)((int)pvVar3 + 0x1fc) = uVar6;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iStack_44 = uStack_40;
  uStack_40 = uVar10;
  if (cRam0141d104 == '\0') {
    uVar6 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar6;
    uVar6 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    cRam0141d104 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)((int)pvVar3 + 0x90) = extraout_r0;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)((int)pvVar3 + 0xd0) = 0xc2c80000;
  iVar4 = *(int *)puVar1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)((int)pvVar3 + 0xd4) = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x5c);
  *(undefined4 *)((int)pvVar3 + 0xdc) = 0x42c80000;
  *(undefined4 *)((int)pvVar3 + 0x104) = 0xffffffff;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar7,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x108) = pTVar7;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar7,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x15c) = pTVar7;
  UVar12 = UnityEngine.Vector3::get_zero(&uStack_50,(void *)0x0);
  puVar1 = PTR_DAT_0127cb44;
  uVar11 = UVar12._4_8_;
  *(undefined4 *)((int)pvVar3 + 0x170) = uStack_48;
  *(undefined8 *)((int)pvVar3 + 0x168) = uStack_50;
  iVar4 = *(int *)puVar1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
    uVar11 = extraout_var;
  }
  auVar13._0_4_ = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x4c);
  auVar13._4_8_ = uVar11;
  uVar11 = FixedToFP(auVar13._0_8_,0,0,0,0x20);
  *(int *)((int)pvVar3 + 0x174) = (int)uVar11;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar7,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x17c) = pTVar7;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar7,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x1a0) = pTVar7;
  UnityEngine.Vector3::get_zero(&uStack_5c,(void *)0x0);
  *(undefined4 *)((int)pvVar3 + 0x1ac) = uStack_54;
  *(undefined8 *)((int)pvVar3 + 0x1a4) = uStack_5c;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar7,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x1b4) = pTVar7;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar7,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x1bc) = pTVar7;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar7,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x1c4) = pTVar7;
  System.Object::_ctor(pvVar3,(void *)0x0);
  return;
}
