// UIGeometry - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIGeometry__ApplyOffset (UIGeometry_o* __this, UnityEngine_Vector3_o pivotOffset, const MethodInfo* method);
// RVA 0x4c2118

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGeometry::ApplyOffset(UIGeometry *__this,UnityEngine_Vector3 pivotOffset,void *method)

{
  undefined2 uVar1;
  short sVar2;
  int in_r2;
  int iVar3;
  int in_r3;
  int iVar4;
  int unaff_r8;
  int unaff_r11;
  int iStack00000088;
  
  if (in_r3 == 0) {
    iVar3 = in_r2 + -0xff;
    iVar4 = iVar3 * 4;
    *(char *)(iVar3 * 4 + 0x1f) = (char)(iVar3 * -4);
    *(undefined4 *)(iVar4 + -0x1c5fe000) = 0;
    iStack00000088 = unaff_r11 >> 0x20;
    uVar1 = (undefined2)(iVar3 * -4);
    *(undefined2 *)(iVar4 + 0x30) = uVar1;
    *(undefined2 *)(((uint)method & 0xffff) + 0x30) = uVar1;
    sVar2 = (short)(unaff_r11 >> 0x1f);
    *(short *)(iVar3 * 4 + 0x30) = sVar2;
    *(undefined2 *)((int)method + 0x32) = uVar1;
    *(short *)(iStack00000088 + 0x32) = sVar2;
    *(char *)(iVar3 * 4 + 0x1e) = (char)iVar4;
    func_0x00134a94(pivotOffset.x,unaff_r8 + unaff_r11 + (int)method);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
