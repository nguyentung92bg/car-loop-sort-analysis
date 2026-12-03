/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$HandleTeamCreationPayment
void _Project_Scripts_Backend_Services_TeamService__HandleTeamCreationPayment (_Project_Scripts_Backend_Services_TeamService_o* __this, bool isUserTeamInfoValid, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$HandleTeamCreationPayment
   void _Project_Scripts_Backend_Services_TeamService__HandleTeamCreationPayment
   (_Project_Scripts_Backend_Services_TeamService_o* __this, bool isUserTeamInfoValid, const
   MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__HandleTeamCreationPayment_2cc7b5c
               (undefined8 param_1,ulong param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06071070;
  if ((bRam000000000646f91a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_060795f8);
    bRam000000000646f91a = 1;
  }
  puVar2 = PTR_DAT_060795f8;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetBool_2d022b4(*(undefined8 *)puVar2,0,0);
  if ((uVar3 & 1) != 0) {
    if ((param_2 & 1) != 0) {
      uStack_40 = 0;
      uStack_38 = 0;
      _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID___ctor_2bb3080(&uStack_40,0,0,0);
      lVar4 = _Project_Scripts_Backend_Services_TeamService__get_Config_2cc6638(param_1);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      _GameCore_Modules_Economy_Scripts_GameEconomy__TryToSpendItem_2b9deb8
                (uStack_40,uStack_38,0,*(undefined4 *)(lVar4 + 0x34),0x3e9,0,0);
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Utilities_LSPlayerPrefs__SetBool_2d025d8(*(undefined8 *)puVar2,0,0);
  }
  return;
}

