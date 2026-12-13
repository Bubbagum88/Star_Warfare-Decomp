// MithrilRewardsScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MithrilRewardsScript__SetIAPIdentity (MithrilRewardsScript_o* __this, System_String_o* id, const MethodInfo* method);
// RVA 0x197498

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript::SetIAPIdentity
               (MithrilRewardsScript *__this,System_String *id,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (cRam0141dcc0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2db);
    *(undefined4 *)PTR_DAT_0127e7fc = uVar2;
    cRam0141dcc0 = '\x01';
  }
  iVar3 = Shop::GetIAPName((void *)0x0,id,(void *)0x0);
  puVar1 = PTR_DAT_0127e7fc;
  iVar4 = *(int *)PTR_DAT_0127e7fc;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  *(int *)(*(int *)(iVar4 + 0x50) + 4) = iVar3;
  return;
}
