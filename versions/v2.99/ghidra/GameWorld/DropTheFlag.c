// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld__DropTheFlag (GameWorld_o* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x159d64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::DropTheFlag(GameWorld *__this,UnityEngine_Vector3 pos,void *method)

{
  bool bVar1;
  DeviceLogUI *pDVar2;
  int iVar3;
  UnityEngine_Transform *__this_00;
  DeviceLogUI *original;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  
  if (cRam00e63029 == '\0') {
    pos.x = (float)func_0x00b9583c(0x1305);
    pos.y = (float)(int)extraout_var;
    pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e63029 = '\x01';
  }
  pDVar2 = (DeviceLogUI *)UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70fec,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    pos.x = (float)func_0x00ba83b8();
    pos.y = (float)(int)extraout_var_00;
    pos.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pDVar2,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    iVar3 = UnityEngine.Application::get_loadedLevel((void *)0x0,(void *)0x0);
    if (iVar3 == 0xd) {
      pDVar2 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e713fc,(void *)0x0);
    }
    else {
      pDVar2 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e71400,(void *)0x0);
    }
    original = (DeviceLogUI *)0x0;
    if (pDVar2 != (DeviceLogUI *)0x0) {
      if (pDVar2->klass != _DAT_00e64608) {
        pDVar2 = (DeviceLogUI *)0x0;
      }
      original = pDVar2;
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      pos.x = (float)func_0x00ba83b8();
      pos.y = (float)(int)extraout_var_01;
      pos.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    pDVar2 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,original,_DAT_00e683b0);
    if (pDVar2 == (DeviceLogUI *)0x0) {
      pos.x = (float)func_0x00bbf674();
      pos.y = (float)(int)extraout_var_02;
      pos.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    }
    UnityEngine.Object::set_name((UnityEngine_Object *)pDVar2,_DAT_00e70fec,(void *)0x0);
  }
  if (pDVar2 == (DeviceLogUI *)0x0) {
    pos.x = (float)func_0x00bbf674();
    pos.y = (float)(int)extraout_var_03;
    pos.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  }
  __this_00 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar2,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    pos.x = (float)func_0x00bbf674();
    pos.y = (float)(int)extraout_var_04;
    pos.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
  }
  UnityEngine.Transform::set_position(__this_00,pos,method);
  return;
}
