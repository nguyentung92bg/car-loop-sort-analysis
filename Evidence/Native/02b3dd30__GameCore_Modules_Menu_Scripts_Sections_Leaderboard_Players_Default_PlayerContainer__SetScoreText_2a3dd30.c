/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Players.Default.PlayerContainer$$SetScoreText
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_PlayerContainer__SetScoreText (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_PlayerContainer_o* __this, int32_t score, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Players.Default.PlayerContainer$$SetScoreText
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_PlayerContainer__SetScoreText
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_PlayerContainer_o* __this,
   int32_t score, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_PlayerContainer__SetScoreText_2a3dd30
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  bool bVar7;
  undefined8 uVar8;
  int iVar9;
  int iStack_34;
  
  puVar2 = PTR_DAT_0607a6a8;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e2fd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0607a6a8);
    FUN_028c25b8(PTR_DAT_060728f0);
    FUN_028c25b8(PTR_DAT_060724a0);
    bRam000000000646e2fd = 1;
  }
  uVar3 = _Project_Scripts_Backend_Models_LevelScore__Decode_2ce3cb0(param_2,0);
  iVar9 = (int)(uVar3 >> 0x20);
  iStack_34 = iVar9;
  _GameCore_Modules_Race_Scripts_ScrollRect_Container_RaceContainer_object___SetScoreText_38c2048
            (param_1,uVar3 & 0xffffffff,*(undefined8 *)puVar2);
  uVar8 = *(undefined8 *)(param_1 + 0xe0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Equality_58695f4(uVar8,0,0);
  if ((uVar4 & 1) != 0) {
    return;
  }
  lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)PTR_DAT_060728f0);
  puVar1 = PTR_DAT_060724a0;
  if (((lVar5 != 0) && (*(long *)(lVar5 + 0x18) != 0)) &&
     (lVar5 = *(long *)(*(long *)(lVar5 + 0x18) + 0x18), lVar5 != 0)) {
    if ((*(int *)(lVar5 + 0x18) < (int)uVar3) && (0 < iVar9)) {
      if (**(long **)(*(long *)PTR_DAT_060724a0 + 0xb8) != 0) {
        lVar5 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Config_2b84df0
                          (**(long **)(*(long *)PTR_DAT_060724a0 + 0xb8),0);
        if (lVar5 == 0) {
          bVar7 = true;
        }
        else {
          if ((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
             (lVar5 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Config_2b84df0
                                (**(long **)(*(long *)puVar1 + 0xb8),0), lVar5 == 0))
          goto LAB_02b3df1c;
          bVar7 = *(int *)(lVar5 + 0x18) + 1 < (int)uVar3;
        }
        if (*(long *)(param_1 + 0xe0) != 0) {
          UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0xe0),bVar7,0);
          if (bVar7 == false) {
            return;
          }
          uVar6 = *(undefined8 *)(param_1 + 0xf0);
          uVar8 = System_Int32__ToString_4eb01e8(&iStack_34,0);
          if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
            FUN_028c272c(*(long *)PTR_DAT_060711c8);
          }
          _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar6,uVar8,0,0);
          return;
        }
      }
    }
    else if (*(long *)(param_1 + 0xe0) != 0) {
      UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0xe0),0,0);
      return;
    }
  }
LAB_02b3df1c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

