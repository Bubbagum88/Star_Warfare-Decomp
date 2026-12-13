// UIDragCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragCamera__OnPress (UIDragCamera_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x4a9adc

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

void UIDragCamera::OnPress(UIDragCamera *__this,bool isPressed,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  UISprite *x;
  float fVar3;
  SpringPosition *pSVar4;
  UnityEngine_Transform *method_00;
  UIDraggableCamera *pUVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Vector3 UVar7;
  undefined8 extraout_var;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar8;
  float strength;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar9;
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
  
  if (cRam00e72f23 == '\0') {
    func_0x00b9583c(0x2c41);
    cRam00e72f23 = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar1) {
    pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = NGUITools::GetActive((void *)0x0,pUVar2,(void *)0x0);
    if (bVar1) {
      pUVar5 = __this->draggableCamera;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        pUVar5 = __this->draggableCamera;
        if (pUVar5 == (UIDraggableCamera *)0x0) {
          func_0x00bbf674();
        }
        if (cRam00e72f2b == '\0') {
          func_0x00b9583c(0x2c48);
          cRam00e72f2b = '\x01';
        }
        if (isPressed) {
          pUVar5->mDragStarted = false;
        }
        pUVar6 = (UnityEngine_Object *)pUVar5->rootForBounds;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          pUVar5->mPressed = isPressed;
          if (isPressed) {
            NGUIMath::CalculateAbsoluteWidgetBounds
                      ((UnityEngine_Bounds *)(auStack_40 + 8),(void *)0x0,pUVar5->rootForBounds,
                       (void *)0x0);
            (pUVar5->mBounds).m_Center.x = (float)auStack_40._8_4_;
            (pUVar5->mBounds).m_Center.y = fStack_34;
            (pUVar5->mBounds).m_Center.z = (float)pvStack_30;
            (pUVar5->mBounds).m_Extents.x = (float)pvStack_2c;
            (pUVar5->mBounds).m_Extents.y = (float)pvStack_28;
            (pUVar5->mBounds).m_Extents.z = fStack_24;
            if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            UnityEngine.Vector2::get_zero(auStack_40,(void *)0x0);
            pUVar5->mScroll = 0.0;
            (pUVar5->mMomentum).x = (float)auStack_40._0_4_;
            (pUVar5->mMomentum).y = (float)auStack_40._4_4_;
            x = UnityEngine.Component::GetComponent<UISprite>
                          ((UnityEngine_Component *)pUVar5,_DAT_00e69534);
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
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
          }
          else if (pUVar5->dragEffect == 2) {
            if (cRam00e72f2a == '\0') {
              func_0x00b9583c(0x2c46);
              cRam00e72f2a = '\x01';
            }
            pvStack_28 = (void *)0x0;
            pvStack_2c = (void *)0x0;
            pvStack_30 = (void *)0x0;
            pUVar6 = (UnityEngine_Object *)pUVar5->mTrans;
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar1 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar1) {
              pUVar6 = (UnityEngine_Object *)pUVar5->rootForBounds;
              if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              bVar1 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar1) {
                UIDraggableCamera::CalculateConstrainOffset((UIDraggableCamera *)auStack_40,pUVar5);
                pvStack_30 = (void *)auStack_40._0_4_;
                pvStack_2c = (void *)auStack_40._4_4_;
                pvStack_28 = (void *)auStack_40._8_4_;
                fVar3 = (float)func_0x00af8f10(&pvStack_30,0);
                if (0.0 < fVar3) {
                  pUVar2 = UnityEngine.Component::get_gameObject
                                     ((UnityEngine_Component *)pUVar5,(void *)0x0);
                  method_00 = pUVar5->mTrans;
                  if (method_00 == (UnityEngine_Transform *)0x0) {
                    func_0x00bbf674();
                  }
                  UVar7 = UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)auStack_40,method_00);
                  uVar8 = extraout_s3;
                  uVar9 = extraout_s4;
                  fVar3 = extraout_s5;
                  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
                    UVar7.x = (float)func_0x00ba83b8();
                    UVar7.y = (float)(int)extraout_var;
                    UVar7.z = (float)(int)((ulonglong)extraout_var >> 0x20);
                    uVar8 = extraout_s3_00;
                    uVar9 = extraout_s4_00;
                    fVar3 = extraout_s5_00;
                  }
                  b.y = (float)uVar9;
                  b.x = (float)uVar8;
                  b.z = fVar3;
                  UVar7 = UnityEngine.Vector3::op_Subtraction(apvStack_4c,UVar7,b,(void *)0x0);
                  pSVar4 = SpringPosition::Begin((void *)0x0,pUVar2,UVar7,strength,apvStack_4c[0]);
                  if (pSVar4 == (SpringPosition *)0x0) {
                    func_0x00bbf674();
                    uRam00000031 = 1;
                    func_0x00bbf674();
                  }
                  else {
                    pSVar4->ignoreTimeScale = true;
                  }
                  pSVar4->worldSpace = true;
                }
              }
            }
            return;
          }
        }
        return;
      }
      return;
    }
  }
  return;
}
