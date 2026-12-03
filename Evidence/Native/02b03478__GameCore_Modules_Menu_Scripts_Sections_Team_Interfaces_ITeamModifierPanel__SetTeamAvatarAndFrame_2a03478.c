/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$SetTeamAvatarAndFrame
void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__SetTeamAvatarAndFrame (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this, System_String_o* avatarID, System_String_o* frameID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$SetTeamAvatarAndFrame
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__SetTeamAvatarAndFrame
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this,
   System_String_o* avatarID, System_String_o* frameID, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__SetTeamAvatarAndFrame_2a03478
               (long *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  undefined4 auStack_38 [2];
  
  if ((bRam000000000646e129 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076ac8);
    FUN_028c25b8(PTR_DAT_06078718);
    bRam000000000646e129 = 1;
  }
  puVar1 = PTR_DAT_06078718;
  auStack_38[0] = 0;
  uVar3 = System_String__IsNullOrEmpty_4d38190(param_2,0);
  if ((uVar3 & 1) == 0) {
    lVar5 = *param_1;
    uVar3 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar3 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
          puVar4 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_02b03528;
        }
        uVar3 = uVar3 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar3 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02b03528:
    lVar5 = (*(code *)*puVar4)(param_1,puVar4[1]);
    lVar6 = *param_1;
    uVar3 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar3 != 0) {
      piVar7 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
          puVar4 = (undefined8 *)(lVar6 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_02b03584;
        }
        uVar3 = uVar3 - 1;
        piVar7 = piVar7 + 4;
                    /* try { // try from 02b03564 to 02c03767 has its CatchHandler @ 02b03564
                       catch() { ... } // from try @ 02b03564 with catch @ 02b03564
                       catch() { ... } // from try @ 02b0380c with catch @ 02b03564
                       catch() { ... } // from try @ 02b038b4 with catch @ 02b03564
                       catch() { ... } // from try @ 02b038bc with catch @ 02b03564
                       catch() { ... } // from try @ 02b03970 with catch @ 02b03564 */
      } while (uVar3 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02b03584:
    lVar6 = (*(code *)*puVar4)(param_1,puVar4[1]);
    if (lVar6 == 0) goto LAB_02b0374c;
    auStack_38[0] = _Project_Scripts_Backend_Models_TeamInfo__get_Badge_2ce4358(lVar6,0);
    uVar2 = _Project_Scripts_Backend_Models_TeamBadgeId__WithBadge_2ce4124(auStack_38,param_2,0);
    if (lVar5 == 0) goto LAB_02b0374c;
    _Project_Scripts_Backend_Models_TeamInfo__set_Badge_2ce4374(lVar5,uVar2,0);
  }
  uVar3 = System_String__IsNullOrEmpty_4d38190(param_3,0);
  if ((uVar3 & 1) == 0) {
    lVar5 = *param_1;
    uVar3 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar3 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
          puVar4 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_02b03620;
        }
        uVar3 = uVar3 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar3 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02b03620:
    lVar5 = (*(code *)*puVar4)(param_1,puVar4[1]);
    lVar6 = *param_1;
    uVar3 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar3 != 0) {
      piVar7 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
          puVar4 = (undefined8 *)(lVar6 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_02b0367c;
        }
        uVar3 = uVar3 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar3 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02b0367c:
    lVar6 = (*(code *)*puVar4)(param_1,puVar4[1]);
    if (lVar6 == 0) goto LAB_02b0374c;
    auStack_38[0] = _Project_Scripts_Backend_Models_TeamInfo__get_Badge_2ce4358(lVar6,0);
    uVar2 = _Project_Scripts_Backend_Models_TeamBadgeId__WithFrame_2ce41a4(auStack_38,param_3,0);
    if (lVar5 == 0) goto LAB_02b0374c;
    _Project_Scripts_Backend_Models_TeamInfo__set_Badge_2ce4374(lVar5,uVar2,0);
  }
  lVar5 = *param_1;
  uVar3 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar3 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
        puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 6) * 0x10 + 0x138);
        goto LAB_02b0370c;
      }
      uVar3 = uVar3 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar3 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,6);
LAB_02b0370c:
  lVar5 = (*(code *)*puVar4)(param_1,puVar4[1]);
  if (lVar5 != 0) {
    _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarImage_object___Initialize_43ff1b0
              (lVar5,param_2,param_3,0,*(undefined8 *)PTR_DAT_06076ac8);
    return;
  }
LAB_02b0374c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

