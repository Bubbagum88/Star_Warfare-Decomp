// DrawArea - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DrawArea___ctor (DrawArea_o* __this, UnityEngine_Vector3_o min, UnityEngine_Vector3_o max, const MethodInfo* method);
// RVA 0x362c1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DrawArea::_ctor(DrawArea *__this,UnityEngine_Vector3 min,UnityEngine_Vector3 max,void *method)

{
  undefined4 in_r2;
  undefined4 *in_r3;
  
  *(DrawArea **)((int)__this * 2) = __this;
  uRam00000030 = 0x18;
  *in_r3 = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
