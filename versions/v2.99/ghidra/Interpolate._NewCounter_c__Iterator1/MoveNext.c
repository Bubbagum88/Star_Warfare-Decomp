// Interpolate.<NewCounter>c__Iterator1 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Interpolate__NewCounter_c__Iterator1__MoveNext (Interpolate__NewCounter_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x1f5da4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Interpolate.<NewCounter>c__Iterator1::MoveNext(void *__this,void *method)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint in_fpscr;
  undefined4 uVar4;
  
  iVar3 = *(int *)((int)__this + 0x20);
  iVar2 = 0;
  *(undefined4 *)((int)__this + 0x20) = 0xffffffff;
  if (iVar3 == 1) {
    iVar2 = 4;
  }
  if (iVar3 == 0) {
    iVar2 = 3;
  }
  bVar1 = false;
  if (iVar2 == 4) {
    iVar2 = *(int *)((int)__this + 0x14) + *(int *)((int)__this + 0xc);
  }
  else {
    if (iVar2 != 3) {
      return false;
    }
    iVar2 = *(int *)((int)__this + 8);
  }
  *(int *)((int)__this + 0xc) = iVar2;
  if (*(int *)((int)__this + 0x10) < iVar2) {
    *(undefined4 *)((int)__this + 0x20) = 0xffffffff;
  }
  else {
    uVar4 = VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)((int)__this + 0x18) = uVar4;
    bVar1 = true;
    if (*(char *)((int)__this + 0x1c) == '\0') {
      *(undefined4 *)((int)__this + 0x20) = 1;
    }
  }
  return bVar1;
}
