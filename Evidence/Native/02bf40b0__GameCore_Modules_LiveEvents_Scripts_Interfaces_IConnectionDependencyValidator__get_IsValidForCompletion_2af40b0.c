/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Interfaces.IConnectionDependencyValidator$$get_IsValidForCompletion
bool _GameCore_Modules_LiveEvents_Scripts_Interfaces_IConnectionDependencyValidator__get_IsValidForCompletion (_GameCore_Modules_LiveEvents_Scripts_Interfaces_IConnectionDependencyValidator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.Interfaces.IConnectionDependencyValidator$$get_IsValidForCompletion
   bool 
   _GameCore_Modules_LiveEvents_Scripts_Interfaces_IConnectionDependencyValidator__get_IsValidForCompletion
   (_GameCore_Modules_LiveEvents_Scripts_Interfaces_IConnectionDependencyValidator_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_Scripts_Interfaces_IConnectionDependencyValidator__get_IsValidForCompletion_2af40b0
          (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
  puVar1 = PTR_DAT_06072e98;
  if ((bRam000000000646e8e0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e98);
    bRam000000000646e8e0 = 1;
  }
  lVar5 = *param_1;
  lVar4 = *(long *)puVar1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == lVar4) {
        puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 5) * 0x10 + 0x138);
        goto LAB_02bf4134;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,lVar4,5);
LAB_02bf4134:
  uVar6 = (*(code *)*puVar2)(param_1,puVar2[1]);
  if ((uVar6 & 1) == 0) {
    return 1;
  }
  lVar5 = *param_1;
  lVar4 = *(long *)puVar1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == lVar4) {
        puVar2 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
        goto LAB_02bf41a0;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,lVar4,0);
LAB_02bf41a0:
                    /* WARNING: Could not recover jumptable at 0x02bf41b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*(code *)*puVar2)(param_1,puVar2[1]);
  return uVar3;
}

