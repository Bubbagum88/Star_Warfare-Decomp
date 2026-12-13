// CMIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CMIGift__SetPosition (CMIGift_o* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x2580e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::SetPosition(CMIGift *__this,UnityEngine_Vector3 pos,void *method)

{
  bool bVar1;
  UnityEngine_Transform *__this_00;
  UnityEngine_Object *x;
  UnityEngine_GameObject *__this_01;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  
  if (cRam00e726e7 == '\0') {
    pos.x = (float)func_0x00b9583c(0x82b);
    pos.y = (float)(int)extraout_var;
    pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e726e7 = '\x01';
  }
  x = (UnityEngine_Object *)__this->m_giftObject;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    pos.x = (float)func_0x00ba83b8();
    pos.y = (float)(int)extraout_var_00;
    pos.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    __this_01 = __this->m_giftObject;
    if (__this_01 == (UnityEngine_GameObject *)0x0) {
      pos.x = (float)func_0x00bbf674();
      pos.y = (float)(int)extraout_var_01;
      pos.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    __this_00 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
    if (__this_00 == (UnityEngine_Transform *)0x0) {
      pos.x = (float)func_0x00bbf674();
      pos.y = (float)(int)extraout_var_02;
      pos.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    }
    UnityEngine.Transform::set_position(__this_00,pos,method);
  }
  return;
}
