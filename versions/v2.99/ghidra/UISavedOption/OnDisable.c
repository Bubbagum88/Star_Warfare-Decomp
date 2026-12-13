// UISavedOption - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISavedOption__OnDisable (UISavedOption_o* __this, const MethodInfo* method);
// RVA 0x4246e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISavedOption::OnDisable(UISavedOption *__this,void *method)

{
  bool bVar1;
  void *pvVar2;
  undefined4 uVar3;
  System_String *value;
  System_String *key;
  void *__this_00;
  System_Exception *__this_01;
  undefined4 *puVar4;
  void *method_00;
  void *extraout_r3;
  uint uVar5;
  UICheckbox *pUVar6;
  UIPopupList *x;
  int iVar7;
  undefined4 uStack_24;
  
  if (cRam00e72e15 == '\0') {
    func_0x00b9583c(0x2e06);
    cRam00e72e15 = '\x01';
  }
  pUVar6 = __this->mCheck;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    x = __this->mList;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      return;
    }
    pvVar2 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                       ((UnityEngine_Component *)__this,true,_DAT_00e694f4);
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = *(int *)((int)pvVar2 + 0xc);
    if (0 < iVar7) {
      uVar5 = 0;
      do {
        if (pvVar2 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar2 + 0xc) <= uVar5) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        pUVar6 = *(UICheckbox **)((int)pvVar2 + uVar5 * 4 + 0x10);
        if (pUVar6 == (UICheckbox *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = UICheckbox::get_isChecked(pUVar6,(void *)0x0);
        if (bVar1) {
          if (pUVar6 == (UICheckbox *)0x0) {
            func_0x00bbf674();
          }
          value = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
          key = get_key(__this,method_00);
          pvVar2 = (void *)0x0;
          __this_00 = (void *)(uint)bRam00e75c78;
          if (__this_00 == (void *)0x0) {
            func_0x00b9583c(0x1f73);
            __this_00 = (void *)0x38f184;
            bRam00e75c78 = 1;
            pvVar2 = extraout_r3;
          }
          bVar1 = UnityEngine.PlayerPrefs::TrySetSetString(__this_00,key,value,pvVar2);
          if (bVar1) {
            return;
          }
          __this_01 = (System_Exception *)func_0x00bcd2dc(_DAT_00e64484);
          System.Exception::_ctor(__this_01,_DAT_00e6e9f8,(void *)0x0);
          puVar4 = (undefined4 *)func_0x00bbf534(__this_01,_DAT_00e67a88);
          func_0x00111f0c(&uStack_24,0);
          *puVar4 = uStack_24;
          return;
        }
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < iVar7);
    }
  }
  return;
}
