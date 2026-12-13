// AutoBow - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AutoBow__set_BulletCount (AutoBow_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x3fd288

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoBow::set_BulletCount(AutoBow *__this,int value,void *method)

{
  undefined4 uVar1;
  int iVar2;
  System_Type *type;
  UnityEngine_AudioSource *pUVar3;
  undefined4 *in_r3;
  UnityEngine_GameObject *__this_00;
  UnityEngine_AudioSource *__this_01;
  System_RuntimeTypeHandle unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r9;
  undefined4 *unaff_r10;
  int *in_r12;
  float extraout_s0;
  float value_00;
  int in_stack_00000000;
  undefined4 uStack00000004;
  
  __this_00 = (UnityEngine_GameObject *)0xe5900000;
  iVar2 = 0x60;
  do {
    if (((*(byte *)(iVar2 + 0xb2) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    type = System.Type::GetTypeFromHandle((void *)0x0,unaff_r5,(void *)0x0);
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = (UnityEngine_AudioSource *)
             UnityEngine.GameObject::GetComponent(__this_00,type,(void *)0x0);
    __this_01 = (UnityEngine_AudioSource *)0x0;
    if (((pUVar3 == (UnityEngine_AudioSource *)0x0) || (pUVar3->klass != (void *)*in_r3)) ||
       (__this_01 = pUVar3, value_00 = extraout_s0, pUVar3 == (UnityEngine_AudioSource *)0x0)) {
      value_00 = (float)func_0x00bbf674();
    }
    UnityEngine.AudioSource::set_volume(__this_01,value_00,set_BulletCount + 6);
    unaff_r7 = unaff_r7 + 1;
    if (unaff_r9 <= unaff_r7) {
      return;
    }
    if (unaff_r6 == (int *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = (UnityEngine_GameObject *)(**(code **)(*unaff_r6 + 0x15c))();
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
LAB_0040ce6c:
      __this_00 = (UnityEngine_GameObject *)0x0;
    }
    else if (__this_00->klass != (void *)*in_r12) {
      func_0x00bec858(&uStack00000004,*(undefined4 *)((int)__this_00->klass + 0x18));
      uVar1 = func_0x00bc0478(uStack00000004);
      func_0x00bbf534(uVar1,0);
      func_0x00bf260c(&uStack00000004);
      goto LAB_0040ce6c;
    }
    unaff_r5.value = (void *)*unaff_r10;
    iVar2 = in_stack_00000000;
  } while( true );
}
