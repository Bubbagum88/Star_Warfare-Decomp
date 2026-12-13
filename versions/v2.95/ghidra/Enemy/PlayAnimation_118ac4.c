// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__PlayAnimation (Enemy_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x118ac4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::PlayAnimation(Enemy *__this,System_String *name,void *method)

{
  UnityEngine_Animation *pUVar1;
  undefined8 uVar2;
  
  pUVar1 = __this->animation;
  if (pUVar1 == (UnityEngine_Animation *)0x0) {
    uVar2 = func_0x00e899f0();
    name = (System_String *)((ulonglong)uVar2 >> 0x20);
    pUVar1 = (UnityEngine_Animation *)uVar2;
  }
  if (pcRam01423df8 == (code *)0x0) {
    pcRam01423df8 =
         (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                 ,name,0);
  }
                    /* WARNING: Could not recover jumptable at 0x004f0332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423df8)(pUVar1,name,0x3e99999a,0);
  return;
}
