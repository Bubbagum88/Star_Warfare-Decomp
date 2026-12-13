// AudioManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AudioManager__PlaySound (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x3f9310

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySound(AudioManager *__this,System_String *name,void *method)

{
  UnityEngine_AudioSource *pUVar1;
  UnityEngine_GameObject *__this_00;
  undefined4 uVar2;
  System_Type *type;
  int unaff_r4;
  System_RuntimeTypeHandle handle;
  UnityEngine_AudioSource *__this_01;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r9;
  undefined4 *unaff_r10;
  int unaff_lr;
  undefined4 in_cr13;
  float in_s0;
  float extraout_s0;
  undefined4 *puStack_74;
  int *piStack_70;
  int *piStack_6c;
  void *pvStack_68;
  undefined4 auStack_60 [19];
  undefined4 uStack_14;
  
  uStack_14 = 0xe3540000;
  if (-1 < (int)auStack_60 + unaff_r4 + (int)__this * 0x100000 + 0x4c) {
    _UNK_0040a19c = 0xe1a01004;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  _UNK_0040a19c = unaff_lr + 0x40a13;
  pUVar1 = (UnityEngine_AudioSource *)(unaff_lr + (int)unaff_r6);
  coprocessor_store(0,in_cr13,&puStack_74);
  __this_01 = pUVar1;
  do {
    if ((name == *(System_String **)method) &&
       (__this_01 = pUVar1, pUVar1 != (UnityEngine_AudioSource *)0x0)) goto LAB_0040c88c;
    do {
      in_s0 = (float)func_0x00bbf674();
LAB_0040c88c:
      UnityEngine.AudioSource::set_volume(__this_01,in_s0,pvStack_68);
      unaff_r7 = unaff_r7 + 1;
      if (unaff_r9 <= unaff_r7) {
        return;
      }
      if (unaff_r6 == (int *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = (UnityEngine_GameObject *)(**(code **)(*unaff_r6 + 0x15c))();
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
LAB_0040c800:
        __this_00 = (UnityEngine_GameObject *)0x0;
      }
      else if (__this_00->klass != (void *)*piStack_70) {
        func_0x00bec858(auStack_60,*(undefined4 *)((int)__this_00->klass + 0x18));
        uVar2 = func_0x00bc0478(auStack_60[0]);
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(auStack_60);
        goto LAB_0040c800;
      }
      handle.value = (void *)*unaff_r10;
      if (((*(byte *)(*piStack_6c + 0xb2) & 1) != 0) && (*(int *)(*piStack_6c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = (UnityEngine_AudioSource *)0x0;
      pUVar1 = (UnityEngine_AudioSource *)
               UnityEngine.GameObject::GetComponent(__this_00,type,(void *)0x0);
    } while (pUVar1 == (UnityEngine_AudioSource *)0x0);
    name = pUVar1->klass;
    method = puStack_74;
    in_s0 = extraout_s0;
  } while( true );
}
