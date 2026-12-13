// MultiMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiMenuScript__Start (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2a41ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::Start(MultiMenuScript *__this,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  GameMode *pGVar3;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Camera *__this_00;
  UnityEngine_Transform *__this_01;
  UnityEngine_Object *pUVar5;
  TimeManager *pTVar6;
  void *method_00;
  float period;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion UVar7;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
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
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  void *pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e72810 == '\0') {
    func_0x00b9583c(0x1c18);
    cRam00e72810 = '\x01';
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
  GameMode::set_TypeOfNetwork(pGVar3,1,(void *)0x0);
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (pGVar3 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  GameMode::set_ModePlay(pGVar3,4,(void *)0x0);
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  GameApp::ClearGameWorld(pGVar2,(void *)0x0);
  InitUIManager(__this,method_00);
  if (((*(byte *)(_DAT_00e651b0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651b0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->LoadingState = **(byte **)(_DAT_00e651b0 + 0x50);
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
  UVar7.x = (float)func_0x00ae7d38(&pvStack_40,0xbf000000,0x3f800000,0,0);
  UVar7.y = (float)extraout_var._0_4_;
  UVar7.z = (float)extraout_var._4_4_;
  UVar7.w = (float)extraout_var._8_4_;
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    UVar7.x = (float)func_0x00bbf674();
    UVar7.y = (float)extraout_var_00._0_4_;
    UVar7.z = (float)extraout_var_00._4_4_;
    UVar7.w = (float)extraout_var_00._8_4_;
  }
  UnityEngine.Transform::set_position(__this_01,UVar7._0_12_,pvStack_40);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar7.x = (float)func_0x00ba83b8();
    UVar7.y = (float)extraout_var_01._0_4_;
    UVar7.z = (float)extraout_var_01._4_4_;
    UVar7.w = (float)extraout_var_01._8_4_;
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
    UVar7 = UnityEngine.Quaternion::get_identity(&pvStack_40,(void *)0x0);
    uVar8 = extraout_s4;
    uVar9 = extraout_s5;
    uVar10 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar7.x = (float)func_0x00ba83b8();
      UVar7.y = (float)extraout_var_02._0_4_;
      UVar7.z = (float)extraout_var_02._4_4_;
      UVar7.w = (float)extraout_var_02._8_4_;
      uVar8 = extraout_s4_00;
      uVar9 = extraout_s5_00;
      uVar10 = extraout_s6_00;
    }
    rotation.x = UVar7.w;
    rotation.y = (float)uVar8;
    rotation.w = (float)uVar10;
    rotation.z = (float)uVar9;
    pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar4,UVar7._0_12_,rotation,pvStack_30);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      UVar7.x = (float)func_0x00bbf674();
      UVar7.y = (float)extraout_var_03._0_4_;
      UVar7.z = (float)extraout_var_03._4_4_;
      UVar7.w = (float)extraout_var_03._8_4_;
    }
    UnityEngine.Object::set_name((UnityEngine_Object *)pUVar4,_DAT_00e70cb4,(void *)0x0);
    UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)pUVar4,(void *)0x0);
  }
  pTVar6 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  if (pTVar6 == (TimeManager *)0x0) {
    UVar7.x = (float)func_0x00bbf674();
    UVar7.y = (float)extraout_var_04._0_4_;
    UVar7.z = (float)extraout_var_04._4_4_;
    UVar7.w = (float)extraout_var_04._8_4_;
  }
  TimeManager::Init(pTVar6,(void *)0x0);
  pTVar6 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  if (pTVar6 == (TimeManager *)0x0) {
    UVar7.x = (float)func_0x00bbf674();
    UVar7.y = (float)extraout_var_05._0_4_;
    UVar7.z = (float)extraout_var_05._4_4_;
    UVar7.w = (float)extraout_var_05._8_4_;
  }
  TimeManager::setMaxLoopTimes(pTVar6,-1,(void *)0x0);
  pTVar6 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  period = UVar7.x;
  if (pTVar6 == (TimeManager *)0x0) {
    period = (float)func_0x00bbf674();
  }
  TimeManager::setPeriod(pTVar6,period,(void *)0x3f800000);
  return;
}
