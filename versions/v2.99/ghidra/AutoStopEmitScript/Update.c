// AutoStopEmitScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AutoStopEmitScript__Update (AutoStopEmitScript_o* __this, const MethodInfo* method);
// RVA 0x2462c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoStopEmitScript::Update(AutoStopEmitScript *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  UISprite *pUVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  if (cRam00e72687 == '\0') {
    func_0x00b9583c(0x611);
    cRam00e72687 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (extraout_r0 - __this->createdTime <= __this->life) {
    return;
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e6898c);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return;
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e6898c);
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e76bc0 == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00cc698e);
    if (pcVar3 == (code *)0x0) {
      uVar4 = func_0x00bc07f0(&UNK_00cc698e);
      func_0x00bbf534(uVar4,0);
    }
    pcRam00e76bc0 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00bc1e10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e76bc0)(pUVar2,0);
  return;
}
