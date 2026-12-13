// AutoBow - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* AutoBow__GetAnimationSuffixAlter (AutoBow_o* __this, const MethodInfo* method);
// RVA 0x3fd1c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AutoBow::GetAnimationSuffixAlter(AutoBow *__this,void *method)

{
  System_RuntimeTypeHandle SVar1;
  System_Type *pSVar2;
  UnityEngine_AudioSource *pUVar3;
  System_String *pSVar4;
  UnityEngine_GameObject *__this_00;
  undefined4 uVar5;
  System_String *extraout_r0;
  System_String *pSVar6;
  UnityEngine_AudioSource *pUVar7;
  int *unaff_r6;
  int iVar8;
  float extraout_s0;
  float fVar9;
  float extraout_s0_00;
  undefined4 *puStack00000000;
  int *piStack00000004;
  int *piStack00000008;
  void *in_stack_0000000c;
  undefined4 uStack00000014;
  
  SVar1.value = _DAT_00e63358;
  if (((*(byte *)(*(int *)__this[0x3ed6].bombRange + 0xb2) & 1) != 0) &&
     (*(int *)(*(int *)__this[0x3ed6].bombRange + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
  if ((UnityEngine_GameObject *)((int)__this * 2) == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = (UnityEngine_AudioSource *)
           UnityEngine.GameObject::GetComponent
                     ((UnityEngine_GameObject *)((int)__this * 2),pSVar2,(void *)0x0);
  pUVar7 = (UnityEngine_AudioSource *)0x0;
  if (((pUVar3 == (UnityEngine_AudioSource *)0x0) || (pUVar3->klass != _DAT_00e6509c)) ||
     (pUVar7 = pUVar3, fVar9 = extraout_s0, pUVar3 == (UnityEngine_AudioSource *)0x0)) {
    fVar9 = (float)func_0x00bbf674();
  }
  UnityEngine.AudioSource::set_volume(pUVar7,fVar9,in_stack_0000000c);
  if (unaff_r6 == (int *)0x0) {
    func_0x00bbf674();
  }
  pSVar4 = (System_String *)(**(code **)(*unaff_r6 + 0x16c))();
  pSVar6 = pSVar4;
  if (0 < (int)pSVar4) {
    iVar8 = 0;
    piStack00000004 = (int *)&DAT_00e64608;
    piStack00000008 = (int *)&DAT_00e635e4;
    puStack00000000 = (undefined4 *)&DAT_00e6509c;
    do {
      if (unaff_r6 == (int *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = (UnityEngine_GameObject *)(**(code **)(*unaff_r6 + 0x15c))();
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
LAB_0040ce6c:
        __this_00 = (UnityEngine_GameObject *)0x0;
      }
      else if (__this_00->klass != (void *)*piStack00000004) {
        func_0x00bec858(&uStack00000014,*(undefined4 *)((int)__this_00->klass + 0x18));
        uVar5 = func_0x00bc0478(uStack00000014);
        func_0x00bbf534(uVar5,0);
        func_0x00bf260c(&uStack00000014);
        goto LAB_0040ce6c;
      }
      SVar1.value = _DAT_00e63358;
      if (((*(byte *)(*piStack00000008 + 0xb2) & 1) != 0) &&
         (*(int *)(*piStack00000008 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar2 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = (UnityEngine_AudioSource *)
               UnityEngine.GameObject::GetComponent(__this_00,pSVar2,(void *)0x0);
      pUVar7 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar3 == (UnityEngine_AudioSource *)0x0) || (pUVar3->klass != (void *)*puStack00000000)
          ) || (pUVar7 = pUVar3, fVar9 = extraout_s0_00, pUVar3 == (UnityEngine_AudioSource *)0x0))
      {
        fVar9 = (float)func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_volume(pUVar7,fVar9,in_stack_0000000c);
      iVar8 = iVar8 + 1;
      pSVar6 = extraout_r0;
    } while (iVar8 < (int)pSVar4);
  }
  return pSVar6;
}
