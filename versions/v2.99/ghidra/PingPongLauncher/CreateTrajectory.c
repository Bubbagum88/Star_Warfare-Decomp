// PingPongLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PingPongLauncher__CreateTrajectory (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0x2f5dbc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PingPongLauncher::CreateTrajectory(PingPongLauncher *__this,void *method)

{
  int iVar1;
  AudioManager *__this_00;
  void *arg1;
  System_String *name;
  UnityEngine_Object *pUVar2;
  UnityEngine_GameObject *pUVar3;
  Player *pPVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Transform *value;
  UnityEngine_Vector3 pos;
  undefined1 extraout_var [12];
  undefined1 auVar6 [16];
  UnityEngine_Quaternion UVar7;
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar8;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar9;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar10;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_4c [16];
  UnityEngine_Transform UStack_3c;
  UnityEngine_Transform UStack_30;
  int iStack_24;
  
  if (cRam00e729b5 == '\0') {
    func_0x00b9583c(0x1e9e);
    cRam00e729b5 = '\x01';
  }
  Weapon::CreateTrajectory((Weapon *)__this,(void *)0x0);
  iVar1 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  iStack_24 = iVar1;
  arg1 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_24);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  name = System.String::Concat((void *)0x0,_DAT_00e71824,arg1,(void *)0x0);
  pPVar4 = __this->player;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = pPVar4->playerTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pos = UnityEngine.Transform::get_position(&UStack_30,pUVar5);
  if (__this_00 == (AudioManager *)0x0) {
    auVar6._0_4_ = func_0x00bbf674();
    auVar6._4_12_ = extraout_var;
    pos = auVar6._0_12_;
  }
  AudioManager::PlaySoundAt(__this_00,name,pos,UStack_30.klass);
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71828,(void *)0x0);
  pUVar3 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUVar3 = (UnityEngine_GameObject *)pUVar2;
  }
  pUVar5 = __this->gunfire;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_3c,pUVar5);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar7 = UnityEngine.Quaternion::get_identity(auStack_4c,(void *)0x0);
  uVar8 = extraout_s4;
  uVar9 = extraout_s5;
  uVar10 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar7.x = (float)func_0x00ba83b8();
    UVar7.y = (float)extraout_var_00._0_4_;
    UVar7.z = (float)extraout_var_00._4_4_;
    UVar7.w = (float)extraout_var_00._8_4_;
    uVar8 = extraout_s4_00;
    uVar9 = extraout_s5_00;
    uVar10 = extraout_s6_00;
  }
  rotation.x = UVar7.w;
  rotation.y = (float)uVar8;
  rotation.w = (float)uVar10;
  rotation.z = (float)uVar9;
  pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar3,UVar7._0_12_,rotation,UStack_3c.klass);
  __this->gunfireObj = pUVar3;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  value = __this->gunfire;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,value,(void *)0x0);
  return;
}
