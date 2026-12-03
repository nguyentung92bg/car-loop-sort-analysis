/* IL2CPP: _GameCore.Scripts.StageBasedCollections.StageBasedConfigExtensions$$KeepCollectedStages<__Il2CppFullySharedGenericType>
void _GameCore_Scripts_StageBasedCollections_StageBasedConfigExtensions__KeepCollectedStages___Il2CppFullySharedGenericType_ (_GameCore_Scripts_StageBasedCollections_Interfaces_IStageBasedConfig_T__o* newConfig, _GameCore_Scripts_StageBasedCollections_Interfaces_IStageBasedConfig_T__o* oldConfig, System_Func_int__bool__o* isCollected, const MethodInfo_32174FC* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.StageBasedCollections.StageBasedConfigExtensions$$KeepCollectedStages<__Il2CppFullySharedGenericType>
   void 
   _GameCore_Scripts_StageBasedCollections_StageBasedConfigExtensions__KeepCollectedStages___Il2CppFullySharedGenericType_
   (_GameCore_Scripts_StageBasedCollections_Interfaces_IStageBasedConfig_T__o* newConfig,
   _GameCore_Scripts_StageBasedCollections_Interfaces_IStageBasedConfig_T__o* oldConfig,
   System_Func_int__bool__o* isCollected, const MethodInfo_32174FC* method); */

void _GameCore_Scripts_StageBasedCollections_StageBasedConfigExtensions__KeepCollectedStages___Il2CppFullySharedGenericType__32174fc
               (long *param_1,long *param_2,undefined8 param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028afdac(param_4);
  }
  if (param_1 != (long *)0x0) {
    lVar4 = **(long **)(param_4 + 0x38);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_028afd50(lVar4);
    }
    lVar5 = *param_1;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == lVar4) {
          puVar1 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_03317590;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar1 = (undefined8 *)FUN_028afe54(param_1,lVar4,0);
LAB_03317590:
    uVar2 = (*(code *)*puVar1)(param_1,puVar1[1]);
    if (param_2 != (long *)0x0) {
      lVar4 = **(long **)(param_4 + 0x38);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_028afd50(lVar4);
      }
      lVar5 = *param_2;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == lVar4) {
            puVar1 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
            goto LAB_03317608;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar1 = (undefined8 *)FUN_028afe54(param_2,lVar4,0);
LAB_03317608:
      uVar3 = (*(code *)*puVar1)(param_2,puVar1[1]);
                    /* WARNING: Could not recover jumptable at 0x03317638. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)**(undefined8 **)(*(long *)(param_4 + 0x38) + 0x18))(uVar2,uVar3,param_3);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

