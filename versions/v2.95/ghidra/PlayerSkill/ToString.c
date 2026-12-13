// PlayerSkill - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* PlayerSkill__ToString (PlayerSkill_o* __this, const MethodInfo* method);
// RVA 0x7ae80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * PlayerSkill::ToString(PlayerSkill *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  int *args;
  undefined4 *puVar9;
  uint extraout_r1;
  System_String *pSVar10;
  int iVar11;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c5e0 == '\0') {
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar7;
    uVar7 = func_0x00e8e7f8(0xec);
    *(undefined4 *)PTR_DAT_0127cc9c = uVar7;
    uVar7 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar7;
    uVar7 = func_0x00e8f1d0(0x1d);
    *(undefined4 *)PTR_DAT_0127c47c = uVar7;
    uVar7 = func_0x00e8f1d0(0x182);
    cRam0141c5e0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d0c8 = uVar7;
  }
  puVar3 = PTR_DAT_0127c380;
  iVar8 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar3;
  }
  puVar6 = PTR_DAT_0127d0c8;
  puVar5 = PTR_DAT_0127cc9c;
  puVar4 = PTR_DAT_0127c47c;
  puVar2 = PTR_DAT_0127c378;
  puVar1 = PTR_DAT_0127c370;
  iVar11 = 0;
  pSVar10 = (System_String *)**(undefined4 **)(iVar8 + 0x50);
  while( true ) {
    uVar7 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar7);
    args = (int *)func_0x00e860a0(uVar7,5);
    if (args == (int *)0x0) break;
    if (args[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pSVar10 != (System_String *)0x0) &&
       (iVar8 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar10->klass), iVar8 == 0))
    goto LAB_0007f11a;
    args[4] = (int)pSVar10;
    if (__this->skills == (void *)0x0) break;
    func_0x00e97d5c(&uStack_28,0x1f);
    iVar8 = (*(code *)*puStack_24)(uStack_28,iVar11);
    if (iVar8 == 0) break;
    uStack_2c = *(undefined4 *)(iVar8 + 8);
    puVar9 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar5,&uStack_2c);
    if ((uint)args[3] < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar9 != (undefined4 *)0x0) &&
       (iVar8 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar9), iVar8 == 0))
    goto LAB_0007f11a;
    args[5] = (int)puVar9;
    if ((uint)args[3] < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar9 = *(undefined4 **)puVar4;
    if (puVar9 == (undefined4 *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar9);
      if (iVar8 != 1) goto LAB_0007f11a;
      iVar8 = *(int *)puVar4;
    }
    args[6] = iVar8;
    if (__this->skills == (void *)0x0) break;
    func_0x00e97d5c(&uStack_28,0x1f);
    iVar8 = (*(code *)*puStack_24)(uStack_28,iVar11);
    if (iVar8 == 0) break;
    uStack_30 = *(undefined4 *)(iVar8 + 0xc);
    puVar9 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar2,&uStack_30);
    if ((uint)args[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar9 != (undefined4 *)0x0) &&
       (iVar8 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar9), iVar8 == 0))
    goto LAB_0007f11a;
    args[7] = (int)puVar9;
    if ((uint)args[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar9 = *(undefined4 **)puVar6;
    if (puVar9 == (undefined4 *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar9);
      if (iVar8 != 1) goto LAB_0007f11a;
      iVar8 = *(int *)puVar6;
    }
    args[8] = iVar8;
    iVar8 = *(int *)puVar3;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.String::Concat((void *)0x0,args,(void *)0x0);
    iVar11 = iVar11 + 1;
    if (0x39 < iVar11) {
      return pSVar10;
    }
  }
  func_0x00e899f0();
LAB_0007f11a:
  func_0x00e89c8c();
  func_0x00047c54();
  if ((int)extraout_r1 < 0x2e) {
    if (extraout_r1 < 0x13) {
      return (System_String *)(uint)((1 << (extraout_r1 & 0xff) & 0x65bbfU) != 0);
    }
  }
  else if (extraout_r1 == 0x2e) {
    return (System_String *)0x1;
  }
  return (System_String *)0x0;
}
