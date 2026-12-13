// Interpolate.<NewTimer>c__IteratorA - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Interpolate__NewTimer_c__IteratorA__MoveNext (Interpolate__NewTimer_c__IteratorA_o* __this, const MethodInfo* method);
// RVA 0x18d9e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Interpolate.<NewTimer>c__IteratorA::MoveNext(void *__this,void *method)

{
  undefined4 extraout_r0;
  int iVar1;
  float fVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 unaff_d8;
  
  iVar1 = *(int *)((int)__this + 0x10);
  *(undefined4 *)((int)__this + 0x10) = 0xffffffff;
  if (iVar1 == 0) {
    fVar2 = 0.0;
    *(undefined4 *)((int)__this + 8) = 0;
  }
  else if (iVar1 == 1) {
    uVar4 = *(undefined4 *)((int)__this + 8);
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    uVar3 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar4),
                           CONCAT44(extraout_r0,extraout_r0),2);
    fVar2 = (float)uVar3;
    *(float *)((int)__this + 8) = fVar2;
    if (*(float *)((int)__this + 0xc) <= fVar2) {
      *(float *)((int)__this + 0x14) = fVar2;
      uVar4 = 2;
      goto LAB_00191a54;
    }
  }
  else {
    if (iVar1 != 2) {
      return false;
    }
    fVar2 = *(float *)((int)__this + 8);
  }
  if (*(float *)((int)__this + 0xc) <= fVar2) {
    *(undefined4 *)((int)__this + 0x10) = 0xffffffff;
    return false;
  }
  uVar4 = 1;
  *(float *)((int)__this + 0x14) = fVar2;
LAB_00191a54:
  *(undefined4 *)((int)__this + 0x10) = uVar4;
  return true;
}
