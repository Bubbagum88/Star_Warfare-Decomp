// UINode - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UINode__HasChanged (UINode_o* __this, const MethodInfo* method);
// RVA 0x4157b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UINode::HasChanged(UINode *__this,void *method)

{
  UnityEngine_Vector2 position;
  undefined1 extraout_r0;
  float fVar1;
  float fVar2;
  int in_r2;
  undefined2 in_r3;
  UIControlVisible *unaff_r4;
  float unaff_r6;
  uint in_fpscr;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr12;
  float in_s0;
  undefined4 in_s1;
  undefined4 uVar3;
  float in_s3;
  float unaff_s16;
  float fVar4;
  undefined1 uStack00000000;
  undefined1 auStack_c [4];
  
  uVar3 = VectorSignedToFloat((int)(in_s0 * unaff_s16),(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,0xb,2,in_cr4,in_cr8,in_cr12);
  fVar4 = unaff_r4[1].m_Rect.m_Width;
  uRam0000000c = in_r3;
  fVar1 = (float)func_0x00ae9138((int)-(in_s3 * in_s0),in_s1,uVar3,(uint)method >> 8,0,in_r2 + -0xff
                                );
  fVar2 = (float)func_0x00ae92b8(0xffffffff,0);
  position = (UnityEngine_Vector2)
             func_0x00ae916c(auStack_c + 4,unaff_r6 + fVar4 * unaff_s16,fVar1 + fVar2 * unaff_s16,0)
  ;
  UIControlVisible::SetSpritePosition(unaff_r4,0,position,&uStack00000000);
  return (bool)extraout_r0;
}
