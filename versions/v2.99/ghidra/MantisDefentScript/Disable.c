// MantisDefentScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisDefentScript__Disable (MantisDefentScript_o* __this, const MethodInfo* method);
// RVA 0x293704

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisDefentScript::Disable(MantisDefentScript *__this,void *method)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(method,__this);
  uVar2 = 0;
  __this->display = false;
  do {
    uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
    pvVar3 = __this->defentScript;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674((int)uVar5,uVar1);
      uVar1 = extraout_r1;
    }
    if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
      uVar1 = extraout_r1_00;
    }
    pvVar3 = (void *)((int)pvVar3 + uVar2 * 4);
    uVar5 = CONCAT44(uVar1,pvVar3);
    iVar4 = *(int *)((int)pvVar3 + 0x10);
    if (iVar4 == 0) {
      uVar5 = func_0x00bbf674(pvVar3,uVar1);
    }
    uVar2 = uVar2 + 1;
    *(undefined4 *)(iVar4 + 0x10) = 0;
  } while (uVar2 != 3);
  return;
}
