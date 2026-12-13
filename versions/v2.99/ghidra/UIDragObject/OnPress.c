// UIDragObject - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragObject__OnPress (UIDragObject_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x4b3ef0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragObject::OnPress(UIDragObject *__this,bool pressed,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *go;
  UnityEngine_Transform *pUVar2;
  UISprite *x;
  int iVar3;
  void *method_00;
  UIPanel *pUVar4;
  UnityEngine_Component *pUVar5;
  UnityEngine_Object *x_00;
  float extraout_s3;
  UnityEngine_Quaternion rotation;
  undefined1 extraout_var [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 point;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined4 uVar6;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [8];
  undefined4 uStack_44;
  UnityEngine_Bounds UStack_40;
  
  if (cRam00e72f62 == '\0') {
    func_0x00b9583c(0x2c83);
    cRam00e72f62 = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar1) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
    if (bVar1) {
      x_00 = (UnityEngine_Object *)__this->target;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        __this->mPressed = pressed;
        if (pressed) {
          if (__this->restrictWithinPanel != false) {
            pUVar4 = __this->mPanel;
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar1 = UnityEngine.Object::op_Equality
                              ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar1) {
              FindPanel(__this,method_00);
            }
          }
          if (__this->restrictWithinPanel != false) {
            pUVar4 = __this->mPanel;
            if (pUVar4 == (UIPanel *)0x0) {
              func_0x00bbf674();
            }
            pUVar2 = UIPanel::get_cachedTransform(pUVar4,(void *)0x0);
            NGUIMath::CalculateRelativeWidgetBounds
                      (&UStack_40,(void *)0x0,pUVar2,__this->target,(void *)0x0);
            (__this->mBounds).m_Center.x = UStack_40.m_Center.x;
            (__this->mBounds).m_Center.y = UStack_40.m_Center.y;
            (__this->mBounds).m_Center.z = UStack_40.m_Center.z;
            (__this->mBounds).m_Extents.x = UStack_40.m_Extents.x;
            (__this->mBounds).m_Extents.y = UStack_40.m_Extents.y;
            (__this->mBounds).m_Extents.z = UStack_40.m_Extents.z;
          }
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UnityEngine.Vector3::get_zero(&UStack_40,(void *)0x0);
          (__this->mMomentum).x = UStack_40.m_Center.x;
          (__this->mMomentum).y = UStack_40.m_Center.y;
          (__this->mMomentum).z = UStack_40.m_Center.z;
          __this->mScroll = 0.0;
          pUVar5 = (UnityEngine_Component *)__this->target;
          if (pUVar5 == (UnityEngine_Component *)0x0) {
            func_0x00bbf674();
          }
          x = UnityEngine.Component::GetComponent<UISprite>(pUVar5,_DAT_00e69534);
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar1) {
            if (x == (UISprite *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)x,false,(void *)0x0);
          }
          if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          func_0x00b85d28(&UStack_40,*(int *)(_DAT_00e65258 + 0x50) + 0x10,0);
          point.y = (float)(int)extraout_var_00;
          point.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
          point.x = extraout_s4;
          (__this->mLastPos).x = UStack_40.m_Center.x;
          (__this->mLastPos).y = UStack_40.m_Center.y;
          (__this->mLastPos).z = UStack_40.m_Center.z;
          pUVar5 = *(UnityEngine_Component **)(*(int *)(_DAT_00e65258 + 0x50) + 0x40);
          if (pUVar5 == (UnityEngine_Component *)0x0) {
            func_0x00bbf674();
            point.y = (float)(int)extraout_var_01;
            point.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            point.x = extraout_s4_00;
          }
          pUVar2 = UnityEngine.Component::get_transform(pUVar5,(void *)0x0);
          pUVar4 = __this->mPanel;
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
            point.y = (float)(int)extraout_var_02;
            point.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
            point.x = extraout_s4_01;
          }
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar1) {
            pUVar4 = __this->mPanel;
            if (pUVar4 == (UIPanel *)0x0) {
              func_0x00bbf674();
              point.y = (float)(int)extraout_var_03;
              point.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
              point.x = extraout_s4_02;
            }
            pUVar2 = UIPanel::get_cachedTransform(pUVar4,(void *)0x0);
            if (pUVar2 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
              point.y = (float)(int)extraout_var_04;
              point.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
              point.x = extraout_s4_03;
            }
            UnityEngine.Transform::get_rotation((UnityEngine_Transform *)&UStack_40,pUVar2);
          }
          else {
            if (pUVar2 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
              point.y = (float)(int)extraout_var_05;
              point.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
              point.x = extraout_s4_04;
            }
            UnityEngine.Transform::get_rotation((UnityEngine_Transform *)&UStack_40,pUVar2);
          }
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            func_0x00ba83b8();
            point.y = (float)(int)extraout_var_06;
            point.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
            point.x = extraout_s4_05;
          }
          rotation._0_12_ = UnityEngine.Vector3::get_back(auStack_4c,(void *)0x0);
          rotation.w = extraout_s3;
          if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0))
          {
            rotation.x = (float)func_0x00ba83b8();
            point.y = (float)(int)extraout_var_07;
            point.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
            point.x = extraout_s4_06;
            rotation.y = (float)extraout_var._0_4_;
            rotation.z = (float)extraout_var._4_4_;
            rotation.w = (float)extraout_var._8_4_;
          }
          uVar6 = 0;
          UnityEngine.Quaternion::op_Multiply(&uStack_58,rotation,point,(void *)0x0);
          UStack_40.m_Extents.x = 0.0;
          UStack_40.m_Center.z = 0.0;
          UStack_40.m_Center.y = 0.0;
          UStack_40.m_Center.x = 0.0;
          func_0x00ae56f0(&UStack_40,uStack_58,uStack_54,uStack_50,(__this->mLastPos).x,
                          (__this->mLastPos).y,(__this->mLastPos).z,0,uStack_44,uVar6);
          if (__this == (UIDragObject *)0x0) {
            func_0x00bbf674();
          }
          (__this->mPlane).m_Normal.x = UStack_40.m_Center.x;
          (__this->mPlane).m_Normal.y = UStack_40.m_Center.y;
          (__this->mPlane).m_Normal.z = UStack_40.m_Center.z;
          (__this->mPlane).m_Distance = UStack_40.m_Extents.x;
        }
        else if (__this->restrictWithinPanel != false) {
          pUVar4 = __this->mPanel;
          if (pUVar4 == (UIPanel *)0x0) {
            func_0x00bbf674();
          }
          iVar3 = UIPanel::get_clipping(pUVar4,(void *)0x0);
          if ((iVar3 != 0) && (__this->dragEffect == 2)) {
            pUVar4 = __this->mPanel;
            pUVar2 = __this->target;
            if (pUVar4 == (UIPanel *)0x0) {
              func_0x00bbf674();
            }
            UIPanel::ConstrainTargetToBounds(pUVar4,pUVar2,&__this->mBounds,false,(void *)0x0);
          }
        }
      }
    }
  }
  return;
}
