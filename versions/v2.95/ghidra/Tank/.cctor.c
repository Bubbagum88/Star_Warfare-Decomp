// Tank - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Tank___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x146464

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  EnemyState *pEVar4;
  
  if (cRam0141d614 == '\0') {
    uVar3 = func_0x00e8e7f8(0x231);
    *(undefined4 *)PTR_DAT_0127df54 = uVar3;
    uVar3 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar3;
    uVar3 = func_0x00e8e7f8(0x232);
    method = PTR_DAT_0127df48;
    *(undefined4 *)PTR_DAT_0127df48 = uVar3;
    cRam0141d614 = '\x01';
  }
  pEVar4 = (EnemyState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df54,method);
  EnemyState::_ctor(pEVar4,(void *)0x0);
  puVar2 = PTR_DAT_0127df60;
  puVar1 = PTR_DAT_0127df48;
  **(undefined4 **)(*(int *)PTR_DAT_0127df60 + 0x50) = pEVar4;
  pEVar4 = (EnemyState *)func_0x00e919f4(*(undefined4 *)puVar1);
  EnemyState::_ctor(pEVar4,(void *)0x0);
  *(EnemyState **)(*(int *)(*(int *)puVar2 + 0x50) + 4) = pEVar4;
  return;
}
