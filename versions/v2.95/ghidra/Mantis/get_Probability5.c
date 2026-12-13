// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t Mantis__get_Probability5 (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124dec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Mantis::get_Probability5(Mantis *__this,void *method)

{
  int iVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int extraout_r0_03;
  void *pvVar2;
  uint uVar3;
  
  pvVar2 = __this->probability5;
  if (pvVar2 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x260) = extraout_r0;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x29c) = extraout_r0_00;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a0) = extraout_r0_01;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a4) = extraout_r0_02;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(int *)(iVar1 + 0x2a8) = extraout_r0_03;
    return extraout_r0_03;
  }
  uVar3 = __this->mindState;
  if (*(uint *)((int)pvVar2 + 0xc) <= uVar3) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)((int)pvVar2 + uVar3 * 4 + 0x10);
}
