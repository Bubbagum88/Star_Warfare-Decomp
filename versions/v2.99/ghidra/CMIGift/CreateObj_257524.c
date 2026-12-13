// CMIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CMIGift__CreateObj (CMIGift_o* __this, UnityEngine_GameObject_o* prefab, UnityEngine_Vector3_o pos, System_String_o* name, const MethodInfo* method);
// RVA 0x257524

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::CreateObj(CMIGift *__this,UnityEngine_GameObject *prefab,UnityEngine_Vector3 pos,
                       System_String *name,void *method)

{
  DeviceLogUI *__this_00;
  UnityEngine_Transform *pUVar1;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_Object *__this_01;
  System_String *name_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  System_String *in_stack_00000004;
  
  if (cRam00e726e0 == '\0') {
    pos.x = (float)func_0x00b9583c(0x820);
    pos.y = (float)(int)extraout_var;
    pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e726e0 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    pos.x = (float)func_0x00ba83b8();
    pos.y = (float)(int)extraout_var_00;
    pos.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  __this_00 = UnityEngine.Object::Instantiate<DeviceLogUI>
                        ((void *)0x0,(DeviceLogUI *)prefab,_DAT_00e683b0);
  __this->m_giftObject = (UnityEngine_GameObject *)__this_00;
  if (__this_00 == (DeviceLogUI *)0x0) {
    pos.x = (float)func_0x00bbf674();
    pos.y = (float)(int)extraout_var_01;
    pos.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  pUVar1 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)__this_00,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    pos.x = (float)func_0x00bbf674();
    pos.y = (float)(int)extraout_var_02;
    pos.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  }
  UnityEngine.Transform::set_position(pUVar1,pos,name);
  __this_01 = (UnityEngine_Object *)__this->m_giftObject;
  if (__this_01 == (UnityEngine_Object *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Object::set_name(__this_01,in_stack_00000004,(void *)0x0);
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
