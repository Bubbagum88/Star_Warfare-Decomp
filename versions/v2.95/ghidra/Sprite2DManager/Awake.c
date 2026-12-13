// Sprite2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sprite2DManager__Awake (Sprite2DManager_o* __this, const MethodInfo* method);
// RVA 0xf4050

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DManager::Awake(Sprite2DManager *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *__this_01;
  UnityEngine_GameObject *__this_02;
  UnityEngine_Transform *value;
  System_Type *componentType;
  UnityEngine_Component *pUVar2;
  SpriteCamera *__this_03;
  UnityEngine_Camera *pUVar3;
  void *method_00;
  void *method_01;
  void *method_02;
  ulonglong uVar4;
  
  Initialize(__this,method);
  InitializeSpriteMesh(__this,method_00);
  if (cRam0141cdbc == '\0') {
    uVar1 = func_0x00e8e844(0x169);
    *(undefined4 *)PTR_DAT_0127d828 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar1;
    uVar1 = func_0x00e8e7f8(0x169);
    *(undefined4 *)PTR_DAT_0127d82c = uVar1;
    uVar1 = func_0x00e8f1d0(0x1d4);
    *(undefined4 *)PTR_DAT_0127d9ec = uVar1;
    cRam0141cdbc = '\x01';
  }
  __this_00 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor(__this_00,*(System_String **)PTR_DAT_0127d9ec,(void *)0x0);
  if (__this_00 != (UnityEngine_GameObject *)0x0) {
    __this_01 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
    __this_02 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if ((__this_02 != (UnityEngine_GameObject *)0x0) &&
       (value = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0),
       __this_01 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::set_parent(__this_01,value,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      componentType =
           System.Type::GetTypeFromHandle
                     ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d828,(void *)0x0);
      pUVar2 = UnityEngine.GameObject::AddComponent(__this_00,componentType,(void *)0x0);
      __this_03 = (SpriteCamera *)func_0x000ee34c(pUVar2,*(undefined4 *)PTR_DAT_0127d82c);
      __this->m_SpriteCamera = __this_03;
      if (__this_03 != (SpriteCamera *)0x0) {
        SpriteCamera::Initialize(__this_03,__this->LAYER,method_01);
        if (__this->m_SpriteCamera != (SpriteCamera *)0x0) {
          SpriteCamera::SetClear(__this->m_SpriteCamera,true,method_02);
          if (__this->m_SpriteCamera != (SpriteCamera *)0x0) {
            pUVar3 = __this->m_SpriteCamera->m_Camera;
            uVar4 = ZEXT48(pUVar3);
            if (pUVar3 == (UnityEngine_Camera *)0x0) {
              uVar4 = func_0x00e899f0();
            }
            if (pcRam01424968 == (code *)0x0) {
              pcRam01424968 =
                   (code *)func_0x00e8c184("UnityEngine.Camera::set_depth(System.Single)");
            }
                    /* WARNING: Could not recover jumptable at 0x00519b68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424968)((int)uVar4,(int)(uVar4 >> 0x20));
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
