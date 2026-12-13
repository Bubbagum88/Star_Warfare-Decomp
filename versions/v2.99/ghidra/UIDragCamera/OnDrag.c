// UIDragCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragCamera__OnDrag (UIDragCamera_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x4a9ddc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragCamera::OnDrag(UIDragCamera *__this,UnityEngine_Vector2 delta,void *method)

{
  bool bVar1;
  float extraout_r0;
  float extraout_r0_00;
  int unaff_r4;
  void *unaff_r5;
  float fVar2;
  float unaff_s16;
  void *unaff_s18;
  
  fVar2 = (float)func_0x00ba83b8(delta.x,delta.y,0);
  fVar2 = UnityEngine.Mathf::Sign((void *)0x0,fVar2,unaff_s18);
  UnityEngine.Mathf::Sign((void *)0x0,fVar2,unaff_r5);
  bVar1 = extraout_r0 != extraout_r0_00;
  if (bVar1) {
    *(undefined4 *)(unaff_r4 + 0x68) = 0;
  }
  fVar2 = extraout_r0_00;
  if (bVar1) {
    fVar2 = 0.0;
  }
  if (!bVar1) {
    fVar2 = *(float *)(unaff_r4 + 0x68);
  }
  *(float *)(unaff_r4 + 0x68) = fVar2 + *(float *)(unaff_r4 + 0x2c) * unaff_s16;
  return;
}
