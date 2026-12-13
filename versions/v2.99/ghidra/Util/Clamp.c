// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Util__Clamp (Il2CppObject* __this, UnityEngine_Vector3_o v, float length, const MethodInfo* method);
// RVA 0x2c1ea0

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x002d1f04 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Util::Clamp(void *__this,UnityEngine_Vector3 v,float length,void *method)

{
  float fVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  UnityEngine_Vector3 a;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float d;
  undefined4 in_stack_00000000;
  float in_stack_00000004;
  undefined1 auStack_4c [12];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  uStack_38 = in_stack_00000000;
  uStack_40 = in_r2;
  uStack_3c = in_r3;
  if (cRam00e728b8 == '\0') {
    func_0x00b9583c(0x307e);
    cRam00e728b8 = '\x01';
    length = extraout_s3;
  }
  fVar1 = (float)func_0x00af8f10(v.x,v.y,v.z,length,&uStack_40,0);
  if (fVar1 <= in_stack_00000004) {
    *(undefined4 *)__this = uStack_40;
    *(undefined4 *)((int)__this + 4) = uStack_3c;
    *(undefined4 *)((int)__this + 8) = uStack_38;
  }
  else {
    fVar1 = extraout_s3_00;
    if ((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) {
      if (*(int *)(_DAT_00e643a0 + 0x60) == 0) {
        func_0x00ba83b8();
        fVar1 = extraout_s3_01;
      }
    }
    a = UnityEngine.Vector3::op_Division(auStack_4c,v,fVar1,(void *)0x0);
    v = UnityEngine.Vector3::op_Multiply(__this,a,d,(void *)0x0);
  }
  return v;
}
