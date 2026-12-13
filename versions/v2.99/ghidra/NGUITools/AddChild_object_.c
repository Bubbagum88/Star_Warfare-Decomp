// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Il2CppObject* NGUITools__AddChild_object_ (Il2CppObject* __this, UnityEngine_GameObject_o* parent, const MethodInfo_AFA530* method);
// RVA 0xafa530

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NGUITools::AddChild<object>(void *__this,UnityEngine_GameObject *parent,void *method)

{
  code *pcVar1;
  int in_r3;
  uint uVar2;
  int unaff_r6;
  undefined4 unaff_r7;
  
  uVar2 = (int)__this >> 0x20;
  if (unaff_r6 == 0) {
    uRam0000000a = (undefined1)(uVar2 >> 2);
    *(int *)in_r3 = in_r3;
    *(int *)(in_r3 + 4) = (int)parent << 1;
    *(undefined4 *)(in_r3 + 8) = 0x72;
    *(undefined4 *)(in_r3 + 0xc) = 0;
    *(undefined4 *)(in_r3 + 0x10) = unaff_r7;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x58,0xb0c438);
    (*pcVar1)();
  }
  *(int *)(unaff_r6 + 0x58) = unaff_r6;
  if (((int)__this >> 0x1f & 1U) == 0 || unaff_r6 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)(uVar2 + 0x20) = uVar2;
  *(short *)(*(int *)(unaff_r6 + 8) + 0x20) = (short)*(undefined4 *)(unaff_r6 + 0xc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
