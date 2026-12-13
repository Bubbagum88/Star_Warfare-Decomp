// UIPopupList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPopupList__OnItemPress (UIPopupList_o* __this, UnityEngine_GameObject_o* go, bool isPressed, const MethodInfo* method);
// RVA 0x41e190

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::OnItemPress
               (UIPopupList *__this,UnityEngine_GameObject *go,bool isPressed,void *method)

{
  UnityEngine_GameObject *__this_00;
  WWWBehaviorScript *pWVar1;
  WWWManager *pWVar2;
  undefined4 uVar3;
  UILabel *lbl;
  WWWManager *value;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar4;
  void *extraout_r3;
  void *extraout_r3_00;
  int iVar5;
  UnityEngine_AudioClip *clip;
  uint uVar6;
  uint uVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s1_00;
  void *method_00;
  
  if (cRam00e72df1 == '\0') {
    func_0x00b9583c(0x2dd9);
    cRam00e72df1 = '\x01';
  }
  if (!isPressed) {
    return;
  }
  if (go == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  lbl = (UILabel *)UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(go,_DAT_00e6970c);
  pvVar4 = extraout_r3_00;
  if (cRam00e72df0 == '\0') {
    func_0x00b9583c(0x2ddd);
    cRam00e72df0 = '\x01';
    pvVar4 = extraout_r3;
  }
  Highlight(__this,lbl,true,pvVar4);
  if (lbl == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)lbl,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar1 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_00,_DAT_00e695b4);
  pvVar4 = extraout_r2;
  if (pWVar1 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
    pvVar4 = extraout_r2_00;
  }
  pWVar2 = pWVar1->mWWWManager;
  value = (WWWManager *)0x0;
  if (pWVar2 != (WWWManager *)0x0) {
    pvVar4 = pWVar2->klass;
    if (pvVar4 != _DAT_00e6359c) {
      pWVar2 = (WWWManager *)0x0;
    }
    value = pWVar2;
  }
  set_selection(__this,(System_String *)value,pvVar4);
  pvVar4 = UnityEngine.Component::GetComponents<UIButtonSound>
                     ((UnityEngine_Component *)__this,_DAT_00e69710);
  uVar8 = CONCAT44(extraout_s1,extraout_s0);
  if (pvVar4 == (void *)0x0) {
    uVar8 = func_0x00bbf674();
  }
  uVar6 = *(uint *)((int)pvVar4 + 0xc);
  if (0 < (int)uVar6) {
    uVar7 = 0;
    do {
      if (pvVar4 == (void *)0x0) {
        uVar8 = func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar7) {
        uVar3 = func_0x00bc04b4();
        uVar8 = func_0x00bbf534(uVar3,0);
      }
      iVar5 = *(int *)((int)pvVar4 + uVar7 * 4 + 0x10);
      if (iVar5 == 0) {
        uVar8 = func_0x00bbf674();
      }
      if (*(int *)(iVar5 + 0x10) == 0) {
        method_00 = *(void **)(iVar5 + 0x14);
        clip = *(UnityEngine_AudioClip **)(iVar5 + 0xc);
        if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
          uVar8 = func_0x00ba83b8();
        }
        NGUITools::PlaySound
                  ((void *)0x0,clip,(float)uVar8,(float)((ulonglong)uVar8 >> 0x20),method_00);
        uVar8 = CONCAT44(extraout_s1_00,extraout_s0_00);
      }
      uVar7 = uVar7 + 1;
    } while (uVar6 != uVar7);
  }
  return;
}
