/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$<CheckInventoryItemAvailabilities>g__CheckRewardsCatalog|144_0
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace___CheckInventoryItemAvailabilities_g__CheckRewardsCatalog_144_0 (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Rewards_RewardsCatalog_o* rewardsCatalog, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b98ea0) */
/* WARNING: Removing unreachable block (ram,0x02b98ea4) */
/* WARNING: Removing unreachable block (ram,0x02b98f18) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$<CheckInventoryItemAvailabilities>g__CheckRewardsCatalog|144_0
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace___CheckInventoryItemAvailabilities_g__CheckRewardsCatalog_144_0
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Rewards_RewardsCatalog_o* rewardsCatalog, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace___CheckInventoryItemAvailabilities_g__CheckRewardsCatalog_144_0_2a98cf8
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  
  if ((bRam000000000646e604 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c110);
    FUN_028c25b8(PTR_DAT_0607c118);
    FUN_028c25b8(PTR_DAT_0607c120);
    FUN_028c25b8(PTR_DAT_0607c128);
    FUN_028c25b8(PTR_DAT_0607c130);
    FUN_028c25b8(PTR_DAT_0607c138);
    FUN_028c25b8(PTR_DAT_0607c140);
    FUN_028c25b8(PTR_DAT_0607c148);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e604 = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  if ((param_1 != 0) && (*(long *)(param_1 + 0x10) != 0)) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_98,*(long *)(param_1 + 0x10),*(undefined8 *)PTR_DAT_0607c140);
    puVar5 = PTR_DAT_0607c148;
    puVar4 = PTR_DAT_0607c128;
    puVar3 = PTR_DAT_0607c120;
    puVar2 = PTR_DAT_0607c118;
    puVar1 = PTR_DAT_0606d8f8;
    uStack_58 = uStack_90;
    uStack_60 = uStack_98;
    lStack_50 = lStack_88;
    while (uVar7 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_60,*(undefined8 *)puVar3), lVar6 = lStack_50, (uVar7 & 1) != 0
          ) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = UnityEngine_Object__op_Implicit_586c418(lVar6,0);
      if ((uVar7 & 1) != 0) {
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(long *)(lVar6 + 0x18) != 0) {
          System_Collections_Generic_List_object___GetEnumerator_35b4388
                    (&uStack_98,*(long *)(lVar6 + 0x18),*(undefined8 *)puVar5);
          uStack_78 = uStack_90;
          uStack_80 = uStack_98;
          lStack_70 = lStack_88;
          while (uVar7 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                   (&uStack_80,*(undefined8 *)puVar4), (uVar7 & 1) != 0) {
            if ((lStack_70 != 0) && (*(long *)(lStack_70 + 0x18) != 0)) {
              _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__CheckItemAvailabilities_2ba2b4c
                        (*(long *)(lStack_70 + 0x18),0);
            }
          }
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_80,*(undefined8 *)puVar2);
        }
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_60,*(undefined8 *)PTR_DAT_0607c110);
  }
  return;
}

