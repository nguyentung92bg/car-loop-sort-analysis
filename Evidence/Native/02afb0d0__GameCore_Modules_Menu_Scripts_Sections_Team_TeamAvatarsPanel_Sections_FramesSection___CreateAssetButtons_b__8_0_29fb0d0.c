/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamAvatarsPanel.Sections.FramesSection$$<CreateAssetButtons>b__8_0
bool _GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_FramesSection___CreateAssetButtons_b__8_0 (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_FramesSection_o* __this, _GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarFramePreviewPoolObject_o* frameObject, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamAvatarsPanel.Sections.FramesSection$$<CreateAssetButtons>b__8_0
   bool 
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_FramesSection___CreateAssetButtons_b__8_0
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_FramesSection_o* __this,
   _GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarFramePreviewPoolObject_o*
   frameObject, const MethodInfo* method); */

bool _GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_FramesSection___CreateAssetButtons_b__8_0_29fb0d0
               (long param_1,long param_2)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  
  if ((bRam000000000646e0e5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079268);
    bRam000000000646e0e5 = 1;
  }
  if ((param_2 == 0) || (*(long *)(param_2 + 0x28) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar3 = *(long *)(*(long *)(param_2 + 0x28) + 0x100);
  lVar8 = *(long *)(param_1 + 0x48);
  if (lVar3 == lVar8) {
    return true;
  }
  if (lVar3 != 0) {
    if (lVar8 == 0) {
      return false;
    }
    if (*(int *)(lVar3 + 0x10) != *(int *)(lVar8 + 0x10)) {
      return false;
    }
    lVar1 = lVar3 + 0x14;
    lVar8 = lVar8 + 0x14;
    lVar3 = (long)*(int *)(lVar3 + 0x10) << 1;
    if (lVar1 != lVar8) {
      lVar4 = System_IntPtr__op_Explicit_4eff630(0,0,lVar3,0);
      uVar5 = System_IntPtr__op_Explicit_4eff63c(lVar3,0);
      uVar6 = System_IntPtr__op_Explicit_4eff648(uVar5,0);
      if (7 < uVar6) {
        lVar3 = System_IntPtr__op_Subtraction_4eff65c(uVar5,8,0);
        while( true ) {
          uVar6 = System_IntPtr__op_Explicit_4eff648(lVar3,0);
          uVar7 = System_IntPtr__op_Explicit_4eff648(lVar4,0);
          if (uVar6 <= uVar7) {
            return *(long *)(lVar1 + lVar3) == *(long *)(lVar8 + lVar3);
          }
          uVar6 = System_UIntPtr__op_Inequality_4f0d9b4
                            (*(undefined8 *)(lVar1 + lVar4),*(undefined8 *)(lVar8 + lVar4),0);
          if ((uVar6 & 1) != 0) break;
          lVar4 = System_IntPtr__op_Addition_4eff654(lVar4,8,0);
        }
        return false;
      }
      uVar6 = System_IntPtr__op_Explicit_4eff648(uVar5,0);
      uVar7 = System_IntPtr__op_Explicit_4eff648(lVar4,0);
      if (uVar7 < uVar6) {
        do {
          bVar2 = *(char *)(lVar1 + lVar4) == *(char *)(lVar8 + lVar4);
          if (!bVar2) {
            return bVar2;
          }
          lVar4 = System_IntPtr__op_Addition_4eff654(lVar4,1,0);
          uVar6 = System_IntPtr__op_Explicit_4eff648(uVar5,0);
          uVar7 = System_IntPtr__op_Explicit_4eff648(lVar4,0);
        } while (uVar7 < uVar6);
        return bVar2;
      }
    }
    return true;
  }
  return false;
}

