// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* UILabel__get_processedText (UILabel_o* __this, const MethodInfo* method);
// RVA 0x407078

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UILabel::get_processedText(UILabel *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  void *extraout_r1;
  void *method_00;
  void *pvVar3;
  UnityEngine_Vector3 lhs;
  undefined8 extraout_var;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar4;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar5;
  float extraout_s5;
  float extraout_s5_00;
  float fVar6;
  UnityEngine_Vector3 rhs;
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e72d77 == '\0') {
    func_0x00b9583c(0x2d1a);
    cRam00e72d77 = '\x01';
  }
  pvVar3 = (void *)(__this->mLastScale).x;
  pUVar2 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  lhs = UnityEngine.Transform::get_localScale(&UStack_2c,pUVar2);
  uVar4 = extraout_s3;
  uVar5 = extraout_s4;
  fVar6 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    lhs.x = (float)func_0x00ba83b8();
    lhs.y = (float)(int)extraout_var;
    lhs.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar4 = extraout_s3_00;
    uVar5 = extraout_s4_00;
    fVar6 = extraout_s5_00;
  }
  rhs.y = (float)uVar5;
  rhs.x = (float)uVar4;
  rhs.z = fVar6;
  bVar1 = UnityEngine.Vector3::op_Inequality((void *)0x0,lhs,rhs,pvVar3);
  pvVar3 = extraout_r1;
  if (bVar1) {
    pUVar2 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localScale(&UStack_2c,pUVar2);
    (__this->mLastScale).x = (float)UStack_2c.klass;
    (__this->mLastScale).y = (float)UStack_2c.monitor;
    (__this->mLastScale).z = (float)UStack_2c.m_CachedPtr;
    __this->mShouldBeProcessed = true;
    pvVar3 = UStack_2c.monitor;
  }
  bVar1 = get_hasChanged(__this,pvVar3);
  if (bVar1) {
    ProcessText(__this,method_00);
  }
  return __this->mProcessedText;
}
