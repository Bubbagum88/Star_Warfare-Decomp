// StateSkill - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateSkill__Update (StateSkill_o* __this, const MethodInfo* method);
// RVA 0x12025c

/* WARNING: Removing unreachable block (ram,0x001308a8) */
/* WARNING: Removing unreachable block (ram,0x001308b0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateSkill::Update(StateSkill *__this,void *method)

{
  bool bVar1;
  int iVar2;
  SWSkill *__this_00;
  UserStateUI_SkillUI *pUVar3;
  UISprite *pUVar4;
  float extraout_r0;
  void *method_00;
  DeviceLogUI *pDVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_GameObject *pUVar7;
  UnityEngine_Transform *pUVar8;
  UITweenX *__this_01;
  WWWBehaviorScript *__this_02;
  void *method_01;
  UIGrid *__this_03;
  float value;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_02;
  undefined8 extraout_var_01;
  UnityEngine_Transform UStack_74;
  UnityEngine_Transform UStack_68;
  UnityEngine_Transform UStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam00e62f79 == '\0') {
    func_0x00b9583c(0x2783);
    method = (void *)0x1;
    cRam00e62f79 = '\x01';
  }
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  method_01 = __this->mSkillList;
  if (method_01 == (void *)0x0) {
    func_0x00bbf674(0,method);
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_50,method_01);
  uStack_40 = uStack_50;
  uStack_3c = uStack_4c;
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  while (iVar2 = func_0x0097fc68(&uStack_40,_DAT_00e693a0), iVar2 != 0) {
    __this_00 = (SWSkill *)func_0x0097fd2c(&uStack_40,_DAT_00e6939c);
    if (__this_00 == (SWSkill *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = SWSkill::get_SkillUI(__this_00,(void *)0x0);
    if (pUVar3 == (UserStateUI_SkillUI *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = UserStateUI.SkillUI::get_IsUse(pUVar3,(void *)0x0);
    if (bVar1) {
      if (__this_00 == (SWSkill *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = SWSkill::get_SkillSprite(__this_00,(void *)0x0);
      if (__this_00 == (SWSkill *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = SWSkill::get_SkillUI(__this_00,(void *)0x0);
      if (pUVar3 == (UserStateUI_SkillUI *)0x0) {
        func_0x00bbf674();
      }
      UserStateUI.SkillUI::get_PercentOfUsingTime(pUVar3,(void *)0x0);
      if (pUVar4 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      UISprite::set_fillAmount(pUVar4,1.0 - extraout_r0,(void *)(1.0 - extraout_r0));
    }
    else {
      if (__this_00 == (SWSkill *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = SWSkill::get_SkillUI(__this_00,(void *)0x0);
      if (pUVar3 == (UserStateUI_SkillUI *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UserStateUI.SkillUI::get_IsCoolDown(pUVar3,(void *)0x0);
      if (bVar1) {
        if (__this_00 == (SWSkill *)0x0) {
          func_0x00bbf674();
        }
        SWSkill::set_IsJustCoolDown(__this_00,false,(void *)0x0);
        if (__this_00 == (SWSkill *)0x0) {
          func_0x00bbf674();
        }
        pUVar4 = SWSkill::get_SkillSprite(__this_00,(void *)0x0);
        if (__this_00 == (SWSkill *)0x0) {
          func_0x00bbf674();
        }
        pUVar3 = SWSkill::get_SkillUI(__this_00,(void *)0x0);
        if (pUVar3 == (UserStateUI_SkillUI *)0x0) {
          func_0x00bbf674();
        }
        value = UserStateUI.SkillUI::get_PercentOfCoolDownTime(pUVar3,(void *)0x0);
        if (pUVar4 == (UISprite *)0x0) {
          value = (float)func_0x00bbf674();
        }
        UISprite::set_fillAmount(pUVar4,value,method_00);
      }
      else {
        if (__this_00 == (SWSkill *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = SWSkill::get_IsJustCoolDown(__this_00,(void *)0x0);
        if (!bVar1) {
          if (__this_00 == (SWSkill *)0x0) {
            func_0x00bbf674();
          }
          pUVar3 = SWSkill::get_SkillUI(__this_00,(void *)0x0);
          if (pUVar3 == (UserStateUI_SkillUI *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = UserStateUI.SkillUI::get_IsJustCoolDownFinish(pUVar3,(void *)0x0);
          if (bVar1) {
            if (__this_00 == (SWSkill *)0x0) {
              func_0x00bbf674();
            }
            SWSkill::set_IsJustCoolDown(__this_00,true,(void *)0x0);
            if (__this_00 == (SWSkill *)0x0) {
              func_0x00bbf674();
            }
            pDVar5 = (DeviceLogUI *)SWSkill::get_SkillButton(__this_00,(void *)0x0);
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pDVar5 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar5,_DAT_00e683b0);
            if (pDVar5 == (DeviceLogUI *)0x0) {
              func_0x00bbf674();
            }
            pUVar6 = UnityEngine.GameObject::get_transform
                               ((UnityEngine_GameObject *)pDVar5,(void *)0x0);
            __this_03 = __this->skillGrid;
            if (__this_03 == (UIGrid *)0x0) {
              func_0x00bbf674();
            }
            pUVar7 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)__this_03,(void *)0x0);
            if (pUVar7 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pUVar8 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
            if (pUVar6 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::set_parent(pUVar6,pUVar8,(void *)0x0);
            if (pDVar5 == (DeviceLogUI *)0x0) {
              func_0x00bbf674();
            }
            pUVar6 = UnityEngine.GameObject::get_transform
                               ((UnityEngine_GameObject *)pDVar5,(void *)0x0);
            if (__this_00 == (SWSkill *)0x0) {
              func_0x00bbf674();
            }
            pUVar7 = SWSkill::get_SkillButton(__this_00,(void *)0x0);
            if (pUVar7 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pUVar8 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
            if (pUVar8 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            value_00 = UnityEngine.Transform::get_localPosition(&UStack_5c,pUVar8);
            if (pUVar6 == (UnityEngine_Transform *)0x0) {
              value_00.x = (float)func_0x00bbf674();
              value_00.y = (float)(int)extraout_var;
              value_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
            }
            UnityEngine.Transform::set_localPosition(pUVar6,value_00,UStack_5c.klass);
            if (pDVar5 == (DeviceLogUI *)0x0) {
              func_0x00bbf674();
            }
            pUVar6 = UnityEngine.GameObject::get_transform
                               ((UnityEngine_GameObject *)pDVar5,(void *)0x0);
            if (__this_00 == (SWSkill *)0x0) {
              func_0x00bbf674();
            }
            pUVar7 = SWSkill::get_SkillButton(__this_00,(void *)0x0);
            if (pUVar7 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pUVar8 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
            if (pUVar8 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            value_01 = UnityEngine.Transform::get_localEulerAngles(&UStack_68,pUVar8);
            if (pUVar6 == (UnityEngine_Transform *)0x0) {
              value_01.x = (float)func_0x00bbf674();
              value_01.y = (float)(int)extraout_var_00;
              value_01.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            }
            UnityEngine.Transform::set_localEulerAngles(pUVar6,value_01,UStack_68.klass);
            if (pDVar5 == (DeviceLogUI *)0x0) {
              func_0x00bbf674();
            }
            pUVar6 = UnityEngine.GameObject::get_transform
                               ((UnityEngine_GameObject *)pDVar5,(void *)0x0);
            if (__this_00 == (SWSkill *)0x0) {
              func_0x00bbf674();
            }
            pUVar7 = SWSkill::get_SkillButton(__this_00,(void *)0x0);
            if (pUVar7 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pUVar8 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
            if (pUVar8 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            value_02 = UnityEngine.Transform::get_localScale(&UStack_74,pUVar8);
            if (pUVar6 == (UnityEngine_Transform *)0x0) {
              value_02.x = (float)func_0x00bbf674();
              value_02.y = (float)(int)extraout_var_01;
              value_02.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            }
            UnityEngine.Transform::set_localScale(pUVar6,value_02,UStack_74.klass);
            if (pDVar5 == (DeviceLogUI *)0x0) {
              func_0x00bbf674();
            }
            __this_01 = (UITweenX *)
                        UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                                  ((UnityEngine_GameObject *)pDVar5,_DAT_00e69324);
            if (__this_01 == (UITweenX *)0x0) {
              func_0x00bbf674();
            }
            UITweenX::PlayForward(__this_01,(void *)0x0);
            if (pDVar5 == (DeviceLogUI *)0x0) {
              func_0x00bbf674();
            }
            __this_02 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                                  ((UnityEngine_GameObject *)pDVar5,_DAT_00e69300);
            if (__this_02 == (WWWBehaviorScript *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_02,true,(void *)0x0);
          }
        }
      }
    }
  }
  func_0x0097fc48(&uStack_40,_DAT_00e693a4);
  return;
}
