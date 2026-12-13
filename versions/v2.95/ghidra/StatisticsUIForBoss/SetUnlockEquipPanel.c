// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StatisticsUIForBoss__SetUnlockEquipPanel (StatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x269fec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::SetUnlockEquipPanel(StatisticsUIForBoss *__this,bool visible,void *method)

{
  int iVar1;
  undefined4 uVar2;
  Timer *__this_00;
  
  if (__this->newsTxt != (UIDialog *)0x0) {
    UIControl::set_Visible((UIControl *)__this->newsTxt,visible,(void *)0x0);
    if (__this->unlockEquipImg != (UIImage *)0x0) {
      __this->unlockEquipImg->m_Visible = visible;
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  if (cRam0141ed58 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    cRam0141ed58 = '\x01';
  }
  __this_00 = (Timer *)func_0x00e919f4(uVar2);
  Timer::_ctor(__this_00,(void *)0x0);
  *(Timer **)(iVar1 + 0x58) = __this_00;
  *(undefined4 *)(iVar1 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar1);
  return;
}
