// UIDrawCall - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDrawCall__OnDestroy (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3f500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::OnDestroy(UIDrawCall *__this,void *method)

{
  bool bVar1;
  void *__this_00;
  void *__this_01;
  void *__this_02;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  void *method_01;
  UnityEngine_Object *pUVar2;
  
  if (cRam0141c0ac == '\x01') {
    __this_00 = *(void **)PTR_DAT_0127c7d4;
  }
  else {
    __this_00 = (void *)func_0x00e8e7f8(0x37);
    *(void **)PTR_DAT_0127c7d4 = __this_00;
    cRam0141c0ac = '\x01';
    in_r2 = extraout_r2;
  }
  pUVar2 = (UnityEngine_Object *)__this->mMesh0;
  if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
    __this_00 = (void *)func_0x00e97f1c();
    in_r2 = extraout_r2_00;
  }
  NGUITools::DestroyImmediate(__this_00,pUVar2,in_r2);
  NGUITools::DestroyImmediate(__this_01,(UnityEngine_Object *)__this->mMesh1,method_00);
  NGUITools::DestroyImmediate(__this_02,(UnityEngine_Object *)__this->mClippedMat,method_01);
  pUVar2 = (UnityEngine_Object *)__this->mDepthMat;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  bVar1 = UnityEngine.Application::get_isEditor((void *)0x0,(void *)0x0);
  if (bVar1) {
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a68)(pUVar2,0);
    return;
  }
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(pUVar2,0);
  return;
}
