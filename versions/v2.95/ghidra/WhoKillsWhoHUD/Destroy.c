// WhoKillsWhoHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WhoKillsWhoHUD__Destroy (WhoKillsWhoHUD_o* __this, const MethodInfo* method);
// RVA 0x224f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WhoKillsWhoHUD::Destroy(WhoKillsWhoHUD *__this,void *method)

{
  KillInfoLineHUD *__this_00;
  int iVar1;
  void *extraout_r1;
  void *extraout_r1_00;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  
  if (0 < __this->mMaxLineNumber) {
    iVar1 = 4;
    do {
      pvVar3 = __this->mKillInfoArray;
      if (pvVar3 == (void *)0x0) goto LAB_00228f9e;
      uVar4 = iVar1 - 4;
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
        method = extraout_r1;
      }
      if (*(int *)((int)pvVar3 + iVar1 * 4) != 0) {
        pvVar3 = __this->mKillInfoArray;
        if (pvVar3 == (void *)0x0) {
LAB_00228f9e:
          iVar1 = func_0x00e899f0();
          *(undefined4 *)(iVar1 + 0x10) = 9;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar1);
          return;
        }
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
          method = extraout_r1_00;
        }
        __this_00 = *(KillInfoLineHUD **)((int)pvVar3 + iVar1 * 4);
        if (__this_00 == (KillInfoLineHUD *)0x0) goto LAB_00228f9e;
        KillInfoLineHUD::Destroy(__this_00,method);
        pvVar3 = __this->mKillInfoArray;
        if (pvVar3 == (void *)0x0) goto LAB_00228f9e;
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)((int)pvVar3 + iVar1 * 4) = 0;
      }
      method = (void *)__this->mMaxLineNumber;
      iVar2 = iVar1 + -3;
      iVar1 = iVar1 + 1;
    } while (iVar2 < (int)method);
  }
  return;
}
