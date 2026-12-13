// AssistMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssistMantis__StartBoomerang (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x3f2ab4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::StartBoomerang(AssistMantis *__this,void *method)

{
  UnityEngine_AnimationState *pUVar1;
  code *pcVar2;
  undefined4 uVar3;
  UnityEngine_Animation *__this_00;
  System_String *name;
  
  if (cRam00e72d09 == '\0') {
    func_0x00b9583c(0x59c);
    cRam00e72d09 = '\x01';
  }
  EnemyBoss::set_CanShot((EnemyBoss *)__this,true,(void *)0x0);
  __this_00 = __this->animation;
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  name = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x104);
  if (__this_00 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Animation::get_Item(__this_00,name,(void *)0x0);
  if (pUVar1 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e764b8 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00cbf663);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00cbf663);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e764b8 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00b7c618. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e764b8)(pUVar1,0);
  return;
}
