// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__StopAnimation (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21ae04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::StopAnimation(Enemy *__this,void *method)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  UnityEngine_Animation *pUVar3;
  
  pUVar3 = __this->animation;
  if (pUVar3 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e76460 == (code *)0x0) {
    pcVar1 = (code *)func_0x00bebd04(&UNK_00cbf192);
    if (pcVar1 == (code *)0x0) {
      uVar2 = func_0x00bc07f0(&UNK_00cbf192);
      func_0x00bbf534(uVar2,0,extraout_r2,extraout_r3,unaff_r4);
    }
    pcRam00e76460 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00b7b194. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e76460)(pUVar3);
  return;
}
