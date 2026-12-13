// UIDraggableCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggableCamera__Update (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x4ab098

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::Update(UIDraggableCamera *__this,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector2 b;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  UISprite *pUVar3;
  float extraout_r0;
  float fVar4;
  UnityEngine_Transform *__this_00;
  float extraout_s0;
  float extraout_s0_00;
  float fVar5;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  UnityEngine_Vector2 UVar6;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float strength;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s3;
  float deltaTime;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 uVar7;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar8;
  float extraout_s5;
  float extraout_s5_00;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3 b_00;
  UnityEngine_Bounds UStack_7c;
  void *apvStack_64 [3];
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [8];
  UnityEngine_Transform UStack_44;
  
  if (cRam00e72f2e == '\0') {
    func_0x00b9583c(0x2c4c);
    cRam00e72f2e = '\x01';
  }
  IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)__this,(void *)0x0);
  if (__this->mPressed == false) {
    fVar10 = __this->mScroll;
    fVar5 = extraout_s1;
    fVar4 = extraout_s2;
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      func_0x00ba83b8();
      fVar5 = extraout_s1_02;
      fVar4 = extraout_s2_00;
    }
    UVar6.y = fVar5;
    UVar6.x = fVar10 * 20.0;
    UVar6 = UnityEngine.Vector2::op_Multiply(&UStack_7c,UVar6,fVar4,(void *)0x0);
    b.y = extraout_s3;
    b.x = extraout_s2_01;
    UVar6 = UnityEngine.Vector2::op_Addition(&UStack_44,UVar6,b,(void *)0x0);
    (__this->mMomentum).x = (float)UStack_44.klass;
    (__this->mMomentum).y = (float)UStack_44.monitor;
    NGUIMath::SpringLerp((void *)0x0,UVar6.x,UVar6.y,strength,deltaTime,(void *)__this->mScroll);
    __this->mScroll = extraout_r0;
    fVar4 = (float)func_0x00af7624(&__this->mMomentum,0);
    fVar5 = 0.01;
    if (0.01 < fVar4) {
      __this_00 = __this->mTrans;
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar1 = UnityEngine.Transform::get_localPosition(&UStack_44,__this_00);
      UVar6 = NGUIMath::SpringDampen
                        (auStack_4c,(UnityEngine_Vector2 *)0x0,UVar1.x,UVar1.y,&__this->mMomentum);
      if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
        UVar6 = (UnityEngine_Vector2)func_0x00ba83b8();
      }
      UVar1 = UnityEngine.Vector2::op_Implicit(auStack_58,UVar6,(void *)0x0);
      fVar5 = UVar1.x;
      fVar4 = UVar1.y;
      fVar10 = UVar1.z;
      uVar7 = extraout_s3_00;
      uVar8 = extraout_s4;
      fVar9 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
        fVar5 = extraout_s0_01;
        fVar4 = extraout_s1_04;
        fVar10 = extraout_s2_02;
        uVar7 = extraout_s3_01;
        uVar8 = extraout_s4_00;
        fVar9 = extraout_s5_00;
      }
      b_00.y = (float)uVar8;
      b_00.x = (float)uVar7;
      b_00.z = fVar9;
      UVar1.y = fVar4;
      UVar1.x = fVar5;
      UVar1.z = fVar10;
      UVar1 = UnityEngine.Vector3::op_Addition(apvStack_64,UVar1,b_00,(void *)0x0);
      fVar5 = UVar1.x;
      fVar4 = UVar1.y;
      fVar10 = UVar1.z;
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
        fVar5 = extraout_s0_02;
        fVar4 = extraout_s1_05;
        fVar10 = extraout_s2_03;
      }
      value.y = fVar4;
      value.x = fVar5;
      value.z = fVar10;
      UnityEngine.Transform::set_localPosition(__this_00,value,apvStack_64[0]);
      NGUIMath::CalculateAbsoluteWidgetBounds
                (&UStack_7c,(void *)0x0,__this->rootForBounds,(void *)0x0);
      (__this->mBounds).m_Center.x = UStack_7c.m_Center.x;
      (__this->mBounds).m_Center.y = UStack_7c.m_Center.y;
      (__this->mBounds).m_Center.z = UStack_7c.m_Center.z;
      (__this->mBounds).m_Extents.x = UStack_7c.m_Extents.x;
      (__this->mBounds).m_Extents.y = UStack_7c.m_Extents.y;
      (__this->mBounds).m_Extents.z = UStack_7c.m_Extents.z;
      bVar2 = ConstrainToBounds(__this,__this->dragEffect == 0,(void *)UStack_7c.m_Center.z);
      if (bVar2) {
        return;
      }
      pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)__this,_DAT_00e69534);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar2) {
        return;
      }
      if (pUVar3 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar3,false,(void *)0x0);
      return;
    }
    __this->mScroll = 0.0;
    fVar4 = extraout_s1_03;
  }
  else {
    pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)__this,_DAT_00e69534);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    fVar5 = extraout_s0;
    fVar4 = extraout_s1_00;
    if (bVar2) {
      if (pUVar3 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar3,false,(void *)0x0);
      fVar5 = extraout_s0_00;
      fVar4 = extraout_s1_01;
    }
    __this->mScroll = 0.0;
  }
  NGUIMath::SpringDampen(&UStack_7c,(UnityEngine_Vector2 *)0x0,fVar5,fVar4,&__this->mMomentum);
  return;
}
