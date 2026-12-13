// ShopAndCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ShopAndCustomize__Start (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x1d1430

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::Start(ShopAndCustomize *__this,void *method)

{
  bool bVar1;
  GameApp *__this_00;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_Camera *__this_01;
  UnityEngine_Transform *__this_02;
  UnityEngine_Object *pUVar3;
  void *method_00;
  UnityEngine_Vector3 value;
  undefined1 extraout_var [12];
  undefined1 auVar4 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar5 [16];
  UnityEngine_Quaternion UVar6;
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar7;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar8;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar9;
  UnityEngine_Quaternion rotation;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  void *pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e7248a == '\0') {
    func_0x00b9583c(0x2503);
    cRam00e7248a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  GameApp::ClearGameWorld(__this_00,(void *)0x0);
  InitUIManager(__this,method_00);
  if (((*(byte *)(_DAT_00e65210 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65210 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->LoadingState = **(byte **)(_DAT_00e65210 + 0x50);
  UIStateManager::FrGoToPhase((UIStateManager *)__this,0,false,true,true,(void *)0x0);
  pUVar2 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70cb4,(void *)0x0);
  __this_01 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_01 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_01,(void *)0x0);
  uStack_38 = 0;
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  auVar4._0_4_ = func_0x00ae7d38(&pvStack_40,0xbf000000,0x3f800000,0,0);
  auVar4._4_12_ = extraout_var;
  value = auVar4._0_12_;
  if (__this_02 == (UnityEngine_Transform *)0x0) {
    auVar5._0_4_ = func_0x00bbf674();
    auVar5._4_12_ = extraout_var_00;
    value = auVar5._0_12_;
  }
  UnityEngine.Transform::set_position(__this_02,value,pvStack_40);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e712a8,(void *)0x0);
    pUVar2 = (UnityEngine_GameObject *)0x0;
    if (pUVar3 != (UnityEngine_Object *)0x0) {
      if (pUVar3->klass != _DAT_00e64608) {
        pUVar3 = (UnityEngine_Object *)0x0;
      }
      pUVar2 = (UnityEngine_GameObject *)pUVar3;
    }
    uStack_28 = 0;
    uStack_2c = 0;
    pvStack_30 = (void *)0x0;
    func_0x00ae7d38(&pvStack_30,0xbf000000,0x3f800000,0,0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar6 = UnityEngine.Quaternion::get_identity(&pvStack_40,(void *)0x0);
    uVar7 = extraout_s4;
    uVar8 = extraout_s5;
    uVar9 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar6.x = (float)func_0x00ba83b8();
      UVar6.y = (float)extraout_var_01._0_4_;
      UVar6.z = (float)extraout_var_01._4_4_;
      UVar6.w = (float)extraout_var_01._8_4_;
      uVar7 = extraout_s4_00;
      uVar8 = extraout_s5_00;
      uVar9 = extraout_s6_00;
    }
    rotation.x = UVar6.w;
    rotation.y = (float)uVar7;
    rotation.w = (float)uVar9;
    rotation.z = (float)uVar8;
    pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar2,UVar6._0_12_,rotation,pvStack_30);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Object::set_name((UnityEngine_Object *)pUVar2,_DAT_00e70cb4,(void *)0x0);
    UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)pUVar2,(void *)0x0);
  }
  return;
}
