// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggablePanel__Press (UIDraggablePanel_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x4ad61c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::Press(UIDraggablePanel *__this,bool pressed,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *go;
  void *extraout_r1;
  void *method_00;
  void *extraout_r1_00;
  void *method_01;
  UnityEngine_Transform *method_02;
  UIPanel *__this_00;
  int iVar2;
  float extraout_s3;
  UnityEngine_Quaternion rotation;
  undefined1 extraout_var [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 point;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined4 uVar3;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [8];
  undefined4 uStack_4c;
  UnityEngine_Transform UStack_48;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  void *pvStack_28;
  float fStack_24;
  
  if (cRam00e72f3c == '\0') {
    func_0x00b9583c(0x2c58);
    cRam00e72f3c = '\x01';
  }
  if ((__this->smoothDragStart != false) && (pressed)) {
    __this->mDragStarted = false;
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector2::get_zero(&UStack_48,(void *)0x0);
    (__this->mDragStartOffset).x = (float)UStack_48.klass;
    (__this->mDragStartOffset).y = (float)UStack_48.monitor;
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar1) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
    if (bVar1) {
      method_00 = extraout_r1;
      if (!pressed) {
        iVar2 = __this->mDragID;
        method_00 = (void *)(uint)*(byte *)(_DAT_00e65258 + 0xb2);
        if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) &&
           (method_00 = *(void **)(_DAT_00e65258 + 0x60), method_00 == (void *)0x0)) {
          func_0x00ba83b8();
          method_00 = extraout_r1_00;
        }
        if (iVar2 == *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x44)) {
          __this->mDragID = -10;
        }
      }
      __this->mCalculatedBounds = false;
      bVar1 = get_shouldMove(__this,method_00);
      __this->mShouldMove = bVar1;
      if (bVar1) {
        __this->mPressed = pressed;
        if (pressed) {
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UnityEngine.Vector3::get_zero(&fStack_2c,(void *)0x0);
          (__this->mMomentum).x = fStack_2c;
          (__this->mMomentum).y = (float)pvStack_28;
          (__this->mMomentum).z = fStack_24;
          __this->mScroll = 0.0;
          DisableSpring(__this,pvStack_28);
          if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          func_0x00b85d28(&fStack_38,*(int *)(_DAT_00e65258 + 0x50) + 0x10,0);
          point.y = (float)(int)extraout_var_00;
          point.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
          point.x = extraout_s4;
          (__this->mLastPos).x = fStack_38;
          (__this->mLastPos).y = fStack_34;
          (__this->mLastPos).z = fStack_30;
          method_02 = __this->mTrans;
          if (method_02 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
            point.y = (float)(int)extraout_var_01;
            point.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            point.x = extraout_s4_00;
          }
          UnityEngine.Transform::get_rotation(&UStack_48,method_02);
          rotation._0_12_ = UnityEngine.Vector3::get_back(auStack_54,(void *)0x0);
          rotation.w = extraout_s3;
          if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0))
          {
            rotation.x = (float)func_0x00ba83b8();
            point.y = (float)(int)extraout_var_02;
            point.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
            point.x = extraout_s4_01;
            rotation.y = (float)extraout_var._0_4_;
            rotation.z = (float)extraout_var._4_4_;
            rotation.w = (float)extraout_var._8_4_;
          }
          uVar3 = 0;
          UnityEngine.Quaternion::op_Multiply(&uStack_60,rotation,point,(void *)0x0);
          fStack_64 = 0.0;
          fStack_68 = 0.0;
          fStack_6c = 0.0;
          fStack_70 = 0.0;
          func_0x00ae56f0(&fStack_70,uStack_60,uStack_5c,uStack_58,(__this->mLastPos).x,
                          (__this->mLastPos).y,(__this->mLastPos).z,0,uStack_4c,uVar3);
          (__this->mPlane).m_Normal.x = fStack_70;
          (__this->mPlane).m_Normal.y = fStack_6c;
          (__this->mPlane).m_Normal.z = fStack_68;
          (__this->mPlane).m_Distance = fStack_64;
        }
        else {
          if (__this->restrictWithinPanel != false) {
            __this_00 = __this->mPanel;
            if (__this_00 == (UIPanel *)0x0) {
              func_0x00bbf674();
            }
            iVar2 = UIPanel::get_clipping(__this_00,(void *)0x0);
            if ((iVar2 != 0) && (__this->dragEffect == 2)) {
              RestrictWithinBounds(__this,false,method_01);
            }
          }
          if (__this->onDragFinished != (UIDraggablePanel_OnDragFinished *)0x0) {
            UIDraggablePanel.OnDragFinished::Invoke(__this->onDragFinished,(void *)0x0);
          }
        }
      }
    }
  }
  return;
}
