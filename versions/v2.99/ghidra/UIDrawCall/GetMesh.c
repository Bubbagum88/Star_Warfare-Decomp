// UIDrawCall - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Mesh_o* UIDrawCall__GetMesh (UIDrawCall_o* __this, bool* rebuildIndices, int32_t vertexCount, const MethodInfo* method);
// RVA 0x4b5b48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Mesh *
UIDrawCall::GetMesh(UIDrawCall *__this,bool *rebuildIndices,int vertexCount,void *method)

{
  bool bVar1;
  UnityEngine_Mesh *pUVar2;
  System_String *pSVar3;
  undefined4 *puVar4;
  int iVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Mesh **ppUVar8;
  
  if (cRam00e72f6e == '\0') {
    func_0x00b9583c(0x2c8d);
    cRam00e72f6e = '\x01';
  }
  bVar1 = __this->mEven;
  __this->mEven = (bool)(bVar1 ^ 1);
  if (bVar1 == false) {
    ppUVar8 = &__this->mMesh0;
    pUVar7 = (UnityEngine_Object *)*ppUVar8;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,pUVar7,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_004c5db8;
    pUVar2 = (UnityEngine_Mesh *)func_0x00bcd2dc(_DAT_00e64dd0);
    UnityEngine.Mesh::_ctor(pUVar2,(void *)0x0);
    *ppUVar8 = pUVar2;
    if (pUVar2 == (UnityEngine_Mesh *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Object::set_hideFlags((UnityEngine_Object *)pUVar2,0x34,(void *)0x0);
    pUVar6 = (UnityEngine_Object *)__this->mSharedMat;
    pUVar7 = (UnityEngine_Object *)__this->mMesh0;
    if (pUVar6 == (UnityEngine_Object *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    puVar4 = (undefined4 *)&DAT_00e7202c;
  }
  else {
    ppUVar8 = &__this->mMesh1;
    pUVar7 = (UnityEngine_Object *)*ppUVar8;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,pUVar7,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
LAB_004c5db8:
      if (*rebuildIndices == false) {
        pUVar2 = *ppUVar8;
        if (pUVar2 == (UnityEngine_Mesh *)0x0) {
          func_0x00bbf674();
        }
        iVar5 = UnityEngine.Mesh::get_vertexCount(pUVar2,(void *)0x0);
        if (iVar5 == vertexCount) goto LAB_004c5e0c;
      }
      *rebuildIndices = true;
      pUVar2 = *ppUVar8;
      if (pUVar2 == (UnityEngine_Mesh *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Mesh::Clear(pUVar2,(void *)0x0);
      goto LAB_004c5e0c;
    }
    pUVar2 = (UnityEngine_Mesh *)func_0x00bcd2dc(_DAT_00e64dd0);
    UnityEngine.Mesh::_ctor(pUVar2,(void *)0x0);
    *ppUVar8 = pUVar2;
    if (pUVar2 == (UnityEngine_Mesh *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Object::set_hideFlags((UnityEngine_Object *)pUVar2,0x34,(void *)0x0);
    pUVar6 = (UnityEngine_Object *)__this->mSharedMat;
    pUVar7 = (UnityEngine_Object *)__this->mMesh1;
    if (pUVar6 == (UnityEngine_Object *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    puVar4 = (undefined4 *)&DAT_00e72030;
  }
  pSVar3 = System.String::Concat((void *)0x0,(System_String *)*puVar4,pSVar3,(void *)0x0);
  if (pUVar7 == (UnityEngine_Object *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Object::set_name(pUVar7,pSVar3,(void *)0x0);
  pUVar2 = *ppUVar8;
  if (pUVar2 == (UnityEngine_Mesh *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Mesh::MarkDynamic(pUVar2,(void *)0x0);
  *rebuildIndices = true;
LAB_004c5e0c:
  return *ppUVar8;
}
