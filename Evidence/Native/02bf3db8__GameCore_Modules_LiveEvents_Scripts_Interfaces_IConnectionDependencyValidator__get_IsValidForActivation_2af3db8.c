/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Interfaces.IConnectionDependencyValidator$$get_IsValidForActivation
bool _GameCore_Modules_LiveEvents_Scripts_Interfaces_IConnectionDependencyValidator__get_IsValidForActivation (_GameCore_Modules_LiveEvents_Scripts_Interfaces_IConnectionDependencyValidator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.Interfaces.IConnectionDependencyValidator$$get_IsValidForActivation
   bool 
   _GameCore_Modules_LiveEvents_Scripts_Interfaces_IConnectionDependencyValidator__get_IsValidForActivation
   (_GameCore_Modules_LiveEvents_Scripts_Interfaces_IConnectionDependencyValidator_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_Scripts_Interfaces_IConnectionDependencyValidator__get_IsValidForActivation_2af3db8
          (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  puVar1 = PTR_DAT_06072e98;
  if ((bRam000000000646e8de & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e98);
    bRam000000000646e8de = 1;
  }
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 1) * 0x10 + 0x138);
        goto LAB_02bf3e3c;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,1);
LAB_02bf3e3c:
  uVar5 = (*(code *)*puVar2)(param_1,puVar2[1]);
  if ((uVar5 & 1) != 0) {
    lVar4 = *param_1;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
          puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
          goto LAB_02bf3e98;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02bf3e98:
    uVar5 = (*(code *)*puVar2)(param_1,puVar2[1]);
    if ((uVar5 & 1) == 0) {
      lVar4 = *param_1;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
            puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 4) * 0x10 + 0x138);
            goto LAB_02bf3f08;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,4);
LAB_02bf3f08:
                    /* WARNING: Could not recover jumptable at 0x02bf3f18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*(code *)*puVar2)(param_1,puVar2[1]);
      return uVar3;
    }
  }
  return 1;
}

