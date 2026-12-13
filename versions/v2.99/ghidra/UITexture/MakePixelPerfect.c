// UITexture - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITexture__MakePixelPerfect (UITexture_o* __this, const MethodInfo* method);
// RVA 0x524db4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::MakePixelPerfect(UITexture *__this,void *method)

{
  bool bVar1;
  UnityEngine_Object *x;
  UnityEngine_Transform *pUVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  undefined8 extraout_var;
  undefined1 auVar8 [12];
  undefined1 auVar9 [12];
  UnityEngine_Vector3 value;
  undefined8 extraout_var_00;
  UnityEngine_Transform UStack_5c;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  if (cRam00e731b0 == '\0') {
    func_0x00b9583c(0x2efe);
    cRam00e731b0 = '\x01';
  }
  fStack_34 = 0.0;
  fStack_38 = 0.0;
  fStack_3c = 0.0;
  fStack_44 = 0.0;
  fStack_48 = 0.0;
  fStack_4c = 0.0;
  fStack_40 = 0.0;
  fStack_50 = 0.0;
  x = (UnityEngine_Object *)
      (**(code **)((int)__this->klass + 0xe4))(__this,*(undefined4 *)((int)__this->klass + 0xe8));
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar2 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localScale(&UStack_5c,pUVar2);
    if (x == (UnityEngine_Object *)0x0) {
      func_0x00bbf674();
    }
    uVar3 = (**(code **)((int)x->klass + 0xd4))(x,*(undefined4 *)((int)x->klass + 0xd8));
    fStack_40 = (__this->mRect).m_XMin;
    fStack_3c = (__this->mRect).m_YMin;
    fStack_38 = (__this->mRect).m_Width;
    fStack_34 = (__this->mRect).m_Height;
    fVar4 = (float)func_0x00ae9298(&fStack_40,0);
    fVar6 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
    if (x == (UnityEngine_Object *)0x0) {
      func_0x00bbf674();
    }
    uVar3 = (**(code **)((int)x->klass + 0xdc))(x,*(undefined4 *)((int)x->klass + 0xe0));
    fStack_50 = (__this->mRect).m_XMin;
    fStack_4c = (__this->mRect).m_YMin;
    fStack_48 = (__this->mRect).m_Width;
    fStack_44 = (__this->mRect).m_Height;
    fVar5 = (float)func_0x00ae92b8(&fStack_50,0);
    auVar8._4_8_ = extraout_var;
    auVar8._0_4_ = uVar3;
    auVar9._0_8_ = auVar8._0_8_;
    auVar9._8_4_ = fVar5;
    value._4_8_ = auVar9._4_8_;
    fVar7 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
    value.x = fVar7 * fVar5;
    pUVar2 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var_00;
      value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    }
    UnityEngine.Transform::set_localScale(pUVar2,value,(void *)(fVar6 * fVar4));
  }
  UIWidget::MakePixelPerfect((UIWidget *)__this,(void *)0x0);
  return;
}
