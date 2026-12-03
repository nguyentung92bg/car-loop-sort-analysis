/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Players.Default.PlayerContainer$$Initialize<object>
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_PlayerContainer__Initialize_object_ (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_PlayerContainer_o* __this, int32_t index, Il2CppObject* player, const MethodInfo_31B7234* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Players.Default.PlayerContainer$$Initialize<object>
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_PlayerContainer__Initialize_object_
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_PlayerContainer_o* __this,
   int32_t index, Il2CppObject* player, const MethodInfo_31B7234* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_PlayerContainer__Initialize_object__31b7234
               (long *param_1,undefined4 param_2,long *param_3,long param_4)

{
  byte bVar1;
  long lVar2;
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0607f5e0);
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
    }
  }
  if (param_1 != (long *)0x0) {
    _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Scroll_LeaderboardContainer_object___Initialize_object__2f2248c
              (param_1,param_2,param_3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 8));
    if (param_3 != (long *)0x0) {
      bVar1 = *(byte *)(*(long *)PTR_DAT_0607f5e0 + 0x130);
      if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
         (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_0607f5e0)
         ) {
        (**(code **)(*param_1 + 0x2b8))(param_1,1,*(undefined8 *)(*param_1 + 0x2c0));
        (**(code **)(*param_1 + 0x2a8))(param_1,*(undefined8 *)(*param_1 + 0x2b0));
        DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(param_1[7],0,0);
        if (param_1[7] != 0) {
          lVar2 = UnityEngine_Component__get_transform_58657bc(param_1[7],0);
          if (cRam000000000646d551 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d551 = '\x01';
          }
          if (lVar2 != 0) {
            if (pcRam0000000006480e40 == (code *)0x0) {
              pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
            }
            (*pcRam0000000006480e40)(lVar2,&stack0xffffffffffffffd0);
            return;
          }
        }
        goto LAB_032b737c;
      }
    }
    return;
  }
LAB_032b737c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

