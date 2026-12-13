// FreyrUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FreyrUIScript__InitUIManager (FreyrUIScript_o* __this, const MethodInfo* method);
// RVA 0x245448

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::InitUIManager(FreyrUIScript *__this,void *method)

{
  bool bVar1;
  Res2DManager *__this_00;
  UnityEngine_GameObject *pUVar2;
  UIManager *pUVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Quaternion UVar5;
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar6;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar7;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar8;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_40 [16];
  void *pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e72683 == '\0') {
    func_0x00b9583c(0x1261);
    cRam00e72683 = '\x01';
  }
  __this_00 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::Init(__this_00,2,(void *)0x0);
  pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = (UIManager *)
           UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(pUVar2,_DAT_00e68ca0);
  __this->m_UIManager = pUVar3;
  if (pUVar3 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetParameter(pUVar3,0x18,1,false,(void *)0x0);
  pUVar3 = __this->m_UIManager;
  if (pUVar3 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetUIHandler(pUVar3,__this,(void *)0x0);
  pUVar3 = UIStateManager::GetPopup((UIStateManager *)__this,(void *)0x0);
  __this->m_UIPopupManager = pUVar3;
  if (pUVar3 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetParameter(pUVar3,0x18,3,false,(void *)0x0);
  pUVar2 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70cb4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e712a8,(void *)0x0);
    pUVar2 = (UnityEngine_GameObject *)0x0;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      if (pUVar4->klass != _DAT_00e64608) {
        pUVar4 = (UnityEngine_Object *)0x0;
      }
      pUVar2 = (UnityEngine_GameObject *)pUVar4;
    }
    uStack_28 = 0;
    uStack_2c = 0;
    pvStack_30 = (void *)0x0;
    func_0x00ae7d38(&pvStack_30,0xbf000000,0x3f800000,0,0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar5 = UnityEngine.Quaternion::get_identity(auStack_40,(void *)0x0);
    uVar6 = extraout_s4;
    uVar7 = extraout_s5;
    uVar8 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar5.x = (float)func_0x00ba83b8();
      UVar5.y = (float)extraout_var._0_4_;
      UVar5.z = (float)extraout_var._4_4_;
      UVar5.w = (float)extraout_var._8_4_;
      uVar6 = extraout_s4_00;
      uVar7 = extraout_s5_00;
      uVar8 = extraout_s6_00;
    }
    rotation.x = UVar5.w;
    rotation.y = (float)uVar6;
    rotation.w = (float)uVar8;
    rotation.z = (float)uVar7;
    pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar2,UVar5._0_12_,rotation,pvStack_30);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Object::set_name((UnityEngine_Object *)pUVar2,_DAT_00e70cb4,(void *)0x0);
    UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)pUVar2,(void *)0x0);
  }
  return;
}
