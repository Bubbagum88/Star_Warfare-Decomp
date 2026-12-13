// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NGUITools__Deactivate (Il2CppObject* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x2e8224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::Deactivate(void *__this,UnityEngine_Transform *t,void *method)

{
  UnityEngine_GameObject *pUVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  if (cRam00e72975 == '\0') {
    func_0x00b9583c(0x1d32);
    cRam00e72975 = '\x01';
  }
  if (t == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)t,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74e08 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c46779);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c46779);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e74e08 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00923cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74e08)(pUVar1,0);
  return;
}
