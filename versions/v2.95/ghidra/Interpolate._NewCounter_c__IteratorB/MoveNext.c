// Interpolate.<NewCounter>c__IteratorB - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Interpolate__NewCounter_c__IteratorB__MoveNext (Interpolate__NewCounter_c__IteratorB_o* __this, const MethodInfo* method);
// RVA 0x18dba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Interpolate.<NewCounter>c__IteratorB::MoveNext(void *__this,void *method)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)((int)__this + 0x18);
  *(undefined4 *)((int)__this + 0x18) = 0xffffffff;
  if (iVar1 == 1) {
    iVar1 = *(int *)((int)__this + 0xc) + *(int *)((int)__this + 0x14);
  }
  else {
    if (iVar1 != 0) {
      return false;
    }
    iVar1 = *(int *)((int)__this + 8);
  }
  *(int *)((int)__this + 0xc) = iVar1;
  if (*(int *)((int)__this + 0x10) < iVar1) {
    *(undefined4 *)((int)__this + 0x18) = 0xffffffff;
    return false;
  }
  uVar2 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
  *(int *)((int)__this + 0x1c) = (int)uVar2;
  *(undefined4 *)((int)__this + 0x18) = 1;
  return true;
}
