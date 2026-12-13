// PlayerRebirthResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerRebirthResponse__ProcessLogic (PlayerRebirthResponse_o* __this, const MethodInfo* method);
// RVA 0x31712c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerRebirthResponse::ProcessLogic(PlayerRebirthResponse *__this,void *method)

{
  Skill *__this_00;
  void *__this_01;
  int iVar1;
  int unaff_r10;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x00b9583c(0x1f79);
    uRam00e72a3c = 1;
  }
  iVar1 = 0;
  do {
    __this_00 = (Skill *)func_0x00bcd2dc(_DAT_00e65048);
    Skill::_ctor(__this_00,(void *)0x0);
    if (__this_00 == (Skill *)0x0) {
      func_0x00bbf674();
      iRam00000008 = iVar1;
      func_0x00bbf674();
    }
    else {
      __this_00->skillType = iVar1;
    }
    __this_00->data = 0.0;
    __this_01 = *(void **)(unaff_r10 + 8);
    if (__this_01 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (__this_01,(UnityEngine_Renderer *)__this_00,_DAT_00e6896c);
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x3a);
  return;
}
