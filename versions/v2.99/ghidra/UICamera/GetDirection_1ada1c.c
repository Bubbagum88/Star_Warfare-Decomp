// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UICamera__GetDirection (Il2CppObject* __this, System_String_o* axis, const MethodInfo* method);
// RVA 0x1ada1c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UICamera::GetDirection(void *__this,System_String *axis,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  int iVar1;
  
  if (cRam00e723c4 == '\0') {
    func_0x00b9583c(0x2bf6);
    cRam00e723c4 = '\x01';
  }
  iVar1 = 0;
  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (*(float *)(*(int *)(_DAT_00e65258 + 0x50) + 0x70) < extraout_r0) {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar1 = 0;
    UnityEngine.Input::GetAxis((void *)0x0,axis,(void *)0x0);
    if (extraout_r0_00 <= 0.75) {
      if (extraout_r0_00 < -0.75) {
        if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar1 = -1;
        *(float *)(*(int *)(_DAT_00e65258 + 0x50) + 0x70) = extraout_r0 + 0.25;
      }
    }
    else {
      if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar1 = 1;
      *(float *)(*(int *)(_DAT_00e65258 + 0x50) + 0x70) = extraout_r0 + 0.25;
    }
  }
  return iVar1;
}
