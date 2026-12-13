// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__ThrowBall (SatanMachine_o* __this, UnityEngine_Vector3_o launchPos, System_Collections_Generic_List_Vector3__o* forceList, System_Collections_Generic_List_short__o* typeList, const MethodInfo* method);
// RVA 0x1c2710

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ThrowBall
               (SatanMachine *__this,UnityEngine_Vector3 launchPos,void *forceList,void *typeList,
               void *method)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  System_String *message;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  WWWBehaviorScript *__this_00;
  UILabel *pUVar6;
  Player *pPVar7;
  uint uVar8;
  UnityEngine_GameObject *__this_01;
  void *method_00;
  undefined4 extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar11 [16];
  UnityEngine_Quaternion value;
  UnityEngine_Vector3 UVar9;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 auVar12 [16];
  void *in_stack_00000000;
  int iStack_40;
  void *pvStack_3c;
  void *apvStack_34 [4];
  
  if (cRam00e72416 == '\0') {
    func_0x00b9583c(0x2397);
    cRam00e72416 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,_DAT_00e71a88,(void *)0x0);
  method_00 = (void *)0x0;
  do {
    if (in_stack_00000000 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<Vector3>::get_Count(in_stack_00000000,_DAT_00e68734);
    if (iVar2 <= (int)method_00) {
      return;
    }
    apvStack_34[0] = method_00;
    pvVar3 = (void *)func_0x00bcd24c(_DAT_00e635dc,apvStack_34);
    auVar10._4_12_ = extraout_var;
    auVar10._0_4_ = extraout_s0;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      auVar10._0_4_ = func_0x00ba83b8();
      auVar10._4_12_ = extraout_var_00;
    }
    message = System.String::Concat((void *)0x0,_DAT_00e71a8c,pvVar3,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      auVar10._0_4_ = func_0x00ba83b8();
      auVar10._4_12_ = extraout_var_01;
    }
    uVar8 = 0;
    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
    pvVar3 = __this->jokeBalls;
    do {
      if (pvVar3 == (void *)0x0) {
        auVar10._0_4_ = func_0x00bbf674();
        auVar10._4_12_ = extraout_var_02;
      }
      if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar8) goto LAB_001d2810;
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar8) {
        uVar4 = func_0x00bc04b4();
        auVar10._0_4_ = func_0x00bbf534(uVar4,0);
        auVar10._4_12_ = extraout_var_03;
      }
      __this_01 = *(UnityEngine_GameObject **)((int)pvVar3 + uVar8 * 4 + 0x10);
      if (__this_01 == (UnityEngine_GameObject *)0x0) {
        auVar10._0_4_ = func_0x00bbf674();
        auVar10._4_12_ = extraout_var_04;
      }
      bVar1 = UnityEngine.GameObject::get_activeSelf(__this_01,(void *)0x0);
      uVar8 = uVar8 + 1;
    } while (bVar1);
    if (__this_01 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
      UnityEngine.GameObject::SetActive((UnityEngine_GameObject *)0x0,true,(void *)0x0);
      auVar10._0_4_ = func_0x00bbf674();
      auVar10._4_12_ = extraout_var_05;
    }
    else {
      UnityEngine.GameObject::SetActive(__this_01,true,(void *)0x0);
    }
    pUVar5 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
    UVar9 = auVar10._0_12_;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      auVar11._0_4_ = func_0x00bbf674();
      auVar11._4_12_ = extraout_var_06;
      UVar9 = auVar11._0_12_;
    }
    UnityEngine.Transform::set_position(pUVar5,UVar9,forceList);
    if (__this_01 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    value = UnityEngine.Quaternion::get_identity(apvStack_34,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)extraout_var_07._0_4_;
      value.z = (float)extraout_var_07._4_4_;
      value.w = (float)extraout_var_07._8_4_;
    }
    UnityEngine.Transform::set_rotation(pUVar5,value,apvStack_34[0]);
    if (__this_01 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_01,_DAT_00e68b84);
    if (in_stack_00000000 == (void *)0x0) {
      func_0x00bbf674();
    }
    UVar9 = System.Collections.Generic.List<Vector3>::get_Item
                      (&iStack_40,(int)in_stack_00000000,method_00);
    if (__this_00 == (WWWBehaviorScript *)0x0) {
      auVar12._0_4_ = func_0x00bbf674();
      auVar12._4_12_ = extraout_var_08;
      UVar9 = auVar12._0_12_;
    }
    UnityEngine.Rigidbody::AddForce((UnityEngine_Rigidbody *)__this_00,UVar9,iStack_40,pvStack_3c);
    if (__this_01 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = UnityEngine.GameObject::GetComponentInChildren<UILabel>(__this_01,_DAT_00e692a0);
    pPVar7 = __this->player;
    if (pUVar6 == (UILabel *)0x0) {
      func_0x00bbf674();
      pPRam00000010 = pPVar7;
      func_0x00bbf674();
    }
    else {
      pUVar6->mTex = (UnityEngine_Texture *)pPVar7;
    }
    pUVar6->mMat = (UnityEngine_Material *)__this;
LAB_001d2810:
    method_00 = (void *)((int)method_00 + 1);
  } while( true );
}
