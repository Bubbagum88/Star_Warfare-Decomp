// Interpolate.<NewEase>c__Iterator2 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Interpolate__NewEase_c__Iterator2__Dispose (Interpolate__NewEase_c__Iterator2_o* __this, const MethodInfo* method);
// RVA 0x1f643c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Interpolate.<NewEase>c__Iterator2::Dispose(void *__this,void *method)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  if (cRam00e72520 == '\0') {
    func_0x00b9583c(0x2b62);
    cRam00e72520 = '\x01';
  }
  iVar3 = *(int *)((int)__this + 0x48);
  *(undefined1 *)((int)__this + 0x44) = 1;
  *(undefined4 *)((int)__this + 0x48) = 0xffffffff;
  if (iVar3 != 1) {
    return;
  }
  piVar4 = *(int **)((int)__this + 0x30);
  if (piVar4 == (int *)0x0) {
    return;
  }
  iVar3 = *piVar4;
  if (*(ushort *)(iVar3 + 0xaa) != 0) {
    uVar1 = 0;
    do {
      if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar1 * 8) == _DAT_00e6365c) {
        puVar2 = (undefined4 *)
                 (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar1 * 8 + 4) * 8 + 0xb4);
        goto LAB_00206508;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(iVar3 + 0xaa));
  }
  puVar2 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e6365c,0);
LAB_00206508:
                    /* WARNING: Could not recover jumptable at 0x00206518. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(piVar4,puVar2[1]);
  return;
}
