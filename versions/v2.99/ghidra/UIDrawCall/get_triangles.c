// UIDrawCall - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UIDrawCall__get_triangles (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x4b5988

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIDrawCall::get_triangles(UIDrawCall *__this,void *method)

{
  bool bVar1;
  UnityEngine_Mesh **ppUVar2;
  UnityEngine_Object *x;
  int iVar3;
  
  if (cRam00e72f6c == '\0') {
    func_0x00b9583c(0x2c8c);
    cRam00e72f6c = '\x01';
  }
  ppUVar2 = &__this->mMesh0;
  if (__this->mEven == false) {
    ppUVar2 = &__this->mMesh1;
  }
  x = (UnityEngine_Object *)*ppUVar2;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar3 = 0;
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (x == (UnityEngine_Object *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = UnityEngine.Mesh::get_vertexCount((UnityEngine_Mesh *)x,(void *)0x0);
    iVar3 = iVar3 >> 1;
  }
  return iVar3;
}
