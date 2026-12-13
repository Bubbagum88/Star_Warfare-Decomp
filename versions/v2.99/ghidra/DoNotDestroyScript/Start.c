// DoNotDestroyScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DoNotDestroyScript__Start (DoNotDestroyScript_o* __this, const MethodInfo* method);
// RVA 0x358780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoNotDestroyScript::Start(DoNotDestroyScript *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  
  if (cRam00e72afd == '\0') {
    func_0x00b9583c(0xde1);
    cRam00e72afd = '\x01';
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  uVar3 = extraout_r3;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
    uVar3 = extraout_r3_00;
  }
  if (pcRam00e75c28 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c499a1,0,0,uVar3,unaff_r4);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c499a1);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e75c28 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00ae4dd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75c28)(pUVar1);
  return;
}
