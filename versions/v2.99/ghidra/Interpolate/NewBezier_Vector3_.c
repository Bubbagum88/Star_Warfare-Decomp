// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewBezier_Vector3_ (Il2CppObject* __this, Interpolate_Function_o* ease, System_Collections_IList_o* nodes, Interpolate_ToVector3_T__o* toVector3, float maxStep, System_Collections_Generic_IEnumerable_float__o* steps, const MethodInfo_6D217C* method);
// RVA 0x6d217c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewBezier<Vector3>
                 (void *__this,Interpolate_Function *ease,void *nodes,void *toVector3,float maxStep,
                 void *steps,void *method)

{
  if (__this == (void *)0x0) {
    *(undefined1 *)((int)nodes + 0x1d) = 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (ease == (Interpolate_Function *)0x0) {
    uRam00000030 = 0x2004;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
