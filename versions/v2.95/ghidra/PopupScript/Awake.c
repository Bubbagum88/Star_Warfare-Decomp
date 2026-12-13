// PopupScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PopupScript__Awake (PopupScript_o* __this, const MethodInfo* method);
// RVA 0x25bda0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PopupScript::Awake(PopupScript *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_GameObject *__this_00;
  UIManager *__this_01;
  uint uVar2;
  UIManager *unaff_r6;
  
  if (cRam0141ec38 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3cb);
    *(undefined4 *)PTR_DAT_0127efa0 = uVar1;
    uVar1 = func_0x00e8f1d0(0x501);
    *(undefined4 *)PTR_DAT_0127f1dc = uVar1;
    cRam0141ec38 = '\x01';
  }
  __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
LAB_0025fe5a:
    func_0x00e899f0();
  }
  else {
    unaff_r6 = (UIManager *)0x0;
    __this_01 = (UIManager *)
                UnityEngine.GameObject::AddComponent
                          (__this_00,*(System_String **)PTR_DAT_0127f1dc,(void *)0x0);
    if (__this_01 != (UIManager *)0x0) {
      uVar2 = (uint)*(byte *)(*(int *)PTR_DAT_0127efa0 + 0xa8);
      if ((uVar2 <= *(byte *)((int)__this_01->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)__this_01->klass + 0x58) + uVar2 * 4 + -4) ==
          *(int *)PTR_DAT_0127efa0)) {
        __this->m_UIManager = __this_01;
        if (__this_01 == (UIManager *)0x0) goto LAB_0025fe60;
        UIManager::SetParameter(__this_01,0x18,3,false,(void *)0x0);
        if (__this->m_UIManager != (UIManager *)0x0) {
          __this->m_UIManager->m_UIHandler = __this;
          return;
        }
        goto LAB_0025fe5a;
      }
    }
  }
  __this->m_UIManager = unaff_r6;
LAB_0025fe60:
  func_0x00e899f0();
  return;
}
