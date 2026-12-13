// UIDrawCall - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UIDrawCall__get_triangles (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3e5dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIDrawCall::get_triangles(UIDrawCall *__this,void *method)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  UnityEngine_Mesh **ppUVar4;
  UnityEngine_Object *x;
  int iVar5;
  
  ppUVar4 = &__this->mMesh0;
  iVar5 = 0;
  if (__this->mEven == false) {
    ppUVar4 = &__this->mMesh1;
  }
  x = (UnityEngine_Object *)*ppUVar4;
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (x == (UnityEngine_Object *)0x0) {
      iVar5 = func_0x00e899f0();
      uVar3 = *(undefined4 *)(iVar5 + 0x44);
      if (pcRam01424a58 == (code *)0x0) {
        pcRam01424a58 =
             (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                     ,uVar3,0,0,0,0);
      }
      uVar2 = (*pcRam01424a58)(uVar3,0);
      return uVar2 ^ 1;
    }
    iVar5 = UnityEngine.Mesh::get_vertexCount((UnityEngine_Mesh *)x,(void *)0x0);
    iVar5 = iVar5 >> 1;
  }
  return iVar5;
}
