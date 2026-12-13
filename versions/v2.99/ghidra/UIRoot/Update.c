// UIRoot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIRoot__Update (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x4230fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::Update(UIRoot *__this,void *method)

{
  bool bVar1;
  int iVar2;
  void *method_00;
  UnityEngine_Object *x;
  UnityEngine_Transform *pUVar3;
  uint in_fpscr;
  undefined8 extraout_var;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_00;
  float fVar4;
  UnityEngine_Transform UStack_40;
  
  if (cRam00e72e0c == '\0') {
    func_0x00b9583c(0x2e01);
    cRam00e72e0c = '\x01';
  }
  x = (UnityEngine_Object *)__this->mTrans;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if ((bVar1) && (iVar2 = get_activeHeight(__this,method_00), 0 < iVar2)) {
    fVar4 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    pUVar3 = __this->mTrans;
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    fVar4 = 2.0 / fVar4;
    UnityEngine.Transform::get_localScale(&UStack_40,pUVar3);
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (ABS((float)UStack_40.klass - fVar4) <= 1.4013e-45) {
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (ABS((float)UStack_40.monitor - fVar4) <= 1.4013e-45) {
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (ABS((float)UStack_40.m_CachedPtr - fVar4) <= 1.4013e-45) {
          return;
        }
      }
    }
    pUVar3 = __this->mTrans;
    UStack_40.m_CachedPtr = (void *)0x0;
    UStack_40.monitor = (void *)0x0;
    UStack_40.klass = (void *)0x0;
    value.x = (float)func_0x00ae7d38(&UStack_40,fVar4,fVar4,fVar4,0);
    value.y = (float)(int)extraout_var;
    value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var_00;
      value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    }
    UnityEngine.Transform::set_localScale(pUVar3,value,UStack_40.klass);
  }
  return;
}
