// ReflectionFirelineScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReflectionFirelineScript__OnTriggerEnter (ReflectionFirelineScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x38dc0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionFirelineScript::OnTriggerEnter
               (ReflectionFirelineScript *__this,UnityEngine_Collider *other,void *method)

{
  *(undefined2 *)((int)&other[3].monitor + 2) = 0x2000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
