// SpiderSlimeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpiderSlimeScript__OnTriggerStay (SpiderSlimeScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x106d8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderSlimeScript::OnTriggerStay
               (SpiderSlimeScript *__this,UnityEngine_Collider *other,void *method)

{
  if ((int)method << 3 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (((uint)method & 0x1fffffff) == 0) {
    *(undefined4 *)(((int)method << 3) >> 0x20) = 0xeb2aa1c7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRameb2aa1eb = (short)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
