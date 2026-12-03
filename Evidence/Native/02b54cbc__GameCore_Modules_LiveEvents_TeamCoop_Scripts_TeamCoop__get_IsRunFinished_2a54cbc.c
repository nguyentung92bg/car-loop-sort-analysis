/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsRunFinished
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsRunFinished (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsRunFinished
   bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsRunFinished
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsRunFinished_2a54cbc(long *param_1)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  int *piVar6;
  long *plVar7;
  
  if ((bRam000000000646e3d0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607aed0);
    FUN_028c25b8(PTR_DAT_06074a58);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e3d0 = 1;
  }
  iVar1 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (iVar1 == 3) {
    uVar2 = 1;
  }
  else {
    uVar2 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                      (param_1,*(undefined8 *)PTR_DAT_0607aed0);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
    }
    uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar2,0);
    if ((uVar3 & 1) != 0) {
      if ((bRam000000000646e3ae & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06074a48);
        bRam000000000646e3ae = 1;
      }
      plVar7 = (long *)param_1[4];
      if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar5 = *plVar7;
      uVar3 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar3 != 0) {
        piVar6 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_06074a58) {
            puVar4 = (undefined8 *)(lVar5 + (long)(*piVar6 + 2) * 0x10 + 0x138);
            goto LAB_02b54df4;
          }
          uVar3 = uVar3 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar3 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_06074a58,2);
LAB_02b54df4:
                    /* WARNING: Could not recover jumptable at 0x02b54e04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*(code *)*puVar4)(plVar7,puVar4[1]);
      return uVar2;
    }
    uVar2 = 0;
  }
  return uVar2;
}

