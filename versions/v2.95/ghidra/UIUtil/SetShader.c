// UIUtil - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIUtil__SetShader (UIUtil_o* __this, UnityEngine_GameObject_o* obj, UnityEngine_Shader_o* shader, const MethodInfo* method);
// RVA 0x7ef54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtil::SetShader(UIUtil *__this,UnityEngine_GameObject *obj,UnityEngine_Shader *shader,
                      void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Renderer *__this_00;
  void *pvVar4;
  int iVar5;
  GameApp *pGVar6;
  UserState *pUVar7;
  int iVar8;
  int iVar9;
  Armor *pAVar10;
  UnityEngine_GameObject *pUVar11;
  Weapon *pWVar12;
  uint uVar13;
  int iVar14;
  undefined4 unaff_r6;
  UnityEngine_Material *__this_01;
  undefined *unaff_r8;
  int unaff_r10;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined *puStack_40;
  int iStack_3c;
  UnityEngine_GameObject *pUStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar13 = 0x141c620;
  uStack_24 = shader;
  if (cRam0141c620 == '\0') {
    uVar3 = func_0x00e8f1d0(0x130);
    *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
    cRam0141c620 = '\x01';
  }
  if (((obj != (UnityEngine_GameObject *)0x0) &&
      (__this_00 = UnityEngine.GameObject::get_renderer(obj,(void *)0x0),
      __this_00 != (UnityEngine_Renderer *)0x0)) &&
     (pvVar4 = UnityEngine.Renderer::get_materials(__this_00,(void *)0x0), puVar1 = PTR_DAT_0127cf80
     , pvVar4 != (void *)0x0)) {
    unaff_r10 = (int)pvVar4 + 0x10;
    uVar13 = 0;
    while( true ) {
      if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar13) {
        return;
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_01 = *(UnityEngine_Material **)(unaff_r10 + uVar13 * 4);
      unaff_r6 = 0;
      unaff_r8 = puVar1;
      if (__this_01 == (UnityEngine_Material *)0x0) break;
      obj = (UnityEngine_GameObject *)UnityEngine.Material::get_mainTexture(__this_01,(void *)0x0);
      bVar2 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)obj,(UnityEngine_Object *)0x0,(void *)0x0
                        );
      if (bVar2) {
        obj = (UnityEngine_GameObject *)
              UnityEngine.Material::GetTexture(__this_01,*(System_String **)puVar1,(void *)0x0);
      }
      UnityEngine.Material::set_shader(__this_01,uStack_24,(void *)0x0);
      UnityEngine.Material::SetTexture
                (__this_01,*(System_String **)puVar1,(UnityEngine_Texture *)obj,(void *)0x0);
      uVar13 = uVar13 + 1;
    }
  }
  func_0x00e899f0();
  uStack_28 = 0x83027;
  puStack_40 = unaff_r8;
  iStack_3c = unaff_r10;
  pUStack_38 = obj;
  uStack_34 = uVar13;
  uStack_30 = unaff_r6;
  iStack_2c = (int)register0x00000054 + -8;
  if (cRam0141c624 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141c624 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 != (GameApp *)0x0) &&
     (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 != (UserState *)0x0)) {
    pvVar4 = UserState::GetArmor(pUVar7,(void *)0x0);
    if (pvVar4 == (void *)0x0) goto LAB_00083260;
    iVar5 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_48,0x14,pvVar4);
      iVar8 = (*(code *)*puStack_44)(uStack_48);
      if (iVar8 <= iVar5) break;
      func_0x00e97d5c(&uStack_48,0x1f,pvVar4);
      iVar8 = (*(code *)*puStack_44)(uStack_48,iVar5);
      if (iVar8 == 0) goto LAB_0008325c;
      iVar14 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_48,0x14,iVar8);
        iVar9 = (*(code *)*puStack_44)(uStack_48);
        if (iVar9 <= iVar14) break;
        func_0x00e97d5c(&uStack_48,0x1f,iVar8);
        pAVar10 = (Armor *)(*(code *)*puStack_44)(uStack_48,iVar14);
        if (pAVar10 == (Armor *)0x0) goto LAB_0008325c;
        pUVar11 = Armor::get_Equipment(pAVar10,(void *)0x0);
        bVar2 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar2) {
          func_0x00e97d5c(&uStack_48,0x1f,iVar8);
          pAVar10 = (Armor *)(*(code *)*puStack_44)(uStack_48,iVar14);
          if (pAVar10 == (Armor *)0x0) goto LAB_0008325c;
          pUVar11 = Armor::get_Equipment(pAVar10,(void *)0x0);
          UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar11,(void *)0x0);
          func_0x00e97d5c(&uStack_48,0x1f,iVar8);
          pAVar10 = (Armor *)(*(code *)*puStack_44)(uStack_48,iVar14);
          if (pAVar10 == (Armor *)0x0) goto LAB_0008325c;
          Armor::set_Equipment(pAVar10,(UnityEngine_GameObject *)0x0,(void *)0x0);
        }
        iVar14 = iVar14 + 1;
      }
      iVar5 = iVar5 + 1;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar6 != (GameApp *)0x0) &&
        (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 != (UserState *)0x0)) &&
       (pvVar4 = UserState::GetWeapons(pUVar7,(void *)0x0), pvVar4 != (void *)0x0)) {
      iVar5 = 0;
      do {
        func_0x00e97d5c(&uStack_48,0x14,pvVar4);
        iVar8 = (*(code *)*puStack_44)(uStack_48);
        if (iVar8 <= iVar5) {
          return;
        }
        func_0x00e97d5c(&uStack_48,0x1f,pvVar4);
        pWVar12 = (Weapon *)(*(code *)*puStack_44)(uStack_48,iVar5);
        if (pWVar12 == (Weapon *)0x0) break;
        pUVar11 = Weapon::get_Gun(pWVar12,(void *)0x0);
        bVar2 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar2) {
          func_0x00e97d5c(&uStack_48,0x1f,pvVar4);
          pWVar12 = (Weapon *)(*(code *)*puStack_44)(uStack_48,iVar5);
          if (pWVar12 == (Weapon *)0x0) break;
          pUVar11 = Weapon::get_Gun(pWVar12,(void *)0x0);
          UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar11,(void *)0x0);
          func_0x00e97d5c(&uStack_48,0x1f,pvVar4);
          pWVar12 = (Weapon *)(*(code *)*puStack_44)(uStack_48,iVar5);
          if (pWVar12 == (Weapon *)0x0) break;
          Weapon::set_Gun(pWVar12,(UnityEngine_GameObject *)0x0,(void *)0x0);
        }
        iVar5 = iVar5 + 1;
      } while( true );
    }
  }
LAB_0008325c:
  func_0x00e899f0();
LAB_00083260:
  func_0x00e899f0();
  return;
}
