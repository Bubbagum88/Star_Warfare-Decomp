// AutoBow - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t AutoBow__get_BulletCount (AutoBow_o* __this, const MethodInfo* method);
// RVA 0x3fd224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AutoBow::get_BulletCount(AutoBow *__this,void *method)

{
  System_RuntimeTypeHandle handle;
  int iVar1;
  UnityEngine_GameObject *__this_00;
  undefined4 uVar2;
  System_Type *type;
  UnityEngine_AudioSource *pUVar3;
  int extraout_r0;
  int iVar4;
  UnityEngine_AudioSource *__this_01;
  int *unaff_r6;
  int iVar5;
  AutoBow *unaff_r7;
  float extraout_s0;
  float value;
  float in_s0;
  undefined4 *puStack00000000;
  int *piStack00000004;
  int *piStack00000008;
  void *in_stack_0000000c;
  undefined4 uStack00000014;
  
  if (((__this == (AutoBow *)0x0) || (method = _DAT_00e6509c, __this->klass != _DAT_00e6509c)) ||
     (unaff_r7 = __this, __this == (AutoBow *)0x0)) {
    in_s0 = (float)func_0x00bbf674(__this,method);
  }
  UnityEngine.AudioSource::set_volume((UnityEngine_AudioSource *)unaff_r7,in_s0,in_stack_0000000c);
  if (unaff_r6 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = (**(code **)(*unaff_r6 + 0x16c))();
  iVar4 = iVar1;
  if (0 < iVar1) {
    iVar5 = 0;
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
        uVar2 = func_0x00bc0478(uStack00000014);
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(&uStack00000014);
        goto LAB_0040ce6c;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(*piStack00000008 + 0xb2) & 1) != 0) &&
         (*(int *)(*piStack00000008 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = (UnityEngine_AudioSource *)
               UnityEngine.GameObject::GetComponent(__this_00,type,(void *)0x0);
      __this_01 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar3 == (UnityEngine_AudioSource *)0x0) || (pUVar3->klass != (void *)*puStack00000000)
          ) || (__this_01 = pUVar3, value = extraout_s0, pUVar3 == (UnityEngine_AudioSource *)0x0))
      {
        value = (float)func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_volume(__this_01,value,in_stack_0000000c);
      iVar5 = iVar5 + 1;
      iVar4 = extraout_r0;
    } while (iVar5 < iVar1);
  }
  return iVar4;
}
