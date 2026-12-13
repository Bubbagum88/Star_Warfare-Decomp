// AvatarBuilder - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AvatarBuilder__AddAnimationsForUI (AvatarBuilder_o* __this, UnityEngine_GameObject_o* player, const MethodInfo* method);
// RVA 0x247a08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarBuilder::AddAnimationsForUI
               (AvatarBuilder *__this,UnityEngine_GameObject *player,void *method)

{
  System_String *str1;
  System_String *path;
  UnityEngine_Object *pUVar1;
  WWWBehaviorScript *__this_00;
  WWWBehaviorScript *__this_01;
  UnityEngine_AnimationState *__this_02;
  UnityEngine_AnimationClip *clip;
  void *in_r3;
  void *extraout_r3;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  void *method_15;
  void *method_16;
  void *method_17;
  void *method_18;
  UnityEngine_GameObject *__this_03;
  void *unaff_r6;
  
  if (cRam00e7268d == '\0') {
    func_0x00b9583c(0x615);
    cRam00e7268d = '\x01';
    in_r3 = extraout_r3;
  }
  __this->lastUserState = (UserState *)0x0;
  AddAnimation((AvatarBuilder *)&DAT_00e70b8c,_DAT_00e70b8c,player,in_r3);
  AddAnimation((AvatarBuilder *)&DAT_00e70d0c,_DAT_00e70d0c,player,method_00);
  AddAnimation((AvatarBuilder *)&DAT_00e70d18,_DAT_00e70d18,player,method_01);
  AddAnimation((AvatarBuilder *)&DAT_00e70d38,_DAT_00e70d38,player,method_02);
  AddAnimation((AvatarBuilder *)&DAT_00e70d30,_DAT_00e70d30,player,method_03);
  AddAnimation((AvatarBuilder *)&DAT_00e70d54,_DAT_00e70d54,player,method_04);
  AddAnimation((AvatarBuilder *)&DAT_00e70d4c,_DAT_00e70d4c,player,method_05);
  AddAnimation((AvatarBuilder *)&DAT_00e70d74,_DAT_00e70d74,player,method_06);
  AddAnimation((AvatarBuilder *)&DAT_00e70d68,_DAT_00e70d68,player,method_07);
  AddAnimation((AvatarBuilder *)&DAT_00e70db4,_DAT_00e70db4,player,method_08);
  AddAnimation((AvatarBuilder *)&DAT_00e70dac,_DAT_00e70dac,player,method_09);
  AddAnimation((AvatarBuilder *)&DAT_00e70dd0,_DAT_00e70dd0,player,method_10);
  AddAnimation((AvatarBuilder *)&DAT_00e70dc8,_DAT_00e70dc8,player,method_11);
  AddAnimation((AvatarBuilder *)&DAT_00e70df0,_DAT_00e70df0,player,method_12);
  AddAnimation((AvatarBuilder *)&DAT_00e70de4,_DAT_00e70de4,player,method_13);
  AddAnimation((AvatarBuilder *)&DAT_00e70e0c,_DAT_00e70e0c,player,method_14);
  AddAnimation((AvatarBuilder *)&DAT_00e70e08,_DAT_00e70e08,player,method_15);
  AddAnimation((AvatarBuilder *)&DAT_00e70bbc,_DAT_00e70bbc,player,method_16);
  AddAnimation((AvatarBuilder *)&DAT_00e70e18,_DAT_00e70e18,player,method_17);
  AddAnimation((AvatarBuilder *)&DAT_00e70bb8,_DAT_00e70bb8,player,method_18);
  str1 = _DAT_00e70e1c;
  if (cRam00e7268b == '\0') {
    func_0x00b9583c(0x613);
    cRam00e7268b = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  path = System.String::Concat((void *)0x0,_DAT_00e70d08,str1,(void *)0x0);
  pUVar1 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  __this_03 = (UnityEngine_GameObject *)0x0;
  if (pUVar1 != (UnityEngine_Object *)0x0) {
    if (pUVar1->klass != _DAT_00e64608) {
      pUVar1 = (UnityEngine_Object *)0x0;
    }
    __this_03 = (UnityEngine_GameObject *)pUVar1;
  }
  if (player == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(player,_DAT_00e68910);
  if (__this_03 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_03,_DAT_00e68910);
  if (__this_01 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)__this_01,str1,(void *)0x0);
  if (__this_02 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  clip = UnityEngine.AnimationState::get_clip(__this_02,(void *)0x0);
  if (__this_00 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Animation::AddClip
            ((UnityEngine_Animation *)__this_00,clip,str1,-0x80000000,0x7fffffff,false,unaff_r6);
  return;
}
