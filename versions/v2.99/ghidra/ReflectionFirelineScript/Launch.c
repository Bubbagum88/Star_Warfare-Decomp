// ReflectionFirelineScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReflectionFirelineScript__Launch (ReflectionFirelineScript_o* __this, const MethodInfo* method);
// RVA 0x38db2c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionFirelineScript::Launch(ReflectionFirelineScript *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  if (cRam00e72b99 == '\0') {
    func_0x00b9583c(0x2221);
    cRam00e72b99 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,_DAT_00e719c8,(void *)0x0);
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
