// UIButtonTween - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonTween__Update (UIButtonTween_o* __this, const MethodInfo* method);
// RVA 0x2cb20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonTween::Update(UIButtonTween *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  undefined *puVar3;
  void *in_r3;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *pvVar4;
  UITweener *__this_00;
  UnityEngine_GameObject *go;
  uint uVar5;
  int iVar6;
  bool bVar7;
  
  pvVar4 = (void *)0x141be30;
  if (cRam0141be30 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    method = PTR_DAT_0127c7d4;
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141be30 = '\x01';
    in_r3 = extraout_r3;
  }
  bVar7 = __this->disableWhenFinished != 0;
  if (bVar7) {
    pvVar4 = __this->mTweens;
  }
  if (bVar7 && pvVar4 != (void *)0x0) {
    iVar6 = *(int *)((int)pvVar4 + 0xc);
    if (0 < iVar6) {
      uVar5 = 0;
      bVar7 = true;
      while (pvVar4 != (void *)0x0) {
        if (*(uint *)((int)pvVar4 + 0xc) <= uVar5) {
          func_0x00e89b48(*(uint *)((int)pvVar4 + 0xc),method);
          func_0x00e89944();
          in_r3 = extraout_r3_00;
        }
        __this_00 = *(UITweener **)((int)pvVar4 + uVar5 * 4 + 0x10);
        if (__this_00 == (UITweener *)0x0) break;
        method = (void *)__this_00->tweenGroup;
        if (method == (undefined *)__this->tweenGroup) {
          bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_00,(void *)0x0)
          ;
          if (bVar1) {
            return;
          }
          puVar3 = (undefined *)UITweener::get_direction(__this_00,(void *)0x0);
          method = (void *)__this->disableWhenFinished;
          bVar7 = (bool)(bVar7 & puVar3 == method);
          in_r3 = extraout_r3_01;
        }
        uVar5 = uVar5 + 1;
        if (iVar6 <= (int)uVar5) {
          if (bVar7) goto LAB_00030bc0;
          goto LAB_00030bec;
        }
        pvVar4 = __this->mTweens;
      }
      iVar6 = func_0x00e899f0();
      *(undefined4 *)(iVar6 + 0x10) = 0x41000000;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar6);
      return;
    }
LAB_00030bc0:
    go = __this->tweenTarget;
    pvVar4 = *(void **)PTR_DAT_0127c7d4;
    if (((*(byte *)((int)pvVar4 + 0xad) & 1) != 0) && (*(int *)((int)pvVar4 + 0x60) == 0)) {
      pvVar4 = (void *)func_0x00e97f1c();
      in_r3 = extraout_r3_02;
    }
    NGUITools::SetActive(pvVar4,go,false,in_r3);
LAB_00030bec:
    __this->mTweens = (void *)0x0;
  }
  return;
}
