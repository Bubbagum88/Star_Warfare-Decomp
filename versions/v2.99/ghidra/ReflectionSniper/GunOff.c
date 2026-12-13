// ReflectionSniper - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReflectionSniper__GunOff (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0x390ea4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::GunOff(ReflectionSniper *__this,void *method)

{
  bool bVar1;
  WWWBehaviorScript *pWVar2;
  code *pcVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Object *x;
  
  if (cRam00e72ba4 == '\0') {
    func_0x00b9583c(0x222f);
    cRam00e72ba4 = '\x01';
  }
  Sniper::GunOff((Sniper *)__this,(void *)0x0);
  x = (UnityEngine_Object *)__this->gunfireObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  __this_00 = __this->gunfireObj;
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_00,_DAT_00e688f4);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e75d7c == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00c4a8de);
    if (pcVar3 == (code *)0x0) {
      uVar4 = func_0x00bc07f0(&UNK_00c4a8de);
      func_0x00bbf534(uVar4,0);
    }
    pcRam00e75d7c = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00aec3a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75d7c)(pWVar2,0);
  return;
}
