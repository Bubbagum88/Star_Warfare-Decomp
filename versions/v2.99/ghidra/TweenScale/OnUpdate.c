// TweenScale - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenScale__OnUpdate (TweenScale_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x19c508

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenScale::OnUpdate(TweenScale *__this,float factor,bool isFinished,void *method)

{
  bool bVar1;
  UnityEngine_Transform *__this_00;
  UnityEngine_GameObject *go;
  UIInput *x;
  void *method_00;
  UITable *pUVar2;
  undefined8 in_register_00000304;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_01;
  float extraout_s3;
  float extraout_s3_00;
  float d;
  float d_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  void *apvStack_4c [3];
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [12];
  
  method_00 = (void *)(uint)isFinished;
  if (cRam00e7234f == '\0') {
    func_0x00b9583c(factor,0x2aa3);
    method_00 = (void *)0x1;
    cRam00e7234f = '\x01';
    in_register_00000304 = extraout_var;
  }
  __this_00 = get_cachedTransform(__this,method_00);
  d = extraout_s3;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
    d = extraout_s3_00;
    in_register_00000304 = extraout_var_00;
  }
  UVar3.x = 1.0 - (float)(uint)isFinished;
  UVar3.y = (float)(int)in_register_00000304;
  UVar3.z = (float)(int)((ulonglong)in_register_00000304 >> 0x20);
  UVar3 = UnityEngine.Vector3::op_Multiply(auStack_34,UVar3,d,(void *)0x0);
  UVar3 = UnityEngine.Vector3::op_Multiply(auStack_40,UVar3,d_00,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3_01;
  b.z = extraout_s5;
  value = UnityEngine.Vector3::op_Addition(apvStack_4c,UVar3,b,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_01;
    value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  UnityEngine.Transform::set_localScale(__this_00,value,apvStack_4c[0]);
  if (__this->updateTable != false) {
    pUVar2 = __this->mTable;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      x = NGUITools::FindInParents<UIInput>((void *)0x0,go,_DAT_00e68b68);
      __this->mTable = (UITable *)x;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        __this->updateTable = false;
        return;
      }
    }
    pUVar2 = __this->mTable;
    if (pUVar2 == (UITable *)0x0) {
      func_0x00bbf674();
    }
    pUVar2->repositionNow = true;
  }
  return;
}
