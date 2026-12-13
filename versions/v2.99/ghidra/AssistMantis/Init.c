// AssistMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssistMantis__Init (AssistMantis_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x3f1b6c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::Init(AssistMantis *__this,UnityEngine_GameObject *gObject,void *method)

{
  bool bVar1;
  code *pcVar2;
  undefined4 uVar3;
  UnityEngine_Collider *pUVar4;
  UnityEngine_Object *y;
  
  if (cRam00e72d03 == '\0') {
    func_0x00b9583c(0x598);
    cRam00e72d03 = '\x01';
  }
  CoopMantis::Init((CoopMantis *)__this,gObject,(void *)0x0);
  y = (UnityEngine_Object *)__this->mHitCheckCollider;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,(UnityEngine_Object *)0x0,y,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar4 = __this->mHitCheckCollider;
  if (pUVar4 == (UnityEngine_Collider *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e7661c == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00cc2491);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00cc2491);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e7661c = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00b84e34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e7661c)(pUVar4,0);
  return;
}
