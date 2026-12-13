// MantisDefentScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisDefentScript__Enable (MantisDefentScript_o* __this, const MethodInfo* method);
// RVA 0x293694

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisDefentScript::Enable(MantisDefentScript *__this,void *method)

{
  undefined4 uVar1;
  void *extraout_r1;
  void *extraout_r1_00;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar1 = 1;
  uVar2 = 0;
  __this->display = true;
  do {
    pvVar3 = __this->defentScript;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674(uVar1,method);
      method = extraout_r1;
    }
    if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
      method = extraout_r1_00;
    }
    pvVar3 = (void *)((int)pvVar3 + uVar2 * 4);
    uVar5 = CONCAT44(method,pvVar3);
    iVar4 = *(int *)((int)pvVar3 + 0x10);
    if (iVar4 == 0) {
      uVar5 = func_0x00bbf674(pvVar3,method);
    }
    method = (void *)((ulonglong)uVar5 >> 0x20);
    uVar1 = (undefined4)uVar5;
    uVar2 = uVar2 + 1;
    *(undefined4 *)(iVar4 + 0x10) = 0x3dcccccd;
  } while (uVar2 != 3);
  return;
}
