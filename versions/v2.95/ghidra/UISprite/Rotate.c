// UISprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISprite__Rotate (UISprite_o* __this, UnityEngine_Vector2_array* v, int32_t offset, const MethodInfo* method);
// RVA 0x588b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::Rotate(UISprite *__this,void *v,int offset,void *method)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  void *__this_00;
  int iVar5;
  UnityEngine_Vector2 in_d0;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  float extraout_s1_13;
  float extraout_s1_14;
  float in_s2;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float extraout_s2_11;
  float extraout_s2_12;
  float extraout_s2_13;
  float extraout_s2_14;
  float extraout_s2_15;
  float in_s3;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_24 = 0;
  uStack_28 = 0;
  if (0 < offset) {
    iVar5 = 0;
    do {
      if (v == (void *)0x0) {
        iVar5 = func_0x00e899f0();
        if (cRam0141c350 == '\0') {
          uVar3 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar3;
          uVar3 = func_0x00e8e7f8(0x54);
          *(undefined4 *)PTR_DAT_0127c784 = uVar3;
          uVar3 = func_0x00e8e864(0x8000007c);
          cRam0141c350 = '\x01';
          *(undefined4 *)PTR_DAT_0127c770 = uVar3;
        }
        puVar1 = PTR_DAT_0127c380;
        *(undefined4 *)(iVar5 + 0x10) = 0x1e;
        iVar4 = *(int *)puVar1;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        puVar1 = PTR_DAT_0127c784;
        *(undefined4 *)(iVar5 + 0x14) = **(undefined4 **)(iVar4 + 0x50);
        *(undefined1 *)(iVar5 + 0x18) = 1;
        *(undefined1 *)(iVar5 + 0x28) = 1;
        __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
        System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127c770);
        *(void **)(iVar5 + 0x2c) = __this_00;
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar5);
        return;
      }
      if (*(uint *)((int)v + 0xc) < 4) {
        func_0x00e89b48();
        in_d0.x = (float)func_0x00e89944();
        in_d0.y = extraout_s1_00;
        in_s2 = extraout_s2_00;
        in_s3 = extraout_s3_00;
        if (*(uint *)((int)v + 0xc) < 4) {
          func_0x00e89b48();
          in_d0.x = (float)func_0x00e89944();
          in_d0.y = extraout_s1_01;
          in_s2 = extraout_s2_01;
          in_s3 = extraout_s3_01;
        }
      }
      UnityEngine.Vector2::_ctor(in_d0,in_s2,in_s3,&uStack_28);
      uVar2 = *(uint *)((int)v + 0xc);
      if (uVar2 < 4) {
        func_0x00e89b48();
        in_d0.x = (float)func_0x00e89944();
        in_d0.y = extraout_s1_02;
        uVar2 = *(uint *)((int)v + 0xc);
        in_s2 = extraout_s2_03;
        in_s3 = extraout_s3_03;
        if (uVar2 < 3) {
          func_0x00e89b48();
          in_d0.x = (float)func_0x00e89944();
          in_d0.y = extraout_s1_03;
          uVar2 = *(uint *)((int)v + 0xc);
          in_s2 = extraout_s2_04;
          in_s3 = extraout_s3_04;
        }
        *(undefined4 *)((int)v + 0x28) = *(undefined4 *)((int)v + 0x24);
        if (3 < uVar2) goto LAB_0005c98e;
        func_0x00e89b48();
        in_d0.x = (float)func_0x00e89944();
        in_d0.y = extraout_s1_04;
        uVar2 = *(uint *)((int)v + 0xc);
        in_s2 = extraout_s2_05;
        in_s3 = extraout_s3_05;
        if (2 < uVar2) goto LAB_0005c98e;
        func_0x00e89b48();
        func_0x00e89944();
        uVar2 = *(uint *)((int)v + 0xc);
        in_d0.x = *(float *)((int)v + 0x20);
        in_d0.y = extraout_s1_05;
        *(float *)((int)v + 0x2c) = in_d0.x;
        if (uVar2 < 3) {
          func_0x00e89b48();
          in_d0.x = (float)func_0x00e89944();
          in_d0.y = extraout_s1_06;
          uVar2 = *(uint *)((int)v + 0xc);
          in_s2 = extraout_s2_07;
          in_s3 = extraout_s3_07;
          if (uVar2 < 2) {
            func_0x00e89b48();
            in_d0.x = (float)func_0x00e89944();
            in_d0.y = extraout_s1_07;
            uVar2 = *(uint *)((int)v + 0xc);
            in_s2 = extraout_s2_08;
            in_s3 = extraout_s3_08;
          }
          goto LAB_0005c992;
        }
        *(undefined4 *)((int)v + 0x20) = *(undefined4 *)((int)v + 0x1c);
        in_s2 = extraout_s2_06;
        in_s3 = extraout_s3_06;
LAB_0005c9e4:
        *(undefined4 *)((int)v + 0x24) = *(undefined4 *)((int)v + 0x18);
LAB_0005c9e8:
        *(undefined4 *)((int)v + 0x18) = *(undefined4 *)((int)v + 0x14);
        if (1 < uVar2) goto LAB_0005c9fc;
        func_0x00e89b48();
        in_d0.x = (float)func_0x00e89944();
        in_d0.y = extraout_s1_12;
        uVar2 = *(uint *)((int)v + 0xc);
        in_s2 = extraout_s2_13;
        in_s3 = extraout_s3_13;
        if (uVar2 != 0) goto LAB_0005c9fc;
        func_0x00e89b48();
        func_0x00e89944();
        in_d0.x = *(float *)((int)v + 0x10);
        in_d0.y = extraout_s1_14;
        *(float *)((int)v + 0x1c) = in_d0.x;
        if (*(int *)((int)v + 0xc) == 0) {
          func_0x00e89b48();
          in_d0.x = (float)func_0x00e89944();
          in_d0.y = extraout_s1;
          uVar2 = *(uint *)((int)v + 0xc);
          in_s2 = extraout_s2;
          in_s3 = extraout_s3;
          goto LAB_0005ca00;
        }
        *(undefined4 *)((int)v + 0x10) = uStack_24;
        in_s2 = extraout_s2_15;
        in_s3 = extraout_s3_15;
      }
      else {
        *(undefined4 *)((int)v + 0x28) = *(undefined4 *)((int)v + 0x24);
        in_d0 = extraout_d0;
        in_s2 = extraout_s2_02;
        in_s3 = extraout_s3_02;
LAB_0005c98e:
        *(undefined4 *)((int)v + 0x2c) = *(undefined4 *)((int)v + 0x20);
LAB_0005c992:
        *(undefined4 *)((int)v + 0x20) = *(undefined4 *)((int)v + 0x1c);
        if (2 < uVar2) goto LAB_0005c9e4;
        func_0x00e89b48();
        in_d0.x = (float)func_0x00e89944();
        in_d0.y = extraout_s1_08;
        uVar2 = *(uint *)((int)v + 0xc);
        in_s2 = extraout_s2_09;
        in_s3 = extraout_s3_09;
        if (1 < uVar2) goto LAB_0005c9e4;
        func_0x00e89b48();
        func_0x00e89944();
        uVar2 = *(uint *)((int)v + 0xc);
        in_d0.x = *(float *)((int)v + 0x18);
        in_d0.y = extraout_s1_09;
        *(float *)((int)v + 0x24) = in_d0.x;
        if (uVar2 < 2) {
          func_0x00e89b48();
          in_d0.x = (float)func_0x00e89944();
          in_d0.y = extraout_s1_10;
          uVar2 = *(uint *)((int)v + 0xc);
          in_s2 = extraout_s2_11;
          in_s3 = extraout_s3_11;
          if (uVar2 == 0) {
            func_0x00e89b48();
            in_d0.x = (float)func_0x00e89944();
            in_d0.y = extraout_s1_11;
            uVar2 = *(uint *)((int)v + 0xc);
            in_s2 = extraout_s2_12;
            in_s3 = extraout_s3_12;
          }
          goto LAB_0005c9e8;
        }
        *(undefined4 *)((int)v + 0x18) = *(undefined4 *)((int)v + 0x14);
        in_s2 = extraout_s2_10;
        in_s3 = extraout_s3_10;
LAB_0005c9fc:
        *(undefined4 *)((int)v + 0x1c) = *(undefined4 *)((int)v + 0x10);
LAB_0005ca00:
        *(undefined4 *)((int)v + 0x10) = uStack_24;
        if (uVar2 == 0) {
          func_0x00e89b48();
          in_d0.x = (float)func_0x00e89944();
          in_d0.y = extraout_s1_13;
          in_s2 = extraout_s2_14;
          in_s3 = extraout_s3_14;
        }
      }
      iVar5 = iVar5 + 1;
      *(undefined4 *)((int)v + 0x14) = uStack_28;
    } while (iVar5 < offset);
  }
  return;
}
