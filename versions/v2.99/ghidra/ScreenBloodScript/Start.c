// ScreenBloodScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ScreenBloodScript__Start (ScreenBloodScript_o* __this, const MethodInfo* method);
// RVA 0x1cb6b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenBloodScript::Start(ScreenBloodScript *__this,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  bool bVar1;
  UISprite *__this_00;
  UnityEngine_Material *__this_01;
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_Transform *pUVar3;
  System_String *name;
  float fVar4;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined8 uVar5;
  void *pvStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  void *pvStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam00e72452 == '\0') {
    func_0x00b9583c(0x23e2);
    cRam00e72452 = '\x01';
  }
  __this_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this,_DAT_00e68948);
  if (__this_00 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)__this_00,(void *)0x0);
  name = __this->alphaPropertyName;
  if (__this_01 == (UnityEngine_Material *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Material::GetFloat(__this_01,name,(void *)0x0);
  __this->alpha = extraout_r0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startTime = extraout_r0_00;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar2 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e718a8,(void *)0x0);
    __this->blood = pUVar2;
    pUVar2 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e71634,(void *)0x0);
    __this->deadblood = pUVar2;
    pUVar2 = __this->blood;
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
    uStack_20 = 0;
    uStack_24 = 0;
    pvStack_28 = (void *)0x0;
    uVar5 = func_0x00ae7d38(&pvStack_28,0x40851eb8,0x4019999a,0x3f800000,0);
    fVar4 = (float)uVar5;
    uVar5 = CONCAT44(extraout_s2,(int)((ulonglong)uVar5 >> 0x20));
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      uVar5 = func_0x00bbf674();
      fVar4 = (float)uVar5;
      uVar5 = CONCAT44(extraout_s2_00,(int)((ulonglong)uVar5 >> 0x20));
    }
    value.y = (float)(int)uVar5;
    value.z = (float)(int)((ulonglong)uVar5 >> 0x20);
    value.x = fVar4;
    UnityEngine.Transform::set_localScale(pUVar3,value,pvStack_28);
    pUVar2 = __this->deadblood;
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
    uStack_30 = 0;
    uStack_34 = 0;
    pvStack_38 = (void *)0x0;
    uVar5 = func_0x00ae7d38(&pvStack_38,0x40851eb8,0x4019999a,0x3f800000,0);
    fVar4 = (float)uVar5;
    uVar5 = CONCAT44(extraout_s2_01,(int)((ulonglong)uVar5 >> 0x20));
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      uVar5 = func_0x00bbf674();
      fVar4 = (float)uVar5;
      uVar5 = CONCAT44(extraout_s2_02,(int)((ulonglong)uVar5 >> 0x20));
    }
    value_00.y = (float)(int)uVar5;
    value_00.z = (float)(int)((ulonglong)uVar5 >> 0x20);
    value_00.x = fVar4;
    UnityEngine.Transform::set_localScale(pUVar3,value_00,pvStack_38);
  }
  return;
}
