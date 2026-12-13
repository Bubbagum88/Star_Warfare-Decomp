// Sword - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sword__Init (Sword_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x17da70

/* WARNING: Removing unreachable block (ram,0x0018dd70) */
/* WARNING: Removing unreachable block (ram,0x0018dd88) */
/* WARNING: Removing unreachable block (ram,0x0018dd8c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::Init(Sword *__this,Player *player,void *method)

{
  GameApp *__this_00;
  GameWorld *pGVar1;
  UnityEngine_Camera *__this_01;
  ThirdPersonStandardCameraScript *pTVar2;
  UISprite *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_AudioSource *x;
  Timer *pTVar5;
  UnityEngine_GameObject *pUVar6;
  System_String *name;
  UnityEngine_Transform *value;
  TimerInfo *pTVar7;
  
  if (cRam00e722ba == '\0') {
    func_0x00b9583c(0x28be);
    cRam00e722ba = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar1 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  __this->gameWorld = pGVar1;
  __this_01 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_01 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  pTVar2 = (ThirdPersonStandardCameraScript *)
           UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this_01,_DAT_00e688fc);
  __this->gameCamera = pTVar2;
  if (pTVar2 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pTVar2,_DAT_00e681e8);
  __this->cameraComponent = (UnityEngine_Camera *)pUVar3;
  pTVar2 = __this->gameCamera;
  if (pTVar2 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  __this->cameraTransform = pTVar2->cameraTransform;
  __this->player = player;
  __this->hitForce = 0.0;
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = Player::GetTransform(player,(void *)0x0);
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  name = (System_String *)**(undefined4 **)(_DAT_00e650ac + 0x50);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Transform::Find(pUVar4,name,(void *)0x0);
  __this->weaponBoneTrans = pUVar4;
  Weapon::CreateGun((Weapon *)__this,(void *)0x0);
  pUVar6 = __this->gun;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
  value = __this->weaponBoneTrans;
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar4,value,(void *)0x0);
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
  UnityEngine.Object::op_Equality
            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  (**(code **)((int)__this->klass + 0x194))(__this,*(undefined4 *)((int)__this->klass + 0x198));
  pUVar4 = WeaponResourceConfig::GetWeaponGunFire((void *)0x0,__this->gun,__this->gunID,(void *)0x0)
  ;
  __this->gunfire = pUVar4;
  pTVar5 = __this->swordTimer;
  if (pTVar5 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  pTVar7 = pTVar5->info;
  if (pTVar7 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar7->lastDoTime = -9999.0;
  pTVar7 = pTVar5->info;
  if (pTVar7 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar7->interval = 0.2;
  pTVar5->start = true;
  return;
}
