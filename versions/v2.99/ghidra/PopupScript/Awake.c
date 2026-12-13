// PopupScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PopupScript__Awake (PopupScript_o* __this, const MethodInfo* method);
// RVA 0x31b668

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PopupScript::Awake(PopupScript *__this,void *method)

{
  UnityEngine_GameObject *__this_00;
  UIManager *pUVar1;
  
  if (cRam00e72a59 == '\0') {
    func_0x00b9583c(0x1fa8);
    cRam00e72a59 = '\x01';
  }
  __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = (UIManager *)
           UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(__this_00,_DAT_00e68ca0);
  __this->m_UIManager = pUVar1;
  if (pUVar1 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetParameter(pUVar1,0x18,3,false,(void *)0x0);
  pUVar1 = __this->m_UIManager;
  if (pUVar1 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_UIHandler = __this;
  return;
}
