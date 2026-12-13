// MeleeWeaponTrail - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MeleeWeaponTrail__OnDisable (MeleeWeaponTrail_o* __this, const MethodInfo* method);
// RVA 0x2983c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MeleeWeaponTrail::OnDisable(MeleeWeaponTrail *__this,void *method)

{
  code *pcVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  
  if (cRam00e727c9 == '\0') {
    func_0x00b9583c(0x1ab7);
    cRam00e727c9 = '\x01';
  }
  pUVar3 = __this->_trailObject;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (cRam00e75c10 == '\0') {
    func_0x00b9583c(0x1db8,pUVar3,0);
    cRam00e75c10 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pcRam00e75c0c == (code *)0x0) {
    pcVar1 = (code *)func_0x00bebd04(&UNK_00c4989d);
    if (pcVar1 == (code *)0x0) {
      uVar2 = func_0x00bc07f0(&UNK_00c4989d);
      func_0x00bbf534(uVar2,0);
    }
    pcRam00e75c0c = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00ae4a7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75c0c)(pUVar3,0);
  return;
}
