// UIButtonTween - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonTween__Update (UIButtonTween_o* __this, const MethodInfo* method);
// RVA 0x1ab9a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonTween::Update(UIButtonTween *__this,void *method)

{
  bool bVar1;
  void *pvVar2;
  undefined4 uVar3;
  void *extraout_r1;
  void *extraout_r1_00;
  void *unaff_r5;
  UITweener *__this_00;
  UnityEngine_GameObject *go;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (cRam00e723b4 == '\0') {
    func_0x00b9583c(0x2be8);
    method = (void *)0x1;
    cRam00e723b4 = '\x01';
  }
  pvVar2 = (void *)__this->disableWhenFinished;
  if (pvVar2 != (void *)0x0) {
    unaff_r5 = __this->mTweens;
  }
  if (pvVar2 == (void *)0x0 || unaff_r5 == (void *)0x0) {
    return;
  }
  iVar4 = *(int *)((int)unaff_r5 + 0xc);
  if (0 < iVar4) {
    uVar5 = 0;
    uVar6 = 1;
    while( true ) {
      if (unaff_r5 == (void *)0x0) {
        func_0x00bbf674(pvVar2,method);
        method = extraout_r1;
      }
      if (*(uint *)((int)unaff_r5 + 0xc) <= uVar5) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
        method = extraout_r1_00;
      }
      pvVar2 = (void *)((int)unaff_r5 + uVar5 * 4);
      __this_00 = *(UITweener **)((int)pvVar2 + 0x10);
      if (__this_00 == (UITweener *)0x0) {
        func_0x00bbf674(pvVar2,method);
      }
      pvVar2 = (void *)__this->tweenGroup;
      method = (void *)__this_00->tweenGroup;
      if (method == pvVar2) {
        bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_00,(void *)0x0);
        if (bVar1) {
          return;
        }
        pvVar2 = (void *)UITweener::get_direction(__this_00,(void *)0x0);
        method = (void *)__this->disableWhenFinished;
        pvVar2 = (void *)(uint)(pvVar2 == method);
        uVar6 = uVar6 & (uint)pvVar2;
      }
      uVar5 = uVar5 + 1;
      if (iVar4 <= (int)uVar5) break;
      unaff_r5 = __this->mTweens;
    }
    if (uVar6 == 0) goto LAB_001bbadc;
  }
  go = __this->tweenTarget;
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  NGUITools::SetActive((void *)0x0,go,false,(void *)0x0);
LAB_001bbadc:
  __this->mTweens = (void *)0x0;
  return;
}
