// MainMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMantis__Init (MainMantis_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x27607c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::Init(MainMantis *__this,UnityEngine_GameObject *gObject,void *method)

{
  UnityEngine_Object *pUVar1;
  UnityEngine_GameObject *pUVar2;
  WWWBehaviorScript *pWVar3;
  UnityEngine_Quaternion UVar4;
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar5;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar6;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar7;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_40 [16];
  void *pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  CoopMantis::Init((CoopMantis *)__this,gObject,(void *)0x0);
  if (cRam00e7275c == '\0') {
    func_0x00b9583c(0x19eb);
    cRam00e7275c = '\x01';
  }
  pUVar1 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71644,(void *)0x0);
  pUVar2 = (UnityEngine_GameObject *)0x0;
  if (pUVar1 != (UnityEngine_Object *)0x0) {
    if (pUVar1->klass != _DAT_00e64608) {
      pUVar1 = (UnityEngine_Object *)0x0;
    }
    pUVar2 = (UnityEngine_GameObject *)pUVar1;
  }
  uStack_28 = 0;
  uStack_2c = 0;
  pvStack_30 = (void *)0x0;
  func_0x00ae7d38(&pvStack_30,0x40a00000,0x41500000,0xc1c80000,0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar4 = UnityEngine.Quaternion::get_identity(auStack_40,(void *)0x0);
  uVar5 = extraout_s4;
  uVar6 = extraout_s5;
  uVar7 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar4.x = (float)func_0x00ba83b8();
    UVar4.y = (float)extraout_var._0_4_;
    UVar4.z = (float)extraout_var._4_4_;
    UVar4.w = (float)extraout_var._8_4_;
    uVar5 = extraout_s4_00;
    uVar6 = extraout_s5_00;
    uVar7 = extraout_s6_00;
  }
  rotation.x = UVar4.w;
  rotation.y = (float)uVar5;
  rotation.w = (float)uVar7;
  rotation.z = (float)uVar6;
  pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar2,UVar4._0_12_,rotation,pvStack_30);
  __this->wallDefentObject = pUVar2;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e688f4);
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pWVar3,false,(void *)0x0);
  pUVar2 = __this->wallDefentObject;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e68fac);
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Collider::set_enabled((UnityEngine_Collider *)pWVar3,true,(void *)0x0);
  return;
}
