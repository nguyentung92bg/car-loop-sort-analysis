/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$CheckInventoryItemAvailabilities
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__CheckInventoryItemAvailabilities (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$CheckInventoryItemAvailabilities
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__CheckInventoryItemAvailabilities
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__CheckInventoryItemAvailabilities_2a95ef0
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  puVar1 = PTR_DAT_06074808;
  if ((bRam000000000646e5fc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074808);
    FUN_028c25b8(PTR_DAT_0607c0c0);
    FUN_028c25b8(PTR_DAT_0607c0c8);
    FUN_028c25b8(PTR_DAT_0607c0d0);
    FUN_028c25b8(PTR_DAT_0607c0d8);
    bRam000000000646e5fc = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  lVar3 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar1);
  puVar2 = PTR_DAT_0607c0c8;
  puVar1 = PTR_DAT_0607c0c0;
  if ((lVar3 != 0) && (*(long *)(lVar3 + 0x50) != 0)) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_48,*(long *)(lVar3 + 0x50),*(undefined8 *)PTR_DAT_0607c0d8);
    do {
      uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_48,*(undefined8 *)puVar2);
      lVar3 = lStack_38;
      if ((uVar4 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_48,*(undefined8 *)puVar1);
        return;
      }
      if (lStack_38 == 0) {
        uVar5 = 0;
      }
      else {
        if (lStack_38 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar5 = *(undefined8 *)(lStack_38 + 0x30);
      }
      _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace___CheckInventoryItemAvailabilities_g__CheckRewardsCatalog_144_0_2a98cf8
                (uVar5);
      if (lVar3 == 0) {
        uVar5 = 0;
      }
      else {
        if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar5 = *(undefined8 *)(lVar3 + 0x28);
      }
      _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace___CheckInventoryItemAvailabilities_g__CheckRewardsCatalog_144_0_2a98cf8
                (uVar5);
    } while( true );
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

