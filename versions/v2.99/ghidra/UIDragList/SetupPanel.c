// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragList__SetupPanel (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b14a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetupPanel(UIDragList *__this,void *method)

{
  UnityEngine_Vector4 value;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  UISprite *__this_00;
  UnityEngine_GameObject *__this_01;
  UnityEngine_Transform *pUVar3;
  undefined4 uVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined8 uVar5;
  undefined4 extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  float fVar6;
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  UnityEngine_Transform UStack_38;
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e72f51 == '\0') {
    func_0x00b9583c(0x2c7b);
    cRam00e72f51 = '\x01';
  }
  __this_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this,_DAT_00e68950);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this_00,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    __this_01 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (__this_01 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = (UISprite *)
                UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(__this_01,_DAT_00e69568);
  }
  if (__this_00 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UIPanel::set_clipping((UIPanel *)__this_00,1,(void *)0x0);
  pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localPosition(&UStack_2c,pUVar3);
  pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar1 = UnityEngine.Transform::get_localPosition(&UStack_38,pUVar3);
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  pvStack_48 = (void *)0x0;
  uVar4 = func_0x00af98ac(__this->height,UVar1.y,&pvStack_48,(uint)UStack_2c.klass ^ 0x80000000,
                          (uint)UStack_38.monitor ^ 0x80000000,__this->width,__this->height,0);
  uVar5 = CONCAT44(extraout_s2,extraout_s1);
  fVar6 = extraout_s3;
  if (__this_00 == (UISprite *)0x0) {
    uVar4 = func_0x00bbf674();
    uVar5 = CONCAT44(extraout_s2_00,extraout_s1_00);
    fVar6 = extraout_s3_00;
  }
  value.y = (float)(int)uVar5;
  value.z = (float)(int)((ulonglong)uVar5 >> 0x20);
  value.x = (float)uVar4;
  value.w = fVar6;
  UIPanel::set_clipRange((UIPanel *)__this_00,value,pvStack_48);
  return;
}
