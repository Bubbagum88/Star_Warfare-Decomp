// UIButtonKeys - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonKeys__OnKey (UIButtonKeys_o* __this, int32_t key, const MethodInfo* method);
// RVA 0x1a84bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonKeys::OnKey(UIButtonKeys *__this,int key,void *method)

{
  char cVar1;
  bool bVar2;
  void *pvVar3;
  UICamera *pUVar4;
  UnityEngine_GameObject *pUVar5;
  uint uVar6;
  void *method_00;
  void *method_01;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  UnityEngine_Object *pUVar7;
  UnityEngine_GameObject *pUVar8;
  UIButtonKeys *pUVar9;
  void *in_stack_ffffffe0;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  if (cRam00e72398 == '\0') {
    func_0x00b9583c(0x2bca);
    cRam00e72398 = '\x01';
  }
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar2) {
    pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = NGUITools::GetActive((void *)0x0,pUVar5,(void *)0x0);
    if (bVar2) {
      uVar6 = key - 0x111;
      if (3 < uVar6) {
        uVar6 = 0xfffffffa;
      }
      switch(uVar6) {
      case 0:
        pUVar9 = __this->selectOnUp;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar2) {
          pUVar9 = __this->selectOnUp;
          if (pUVar9 == (UIButtonKeys *)0x0) {
            func_0x00bbf674();
          }
          pUVar5 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar9,(void *)0x0);
LAB_001b8860:
          if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          if (cRam00e723ba == '\0') {
            func_0x00b9583c(0x2c04);
            cRam00e723ba = '\x01';
          }
          if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pUVar7 = *(UnityEngine_Object **)(*(int *)(_DAT_00e65258 + 0x50) + 0x60);
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,pUVar7,(UnityEngine_Object *)pUVar5,(void *)0x0);
          if (bVar2) {
            if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pUVar7 = *(UnityEngine_Object **)(*(int *)(_DAT_00e65258 + 0x50) + 0x60);
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,pUVar7,(UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar2) {
              if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pUVar8 = *(UnityEngine_GameObject **)(*(int *)(_DAT_00e65258 + 0x50) + 0x60);
              if (pUVar8 == (UnityEngine_GameObject *)0x0) {
                func_0x00bbf674();
              }
              pvVar3 = (void *)UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
              pUVar4 = UICamera::FindCameraForLayer(pvVar3,(int)pvVar3,method_00);
              if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                                 (void *)0x0);
              if (bVar2) {
                if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                *(UICamera **)(*(int *)(_DAT_00e65258 + 0x50) + 0x3c) = pUVar4;
                if (pUVar4 == (UICamera *)0x0) {
                  func_0x00bbf674();
                }
                *(UnityEngine_Camera **)(*(int *)(_DAT_00e65258 + 0x50) + 0x40) = pUVar4->mCam;
                pUVar8 = *(UnityEngine_GameObject **)(*(int *)(_DAT_00e65258 + 0x50) + 0x60);
                uStack_19 = 0;
                pvVar3 = (void *)func_0x00bcd24c(_DAT_00e63798,&uStack_19);
                UICamera::Notify(pvVar3,pUVar8,_DAT_00e71d90,pvVar3,in_stack_ffffffe0);
                pvVar3 = extraout_r3;
                if (pUVar4 == (UICamera *)0x0) {
                  func_0x00bbf674();
                  pvVar3 = extraout_r3_00;
                }
                cVar1 = pUVar4->useController;
                bVar2 = (bool)cVar1 == false;
                if (bVar2) {
                  cVar1 = pUVar4->useKeyboard;
                }
                if (!bVar2 || cVar1 != '\0') {
                  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
                    func_0x00ba83b8();
                    pvVar3 = extraout_r3_01;
                  }
                  UICamera::Highlight(*(void **)(_DAT_00e65258 + 0x50),
                                      *(UnityEngine_GameObject **)
                                       ((int)*(void **)(_DAT_00e65258 + 0x50) + 0x60),false,pvVar3);
                }
                if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x3c) = 0;
              }
            }
            if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            *(UnityEngine_GameObject **)(*(int *)(_DAT_00e65258 + 0x50) + 0x60) = pUVar5;
            pUVar7 = *(UnityEngine_Object **)(*(int *)(_DAT_00e65258 + 0x50) + 0x60);
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,pUVar7,(UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar2) {
              if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pUVar5 = *(UnityEngine_GameObject **)(*(int *)(_DAT_00e65258 + 0x50) + 0x60);
              if (pUVar5 == (UnityEngine_GameObject *)0x0) {
                func_0x00bbf674();
              }
              pvVar3 = (void *)UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
              pUVar4 = UICamera::FindCameraForLayer(pvVar3,(int)pvVar3,method_01);
              if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                                 (void *)0x0);
              if (bVar2) {
                pvVar3 = extraout_r3_02;
                if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
                  func_0x00ba83b8();
                  pvVar3 = extraout_r3_03;
                }
                *(UICamera **)(*(int *)(_DAT_00e65258 + 0x50) + 0x3c) = pUVar4;
                if (pUVar4 == (UICamera *)0x0) {
                  func_0x00bbf674();
                  *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x40) = uRam00000058;
                  func_0x00bbf674();
                  pvVar3 = extraout_r3_04;
                }
                else {
                  *(UnityEngine_Camera **)(*(int *)(_DAT_00e65258 + 0x50) + 0x40) = pUVar4->mCam;
                }
                cVar1 = pUVar4->useController;
                bVar2 = (bool)cVar1 == false;
                if (bVar2) {
                  cVar1 = pUVar4->useKeyboard;
                }
                if (!bVar2 || cVar1 != '\0') {
                  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
                    func_0x00ba83b8();
                    pvVar3 = extraout_r3_05;
                  }
                  UICamera::Highlight(*(void **)(_DAT_00e65258 + 0x50),
                                      *(UnityEngine_GameObject **)
                                       ((int)*(void **)(_DAT_00e65258 + 0x50) + 0x60),true,pvVar3);
                }
                if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                pUVar5 = *(UnityEngine_GameObject **)(*(int *)(_DAT_00e65258 + 0x50) + 0x60);
                uStack_1a = 1;
                pvVar3 = (void *)func_0x00bcd24c(_DAT_00e63798,&uStack_1a);
                UICamera::Notify(pvVar3,pUVar5,_DAT_00e71d90,pvVar3,in_stack_ffffffe0);
                *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x3c) = 0;
              }
            }
          }
          return;
        }
        break;
      case 1:
        pUVar9 = __this->selectOnDown;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar2) {
          pUVar9 = __this->selectOnDown;
          if (pUVar9 == (UIButtonKeys *)0x0) {
            func_0x00bbf674();
          }
          pUVar5 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar9,(void *)0x0);
          goto LAB_001b8860;
        }
        break;
      case 2:
        pUVar9 = __this->selectOnRight;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar2) {
          pUVar9 = __this->selectOnRight;
          if (pUVar9 == (UIButtonKeys *)0x0) {
            func_0x00bbf674();
          }
          pUVar5 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar9,(void *)0x0);
          goto LAB_001b8860;
        }
        break;
      case 3:
        pUVar9 = __this->selectOnLeft;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar2) {
          pUVar9 = __this->selectOnLeft;
          if (pUVar9 == (UIButtonKeys *)0x0) {
            func_0x00bbf674();
          }
          pUVar5 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar9,(void *)0x0);
          goto LAB_001b8860;
        }
        break;
      default:
        if (key == 9) {
          if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar2 = UnityEngine.Input::GetKey((void *)0x0,0x130,(void *)0x0);
          if (!bVar2) {
            if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar2 = UnityEngine.Input::GetKey((void *)0x0,0x12f,(void *)0x0);
            if (!bVar2) {
              pUVar9 = __this->selectOnRight;
              if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                                 (void *)0x0);
              if (bVar2) {
                pUVar9 = __this->selectOnRight;
                if (pUVar9 == (UIButtonKeys *)0x0) {
                  func_0x00bbf674();
                }
                pUVar5 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)pUVar9,(void *)0x0);
              }
              else {
                pUVar9 = __this->selectOnDown;
                if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                bVar2 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)pUVar9,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar2) {
                  pUVar9 = __this->selectOnDown;
                  if (pUVar9 == (UIButtonKeys *)0x0) {
                    func_0x00bbf674();
                  }
                  pUVar5 = UnityEngine.Component::get_gameObject
                                     ((UnityEngine_Component *)pUVar9,(void *)0x0);
                }
                else {
                  pUVar9 = __this->selectOnUp;
                  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  bVar2 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,(UnityEngine_Object *)pUVar9,
                                     (UnityEngine_Object *)0x0,(void *)0x0);
                  if (bVar2) {
                    pUVar9 = __this->selectOnUp;
                    if (pUVar9 == (UIButtonKeys *)0x0) {
                      func_0x00bbf674();
                    }
                    pUVar5 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUVar9,(void *)0x0);
                  }
                  else {
                    pUVar9 = __this->selectOnLeft;
                    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
                       (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
                      func_0x00ba83b8();
                    }
                    bVar2 = UnityEngine.Object::op_Inequality
                                      ((void *)0x0,(UnityEngine_Object *)pUVar9,
                                       (UnityEngine_Object *)0x0,(void *)0x0);
                    if (!bVar2) {
                      return;
                    }
                    pUVar9 = __this->selectOnLeft;
                    if (pUVar9 == (UIButtonKeys *)0x0) {
                      func_0x00bbf674();
                    }
                    pUVar5 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUVar9,(void *)0x0);
                  }
                }
              }
              goto LAB_001b8860;
            }
          }
          pUVar9 = __this->selectOnLeft;
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar2) {
            pUVar9 = __this->selectOnLeft;
            if (pUVar9 == (UIButtonKeys *)0x0) {
              func_0x00bbf674();
            }
            pUVar5 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar9,(void *)0x0);
          }
          else {
            pUVar9 = __this->selectOnUp;
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar2) {
              pUVar9 = __this->selectOnUp;
              if (pUVar9 == (UIButtonKeys *)0x0) {
                func_0x00bbf674();
              }
              pUVar5 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUVar9,(void *)0x0);
            }
            else {
              pUVar9 = __this->selectOnDown;
              if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                                 (void *)0x0);
              if (bVar2) {
                pUVar9 = __this->selectOnDown;
                if (pUVar9 == (UIButtonKeys *)0x0) {
                  func_0x00bbf674();
                }
                pUVar5 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)pUVar9,(void *)0x0);
              }
              else {
                pUVar9 = __this->selectOnRight;
                if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                bVar2 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)pUVar9,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (!bVar2) {
                  return;
                }
                pUVar9 = __this->selectOnRight;
                if (pUVar9 == (UIButtonKeys *)0x0) {
                  func_0x00bbf674();
                }
                pUVar5 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)pUVar9,(void *)0x0);
              }
            }
          }
          goto LAB_001b8860;
        }
      }
    }
  }
  return;
}
