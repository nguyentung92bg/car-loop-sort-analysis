/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Interfaces.IIntroductionValidator$$get_IsNeedIntroduction
bool _GameCore_Modules_LiveEvents_Scripts_Interfaces_IIntroductionValidator__get_IsNeedIntroduction (_GameCore_Modules_LiveEvents_Scripts_Interfaces_IIntroductionValidator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.Interfaces.IIntroductionValidator$$get_IsNeedIntroduction
   bool 
   _GameCore_Modules_LiveEvents_Scripts_Interfaces_IIntroductionValidator__get_IsNeedIntroduction
   (_GameCore_Modules_LiveEvents_Scripts_Interfaces_IIntroductionValidator_o* __this, const
   MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_Scripts_Interfaces_IIntroductionValidator__get_IsNeedIntroduction_2af4bd8
               (long *param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  puVar1 = PTR_DAT_0607d318;
  if ((bRam000000000646e8e8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d318);
    bRam000000000646e8e8 = 1;
  }
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_02bf4c58;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02bf4c58:
  iVar2 = (*(code *)*puVar3)(param_1,puVar3[1]);
  return 0 < iVar2;
}

