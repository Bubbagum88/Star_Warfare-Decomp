// UIScrollBar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScrollBar__OnDragForeground (UIScrollBar_o* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x4269f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::OnDragForeground
               (UIScrollBar *__this,UnityEngine_GameObject *go,UnityEngine_Vector2 delta,
               void *method)

{
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  UnityEngine_Vector2 screenPos;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  UnityEngine_Vector2 in_d1;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  void *apvStack_28 [2];
  
  if (cRam00e72e25 == '\0') {
    delta.x = (float)func_0x00b9583c(0x2e0f);
    in_d1.y = extraout_s3;
    in_d1.x = extraout_s2;
    delta.y = extraout_s1;
    cRam00e72e25 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    delta.x = (float)func_0x00ba83b8();
    in_d1.y = extraout_s3_00;
    in_d1.x = extraout_s2_00;
    delta.y = extraout_s1_00;
  }
  __this->mCam = *(UnityEngine_Camera **)(*(int *)(_DAT_00e65258 + 0x50) + 0x40);
  if (*(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48) == 0) {
    delta.x = (float)func_0x00bbf674();
    in_d1.y = extraout_s3_01;
    in_d1.x = extraout_s2_01;
    delta.y = extraout_s1_01;
  }
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    delta.x = (float)func_0x00ba83b8();
    in_d1.y = extraout_s3_02;
    in_d1.x = extraout_s2_02;
    delta.y = extraout_s1_02;
  }
  screenPos = UnityEngine.Vector2::op_Addition(apvStack_28,delta,in_d1,(void *)0x0);
  Reposition(__this,screenPos,apvStack_28[0]);
  return;
}
