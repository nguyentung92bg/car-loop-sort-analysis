/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Leaderboard$$InitializeButtons
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__InitializeButtons (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Leaderboard$$InitializeButtons
   void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__InitializeButtons
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard_o* __this, int32_t type, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__InitializeButtons_2a3a27c
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long *plStack_58;
  
  if ((bRam000000000646e2d9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a500);
    FUN_028c25b8(PTR_DAT_0607a508);
    FUN_028c25b8(PTR_DAT_0607a510);
    FUN_028c25b8(PTR_DAT_0607a518);
    FUN_028c25b8(PTR_DAT_0607a520);
    FUN_028c25b8(PTR_DAT_0607a528);
    bRam000000000646e2d9 = 1;
  }
  puVar4 = PTR_DAT_0607a520;
  puVar3 = PTR_DAT_0607a510;
  puVar2 = PTR_DAT_0607a508;
  puVar1 = PTR_DAT_0607a500;
  uStack_68 = 0;
  uStack_60 = 0;
  plStack_58 = (long *)0x0;
  if (*(long *)(param_1 + 0x68) != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_68,*(long *)(param_1 + 0x68),*(undefined8 *)PTR_DAT_0607a528);
    while( true ) {
      uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_68,*(undefined8 *)puVar3);
      plVar5 = plStack_58;
      if ((uVar6 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_68,*(undefined8 *)puVar2);
        return;
      }
      uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      System_Action_Int32Enum____ctor_3688300(uVar7,param_1,*(undefined8 *)puVar4,0);
      if (plVar5 == (long *)0x0) break;
      (**(code **)(*plVar5 + 0x198))(plVar5,param_2,uVar7,*(undefined8 *)(*plVar5 + 0x1a0));
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

