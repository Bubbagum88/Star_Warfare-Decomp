// Sword - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sword__StopFire (Sword_o* __this, const MethodInfo* method);
// RVA 0x18000c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::StopFire(Sword *__this,void *method)

{
  bool bVar1;
  code *pcVar2;
  undefined4 uVar3;
  UnityEngine_AudioSource *pUVar4;
  
  if (cRam00e722bd == '\0') {
    func_0x00b9583c(0x28c1);
    cRam00e722bd = '\x01';
  }
  pUVar4 = __this->shootAudio;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return;
  }
  pUVar4 = __this->shootAudio;
  if (pUVar4 == (UnityEngine_AudioSource *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e763a4 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00ca058a);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00ca058a);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e763a4 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00b72db4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e763a4)(pUVar4);
  return;
}
