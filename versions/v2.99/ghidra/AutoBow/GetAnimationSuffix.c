// AutoBow - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* AutoBow__GetAnimationSuffix (AutoBow_o* __this, const MethodInfo* method);
// RVA 0x3fd164

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AutoBow::GetAnimationSuffix(AutoBow *__this,void *method)

{
  System_RuntimeTypeHandle SVar1;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  System_Type *pSVar4;
  UnityEngine_AudioSource *pUVar5;
  System_String *pSVar6;
  undefined4 uVar7;
  System_String *extraout_r0;
  System_String *pSVar8;
  void *in_r2;
  UnityEngine_AudioSource *pUVar9;
  int iVar10;
  int *unaff_r10;
  float extraout_s0;
  float fVar11;
  float extraout_s0_00;
  undefined4 *puStack00000000;
  int *piStack00000004;
  int *piStack00000008;
  void *in_stack_0000000c;
  undefined4 uStack00000014;
  
  pUVar3 = UnityEngine.GameObject::Find((void *)0x0,__this->klass,in_r2);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  SVar1.value = _DAT_00e63358;
  if (bVar2) {
    if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar4 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = (UnityEngine_AudioSource *)
             UnityEngine.GameObject::GetComponent(pUVar3,pSVar4,(void *)0x0);
    pUVar9 = (UnityEngine_AudioSource *)0x0;
    if (((pUVar5 == (UnityEngine_AudioSource *)0x0) || (pUVar5->klass != _DAT_00e6509c)) ||
       (pUVar9 = pUVar5, fVar11 = extraout_s0, pUVar5 == (UnityEngine_AudioSource *)0x0)) {
      fVar11 = (float)func_0x00bbf674();
    }
    UnityEngine.AudioSource::set_volume(pUVar9,fVar11,in_stack_0000000c);
  }
  if (unaff_r10 == (int *)0x0) {
    func_0x00bbf674();
  }
  pSVar6 = (System_String *)(**(code **)(*unaff_r10 + 0x16c))();
  pSVar8 = pSVar6;
  if (0 < (int)pSVar6) {
    iVar10 = 0;
    piStack00000004 = (int *)&DAT_00e64608;
    piStack00000008 = (int *)&DAT_00e635e4;
    puStack00000000 = (undefined4 *)&DAT_00e6509c;
    do {
      if (unaff_r10 == (int *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = (UnityEngine_GameObject *)(**(code **)(*unaff_r10 + 0x15c))();
      if (pUVar3 == (UnityEngine_GameObject *)0x0) {
LAB_0040ce6c:
        pUVar3 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar3->klass != (void *)*piStack00000004) {
        func_0x00bec858(&uStack00000014,*(undefined4 *)((int)pUVar3->klass + 0x18));
        uVar7 = func_0x00bc0478(uStack00000014);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(&uStack00000014);
        goto LAB_0040ce6c;
      }
      SVar1.value = _DAT_00e63358;
      if (((*(byte *)(*piStack00000008 + 0xb2) & 1) != 0) &&
         (*(int *)(*piStack00000008 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar4 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
      if (pUVar3 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = (UnityEngine_AudioSource *)
               UnityEngine.GameObject::GetComponent(pUVar3,pSVar4,(void *)0x0);
      pUVar9 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar5 == (UnityEngine_AudioSource *)0x0) || (pUVar5->klass != (void *)*puStack00000000)
          ) || (pUVar9 = pUVar5, fVar11 = extraout_s0_00, pUVar5 == (UnityEngine_AudioSource *)0x0))
      {
        fVar11 = (float)func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_volume(pUVar9,fVar11,in_stack_0000000c);
      iVar10 = iVar10 + 1;
      pSVar8 = extraout_r0;
    } while (iVar10 < (int)pSVar6);
  }
  return pSVar8;
}
