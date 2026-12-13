// MantisDefentScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MantisDefentScript__Enable (MantisDefentScript_o* __this, const MethodInfo* method);
// RVA 0x12941c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisDefentScript::Enable(MantisDefentScript *__this,void *method)

{
  int iVar1;
  void *extraout_r1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  
  uVar2 = 0;
  __this->display = true;
  while (pvVar4 = __this->defentScript, pvVar4 != (void *)0x0) {
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar2) {
      func_0x00e89b48(*(uint *)((int)pvVar4 + 0xc),method);
      func_0x00e89944();
      method = extraout_r1;
    }
    iVar1 = *(int *)((int)pvVar4 + uVar2 * 4 + 0x10);
    if (iVar1 == 0) break;
    uVar2 = uVar2 + 1;
    *(undefined4 *)(iVar1 + 0x14) = 0x3dcccccd;
    if (2 < (int)uVar2) {
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  *(undefined1 *)(iVar1 + 0x1c) = 0;
  uVar2 = 0;
  while (iVar3 = *(int *)(iVar1 + 0x10), iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = *(int *)(iVar3 + uVar2 * 4 + 0x10);
    if (iVar3 == 0) break;
    uVar2 = uVar2 + 1;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    if (2 < (int)uVar2) {
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  *(undefined4 *)(iVar1 + 0x1c) = 5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar1);
  return;
}
