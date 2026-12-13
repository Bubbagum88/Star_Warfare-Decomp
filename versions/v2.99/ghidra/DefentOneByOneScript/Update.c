// DefentOneByOneScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DefentOneByOneScript__Update (DefentOneByOneScript_o* __this, const MethodInfo* method);
// RVA 0x354eac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DefentOneByOneScript::Update(DefentOneByOneScript *__this,void *method)

{
  float extraout_r0;
  UISprite *pUVar1;
  code *pcVar2;
  undefined4 uVar3;
  float fVar4;
  
  if (cRam00e72ae6 == '\0') {
    func_0x00b9583c(0xc40);
    cRam00e72ae6 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  fVar4 = __this->appearTime;
  pUVar1 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e68948);
  if (pUVar1 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e75d7c == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c4a8de);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c4a8de);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e75d7c = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00aec3a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75d7c)(pUVar1,0.0 < extraout_r0 - fVar4);
  return;
}
