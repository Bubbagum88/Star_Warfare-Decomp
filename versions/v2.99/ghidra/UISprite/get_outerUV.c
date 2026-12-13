// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UISprite__get_outerUV (UISprite_o* __this, const MethodInfo* method);
// RVA 0x511c78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UISprite::get_outerUV(UISprite *__this,void *method)

{
  int iVar1;
  int in_r3;
  int unaff_r5;
  int iVar2;
  int unaff_r6;
  undefined1 unaff_r7;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr10;
  UnityEngine_Rect in_q0;
  
  coprocessor_function(0,0,0,in_cr0,in_cr10,in_cr7);
  *(undefined1 *)(unaff_r6 + 0x1c) = unaff_r7;
  iVar2 = unaff_r5 + 2;
  do {
    iVar1 = in_r3 * 4;
    bVar3 = SBORROW4(unaff_r5,6);
    in_r3 = unaff_r5 + -6;
    if (in_r3 * 4 < 0 == bVar3) {
      if (in_r3 * 4 < 0 != bVar3) {
        iVar1 = iVar1 + -4;
        *(int *)iVar1 = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      break;
    }
    bVar3 = SBORROW4(in_r3,7);
    in_r3 = unaff_r5 + -0xd;
    unaff_r5 = in_r3 * 4;
  } while (iVar1 == 0);
  if (in_r3 * 4 < 0 != bVar3) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(iVar2 + in_r3 * 4) = 0xe5d010b2;
  return in_q0;
}
