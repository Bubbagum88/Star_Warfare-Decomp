// MantisDefentScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MantisDefentScript__Disable (MantisDefentScript_o* __this, const MethodInfo* method);
// RVA 0x129464

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisDefentScript::Disable(MantisDefentScript *__this,void *method)

{
  int iVar1;
  void *extraout_r1;
  void *pvVar2;
  uint uVar3;
  
  __this->display = false;
  uVar3 = 0;
  while (pvVar2 = __this->defentScript, pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar3) {
      func_0x00e89b48(*(uint *)((int)pvVar2 + 0xc),method);
      func_0x00e89944();
      method = extraout_r1;
    }
    iVar1 = *(int *)((int)pvVar2 + uVar3 * 4 + 0x10);
    if (iVar1 == 0) break;
    uVar3 = uVar3 + 1;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    if (2 < (int)uVar3) {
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
