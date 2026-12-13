// ThirdPersonCameraScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ThirdPersonCameraScript__LateUpdate (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x186524

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::LateUpdate(ThirdPersonCameraScript *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  int iVar2;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  void *method_00;
  float extraout_r0_05;
  float extraout_r0_06;
  UnityEngine_Object *x;
  UnityEngine_Transform *pUVar3;
  float fVar4;
  UnityEngine_Vector3 UVar5;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s2;
  float fVar10;
  float extraout_s2_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar6 [16];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar9 [12];
  undefined1 auVar7 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar8 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar11;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s6;
  float extraout_s6_00;
  float fVar12;
  float fVar13;
  void *apvStack_84 [3];
  UnityEngine_Transform UStack_78;
  UnityEngine_Transform UStack_6c;
  void *apvStack_60 [4];
  void *apvStack_50 [4];
  
  if (cRam00e722e8 == '\0') {
    func_0x00b9583c(0x296a);
    cRam00e722e8 = '\x01';
  }
  if (__this->started != false) {
    x = (UnityEngine_Object *)__this->target;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      __this->deltaTime = extraout_r0;
      iVar2 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      fVar12 = 0.0;
      fVar13 = fVar12;
      if ((iVar2 != 8) &&
         (iVar2 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar2 != 0xb)) {
        if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Input::GetAxis((void *)0x0,_DAT_00e71d20,(void *)0x0);
        UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
        UnityEngine.Input::GetAxis((void *)0x0,_DAT_00e71d24,(void *)0x0);
        UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
        fVar13 = extraout_r0_00 * 30.0 * extraout_r0_01 * 0.03;
        fVar12 = extraout_r0_02 * 30.0 * extraout_r0_03 * 0.03;
      }
      UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0);
      fVar4 = extraout_r0_04;
      fVar10 = extraout_s2;
      if (extraout_r0_04 != 0.0) {
        fVar10 = fVar12 * __this->cameraSwingSpeed;
        __this->angelH = __this->angelH + fVar13 * __this->cameraSwingSpeed;
        fVar4 = fVar10 + __this->angelV;
        __this->angelV = fVar4;
      }
      if (__this->isAngelVFixed == false) {
        method_00 = (void *)__this->angelV;
      }
      else {
        method_00 = (void *)__this->fixedAngelV;
        __this->angelV = (float)method_00;
      }
      fVar13 = extraout_s1;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        fVar4 = (float)func_0x00ba83b8();
        fVar13 = extraout_s1_00;
        fVar10 = extraout_s2_00;
      }
      UnityEngine.Mathf::Clamp((void *)0x0,fVar4,fVar13,fVar10,method_00);
      fVar13 = extraout_var._0_4_;
      __this->angelV = extraout_r0_05;
      pUVar3 = __this->cameraTransform;
      fVar12 = __this->angelH;
      fVar4 = __this->dry;
      fVar10 = __this->drx;
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
        fVar13 = extraout_var_00._0_4_;
      }
      value = UnityEngine.Quaternion::Euler
                        (apvStack_50,extraout_r0_05 + fVar10,fVar13,fVar12 + fVar4,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)extraout_var_01._0_4_;
        value.z = (float)extraout_var_01._4_4_;
        value.w = (float)extraout_var_01._8_4_;
      }
      UnityEngine.Transform::set_rotation(pUVar3,value,apvStack_50[0]);
      pUVar3 = __this->target;
      value_00 = UnityEngine.Quaternion::Euler(apvStack_60,value.x,value.y,value.z,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        value_00.x = (float)func_0x00bbf674();
        value_00.y = (float)extraout_var_02._0_4_;
        value_00.z = (float)extraout_var_02._4_4_;
        value_00.w = (float)extraout_var_02._8_4_;
      }
      UnityEngine.Transform::set_rotation(pUVar3,value_00,apvStack_60[0]);
      UVar5 = value_00._0_12_;
      pUVar3 = __this->target;
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        auVar6._0_4_ = func_0x00bbf674();
        auVar6._4_12_ = extraout_var_03;
        UVar5 = auVar6._0_12_;
      }
      UnityEngine.Transform::TransformPoint(&UStack_6c,UVar5,pUVar3);
      (__this->moveTo).x = (float)UStack_6c.klass;
      (__this->moveTo).y = (float)UStack_6c.monitor;
      (__this->moveTo).z = (float)UStack_6c.m_CachedPtr;
      pUVar3 = __this->cameraTransform;
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_78,pUVar3);
      UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      uVar11 = extraout_s4;
      fVar13 = extraout_s5;
      fVar12 = extraout_s6;
      auVar9 = extraout_var_04;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
        uVar11 = extraout_s4_00;
        fVar13 = extraout_s5_00;
        fVar12 = extraout_s6_00;
        auVar9 = extraout_var_05;
      }
      auVar7._0_4_ = extraout_r0_06 * 100.0;
      auVar7._4_12_ = auVar9;
      UVar5.x = auVar9._8_4_;
      UVar5.y = (float)uVar11;
      UVar5.z = fVar13;
      UVar5 = UnityEngine.Vector3::Lerp(apvStack_84,auVar7._0_12_,UVar5,fVar12,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        auVar8._0_4_ = func_0x00bbf674();
        auVar8._4_12_ = extraout_var_06;
        UVar5 = auVar8._0_12_;
      }
      UnityEngine.Transform::set_position(pUVar3,UVar5,apvStack_84[0]);
      iVar2 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if (iVar2 == 8) {
        __this->deltaTime = 0.0;
      }
      else {
        iVar2 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
        if (iVar2 == 0xb) {
          __this->deltaTime = 0.0;
        }
      }
    }
  }
  return;
}
