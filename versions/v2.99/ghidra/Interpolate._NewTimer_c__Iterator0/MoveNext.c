// Interpolate.<NewTimer>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Interpolate__NewTimer_c__Iterator0__MoveNext (Interpolate__NewTimer_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x1f65b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Interpolate.<NewTimer>c__Iterator0::MoveNext(void *__this,void *method)

{
  int iVar1;
  float extraout_r0;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;
  float fVar5;
  
  uVar3 = *(uint *)((int)__this + 0x18);
  bVar4 = false;
  *(undefined4 *)((int)__this + 0x18) = 0xffffffff;
  iVar1 = 0;
  if (uVar3 < 3) {
    iVar1 = uVar3 + 3;
  }
  if (iVar1 == 3) {
    fVar5 = 0.0;
    *(undefined4 *)((int)__this + 8) = 0;
  }
  else if (iVar1 == 4) {
    fVar5 = *(float *)((int)__this + 8);
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    fVar5 = fVar5 + extraout_r0;
    *(float *)((int)__this + 8) = fVar5;
    if (*(float *)((int)__this + 0xc) <= fVar5) {
      *(float *)((int)__this + 0x10) = fVar5;
      bVar4 = true;
      if (*(char *)((int)__this + 0x14) != '\0') {
        return true;
      }
      uVar2 = 2;
      goto LAB_0020664c;
    }
  }
  else {
    if (iVar1 != 5) {
      return false;
    }
    fVar5 = *(float *)((int)__this + 8);
  }
  if (fVar5 < *(float *)((int)__this + 0xc)) {
    *(float *)((int)__this + 0x10) = fVar5;
    if (*(char *)((int)__this + 0x14) == '\0') {
      *(undefined4 *)((int)__this + 0x18) = 1;
      return true;
    }
    return true;
  }
  uVar2 = 0xffffffff;
LAB_0020664c:
  *(undefined4 *)((int)__this + 0x18) = uVar2;
  return bVar4;
}
