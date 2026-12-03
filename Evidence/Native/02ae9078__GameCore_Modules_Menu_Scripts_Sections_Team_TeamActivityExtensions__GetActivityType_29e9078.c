/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamActivityExtensions$$GetActivityType
System_Nullable_TeamActivityType__o _GameCore_Modules_Menu_Scripts_Sections_Team_TeamActivityExtensions__GetActivityType (ElephantSocial_Team_Team_o* team, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamActivityExtensions$$GetActivityType
   System_Nullable_TeamActivityType__o
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamActivityExtensions__GetActivityType
   (ElephantSocial_Team_Team_o* team, const MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_TeamActivityExtensions__GetActivityType_29e9078
          (long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  undefined8 uStack_38;
  
  if ((bRam000000000646e042 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_06078b08);
    FUN_028c25b8(PTR_DAT_06078b10);
    FUN_028c25b8(PTR_DAT_06078b18);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e042 = 1;
  }
  if (((param_1 == 0) ||
      (lVar2 = ElephantSocial_Team_Team__GetTeamMembers_2c12358(param_1,0),
      puVar1 = PTR_DAT_060727c8, lVar2 == 0)) || (*(int *)(lVar2 + 0x18) == 0)) {
    uStack_38 = 0;
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d987 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d987 = '\x01';
    }
    lVar3 = *(long *)puVar1;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x10);
    if ((lVar3 == 0) ||
       (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_06073320),
       lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar4 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar3,0);
    puVar1 = PTR_DAT_06078b10;
    iVar6 = *(int *)(lVar2 + 0x18);
    if (iVar6 < 1) {
      fVar9 = 0.0;
    }
    else {
      iVar7 = 0;
      fVar9 = 0.0;
      do {
        uVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar2,iVar7,*(undefined8 *)puVar1);
        fVar8 = (float)_GameCore_Modules_Menu_Scripts_Sections_Team_TeamActivityExtensions__GetMemberRecencyScore_29e9250
                                 (uVar5,uVar4);
        iVar6 = *(int *)(lVar2 + 0x18);
        iVar7 = iVar7 + 1;
        fVar9 = fVar9 + fVar8;
      } while (iVar7 < iVar6);
    }
    if (9 < iVar6) {
      iVar6 = 10;
    }
    if (_UNK_012b5b78 <= fVar9 / (float)iVar6) {
      uVar4 = 3;
                    /* try { // try from 02ae9210 to 02be9237 has its CatchHandler @ 02ae94a4 */
    }
    else if (0.25 <= fVar9 / (float)iVar6) {
      uVar4 = 2;
    }
    else {
      uVar4 = 1;
    }
    uStack_38 = 0;
    System_Nullable_Int32Enum____ctor_37d5a58(&uStack_38,uVar4,*(undefined8 *)PTR_DAT_06078b18);
  }
  return uStack_38;
}

