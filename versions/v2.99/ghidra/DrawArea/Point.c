// DrawArea - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o DrawArea__Point (DrawArea_o* __this, UnityEngine_Vector3_o p, const MethodInfo* method);
// RVA 0x362cdc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 DrawArea::Point(DrawArea *__this,UnityEngine_Vector3 p,void *method)

{
  *(DrawArea **)((int)&__this[-0x6b1b6e].max.x + 3) = __this;
  *(short *)&__this->klass = (short)__this;
  if (SBORROW4((int)__this,(int)__this)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
