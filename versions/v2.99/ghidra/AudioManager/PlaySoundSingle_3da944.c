// AudioManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AudioManager__PlaySoundSingle (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x3da944

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundSingle(AudioManager *__this,System_String *name,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  UnityEngine_Object *obj;
  int *unaff_r9;
  int *unaff_r10;
  undefined4 in_stack_00000008;
  
  obj = (UnityEngine_Object *)0xeaffffc1;
  iVar2 = (int)__this >> 0x20;
  do {
    if (name == (System_String *)0x0) {
      func_0x00ba83b8(iVar2);
    }
    do {
      if (obj == (UnityEngine_Object *)0x0) {
LAB_003ea4f4:
        obj = (UnityEngine_Object *)0x0;
      }
      else if (obj->klass != (void *)*unaff_r10) {
        func_0x00bec858();
        uVar1 = func_0x00bc0478(in_stack_00000008);
        func_0x00bbf534(uVar1,0);
        func_0x00bf260c();
        goto LAB_003ea4f4;
      }
      UnityEngine.Object::Destroy((void *)0x0,obj,(void *)0x0);
      unaff_r6 = unaff_r6 + 1;
      if (unaff_r5 <= unaff_r6) {
        return;
      }
      if (unaff_r9 == (int *)0x0) {
        func_0x00bbf674();
      }
      obj = (UnityEngine_Object *)(**(code **)(*unaff_r9 + 0x15c))();
      iVar2 = *unaff_r4;
    } while ((*(byte *)(iVar2 + 0xb2) & 1) == 0);
    name = *(System_String **)(iVar2 + 0x60);
  } while( true );
}
