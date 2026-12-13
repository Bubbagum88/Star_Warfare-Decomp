// TweenPosition - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// TweenPosition_o* TweenPosition__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x19be08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TweenPosition *
TweenPosition::Begin
          (void *__this,UnityEngine_GameObject *go,float duration,UnityEngine_Vector3 pos,
          void *method)

{
  int unaff_r7;
  
  *(int *)((int)method * 8) = (int)method << 2;
  *(UnityEngine_GameObject **)(unaff_r7 + 0x10) = go;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
