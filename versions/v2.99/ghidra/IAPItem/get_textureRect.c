// IAPItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o IAPItem__get_textureRect (IAPItem_o* __this, const MethodInfo* method);
// RVA 0x1721b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect IAPItem::get_textureRect(IAPItem *__this,void *method)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 extraout_r12;
  undefined4 uVar3;
  undefined4 extraout_s1;
  undefined8 in_d24;
  undefined8 uVar4;
  undefined1 auStack_c [4];
  
  uVar4 = func_0x0036852c(0,get_textureRect);
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  uVar1 = (undefined1)(iVar2 * 8);
  *(undefined1 *)uVar4 = uVar1;
  *(undefined1 *)(iVar2 * 8 + 0x19) = uVar1;
  uVar3 = func_0xffede594((undefined1 *)uVar4,iVar2,iVar2 << 3,iVar2 << 3,0xe5946070,extraout_r12,
                          auStack_c,0x182a22);
  uVar4 = VectorDoubleMultiplyHighHalf(CONCAT44(extraout_s1,uVar3),in_d24,4,0);
  SatQ(uVar4,4,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
