/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamAvatarsPanel.TeamAvatarsPanel$$SetAvatarAndFrameIDs
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_TeamAvatarsPanel__SetAvatarAndFrameIDs (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_TeamAvatarsPanel_o* __this, _Project_Scripts_Backend_Models_TeamInfo_o* teamInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamAvatarsPanel.TeamAvatarsPanel$$SetAvatarAndFrameIDs
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_TeamAvatarsPanel__SetAvatarAndFrameIDs
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_TeamAvatarsPanel_o* __this,
   _Project_Scripts_Backend_Models_TeamInfo_o* teamInfo, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_TeamAvatarsPanel__SetAvatarAndFrameIDs_29fa840
               (long *param_1,long param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined4 auStack_28 [2];
  
  if ((bRam000000000646e0da & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076dc8);
    bRam000000000646e0da = 1;
  }
  if (param_2 != 0) {
    lVar6 = param_1[0xc];
    auStack_28[0] = _Project_Scripts_Backend_Models_TeamInfo__get_Badge_2ce4358(param_2,0);
    uVar2 = _Project_Scripts_Backend_Models_TeamBadgeId__get_BadgeAssetId_2ce3d90(auStack_28,0);
    if (lVar6 != 0) {
      puVar7 = (undefined8 *)(lVar6 + 0x48);
      *puVar7 = uVar2;
      thunk_FUN_028d9024(puVar7,uVar2);
      lVar6 = param_1[0xd];
      auStack_28[0] = _Project_Scripts_Backend_Models_TeamInfo__get_Badge_2ce4358(param_2,0);
      uVar2 = _Project_Scripts_Backend_Models_TeamBadgeId__get_FrameAssetId_2ce3e4c(auStack_28,0);
      puVar1 = PTR_DAT_06076dc8;
      if (lVar6 != 0) {
        puVar7 = (undefined8 *)(lVar6 + 0x48);
        *puVar7 = uVar2;
        thunk_FUN_028d9024(puVar7,uVar2);
        lVar3 = *param_1;
        lVar6 = *(long *)puVar1;
        uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
        if (uVar4 != 0) {
          piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
          do {
            if (*(long *)(piVar5 + -2) == lVar6) {
              puVar7 = (undefined8 *)(lVar3 + (long)(*piVar5 + 0xb) * 0x10 + 0x138);
              goto LAB_02afa938;
            }
            uVar4 = uVar4 - 1;
            piVar5 = piVar5 + 4;
          } while (uVar4 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(param_1,lVar6,0xb);
LAB_02afa938:
        (*(code *)*puVar7)(param_1,0,puVar7[1]);
        lVar3 = *param_1;
        lVar6 = *(long *)puVar1;
        uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
        if (uVar4 != 0) {
          piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
          do {
            if (*(long *)(piVar5 + -2) == lVar6) {
              puVar7 = (undefined8 *)(lVar3 + (long)(*piVar5 + 6) * 0x10 + 0x138);
              goto LAB_02afa998;
            }
            uVar4 = uVar4 - 1;
            piVar5 = piVar5 + 4;
          } while (uVar4 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(param_1,lVar6,6);
LAB_02afa998:
        (*(code *)*puVar7)(param_1,puVar7[1]);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

