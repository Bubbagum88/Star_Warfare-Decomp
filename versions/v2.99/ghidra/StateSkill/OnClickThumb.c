// StateSkill - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateSkill__OnClickThumb (StateSkill_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x120904

/* WARNING: Removing unreachable block (ram,0x00130c0c) */
/* WARNING: Removing unreachable block (ram,0x00130c14) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateSkill::OnClickThumb(StateSkill *__this,UnityEngine_GameObject *go,void *method)

{
  int iVar1;
  SWSkill *__this_00;
  UnityEngine_GameObject *pUVar2;
  UserStateUI_SkillUI *pUVar3;
  System_String *message;
  GameUITouchEvent *__this_01;
  void *pvVar4;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e62f7a == '\0') {
    func_0x00b9583c(0x2781);
    cRam00e62f7a = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  ComponentUI::OnClickThumb((ComponentUI *)__this,go,(void *)0x0);
  pvVar4 = __this->mSkillList;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_48,pvVar4);
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  uStack_30 = uStack_40;
  uStack_2c = uStack_3c;
  do {
    iVar1 = func_0x0097fc68(&uStack_38,_DAT_00e693a0);
    if (iVar1 == 0) goto LAB_00130bf0;
    __this_00 = (SWSkill *)func_0x0097fd2c(&uStack_38,_DAT_00e6939c);
    if (__this_00 == (SWSkill *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = SWSkill::get_SkillButton(__this_00,(void *)0x0);
    if (go == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = (**(code **)((int)go->klass + 0xb4))(go,pUVar2,*(undefined4 *)((int)go->klass + 0xb8));
  } while (iVar1 == 0);
  if (__this_00 == (SWSkill *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = SWSkill::get_SkillUI(__this_00,(void *)0x0);
  if (pUVar3 == (UserStateUI_SkillUI *)0x0) {
    func_0x00bbf674();
  }
  iStack_4c = UserStateUI.SkillUI::get_SkillId(pUVar3,(void *)0x0);
  pvVar4 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_4c);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  message = System.String::Concat((void *)0x0,_DAT_00e71c2c,pvVar4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  __this_01 = (GameUITouchEvent *)func_0x00bcd2dc(_DAT_00e65100);
  GameUITouchEvent::_ctor(__this_01,(void *)0x0);
  if (__this_01 == (GameUITouchEvent *)0x0) {
    func_0x00bbf674();
  }
  GameUITouchEvent::set_EventID(__this_01,5,(void *)0x0);
  if (__this_01 == (GameUITouchEvent *)0x0) {
    func_0x00bbf674();
  }
  GameUITouchEvent::set_EventAction(__this_01,0,(void *)0x0);
  if (__this_00 == (SWSkill *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = SWSkill::get_SkillUI(__this_00,(void *)0x0);
  if (pUVar3 == (UserStateUI_SkillUI *)0x0) {
    func_0x00bbf674();
  }
  iStack_50 = UserStateUI.SkillUI::get_SkillId(pUVar3,(void *)0x0);
  pvVar4 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_50);
  if (__this_01 == (GameUITouchEvent *)0x0) {
    func_0x00bbf674();
  }
  GameUITouchEvent::set_ArgObject(__this_01,pvVar4,(void *)0x0);
  ComponentUI::AddTouchEventToGameUI((ComponentUI *)__this,__this_01,(void *)0x0);
LAB_00130bf0:
  func_0x0097fc48(&uStack_38,_DAT_00e693a4);
  return;
}
