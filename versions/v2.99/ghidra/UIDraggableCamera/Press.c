// UIDraggableCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggableCamera__Press (UIDraggableCamera_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x4a9c00

/* WARNING: Removing unreachable block (ram,0x004baee4) */
/* WARNING: Removing unreachable block (ram,0x004baef0) */
/* WARNING: Removing unreachable block (ram,0x004baef4) */
/* WARNING: Removing unreachable block (ram,0x004baf2c) */
/* WARNING: Removing unreachable block (ram,0x004baf38) */
/* WARNING: Removing unreachable block (ram,0x004baf3c) */
/* WARNING: Removing unreachable block (ram,0x004baf68) */
/* WARNING: Removing unreachable block (ram,0x004baf6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::Press(UIDraggableCamera *__this,bool isPressed,void *method)

{
  bool bVar1;
  UISprite *x;
  float fVar2;
  UnityEngine_GameObject *go;
  SpringPosition *pSVar3;
  UnityEngine_Transform *method_00;
  UnityEngine_Object *pUVar4;
  UnityEngine_Vector3 UVar5;
  undefined8 extraout_var;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar6;
  float strength;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar7;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  void *apvStack_4c [3];
  undefined1 auStack_40 [12];
  float fStack_34;
  void *pvStack_30;
  void *pvStack_2c;
  void *pvStack_28;
  float fStack_24;
  
  if (cRam00e72f2b == '\0') {
    func_0x00b9583c(0x2c48);
    cRam00e72f2b = '\x01';
  }
  if (isPressed) {
    __this->mDragStarted = false;
  }
  pUVar4 = (UnityEngine_Object *)__this->rootForBounds;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    __this->mPressed = isPressed;
    if (isPressed) {
      NGUIMath::CalculateAbsoluteWidgetBounds
                ((UnityEngine_Bounds *)(auStack_40 + 8),(void *)0x0,__this->rootForBounds,
                 (void *)0x0);
      (__this->mBounds).m_Center.x = (float)auStack_40._8_4_;
      (__this->mBounds).m_Center.y = fStack_34;
      (__this->mBounds).m_Center.z = (float)pvStack_30;
      (__this->mBounds).m_Extents.x = (float)pvStack_2c;
      (__this->mBounds).m_Extents.y = (float)pvStack_28;
      (__this->mBounds).m_Extents.z = fStack_24;
      if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Vector2::get_zero(auStack_40,(void *)0x0);
      __this->mScroll = 0.0;
      (__this->mMomentum).x = (float)auStack_40._0_4_;
      (__this->mMomentum).y = (float)auStack_40._4_4_;
      x = UnityEngine.Component::GetComponent<UISprite>
                    ((UnityEngine_Component *)__this,_DAT_00e69534);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        if (x == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)x,false,(void *)0x0);
      }
    }
    else if (__this->dragEffect == 2) {
      if (cRam00e72f2a == '\0') {
        func_0x00b9583c(0x2c46);
        cRam00e72f2a = '\x01';
      }
      pvStack_28 = (void *)0x0;
      pvStack_2c = (void *)0x0;
      pvStack_30 = (void *)0x0;
      pUVar4 = (UnityEngine_Object *)__this->mTrans;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        pUVar4 = (UnityEngine_Object *)__this->rootForBounds;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          CalculateConstrainOffset((UIDraggableCamera *)auStack_40,__this);
          pvStack_30 = (void *)auStack_40._0_4_;
          pvStack_2c = (void *)auStack_40._4_4_;
          pvStack_28 = (void *)auStack_40._8_4_;
          fVar2 = (float)func_0x00af8f10(&pvStack_30,0);
          if (0.0 < fVar2) {
            go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
            method_00 = __this->mTrans;
            if (method_00 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UVar5 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_40,method_00);
            uVar6 = extraout_s3;
            uVar7 = extraout_s4;
            fVar2 = extraout_s5;
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              UVar5.x = (float)func_0x00ba83b8();
              UVar5.y = (float)(int)extraout_var;
              UVar5.z = (float)(int)((ulonglong)extraout_var >> 0x20);
              uVar6 = extraout_s3_00;
              uVar7 = extraout_s4_00;
              fVar2 = extraout_s5_00;
            }
            b.y = (float)uVar7;
            b.x = (float)uVar6;
            b.z = fVar2;
            UVar5 = UnityEngine.Vector3::op_Subtraction(apvStack_4c,UVar5,b,(void *)0x0);
            pSVar3 = SpringPosition::Begin((void *)0x0,go,UVar5,strength,apvStack_4c[0]);
            if (pSVar3 == (SpringPosition *)0x0) {
              func_0x00bbf674();
              uRam00000031 = 1;
              func_0x00bbf674();
            }
            else {
              pSVar3->ignoreTimeScale = true;
            }
            pSVar3->worldSpace = true;
          }
        }
      }
      return;
    }
  }
  return;
}
