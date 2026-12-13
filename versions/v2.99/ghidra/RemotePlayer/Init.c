// RemotePlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RemotePlayer__Init (RemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x395e64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RemotePlayer::Init(RemotePlayer *__this,void *method)

{
  bool bVar1;
  System_String *pSVar2;
  float extraout_r0;
  GameApp *__this_00;
  GameMode *__this_01;
  UnityEngine_Object *__this_02;
  UnityEngine_GameObject *__this_03;
  UnityEngine_Transform *pUVar3;
  int iVar4;
  PlayerSkill *__this_04;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  void *apvStack_24 [3];
  
  if (cRam00e72bb3 == '\0') {
    func_0x00b9583c(0x2257);
    cRam00e72bb3 = '\x01';
  }
  Player::InitSkills((Player *)__this,(void *)0x0);
  Player::Init((Player *)__this,(void *)0x0);
  __this_02 = (UnityEngine_Object *)__this->playerObj;
  pSVar2 = (System_String *)func_0x00891a7c(&__this->userID,0);
  if (__this_02 == (UnityEngine_Object *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Object::set_name(__this_02,pSVar2,(void *)0x0);
  __this_03 = __this->playerObj;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar4 = *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24);
  if (__this_03 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::set_layer(__this_03,iVar4,(void *)0x0);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 4);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = System.String::Concat((void *)0x0,pSVar2,_DAT_00e709f8,(void *)0x0);
  (**(code **)((int)__this->klass + 0x104))
            (__this,pSVar2,2,*(undefined4 *)((int)__this->klass + 0x108));
  pSVar2 = System.String::Concat
                     ((void *)0x0,(System_String *)**(undefined4 **)(_DAT_00e65040 + 0x50),
                      _DAT_00e709f8,(void *)0x0);
  (**(code **)((int)__this->klass + 0x104))
            (__this,pSVar2,2,*(undefined4 *)((int)__this->klass + 0x108));
  pUVar3 = __this->playerTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Transform::Find(pUVar3,pSVar2,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Transform::Find(pUVar3,_DAT_00e70e48,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    value = UnityEngine.Vector3::get_zero(apvStack_24,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var;
      value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    }
    UnityEngine.Transform::set_localPosition(pUVar3,value,apvStack_24[0]);
  }
  iVar4 = Player::get_MaxHp((Player *)__this,(void *)0x0);
  __this_04 = __this->playerSkill;
  if (__this_04 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(__this_04,0,(void *)0x0);
  Player::set_MaxHp((Player *)__this,(int)extraout_r0 + iVar4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameMode(__this_00,(void *)0x0);
  if (__this_01 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsVSMode(__this_01,(void *)0x0);
  if (bVar1) {
    iVar4 = Player::get_MaxHp((Player *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e65020 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65020 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar4 = VSMath::GetHpInVS((void *)0x0,iVar4,(void *)0x0);
    Player::set_MaxHp((Player *)__this,iVar4,(void *)0x0);
  }
  iVar4 = Player::get_MaxHp((Player *)__this,(void *)0x0);
  Player::set_Hp((Player *)__this,iVar4,(void *)0x0);
  return;
}
