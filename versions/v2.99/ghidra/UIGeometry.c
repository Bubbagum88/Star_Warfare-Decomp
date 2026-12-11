// UIGeometry - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIGeometry___ctor (UIGeometry_o* __this, const MethodInfo* method);
// RVA 0x4c1ea8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGeometry::_ctor(UIGeometry *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  coprocessor_function(0xd,1,6,in_cr5,in_cr0,in_cr4);
  *(void **)method = method;
  software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIGeometry__get_hasVertices (UIGeometry_o* __this, const MethodInfo* method);
// RVA 0x4c1fb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIGeometry::get_hasVertices(UIGeometry *__this,void *method)

{
  short sVar1;
  int in_r2;
  undefined2 in_r3;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r11;
  int iStack00000090;
  
  *(undefined4 *)(unaff_r7 + unaff_r6) = 0;
  iStack00000090 = unaff_r11 >> 0x20;
  *(undefined2 *)(unaff_r6 + 0x30) = in_r3;
  *(undefined2 *)(((uint)method & 0xffff) + 0x30) = in_r3;
  sVar1 = (short)(unaff_r11 >> 0x1f);
  *(short *)(in_r2 * 4 + 0x30) = sVar1;
  *(undefined2 *)((int)method + 0x32) = in_r3;
  *(short *)(iStack00000090 + 0x32) = sVar1;
  *(char *)(in_r2 * 4 + 0x1e) = (char)unaff_r6;
  func_0x00134a94(unaff_r8 + unaff_r11 + (int)method);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIGeometry__get_hasTransformed (UIGeometry_o* __this, const MethodInfo* method);
// RVA 0x4c1fe0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIGeometry::get_hasTransformed(UIGeometry *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIGeometry__Clear (UIGeometry_o* __this, const MethodInfo* method);
// RVA 0x4c202c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004d10cc) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGeometry::Clear(UIGeometry *__this,void *method)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint in_r2;
  int extraout_r2;
  int in_r3;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int extraout_r3;
  int unaff_r4;
  undefined2 unaff_r7;
  int unaff_r8;
  int unaff_r11;
  int in_r12;
  undefined8 uVar8;
  undefined1 uStack00000108;
  undefined1 *in_stack_000001a8;
  undefined1 auStack_7ffffffe [2];
  undefined4 auStack_7ffffffc [536870904];
  
  uRame1a00004 = 4;
  puVar4 = (undefined4 *)(unaff_r4 * 2);
  *puVar4 = 0xe1a00004;
  puVar4[1] = puVar4;
  uRame1a0000a = unaff_r7;
  if (in_r3 != 0) {
    *(char *)(unaff_r11 + in_r12) = (char)unaff_r4;
    *(short *)((int)puVar4 + 0x3e) = (short)unaff_r4;
    *(short *)(unaff_r4 + 0x3c) = (short)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar6 = (undefined1 *)0x0;
  puVar2 = (undefined4 *)((int)(unaff_r11 + (uint)uRam00000010 * 0x10) >> 0x20);
  do {
    puVar3 = puVar2;
    while( true ) {
      puVar7 = puVar6;
      if ((in_r2 & 0x40000000) != 0) break;
      puVar6 = puVar7;
      if ((int)puVar7 * 0x10 == 0) goto LAB_004d35ea;
      if (SBORROW4((int)puVar4,0x8c)) break;
      do {
        *(char *)(puVar3 + (int)puVar7 * 4) = (char)((int)puVar7 * 0x10);
      } while ((in_r2 & 0x3fffffff) == 0);
      puVar6 = &uStack00000108;
      in_stack_000001a8 = puVar7;
      if (-1 < (int)(in_r2 << 2)) {
LAB_004d35ea:
        *(int *)(in_r2 * 4 + ((int)puVar6 >> 0x20)) = (int)puVar6 >> 0x20;
        uVar8 = func_0x0013aa7c((int)puVar4 * 0x40001);
        iVar5 = (int)((ulonglong)uVar8 >> 0x20);
        *(undefined4 *)(extraout_r3 + (int)uVar8) = 0xe7;
        *(undefined2 *)(extraout_r2 * 4 + 0x30) = 0xe7;
        *(undefined2 *)(extraout_r3 + 0x30) = 0xe7;
        sVar1 = (short)(extraout_r3 >> 0x15);
        *(short *)(extraout_r2 * 4 + 0x30) = sVar1;
        *(undefined2 *)(iVar5 + 0x32) = 0xe7;
        *(short *)((extraout_r3 >> 0x15) + 0x32) = sVar1;
        *(char *)(extraout_r2 * 4 + 0x1e) = (char)(extraout_r2 * 4);
        func_0x00134a94(unaff_r8 + unaff_r11 + iVar5);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    *(uint *)(puVar7 + (int)puVar3) = in_r2 << 2;
    puVar6 = (undefined1 *)((int)register0x00000054 + 600);
    puVar2 = (undefined4 *)((int)register0x00000054 + unaff_r11 + 0x2ac);
    puVar4 = puVar3;
  } while( true );
}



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



// void UIGeometry__ApplyTransform (UIGeometry_o* __this, UnityEngine_Matrix4x4_o widgetToPanel, bool normals, const MethodInfo* method);
// RVA 0x4c225c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGeometry::ApplyTransform
               (UIGeometry *__this,UnityEngine_Matrix4x4 widgetToPanel,bool normals,void *method)

{
  int unaff_r6;
  char unaff_r11;
  char in_r12;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  if (widgetToPanel.m10 == 0.0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)widgetToPanel.m10 = unaff_r11 + in_r12;
  *(float *)((int)widgetToPanel.m10 + 0xc) = widgetToPanel.m10;
  *(short *)(unaff_r6 * 0x40 + 8) = (short)(unaff_r6 * 0x40);
  coprocessor_function(0xd,1,6,in_cr5,in_cr0,in_cr4);
  *(float *)widgetToPanel.m00 = widgetToPanel.m00;
  software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIGeometry__WriteToBuffers (UIGeometry_o* __this, BetterList_Vector3__o* v, BetterList_Vector2__o* u, BetterList_Color32__o* c, BetterList_Vector3__o* n, BetterList_Vector4__o* t, const MethodInfo* method);
// RVA 0x4c2544

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGeometry::WriteToBuffers
               (UIGeometry *__this,void *v,void *u,void *c,void *n,void *t,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



