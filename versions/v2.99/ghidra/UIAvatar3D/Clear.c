// UIAvatar3D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAvatar3D__Clear (UIAvatar3D_o* __this, const MethodInfo* method);
// RVA 0x1a4e30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAvatar3D::Clear(UI3DFrame *__this,void *method)

{
  bool bVar1;
  UnityEngine_Object *pUVar2;
  
  if (cRam00e7235b == '\0') {
    func_0x00b9583c(0x2b8c);
    cRam00e7235b = '\x01';
  }
  pUVar2 = (UnityEngine_Object *)__this->m_Model;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar2 = (UnityEngine_Object *)__this->m_Model;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Object::Destroy((void *)0x0,pUVar2,(void *)0x0);
  __this->m_Model = (UnityEngine_GameObject *)0x0;
  return;
}
