// UITexture - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITexture__set_material (UITexture_o* __this, UnityEngine_Material_o* value, const MethodInfo* method);
// RVA 0x59f54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::set_material(UITexture *__this,UnityEngine_Material *value,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Object *obj;
  
  if (cRam0141c37c == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141c37c = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mDynamicMat,
                     (UnityEngine_Object *)value,(void *)0x0);
  if ((bVar1) &&
     (bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mDynamicMat,
                         (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
    obj = (UnityEngine_Object *)__this->mDynamicMat;
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    NGUITools::Destroy((void *)0x0,obj,(void *)0x0);
    __this->mDynamicMat = (UnityEngine_Material *)0x0;
  }
  UIWidget::set_material((UIWidget *)__this,value,(void *)0x0);
  __this->mPMA = -1;
  return;
}
