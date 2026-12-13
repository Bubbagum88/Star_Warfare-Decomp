// UIDialogButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialogButton__Destory (UIDialogButton_o* __this, const MethodInfo* method);
// RVA 0x4a94dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::Destory(UIDialogButton *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *go;
  float extraout_r0;
  void *extraout_r0_00;
  int in_r2;
  int in_r3;
  void *unaff_r5;
  int in_r12;
  float extraout_s0;
  float fVar2;
  void *pvVar3;
  
  *(char *)(in_r2 + 0x13) = (char)((uint)(in_r12 * 9) >> 8) + 'L';
  func_0x00b9583c(*(undefined4 *)((in_r3 >> 0x1c) * 0x40));
  uRam00e72f2d = 1;
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)0xeb1c17f3,(void *)0x0);
  if (bVar1) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)0xeb1c17f3,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
    pvVar3 = pvRameb1c185b;
    if (bVar1) {
      fVar2 = extraout_s0;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        fVar2 = (float)func_0x00ba83b8();
      }
      fVar2 = UnityEngine.Mathf::Sign((void *)0x0,fVar2,pvVar3);
      UnityEngine.Mathf::Sign((void *)0x0,fVar2,unaff_r5);
      pvVar3 = extraout_r0_00;
      if (extraout_r0 != (float)extraout_r0_00) {
        pvRameb1c185b = (void *)0x0;
        pvVar3 = (void *)0x0;
      }
      if (extraout_r0 == (float)extraout_r0_00) {
        pvVar3 = pvRameb1c185b;
      }
      pvRameb1c185b = (void *)((float)pvVar3 + fRameb1c181f * (float)unaff_r5);
    }
  }
  return;
}
