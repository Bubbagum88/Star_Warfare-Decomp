// MainMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool MainMantis__RemoveDeadBodyTimer (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x2763d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainMantis::RemoveDeadBodyTimer(MainMantis *__this,void *method)

{
  bool bVar1;
  int iVar2;
  CoopMantis *pCVar3;
  Timer *__this_00;
  
  bVar1 = AreBothDead(__this,method);
  if (bVar1) {
    __this_00 = __this->deadRemoveBodyTimer;
    if (__this_00 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Timer::Ready(__this_00,(void *)0x0);
    if (bVar1) {
      pCVar3 = __this->mCoopMantis;
      if (pCVar3 == (CoopMantis *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = (**(code **)((int)pCVar3->klass + 0x1dc))
                        (pCVar3,*(undefined4 *)((int)pCVar3->klass + 0x1e0));
      return iVar2 != 0;
    }
  }
  return false;
}
