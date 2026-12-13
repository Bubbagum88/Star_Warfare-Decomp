// UITweener - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITweener__Play (UITweener_o* __this, bool forward, const MethodInfo* method);
// RVA 0x5272c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweener::Play(UITweener *__this,bool forward,void *method)

{
  float extraout_r0;
  code *pcVar1;
  undefined4 uVar2;
  void *method_00;
  float fVar3;
  
  method_00 = (void *)(uint)forward;
  if (cRam00e731bc == '\0') {
    func_0x00b9583c(0x2f0d);
    method_00 = (void *)0x1;
    cRam00e731bc = '\x01';
  }
  get_amountPerDelta(__this,method_00);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar3 = -ABS(extraout_r0);
  if ((void *)(uint)forward != (void *)0x0) {
    fVar3 = ABS(extraout_r0);
  }
  __this->mAmountPerDelta = fVar3;
  if (pcRam00e74c7c == (code *)0x0) {
    pcVar1 = (code *)func_0x00bebd04(&UNK_00c4556c);
    if (pcVar1 == (code *)0x0) {
      uVar2 = func_0x00bc07f0(&UNK_00c4556c);
      func_0x00bbf534(uVar2,0);
    }
    pcRam00e74c7c = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00919858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74c7c)(__this,1);
  return;
}
