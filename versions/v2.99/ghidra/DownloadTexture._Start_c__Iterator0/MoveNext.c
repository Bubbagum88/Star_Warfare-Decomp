// DownloadTexture.<Start>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool DownloadTexture__Start_c__Iterator0__MoveNext (DownloadTexture__Start_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x358b8c

/* WARNING: Removing unreachable block (ram,0x00368ef4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DownloadTexture.<Start>c__Iterator0::MoveNext(void *__this,void *method)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  UnityEngine_WWW *pUVar4;
  UnityEngine_Texture2D *pUVar5;
  UISprite *pUVar6;
  UnityEngine_Shader *shader;
  UnityEngine_Material *pUVar7;
  UnityEngine_Material *source;
  uint uVar8;
  int iVar9;
  System_String *url;
  UnityEngine_Object *pUVar10;
  UnityEngine_Component *__this_00;
  undefined4 uVar11;
  UnityEngine_Texture *value;
  undefined4 extraout_r12;
  byte bVar12;
  byte bVar13;
  bool bVar14;
  undefined1 auStack_a0 [128];
  
  if (cRam00e72b03 == '\0') {
    func_0x00b9583c(0x2b77);
    cRam00e72b03 = '\x01';
  }
  iVar9 = *(int *)((int)__this + 0x18);
  *(undefined4 *)((int)__this + 0x18) = 0xffffffff;
  iVar3 = 0;
  bVar1 = false;
  if (iVar9 == 1) {
    iVar3 = 4;
  }
  if (iVar9 == 0) {
    iVar3 = 3;
  }
  if (iVar3 == 4) {
    pUVar4 = *(UnityEngine_WWW **)((int)__this + 8);
    iVar3 = *(int *)((int)__this + 0xc);
    if (pUVar4 == (UnityEngine_WWW *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.WWW::get_texture(pUVar4,(void *)0x0);
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    *(UnityEngine_Texture2D **)(iVar3 + 0x14) = pUVar5;
    iVar3 = *(int *)((int)__this + 0xc);
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    pUVar10 = *(UnityEngine_Object **)(iVar3 + 0x14);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar10,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      __this_00 = *(UnityEngine_Component **)((int)__this + 0xc);
      if (__this_00 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.Component::GetComponent<UISprite>(__this_00,_DAT_00e68b60);
      if (pUVar6 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = (UnityEngine_Object *)
                (**(code **)((int)pUVar6->klass + 0xd4))
                          (pUVar6,*(undefined4 *)((int)pUVar6->klass + 0xd8));
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,pUVar10,(UnityEngine_Object *)0x0,(void *)0x0);
      iVar3 = *(int *)((int)__this + 0xc);
      if (bVar1) {
        shader = UnityEngine.Shader::Find((void *)0x0,_DAT_00e71108,(void *)0x0);
        pUVar7 = (UnityEngine_Material *)func_0x00bcd2dc(_DAT_00e64ef0);
        UnityEngine.Material::_ctor(pUVar7,shader,(void *)0x0);
      }
      else {
        if (pUVar6 == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        source = (UnityEngine_Material *)
                 (**(code **)((int)pUVar6->klass + 0xd4))
                           (pUVar6,*(undefined4 *)((int)pUVar6->klass + 0xd8));
        pUVar7 = (UnityEngine_Material *)func_0x00bcd2dc(_DAT_00e64ef0);
        UnityEngine.Material::_ctor(pUVar7,source,(void *)0x0);
      }
      if (iVar3 == 0) {
        func_0x00bbf674();
      }
      *(UnityEngine_Material **)(iVar3 + 0x10) = pUVar7;
      iVar3 = *(int *)((int)__this + 0xc);
      if (iVar3 == 0) {
        func_0x00bbf674();
      }
      uVar11 = *(undefined4 *)(iVar3 + 0x10);
      if (pUVar6 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pUVar6->klass + 0xdc))
                (pUVar6,uVar11,*(undefined4 *)((int)pUVar6->klass + 0xe0));
      iVar9 = *(int *)((int)__this + 0xc);
      iVar3 = iVar9;
      if (iVar9 == 0) {
        func_0x00bbf674();
        iVar3 = *(int *)((int)__this + 0xc);
        bVar1 = iVar3 == 0;
        bVar12 = 1;
        if (bVar1) {
          uVar8 = func_0x00bbf674();
          bVar13 = bVar12;
          if (bVar1) {
            bVar13 = CARRY4(uVar8,(uint)bVar12);
          }
          bVar14 = uVar8 + bVar12 == 0;
          bVar12 = bVar13;
          if (bVar1 && bVar14) {
            bVar12 = CARRY4(uVar8,(uint)bVar13);
          }
          if ((bVar1 && bVar14) && uVar8 + bVar13 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00368ef0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar2 = (*(code *)((int)(ZEXT48(auStack_a0 + 0x80) * (ulonglong)uVar8 +
                                     CONCAT44(extraout_r12,uVar11) >> 0x20) + ((int)uVar8 >> 0x1d) +
                              (uint)bVar12))();
            return (bool)uVar2;
          }
          return SUB41(*(undefined4 *)(uVar8 + 0x10),0);
        }
      }
      pUVar7 = *(UnityEngine_Material **)(iVar9 + 0x10);
      value = *(UnityEngine_Texture **)(iVar3 + 0x14);
      if (pUVar7 == (UnityEngine_Material *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Material::set_mainTexture(pUVar7,value,(void *)0x0);
      if (pUVar6 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pUVar6->klass + 0x10c))(pUVar6,*(undefined4 *)((int)pUVar6->klass + 0x110));
    }
    pUVar4 = *(UnityEngine_WWW **)((int)__this + 8);
    if (pUVar4 == (UnityEngine_WWW *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = false;
    UnityEngine.WWW::Dispose(pUVar4,(void *)0x0);
    *(undefined4 *)((int)__this + 0x18) = 0xffffffff;
  }
  else if (iVar3 == 3) {
    iVar3 = *(int *)((int)__this + 0xc);
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    url = *(System_String **)(iVar3 + 0xc);
    pUVar4 = (UnityEngine_WWW *)func_0x00bcd2dc(_DAT_00e64614);
    UnityEngine.WWW::_ctor(pUVar4,url,(void *)0x0);
    *(UnityEngine_WWW **)((int)__this + 8) = pUVar4;
    *(UnityEngine_WWW **)((int)__this + 0x10) = pUVar4;
    bVar1 = true;
    if (*(char *)((int)__this + 0x14) == '\0') {
      *(undefined4 *)((int)__this + 0x18) = 1;
    }
  }
  return bVar1;
}
