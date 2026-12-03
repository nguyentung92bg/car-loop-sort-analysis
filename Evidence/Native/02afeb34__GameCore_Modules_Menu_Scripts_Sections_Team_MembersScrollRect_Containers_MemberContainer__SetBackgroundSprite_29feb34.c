/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.Containers.MemberContainer$$SetBackgroundSprite
void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetBackgroundSprite (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.Containers.MemberContainer$$SetBackgroundSprite
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetBackgroundSprite
   (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetBackgroundSprite_29feb34
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
               long param_5)

{
  undefined *puVar1;
  byte bVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  
  plVar6 = *(long **)(param_5 + 0x58);
  uVar3 = _Project_Scripts_Backend_Services_TeamServiceExtensions__IsMyMember_2cd8eb8
                    (*(undefined8 *)(param_5 + 0x158),0);
  puVar1 = PTR_DAT_0606d8f8;
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar5 = 0xb0;
  if ((uVar3 & 1) == 0) {
    lVar5 = 0x108;
  }
  lVar5 = *(long *)(param_5 + lVar5);
  if ((bRam0000000006482e91 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,lVar5,0);
    bRam0000000006482e91 = 1;
  }
  plVar7 = plVar6 + 0x1b;
  lVar8 = *plVar7;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Inequality_58688bc(lVar8,0,0);
  if ((uVar3 & 1) == 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Inequality_58688bc(lVar5,0,0);
    if ((uVar3 & 1) == 0) {
      return;
    }
    if (lVar5 != 0) {
      UnityEngine_Sprite__get_rect_5876590(lVar5,0);
      if (cRam000000000646d32b == '\0') {
        FUN_028c25b8(PTR_DAT_0606f2f8);
        cRam000000000646d32b = '\x01';
      }
      param_3 = param_3 - **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
      param_4 = param_4 - (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
      *(bool *)(plVar6 + 7) = param_3 * param_3 + param_4 * param_4 < _UNK_012b59e0;
      uVar4 = UnityEngine_Sprite__get_texture_58766c8(lVar5,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uVar9 = 0;
LAB_05a53468:
      bVar2 = UnityEngine_Object__op_Equality_58695f4(uVar4,uVar9,0);
      *(byte *)((long)plVar6 + 0x39) = bVar2 & 1;
      plVar6[0x1b] = lVar5;
      thunk_FUN_028d9024(plVar7,lVar5);
      UnityEngine_UI_Image___set_sprite_g__ResetAlphaHitThresholdIfNeeded_11_0_59602b0(plVar6);
      (**(code **)(*plVar6 + 0x2d8))(plVar6,*(undefined8 *)(*plVar6 + 0x2e0));
      UnityEngine_UI_Image__TrackSprite_5960340(plVar6);
      return;
    }
  }
  else {
    lVar8 = *plVar7;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Inequality_58688bc(lVar8,lVar5,0);
    if ((uVar3 & 1) == 0) {
      return;
    }
    if (*plVar7 != 0) {
      UnityEngine_Sprite__get_rect_5876590(*plVar7,0);
      fVar10 = param_3;
      fVar11 = param_4;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = UnityEngine_Object__op_Implicit_586c418(lVar5,0);
      if ((uVar3 & 1) == 0) {
        if (cRam000000000646d32b == '\0') {
          FUN_028c25b8(PTR_DAT_0606f2f8);
          cRam000000000646d32b = '\x01';
        }
        fVar10 = **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
        fVar11 = (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
      }
      else {
        if (lVar5 == 0) goto LAB_05a534c4;
        UnityEngine_Sprite__get_rect_5876590(lVar5,0);
      }
      *(bool *)(plVar6 + 7) = param_3 == fVar10 && param_4 == fVar11;
      if (plVar6[0x1b] != 0) {
        uVar4 = UnityEngine_Sprite__get_texture_58766c8(plVar6[0x1b],0);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        uVar3 = UnityEngine_Object__op_Implicit_586c418(lVar5,0);
        uVar9 = 0;
        if ((uVar3 & 1) != 0) {
          if (lVar5 == 0) goto LAB_05a534c4;
          uVar9 = UnityEngine_Sprite__get_texture_58766c8(lVar5,0);
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        goto LAB_05a53468;
      }
    }
  }
LAB_05a534c4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

