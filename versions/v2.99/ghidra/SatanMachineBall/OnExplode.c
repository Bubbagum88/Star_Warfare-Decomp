// SatanMachineBall - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineBall__OnExplode (SatanMachineBall_o* __this, const MethodInfo* method);
// RVA 0x1c5be0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineBall::OnExplode(SatanMachineBall *__this,void *method)

{
  undefined *puVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform *pUVar3;
  WWWBehaviorScript *pWVar4;
  AudioManager *__this_00;
  UnityEngine_GameObject *pUVar5;
  Player *pPVar6;
  Enemy *pEVar7;
  UnityEngine_Vector3 UVar8;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar10 [16];
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar11 [16];
  UnityEngine_Transform UStack_5c;
  void *apvStack_50 [4];
  UnityEngine_Transform UStack_40;
  void *apvStack_34 [4];
  UnityEngine_Transform UStack_24;
  
  puVar1 = (undefined *)(uint)bRam00e7242c;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x239a);
    puVar1 = &UNK_00c9c808;
    method = (void *)0x1;
    bRam00e7242c = 1;
  }
  pUVar5 = __this->explosionSmoke;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
  pUVar5 = __this->explosionSmoke;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
  pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar8 = UnityEngine.Transform::get_position(&UStack_24,pUVar3);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    auVar9._0_4_ = func_0x00bbf674();
    auVar9._4_12_ = extraout_var;
    UVar8 = auVar9._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar2,UVar8,UStack_24.klass);
  pUVar5 = __this->explosionSmoke;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  value = UnityEngine.Quaternion::get_identity(apvStack_34,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var_00._0_4_;
    value.z = (float)extraout_var_00._4_4_;
    value.w = (float)extraout_var_00._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar2,value,apvStack_34[0]);
  pUVar5 = __this->poisonGas;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
  pUVar5 = __this->poisonGas;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
  pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar8 = UnityEngine.Transform::get_position(&UStack_40,pUVar3);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    auVar10._0_4_ = func_0x00bbf674();
    auVar10._4_12_ = extraout_var_01;
    UVar8 = auVar10._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar2,UVar8,UStack_40.klass);
  pUVar5 = __this->poisonGas;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
  value_00 = UnityEngine.Quaternion::get_identity(apvStack_50,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)extraout_var_02._0_4_;
    value_00.z = (float)extraout_var_02._4_4_;
    value_00.w = (float)extraout_var_02._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar2,value_00,apvStack_50[0]);
  pUVar5 = __this->poisonGas;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e692b0);
  pPVar6 = __this->targetPlayer;
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
    pEVar7 = __this->enemy;
    pPRam00000010 = pPVar6;
    func_0x00bbf674();
  }
  else {
    pWVar4[1].klass = pPVar6;
    pEVar7 = __this->enemy;
  }
  pWVar4[1].monitor = pEVar7;
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar8 = UnityEngine.Transform::get_position(&UStack_5c,pUVar2);
  if (__this_00 == (AudioManager *)0x0) {
    auVar11._0_4_ = func_0x00bbf674();
    auVar11._4_12_ = extraout_var_03;
    UVar8 = auVar11._0_12_;
  }
  AudioManager::PlaySoundAt(__this_00,_DAT_00e70a3c,UVar8,UStack_5c.klass);
  return;
}
