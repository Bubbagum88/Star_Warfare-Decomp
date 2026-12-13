// UIMesh - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMesh__DoLateUpdate (UIMesh_o* __this, const MethodInfo* method);
// RVA 0x411c54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMesh::DoLateUpdate(UIMesh *__this,void *method)

{
  float fVar1;
  float fVar2;
  int in_r2;
  UIControlVisible *unaff_r4;
  float unaff_r6;
  float fVar3;
  undefined4 in_cr0;
  undefined4 in_cr8;
  float in_s0;
  UnityEngine_Vector2 position;
  float unaff_s16;
  float unaff_s18;
  float fVar4;
  float fVar5;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [8];
  
  puStack_20 = auStack_18;
  *(undefined1 *)((int)method + 0x13) = 0;
  fVar3 = (float)(uint)uRame1a0601a;
  *(char *)(in_r2 + 0xe) = SUB41(unaff_r6,0);
  coprocessor_function(0,1,0,in_cr0,in_cr8,in_cr0);
  uStack_1c = 0x425fde;
  position = (UnityEngine_Vector2)
             func_0x00ae916c((int)method << 1,unaff_r6 + unaff_s18 * unaff_s16,
                             fVar3 + in_s0 * unaff_s16,0);
  if (unaff_r4[1].monitor == (void *)0x2) {
    fVar3 = (float)func_0x00ae9118(auStack_18,0);
    fVar4 = (float)func_0x00ae9298(auStack_18,0);
    fVar5 = unaff_r4[1].m_Rect.m_Width;
    fVar1 = (float)func_0x00ae9138(auStack_18,0);
    fVar2 = (float)func_0x00ae92b8(auStack_18,0);
    fVar3 = (fVar3 + fVar4) - fVar5 * unaff_s16;
  }
  else {
    if (unaff_r4[1].monitor != (void *)0x0) goto LAB_004265fc;
    fVar3 = (float)func_0x00ae9118(auStack_18,0);
    fVar4 = unaff_r4[1].m_Rect.m_Width;
    fVar1 = (float)func_0x00ae9138(auStack_18,0);
    fVar2 = (float)func_0x00ae92b8(auStack_18,0);
    fVar3 = fVar3 + fVar4 * unaff_s16;
  }
  position = (UnityEngine_Vector2)func_0x00ae916c(&puStack_20,fVar3,fVar1 + fVar2 * unaff_s16,0);
LAB_004265fc:
  UIControlVisible::SetSpritePosition(unaff_r4,0,position,puStack_20);
  return;
}
