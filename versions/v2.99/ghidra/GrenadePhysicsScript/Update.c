// GrenadePhysicsScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GrenadePhysicsScript__Update (GrenadePhysicsScript_o* __this, const MethodInfo* method);
// RVA 0x16a10c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadePhysicsScript::Update(GrenadePhysicsScript *__this,void *method)

{
  float extraout_r0;
  UnityEngine_GameObject *pUVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  if (cRam00e63076 == '\0') {
    func_0x00b9583c(0x13b1);
    cRam00e63076 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (extraout_r0 - __this->createdTime <= __this->life) {
    return;
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (cRam00e75c34 == '\0') {
    func_0x00b9583c(0x1dba,pUVar1,0);
    cRam00e75c34 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pcRam00e75c30 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c49a14);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c49a14);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e75c30 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00ae4e54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75c30)(pUVar1,0);
  return;
}
