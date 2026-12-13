// AssistMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AssistMantis__DisableWallDefent (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x106750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::DisableWallDefent(AssistMantis *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 extraout_r0;
  int iVar5;
  Timer *pTVar6;
  uint uVar7;
  undefined8 uVar8;
  UnityEngine_Vector3 UVar9;
  undefined8 extraout_var;
  undefined1 auVar10 [12];
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  AssistMantis *pAStack_2c;
  AssistMantis *pAStack_28;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  uVar7 = 0x141cf7c;
  if (cRam0141cf7c == '\x01') {
    pvVar3 = *(void **)PTR_DAT_0127d7e8;
  }
  else {
    pvVar3 = (void *)func_0x00e8e7f8(0x196);
    *(void **)PTR_DAT_0127d7e8 = pvVar3;
    method = (void *)0x1;
    cRam0141cf7c = '\x01';
  }
  if (__this->mCoopMantis != (CoopMantis *)0x0) {
    method = __this->mCoopMantis->klass;
    uVar7 = (uint)*(byte *)((int)method + 0xa8);
    if ((*(byte *)((int)pvVar3 + 0xa8) <= uVar7) &&
       (method = *(void **)(*(int *)((int)method + 0x58) + (uint)*(byte *)((int)pvVar3 + 0xa8) * 4 +
                           -4), method == pvVar3)) {
      func_0x00e97d5c(&uStack_18,0x3c);
      (*(code *)*puStack_14)(uStack_18);
      return;
    }
  }
  pvVar3 = (void *)func_0x00e899f0(pvVar3,method);
  pAStack_28 = __this;
  if (cRam0141cf80 == '\0') {
    uVar4 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141cf80 = '\x01';
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,4);
  *(undefined4 *)((int)pvVar3 + 0x1fc) = uVar4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pAStack_2c = pAStack_28;
  pAStack_28 = (AssistMantis *)uVar7;
  if (cRam0141d104 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141d104 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)((int)pvVar3 + 0x90) = extraout_r0;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)((int)pvVar3 + 0xd0) = 0xc2c80000;
  iVar5 = *(int *)puVar1;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)((int)pvVar3 + 0xd4) = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x5c);
  *(undefined4 *)((int)pvVar3 + 0xdc) = 0x42c80000;
  *(undefined4 *)((int)pvVar3 + 0x104) = 0xffffffff;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x108) = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x15c) = pTVar6;
  UVar9 = UnityEngine.Vector3::get_zero(&uStack_38,(void *)0x0);
  puVar1 = PTR_DAT_0127cb44;
  uVar8 = UVar9._4_8_;
  *(undefined4 *)((int)pvVar3 + 0x170) = uStack_30;
  *(undefined8 *)((int)pvVar3 + 0x168) = uStack_38;
  iVar5 = *(int *)puVar1;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
    uVar8 = extraout_var;
  }
  auVar10._0_4_ = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x4c);
  auVar10._4_8_ = uVar8;
  uVar8 = FixedToFP(auVar10._0_8_,0,0,0,0x20);
  *(int *)((int)pvVar3 + 0x174) = (int)uVar8;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x17c) = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x1a0) = pTVar6;
  UnityEngine.Vector3::get_zero(&uStack_44,(void *)0x0);
  *(undefined4 *)((int)pvVar3 + 0x1ac) = uStack_3c;
  *(undefined8 *)((int)pvVar3 + 0x1a4) = uStack_44;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x1b4) = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x1bc) = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x1c4) = pTVar6;
  System.Object::_ctor(pvVar3,(void *)0x0);
  return;
}
