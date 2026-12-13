// UIDrawCall - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDrawCall__OnDestroy (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x4b7414

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::OnDestroy(UIDrawCall *__this,void *method)

{
  bool bVar1;
  code *pcVar2;
  undefined4 uVar3;
  UnityEngine_Object *pUVar4;
  
  if (cRam00e72f72 == '\0') {
    func_0x00b9583c(0x2c8e);
    cRam00e72f72 = '\x01';
  }
  pUVar4 = (UnityEngine_Object *)__this->mMesh0;
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  NGUITools::DestroyImmediate((void *)0x0,pUVar4,(void *)0x0);
  NGUITools::DestroyImmediate((void *)0x0,(UnityEngine_Object *)__this->mMesh1,(void *)0x0);
  NGUITools::DestroyImmediate((void *)0x0,(UnityEngine_Object *)__this->mClippedMat,(void *)0x0);
  pUVar4 = (UnityEngine_Object *)__this->mDepthMat;
  if (cRam00e72970 == '\0') {
    func_0x00b9583c(0x1d34,pUVar4,0);
    cRam00e72970 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  bVar1 = UnityEngine.Application::get_isEditor((void *)0x0,(void *)0x0);
  if (bVar1) {
    if (((*(ushort *)(_DAT_00e64378 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    if (cRam00e75c18 == '\0') {
      func_0x00b9583c(0x1db9,pUVar4,0);
      cRam00e75c18 = '\x01';
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pcRam00e75c14 == (code *)0x0) {
      pcVar2 = (code *)func_0x00bebd04(&UNK_00c498db);
      if (pcVar2 == (code *)0x0) {
        uVar3 = func_0x00bc07f0(&UNK_00c498db);
        func_0x00bbf534(uVar3,0);
      }
      pcRam00e75c14 = pcVar2;
    }
                    /* WARNING: Could not recover jumptable at 0x00ae4b7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e75c14)(pUVar4,0);
    return;
  }
  if (((*(ushort *)(_DAT_00e64378 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (cRam00e75c10 == '\0') {
    func_0x00b9583c(0x1db8,pUVar4,0);
    cRam00e75c10 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pcRam00e75c0c == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c4989d);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c4989d);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e75c0c = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00ae4a7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75c0c)(pUVar4,0);
  return;
}
