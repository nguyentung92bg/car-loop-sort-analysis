/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$HasKnownReward
bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__HasKnownReward (ElephantSocial_Chat_Model_RewardMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$HasKnownReward
   bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__HasKnownReward
   (ElephantSocial_Chat_Model_RewardMessage_o* message, const MethodInfo* method); */

bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__HasKnownReward_2a09614
               (long param_1)

{
  long lVar1;
  undefined *puVar2;
  bool bVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  
  if ((bRam000000000646e176 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d0);
    bRam000000000646e176 = 1;
  }
  puVar2 = PTR_DAT_060796d0;
  if (param_1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined8 *)(param_1 + 0x40);
  }
  lVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatReward__Parse_2a07e84(uVar4);
  lVar6 = 0;
  if (lVar5 != 0) {
    lVar6 = *(long *)(lVar5 + 0x10);
  }
  lVar5 = *(long *)puVar2;
  if (lVar6 == lVar5) {
    return true;
  }
  if (lVar6 == 0) {
    return false;
  }
  if (lVar5 != 0) {
    if (*(int *)(lVar6 + 0x10) != *(int *)(lVar5 + 0x10)) {
      return false;
    }
    lVar1 = lVar6 + 0x14;
    lVar5 = lVar5 + 0x14;
    lVar6 = (long)*(int *)(lVar6 + 0x10) << 1;
    if (lVar1 != lVar5) {
      lVar7 = System_IntPtr__op_Explicit_4eff630(0,0,lVar6,0);
      uVar4 = System_IntPtr__op_Explicit_4eff63c(lVar6,0);
      uVar8 = System_IntPtr__op_Explicit_4eff648(uVar4,0);
      if (7 < uVar8) {
        lVar6 = System_IntPtr__op_Subtraction_4eff65c(uVar4,8,0);
        while( true ) {
          uVar8 = System_IntPtr__op_Explicit_4eff648(lVar6,0);
          uVar9 = System_IntPtr__op_Explicit_4eff648(lVar7,0);
          if (uVar8 <= uVar9) {
            return *(long *)(lVar1 + lVar6) == *(long *)(lVar5 + lVar6);
          }
          uVar8 = System_UIntPtr__op_Inequality_4f0d9b4
                            (*(undefined8 *)(lVar1 + lVar7),*(undefined8 *)(lVar5 + lVar7),0);
          if ((uVar8 & 1) != 0) break;
          lVar7 = System_IntPtr__op_Addition_4eff654(lVar7,8,0);
        }
        return false;
      }
      uVar8 = System_IntPtr__op_Explicit_4eff648(uVar4,0);
      uVar9 = System_IntPtr__op_Explicit_4eff648(lVar7,0);
      if (uVar9 < uVar8) {
        do {
          bVar3 = *(char *)(lVar1 + lVar7) == *(char *)(lVar5 + lVar7);
          if (!bVar3) {
            return bVar3;
          }
          lVar7 = System_IntPtr__op_Addition_4eff654(lVar7,1,0);
          uVar8 = System_IntPtr__op_Explicit_4eff648(uVar4,0);
          uVar9 = System_IntPtr__op_Explicit_4eff648(lVar7,0);
        } while (uVar9 < uVar8);
        return bVar3;
      }
    }
    return true;
  }
  return false;
}

