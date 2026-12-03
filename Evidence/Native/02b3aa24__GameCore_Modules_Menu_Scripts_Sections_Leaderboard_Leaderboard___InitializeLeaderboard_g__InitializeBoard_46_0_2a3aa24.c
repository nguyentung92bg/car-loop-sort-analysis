/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Leaderboard$$<InitializeLeaderboard>g__InitializeBoard|46_0
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard___InitializeLeaderboard_g__InitializeBoard_46_0 (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard_o* __this, _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard___c__DisplayClass46_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Leaderboard$$<InitializeLeaderboard>g__InitializeBoard|46_0
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard___InitializeLeaderboard_g__InitializeBoard_46_0
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard_o* __this,
   _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard___c__DisplayClass46_0_o* , const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard___InitializeLeaderboard_g__InitializeBoard_46_0_2a3aa24
               (long param_1,long param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uStack_28;
  
  if ((bRam000000000646e2e0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a580);
    bRam000000000646e2e0 = 1;
  }
  if (*(long *)(param_1 + 0x70) != 0) {
    UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x70),1,0);
    lVar3 = 0x78;
    if (*(int *)(param_2 + 8) != 0) {
      lVar3 = 0x80;
    }
    plVar4 = *(long **)(param_1 + lVar3);
    if ((plVar4 != (long *)0x0) &&
       (lVar3 = UnityEngine_Component__get_gameObject_58657f8(plVar4,0), puVar1 = PTR_DAT_0607a580,
       lVar3 != 0)) {
      UnityEngine_GameObject__SetActive_5868b78(lVar3,1,0);
      uStack_28 = *(undefined8 *)(param_1 + 0x44);
      uVar2 = System_Nullable_Int32Enum___get_Value_37d5a70(&uStack_28,*(undefined8 *)puVar1);
      (**(code **)(*plVar4 + 0x178))(plVar4,uVar2,*(undefined8 *)(*plVar4 + 0x180));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

