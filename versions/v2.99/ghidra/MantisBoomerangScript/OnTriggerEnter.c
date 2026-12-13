// MantisBoomerangScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisBoomerangScript__OnTriggerEnter (MantisBoomerangScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x292b60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisBoomerangScript::OnTriggerEnter
               (MantisBoomerangScript *__this,UnityEngine_Collider *other,void *method)

{
  *(char *)&other->klass = (char)other;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
