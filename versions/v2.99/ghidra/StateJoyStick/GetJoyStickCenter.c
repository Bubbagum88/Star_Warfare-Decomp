// StateJoyStick - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o StateJoyStick__GetJoyStickCenter (StateJoyStick_o* __this, UnityEngine_Transform_o* joyStick, UnityEngine_Transform_o* center, bool left, const MethodInfo* method);
// RVA 0x11ca98

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
StateJoyStick::GetJoyStickCenter
          (StateJoyStick *__this,UnityEngine_Transform *joyStick,UnityEngine_Transform *center,
          bool left,void *method)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  bool bVar9;
  UnityEngine_Transform *pUVar10;
  UISprite *x;
  UnityEngine_GameObject *go;
  UIInput *__this_00;
  int iVar11;
  uint in_fpscr;
  UnityEngine_Vector2 UVar12;
  UnityEngine_Vector3 UVar13;
  ulonglong extraout_var;
  ulonglong extraout_var_00;
  ulonglong extraout_var_01;
  ulonglong extraout_var_02;
  ulonglong extraout_var_03;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_04;
  ulonglong extraout_var_05;
  ulonglong extraout_var_06;
  ulonglong extraout_var_07;
  undefined8 uVar14;
  undefined8 extraout_var_08;
  UnityEngine_Vector3 v;
  undefined8 extraout_var_09;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar15;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar16;
  float d;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar17;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [12];
  UnityEngine_Transform UStack_3c;
  
  if (cRam00e62f67 == '\0') {
    func_0x00b9583c(0x276f,joyStick,center,left);
    cRam00e62f67 = '\x01';
  }
  if (center == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)center,(void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar13 = UnityEngine.Transform::get_localPosition(&UStack_3c,pUVar10);
  if (center == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    auVar1._8_4_ = 0;
    auVar1._0_8_ = extraout_var;
    UVar13 = (UnityEngine_Vector3)(auVar1 << 0x20);
  }
  pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)center,(void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    auVar2._8_4_ = 0;
    auVar2._0_8_ = extraout_var_00;
    UVar13 = (UnityEngine_Vector3)(auVar2 << 0x20);
  }
  pUVar10 = UnityEngine.Transform::get_parent(pUVar10,(void *)0x0);
  while( true ) {
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
      auVar3._8_4_ = 0;
      auVar3._0_8_ = extraout_var_01;
      UVar13 = (UnityEngine_Vector3)(auVar3 << 0x20);
    }
    bVar9 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar9) break;
    if (pUVar10 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      auVar4._8_4_ = 0;
      auVar4._0_8_ = extraout_var_02;
      UVar13 = (UnityEngine_Vector3)(auVar4 << 0x20);
    }
    x = UnityEngine.Component::GetComponent<UISprite>
                  ((UnityEngine_Component *)pUVar10,_DAT_00e6934c);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
      auVar5._8_4_ = 0;
      auVar5._0_8_ = extraout_var_03;
      UVar13 = (UnityEngine_Vector3)(auVar5 << 0x20);
    }
    bVar9 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar9) break;
    if (pUVar10 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    a = UnityEngine.Transform::get_localPosition(&UStack_3c,pUVar10);
    uVar15 = extraout_s3;
    uVar17 = extraout_s4;
    fVar16 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = (float)(int)extraout_var_04;
      a.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
      uVar15 = extraout_s3_00;
      uVar17 = extraout_s4_00;
      fVar16 = extraout_s5_00;
    }
    b.y = (float)uVar17;
    b.x = (float)uVar15;
    b.z = fVar16;
    UVar13 = UnityEngine.Vector3::op_Addition(auStack_48,a,b,(void *)0x0);
    if (pUVar10 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      auVar6._8_4_ = 0;
      auVar6._0_8_ = extraout_var_05;
      UVar13 = (UnityEngine_Vector3)(auVar6 << 0x20);
    }
    pUVar10 = UnityEngine.Transform::get_parent(pUVar10,(void *)0x0);
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)joyStick,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
    auVar7._8_4_ = 0;
    auVar7._0_8_ = extraout_var_06;
    UVar13 = (UnityEngine_Vector3)(auVar7 << 0x20);
  }
  __this_00 = NGUITools::FindInParents<UIInput>((void *)0x0,go,_DAT_00e692cc);
  if (__this_00 == (UIInput *)0x0) {
    func_0x00bbf674();
    auVar8._8_4_ = 0;
    auVar8._0_8_ = extraout_var_07;
    UVar13 = (UnityEngine_Vector3)(auVar8 << 0x20);
  }
  iVar11 = UIRoot::get_activeHeight((UIRoot *)__this_00,(void *)0x0);
  uVar14 = UVar13._4_8_;
  VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
  iVar11 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar16 = extraout_s3_01;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
    fVar16 = extraout_s3_02;
    uVar14 = extraout_var_08;
  }
  UVar13.x = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
  UVar13.y = (float)(int)uVar14;
  UVar13.z = (float)(int)((ulonglong)uVar14 >> 0x20);
  UVar13 = UnityEngine.Vector3::op_Multiply(&UStack_3c,UVar13,fVar16,(void *)0x0);
  UVar13 = UnityEngine.Vector3::op_Division(auStack_48,UVar13,d,(void *)0x0);
  b_00.y = (float)extraout_s4_01;
  b_00.x = (float)extraout_s3_03;
  b_00.z = extraout_s5_01;
  v = UnityEngine.Vector3::op_Addition(auStack_54,UVar13,b_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    v.x = (float)func_0x00ba83b8();
    v.y = (float)(int)extraout_var_09;
    v.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
  }
  UVar12 = UnityEngine.Vector2::op_Implicit(__this,v,(void *)0x0);
  return UVar12;
}
