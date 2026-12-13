// SoloMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SoloMenuScript__Start (SoloMenuScript_o* __this, const MethodInfo* method);
// RVA 0x1de3c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoloMenuScript::Start(SoloMenuScript *__this,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  GameMode *pGVar3;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Camera *__this_00;
  UnityEngine_Transform *__this_01;
  UnityEngine_Object *pUVar5;
  void *method_00;
  UnityEngine_Vector3 value;
  undefined1 extraout_var [12];
  undefined1 auVar6 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar7 [16];
  UnityEngine_Quaternion UVar8;
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar9;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar10;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar11;
  UnityEngine_Quaternion rotation;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  void *pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e724bb == '\0') {
    func_0x00b9583c(0x265c);
    cRam00e724bb = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (pGVar3 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  GameMode::set_TypeOfNetwork(pGVar3,0,(void *)0x0);
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (pGVar3 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  GameMode::set_ModePlay(pGVar3,0,(void *)0x0);
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  GameApp::ClearGameWorld(pGVar2,(void *)0x0);
  InitUIManager(__this,method_00);
  if (((*(byte *)(_DAT_00e65af8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65af8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->LoadingState = **(byte **)(_DAT_00e65af8 + 0x50);
  UIStateManager::FrGoToPhase((UIStateManager *)__this,0,false,true,true,(void *)0x0);
  pUVar4 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70cb4,(void *)0x0);
  __this_00 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_00 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  uStack_38 = 0;
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  auVar6._0_4_ = func_0x00ae7d38(&pvStack_40,0xbf000000,0x3f800000,0,0);
  auVar6._4_12_ = extraout_var;
  value = auVar6._0_12_;
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    auVar7._0_4_ = func_0x00bbf674();
    auVar7._4_12_ = extraout_var_00;
    value = auVar7._0_12_;
  }
  UnityEngine.Transform::set_position(__this_01,value,pvStack_40);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e712a8,(void *)0x0);
    pUVar4 = (UnityEngine_GameObject *)0x0;
    if (pUVar5 != (UnityEngine_Object *)0x0) {
      if (pUVar5->klass != _DAT_00e64608) {
        pUVar5 = (UnityEngine_Object *)0x0;
      }
      pUVar4 = (UnityEngine_GameObject *)pUVar5;
    }
    uStack_28 = 0;
    uStack_2c = 0;
    pvStack_30 = (void *)0x0;
    func_0x00ae7d38(&pvStack_30,0xbf000000,0x3f800000,0,0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar8 = UnityEngine.Quaternion::get_identity(&pvStack_40,(void *)0x0);
    uVar9 = extraout_s4;
    uVar10 = extraout_s5;
    uVar11 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar8.x = (float)func_0x00ba83b8();
      UVar8.y = (float)extraout_var_01._0_4_;
      UVar8.z = (float)extraout_var_01._4_4_;
      UVar8.w = (float)extraout_var_01._8_4_;
      uVar9 = extraout_s4_00;
      uVar10 = extraout_s5_00;
      uVar11 = extraout_s6_00;
    }
    rotation.x = UVar8.w;
    rotation.y = (float)uVar9;
    rotation.w = (float)uVar11;
    rotation.z = (float)uVar10;
    pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar4,UVar8._0_12_,rotation,pvStack_30);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Object::set_name((UnityEngine_Object *)pUVar4,_DAT_00e70cb4,(void *)0x0);
    UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)pUVar4,(void *)0x0);
  }
  return;
}
