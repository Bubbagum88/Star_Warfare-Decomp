// ObjectPool - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ObjectPool__Init (ObjectPool_o* __this, System_String_o* poolName, UnityEngine_GameObject_o* prefab, int32_t initNum, float life, const MethodInfo* method);
// RVA 0x2ea968

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObjectPool::Init(ObjectPool *__this,System_String *poolName,UnityEngine_GameObject *prefab,
                     int initNum,float life,void *method)

{
  bool bVar1;
  void *pvVar2;
  UnityEngine_GameObject *pUVar3;
  DeviceLogUI *item;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Transform *value;
  WWWBehaviorScript *pWVar5;
  System_String *value_00;
  float extraout_s0;
  float item_00;
  
  if (cRam00e7298f == '\0') {
    life = (float)func_0x00b9583c(0x1dda);
    cRam00e7298f = '\x01';
  }
  pvVar2 = (void *)func_0x00bcd2dc(life,_DAT_00e64d18);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e681f8);
  __this->objects = pvVar2;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e64d00);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e689c0);
  __this->transforms = pvVar2;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e657f4);
  System.Collections.Generic.List<float>::_ctor(pvVar2,_DAT_00e69150);
  __this->createdTime = pvVar2;
  __this->life = (float)method;
  pUVar3 = (UnityEngine_GameObject *)func_0x00bcd2dc(_DAT_00e64608);
  UnityEngine.GameObject::_ctor(pUVar3,poolName,(void *)0x0);
  __this->folderObject = pUVar3;
  if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  value_00 = *(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 0xc);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::set_tag(pUVar3,value_00,(void *)0x0);
  if (0 < initNum) {
    do {
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      item = UnityEngine.Object::Instantiate<DeviceLogUI>
                       ((void *)0x0,(DeviceLogUI *)prefab,_DAT_00e683b0);
      pvVar2 = __this->objects;
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (pvVar2,(UnityEngine_Renderer *)item,_DAT_00e680d0);
      pvVar2 = __this->transforms;
      if (item == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)item,(void *)0x0);
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (pvVar2,(UnityEngine_Renderer *)pUVar4,_DAT_00e6899c);
      pvVar2 = __this->createdTime;
      item_00 = extraout_s0;
      if (pvVar2 == (void *)0x0) {
        item_00 = (float)func_0x00bbf674();
      }
      System.Collections.Generic.List<float>::Add(pvVar2,item_00,(void *)0x0);
      if (item == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
        UnityEngine.GameObject::set_active((UnityEngine_GameObject *)0x0,false,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        UnityEngine.GameObject::set_active((UnityEngine_GameObject *)item,false,(void *)0x0);
      }
      pUVar4 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)item,(void *)0x0);
      pUVar3 = __this->folderObject;
      if (pUVar3 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      value = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::set_parent(pUVar4,value,(void *)0x0);
      if (item == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pWVar5 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                         ((UnityEngine_GameObject *)item,_DAT_00e68910);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pWVar5,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        __this->hasAnimation = true;
      }
      if (item == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pWVar5 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                         ((UnityEngine_GameObject *)item,_DAT_00e69158);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pWVar5,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        __this->hasParticleEmitter = true;
      }
      if (item == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActiveRecursively((UnityEngine_GameObject *)item,false,(void *)0x0)
      ;
      initNum = initNum + -1;
    } while (initNum != 0);
  }
  return;
}
