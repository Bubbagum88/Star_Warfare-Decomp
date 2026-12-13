// Zergling - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Zergling___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1489f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  EnemyState *__this_00;
  JumpState *__this_01;
  LookAroundState *__this_02;
  
  if (cRam0141d674 == '\0') {
    uVar3 = func_0x00e8e7f8(0x233);
    *(undefined4 *)PTR_DAT_0127df50 = uVar3;
    uVar3 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x234);
    *(undefined4 *)PTR_DAT_0127ded0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x235);
    method = PTR_DAT_0127df20;
    *(undefined4 *)PTR_DAT_0127df20 = uVar3;
    cRam0141d674 = '\x01';
  }
  __this_00 = (EnemyState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df50,method);
  EnemyState::_ctor(__this_00,(void *)0x0);
  puVar2 = PTR_DAT_0127ded0;
  puVar1 = PTR_DAT_0127dca8;
  **(undefined4 **)(*(int *)PTR_DAT_0127dca8 + 0x50) = __this_00;
  __this_01 = (JumpState *)func_0x00e919f4(*(undefined4 *)puVar2);
  JumpState::_ctor(__this_01,(void *)0x0);
  puVar2 = PTR_DAT_0127df20;
  *(JumpState **)(*(int *)(*(int *)puVar1 + 0x50) + 4) = __this_01;
  __this_02 = (LookAroundState *)func_0x00e919f4(*(undefined4 *)puVar2);
  LookAroundState::_ctor(__this_02,(void *)0x0);
  *(LookAroundState **)(*(int *)(*(int *)puVar1 + 0x50) + 8) = __this_02;
  return;
}
