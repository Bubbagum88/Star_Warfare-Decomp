// UIDragList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragList__SetupCollider (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23b2e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetupCollider(UIDragList *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  Prime31_ThreadingCallbackHelper *x;
  UnityEngine_GameObject *__this_00;
  void *__this_01;
  undefined4 extraout_r2;
  UnityEngine_Vector3 value;
  float x_00;
  float y;
  float z;
  undefined8 uVar3;
  void *pvStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  void *apvStack_20 [3];
  
  if (cRam0141ea6c == '\0') {
    uVar2 = func_0x00e8e864(0x80000235);
    *(undefined4 *)PTR_DAT_0127f278 = uVar2;
    uVar2 = func_0x00e8e864(0x800000a0);
    *(undefined4 *)PTR_DAT_0127c6e4 = uVar2;
    cRam0141ea6c = '\x01';
  }
  x = (Prime31_ThreadingCallbackHelper *)
      UnityEngine.Component::GetComponent<GUILayer>
                ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127f278);
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (__this_00 == (UnityEngine_GameObject *)0x0) goto LAB_0023f3ba;
    x = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                  (__this_00,*(void **)PTR_DAT_0127c6e4);
  }
  value = UnityEngine.Vector3::get_zero(apvStack_20,(void *)0x0);
  if (x != (Prime31_ThreadingCallbackHelper *)0x0) {
    UnityEngine.BoxCollider::set_center((UnityEngine_BoxCollider *)x,value,apvStack_20[0]);
    uStack_28 = 0;
    pvStack_2c = (void *)0x0;
    uStack_24 = 0;
    UnityEngine.Vector3::_ctor(value,x_00,y,z,&pvStack_2c);
    UnityEngine.BoxCollider::set_size((UnityEngine_BoxCollider *)x,value,pvStack_2c);
    return;
  }
LAB_0023f3ba:
  uVar3 = func_0x00e899f0();
  __this_01 = (void *)uVar3;
  System.Object::_ctor(__this_01,(void *)0x0);
  *(int *)((int)__this_01 + 8) = (int)((ulonglong)uVar3 >> 0x20);
  *(undefined4 *)((int)__this_01 + 0xc) = extraout_r2;
  return;
}
