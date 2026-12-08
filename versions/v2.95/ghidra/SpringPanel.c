// SpringPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// SpringPanel_o* SpringPanel__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector3_o pos, float strength, const MethodInfo* method);
// RVA 0x2d364

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SpringPanel *
SpringPanel::Begin(void *__this,UnityEngine_GameObject *go,UnityEngine_Vector3 pos,float strength,
                  void *method)

{
  bool bVar1;
  undefined4 uVar2;
  SpringPanel *pSVar3;
  int *extraout_r2;
  float in_r3;
  undefined8 uVar4;
  float in_stack_00000000;
  float in_stack_00000004;
  
  if (cRam0141c098 == '\0') {
    uVar2 = func_0x00e8e864(pos.x,0x800000a2);
    *(undefined4 *)PTR_DAT_0127c71c = uVar2;
    uVar2 = func_0x00e8e864(0x800000a3);
    *(undefined4 *)PTR_DAT_0127c6f8 = uVar2;
    cRam0141c098 = '\x01';
  }
  if (go != (UnityEngine_GameObject *)0x0) {
    pSVar3 = (SpringPanel *)
             UnityEngine.GameObject::GetComponent<SpriteRenderer>(go,*(void **)PTR_DAT_0127c71c);
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pSVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pSVar3 = (SpringPanel *)
               UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                         (go,*(void **)PTR_DAT_0127c6f8);
    }
    if (pSVar3 != (SpringPanel *)0x0) {
      (pSVar3->target).x = (float)method;
      (pSVar3->target).y = in_r3;
      (pSVar3->target).z = in_stack_00000000;
      pSVar3->strength = in_stack_00000004;
      pSVar3->onFinished = (SpringPanel_OnFinished *)0x0;
      bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pSVar3,(void *)0x0);
      if (!bVar1) {
        pSVar3->mThreshold = 0.0;
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pSVar3,true,(void *)0x0);
      }
      return pSVar3;
    }
  }
  uVar4 = func_0x00e899f0();
  pSVar3 = (SpringPanel *)uVar4;
  (pSVar3->m_UnityRuntimeReferenceData).instanceID = *extraout_r2;
  pSVar3->mRt = (float)((ulonglong)uVar4 >> 0x20);
  pSVar3->mTimeStart = (float)extraout_r2;
  return pSVar3;
}



// void SpringPanel___ctor (SpringPanel_o* __this, const MethodInfo* method);
// RVA 0x3e2a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpringPanel::_ctor(SpringPanel *__this,void *method)

{
  undefined8 uStack_18;
  float fStack_10;
  
  UnityEngine.Vector3::get_zero(&uStack_18,(void *)0x0);
  (__this->target).z = fStack_10;
  (__this->target).x = (float)(undefined4)uStack_18;
  (__this->target).y = (float)uStack_18._4_4_;
  __this->strength = 10.0;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}



// void SpringPanel__Start (SpringPanel_o* __this, const MethodInfo* method);
// RVA 0x3e2dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpringPanel::Start(SpringPanel *__this,void *method)

{
  undefined4 uVar1;
  UIPanel *pUVar2;
  UIDraggablePanel *pUVar3;
  UnityEngine_Transform *pUVar4;
  
  if (cRam0141c094 == '\0') {
    uVar1 = func_0x00e8e864(0x80000071);
    *(undefined4 *)PTR_DAT_0127c698 = uVar1;
    uVar1 = func_0x00e8e864(0x8000006e);
    *(undefined4 *)PTR_DAT_0127c68c = uVar1;
    cRam0141c094 = '\x01';
  }
  pUVar2 = (UIPanel *)
           UnityEngine.Component::GetComponent<GUILayer>
                     ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c698);
  __this->mPanel = pUVar2;
  pUVar3 = (UIDraggablePanel *)
           UnityEngine.Component::GetComponent<GUILayer>
                     ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c68c);
  __this->mDrag = pUVar3;
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar4;
  return;
}



// void SpringPanel__Update (SpringPanel_o* __this, const MethodInfo* method);
// RVA 0x3e35c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpringPanel::Update(SpringPanel *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  undefined4 extraout_r0;
  float extraout_r0_00;
  int iVar3;
  void *method_00;
  char cVar4;
  undefined8 uVar5;
  UnityEngine_Vector3 UVar6;
  undefined4 extraout_s3;
  undefined1 extraout_var [12];
  undefined1 auVar7 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar8 [16];
  undefined4 extraout_s3_00;
  undefined1 extraout_var_01 [12];
  undefined1 auVar9 [16];
  UnityEngine_Vector4 UVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float t;
  float fVar13;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  void *pvStack_a0;
  void *pvStack_9c;
  undefined4 uStack_90;
  float fStack_8c;
  void *apvStack_84 [3];
  void *apvStack_78 [3];
  undefined1 auStack_6c [24];
  undefined8 uStack_54;
  void *pvStack_4c;
  undefined1 auStack_48 [12];
  undefined8 uStack_3c;
  void *pvStack_34;
  
  uStack_3c._0_4_ = (void *)0x0;
  uStack_3c._4_4_ = (void *)0x0;
  pvStack_34 = (void *)0x0;
  IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)__this,method);
  if (__this->mThreshold == 0.0) {
    cVar4 = '\0';
    if (__this->mTrans == (UnityEngine_Transform *)0x0) goto LAB_00042576;
    UVar6 = UnityEngine.Transform::get_localPosition
                      ((UnityEngine_Transform *)auStack_48,__this->mTrans);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar6 = UnityEngine.Vector3::op_Subtraction(&uStack_54,UVar6,b,(void *)0x0);
    pvStack_34 = pvStack_4c;
    uStack_3c._0_4_ = (void *)uStack_54;
    uStack_3c._4_4_ = uStack_54._4_4_;
    UnityEngine.Vector3::get_magnitude(UVar6,&uStack_3c);
    auVar7._4_12_ = extraout_var;
    auVar7._0_4_ = 0x3ba3d70a;
    uVar5 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar7._0_8_,2,0x20);
    __this->mThreshold = (float)uVar5;
  }
  cVar4 = '\0';
  if (__this->mTrans != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_localPosition
              ((UnityEngine_Transform *)(auStack_6c + 0xc),__this->mTrans);
    cVar4 = '\0';
    if (__this->mTrans != (UnityEngine_Transform *)0x0) {
      UVar6 = UnityEngine.Transform::get_localPosition
                        ((UnityEngine_Transform *)auStack_6c,__this->mTrans);
      auVar8._0_4_ = NGUIMath::SpringLerp
                               ((void *)auStack_6c._0_4_,UVar6.x,UVar6.y,(void *)__this->strength);
      auVar8._4_12_ = extraout_var_00;
      UVar6.x = extraout_var_00._8_4_;
      UVar6.y = (float)extraout_s4_00;
      UVar6.z = extraout_s5_00;
      UVar6 = UnityEngine.Vector3::Lerp(apvStack_78,auVar8._0_12_,UVar6,t,(void *)0x0);
      fVar13 = __this->mThreshold;
      b_00.y = (float)extraout_s4_01;
      b_00.x = (float)extraout_s3_00;
      b_00.z = extraout_s5_01;
      UVar6 = UnityEngine.Vector3::op_Subtraction(apvStack_84,UVar6,b_00,(void *)0x0);
      UnityEngine.Vector3::Magnitude((void *)0x0,UVar6,apvStack_84[0]);
      auVar9._8_8_ = extraout_var_01._4_8_;
      auVar9._4_4_ = extraout_r0_00;
      auVar9._0_4_ = extraout_r0_00;
      bVar1 = extraout_r0_00 <= fVar13;
      if (bVar1) {
        apvStack_78[0] = (void *)(__this->target).x;
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this,false,(void *)0x0);
      }
      cVar4 = '\0';
      if (__this->mTrans != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_localPosition(__this->mTrans,auVar9._0_12_,apvStack_78[0]);
        b_01.x = auVar9._12_4_;
        b_01.y = (float)extraout_s4_02;
        b_01.z = extraout_s5_02;
        UnityEngine.Vector3::op_Subtraction(&uStack_90,auVar9._0_12_,b_01,(void *)0x0);
        cVar4 = '\0';
        if (__this->mPanel != (UIPanel *)0x0) {
          UVar10 = UIPanel::get_clipRange((UIPanel *)&pvStack_a0,__this->mPanel);
          if (__this->mPanel != (UIPanel *)0x0) {
            auVar11._4_12_ = UVar10._4_12_;
            auVar11._0_4_ = pvStack_a0;
            auVar12._12_4_ = UVar10.w;
            auVar12._0_8_ = auVar11._0_8_;
            auVar12._8_4_ = pvStack_9c;
            UVar10._0_8_ = FloatVectorSub(auVar12._0_8_,
                                          CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_90),2,
                                          0x20);
            UVar10._8_8_ = FloatVectorSub(auVar12._8_8_,
                                          CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fStack_8c),2,
                                          0x20);
            UIPanel::set_clipRange(__this->mPanel,UVar10,(void *)UVar10._0_8_);
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)__this->mDrag,
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar2) {
              cVar4 = '\0';
              if (__this->mDrag == (UIDraggablePanel *)0x0) goto LAB_00042576;
              UIDraggablePanel::UpdateScrollbars(__this->mDrag,false,method_00);
            }
            if ((bVar1) && (__this->onFinished != (SpringPanel_OnFinished *)0x0)) {
              SpringPanel.OnFinished::Invoke(__this->onFinished,(void *)0x0);
            }
            return;
          }
        }
      }
    }
  }
LAB_00042576:
  iVar3 = func_0x00e899f0();
  if (cVar4 == '\0') {
    return;
  }
  *(undefined2 *)(iVar3 + 0x51) = 0x101;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}



