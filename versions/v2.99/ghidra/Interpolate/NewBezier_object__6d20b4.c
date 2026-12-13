// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewBezier_Transform_ (Il2CppObject* __this, Interpolate_Function_o* ease, System_Collections_IList_o* nodes, Interpolate_ToVector3_T__o* toVector3, float maxStep, System_Collections_Generic_IEnumerable_float__o* steps, const MethodInfo_6D20B4* method);
// RVA 0x6d20b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: Interpolate::NewBezier<object>, Interpolate::NewBezier<Transform> */

void * Interpolate::NewBezier<Transform>
                 (void *__this,Interpolate_Function *ease,void *nodes,void *toVector3,float maxStep,
                 void *steps,void *method)

{
  int unaff_r5;
  undefined4 in_stack_00000010;
  
  if (*(short *)((int)nodes + 0x20) == 0) {
    *(char *)(unaff_r5 + 0x18) = (char)unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (ease == (Interpolate_Function *)0x0) {
    uRame58d002e = 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(unaff_r5 + 0x3c) = in_stack_00000010;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
