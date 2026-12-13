// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIPanel__IsVisible (UIPanel_o* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Vector3_o c, UnityEngine_Vector3_o d, const MethodInfo* method);
// RVA 0x4185f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004289e0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanel::IsVisible(UIPanel *__this,UnityEngine_Vector3 a,UnityEngine_Vector3 b,
                       UnityEngine_Vector3 c,UnityEngine_Vector3 d,void *method)

{
  int in_r2;
  int unaff_r6;
  undefined4 unaff_pc;
  undefined4 in_cr6;
  
  *(undefined2 *)(in_r2 + -99) = 0;
  *(undefined4 *)(int)*(char *)((uint)*(ushort *)(in_r2 + 0x22) * 0x40 + unaff_r6) = 0;
  coprocessor_load(0,in_cr6,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
