// UINumber - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UINumber__SetData (UINumber_o* __this, UnityEngine_Vector3_o pos, System_String_o* str, const MethodInfo* method);
// RVA 0x23ae90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumber::SetData(UINumber *__this,UnityEngine_Vector3 pos,System_String *str,void *method)

{
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *__this_01;
  undefined4 uVar1;
  System_String *in_stack_00000000;
  
  if (__this->m_Label != (UILabel *)0x0) {
    UILabel::set_text(__this->m_Label,in_stack_00000000,(void *)0x0);
    __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (__this_00 != (UnityEngine_GameObject *)0x0) {
      __this_01 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
      if (__this_01 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_position(__this_01,pos,str);
        return;
      }
    }
  }
  uVar1 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar1);
  return;
}



// void UINumber___ctor (UINumber_o* __this, const MethodInfo* method);
// RVA 0x23d6c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumber::_ctor(UINumber *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void UINumber__Start (UINumber_o* __this, const MethodInfo* method);
// RVA 0x23d6d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumber::Start(UINumber *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    pUVar1 = (UnityEngine_GameObject *)func_0x00e899f0();
  }
  if (pcRam01423e94 == (code *)0x0) {
    pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e94)(pUVar1,0);
  return;
}



// void UINumber__OnEnable (UINumber_o* __this, const MethodInfo* method);
// RVA 0x23d6f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumber::OnEnable(UINumber *__this,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Component *__this_02;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Camera *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_GameObject *pUVar6;
  void *method_00;
  float extraout_r0;
  UnityEngine_SpriteRenderer *x;
  int iVar7;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 uVar8;
  UnityEngine_Transform *unaff_r5;
  void *unaff_r6;
  float value_00;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float min;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float max;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float x_00;
  float x_01;
  float x_02;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  float y;
  float y_00;
  float y_01;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float z;
  float z_00;
  float z_01;
  undefined8 uVar9;
  UnityEngine_Vector3 b;
  undefined1 auStack_11a [142];
  UnityEngine_Component *pUStack_8c;
  UnityEngine_Transform *pUStack_88;
  undefined1 *puStack_84;
  undefined4 uStack_80;
  UnityEngine_Transform *pUStack_7c;
  UnityEngine_Transform *pUStack_78;
  int iStack_74;
  undefined4 uStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  UnityEngine_Transform *pUStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  UnityEngine_Transform UStack_38;
  
  uVar8 = 0x141ea88;
  if (cRam0141ea88 == '\0') {
    uVar3 = func_0x00e8e864(0x80000239);
    *(undefined4 *)PTR_DAT_0127f3a0 = uVar3;
    cRam0141ea88 = '\x01';
  }
  pUVar4 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if ((pUVar4 != (UnityEngine_Camera *)0x0) &&
     (pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar4,(void *)0x0),
     pUVar5 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)&UStack_38.m_UnityRuntimeReferenceData.cachedPtr,pUVar5);
    pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar6 != (UnityEngine_GameObject *)0x0) {
      uVar8 = 0;
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UVar1 = UnityEngine.Transform::get_position(&UStack_38,pUVar5);
        pvStack_6c = UStack_38.klass;
        pvStack_68 = UStack_38.monitor;
        pUStack_64 = (UnityEngine_Transform *)UStack_38.m_UnityRuntimeReferenceData.instanceID;
        uStack_60 = 0;
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        value_00 = UnityEngine.Vector3::Distance
                             ((void *)0x0,UVar1,b,UStack_38.m_UnityRuntimeReferenceData.cachedPtr);
        pvStack_6c = (void *)0x0;
        UnityEngine.Mathf::Clamp((void *)0x0,value_00,min,max,method_00);
        unaff_r5 = (UnityEngine_Transform *)UStack_38.m_UnityRuntimeReferenceData.instanceID;
        unaff_r6 = UStack_38.monitor;
        if (__this->m_Label != (UILabel *)0x0) {
          uVar8 = 0;
          uVar9 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0 / 80.0),
                                  CONCAT44(extraout_s3_00,0x43e80000),2,0x20);
          uVar9 = FloatVectorAdd(uVar9,CONCAT44(extraout_s5_00,0x42400000),2);
          uVar9 = FPToFixed(uVar9,0,0,3,0x20);
          FixedToFP(uVar9,0,0,0,0x20);
          unaff_r5 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this->m_Label,(void *)0x0);
          uStack_40 = 0;
          pvStack_44 = (void *)0x0;
          uStack_3c = 0;
          pvStack_6c = (void *)0x0;
          UVar1.y = (float)extraout_s1;
          UVar1.x = (float)extraout_s0;
          UVar1.z = extraout_s2;
          UnityEngine.Vector3::_ctor(UVar1,x_00,y,z,&pvStack_44);
          if (unaff_r5 != (UnityEngine_Transform *)0x0) {
            pvStack_6c = (void *)0x0;
            value.y = (float)extraout_s1_00;
            value.x = (float)extraout_s0_00;
            value.z = extraout_s2_00;
            UnityEngine.Transform::set_localScale(unaff_r5,value,pvStack_44);
            if ((__this->m_Label != (UILabel *)0x0) &&
               (pUVar6 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)__this->m_Label,(void *)0x0),
               pUVar6 != (UnityEngine_GameObject *)0x0)) {
              x = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (pUVar6,*(void **)PTR_DAT_0127f3a0);
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                                 (void *)0x0);
              if (bVar2) {
                uVar8 = 0;
                iVar7 = UnityEngine.Random::Range((void *)0x0,-10,10,(void *)0x0);
                unaff_r5 = (UnityEngine_Transform *)0x0;
                if (x == (UnityEngine_SpriteRenderer *)0x0) goto LAB_002418b8;
                uVar9 = FixedToFP(CONCAT44(iVar7 * 0xf,iVar7 * 0xf),0,0,0,0x20);
                uStack_4c = 0;
                uStack_50 = 0;
                pvStack_48 = (void *)0x0;
                pvStack_6c = (void *)0x0;
                __this_00.z = extraout_s2_01;
                __this_00.x = (float)(int)uVar9;
                __this_00.y = (float)(int)((ulonglong)uVar9 >> 0x20);
                UnityEngine.Vector3::_ctor(__this_00,x_01,y_00,z_00,&uStack_50);
                x[6].m_UnityRuntimeReferenceData.cachedPtr = pvStack_48;
                x[6].monitor = (void *)uStack_50;
                x[6].m_UnityRuntimeReferenceData.instanceID = uStack_4c;
                uStack_58 = 0;
                uStack_5c = 0;
                iStack_54 = 0;
                pvStack_6c = (void *)0x0;
                __this_01.y = (float)extraout_s1_01;
                __this_01.x = (float)extraout_s0_01;
                __this_01.z = extraout_s2_02;
                UnityEngine.Vector3::_ctor(__this_01,x_02,y_01,z_01,&uStack_5c);
                x[7].m_UnityRuntimeReferenceData.instanceID = iStack_54;
                x[7].klass = (void *)uStack_5c;
                x[7].monitor = (void *)uStack_58;
              }
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              __this->startTime = extraout_r0_00;
              return;
            }
          }
        }
      }
    }
  }
LAB_002418b8:
  func_0x00e899f0();
  __this_02 = (UnityEngine_Component *)-~(uint)unaff_r5;
  uStack_70 = 0x2418bd;
  pUStack_7c = (UnityEngine_Transform *)uVar8;
  pUStack_78 = unaff_r5;
  iStack_74 = (int)register0x00000054 + -8;
  pUVar6 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
  if (pUVar6 != (UnityEngine_GameObject *)0x0) {
    unaff_r5 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    pUVar4 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((pUVar4 != (UnityEngine_Camera *)0x0) &&
       (pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar4,(void *)0x0),
       unaff_r5 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::LookAt(unaff_r5,pUVar5,(void *)0x0);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar9 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                             CONCAT44(extraout_s3_01,__this_02[1].monitor),2,0x20);
      if ((float)uVar9 <= 1.3) {
        return;
      }
      pUVar6 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
      uStack_80 = pUStack_7c;
      if (pUVar6 != (UnityEngine_GameObject *)0x0) {
        pUStack_7c = pUStack_78;
        if (pcRam01423e94 == (code *)0x0) {
          pcRam01423e94 =
               (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01423e94)(pUVar6,0);
        return;
      }
    }
  }
  iVar7 = func_0x00e899f0();
  __this_02[6].monitor = unaff_r6;
  puStack_84 = auStack_11a;
  *(undefined1 *)(iVar7 + 0x19) = 1;
  uStack_80 = (UnityEngine_Transform *)0x24193b;
  pUStack_8c = __this_02;
  pUStack_88 = unaff_r5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar7);
  return;
}



// void UINumber__Init (UINumber_o* __this, const MethodInfo* method);
// RVA 0x23d6f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumber::Init(UINumber *__this,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Component *__this_02;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Camera *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_GameObject *pUVar6;
  void *method_00;
  float extraout_r0;
  UnityEngine_SpriteRenderer *x;
  int iVar7;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 uVar8;
  UnityEngine_Transform *unaff_r5;
  void *unaff_r6;
  float value_00;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float min;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float max;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float x_00;
  float x_01;
  float x_02;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  float y;
  float y_00;
  float y_01;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float z;
  float z_00;
  float z_01;
  undefined8 uVar9;
  UnityEngine_Vector3 b;
  undefined1 auStack_11a [142];
  UnityEngine_Component *pUStack_8c;
  UnityEngine_Transform *pUStack_88;
  undefined1 *puStack_84;
  undefined4 uStack_80;
  UnityEngine_Transform *pUStack_7c;
  UnityEngine_Transform *pUStack_78;
  int iStack_74;
  undefined4 uStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  UnityEngine_Transform *pUStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  UnityEngine_Transform UStack_38;
  
  uVar8 = 0x141ea88;
  if (cRam0141ea88 == '\0') {
    uVar3 = func_0x00e8e864(0x80000239);
    *(undefined4 *)PTR_DAT_0127f3a0 = uVar3;
    cRam0141ea88 = '\x01';
  }
  pUVar4 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if ((pUVar4 != (UnityEngine_Camera *)0x0) &&
     (pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar4,(void *)0x0),
     pUVar5 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)&UStack_38.m_UnityRuntimeReferenceData.cachedPtr,pUVar5);
    pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar6 != (UnityEngine_GameObject *)0x0) {
      uVar8 = 0;
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UVar1 = UnityEngine.Transform::get_position(&UStack_38,pUVar5);
        pvStack_6c = UStack_38.klass;
        pvStack_68 = UStack_38.monitor;
        pUStack_64 = (UnityEngine_Transform *)UStack_38.m_UnityRuntimeReferenceData.instanceID;
        uStack_60 = 0;
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        value_00 = UnityEngine.Vector3::Distance
                             ((void *)0x0,UVar1,b,UStack_38.m_UnityRuntimeReferenceData.cachedPtr);
        pvStack_6c = (void *)0x0;
        UnityEngine.Mathf::Clamp((void *)0x0,value_00,min,max,method_00);
        unaff_r5 = (UnityEngine_Transform *)UStack_38.m_UnityRuntimeReferenceData.instanceID;
        unaff_r6 = UStack_38.monitor;
        if (__this->m_Label != (UILabel *)0x0) {
          uVar8 = 0;
          uVar9 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0 / 80.0),
                                  CONCAT44(extraout_s3_00,0x43e80000),2,0x20);
          uVar9 = FloatVectorAdd(uVar9,CONCAT44(extraout_s5_00,0x42400000),2);
          uVar9 = FPToFixed(uVar9,0,0,3,0x20);
          FixedToFP(uVar9,0,0,0,0x20);
          unaff_r5 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this->m_Label,(void *)0x0);
          uStack_40 = 0;
          pvStack_44 = (void *)0x0;
          uStack_3c = 0;
          pvStack_6c = (void *)0x0;
          UVar1.y = (float)extraout_s1;
          UVar1.x = (float)extraout_s0;
          UVar1.z = extraout_s2;
          UnityEngine.Vector3::_ctor(UVar1,x_00,y,z,&pvStack_44);
          if (unaff_r5 != (UnityEngine_Transform *)0x0) {
            pvStack_6c = (void *)0x0;
            value.y = (float)extraout_s1_00;
            value.x = (float)extraout_s0_00;
            value.z = extraout_s2_00;
            UnityEngine.Transform::set_localScale(unaff_r5,value,pvStack_44);
            if ((__this->m_Label != (UILabel *)0x0) &&
               (pUVar6 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)__this->m_Label,(void *)0x0),
               pUVar6 != (UnityEngine_GameObject *)0x0)) {
              x = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (pUVar6,*(void **)PTR_DAT_0127f3a0);
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                                 (void *)0x0);
              if (bVar2) {
                uVar8 = 0;
                iVar7 = UnityEngine.Random::Range((void *)0x0,-10,10,(void *)0x0);
                unaff_r5 = (UnityEngine_Transform *)0x0;
                if (x == (UnityEngine_SpriteRenderer *)0x0) goto LAB_002418b8;
                uVar9 = FixedToFP(CONCAT44(iVar7 * 0xf,iVar7 * 0xf),0,0,0,0x20);
                uStack_4c = 0;
                uStack_50 = 0;
                pvStack_48 = (void *)0x0;
                pvStack_6c = (void *)0x0;
                __this_00.z = extraout_s2_01;
                __this_00.x = (float)(int)uVar9;
                __this_00.y = (float)(int)((ulonglong)uVar9 >> 0x20);
                UnityEngine.Vector3::_ctor(__this_00,x_01,y_00,z_00,&uStack_50);
                x[6].m_UnityRuntimeReferenceData.cachedPtr = pvStack_48;
                x[6].monitor = (void *)uStack_50;
                x[6].m_UnityRuntimeReferenceData.instanceID = uStack_4c;
                uStack_58 = 0;
                uStack_5c = 0;
                iStack_54 = 0;
                pvStack_6c = (void *)0x0;
                __this_01.y = (float)extraout_s1_01;
                __this_01.x = (float)extraout_s0_01;
                __this_01.z = extraout_s2_02;
                UnityEngine.Vector3::_ctor(__this_01,x_02,y_01,z_01,&uStack_5c);
                x[7].m_UnityRuntimeReferenceData.instanceID = iStack_54;
                x[7].klass = (void *)uStack_5c;
                x[7].monitor = (void *)uStack_58;
              }
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              __this->startTime = extraout_r0_00;
              return;
            }
          }
        }
      }
    }
  }
LAB_002418b8:
  func_0x00e899f0();
  __this_02 = (UnityEngine_Component *)-~(uint)unaff_r5;
  uStack_70 = 0x2418bd;
  pUStack_7c = (UnityEngine_Transform *)uVar8;
  pUStack_78 = unaff_r5;
  iStack_74 = (int)register0x00000054 + -8;
  pUVar6 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
  if (pUVar6 != (UnityEngine_GameObject *)0x0) {
    unaff_r5 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    pUVar4 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((pUVar4 != (UnityEngine_Camera *)0x0) &&
       (pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar4,(void *)0x0),
       unaff_r5 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::LookAt(unaff_r5,pUVar5,(void *)0x0);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar9 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                             CONCAT44(extraout_s3_01,__this_02[1].monitor),2,0x20);
      if ((float)uVar9 <= 1.3) {
        return;
      }
      pUVar6 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
      uStack_80 = pUStack_7c;
      if (pUVar6 != (UnityEngine_GameObject *)0x0) {
        pUStack_7c = pUStack_78;
        if (pcRam01423e94 == (code *)0x0) {
          pcRam01423e94 =
               (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01423e94)(pUVar6,0);
        return;
      }
    }
  }
  iVar7 = func_0x00e899f0();
  __this_02[6].monitor = unaff_r6;
  puStack_84 = auStack_11a;
  *(undefined1 *)(iVar7 + 0x19) = 1;
  uStack_80 = (UnityEngine_Transform *)0x24193b;
  pUStack_8c = __this_02;
  pUStack_88 = unaff_r5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar7);
  return;
}



// void UINumber__Update (UINumber_o* __this, const MethodInfo* method);
// RVA 0x23d8c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumber::Update(UINumber *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  UnityEngine_Camera *__this_00;
  UnityEngine_Transform *target;
  undefined4 extraout_r0;
  int iVar2;
  UnityEngine_Transform *unaff_r5;
  void *unaff_r6;
  undefined4 extraout_s3;
  undefined8 uVar3;
  undefined1 auStack_ae [142];
  UINumber *pUStack_20;
  UnityEngine_Transform *pUStack_1c;
  undefined1 *puStack_18;
  
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar1 != (UnityEngine_GameObject *)0x0) {
    unaff_r5 = UnityEngine.GameObject::get_transform(pUVar1,(void *)0x0);
    __this_00 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((__this_00 != (UnityEngine_Camera *)0x0) &&
       (target = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_00,(void *)0x0),
       unaff_r5 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::LookAt(unaff_r5,target,(void *)0x0);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar3 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                             CONCAT44(extraout_s3,__this->startTime),2,0x20);
      if ((float)uVar3 <= 1.3) {
        return;
      }
      pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar1 != (UnityEngine_GameObject *)0x0) {
        if (pcRam01423e94 == (code *)0x0) {
          pcRam01423e94 =
               (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01423e94)(pUVar1,0);
        return;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  __this[4].monitor = unaff_r6;
  puStack_18 = auStack_ae;
  *(undefined1 *)(iVar2 + 0x19) = 1;
  pUStack_20 = __this;
  pUStack_1c = unaff_r5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}



