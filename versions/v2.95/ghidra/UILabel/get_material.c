// UILabel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Material_o* UILabel__get_material (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4fc68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UILabel::get_material(UILabel *__this,void *method)

{
  bool bVar1;
  UnityEngine_Material *x;
  void *__this_00;
  UnityEngine_Material *extraout_r0;
  void *method_00;
  UILabel *__this_01;
  void *method_01;
  void *method_02;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 v;
  undefined1 auStack_3c [12];
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  x = UIWidget::get_material((UIWidget *)__this,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    x = (UnityEngine_Material *)0x0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mFont,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (__this->mFont == (UIFont *)0x0) {
        __this_00 = (void *)func_0x00e899f0();
        v.y = (float)(int)extraout_var;
        v.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        v.x = extraout_s0;
        bVar1 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)__this_01->mFont,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          v = UnityEngine.Vector3::get_one(auStack_3c,(void *)0x0);
        }
        else {
          bVar1 = get_hasChanged(__this_01,method_01);
          if (bVar1) {
            ProcessText(__this_01,method_02);
          }
        }
        UnityEngine.Vector2::op_Implicit(__this_00,v,(void *)0x0);
        return extraout_r0;
      }
      x = UIFont::get_material(__this->mFont,method_00);
    }
    func_0x00e97d5c(&uStack_18,5,__this);
    (*(code *)*puStack_14)(uStack_18,x);
  }
  return x;
}
