/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Interfaces.IIntroductionConfigValidator$$IsIntroductionConfigValid
bool _GameCore_Modules_LiveEvents_Scripts_Interfaces_IIntroductionConfigValidator__IsIntroductionConfigValid (_GameCore_Modules_LiveEvents_Scripts_Interfaces_IIntroductionConfigValidator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.Interfaces.IIntroductionConfigValidator$$IsIntroductionConfigValid
   bool 
   _GameCore_Modules_LiveEvents_Scripts_Interfaces_IIntroductionConfigValidator__IsIntroductionConfigValid
   (_GameCore_Modules_LiveEvents_Scripts_Interfaces_IIntroductionConfigValidator_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_Scripts_Interfaces_IIntroductionConfigValidator__IsIntroductionConfigValid_2af49e0
          (long *param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  long lVar9;
  
  puVar1 = PTR_DAT_0607d400;
  if ((bRam000000000646e8e7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d400);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e8e7 = 1;
  }
  lVar6 = *param_1;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
        goto LAB_02bf4a78;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02bf4a78:
  plVar4 = (long *)(*(code *)*puVar3)(param_1,puVar3[1]);
  if (plVar4 != (long *)0x0) {
    iVar2 = (**(code **)(*plVar4 + 0x198))(plVar4,*(undefined8 *)(*plVar4 + 0x1a0));
    if (iVar2 != 1) {
      return 1;
    }
    lVar6 = *param_1;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    lVar9 = **(long **)(*(long *)PTR_DAT_06072460 + 0xb8);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
          puVar3 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_02bf4afc;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02bf4afc:
    uVar5 = (*(code *)*puVar3)(param_1,puVar3[1]);
    if (lVar9 != 0) {
      uVar5 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryGetAvailableConfig_2ae7908
                        (lVar9,uVar5,0,0);
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
      }
      uVar7 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
      if ((uVar7 & 1) != 0) {
        return 1;
      }
      lVar6 = *param_1;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
            puVar3 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_02bf4ba4;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02bf4ba4:
                    /* try { // try from 02bf4bac to 02cf4c77 has its CatchHandler @ 02bf4bac
                       catch() { ... } // from try @ 02bf4bac with catch @ 02bf4bac
                       catch() { ... } // from try @ 02bf4f00 with catch @ 02bf4bac
                       catch() { ... } // from try @ 02bf4fb4 with catch @ 02bf4bac
                       catch() { ... } // from try @ 02bf5030 with catch @ 02bf4bac
                       catch() { ... } // from try @ 02bf5114 with catch @ 02bf4bac */
      plVar4 = (long *)(*(code *)*puVar3)(param_1,puVar3[1]);
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 0x428))(plVar4,*(undefined8 *)(*plVar4 + 0x430));
        return 0;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

