// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__ShotGiftBomb (SatanMachine_o* __this, UnityEngine_Vector3_o launchPos, System_Collections_Generic_List_Vector3__o* forceList, System_Collections_Generic_List_short__o* typeList, const MethodInfo* method);
// RVA 0x1c47b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ShotGiftBomb
               (SatanMachine *__this,UnityEngine_Vector3 launchPos,void *forceList,void *typeList,
               void *method)

{
  int iVar1;
  void *arg1;
  System_String *path;
  UnityEngine_Object *pUVar2;
  UnityEngine_GameObject *pUVar3;
  WWWBehaviorScript *__this_00;
  UILabel *pUVar4;
  Player *pPVar5;
  void *method_00;
  UnityEngine_Quaternion UVar6;
  UnityEngine_Vector3 force;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar7 [16];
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
  void *in_stack_00000000;
  int iStack_44;
  void *pvStack_40;
  undefined1 auStack_38 [16];
  int iStack_28;
  
  if (cRam00e72420 == '\0') {
    func_0x00b9583c(0x2394);
    cRam00e72420 = '\x01';
  }
  method_00 = (void *)0x0;
  while( true ) {
    if (in_stack_00000000 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.Collections.Generic.List<Vector3>::get_Count(in_stack_00000000,_DAT_00e68734);
    if (iVar1 <= (int)method_00) break;
    iStack_28 = UnityEngine.Random::Range((void *)0x0,1,5,(void *)0x0);
    arg1 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_28);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    path = System.String::Concat((void *)0x0,_DAT_00e71aa0,arg1,(void *)0x0);
    pUVar2 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
    pUVar3 = (UnityEngine_GameObject *)0x0;
    if (pUVar2 != (UnityEngine_Object *)0x0) {
      if (pUVar2->klass != _DAT_00e64608) {
        pUVar2 = (UnityEngine_Object *)0x0;
      }
      pUVar3 = (UnityEngine_GameObject *)pUVar2;
    }
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar6 = UnityEngine.Quaternion::get_identity(auStack_38,(void *)0x0);
    uVar8 = extraout_s4;
    uVar9 = extraout_s5;
    uVar10 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar6.x = (float)func_0x00ba83b8();
      UVar6.y = (float)extraout_var._0_4_;
      UVar6.z = (float)extraout_var._4_4_;
      UVar6.w = (float)extraout_var._8_4_;
      uVar8 = extraout_s4_00;
      uVar9 = extraout_s5_00;
      uVar10 = extraout_s6_00;
    }
    rotation.x = UVar6.w;
    rotation.y = (float)uVar8;
    rotation.w = (float)uVar10;
    rotation.z = (float)uVar9;
    pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar3,UVar6._0_12_,rotation,forceList);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e68b84);
    if (in_stack_00000000 == (void *)0x0) {
      func_0x00bbf674();
    }
    force = System.Collections.Generic.List<Vector3>::get_Item
                      (&iStack_44,(int)in_stack_00000000,method_00);
    if (__this_00 == (WWWBehaviorScript *)0x0) {
      auVar7._0_4_ = func_0x00bbf674();
      auVar7._4_12_ = extraout_var_00;
      force = auVar7._0_12_;
    }
    UnityEngine.Rigidbody::AddForce((UnityEngine_Rigidbody *)__this_00,force,iStack_44,pvStack_40);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.GameObject::GetComponentInChildren<UILabel>(pUVar3,_DAT_00e692a8);
    pPVar5 = __this->player;
    if (pUVar4 == (UILabel *)0x0) {
      func_0x00bbf674();
      pPRam00000010 = pPVar5;
      func_0x00bbf674();
    }
    else {
      pUVar4->mTex = (UnityEngine_Texture *)pPVar5;
    }
    method_00 = (void *)((int)method_00 + 1);
    pUVar4->mMat = (UnityEngine_Material *)__this;
  }
  return;
}
