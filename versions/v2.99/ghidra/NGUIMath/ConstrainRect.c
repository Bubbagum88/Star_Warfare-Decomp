// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o NGUIMath__ConstrainRect (Il2CppObject* __this, UnityEngine_Vector2_o minRect, UnityEngine_Vector2_o maxRect, UnityEngine_Vector2_o minArea, UnityEngine_Vector2_o maxArea, const MethodInfo* method);
// RVA 0x2e2ef0

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x002f2f28 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
NGUIMath::ConstrainRect
          (void *__this,UnityEngine_Vector2 minRect,UnityEngine_Vector2 maxRect,
          UnityEngine_Vector2 minArea,UnityEngine_Vector2 maxArea,void *method)

{
  float in_r2;
  float in_r3;
  UnityEngine_Vector2 UVar1;
  float fVar2;
  float in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  float in_stack_0000000c;
  float in_stack_00000010;
  float in_stack_00000014;
  float fStack_30;
  float fStack_2c;
  
  if (cRam00e72951 == '\0') {
    func_0x00b9583c(minRect.x,minRect.y,maxRect.x,maxRect.y,minArea.x,minArea.y,maxArea.x,0x1d18);
    cRam00e72951 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8(minRect.x);
  }
  UnityEngine.Vector2::get_zero(&fStack_30,(void *)0x0);
  if (in_stack_00000010 - in_stack_00000008 < in_stack_00000000 - in_r2) {
    fVar2 = (in_stack_00000000 - in_r2) - (in_stack_00000010 - in_stack_00000008);
    in_stack_00000010 = in_stack_00000010 + fVar2;
    in_stack_00000008 = in_stack_00000008 - fVar2;
  }
  if (in_stack_00000014 - in_stack_0000000c < in_stack_00000004 - in_r3) {
    fVar2 = (in_stack_00000004 - in_r3) - (in_stack_00000014 - in_stack_0000000c);
    in_stack_00000014 = in_stack_00000014 + fVar2;
    in_stack_0000000c = in_stack_0000000c - fVar2;
  }
  if (in_r2 < in_stack_00000008) {
    fStack_30 = fStack_30 + (in_stack_00000008 - in_r2);
  }
  if (in_stack_00000010 < in_stack_00000000) {
    fStack_30 = fStack_30 - (in_stack_00000000 - in_stack_00000010);
  }
  if (in_r3 < in_stack_0000000c) {
    fStack_2c = fStack_2c + (in_stack_0000000c - in_r3);
  }
  fVar2 = in_stack_00000004;
  if (in_stack_00000014 < in_stack_00000004) {
    fVar2 = fStack_2c - (in_stack_00000004 - in_stack_00000014);
  }
  UVar1.y = in_stack_00000008;
  UVar1.x = fVar2;
  if (in_stack_00000014 < in_stack_00000004) {
    fStack_2c = fVar2;
  }
  *(float *)__this = fStack_30;
  *(float *)((int)__this + 4) = fStack_2c;
  return UVar1;
}
