/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersPanel$$ChangeSortMethod
void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__ChangeSortMethod (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel_o* __this, int32_t sortBy, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersPanel$$ChangeSortMethod
   void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__ChangeSortMethod
   (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel_o* __this, int32_t sortBy,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__ChangeSortMethod_29e2774
               (long param_1,int param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 uVar12;
  
  puVar2 = PTR_DAT_060711c8;
  if ((bRam000000000646e010 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060788e8);
    FUN_028c25b8(PTR_DAT_060788f0);
    FUN_028c25b8(PTR_DAT_060788f8);
    FUN_028c25b8(PTR_DAT_060728e0);
    FUN_028c25b8(PTR_DAT_06072560);
    FUN_028c25b8(PTR_DAT_06078900);
    bRam000000000646e010 = 1;
  }
  *(int *)(param_1 + 0xa0) = param_2;
  puVar6 = PTR_DAT_060788f8;
  puVar5 = PTR_DAT_060788f0;
  puVar3 = PTR_DAT_06072560;
  plVar11 = *(long **)(param_1 + 0x68);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar7 = PTR_DAT_06078900;
  puVar1 = (undefined8 *)PTR_DAT_060788e8;
  puVar4 = PTR_DAT_060728e0;
  lVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                    (*(undefined8 *)puVar6,*(undefined8 *)puVar5,0);
  lVar9 = *(long *)puVar2;
  uVar12 = *(undefined8 *)puVar3;
  if (*(int *)(lVar9 + 0xe0) == 0) {
    FUN_028c272c(lVar9);
  }
  uVar10 = *(undefined8 *)puVar7;
  if (param_2 != 0) {
    puVar1 = (undefined8 *)puVar4;
  }
  if (param_2 != 0) {
    uVar10 = 0;
  }
  uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar1,uVar10,0);
  if ((lVar8 != 0) &&
     (uVar12 = System_String__Replace_4d39a40(lVar8,uVar12,uVar10,0), plVar11 != (long *)0x0)) {
    (**(code **)(*plVar11 + 0x558))(plVar11,uVar12,*(undefined8 *)(*plVar11 + 0x560));
    plVar11 = *(long **)(param_1 + 0x98);
    uVar12 = _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__GetSortedPendingRequests_29e2d4c
                       (param_1);
    if (plVar11 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02ae2904. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar11 + 600))(0,plVar11,uVar12,0,*(undefined8 *)(*plVar11 + 0x260));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

