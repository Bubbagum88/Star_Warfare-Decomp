// FrGameObject - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_GameObject_o* FrGameObject__get_mGameObject (FrGameObject_o* __this, const MethodInfo* method);
// RVA 0x147b1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * FrGameObject::get_mGameObject(FrGameObject *__this,void *method)

{
  int iVar1;
  
  iVar1 = *(int *)((int)method * 8 + 4);
  *(char *)(iVar1 + 3) = (char)*(undefined2 *)(iVar1 + 0xcd);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
