/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.Configuration.Config$$GetOldUserRewards
_GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* _GameCore_Modules_Menu_Scripts_Journey_Configuration_Config__GetOldUserRewards (_GameCore_Modules_Menu_Scripts_Journey_Configuration_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.Configuration.Config$$GetOldUserRewards
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o*
   _GameCore_Modules_Menu_Scripts_Journey_Configuration_Config__GetOldUserRewards
   (_GameCore_Modules_Menu_Scripts_Journey_Configuration_Config_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_Menu_Scripts_Journey_Configuration_Config__GetOldUserRewards_2a4f67c(long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  
  if ((bRam000000000646e388 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607acf8);
    FUN_028c25b8(PTR_DAT_0607ad00);
    bRam000000000646e388 = 1;
  }
  puVar1 = PTR_DAT_0607ad00;
  lVar2 = *(long *)(param_1 + 0x20);
  if (lVar2 != 0) {
    iVar4 = 0;
    do {
      if (*(int *)(lVar2 + 0x18) <= iVar4) {
        return 0;
      }
      lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar2,iVar4,*(undefined8 *)puVar1);
      if (lVar2 == 0) break;
      uVar3 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrGreaterThanLimit_2916c68
                        (*(undefined4 *)(lVar2 + 0x10),0);
      if ((uVar3 & 1) != 0) {
        if ((*(long *)(param_1 + 0x20) == 0) ||
           (lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                              (*(long *)(param_1 + 0x20),iVar4,*(undefined8 *)puVar1), lVar2 == 0))
        break;
        uVar3 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrLessThanLimit_2916ce8
                          (*(undefined4 *)(lVar2 + 0x14),0);
        if ((uVar3 & 1) != 0) {
          if ((*(long *)(param_1 + 0x20) != 0) &&
             (lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                                (*(long *)(param_1 + 0x20),iVar4,*(undefined8 *)puVar1), lVar2 != 0)
             ) {
            return *(undefined8 *)(lVar2 + 0x18);
          }
          break;
        }
      }
      lVar2 = *(long *)(param_1 + 0x20);
      iVar4 = iVar4 + 1;
    } while (lVar2 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

