// SWSkill - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SWSkill__set_SkillButton (SWSkill_o* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0x180198

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWSkill::set_SkillButton(SWSkill *__this,UnityEngine_GameObject *value,void *method)

{
  bool bVar1;
  SWSkill *__this_00;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  System_String *pSVar5;
  void *pvVar6;
  void *method_00;
  UserStateUI_SkillUI *__this_01;
  UnityEngine_GameObject *pUVar7;
  UISprite *pUVar8;
  UISprite *pUVar9;
  uint uVar10;
  int iStack_2c;
  int iStack_28;
  
  if (cRam00e722be == '\0') {
    func_0x00b9583c(0x28c3);
    cRam00e722be = '\x01';
  }
  __this->mSkillButton = value;
  __this_01 = __this-><SkillUI>k__BackingField;
  if (__this_01 == (UserStateUI_SkillUI *)0x0) {
    func_0x00bbf674();
  }
  uVar10 = 0;
  __this_00 = (SWSkill *)UserStateUI.SkillUI::get_SkillId(__this_01,(void *)0x0);
  iVar2 = GetSkillIconId(__this_00,(int)__this_00,method_00);
  pUVar7 = __this->mSkillButton;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = UnityEngine.GameObject::GetComponentsInChildren<UISprite>(pUVar7,true,_DAT_00e6932c);
  while( true ) {
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar10) break;
    if (*(uint *)((int)pvVar3 + 0xc) <= uVar10) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar9 = *(UISprite **)((int)pvVar3 + uVar10 * 4 + 0x10);
    if (pUVar9 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar5 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(pSVar5,_DAT_00e71cd4,(void *)0x0);
    if (bVar1) {
      __this->mSkillSprite = pUVar9;
      iStack_28 = iVar2 + 1;
      pvVar6 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_28);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar5 = System.String::Concat((void *)0x0,_DAT_00e71cd8,pvVar6,(void *)0x0);
      if (pUVar9 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      UISprite::set_spriteName(pUVar9,pSVar5,(void *)0x0);
      pUVar8 = __this->mSkillSprite;
      if (pUVar8 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pUVar8->klass + 0x10c))(pUVar8,*(undefined4 *)((int)pUVar8->klass + 0x110));
    }
    if (pUVar9 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar5 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(pSVar5,_DAT_00e71cdc,(void *)0x0);
    if (bVar1) {
      __this->mSkillShadow = pUVar9;
      iStack_2c = iVar2;
      pvVar6 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_2c);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar5 = System.String::Concat((void *)0x0,_DAT_00e71cd8,pvVar6,(void *)0x0);
      if (pUVar9 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      UISprite::set_spriteName(pUVar9,pSVar5,(void *)0x0);
      pUVar9 = __this->mSkillShadow;
      if (pUVar9 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pUVar9->klass + 0x10c))(pUVar9,*(undefined4 *)((int)pUVar9->klass + 0x110));
    }
    uVar10 = uVar10 + 1;
  }
  return;
}
