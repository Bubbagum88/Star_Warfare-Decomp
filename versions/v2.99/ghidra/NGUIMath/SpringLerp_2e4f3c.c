// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o NGUIMath__SpringLerp (Il2CppObject* __this, UnityEngine_Vector2_o from, UnityEngine_Vector2_o to, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x2e4f3c

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x002f4f80 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
NGUIMath::SpringLerp
          (void *__this,UnityEngine_Vector2 from,UnityEngine_Vector2 to,float strength,
          float deltaTime,void *method)

{
  void *__this_00;
  UnityEngine_Vector2 UVar1;
  float extraout_s2;
  UnityEngine_Vector2 extraout_d1;
  float extraout_s3;
  UnityEngine_Vector2 b;
  float extraout_s4;
  float extraout_s4_00;
  float t;
  void *in_stack_00000008;
  
  __this_00 = (void *)(uint)bRam00e7295a;
  UVar1.y = from.y;
  if (__this_00 == (void *)0x0) {
    func_0x00b9583c(from.x,UVar1.y,to.x,0x1d24);
    __this_00 = (void *)0xb7d9c6;
    bRam00e7295a = 1;
  }
  UVar1.x = SpringLerp(__this_00,from.x,UVar1.y,in_stack_00000008);
  b = extraout_d1;
  t = extraout_s4;
  if ((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) {
    if (*(int *)(_DAT_00e6449c + 0x60) == 0) {
      func_0x00ba83b8();
      b.y = extraout_s3;
      b.x = extraout_s2;
      t = extraout_s4_00;
    }
  }
  UVar1 = UnityEngine.Vector2::Lerp(__this,UVar1,b,t,(void *)0x0);
  return UVar1;
}
