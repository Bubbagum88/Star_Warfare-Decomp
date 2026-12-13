// UIConstant - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UIConstant__GetRectForScreenAdaptived2 (Il2CppObject* __this, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x49de40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
UIConstant::GetRectForScreenAdaptived2(void *__this,UnityEngine_Rect rct,void *method)

{
  undefined4 *puVar1;
  int in_r2;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *unaff_r5;
  undefined4 *puVar5;
  int unaff_r6;
  int unaff_r7;
  undefined8 in_d7;
  undefined8 uVar6;
  undefined8 in_d24;
  
  *(void **)__this = __this;
  *(undefined2 *)(unaff_r6 + 0x36) = 0x3f38;
  *(undefined2 *)(unaff_r7 + 0x34) = 0x30;
  uRam96540037 = 0xd4;
  iVar2 = *unaff_r5;
  iVar3 = unaff_r5[1];
  puVar5 = (undefined4 *)unaff_r5[2];
  *(int *)(iVar2 + 100) = iVar3;
  puVar4 = (undefined4 *)-(iVar3 >> 0x1f);
  *(int *)in_r2 = in_r2;
  *(int *)(in_r2 + 4) = iVar2;
  *(undefined4 **)(in_r2 + 8) = puVar4;
  *(undefined4 **)(in_r2 + 0xc) = puVar5;
  *(int *)(in_r2 + 0x10) = in_r2 << 2;
  *(short *)(in_r2 + 0x3e) = (short)puVar4;
  *(short *)(iVar2 + 0x3c) = (short)puVar4;
  puVar1 = (undefined4 *)(iVar2 * 4);
  *puVar1 = 100;
  puVar1[1] = iVar2;
  puVar1[2] = puVar5;
  puVar1[3] = unaff_r6;
  *puVar5 = 100;
  puVar5[1] = puVar4;
  *puVar4 = 100;
  puVar4[1] = iVar2;
  puVar4[2] = puVar4;
  puVar4[3] = unaff_r6;
  puVar4[4] = 400;
  uVar6 = VectorAdd(in_d24,in_d7,4,1);
  uVar6 = SatQ(uVar6,4,1);
  uVar6 = VectorAdd(uVar6,in_d7,8,1);
  SatQ(uVar6,8,1);
  if (puVar4 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 * 4) = puVar5 + 2;
    ((undefined4 *)(iVar2 * 4))[1] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (puVar4 == (undefined4 *)0x0) {
    *(short *)((int)puVar1 + 0x32) = (short)(iVar3 >> 0x1f) + 100;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 **)(iVar2 * 4 + 0x28) = puVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
