/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamsScrollRect.TeamsScrollRect$$OnTeamNotFound
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_TeamsScrollRect__OnTeamNotFound (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_TeamsScrollRect_o* __this, System_String_o* teamId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamsScrollRect.TeamsScrollRect$$OnTeamNotFound
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_TeamsScrollRect__OnTeamNotFound
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_TeamsScrollRect_o* __this,
   System_String_o* teamId, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_TeamsScrollRect__OnTeamNotFound_29f962c
               (long *param_1,undefined8 param_2)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_06079120;
  if ((bRam000000000646e0cc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079128);
    FUN_028c25b8(PTR_DAT_06079130);
    FUN_028c25b8(PTR_DAT_06079138);
    FUN_028c25b8(PTR_DAT_06079140);
    FUN_028c25b8(PTR_DAT_06079148);
    FUN_028c25b8(PTR_DAT_06079150);
    FUN_028c25b8(PTR_DAT_06079158);
    FUN_028c25b8(PTR_DAT_06079120);
    bRam000000000646e0cc = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  if (lVar3 != 0) {
    *(undefined8 *)(lVar3 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x10),param_2);
    puVar1 = PTR_DAT_06079148;
    if (((char)param_1[8] == '\0') ||
       (lVar4 = _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRect_object__object__object___get_DataCollection_3868e50
                          (param_1,*(undefined8 *)PTR_DAT_06079148), lVar4 == 0)) {
      return;
    }
    lVar4 = _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRect_object__object__object___get_DataCollection_3868e50
                      (param_1,*(undefined8 *)puVar1);
                    /* try { // try from 02af9714 to 02bf9837 has its CatchHandler @ 02af9714
                       catch() { ... } // from try @ 02af9714 with catch @ 02af9714
                       catch() { ... } // from try @ 02af98d0 with catch @ 02af9714
                       catch() { ... } // from try @ 02af9974 with catch @ 02af9714
                       catch() { ... } // from try @ 02af9a0c with catch @ 02af9714 */
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06079150);
    System_Predicate_object____ctor_3873ed0(uVar5,lVar3,*(undefined8 *)PTR_DAT_06079158,0);
    if (lVar4 != 0) {
      iVar2 = System_Collections_Generic_List_object___FindIndex_35b4048
                        (lVar4,uVar5,*(undefined8 *)PTR_DAT_06079128);
      if (iVar2 < 0) {
        return;
      }
      uVar5 = _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRect_object__object__object___get_DataCollection_3868e50
                        (param_1,*(undefined8 *)puVar1);
      lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06079140);
      System_Collections_Generic_List_object____ctor_35b30e4
                (lVar3,uVar5,*(undefined8 *)PTR_DAT_06079138);
      if (lVar3 != 0) {
        System_Collections_Generic_List_object___RemoveAt_35b5154
                  (lVar3,iVar2,*(undefined8 *)PTR_DAT_06079130);
                    /* WARNING: Could not recover jumptable at 0x02af97e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_1 + 600))(0,param_1,lVar3,0,*(undefined8 *)(*param_1 + 0x260));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

