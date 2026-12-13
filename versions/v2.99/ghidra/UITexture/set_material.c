// UITexture - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITexture__set_material (UITexture_o* __this, UnityEngine_Material_o* value, const MethodInfo* method);
// RVA 0x52478c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::set_material(UITexture *__this,UnityEngine_Material *value,void *method)

{
  bool bVar1;
  UnityEngine_Object *pUVar2;
  
  if (cRam00e731ab == '\0') {
    func_0x00b9583c(0x2f02);
    cRam00e731ab = '\x01';
  }
  pUVar2 = (UnityEngine_Object *)__this->mDynamicMat;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar2,(UnityEngine_Object *)value,(void *)0x0);
  if (bVar1) {
    pUVar2 = (UnityEngine_Object *)__this->mDynamicMat;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar2 = (UnityEngine_Object *)__this->mDynamicMat;
      if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      NGUITools::Destroy((void *)0x0,pUVar2,(void *)0x0);
      __this->mDynamicMat = (UnityEngine_Material *)0x0;
    }
  }
  UIWidget::set_material((UIWidget *)__this,value,(void *)0x0);
  __this->mPMA = -1;
  return;
}
