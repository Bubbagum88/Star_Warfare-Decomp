// Sprite2DAnimated - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite2DAnimated__Update (Sprite2DAnimated_o* __this, float delta_time, const MethodInfo* method);
// RVA 0x10e944

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DAnimated::Update(Sprite2DAnimated *__this,float delta_time,void *method)

{
  undefined4 uVar1;
  int extraout_r1;
  float fVar2;
  Sprite2DAnimated_Animation *pSVar3;
  int iVar4;
  float fVar5;
  uint uVar6;
  Sprite2DAnimated_Animation *pSVar7;
  float fVar8;
  void *pvVar9;
  float fVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  
  Sprite2D::Update((Sprite2D *)__this,delta_time,method);
  if (__this->m_CurrentAnimation != (Sprite2DAnimated_Animation *)0x0) {
    pvVar9 = __this->m_CurrentAnimation->Frames;
    uVar6 = __this->m_currentFrame;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar6) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    fVar12 = __this->m_AnimationTime + (float)method;
    __this->m_AnimationTime = fVar12;
    pSVar7 = __this->m_CurrentAnimation;
    pSVar3 = pSVar7;
    if (pSVar7 == (Sprite2DAnimated_Animation *)0x0) {
      func_0x00bbf674();
      pSVar3 = __this->m_CurrentAnimation;
    }
    fVar11 = (float)VectorSignedToFloat(pSVar7->FrameRate,(byte)(in_fpscr >> 0x16) & 3);
    fVar12 = fVar12 * fVar11;
    __this->m_currentFrame = (int)fVar12;
    if (pSVar3 == (Sprite2DAnimated_Animation *)0x0) {
      func_0x00bbf674();
    }
    pvVar9 = pSVar3->Frames;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar9 + 0xc) <= (int)fVar12) {
      pSVar3 = __this->m_CurrentAnimation;
      if (pSVar3 == (Sprite2DAnimated_Animation *)0x0) {
        func_0x00bbf674();
      }
      if (pSVar3->Loop == false) {
        pSVar3 = __this->m_CurrentAnimation;
        if (pSVar3 == (Sprite2DAnimated_Animation *)0x0) {
          func_0x00bbf674();
        }
        pvVar9 = pSVar3->Frames;
        if (pvVar9 == (void *)0x0) {
          func_0x00bbf674();
        }
        __this->m_currentFrame = *(int *)((int)pvVar9 + 0xc) + -1;
      }
      else {
        pSVar3 = __this->m_CurrentAnimation;
        iVar4 = __this->m_currentFrame;
        if (pSVar3 == (Sprite2DAnimated_Animation *)0x0) {
          func_0x00bbf674();
        }
        pvVar9 = pSVar3->Frames;
        if (pvVar9 == (void *)0x0) {
          func_0x00bbf674();
        }
        func_0x00112ae4(iVar4,*(undefined4 *)((int)pvVar9 + 0xc));
        __this->m_currentFrame = extraout_r1;
      }
    }
    pSVar3 = __this->m_CurrentAnimation;
    if (pSVar3 == (Sprite2DAnimated_Animation *)0x0) {
      func_0x00bbf674();
    }
    pvVar9 = pSVar3->Frames;
    uVar6 = __this->m_currentFrame;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar6) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    fVar11 = *(float *)((int)pvVar9 + uVar6 * 0x24 + 0x18);
    fVar2 = *(float *)((int)pvVar9 + uVar6 * 0x24 + 0x1c);
    fVar10 = *(float *)((int)pvVar9 + uVar6 * 0x24 + 0x20);
    fVar8 = *(float *)((int)pvVar9 + uVar6 * 0x24 + 0x24);
    fVar5 = *(float *)((int)pvVar9 + uVar6 * 0x24 + 0x28);
    fVar12 = *(float *)((int)pvVar9 + uVar6 * 0x24 + 0x2c);
    __this->m_MaterialId = *(int *)((int)pvVar9 + uVar6 * 0x24 + 0x14);
    (__this->m_TextureRect).m_XMin = fVar11;
    (__this->m_TextureRect).m_YMin = fVar2;
    (__this->m_TextureRect).m_Width = fVar10;
    (__this->m_TextureRect).m_Height = fVar8;
    __this->m_UpdateUV = true;
    (__this->m_Size).x = fVar5;
    (__this->m_Size).y = fVar12;
    __this->m_UpdateVertices = true;
  }
  return;
}
