/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.EditTeamPanel$$Initialize
void _GameCore_Modules_Menu_Scripts_Sections_Team_EditTeamPanel__Initialize (_GameCore_Modules_Menu_Scripts_Sections_Team_EditTeamPanel_o* __this, _Project_Scripts_Backend_Models_TeamInfo_o* teamInfo, bool useCachedRequest, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.EditTeamPanel$$Initialize
   void _GameCore_Modules_Menu_Scripts_Sections_Team_EditTeamPanel__Initialize
   (_GameCore_Modules_Menu_Scripts_Sections_Team_EditTeamPanel_o* __this,
   _Project_Scripts_Backend_Models_TeamInfo_o* teamInfo, bool useCachedRequest, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_EditTeamPanel__Initialize_29de2b0
               (long *param_1,long param_2,uint param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  
  if ((bRam000000000646dfed & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078708);
    FUN_028c25b8(PTR_DAT_06078710);
    FUN_028c25b8(PTR_DAT_06078718);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646dfed = 1;
  }
  if ((param_3 & 1) == 0) {
    param_1[9] = param_2;
    thunk_FUN_028d9024(param_1 + 9,param_2);
    if (param_2 == 0) goto LAB_02ade494;
    uVar4 = _Project_Scripts_Backend_Models_TeamInfo__get_Badge_2ce4358(param_2,0);
    *(undefined4 *)(param_1 + 0x14) = uVar4;
    lVar5 = _Project_Scripts_Backend_Models_TeamInfo__get_Description_2ce4320(param_2,0);
    param_1[0x15] = lVar5;
    thunk_FUN_028d9024(param_1 + 0x15,lVar5);
    uVar4 = _Project_Scripts_Backend_Models_TeamInfo__get_RequiredLevel_2ce4408(param_2,0);
    *(undefined4 *)(param_1 + 0x16) = uVar4;
    bVar3 = _Project_Scripts_Backend_Models_TeamInfo__get_IsPrivate_2ce43e4(param_2,0);
    *(byte *)((long)param_1 + 0xb4) = bVar3 & 1;
  }
  (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
  puVar2 = PTR_DAT_06078708;
  puVar1 = PTR_DAT_060713b0;
  if (param_1[7] != 0) {
    lVar5 = *(long *)(param_1[7] + 0x100);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
    UnityEngine_Events_UnityAction___ctor_587b6fc(uVar6,param_1,*(undefined8 *)puVar2,0);
    if (lVar5 != 0) {
      UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar5,uVar6,0);
      puVar2 = PTR_DAT_06078710;
      if (param_1[6] != 0) {
        lVar5 = *(long *)(param_1[6] + 0x100);
        uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
        UnityEngine_Events_UnityAction___ctor_587b6fc(uVar6,param_1,*(undefined8 *)puVar2,0);
        puVar1 = PTR_DAT_06078718;
        if (lVar5 != 0) {
          UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar5,uVar6,0);
          lVar5 = *param_1;
          lVar10 = param_1[9];
          uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar8 != 0) {
            piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
                puVar7 = (undefined8 *)(lVar5 + (long)(*piVar9 + 0x16) * 0x10 + 0x138);
                goto LAB_02ade474;
              }
              uVar8 = uVar8 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar8 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0x16);
LAB_02ade474:
                    /* WARNING: Could not recover jumptable at 0x02ade490. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)*puVar7)(param_1,lVar10,param_3 & 1,puVar7[1]);
          return;
        }
      }
    }
  }
LAB_02ade494:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

