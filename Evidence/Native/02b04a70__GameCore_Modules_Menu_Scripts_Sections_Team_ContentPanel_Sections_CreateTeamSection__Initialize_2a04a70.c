/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.ContentPanel.Sections.CreateTeamSection$$Initialize
void _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_CreateTeamSection__Initialize (_GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_CreateTeamSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.ContentPanel.Sections.CreateTeamSection$$Initialize
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_CreateTeamSection__Initialize
   (_GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_CreateTeamSection_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_CreateTeamSection__Initialize_2a04a70
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  int *piVar8;
  long *plVar9;
  long lVar10;
  undefined4 uStack_24;
  
  if ((bRam000000000646e13d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078718);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_060791f0);
    FUN_028c25b8(PTR_DAT_06078db8);
    bRam000000000646e13d = 1;
  }
  uStack_24 = 0;
  if ((char)param_1[0x10] == '\0') {
    *(undefined1 *)(param_1 + 0x10) = 1;
    lVar4 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)PTR_DAT_060791f0);
    if (lVar4 == 0) goto LAB_02b04cb8;
    uVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarCatalog__GetRandomID_2a37e24
                      (lVar4,0);
    uVar3 = _Project_Scripts_Backend_Models_TeamBadgeId__FromAssetIds_2ce3f10(uVar5,0,0);
    lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06078db8);
    _Project_Scripts_Backend_Models_TeamInfo___ctor_2ce4564(lVar4,uVar3,0);
    param_1[4] = lVar4;
    thunk_FUN_028d9024(param_1 + 4,lVar4);
  }
  puVar1 = PTR_DAT_060727c8;
  lVar4 = *param_1;
  lVar10 = param_1[4];
  uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_06078718) {
        puVar6 = (undefined8 *)(lVar4 + (long)(*piVar8 + 0x16) * 0x10 + 0x138);
        goto LAB_02b04ba8;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06078718,0x16);
LAB_02b04ba8:
  (*(code *)*puVar6)(param_1,lVar10,1,puVar6[1]);
  plVar9 = (long *)param_1[0xf];
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_06078700;
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
  if (lVar4 != 0) {
    lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06078700);
    if (lVar4 != 0) {
      uStack_24 = _Project_Scripts_Backend_Services_TeamService__get_CreateTeamCost_2cc6b98(lVar4,0)
      ;
      uVar5 = System_Int32__ToString_4eb01e8(&uStack_24,0);
      if (plVar9 != (long *)0x0) {
        (**(code **)(*plVar9 + 0x558))(plVar9,uVar5,*(undefined8 *)(*plVar9 + 0x560));
        if (cRam000000000646e0a3 == '\0') {
          FUN_028c25b8(PTR_DAT_060727c8);
          cRam000000000646e0a3 = '\x01';
        }
        lVar4 = *(long *)puVar1;
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar1;
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
        if ((lVar4 != 0) &&
           (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)puVar2), lVar4 != 0)
           ) {
          _Project_Scripts_Backend_Services_TeamService__CheckIfUserWaitingForApprovalToJoinATeam_2cc7378
                    (lVar4,0);
          return;
        }
      }
    }
  }
LAB_02b04cb8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

