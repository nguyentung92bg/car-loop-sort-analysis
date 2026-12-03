/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$CollectCard
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__CollectCard (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, System_String_o* cardID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$CollectCard
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__CollectCard
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, System_String_o*
   cardID, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__CollectCard_2b329b0
               (long *param_1,undefined8 param_2)

{
  bool bVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  undefined1 auVar14 [16];
  
  if ((bRam000000000646eb21 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727c0);
    FUN_028c25b8(PTR_DAT_0607e6e8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_0607e978);
    bRam000000000646eb21 = 1;
  }
  auVar14 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetCardWithSet_2b32c54
                      (param_1,param_2);
  lVar9 = auVar14._8_8_;
  lVar11 = auVar14._0_8_;
  if (lVar11 == 0) {
    return;
  }
  uVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__get_IsCollected_2b7984c
                    (lVar11,0);
  if ((uVar3 & 1) == 0) {
    (**(code **)(*param_1 + 0x518))(param_1,1,*(undefined8 *)(*param_1 + 0x520));
  }
  if (lVar9 != 0) {
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__CollectCard_2b79e94
              (lVar9,param_2,1,0);
    lVar10 = param_1[4];
    if (lVar10 != 0) {
      *(int *)(lVar10 + 0x70) = *(int *)(lVar10 + 0x70) + 1;
      if ((uVar3 & 1) == 0) {
        lVar10 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                           (param_1);
        if (lVar10 == 0) goto LAB_02c32c50;
        iVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Stage__get_CollectedCardCount_2b32470
                          ();
        iVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Stage__get_TotalCardCount_2b39cc0
                          (lVar10);
        bVar1 = iVar5 <= iVar4;
      }
      else {
        bVar1 = false;
      }
      puVar2 = PTR_DAT_060713c8;
      param_1[0x11] = 0;
      if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
        uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCardCollectionCardCollected_293c9cc
                          (**(long **)(*(long *)puVar2 + 0xb8),lVar11,(uVar3 ^ 1) & 1,0);
        if (*(int *)(lVar9 + 0x28) == 1) {
          _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__ClaimSetReward_2b336f8
                    (uVar6,lVar9);
          if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
            FUN_028c272c();
          }
          _GameCore_Scripts_Utilities_LSPlayerPrefs__Increase_2d02720
                    (*(undefined8 *)PTR_DAT_0607e978,1,0x7fffffff,0);
          if (**(long **)(*(long *)puVar2 + 0xb8) == 0) goto LAB_02c32c50;
          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCardCollectionSetCompleted_293c6e8
                    (**(long **)(*(long *)puVar2 + 0xb8),lVar9,0);
        }
        if (!bVar1) {
          return;
        }
        if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCardCollectionCompleted_293c650
                    (**(long **)(*(long *)puVar2 + 0xb8),0);
          plVar7 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                     (param_1);
          if (plVar7 != (long *)0x0) {
            lVar11 = *plVar7;
            uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
            if (uVar12 != 0) {
              piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
              do {
                if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_0607e6e8) {
                  puVar8 = (undefined8 *)(lVar11 + (long)(*piVar13 + 2) * 0x10 + 0x138);
                  goto LAB_02c32bdc;
                }
                uVar12 = uVar12 - 1;
                piVar13 = piVar13 + 4;
              } while (uVar12 != 0);
            }
            puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_0607e6e8,2);
LAB_02c32bdc:
            uVar12 = (*(code *)*puVar8)(plVar7,puVar8[1]);
            puVar2 = PTR_DAT_06070fe0;
            if ((uVar12 & 1) == 0) {
              return;
            }
            lVar11 = *(long *)PTR_DAT_06070fe0;
            if (*(int *)(lVar11 + 0xe0) == 0) {
              FUN_028c272c();
              lVar11 = *(long *)puVar2;
            }
            lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x70);
            if (lVar11 == 0) {
              return;
            }
                    /* WARNING: Could not recover jumptable at 0x02c32c38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(lVar11 + 0x18))
                      (*(undefined8 *)(lVar11 + 0x40),10,0,*(undefined8 *)(lVar11 + 0x28));
            return;
          }
        }
      }
    }
  }
LAB_02c32c50:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

