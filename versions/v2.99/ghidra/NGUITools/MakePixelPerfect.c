// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NGUITools__MakePixelPerfect (Il2CppObject* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x2e8900

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::MakePixelPerfect(void *__this,UnityEngine_Transform *t,void *method)

{
  bool bVar1;
  UISprite *x;
  int iVar2;
  UnityEngine_Transform *t_00;
  void *pvVar3;
  void *extraout_r1;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  int index;
  UnityEngine_Vector3 UVar4;
  undefined8 extraout_var;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_01;
  void *apvStack_50 [3];
  UnityEngine_Transform UStack_44;
  void *apvStack_38 [3];
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e7297b == '\0') {
    func_0x00b9583c(0x1d41);
    cRam00e7297b = '\x01';
  }
  if (t == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  x = UnityEngine.Component::GetComponent<UISprite>((UnityEngine_Component *)t,_DAT_00e6894c);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (x == (UISprite *)0x0) {
      func_0x00bbf674();
    }
                    /* WARNING: Could not recover jumptable at 0x002f89cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)x->klass + 0x10c))(x,*(undefined4 *)((int)x->klass + 0x110));
    return;
  }
  if (t == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar4 = UnityEngine.Transform::get_localPosition(&UStack_2c,t);
  pvVar3 = (void *)(uint)*(byte *)((int)_DAT_00e64fd4 + 0xb2);
  if (((*(byte *)((int)_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
     (pvVar3 = *(void **)((int)_DAT_00e64fd4 + 0x60), pvVar3 == (void *)0x0)) {
    UVar4.x = (float)func_0x00ba83b8();
    UVar4.y = (float)(int)extraout_var;
    UVar4.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    pvVar3 = extraout_r1;
  }
  value = Round(apvStack_38,UVar4,pvVar3);
  if (t == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_00;
    value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  UnityEngine.Transform::set_localPosition(t,value,apvStack_38[0]);
  if (t == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar4 = UnityEngine.Transform::get_localScale(&UStack_44,t);
  value_00 = Round(apvStack_50,UVar4,method_00);
  if (t == (UnityEngine_Transform *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)(int)extraout_var_01;
    value_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  UnityEngine.Transform::set_localScale(t,value_00,apvStack_50[0]);
  if (t == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  index = 0;
  iVar2 = UnityEngine.Transform::get_childCount(t,(void *)0x0);
  if (0 < iVar2) {
    do {
      if (t == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      t_00 = UnityEngine.Transform::GetChild(t,index,(void *)0x0);
      pvVar3 = _DAT_00e64fd4;
      method_01 = extraout_r2;
      if (((*(byte *)((int)_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e64fd4 + 0x60) == 0)) {
        pvVar3 = (void *)func_0x00ba83b8();
        method_01 = extraout_r2_00;
      }
      MakePixelPerfect(pvVar3,t_00,method_01);
      index = index + 1;
    } while (iVar2 != index);
  }
  return;
}
