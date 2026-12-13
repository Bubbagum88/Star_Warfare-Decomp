// CMIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CMIGift__CreateObj (CMIGift_o* __this, UnityEngine_GameObject_o* prefab, System_String_o* name, const MethodInfo* method);
// RVA 0x2573c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::CreateObj(CMIGift *__this,UnityEngine_GameObject *prefab,System_String *name,
                       void *method)

{
  DeviceLogUI *__this_00;
  UnityEngine_Transform *pUVar1;
  UnityEngine_GameObject *pUVar2;
  System_String *name_00;
  
  if (cRam00e726df == '\0') {
    func_0x00b9583c(0x81f);
    cRam00e726df = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = UnityEngine.Object::Instantiate<DeviceLogUI>
                        ((void *)0x0,(DeviceLogUI *)prefab,_DAT_00e683b0);
  __this->m_giftObject = (UnityEngine_GameObject *)__this_00;
  if (__this_00 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Object::set_name((UnityEngine_Object *)__this_00,name,(void *)0x0);
  pUVar2 = __this->m_giftObject;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  name_00 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0xcc);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,name_00,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  __this->m_effectObj = pUVar2;
  return;
}
