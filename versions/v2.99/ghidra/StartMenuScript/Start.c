// StartMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartMenuScript__Start (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x116d5c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::Start(StartMenuScript *__this,void *method)

{
  bool bVar1;
  TimeManager *pTVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Camera *__this_00;
  UnityEngine_Transform *__this_01;
  UnityEngine_Object *pUVar4;
  void *method_00;
  float in_s0;
  UnityEngine_Vector3 value;
  undefined1 extraout_var [12];
  undefined1 auVar5 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar6 [16];
  UnityEngine_Quaternion UVar7;
  undefined1 extraout_var_01 [12];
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
  
  if (cRam00e62f4c == '\0') {
    in_s0 = (float)func_0x00b9583c(0x275d);
    cRam00e62f4c = '\x01';
  }
  __this->bConnection = false;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    in_s0 = (float)func_0x00ba83b8();
  }
  UIConstant::InitScreenInfo((void *)0x0,(void *)0x0);
  InitUIManager(__this,method_00);
  UIConstant::InitMessage((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e656b0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e656b0 + 0x60) == 0)) {
    in_s0 = (float)func_0x00ba83b8();
  }
  __this->LoadingState = **(byte **)(_DAT_00e656b0 + 0x50);
  UIStateManager::FrGoToPhase((UIStateManager *)__this,0,false,true,true,(void *)0x0);
  pTVar2 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  if (pTVar2 == (TimeManager *)0x0) {
    in_s0 = (float)func_0x00bbf674();
  }
  TimeManager::Init(pTVar2,(void *)0x0);
  pTVar2 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  if (pTVar2 == (TimeManager *)0x0) {
    in_s0 = (float)func_0x00bbf674();
  }
  TimeManager::setMaxLoopTimes(pTVar2,-1,(void *)0x0);
  pTVar2 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  if (pTVar2 == (TimeManager *)0x0) {
    in_s0 = (float)func_0x00bbf674();
  }
  TimeManager::setPeriod(pTVar2,in_s0,(void *)0x40400000);
  pUVar3 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70cb4,(void *)0x0);
  __this_00 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_00 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  uStack_38 = 0;
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  auVar5._0_4_ = func_0x00ae7d38(&pvStack_40,0xbf000000,0x3f800000,0,0);
  auVar5._4_12_ = extraout_var;
  value = auVar5._0_12_;
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    auVar6._0_4_ = func_0x00bbf674();
    auVar6._4_12_ = extraout_var_00;
    value = auVar6._0_12_;
  }
  UnityEngine.Transform::set_position(__this_01,value,pvStack_40);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e712a8,(void *)0x0);
    pUVar3 = (UnityEngine_GameObject *)0x0;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      if (pUVar4->klass != _DAT_00e64608) {
        pUVar4 = (UnityEngine_Object *)0x0;
      }
      pUVar3 = (UnityEngine_GameObject *)pUVar4;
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
      UVar7.y = (float)extraout_var_01._0_4_;
      UVar7.z = (float)extraout_var_01._4_4_;
      UVar7.w = (float)extraout_var_01._8_4_;
      uVar8 = extraout_s4_00;
      uVar9 = extraout_s5_00;
      uVar10 = extraout_s6_00;
    }
    rotation.x = UVar7.w;
    rotation.y = (float)uVar8;
    rotation.w = (float)uVar10;
    rotation.z = (float)uVar9;
    pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar3,UVar7._0_12_,rotation,pvStack_30);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Object::set_name((UnityEngine_Object *)pUVar3,_DAT_00e70cb4,(void *)0x0);
    UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)pUVar3,(void *)0x0);
  }
  return;
}
