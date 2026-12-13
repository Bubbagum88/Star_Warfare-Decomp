// GiftBombScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GiftBombScript__OnTriggerEnter (GiftBombScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x167940

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombScript::OnTriggerEnter(GiftBombScript *__this,UnityEngine_Collider *other,void *method)

{
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    *(GiftBombScript **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
