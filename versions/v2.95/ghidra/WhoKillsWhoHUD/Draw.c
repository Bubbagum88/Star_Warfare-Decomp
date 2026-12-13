// WhoKillsWhoHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WhoKillsWhoHUD__Draw (WhoKillsWhoHUD_o* __this, const MethodInfo* method);
// RVA 0x224ea8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WhoKillsWhoHUD::Draw(WhoKillsWhoHUD *__this,void *method)

{
  KillInfoLineHUD *__this_00;
  int iVar1;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  int iVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (0 < __this->mMaxLineNumber) {
    iVar1 = 4;
    do {
      pvVar3 = __this->mKillInfoArray;
      if (pvVar3 == (void *)0x0) {
LAB_00228f1c:
        uVar6 = func_0x00e899f0();
        pvVar3 = (void *)((ulonglong)uVar6 >> 0x20);
        iVar1 = (int)uVar6;
        if (*(int *)(iVar1 + 0x4c) < 1) {
          return;
        }
        iVar2 = 4;
        goto LAB_00228f38;
      }
      if (*(uint *)((int)pvVar3 + 0xc) <= iVar1 - 4U) {
        func_0x00e89b48(*(uint *)((int)pvVar3 + 0xc),method);
        func_0x00e89944();
        method = extraout_r1;
      }
      if (*(int *)((int)pvVar3 + iVar1 * 4) != 0) {
        pvVar3 = __this->mKillInfoArray;
        if (pvVar3 != (void *)0x0) {
          if (*(uint *)((int)pvVar3 + 0xc) <= iVar1 - 4U) {
            func_0x00e89b48(*(uint *)((int)pvVar3 + 0xc),method);
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar3 + iVar1 * 4) != 0) {
            func_0x00e97d5c(&uStack_24,5);
            (*(code *)*puStack_20)(uStack_24);
            goto LAB_00228f08;
          }
        }
        goto LAB_00228f1c;
      }
LAB_00228f08:
      method = (void *)__this->mMaxLineNumber;
      iVar2 = iVar1 + -3;
      iVar1 = iVar1 + 1;
    } while (iVar2 < (int)method);
  }
  return;
LAB_00228f38:
  iVar4 = *(int *)(iVar1 + 0x3c);
  if (iVar4 == 0) goto LAB_00228f9e;
  uVar5 = iVar2 - 4;
  if (*(uint *)(iVar4 + 0xc) <= uVar5) {
    func_0x00e89b48();
    func_0x00e89944();
    pvVar3 = extraout_r1_00;
  }
  if (*(int *)(iVar4 + iVar2 * 4) != 0) {
    iVar4 = *(int *)(iVar1 + 0x3c);
    if (iVar4 == 0) {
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
    if (*(uint *)(iVar4 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar3 = extraout_r1_01;
    }
    __this_00 = *(KillInfoLineHUD **)(iVar4 + iVar2 * 4);
    if (__this_00 == (KillInfoLineHUD *)0x0) goto LAB_00228f9e;
    KillInfoLineHUD::Destroy(__this_00,pvVar3);
    iVar4 = *(int *)(iVar1 + 0x3c);
    if (iVar4 == 0) goto LAB_00228f9e;
    if (*(uint *)(iVar4 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)(iVar4 + iVar2 * 4) = 0;
  }
  pvVar3 = *(void **)(iVar1 + 0x4c);
  iVar4 = iVar2 + -3;
  iVar2 = iVar2 + 1;
  if ((int)pvVar3 <= iVar4) {
    return;
  }
  goto LAB_00228f38;
}
