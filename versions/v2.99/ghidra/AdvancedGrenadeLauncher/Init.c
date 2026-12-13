// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedGrenadeLauncher__Init (AdvancedGrenadeLauncher_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x3d46b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::Init(AdvancedGrenadeLauncher *__this,Player *player,void *method)

{
  bool bVar1;
  GameApp *__this_00;
  GameWorld *pGVar2;
  UnityEngine_Camera *__this_01;
  ThirdPersonStandardCameraScript *pTVar3;
  UISprite *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_AudioSource *x;
  void *method_00;
  void *method_01;
  UnityEngine_GameObject *pUVar6;
  System_String *name;
  UnityEngine_Transform *value;
  
  if (cRam00e72906 == '\0') {
    func_0x00b9583c(0x3165,player,0);
    cRam00e72906 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar2 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  __this->gameWorld = pGVar2;
  __this_01 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_01 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  pTVar3 = (ThirdPersonStandardCameraScript *)
           UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this_01,_DAT_00e688fc);
  __this->gameCamera = pTVar3;
  if (pTVar3 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pTVar3,_DAT_00e681e8);
  __this->cameraComponent = (UnityEngine_Camera *)pUVar4;
  pTVar3 = __this->gameCamera;
  if (pTVar3 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = ThirdPersonStandardCameraScript::get_CameraTransform(pTVar3,(void *)0x0);
  __this->cameraTransform = pUVar5;
  __this->player = player;
  __this->hitForce = 0.0;
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = Player::GetTransform(player,(void *)0x0);
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  name = (System_String *)**(undefined4 **)(_DAT_00e650ac + 0x50);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Transform::Find(pUVar5,name,(void *)0x0);
  __this->weaponBoneTrans = pUVar5;
  Weapon::CreateGun((Weapon *)__this,method_00);
  pUVar6 = __this->gun;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
  value = __this->weaponBoneTrans;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,value,(void *)0x0);
  pUVar6 = __this->gun;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  x = (UnityEngine_AudioSource *)
      UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68988);
  __this->shootAudio = x;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  pUVar5 = WeaponResourceConfig::GetWeaponGunFire
                     ((void *)(uint)bVar1,__this->gun,__this->gunID,method_01);
  __this->gunfire = pUVar5;
                    /* WARNING: Could not recover jumptable at 0x002e2cf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0x194))(__this,*(undefined4 *)((int)__this->klass + 0x198));
  return;
}
